"""Quick E32 header probe: dump header words + code start."""
import struct
import sys
import os

p = sys.argv[1]
d = open(p, "rb").read()
print("file", os.path.basename(p), "size", len(d), hex(len(d)))
for off in range(0, 0x100, 4):
    v = struct.unpack_from("<I", d, off)[0]
    print("  %04X: %08X  %d" % (off, v, v))
print("--- code start candidates")
for base in (0x1000, 0x2000, 0x10000):
    print("  @%X" % base, d[base:base + 32].hex())
