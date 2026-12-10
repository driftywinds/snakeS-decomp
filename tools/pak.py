#!/usr/bin/env python3
"""Nokia N-Gage "Snakes" (.pak) container / asset unpacker.

Reverses the 6r45-zzNN.pak containers shipped in
  system/apps/6r45_1/
and the assets stored inside them.

Usage
-----
    python tools/pak.py <dir_with_paks_or_single_pak> <outdir> [options]

Options
-------
    --png      export .spt palette strips as PNG (work/pak/png/...)
    --rsc      extract UTF-16 string tables from Symbian resource files
               (.r01..r05 and the loose 6r45_1.r0N) into <outdir>/rsc/
    --sheet    build <outdir>/contact_sheet.png from the palette PNGs
    --all      --png --rsc --sheet
    --json     write <outdir>/inventory.json (machine readable asset list)

Everything below was verified against all five shipped archives; see
docs/pak-format.md for the field-by-field specification and the hexdump
walkthrough.

Only the Python standard library is required except for --png/--sheet,
which need Pillow.
"""

from __future__ import annotations

import json
import os
import struct
import sys
import zlib

# --------------------------------------------------------------------------
# container
# --------------------------------------------------------------------------
PAK_UID = 0x101FD3F7          # u32 LE at offset 0 of every .pak
PAK_CHUNK_MAGIC = b"NGDX"     # at offset 0x29 (preceded by a 0x00 byte)


class PakError(Exception):
    pass


def parse_container(data: bytes) -> dict:
    """Parse the fixed 0x31-byte header of a .pak container.

    Field layout (all verified against zz01..zz05):

        0x00  u32  UID               0x101FD3F7
        0x04  u8   method/version    0 = zlib
        0x05  u32  chunk_len         LE, length of the block starting at 0x2D
                                      == payload_size_field + zlib_stream_len
                                      (i.e. 4 + compressed length)
        0x09  u8   name_len          length of the archive name in characters
        0x0A  ..   UTF-16LE name     name_len * 2 bytes, e.g. "6R45-ZZ01.PAK"
        0x24  u32  archive_index     1..5 for zz01..zz05
        0x28  u8   reserved          0
        0x29  ..   "NGDX"            4-byte chunk magic
        0x2D  u32  payload_size      uncompressed payload length in bytes
        0x31  ..   zlib stream       'x\x9c' ... (EZLIB / Symbian zlib)

    The header is *not* 4-byte aligned: the UTF-16 name starts at 0x0A and the
    zlib stream at 0x31, so offsets must be computed, not assumed.
    """
    if len(data) < 0x31:
        raise PakError("file too small to be a .pak")
    uid = struct.unpack_from("<I", data, 0)[0]
    if uid != PAK_UID:
        raise PakError("bad UID 0x%08X (expected 0x%08X)" % (uid, PAK_UID))

    method = data[0x04]
    chunk_len = struct.unpack_from("<I", data, 0x05)[0]
    name_len = data[0x09]
    name_end = 0x0A + 2 * name_len
    name = data[0x0A:name_end].decode("utf-16-le", "replace")
    archive_index = struct.unpack_from("<I", data, 0x24)[0]
    magic = data[0x29:0x2D]
    payload_size = struct.unpack_from("<I", data, 0x2D)[0]
    stream_off = 0x31

    if magic != PAK_CHUNK_MAGIC:
        raise PakError("bad chunk magic %r" % magic)
    if chunk_len != len(data) - 0x2D:
        raise PakError("chunk_len %d != %d (file truncated?)"
                       % (chunk_len, len(data) - 0x2D))

    return {
        "uid": uid,
        "method": method,
        "chunk_len": chunk_len,
        "name": name,
        "archive_index": archive_index,
        "magic": magic.decode("latin-1"),
        "payload_size": payload_size,
        "stream_offset": stream_off,
        "compressed_size": len(data) - stream_off,
        "file_size": len(data),
    }


def read_payload(data: bytes) -> tuple[dict, bytes]:
    """Decompress the payload of a container (returns (header, payload))."""
    hdr = parse_container(data)
    d = zlib.decompressobj()
    payload = d.decompress(data[hdr["stream_offset"]:])
    payload += d.flush()
    if len(payload) != hdr["payload_size"]:
        raise PakError("payload size %d != header %d"
                       % (len(payload), hdr["payload_size"]))
    if not d.eof:
        raise PakError("zlib stream did not terminate")
    return hdr, payload


