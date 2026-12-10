"""Coverage analysis + function-prologue candidates for E32 code.

Reads work/decompiled/<image>.functions.txt (Ghidra output), builds a coverage
bitmap over the code section and reports:
  * how many code bytes belong to a function
  * ARM prologue candidates (push {..,lr}) that are not inside any function

Writes work/analysis/<image>.candidates.txt (one hex address per line) for
ForceFuncs.java.
"""
import os
import re
import struct
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
WS = os.path.dirname(HERE)

sys.path.insert(0, HERE)
from e32 import E32Image


def main():
    image = sys.argv[1] if len(sys.argv) > 1 else "6r45_1"
    app = None
    for dirpath, _, names in os.walk(os.path.join(WS, "raw")):
        for n in names:
            if n.lower() == image.lower() + ".app" or n.lower() == image.lower() + ".dll":
                app = os.path.join(dirpath, n)
    if app is None:
        print("cannot find", image)
        return 1
    img = E32Image(app)
    code = img.code
    base = img.base
    n = len(code) // 4
    covered = bytearray(n)

    fn_file = os.path.join(WS, "work", "decompiled", image + ".functions.txt")
    funcs = []
    for line in open(fn_file):
        parts = line.split()
        if len(parts) < 3:
            continue
        va, size = int(parts[0], 16), int(parts[1])
        funcs.append((va, size))
        for i in range((va - base) // 4, min(n, (va - base + size + 3) // 4)):
            covered[i] = 1

    total = sum(covered)
    print("%-16s code=%d bytes, covered by %d functions = %d bytes (%.1f%%)"
          % (image, len(code), len(funcs), total * 4, 100.0 * total / n))

    cands = []
    for i in range(n):
        if covered[i]:
            continue
        w = struct.unpack_from("<I", code, 4 * i)[0]
        is_push_lr = (w & 0xFFFF0000) == 0xE92D0000 and (w & 0x4000) != 0
        is_movip_push = False
        if i + 1 < n and w == 0xE1A0C00D:
            w2 = struct.unpack_from("<I", code, 4 * (i + 1))[0]
            is_movip_push = (w2 & 0xFFFF0000) == 0xE92D0000
        if is_push_lr or is_movip_push:
            cands.append(base + 4 * i)

    print("uncovered words: %d, prologue candidates: %d" % (n - total, len(cands)))
    out = os.path.join(WS, "work", "analysis", image + ".candidates.txt")
    os.makedirs(os.path.dirname(out), exist_ok=True)
    with open(out, "w") as f:
        for va in cands:
            f.write("%08X\n" % va)
    print("wrote", out)
    return 0


if __name__ == "__main__":
    sys.exit(main())
