#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""sis.py - Symbian SIS / SISX installer extractor.

Supports both installer generations found in this repository:

  * SISX  (Symbian OS 9.x, "SIS v3"):  UID1 == 0x10201A7A.
          16 byte header followed by a tree of length-prefixed fields.
          File payloads live in SISCompressed fields (zlib) inside
          SISData/SISDataUnit/SISFileData containers.  File names,
          SHA-1 hashes and file indices live in SISFileDescription
          fields inside the deflate-compressed SISController.

  * SIS   (legacy "SIS v2", Symbian 6.x - 8.x):  UID2 == 0x10003A12
          (Unicode) or 0x1000006D (narrow), UID3 == 0x10000419.
          100 byte TInstInstallation header, then language block,
          package-line block, dependency block, certificate block,
          name block, string block, raw (zlib) code blocks and a
          signature block.  Layout follows Symbian's instform.h as
          shipped in the open makesis source.

Usage:
    python tools/sis.py <installer.sis> <outdir> [--verbose]

Extracted tree is written to <outdir>/files/.  A machine readable
<outdir>/manifest.json and a human readable <outdir>/manifest.txt are
always written, together with <outdir>/parse.log.
"""

import argparse
import hashlib
import json
import os
import struct
import sys
import zlib

MAX_FILE_SIZE = 512 * 1024 * 1024

SISX_UID = 0x10201A7A
LEGACY_UID_NARROW = 0x1000006D
LEGACY_UID_UNICODE = 0x10003A12
LEGACY_UID_VALUE = 0x10000419

# ---------------------------------------------------------------------------
# small helpers
# ---------------------------------------------------------------------------

class SisError(Exception):
    pass


def u8(buf, off):
    if off + 1 > len(buf):
        raise SisError("read past end (u8 @ %#x)" % off)
    return buf[off]


def u16(buf, off):
    if off + 2 > len(buf):
        raise SisError("read past end (u16 @ %#x)" % off)
    return struct.unpack_from("<H", buf, off)[0]


def u32(buf, off):
    if off + 4 > len(buf):
        raise SisError("read past end (u32 @ %#x)" % off)
    return struct.unpack_from("<I", buf, off)[0]


def u64(buf, off):
    if off + 8 > len(buf):
        raise SisError("read past end (u64 @ %#x)" % off)
    return struct.unpack_from("<Q", buf, off)[0]


def utf16(buf, off, nbytes):
    """Decode a UTF-16LE blob, dropping a single trailing NUL if present."""
    if off + nbytes > len(buf):
        raise SisError("string runs past end (@ %#x len %d)" % (off, nbytes))
    raw = bytes(buf[off:off + nbytes])
    try:
        s = raw.decode("utf-16-le")
    except UnicodeDecodeError:
        s = raw.decode("utf-16-le", "replace")
    if s.endswith("\x00"):
        s = s[:-1]
    return s


def sha1_hex(b):
    return hashlib.sha1(b).hexdigest()


def md5_hex(b):
    return hashlib.md5(b).hexdigest()


def crc16_xmodem(data):
    """CRC-16/XMODEM: poly 0x1021, init 0, no reflection (used by makesis)."""
    crc = 0
    for byte in data:
        crc ^= byte << 8
        for _ in range(8):
            if crc & 0x8000:
                crc = ((crc << 1) ^ 0x1021) & 0xFFFF
            else:
                crc = (crc << 1) & 0xFFFF
    return crc


def uid_checksum(uid1, uid2, uid3):
    """Symbian installer UID checksum (same algorithm in both generations).

    Two CRC-16/XMODEM values are taken over the odd and the even bytes of
    the three UIDs; the first becomes the high half, the second the low
    half of the 32 bit field.
    """
    odd = bytes([(uid1 >> 8) & 0xFF, (uid1 >> 24) & 0xFF,
                 (uid2 >> 8) & 0xFF, (uid2 >> 24) & 0xFF,
                 (uid3 >> 8) & 0xFF, (uid3 >> 24) & 0xFF])
    even = bytes([uid1 & 0xFF, (uid1 >> 16) & 0xFF,
                  uid2 & 0xFF, (uid2 >> 16) & 0xFF,
                  uid3 & 0xFF, (uid3 >> 16) & 0xFF])
    return (crc16_xmodem(odd) << 16) | crc16_xmodem(even)


def inflate(blob, label=""):
    """Inflate a zlib stream, falling back to a raw deflate stream."""
    try:
        return zlib.decompress(blob), "zlib"
    except zlib.error:
        pass
    try:
        return zlib.decompress(blob, -15), "deflate"
    except zlib.error:
        pass
    obj = zlib.decompressobj()
    try:
        out = obj.decompress(blob)
        if obj.eof:
            return out, "zlib(obj)"
    except zlib.error:
        pass
    raise SisError("cannot inflate %s (%d bytes)" % (label or "block", len(blob)))


def device_path_to_rel(path):
    """Normalise a Symbian install path into a safe relative host path.

    '!:\\sys\\bin\\x.exe'  -> 'sys/bin/x.exe'
    'c:\\system\\x.txt'    -> 'system/x.txt'
    """
    p = path.replace("\x00", "").strip()
    if p.startswith("!:"):
        p = p[2:]
    elif len(p) >= 2 and p[1] == ":":
        p = p[2:]
    p = p.replace("\\", "/")
    parts = []
    for part in p.split("/"):
        if part in ("", "."):
            continue
        if part == "..":
            raise SisError("unsafe install path %r" % path)
        parts.append(part)
    if not parts:
        return ""
    return "/".join(parts)


def safe_join(root, rel):
    target = os.path.abspath(os.path.join(root, rel))
    root_abs = os.path.abspath(root)
    if os.path.commonpath([root_abs, target]) != root_abs:
        raise SisError("path escapes output directory: %r" % rel)
    return target


def write_bytes(outdir, rel, blob):
    target = safe_join(outdir, rel)
    os.makedirs(os.path.dirname(target) or outdir, exist_ok=True)
    with open(target, "wb") as f:
        f.write(blob)
    return target


# ---------------------------------------------------------------------------
# generic diagnostics container
# ---------------------------------------------------------------------------

class Diagnostics(object):
    def __init__(self):
        self.lines = []

    def add(self, msg):
        self.lines.append(msg)
        print("  [diag] " + msg)

    def save(self, path):
        with open(path, "w", encoding="utf-8") as f:
            f.write("\n".join(self.lines) + ("\n" if self.lines else ""))


# ---------------------------------------------------------------------------
# SISX field layer
# ---------------------------------------------------------------------------

# Field ids from makesis/sisfield.h (Symbian OS 9.x).
SISX_FIELD_NAMES = {
    0: "Invalid",
    1: "SISString",
    2: "SISArray",
    3: "SISCompressed",
    4: "SISVersion",
    5: "SISVersionRange",
    6: "SISDate",
    7: "SISTime",
    8: "SISDateTime",
    9: "SISUid",
    10: "Unused",
    11: "SISLanguage",
    12: "SISContents",
    13: "SISController",
    14: "SISInfo",
    15: "SISSupportedLanguages",
    16: "SISSupportedOptions",
    17: "SISPrerequisites",
    18: "SISDependency",
    19: "SISProperties",
    20: "SISProperty",
    21: "SISSignatures",
    22: "SISCertificateChain",
    23: "SISLogo",
    24: "SISFileDescription",
    25: "SISHash",
    26: "SISIf",
    27: "SISElseIf",
    28: "SISInstallBlock",
    29: "SISExpression",
    30: "SISData",
    31: "SISDataUnit",
    32: "SISFileData",
    33: "SISSupportedOption",
    34: "SISControllerChecksum",
    35: "SISDataChecksum",
    36: "SISSignature",
    37: "SISBlob",
    38: "SISSignatureAlgorithm",
    39: "SISSignatureCertificateChain",
    40: "SISDataIndex",
    41: "SISCapabilities",
}


def field_name(t):
    return SISX_FIELD_NAMES.get(t, "Unknown(%d)" % t)


class SisxField(object):
    __slots__ = ("ftype", "offset", "length", "pay_off")

    def __init__(self, ftype, offset, length, pay_off):
        self.ftype = ftype
        self.offset = offset
        self.length = length
        self.pay_off = pay_off

    def __repr__(self):
        return "<%s @%#x len=%d>" % (field_name(self.ftype), self.offset,
                                     self.length)


def read_sisx_field_header(buf, pos, end):
    """Read (type, payload_offset, payload_length, next_offset)."""
    if pos + 8 > end:
        raise SisError("truncated SISX field header @ %#x" % pos)
    ftype = u32(buf, pos)
    length = u32(buf, pos + 4)
    p = pos + 8
    if length & 0x80000000:
        # 64 bit length: low 31 bits in the first word, rest in the next.
        if p + 4 > end:
            raise SisError("truncated 64 bit SISX length @ %#x" % pos)
        high = u32(buf, p)
        length = ((length & 0x7FFFFFFF) << 32) | high
        p += 4
    pay_off = p
    if pay_off + length > end:
        raise SisError("SISX field %s @ %#x claims %d bytes, only %d left"
                       % (field_name(ftype), pos, length, end - pay_off))
    nxt = pay_off + length
    pad = (4 - (length % 4)) % 4
    if nxt + pad > end:
        # Tolerate a missing final pad at end of buffer.
        nxt = end
    else:
        nxt += pad
    return ftype, pay_off, length, nxt


def iter_sisx_fields(buf, start, end, diag=None, ctx=""):
    pos = start
    while pos + 8 <= end:
        ftype, pay_off, length, nxt = read_sisx_field_header(buf, pos, end)
        if nxt <= pos:
            raise SisError("SISX field parser stalled @ %#x" % pos)
        yield SisxField(ftype, pos, length, pay_off)
        pos = nxt
    if pos != end and diag is not None:
        diag.add("%s: %d trailing byte(s) after fields @ %#x"
                 % (ctx or "buffer", end - pos, pos))


def next_sisx_field(buf, pos, end):
    ftype, pay_off, length, nxt = read_sisx_field_header(buf, pos, end)
    return SisxField(ftype, pos, length, pay_off), nxt


def sisx_array(buf, pay_off, length, diag=None, ctx=""):
    """Return (element_type, [(elem_payload_off, elem_length, elem_offset)])."""
    if length < 4:
        raise SisError("SISArray too short (%d) @ %#x" % (length, pay_off))
    elem_type = u32(buf, pay_off)
    elems = []
    pos = pay_off + 4
    end = pay_off + length
    while pos + 4 <= end:
        elen = u32(buf, pos)
        p = pos + 4
        if elen & 0x80000000:
            if p + 4 > end:
                raise SisError("truncated 64 bit array element @ %#x" % pos)
            high = u32(buf, p)
            elen = ((elen & 0x7FFFFFFF) << 32) | high
            p += 4
        if p + elen > end:
            raise SisError("array element @ %#x overruns array" % pos)
        elems.append((p, elen, pos))
        pos = p + elen
        pos += (4 - (elen % 4)) % 4
    if pos != end and diag is not None:
        diag.add("%s: %d trailing byte(s) in SISArray @ %#x"
                 % (ctx or "array", end - pos, pay_off))
    return elem_type, elems


def sisx_string(buf, pay_off, length):
    return utf16(buf, pay_off, length)


# --- SISX payload decoders -------------------------------------------------

def sisx_decompress_field(buf, field, diag=None, ctx=""):
    """Decode a SISCompressed payload -> (bytes, algorithm string, usize)."""
    if field.length < 12:
        raise SisError("SISCompressed too short (%d)" % field.length)
    algo = u32(buf, field.pay_off)
    usize = u64(buf, field.pay_off + 4)
    payload = bytes(buf[field.pay_off + 12:field.pay_off + field.length])
    if usize > MAX_FILE_SIZE:
        raise SisError("implausible uncompressed size %d" % usize)
    if algo == 0:
        data = payload
        kind = "stored"
    elif algo == 1:
        data, kind = inflate(payload, ctx)
        kind = "zlib/" + kind
    else:
        raise SisError("unknown SISCompressed algorithm %d" % algo)
    if len(data) != usize:
        if diag is not None:
            diag.add("%s: SISCompressed size mismatch (declared %d, got %d)"
                     % (ctx or "block", usize, len(data)))
    return data, kind, usize


def sisx_parse_info(buf, field, diag):
    info = {}
    p = field.pay_off
    end = field.pay_off + field.length

    def take():
        nonlocal p
        f, p = next_sisx_field(buf, p, end)
        return f

    if p + 8 <= end:
        f = take()
        if f.ftype == 9:
            info["uid"] = u32(buf, f.pay_off) if f.length >= 4 else None
    if p + 8 <= end:
        f = take()
        if f.ftype == 1:
            info["vendor"] = sisx_string(buf, f.pay_off, f.length)
    for key in ("names", "vendor_names"):
        if p + 8 <= end:
            f = take()
            if f.ftype == 2:
                etype, elems = sisx_array(buf, f.pay_off, f.length, diag,
                                          "Info." + key)
                vals = []
                if etype == 1:
                    for (po, ln, _) in elems:
                        vals.append(sisx_string(buf, po, ln))
                else:
                    diag.add("Info.%s: unexpected element type %d"
                             % (key, etype))
                info[key] = vals
    if p + 8 <= end:
        f = take()
        if f.ftype == 4 and f.length >= 12:
            info["version"] = [u32(buf, f.pay_off),
                               u32(buf, f.pay_off + 4),
                               u32(buf, f.pay_off + 8)]
    if p + 8 <= end:
        f = take()
        if f.ftype == 8:
            dt = list(iter_sisx_fields(buf, f.pay_off, f.pay_off + f.length,
                                       diag, "Info.date"))
            if dt and dt[0].ftype == 6 and dt[0].length >= 6:
                info["creation_date"] = [u16(buf, dt[0].pay_off),
                                         u16(buf, dt[0].pay_off + 2),
                                         u16(buf, dt[0].pay_off + 4)]
            if len(dt) > 1 and dt[1].ftype == 7 and dt[1].length >= 6:
                info["creation_time"] = [u16(buf, dt[1].pay_off),
                                         u16(buf, dt[1].pay_off + 2),
                                         u16(buf, dt[1].pay_off + 4)]
    # Two trailing raw bytes: install type / install flags.
    if end - p >= 2:
        info["install_type"] = u8(buf, p)
        info["install_flags"] = u8(buf, p + 1)
    return info


def sisx_parse_dependency(buf, field, diag):
    dep = {}
    fields = list(iter_sisx_fields(buf, field.pay_off,
                                   field.pay_off + field.length, diag, "Dep"))
    i = 0
    if i < len(fields) and fields[i].ftype == 9:
        dep["uid"] = u32(buf, fields[i].pay_off)
        i += 1
    if i < len(fields) and fields[i].ftype == 5:
        vr = list(iter_sisx_fields(buf, fields[i].pay_off,
                                   fields[i].pay_off + fields[i].length,
                                   diag, "Dep.ver"))
        vers = []
        for f in vr:
            if f.ftype == 4 and f.length >= 12:
                vers.append([u32(buf, f.pay_off), u32(buf, f.pay_off + 4),
                             u32(buf, f.pay_off + 8)])
        dep["version_range"] = vers
        i += 1
    if i < len(fields) and fields[i].ftype == 2:
        etype, elems = sisx_array(buf, fields[i].pay_off, fields[i].length,
                                  diag, "Dep.names")
        names = []
        if etype == 1:
            for (po, ln, _) in elems:
                names.append(sisx_string(buf, po, ln))
        dep["names"] = names
    return dep


def sisx_parse_file_description(buf, field, diag):
    """SISFileDescription payload:

        SISString  target            destination path (UTF-16LE)
        SISString  mime              usually empty
        [SISCapabilities]            only for EXE/DLL files
        SISHash    hash              SHA-1 of the uncompressed file
        u32        operation         EOpInstall/EOpRun/EOpText/EOpNull
        u32        operationOptions
        u64        compressedLength  byte length of the SISCompressed field
        u64        uncompressedLength
        u32        fileIndex         index into the flattened SISFileData list

    The trailing block is raw, so it must not be parsed as fields.
    """
    fd = {}
    p = field.pay_off
    end = field.pay_off + field.length
    fixed = end - 28
    if fixed < p:
        raise SisError("SISFileDescription too small (%d bytes)" % field.length)

    def take():
        nonlocal p
        if p >= fixed:
            return None
        f, p = next_sisx_field(buf, p, fixed)
        return f

    f = take()
    fd["target"] = sisx_string(buf, f.pay_off, f.length) if f and f.ftype == 1 else ""
    f = take()
    fd["mime"] = sisx_string(buf, f.pay_off, f.length) if f and f.ftype == 1 else ""
    f = take()
    if f is not None and f.ftype == 41:
        fd["capabilities"] = bytes(buf[f.pay_off:f.pay_off + f.length])
        f = take()
    if f is not None and f.ftype == 25:
        hf = f
        # SISHash payload is: u32 hashAlgorithm, then one SISBlob field.
        algo = u32(buf, hf.pay_off) if hf.length >= 4 else None
        blob = b""
        if hf.length > 4:
            bf, _ = next_sisx_field(buf, hf.pay_off + 4,
                                    hf.pay_off + hf.length)
            if bf.ftype == 37:
                blob = bytes(buf[bf.pay_off:bf.pay_off + bf.length])
            else:
                diag.add("SISHash: expected SISBlob, saw type %d" % bf.ftype)
        fd["hash_algorithm"] = algo
        fd["hash_hex"] = blob.hex()
    elif f is not None:
        diag.add("FileDescription: expected SISHash, saw type %d" % f.ftype)
    fd["operation"] = u32(buf, fixed)
    fd["operation_options"] = u32(buf, fixed + 4)
    fd["compressed_length"] = u64(buf, fixed + 8)
    fd["uncompressed_length"] = u64(buf, fixed + 16)
    fd["file_index"] = u32(buf, fixed + 24)
    return fd


def sisx_collect_file_descriptions(buf, start, end, out, diag):
    """Walk an InstallBlock payload (and nested If/ElseIf) collecting
    SISFileDescription fields in on-disk order."""
    fields = list(iter_sisx_fields(buf, start, end, diag, "InstallBlock"))
    for f in fields:
        if f.ftype == 24:
            out.append(sisx_parse_file_description(buf, f, diag))
        elif f.ftype == 2:
            etype, elems = sisx_array(buf, f.pay_off, f.length, diag,
                                      "InstallBlock.array")
            if etype == 24:
                for (po, ln, off) in elems:
                    sub = SisxField(etype, off, ln, po)
                    out.append(sisx_parse_file_description(buf, sub, diag))
            elif etype == 13:  # embedded SIS controller, not expected here
                if elems:
                    diag.add("InstallBlock contains %d embedded SIS "
                             "controller(s)" % len(elems))
            elif etype == 26:  # SISIf
                for (po, ln, off) in elems:
                    sisx_collect_if(buf, po, ln, out, diag)
            elif etype == 27:  # SISElseIf
                for (po, ln, off) in elems:
                    sisx_collect_if(buf, po, ln, out, diag)
    return out


def sisx_collect_if(buf, pay_off, length, out, diag):
    fields = list(iter_sisx_fields(buf, pay_off, pay_off + length, diag, "If"))
    for f in fields:
        if f.ftype == 28:  # nested install block
            sisx_collect_file_descriptions(buf, f.pay_off,
                                           f.pay_off + f.length, out, diag)
        elif f.ftype == 2:
            etype, elems = sisx_array(buf, f.pay_off, f.length, diag, "If.array")
            if etype in (26, 27):
                for (po, ln, off) in elems:
                    sisx_collect_if(buf, po, ln, out, diag)
            elif etype == 28:
                for (po, ln, off) in elems:
                    sisx_collect_file_descriptions(buf, po, po + ln, out, diag)


def sisx_collect_file_data(buf, field, out, diag):
    """Walk SISData -> SISArray(SISDataUnit) -> SISArray(SISFileData)
    -> SISCompressed, appending decompressed payloads in order.

    Each container payload is itself a full SISArray field, so the first
    field inside the container has to be unwrapped before its elements.
    """
    if field.ftype != 30:
        raise SisError("expected SISData field")
    arr, _ = next_sisx_field(buf, field.pay_off, field.pay_off + field.length)
    if arr.ftype != 2:
        raise SisError("SISData does not start with a SISArray")
    etype, units = sisx_array(buf, arr.pay_off, arr.length, diag, "SISData")
    if etype != 31:
        diag.add("SISData element type is %s (expected SISDataUnit)"
                 % field_name(etype))
    for (upo, ulen, uoff) in units:
        uarr, _ = next_sisx_field(buf, upo, upo + ulen)
        if uarr.ftype != 2:
            diag.add("SISDataUnit does not start with a SISArray")
            continue
        fetype, fd_elems = sisx_array(buf, uarr.pay_off, uarr.length, diag,
                                      "DataUnit.array")
        if fetype != 32:
            diag.add("DataUnit array type is %s (expected SISFileData)"
                     % field_name(fetype))
        for (fpo, flen, foff) in fd_elems:
            ff, _ = next_sisx_field(buf, fpo, fpo + flen)
            if ff.ftype != 3:
                diag.add("SISFileData does not contain SISCompressed (type %d)"
                         % ff.ftype)
                out.append((b"", "missing", 0))
                continue
            data, kind, usize = sisx_decompress_field(buf, ff, diag,
                                                      "file data")
            out.append((data, kind, usize))


# ---------------------------------------------------------------------------
# SISX top level
# ---------------------------------------------------------------------------

def parse_sisx(data, outdir, diag, verbose=False):
    if len(data) < 24:
        raise SisError("file too short for SISX")
    uid1, uid2, uid3, uidcrc = struct.unpack_from("<4I", data, 0)
    if uid1 != SISX_UID:
        raise SisError("not a SISX file (UID1=%#x)" % uid1)
    calc = uid_checksum(uid1, uid2, uid3)
    if calc != uidcrc:
        diag.add("SISX UID checksum mismatch: stored %#x, computed %#x"
                 % (uidcrc, calc))

    manifest = {
        "format": "SISX",
        "format_detail": "Symbian OS 9.x SIS (SIS v3)",
        "source_file": os.path.basename(getattr(parse_sisx, "path", "")),
        "file_size": len(data),
        "header": {
            "uid1": uid1, "uid2": uid2, "uid3": uid3,
            "uid_checksum": uidcrc,
            "uid_checksum_ok": calc == uidcrc,
            "offset": 0, "size": 16,
        },
        "fields": [],
    }

    top = list(iter_sisx_fields(data, 16, len(data), diag, "SISX top level"))
    for f in top:
        manifest["fields"].append({
            "type": f.ftype, "name": field_name(f.ftype),
            "offset": f.offset, "length": f.length,
        })
    if verbose:
        for f in top:
            print("  field %-24s @%#08x len=%d" % (field_name(f.ftype),
                                                   f.offset, f.length))

    contents = [f for f in top if f.ftype == 12]
    if not contents:
        raise SisError("SISX has no SISContents field")
    if len(contents) > 1:
        diag.add("multiple SISContents fields (%d)" % len(contents))
    contents = contents[0]
    cf = list(iter_sisx_fields(data, contents.pay_off,
                               contents.pay_off + contents.length,
                               diag, "SISContents"))

    def one(ftype):
        hits = [f for f in cf if f.ftype == ftype]
        if len(hits) > 1:
            diag.add("multiple %s fields (%d)" % (field_name(ftype), len(hits)))
        return hits[0] if hits else None

    ccsum = one(34)
    dcsum = one(35)
    ctrl_comp = one(3)
    data_field = one(30)
    if ccsum is not None:
        manifest["contents"] = {"controller_checksum": u16(data, ccsum.pay_off),
                               "data_checksum": (u16(data, dcsum.pay_off)
                                                 if dcsum is not None else None)}
    if ctrl_comp is None or data_field is None:
        raise SisError("SISX lacks controller/data fields")
    ctrl, ctrl_kind, ctrl_usize = sisx_decompress_field(data, ctrl_comp, diag,
                                                        "controller")
    manifest["controller"] = {
        "compressed_offset": ctrl_comp.offset,
        "compressed_length": ctrl_comp.length,
        "compression": ctrl_kind,
        "uncompressed_length": ctrl_usize,
    }

    # The decompressed controller starts with its own SISController field
    # header (type 13); unwrap it before walking the contained fields.
    cstart, cend = 0, len(ctrl)
    if len(ctrl) >= 8:
        try:
            ftype0, pay0, len0, nxt0 = read_sisx_field_header(ctrl, 0, len(ctrl))
            if ftype0 == 13:
                cstart, cend = pay0, pay0 + len0
        except SisError:
            pass
    cfields = list(iter_sisx_fields(ctrl, cstart, cend, diag, "SISController"))
    if verbose:
        for f in cfields:
            print("  controller field %-22s len=%d" % (field_name(f.ftype),
                                                      f.length))

    info_field = next((f for f in cfields if f.ftype == 14), None)
    if info_field is None:
        raise SisError("SISController has no SISInfo")
    info = sisx_parse_info(ctrl, info_field, diag)
    manifest["package"] = info

    lang_field = next((f for f in cfields if f.ftype == 15), None)
    if lang_field is not None:
        lfields = list(iter_sisx_fields(ctrl, lang_field.pay_off,
                                        lang_field.pay_off + lang_field.length,
                                        diag, "Languages"))
        langs = []
        if lfields and lfields[0].ftype == 2:
            etype, elems = sisx_array(ctrl, lfields[0].pay_off,
                                      lfields[0].length, diag, "Languages.array")
            for (po, ln, _) in elems:
                if etype == 11 and ln >= 4:
                    langs.append(u32(ctrl, po))
        manifest["languages"] = langs

    prereq = next((f for f in cfields if f.ftype == 17), None)
    if prereq is not None:
        pf = list(iter_sisx_fields(ctrl, prereq.pay_off,
                                   prereq.pay_off + prereq.length,
                                   diag, "Prerequisites"))
        deps = {"target_devices": [], "dependencies": []}
        names = ("target_devices", "dependencies")
        for i, pfld in enumerate(pf[:2]):
            if pfld.ftype != 2:
                continue
            etype, elems = sisx_array(ctrl, pfld.pay_off, pfld.length, diag,
                                      "Prereq.array")
            for (po, ln, off) in elems:
                if etype == 18:
                    deps[names[i]].append(sisx_parse_dependency(
                        ctrl, SisxField(etype, off, ln, po), diag))
        manifest["dependencies"] = deps

    ib = next((f for f in cfields if f.ftype == 28), None)
    if ib is None:
        raise SisError("SISController has no SISInstallBlock")
    descriptions = sisx_collect_file_descriptions(ctrl, ib.pay_off,
                                                  ib.pay_off + ib.length,
                                                  [], diag)

    file_data = []
    sisx_collect_file_data(data, data_field, file_data, diag)

    if len(file_data) < len(descriptions):
        diag.add("fewer file payloads (%d) than descriptions (%d)"
                 % (len(file_data), len(descriptions)))

    files = []
    total = 0
    for n, fd in enumerate(descriptions):
        rel = ""
        try:
            rel = device_path_to_rel(fd["target"])
        except SisError as e:
            diag.add("file %d: %s" % (n, e))
        entry = {
            "index": n,
            "device_path": fd["target"],
            "path": rel,
            "operation": fd["operation"],
            "operation_options": fd["operation_options"],
            "mime": fd["mime"],
            "compressed_length": fd["compressed_length"],
            "uncompressed_length": fd["uncompressed_length"],
            "file_index": fd["file_index"],
            "hash_algorithm": fd.get("hash_algorithm"),
            "hash_sha1": fd.get("hash_hex"),
            "extracted": False,
        }
        idx = fd["file_index"]
        if fd["operation"] == 8:
            entry["note"] = "EOpNull (uninstall-only entry, no payload)"
        elif not rel:
            entry["note"] = "empty target path"
        elif idx >= len(file_data):
            entry["note"] = "file index %d out of range" % idx
            diag.add("%s: file index %d out of range" % (rel, idx))
        else:
            payload, kind, usize = file_data[idx]
            entry["source"] = "SISFileData[%d]" % idx
            entry["compression"] = kind
            entry["size"] = len(payload)
            entry["sha1"] = sha1_hex(payload)
            entry["md5"] = md5_hex(payload)
            if len(payload) != fd["uncompressed_length"]:
                diag.add("%s: size mismatch declared %d, extracted %d"
                         % (rel, fd["uncompressed_length"], len(payload)))
                entry["size_ok"] = False
            else:
                entry["size_ok"] = True
            if fd.get("hash_algorithm") == 1 and fd.get("hash_hex"):
                ok = entry["sha1"] == fd["hash_hex"]
                entry["hash_ok"] = ok
                if not ok:
                    diag.add("%s: SHA-1 mismatch (stored %s, computed %s)"
                             % (rel, fd["hash_hex"], entry["sha1"]))
            try:
                write_bytes(outdir, rel, payload)
                entry["extracted"] = True
                total += len(payload)
            except SisError as e:
                diag.add("%s: %s" % (rel, e))
                entry["note"] = str(e)
        files.append(entry)

    manifest["files"] = files
    manifest["summary"] = {
        "descriptions": len(descriptions),
        "payloads": len(file_data),
        "extracted": sum(1 for f in files if f["extracted"]),
        "skipped": sum(1 for f in files if not f["extracted"]),
        "extracted_bytes": total,
        "sizes_ok": all(f.get("size_ok", True) for f in files),
        "hashes_ok": all(f.get("hash_ok", True) for f in files),
    }
    return manifest


# ---------------------------------------------------------------------------
# legacy SIS (SIS v2) top level
# ---------------------------------------------------------------------------

LEGACY_HEADER = struct.Struct("<III I H H H H H H H H I H H H H I I I I I I I I I 8H")

# offsets, used for the hexdump walkthrough in the docs
LEGACY_FIELDS = [
    ("iThisUID.uid1", 0x00, "u32"),
    ("iThisUID.uid2", 0x04, "u32"),
    ("iThisUID.uid3", 0x08, "u32"),
    ("iUidChecksum", 0x0C, "u32"),
    ("iChecksum", 0x10, "u16"),
    ("iNumLanguages", 0x12, "u16"),
    ("iNumPkgLines", 0x14, "u16"),
    ("iNumDependencies", 0x16, "u16"),
    ("iLangChosen", 0x18, "u16"),
    ("iNumPkgLinesDone", 0x1A, "u16"),
    ("iInstallDrive", 0x1C, "u16"),
    ("iNumCapabilities", 0x1E, "u16"),
    ("iInstVersion", 0x20, "u32"),
    ("iFlags", 0x24, "u16"),
    ("iType", 0x26, "u16"),
    ("iCompVersion.major", 0x28, "u16"),
    ("iCompVersion.minor", 0x2A, "u16"),
    ("iCompVersion.build", 0x2C, "u32"),
    ("iLanguageBlock", 0x30, "u32"),
    ("iPackageLinesBlock", 0x34, "u32"),
    ("iDependenciesBlock", 0x38, "u32"),
    ("iCertificatesBlock", 0x3C, "u32"),
    ("iNames", 0x40, "u32"),
    ("iSignatureBlock", 0x44, "u32"),
    ("iCapabilitiesBlock", 0x48, "u32"),
    ("iSpaceUsed", 0x4C, "u32"),
    ("iMaximumSpaceNeeded", 0x50, "u32"),
]

LEGACY_FILE_TYPE = {
    0: "Simple",
    1: "Text",
    2: "Component",
    3: "Run",
    4: "Null",
    5: "Mime",
    6: "SubSIS",
    7: "ContainerSIS",
    8: "TextUninstall",
    99: "NotInstalled",
}

LEGACY_PKG_LINE = {
    0: "File",
    1: "LanguageFile",
    2: "Option",
    3: "CondIf",
    4: "CondElseIf",
    5: "CondElse",
    6: "CondEndIf",
}


class LegacyReader(object):
    def __init__(self, data, diag):
        self.d = data
        self.diag = diag

    def string(self, count_off):
        n = u32(self.d, count_off)
        p = u32(self.d, count_off + 4)
        if n == 0:
            return ""
        return utf16(self.d, p, n)

    def lang_strings(self, off, nlang):
        """InstLangString block: nlang u32 lengths then nlang u32 offsets."""
        counts = [u32(self.d, off + 4 * i) for i in range(nlang)]
        ptrs = [u32(self.d, off + 4 * nlang + 4 * i) for i in range(nlang)]
        out = []
        for c, p in zip(counts, ptrs):
            if c == 0:
                out.append("")
            else:
                out.append(utf16(self.d, p, c))
        return out


def parse_legacy_pkg_line(data, off, nlang, diag):
    """Decode one TInstPackageLine starting at *off*.

    Returns (dict, next_offset) or (None, None) when unknown.
    """
    line_type = u32(data, off)
    line = {"offset": off, "type": line_type,
            "type_name": LEGACY_PKG_LINE.get(line_type, "?%d" % line_type)}
    if line_type in (0, 1):
        ftype = u32(data, off + 4)
        line["file_type"] = ftype
        line["file_type_name"] = LEGACY_FILE_TYPE.get(ftype, "?%d" % ftype)
        line["file_option"] = u32(data, off + 8)
        line["source"] = utf16(data, u32(data, off + 0x10),
                              u32(data, off + 0x0C)) if u32(data, off + 0x0C) else ""
        line["target"] = utf16(data, u32(data, off + 0x18),
                              u32(data, off + 0x14)) if u32(data, off + 0x14) else ""
        base = off + 0x1C
        if line_type == 0:
            line["variants"] = [{
                "compressed_length": u32(data, base),
                "offset": u32(data, base + 4),
                "uncompressed_length": u32(data, base + 8),
            }]
            line["mime"] = utf16(data, u32(data, base + 16),
                                u32(data, base + 12)) if u32(data, base + 12) else ""
            return line, off + 48
        else:
            variants = []
            for i in range(nlang):
                variants.append({
                    "compressed_length": u32(data, base + 4 * i),
                    "offset": u32(data, base + 4 * nlang + 4 * i),
                    "uncompressed_length": u32(data, base + 8 * nlang + 4 * i),
                })
            mime_base = base + 12 * nlang
            line["variants"] = variants
            line["mime"] = utf16(data, u32(data, mime_base + 4),
                                u32(data, mime_base)) if u32(data, mime_base) else ""
            return line, off + 28 + 12 * nlang + 8
    if line_type == 2:  # EInstPkgLineOption: TInstOptions + strings + selected[]
        # iNumOptions at off+4, then nOptions*InstLangString + 4 u32 selected.
        nopt = u32(data, off + 4)
        pos = off + 8
        counts = [u32(data, pos + 4 * i) for i in range(nopt * nlang)]
        ptrs = [u32(data, pos + 4 * nopt * nlang + 4 * i)
                for i in range(nopt * nlang)]
        names = [utf16(data, p, c) if c else "" for c, p in zip(counts, ptrs)]
        pos += 8 * nopt * nlang + 16
        line["options"] = names
        return line, pos
    if line_type in (3, 4):  # if / elseif: u32 size then condition blob
        size = u32(data, off + 4)
        line["condition_size"] = size
        line["condition_offset"] = off + 8
        return line, ((off + 8 + size + 3) & ~3)
    if line_type in (5, 6):  # else / endif: header only
        return line, off + 4
    diag.add("unknown package line type %d @ %#x" % (line_type, off))
    return None, None


def parse_legacy(data, outdir, diag, verbose=False):
    if len(data) < 0x64:
        raise SisError("file too short for legacy SIS header")
    h = {}
    for name, off, kind in LEGACY_FIELDS:
        h[name] = u16(data, off) if kind == "u16" else u32(data, off)
    uid1 = h["iThisUID.uid1"]
    uid2 = h["iThisUID.uid2"]
    uid3 = h["iThisUID.uid3"]
    uidcrc = h["iUidChecksum"]
    checksum = h["iChecksum"]
    nlang = h["iNumLanguages"]
    npkg = h["iNumPkgLines"]
    ndep = h["iNumDependencies"]
    langchosen = h["iLangChosen"]
    pkgs_done = h["iNumPkgLinesDone"]
    install_drive = h["iInstallDrive"]
    ncap = h["iNumCapabilities"]
    inst_version = h["iInstVersion"]
    flags = h["iFlags"]
    sists = h["iType"]
    cmaj = h["iCompVersion.major"]
    cmin = h["iCompVersion.minor"]
    cbuild = h["iCompVersion.build"]
    lang_block = h["iLanguageBlock"]
    pkg_block = h["iPackageLinesBlock"]
    dep_block = h["iDependenciesBlock"]
    cert_block = h["iCertificatesBlock"]
    names_block = h["iNames"]
    sig_block = h["iSignatureBlock"]
    cap_block = h["iCapabilitiesBlock"]
    space_used = h["iSpaceUsed"]
    max_space = h["iMaximumSpaceNeeded"]

    if uid3 != LEGACY_UID_VALUE:
        raise SisError("not a legacy SIS file (UID3=%#x)" % uid3)
    if uid2 not in (LEGACY_UID_NARROW, LEGACY_UID_UNICODE):
        diag.add("unexpected legacy UID2 %#x" % uid2)

    calc = uid_checksum(uid1, uid2, uid3)
    if calc != uidcrc:
        diag.add("legacy UID checksum mismatch: stored %#x, computed %#x"
                 % (uidcrc, calc))

    for name, off, kind in LEGACY_FIELDS:
        if verbose:
            val = u16(data, off) if kind == "u16" else u32(data, off)
            print("  %-24s @%#04x = %#x" % (name, off, val))

    rd = LegacyReader(data, diag)

    manifest = {
        "format": "SIS (legacy)",
        "format_detail": "Symbian SIS v2 (pre-9.1, e.g. S60 2nd/3rd and "
                         "N-Gage installers)",
        "file_size": len(data),
        "header": {
            "offset": 0, "size": 0x64,
            "uid1": uid1, "uid2": uid2, "uid3": uid3,
            "uid_checksum": uidcrc,
            "uid_checksum_ok": calc == uidcrc,
            "checksum": checksum,
            "num_languages": nlang,
            "num_package_lines": npkg,
            "num_dependencies": ndep,
            "language_chosen": langchosen,
            "package_lines_done": pkgs_done,
            "install_drive": install_drive,
            "install_drive_char": chr(install_drive) if 32 <= install_drive < 127 else None,
            "num_capabilities": ncap,
            "installer_version": inst_version,
            "flags": flags,
            "sis_type": sists,
            "component_version": [cmaj, cmin, cbuild],
            "language_block": lang_block,
            "package_lines_block": pkg_block,
            "dependencies_block": dep_block,
            "certificates_block": cert_block,
            "names_block": names_block,
            "signature_block": sig_block,
            "capabilities_block": cap_block,
            "space_used": space_used,
            "maximum_space_needed": max_space,
        },
    }

    # Languages -----------------------------------------------------------
    languages = []
    if 0 < lang_block <= len(data) - 2 * nlang:
        languages = [u16(data, lang_block + 2 * i) for i in range(nlang)]
    else:
        diag.add("language block offset %#x out of range" % lang_block)
    manifest["languages"] = languages
    if verbose:
        print("  languages: %r" % (languages,))

    # Package names (iNames block) ----------------------------------------
    if 0 < names_block <= len(data):
        try:
            manifest["package_names"] = rd.lang_strings(names_block, nlang)
        except SisError as e:
            diag.add("package names: %s" % e)
            manifest["package_names"] = []
    if verbose:
        print("  package names: %r" % (manifest.get("package_names"),))

    # Dependencies --------------------------------------------------------
    deps = []
    pos = dep_block
    for _ in range(ndep):
        try:
            uid = u32(data, pos)
            major = u16(data, pos + 4)
            minor = u16(data, pos + 6)
            build = u32(data, pos + 8)
            names = rd.lang_strings(pos + 12, nlang)
            deps.append({"uid": uid, "version": [major, minor, build],
                         "names": names})
            pos += 12 + 8 * nlang
        except SisError as e:
            diag.add("dependency %d: %s" % (len(deps), e))
            break
    manifest["dependencies"] = deps
    if verbose:
        for d in deps:
            print("  dependency uid=%#x version=%r names=%r"
                  % (d["uid"], d["version"], d["names"]))

    # Certificates --------------------------------------------------------
    certs = []
    cert_dir = os.path.join(outdir, "certs")
    if cert_block:
        try:
            ts = [u16(data, cert_block + 2 * i) for i in range(6)]
            ncert = u32(data, cert_block + 12)
            manifest["certificate_block"] = {
                "offset": cert_block,
                "timestamp": {"year": ts[0], "month": ts[1], "day": ts[2],
                              "hour": ts[3], "minute": ts[4], "second": ts[5]},
                "num_certificates": ncert,
            }
            pos = cert_block + 16
            for i in range(ncert):
                if pos + 2 > len(data):
                    diag.add("certificate %d: offset past EOF" % i)
                    break
                # DER SEQUENCE: 0x30, length (1-3 bytes)
                if data[pos] != 0x30:
                    diag.add("certificate %d: no DER SEQUENCE at %#x"
                             % (i, pos))
                    break
                lb = data[pos + 1]
                if lb & 0x80:
                    nlen = lb & 0x7F
                    blob_len = int.from_bytes(data[pos + 2:pos + 2 + nlen],
                                              "big")
                    hdr = 2 + nlen
                else:
                    blob_len = lb
                    hdr = 2
                total = hdr + blob_len
                blob = bytes(data[pos:pos + total])
                rel = "cert%d.der" % i
                write_bytes(outdir, rel, blob)
                certs.append({"index": i, "offset": pos, "length": total,
                              "sha1": sha1_hex(blob), "file": rel})
                pos += total
            manifest["certificates"] = certs
            if verbose:
                for c in certs:
                    print("  certificate %d: %d bytes @%#x"
                          % (c["index"], c["length"], c["offset"]))
        except SisError as e:
            diag.add("certificate block: %s" % e)

    # Signature -----------------------------------------------------------
    if sig_block and sig_block < len(data):
        sig = bytes(data[sig_block:])
        write_bytes(outdir, "signature.bin", sig)
        manifest["signature"] = {
            "offset": sig_block,
            "length": len(sig),
            "sha1": sha1_hex(sig),
            "file": "signature.bin",
        }
        if verbose:
            print("  signature: %d bytes @%#x" % (len(sig), sig_block))

    # Package lines -------------------------------------------------------
    lines = []
    pos = pkg_block
    for i in range(npkg):
        try:
            line, nxt = parse_legacy_pkg_line(data, pos, nlang, diag)
        except SisError as e:
            diag.add("package line %d @%#x: %s" % (i, pos, e))
            break
        if line is None:
            break
        line["index"] = i
        lines.append(line)
        pos = nxt
    if len(lines) != npkg:
        diag.add("parsed %d of %d package lines" % (len(lines), npkg))
    if lines:
        manifest["package_lines_end"] = pos

    # Extract file payloads ----------------------------------------------
    files = []
    total = 0
    variant_pick = langchosen if 0 <= langchosen < nlang else 0
    for line in lines:
        if line["type"] not in (0, 1):
            continue
        rel = ""
        try:
            rel = device_path_to_rel(line["target"])
        except SisError as e:
            diag.add("line %d: %s" % (line["index"], e))
        variants = line["variants"]
        v = variants[variant_pick] if variant_pick < len(variants) else variants[0]
        entry = {
            "index": line["index"],
            "package_line_type": line["type_name"],
            "file_type": line["file_type"],
            "file_type_name": line["file_type_name"],
            "device_path": line["target"],
            "path": rel,
            "mime": line.get("mime", ""),
            "operation_options": line.get("file_option", 0),
            "extracted": False,
        }
        if len(variants) > 1:
            entry["variants"] = variants
            entry["variant_extracted"] = variant_pick
            entry["languages"] = languages
        if line["file_type"] == 4:
            entry["note"] = "Null file (uninstall-only entry, no payload)"
        elif not rel:
            entry["note"] = "empty target path"
        elif v["uncompressed_length"] == 0:
            entry["note"] = "zero length payload"
        else:
            off = v["offset"]
            clen = v["compressed_length"]
            if off + clen > len(data):
                entry["note"] = "payload outside file"
                diag.add("%s: payload %#x+%d outside file" % (rel, off, clen))
            else:
                blob = bytes(data[off:off + clen])
                try:
                    payload, kind = inflate(blob, rel)
                except SisError:
                    payload, kind = blob, "stored(?)"
                    diag.add("%s: payload is not a zlib/deflate stream; "
                             "copied raw" % rel)
                entry["compressed_length"] = clen
                entry["uncompressed_length"] = v["uncompressed_length"]
                entry["offset"] = off
                entry["compression"] = kind
                entry["size"] = len(payload)
                entry["sha1"] = sha1_hex(payload)
                entry["md5"] = md5_hex(payload)
                if len(payload) != v["uncompressed_length"]:
                    entry["size_ok"] = False
                    diag.add("%s: size mismatch declared %d, extracted %d"
                             % (rel, v["uncompressed_length"], len(payload)))
                else:
                    entry["size_ok"] = True
                entry["hash_note"] = ("legacy SIS v2 stores no per-file "
                                      "hash")
                try:
                    write_bytes(outdir, rel, payload)
                    entry["extracted"] = True
                    total += len(payload)
                except SisError as e:
                    entry["note"] = str(e)
                    diag.add("%s: %s" % (rel, e))
        files.append(entry)

    manifest["files"] = files
    manifest["summary"] = {
        "package_lines": len(lines),
        "package_lines_parsed": len(lines),
        "files_with_payloads": sum(1 for f in files if f["extracted"]),
        "extracted": sum(1 for f in files if f["extracted"]),
        "skipped": sum(1 for f in files if not f["extracted"]),
        "extracted_bytes": total,
        "sizes_ok": all(f.get("size_ok", True) for f in files),
        "hashes_ok": None,
    }
    return manifest


# ---------------------------------------------------------------------------
# reporting
# ---------------------------------------------------------------------------

def write_manifest(outdir, manifest):
    os.makedirs(outdir, exist_ok=True)
    with open(os.path.join(outdir, "manifest.json"), "w",
              encoding="utf-8") as f:
        json.dump(manifest, f, indent=2, ensure_ascii=False)
        f.write("\n")

    lines = []
    lines.append("Symbian installer manifest")
    lines.append("==========================")
    lines.append("format        : %s (%s)" % (manifest["format"],
                                             manifest["format_detail"]))
    lines.append("source size   : %d bytes" % manifest["file_size"])
    pkg = manifest.get("package") or {}
    if pkg:
        lines.append("package name  : %s" % (pkg.get("names") or ["?"])[0])
        lines.append("vendor        : %s" % pkg.get("vendor", "?"))
        lines.append("uid           : %#010x" % (pkg.get("uid") or 0))
        lines.append("version       : %s" % ".".join(
            str(x) for x in (pkg.get("version") or [])))
    if manifest.get("languages"):
        lines.append("languages     : %r" % (manifest["languages"],))
    sig = manifest.get("signature")
    if sig:
        lines.append("signature     : %d bytes @%#x sha1=%s"
                     % (sig["length"], sig["offset"], sig["sha1"][:16]))
    lines.append("")
    lines.append("%-8s %-10s %-9s %s" % ("size", "op/type", "hash", "path"))
    lines.append("-" * 100)
    for f in manifest["files"]:
        if not f.get("extracted"):
            path = (f["path"] or "(" + f["device_path"] + ")")
            lines.append("%-8s %-10s %-9s %s  [SKIPPED: %s]"
                         % ("-", "n/a", "-", path,
                            f.get("note", "no payload")))
            continue
        op = f.get("operation")
        if op is None:
            op = f.get("file_type_name", "?")
        else:
            op = {1: "install", 2: "run", 4: "text", 8: "null"}.get(op,
                                                                    str(op))
        lines.append("%-8d %-10s %-9s %s"
                     % (f["size"], op, (f.get("sha1") or "")[:8], f["path"]))
    lines.append("")
    s = manifest["summary"]
    lines.append("files: %d extracted, %d skipped, %d bytes"
                 % (s["extracted"], s["skipped"], s["extracted_bytes"]))
    if s.get("sizes_ok") is False:
        lines.append("WARNING: at least one extracted size did not match the "
                     "declared size (see parse.log)")
    if s.get("hashes_ok") is False:
        lines.append("WARNING: at least one SHA-1 hash did not match (see "
                     "parse.log)")
    with open(os.path.join(outdir, "manifest.txt"), "w",
              encoding="utf-8") as f:
        f.write("\n".join(lines) + "\n")


def detect_format(data):
    if len(data) < 16:
        raise SisError("file too short to be a SIS installer")
    uid1, uid2, uid3 = struct.unpack_from("<3I", data, 0)
    if uid1 == SISX_UID:
        return "sisx"
    if uid2 in (LEGACY_UID_NARROW, LEGACY_UID_UNICODE) and \
            uid3 == LEGACY_UID_VALUE:
        return "legacy"
    raise SisError("unrecognised installer signature: %08x %08x %08x"
                   % (uid1, uid2, uid3))


def main(argv=None):
    ap = argparse.ArgumentParser(
        description="Extract Symbian SIS (v2 legacy) and SISX (v3) installers.")
    ap.add_argument("installer", help="path to the .sis/.sisx file")
    ap.add_argument("outdir", help="output directory")
    ap.add_argument("-v", "--verbose", action="store_true",
                    help="print the parsed header/field tree")
    args = ap.parse_args(argv)

    with open(args.installer, "rb") as f:
        data = f.read()

    diag = Diagnostics()
    outdir = os.path.abspath(args.outdir)
    files_dir = os.path.join(outdir, "files")
    os.makedirs(files_dir, exist_ok=True)

    print("Input : %s (%d bytes)" % (args.installer, len(data)))
    kind = detect_format(data)
    print("Format: %s" % ("SISX (Symbian OS 9.x)" if kind == "sisx"
                          else "SIS (legacy SIS v2)"))
    print("Output: %s" % outdir)

    try:
        if kind == "sisx":
            parse_sisx.path = args.installer
            manifest = parse_sisx(data, files_dir, diag, args.verbose)
        else:
            manifest = parse_legacy(data, files_dir, diag, args.verbose)
    except SisError as e:
        diag.add("FATAL: %s" % e)
        diag.save(os.path.join(outdir, "parse.log"))
        print("error: %s" % e, file=sys.stderr)
        return 1

    manifest["source_file"] = os.path.basename(args.installer)
    manifest["diagnostics"] = diag.lines
    write_manifest(outdir, manifest)
    diag.save(os.path.join(outdir, "parse.log"))

    s = manifest["summary"]
    print("Done  : %d file(s) extracted, %d skipped, %d bytes"
          % (s["extracted"], s["skipped"], s["extracted_bytes"]))
    if s.get("sizes_ok") is False:
        print("WARNING: declared/extracted size mismatch (see parse.log)")
    if s.get("hashes_ok") is False:
        print("WARNING: SHA-1 mismatch (see parse.log)")
    return 0


if __name__ == "__main__":
    sys.exit(main())