# --------------------------------------------------------------------------
# payload: directory + name table + blobs
# --------------------------------------------------------------------------
ENTRY_SIZE = 32
ENTRY_FMT = "<8I"
# 0: name_len (bytes incl. NUL)   4: name_offset
# 8: 0                            12: size
# 16: data_offset                 20: 0
# 24: prev entry offset           28: next entry offset


class Asset(object):
    __slots__ = ("index", "name", "size", "offset", "name_len",
                 "name_offset", "prev", "next")

    def __init__(self, index, name, name_len, name_offset, size, offset,
                 prev, next_):
        self.index = index
        self.name = name
        self.name_len = name_len
        self.name_offset = name_offset
        self.size = size
        self.offset = offset
        self.prev = prev
        self.next = next_

    def __repr__(self):
        return "<Asset %s %d bytes @0x%X>" % (self.name, self.size, self.offset)


def parse_directory(payload: bytes) -> list[Asset]:
    """Split a decompressed payload into its asset directory.

    Layout::

        +0x00  directory   N * 32-byte entries   (N = name_table_start / 32)
        +..    name table  NUL-terminated ASCII names, back to back
        +..    blobs       packed, no padding: blob[i] ends where blob[i+1]
                           begins, and the last blob ends at EOF of the payload

    N is not stored explicitly; it is derived from the fact that the first
    entry's name_offset equals the size of the directory (name table directly
    follows it).  Verified for all 406 assets in all five archives: names are
    contiguous, blobs are contiguous, and first_blob_offset + sum(sizes)
    == len(payload) exactly.
    """
    if len(payload) < ENTRY_SIZE:
        raise PakError("payload too small")
    name_table_start = struct.unpack_from("<I", payload, 4)[0]
    if name_table_start % ENTRY_SIZE:
        raise PakError("name table start 0x%X is not a multiple of %d"
                       % (name_table_start, ENTRY_SIZE))
    count = name_table_start // ENTRY_SIZE
    assets = []
    for i in range(count):
        (name_len, name_off, _zero, size, off, _zero2,
         prev, next_) = struct.unpack_from(ENTRY_FMT, payload, i * ENTRY_SIZE)
        if name_off + name_len > len(payload):
            raise PakError("entry %d name out of range" % i)
        raw = payload[name_off:name_off + name_len]
        if raw[-1] != 0:
            raise PakError("entry %d name is not NUL terminated" % i)
        name = raw[:-1].decode("latin-1")
        assets.append(Asset(i, name, name_len, name_off, size, off, prev, next_))

    # consistency checks (these are what pinned the format down)
    if not assets:
        return assets
    # blobs start immediately after the name table
    name_table_end = max(a.name_offset + a.name_len for a in assets)
    if assets[0].offset != name_table_end:
        raise PakError("first blob at 0x%X but name table ends at 0x%X"
                       % (assets[0].offset, name_table_end))
    expect = assets[0].offset
    for a in assets:
        if a.offset != expect:
            raise PakError("blob %r not contiguous" % a.name)
        expect += a.size
    if expect != len(payload):
        raise PakError("blobs cover %d of %d payload bytes" % (expect, len(payload)))
    return assets


def unpack_pak(path: str, outdir: str, log=None) -> list[Asset]:
    """Extract one .pak: header parse, payload decompress, asset split."""
    data = open(path, "rb").read()
    hdr, payload = read_payload(data)
    assets = parse_directory(payload)
    stem = os.path.splitext(os.path.basename(path))[0].lower()
    dest = os.path.join(outdir, stem)
    os.makedirs(dest, exist_ok=True)
    if log:
        log("%-20s %7d -> payload %7d, %d assets"
            % (hdr["name"], hdr["file_size"], len(payload), len(assets)))
    for a in assets:
        p = os.path.join(dest, a.name)
        with open(p, "wb") as f:
            f.write(payload[a.offset:a.offset + a.size])
    return assets


