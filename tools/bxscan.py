import struct
import sys

sys.path.insert(0, r"W:\repos\snakeS-decomp\tools")
sys.path.insert(0, r"W:\repos\snakeS-decomp\tools\pylib")
import capstone
from e32 import E32Image

MD = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
img = E32Image(sys.argv[1])
code = img.code
base = img.base

# find words blx reg / bx reg, print a window
words = [struct.unpack_from("<I", code, i)[0] for i in range(0, len(code) - 3, 4)]
hits = [i for i, w in enumerate(words) if (w & 0x0FFFFFF0) == 0x012FFF30]
print("bx/blx reg count:", len(hits))
for h in hits[:12]:
    va = base + 4 * h
    print("---- around %08X" % va)
    for j in range(max(0, h - 6), min(len(words), h + 3)):
        ins = next(MD.disasm(code[4 * j:4 * j + 4], base + 4 * j), None)
        mark = " <<<" if j == h else ""
        if ins:
            print("  %08X  %-7s %s%s" % (base + 4 * j, ins.mnemonic, ins.op_str, mark))
