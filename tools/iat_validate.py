import struct
import sys

sys.path.insert(0, r"W:\repos\snakeS-decomp\tools")
from e32 import E32Image

img = E32Image(sys.argv[1])
flat = []
for name, ords in img.imports:
    for o in ords:
        flat.append((name, o))
print("flattened imports:", len(flat))
iat = img.u32(0x60)
print("iat_offset (hdr 0x60): 0x%X" % iat)
ok = bad = 0
end = None
for i, (name, o) in enumerate(flat):
    va = img.base + iat + 4 * i
    if not img.in_code(va):
        print("slot %d outside code: %08X" % (i, va))
        break
    fo = img.fileoff(va)
    v = struct.unpack_from("<I", img.code, fo - img.code_start)[0]
    if v == o:
        ok += 1
    else:
        bad += 1
        if bad <= 6:
            print("  MISMATCH slot %d (%s ord %d) = %08X" % (i, name, o, v))
print("match=%d mismatch=%d" % (ok, bad))
print("iat end VA: %08X  code end: %08X" % (img.base + iat + 4 * len(flat), img.base + img.code_size))