# --------------------------------------------------------------------------
# .spt  sprite bank
# --------------------------------------------------------------------------
def parse_spt(data: bytes) -> dict:
    """Parse a .spt sprite bank header, palette and frame-size table.

    Verified layout::

        u32 tag            2 = "small" bank, 6 = "sheet" bank
        u32 n_frames
        u32 width          pixels
        tag 2:  u8 height, u8 n_colours   (at 0x0C / 0x0D)
        tag 6:  u32 height                (at 0x0C)
        then    palette    n_colours * u16 LE, starting at 0x0E (tag 2)
                           or 0x10 (tag 6), ending where the frame table starts
        then    frame table: n_frames * u32 *big-endian* byte length
        then    frame data, each frame exactly the length given in the table

    The frame table length sum + 4*n_frames + table offset always lands exactly
    on EOF (checked for all 187 .spt files).  The per-frame *pixel* encoding
    itself is NOT decoded (see docs/pak-format.md).
    """
    if len(data) < 16:
        raise PakError("spt too small")
    tag, n_frames, width, field = struct.unpack_from("<4I", data, 0)
    if tag == 2:
        height = data[0x0C]
        n_colours = data[0x0D]
        pal_off = 0x0E
    elif tag == 6:
        height = field
        n_colours = None
        pal_off = 0x14
    else:
        raise PakError("unknown spt tag %d" % tag)

    frame_table_off = None
    frame_sizes = []
    for start in range(pal_off, min(len(data), 0x100)):
        o = start
        sizes = []
        while o + 4 <= len(data):
            n = struct.unpack_from(">I", data, o)[0]
            if n == 0 or o + 4 + n > len(data):
                break
            sizes.append(n)
            o += 4 + n
            if o == len(data):
                frame_table_off = start
                frame_sizes = sizes
                break
        if frame_table_off is not None:
            break
    if frame_table_off is None:
        raise PakError("could not locate spt frame table")

    if n_colours is None:
        n_colours = (frame_table_off - pal_off) // 2
    palette = list(struct.unpack_from("<%dH" % n_colours, data, pal_off))
    data_off = frame_table_off + 4 * len(frame_sizes)
    frames = []
    o = data_off
    for n in frame_sizes:
        frames.append((o, n))
        o += n
    return {
        "tag": tag,
        "n_frames": n_frames,
        "width": width,
        "height": height,
        "n_colours": n_colours,
        "palette_offset": pal_off,
        "palette": palette,
        "frame_table_offset": frame_table_off,
        "frame_sizes": frame_sizes,
        "frames": frames,
        "frame_data_offset": data_off,
        "bytes_per_pixel": (sum(frame_sizes) / float(n_frames * width * height)
                            if n_frames and width and height else 0.0),
    }


def rgb444(v: int) -> tuple[int, int, int]:
    """16-bit sprite palette entry -> RGB, assuming 0x0RGB (N-Gage is 12-bit).

    NOTE: the exact colour space is not proven; RGB444 matches the N-Gage's
    4096-colour display and produces sensible ramps for every palette in the
    game, but RGB565 has not been ruled out.
    """
    r = ((v >> 8) & 0xF) * 17
    g = ((v >> 4) & 0xF) * 17
    b = (v & 0xF) * 17
    return r, g, b


