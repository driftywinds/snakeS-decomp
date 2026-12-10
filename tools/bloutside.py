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
end = base + img.code_size
tgt = Counter()
for i in range(len(code) // 4):
    va = base + 4 * i
    ins = next(MD.disasm(code[4 * i:4 * i + 4], va), None)
    if ins is None:
        continue
    if ins.mnemonic == "bl" and ins.op_str.startswith("#0x"):
        tgt[int(ins.op_str[1:], 16)] += 1
outside = {t: c for t, c in tgt.items() if not (base <= t < end)}
print("distinct in-code targets:", len(tgt) - len(outside), " outside-code targets:", len(outside))
for t, c in sorted(outside.items())[:40]:
    print("  %08X x%d" % (t, c))
print("code range %08X..%08X" % (base, end))
