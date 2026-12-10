"""ARM disassembly helpers (capstone) + Symbian import-call (IAT) discovery."""
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), "tools", "pylib"))

import capstone  # noqa: E402

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from e32 import E32Image  # noqa: E402


MD = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
MD.detail = True


def disasm(img, va, count=20):
    off = img.fileoff(va)
    out = []
    for ins in MD.disasm(img.code[off - img.code_start:off - img.code_start + count * 4], va):
        out.append("%08X  %-8s %s" % (ins.address, ins.mnemonic, ins.op_str))
    return "\n".join(out)


def iat_scan(img):
    """Find LDR-const + BLX patterns and collect the literal pool targets."""
    from capstone.arm import ARM_OP_MEM, ARM_OP_REG, ARM_OP_IMM
    code = img.code
    base = img.base
    lits = {}
    n = len(code) // 4
    for i in range(n):
        va = base + 4 * i
        ins = next(MD.disasm(code[4 * i:4 * i + 4], va), None)
        if ins is None:
            continue
        if ins.mnemonic == "ldr" and len(ins.operands) == 2:
            dst, src = ins.operands
            if src.type == ARM_OP_MEM and src.mem.base == capstone.arm.ARM_REG_PC:
                tgt = va + 8 + src.mem.disp
                fo = img.fileoff(tgt)
                if 0 <= fo <= len(img.code) - 4:
                    val = struct.unpack_from("<I", code, fo - img.code_start)[0]
                    lits.setdefault(val, []).append(va)
    return lits


if __name__ == "__main__":
    img = E32Image(sys.argv[1])
    mode = sys.argv[2] if len(sys.argv) > 2 else "iat"
    if mode == "iat":
        lits = iat_scan(img)
        print("distinct literal values used as LDR-const operands:", len(lits))
        hot = sorted(lits.items(), key=lambda kv: -len(kv[1]))[:60]
        for val, sites in hot:
            print("  %08X  x%-3d  first sites: %s" % (val, len(sites), ", ".join("%08X" % s for s in sites[:5])))
    elif mode == "dis":
        va = int(sys.argv[3], 0)
        print(disasm(img, va, int(sys.argv[4]) if len(sys.argv) > 4 else 30))
