import os
import struct
import sys

sys.path.insert(0, r"W:\repos\snakeS-decomp\tools")
sys.path.insert(0, r"W:\repos\snakeS-decomp\tools\pylib")
import capstone
from capstone import arm as A
from e32 import E32Image

MD = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
MD.detail = True

p = sys.argv[1]
img = E32Image(p)
for va in [0x100011CC, 0x100011B0, 0x10000C98]:
    fo = img.fileoff(va)
    ins = next(MD.disasm(img.code[fo - 0x7C:fo - 0x7C + 4], va), None)
    print("ins @%08X %s %s operands=%d" % (va, ins.mnemonic, ins.op_str, len(ins.operands)))
    for i, o in enumerate(ins.operands):
        print("   op%d type=%d reg=%s imm=%s mem.base=%s mem.disp=%s" % (
            i, o.type, getattr(o, "reg", None),
            getattr(o, "imm", None),
            o.mem.base if o.type == A.ARM_OP_MEM else None,
            o.mem.disp if o.type == A.ARM_OP_MEM else None))
        if o.type == A.ARM_OP_MEM:
            tgt = va + 8 + o.mem.disp
            print("      -> tgt VA %08X file %08X val %08X" % (tgt, img.fileoff(tgt), struct.unpack_from("<I", img.code, img.fileoff(tgt) - 0x7C)[0]))
