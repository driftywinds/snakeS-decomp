"""Find code references to an address (literal-pool loads and branches) in an E32 image."""
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), "tools", "pylib"))
import capstone  # noqa: E402
from capstone import arm as A  # noqa: E402
from e32 import E32Image  # noqa: E402

MD = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
MD.detail = True


def build_index(img):
    n = len(img.code) // 4
    ins = [next(MD.disasm(img.code[4 * i:4 * i + 4], img.base + 4 * i), None) for i in range(n)]
    refs = {}
    for i, x in enumerate(ins):
        if x is None:
            continue
        for o in x.operands:
            if o.type == A.ARM_OP_MEM and o.mem.base == A.ARM_REG_PC:
                tgt = img.base + 4 * i + 8 + o.mem.disp
                fo = tgt - img.base
                if 0 <= fo <= len(img.code) - 4:
                    v = struct.unpack_from("<I", img.code, fo)[0]
                    refs.setdefault(v, []).append(img.base + 4 * i)
            elif o.type == A.ARM_OP_IMM and x.mnemonic in ("bl", "b", "add", "mov"):
                refs.setdefault(o.imm, []).append(img.base + 4 * i)
    return ins, refs


def show(img, ins, va, before=3, after=8):
    n = len(ins)
    i = (va - img.base) // 4
    for j in range(max(0, i - before), min(n, i + after)):
        x = ins[j]
        if x is None:
            continue
        mark = " <<<" if img.base + 4 * j == va else ""
        print("  %08X  %-7s %s%s" % (img.base + 4 * j, x.mnemonic, x.op_str, mark))


if __name__ == "__main__":
    img = E32Image(sys.argv[1])
    va = int(sys.argv[2], 0)
    ins, refs = build_index(img)
    sites = sorted(set(refs.get(va, [])))
    print("refs to %08X: %d" % (va, len(sites)))
    for s in sites[:6]:
        print("-- site %08X" % s)
        show(img, ins, s)
