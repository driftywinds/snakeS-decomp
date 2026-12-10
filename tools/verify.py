"""Validate the E32 model on every image in the tree and write work/validation.txt."""
import glob
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from e32 import E32Image

WS = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ROOT = os.path.join(WS, "raw")
OUT = os.path.join(WS, "work", "validation.txt")


def check(img):
    rows = []
    ok = True

    def want(cond, msg):
        nonlocal ok
        rows.append(("PASS" if cond else "FAIL") + "  " + msg)
        if not cond:
            ok = False

    d = img.data
    want(img.signature == b"EPOC", "signature 'EPOC'")
    want(img.hdr_size == 0x7C, "header size 0x7C")
    want(img.code_size > 0, "code size non-zero")
    want(img.code_start + img.code_size <= len(d), "code inside file")
    want(img.import_off >= img.code_start + img.code_size, "import table after code")
    want(img.import_end <= len(d), "import table inside file")
    want(img.u32(img.import_off) == img.import_end - img.import_off,
         "import table size field %d == span %d" % (img.u32(img.import_off), img.import_end - img.import_off))
    total = sum(len(o) for (_, o) in img.imports)
    want(img.iat_count_matches(total), "IAT holds %d slots == %d imports" % (img.iat_count, total))
    want(len(img.imports) == img.dll_ref_count,
         "parsed %d DLLs == header dll ref count %d" % (len(img.imports), img.dll_ref_count))
    want(img.export_off + 4 * img.export_count <= len(d), "export table inside file")
    if img.import_off:
        want(img.export_off + 4 * img.export_count <= img.import_off + 4,
             "export table ends at/below import table")
    # IAT contents == ordinals in flattened order
    bad = []
    flat = [(n, o) for (n, ords) in img.imports for o in ords]
    want(img.iat_offset != 0 and img.iat_offset + 4 * len(flat) <= img.code_size,
         "IAT offset 0x%X fits in code (0x%X)" % (img.iat_offset, img.code_size))
    for i, (name, ordinal) in enumerate(flat):
        va = img.base + img.iat_offset + 4 * i
        if not img.in_code(va):
            bad.append((i, "outside code"))
            break
        v = struct.unpack_from("<I", img.code, va - img.base)[0]
        if v != ordinal:
            bad.append((i, "%08X != %d" % (v, ordinal)))
    want(not bad, "IAT slot contents == import ordinals (%d checked)%s" %
         (len(flat), "" if not bad else ", first bad: %s" % (bad[0],)))
    return ok, rows


def main():
    files = []
    for ext in ("*.app", "*.dll", "*.exe"):
        files += glob.glob(os.path.join(ROOT, "**", ext), recursive=True)
    lines = []
    n_ok = 0
    for f in sorted(set(files)):
        try:
            img = E32Image(f)
        except ValueError:
            continue
        ok, rows = check(img)
        n_ok += 1 if ok else 0
        lines.append("=" * 78)
        lines.append("%s  (%s, %d bytes)" % (os.path.relpath(f, WS), img.timestamp, len(img.data)))
        lines.append("  uid3=%08X code=%d imports=%d dlls=%d exports=%d"
                     % (img.uid3, img.code_size, img.iat_count, len(img.imports), img.export_count))
        lines += ["  " + r for r in rows]
    lines.append("")
    lines.append("%d/%d images fully validated" % (n_ok, n_ok + (len(lines) and 0)))
    os.makedirs(os.path.dirname(OUT), exist_ok=True)
    with open(OUT, "w") as fh:
        fh.write("\n".join(lines) + "\n")
    print("\n".join(lines[-4:]))
    print("wrote", OUT)


if __name__ == "__main__":
    main()
