import os
import struct
import sys
from collections import Counter

sys.path.insert(0, r"W:\repos\snakeS-decomp\tools")
sys.path.insert(0, r"W:\repos\snakeS-decomp\tools\pylib")
import capstone
from e32 import E32Image

MD = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)

img = E32Image(sys.argv[1])
code = img.code
base = img.base
tgt = Counter()
for i in range(len(code) // 4):
    va = base + 4 * i
    ins = next(MD.disasm(code[4 * i:4 * i + 4], va), None)
    if ins is None:
        continue
    if ins.mnemonic in ("bl", "b") and ins.op_str.startswith("#0x"):
        t = int(ins.op_str[1:], 16)
        if ins.mnemonic == "bl":
            tgt[t] += 1
print("BL targets:", len(tgt), "total calls:", sum(tgt.values()))
print("--- targets in last 0x1400 bytes of code")
lo = base + img.code_size - 0x1400
for t in sorted(tgt):
    if t >= lo:
        print("  %08X  x%d" % (t, tgt[t]))
print("--- top 15 called")
for t, c in tgt.most_common(15):
    print("  %08X  x%d" % (t, c))
