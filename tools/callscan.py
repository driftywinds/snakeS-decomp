import struct
import sys
from collections import Counter

sys.path.insert(0, r"W:\repos\snakeS-decomp\tools")
sys.path.insert(0, r"W:\repos\snakeS-decomp\tools\pylib")
import capstone
from capstone import arm as A
from e32 import E32Image

MD = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
MD.detail = True
img = E32Image(sys.argv[1])
code = img.code
base = img.base
n = len(code) // 4
ins = [None] * n
for i in range(n):
    ins[i] = next(MD.disasm(code[4 * i:4 * i + 4], base + 4 * i), None)

kinds = Counter()
lits = Counter()
for i in range(n):
    x = ins[i]
    if x is None:
        continue
    if x.mnemonic in ("bx", "blx"):
        kinds[x.mnemonic + " " + x.op_str] += 1
        if x.op_str in ("ip", "r12"):
            for j in (i - 1, i - 2, i - 3):
                if j < 0:
                    continue
                p = ins[j]
                if p and p.mnemonic == "ldr" and p.op_str.startswith(x.op_str + ", [pc,"):
                    off = int(p.op_str.split("#")[1].rstrip("]"), 0)
                    tva = base + 4 * j + 8 + off
                    fo = img.fileoff(tva)
                    if 0 <= fo <= len(code) - 4:
                        lits[struct.unpack_from("<I", code, fo - 0x7C)[0]] += 1
                    break
print("bx/blx forms:", kinds.most_common(12))
print("resolved literals:", len(lits))
for v, c in lits.most_common(25):
    print("   %08X x%d" % (v, c))