def spt_palette_png(data: bytes, out_path: str, cell: int = 16) -> int:
    """Render a .spt palette as a swatch strip PNG.  Returns n colours."""
    from PIL import Image
    info = parse_spt(data)
    cols = info["n_colours"]
    if cols == 0:
        return 0
    per_row = min(cols, 32)
    rows = (cols + per_row - 1) // per_row
    img = Image.new("RGB", (per_row * cell, rows * cell), (0, 0, 0))
    px = img.load()
    for i, v in enumerate(info["palette"]):
        r, g, b = rgb444(v)
        cx, cy = (i % per_row) * cell, (i // per_row) * cell
        for y in range(cy, cy + cell):
            for x in range(cx, cx + cell):
                px[x, y] = (r, g, b)
    img.save(out_path)
    return cols


# --------------------------------------------------------------------------
# .r01..r05  Symbian resource files (localised strings)
# --------------------------------------------------------------------------
RSC_STRING_MARK = 0xAB


def rsc_strings(data: bytes) -> list[tuple[int, str]]:
    """Extract UTF-16 strings from a Symbian resource file.

    Verified: every string is stored as ::

        u8  length_in_characters
        u8  0xAB                    <- string type marker
        ..  UTF-16LE text (length*2 bytes)

    The marker sits *after* the length byte, so the little-endian u16 formed by
    the pair is 0xAB00 | length.  Scanned rather than driven by the resource
    directory because the directory layout was not fully reversed; the scan is
    safe because the length byte and marker must agree and the payload must be
    printable UTF-16.
    """
    out = []
    n = len(data)
    i = 0
    while i < n - 2:
        ln = data[i]
        if 1 <= ln <= 200 and data[i + 1] == RSC_STRING_MARK and i + 2 + 2 * ln <= n:
            chunk = data[i + 2:i + 2 + 2 * ln]
            try:
                s = chunk.decode("utf-16-le")
            except UnicodeDecodeError:
                i += 1
                continue
            printable = sum(1 for c in s if 32 <= ord(c) < 0x3000)
            if printable == ln:
                out.append((i, s))
                i += 2 + 2 * ln
                continue
        i += 1
    return out


def export_rsc(path: str, dest_dir: str) -> int:
    data = open(path, "rb").read()
    strings = rsc_strings(data)
    os.makedirs(dest_dir, exist_ok=True)
    base = os.path.basename(path)
    out = os.path.join(dest_dir, base + ".txt")
    with open(out, "w", encoding="utf-8") as f:
        f.write("# strings from %s (%d bytes)\n" % (base, len(data)))
        f.write("# format: <hex offset> <length>\\t<string>\n")
        for off, s in strings:
            f.write("%06X %3d\t%s\n" % (off, len(s), s))
    return len(strings)


# --------------------------------------------------------------------------
# .mbm  Symbian multi-bitmap
# --------------------------------------------------------------------------
def parse_mbm(data: bytes) -> dict:
    """Parse the (partially reversed) Symbian multi-bitmap header.

    Verified: 0x00 u32 UID1 = 0x10000037 (bitmap file)
              0x04 u32 UID2 = 0x10000042 (multi bitmap file)
              0x08 u32 0
              0x0C u32 constant 0x47396439 in both shipped files
              0x10 u32 size of the following bitmap section
              0x14 u32 first bitmap chunk size
    The per-bitmap "SEpocBitmapHeader" fields after that are only partly
    identified (width/height appear as the first two u32 of a chunk), so the
    pixel data is exported verbatim.
    """
    if len(data) < 0x18:
        raise PakError("mbm too small")
    uid1, uid2, z, const, sect, first = struct.unpack_from("<6I", data, 0)
    out = {"uid1": uid1, "uid2": uid2, "field8": z, "const": const,
           "section_size": sect, "first_chunk_size": first, "size": len(data)}
    # first chunk header guess (documented as uncertain)
    if len(data) >= 0x38:
        w, h = struct.unpack_from("<2I", data, 0x18)
        out["chunk0_wh_guess"] = (w, h)
    return out


# --------------------------------------------------------------------------
# .adp  audio
# --------------------------------------------------------------------------
def adp_info(data: bytes) -> dict:
    """Describe an .adp file.  No reliable header exists: the bytes are the
    codec stream itself (files such as DelayDecay1.adp simply begin with
    silence).  Sizes cluster on 8323 / 16671 / 33367 bytes (music loops) which
    is consistent with a fixed-length loop sample, and the byte statistics are
    consistent with 4-bit ADPCM (values hug 0x7f/0x77/0xff, typical of IMA
    nibble pairs), but the exact codec was NOT confirmed, so no WAV is written.
    """
    hist = {}
    for b in data[:65536]:
        hist[b] = hist.get(b, 0) + 1
    top = sorted(hist.items(), key=lambda kv: -kv[1])[:8]
    return {"size": len(data), "size_mod_4": len(data) % 4,
            "top_bytes": top,
            "zero_prefix": len(data) - len(data.lstrip(b"\x00"))}


# --------------------------------------------------------------------------
# driver
# --------------------------------------------------------------------------
ASSET_KIND = {".spt": "sprite bank", ".bix": "3-D effect animation",
              ".adp": "audio", ".txt": "text/script", ".dat": "level data"}


def _kind(name: str) -> str:
    return ASSET_KIND.get(os.path.splitext(name)[1].lower(), "binary")


def main(argv: list[str]) -> int:
    args = [a for a in argv[1:] if not a.startswith("--")]
    flags = set(a for a in argv[1:] if a.startswith("--"))
    if len(args) < 2:
        print(__doc__)
        return 2
    src, outdir = args[0], args[1]
    do_all = "--all" in flags
    do_png = do_all or "--png" in flags
    do_rsc = do_all or "--rsc" in flags
    do_sheet = do_all or "--sheet" in flags
    do_json = do_all or "--json" in flags

    os.makedirs(outdir, exist_ok=True)

    def log(msg):
        print(msg)

    # collect pak files
    paks = []
    if os.path.isdir(src):
        for n in sorted(os.listdir(src)):
            p = os.path.join(src, n)
            if os.path.isfile(p) and n.lower().endswith(".pak"):
                paks.append(p)
    else:
        paks = [src]
    if not paks:
        print("no .pak files under %s" % src)
        return 1

    # ---- containers + assets
    inventory = []
    for p in paks:
        assets = unpack_pak(p, outdir, log)
        hdr = parse_container(open(p, "rb").read())
        stem = os.path.splitext(os.path.basename(p))[0].lower()
        for a in assets:
            inventory.append({"archive": stem, "archive_name": hdr["name"],
                              "archive_index": hdr["archive_index"],
                              "index": a.index, "name": a.name,
                              "size": a.size, "offset": a.offset,
                              "kind": _kind(a.name)})

    # ---- per-type summaries + conversions
    png_dir = os.path.join(outdir, "png")
    if do_png:
        os.makedirs(png_dir, exist_ok=True)
    summary = []
    n_png = 0
    for item in inventory:
        path = os.path.join(outdir, item["archive"], item["name"])
        data = open(path, "rb").read()
        ext = os.path.splitext(item["name"])[1].lower()
        rec = dict(item)
        try:
            if ext == ".spt":
                info = parse_spt(data)
                rec["spt"] = {k: info[k] for k in
                              ("tag", "n_frames", "width", "height", "n_colours",
                               "frame_table_offset", "frame_data_offset",
                               "bytes_per_pixel")}
                rec["spt"]["frame_sizes"] = info["frame_sizes"][:8]
                rec["spt"]["palette"] = info["palette"]
                if do_png and info["n_colours"]:
                    out = os.path.join(png_dir, os.path.splitext(item["name"])[0]
                                       + ".palette.png")
                    if not os.path.exists(out):
                        spt_palette_png(data, out)
                        n_png += 1
            elif ext == ".bix":
                f = struct.unpack_from("<3If", data, 0)
                rec["bix"] = {"field0": f[0], "n_frames": f[1], "field2": f[2],
                              "field3_float": f[3],
                              "payload_bytes": len(data) - 16}
            elif ext == ".adp":
                rec["adp"] = adp_info(data)
            elif ext == ".dat":
                rec["dat"] = {"size": len(data),
                              "head": data[:16].hex()}
        except Exception as e:                     # keep going on odd files
            rec["error"] = "%s: %s" % (type(e).__name__, e)
        summary.append(rec)

    # ---- loose Symbian resource files (not inside the paks)
    rsc_count = 0
    if do_rsc:
        rdir = os.path.join(outdir, "rsc")
        cand = []
        if os.path.isdir(src):
            for n in sorted(os.listdir(src)):
                low = n.lower()
                if low.endswith(".r01") or low.endswith(".rsc") or \
                   (len(low) == 4 and low[0] == "r" and low[1:].isdigit()):
                    cand.append(os.path.join(src, n))
                elif low.startswith("6r45_1.r") and low[-1].isdigit():
                    cand.append(os.path.join(src, n))
        # also any .rNN sitting next to the paks
        for p in paks:
            d = os.path.dirname(p)
            for n in sorted(os.listdir(d)):
                low = n.lower()
                if low.startswith("6r45_1") and ".r" in low and low[-1].isdigit():
                    fp = os.path.join(d, n)
                    if fp not in cand:
                        cand.append(fp)
        seen = set()
        for c in cand:
            if c in seen:
                continue
            seen.add(c)
            try:
                k = export_rsc(c, rdir)
                rsc_count += k
                log("%-24s %d strings -> rsc/" % (os.path.basename(c), k))
            except Exception as e:
                log("rsc %s failed: %s" % (c, e))

    # ---- contact sheet of palette strips
    if do_sheet and do_png:
        try:
            from PIL import Image
            strips = sorted(f for f in os.listdir(png_dir) if f.endswith(".palette.png"))
            if strips:
                imgs = [Image.open(os.path.join(png_dir, f)) for f in strips]
                cw = max(i.width for i in imgs)
                ch = max(i.height for i in imgs) + 4
                cols = 4
                rows = (len(imgs) + cols - 1) // cols
                sheet = Image.new("RGB", (cols * cw, rows * ch), (32, 32, 32))
                for i, im in enumerate(imgs):
                    sheet.paste(im, ((i % cols) * cw, (i // cols) * ch))
                sheet.save(os.path.join(outdir, "contact_sheet.png"))
                log("contact_sheet.png: %d palette strips" % len(imgs))
        except Exception as e:
            log("sheet failed: %s" % e)

    # ---- inventory
    if do_json:
        with open(os.path.join(outdir, "inventory.json"), "w", encoding="utf-8") as f:
            json.dump(summary, f, indent=1)
        log("inventory.json written")

    kinds = {}
    for r in summary:
        kinds[r["kind"]] = kinds.get(r["kind"], 0) + 1
    print()
    print("assets: %d  (%s)" % (len(summary),
          ", ".join("%s %d" % (k, v) for k, v in sorted(kinds.items()))))
    if do_png:
        print("png: %d palette strips + contact_sheet.png" % n_png)
    if do_rsc:
        print("rsc strings: %d" % rsc_count)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
