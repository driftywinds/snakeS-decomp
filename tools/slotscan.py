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
ins = [next(MD.disasm(code[4 * i:4 * i + 4], base + 4 * i), None) for i in range(n)]

sites = []
for i in range(n):
    x = ins[i]
    if x is None or x.mnemonic not in ("bx", "blx") or x.op_str not in ("ip", "r12"):
        continue
    for j in (i - 1, i - 2, i - 3):
        if j < 0:
            continue
        p = ins[j]
        if p and p.mnemonic == "ldr" and p.op_str.startswith("ip, [pc,"):
            off = int(p.op_str.split("#")[1].rstrip("]"), 0)
            tva = base + 4 * j + 8 + off
            fo = img.fileoff(tva)
            slot = struct.unpack_from("<I", code, fo - 0x7C)[0]
            sites.append((base + 4 * i, tva, slot))
            break

print("sites:", len(sites))
slots = sorted(set(s[1] for s in sites))
print("distinct slots:", len(slots), "range %08X..%08X" % (slots[0], slots[-1]))
contig = all(slots[i + 1] - slots[i] == 4 for i in range(len(slots) - 1))
print("contiguous:", contig)
vals = [struct.unpack_from("<I", code, img.fileoff(s) - 0x7C)[0] for s in slots]
kinds = Counter()
for v in vals:
    if v < 0x10000:
        kinds["ordinal"] += 1
    elif base <= v < base + img.code_size:
        kinds["code"] += 1
    else:
        kinds["other"] += 1
print("slot value kinds:", dict(kinds))
print("first 8 slots:", "".join(" %08X" % v for v in vals[:8]))
print("last 8 slots:", "".join(" %08X" % v for v in vals[-8:]))
for site, slot, val in sites[:6]:
    print("  site %08X -> slot %08X = %08X" % (site, slot, val))
    for k in range(-2, 2):
        a = site + 4 * k
        fo = img.fileoff(a)
        q = next(MD.disasm(code[fo - 0x7C:fo - 0x7C + 4], a), None)
        if q:
            print("      %08X %-7s %s" % (a, q.mnemonic, q.op_str))
