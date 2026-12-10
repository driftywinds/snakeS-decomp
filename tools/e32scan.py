"""Dump E32 header words + candidate table boundaries for every binary in the tree."""
import glob
import struct
import sys
import os

root = sys.argv[1] if len(sys.argv) > 1 else r"W:\repos\snakeS-decomp\raw"
files = []
for ext in ("*.app", "*.dll", "*.exe", "*.mdl", "*.app"):
    files += glob.glob(os.path.join(root, "**", ext), recursive=True)
files = sorted(set(files))

for p in files:
    d = open(p, "rb").read()
    if d[:4] != b"\x79\x00\x00\x10":  # 0x10000079 UID1 = executable
        print("%-28s NOT E32 (magic %s)" % (os.path.basename(p), d[:4].hex()))
        continue
    w = lambda o: struct.unpack_from("<I", d, o)[0]
    print("%-28s size=0x%06X uid3=%08X hdr=%08X filesz=%08X ver=%08X comp=%08X"
          % (os.path.basename(p), len(d), w(8), w(0x14), w(0x18), w(0x1C), w(0x20)))
    print("   0x24=%08X 0x28=%08X 0x2C=%08X 0x30=%08X 0x34=%08X 0x38=%08X"
          % (w(0x24), w(0x28), w(0x2C), w(0x30), w(0x34), w(0x38)))
    print("   0x3C=%08X 0x40=%08X 0x44=%08X 0x48=%08X 0x4C=%08X 0x50=%08X"
          % (w(0x3C), w(0x40), w(0x44), w(0x48), w(0x4C), w(0x50)))
    print("   0x54=%08X 0x58=%08X 0x5C=%08X 0x60=%08X 0x64=%08X 0x68=%08X"
          % (w(0x54), w(0x58), w(0x5C), w(0x60), w(0x64), w(0x68)))
    print("   0x6C=%08X 0x70=%08X 0x74=%08X 0x78=%08X 0x7C=%s"
          % (w(0x6C), w(0x70), w(0x74), w(0x78), d[0x7C:0x84].hex()))
    code = 0x7C
    cs = w(0x30)
    if code + cs + w(0x34) <= len(d):
        print("   code 0x%X..0x%X  data 0x%X..0x%X  importTable@0x%X (u32=%08X next=%08X)"
              % (code, code + cs, code + cs, code + cs + w(0x34), w(0x6C), w(w(0x6C)) if w(0x6C) + 4 <= len(d) else 0, w(w(0x6C) + 4) if w(0x6C) + 8 <= len(d) else 0))
