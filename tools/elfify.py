"""Convert a Symbian E32 image into a 32-bit ARM ELF file for Ghidra/objdump.

The ELF mirrors the runtime layout of the image:

    .text    at the image code base (0x10000000) - code, literal pools, the
             per-import PLT stubs, the IAT and the export table, exactly as
             they appear in the file.
    .extern  at 0x10300000 - one 8-byte placeholder function (`bx lr; bx lr`)
             per imported function, named after its DLL and ordinal.  The IAT
             slots in .text are rewritten to point at these placeholders so
             that the decompiler renders imports by name.

Every imported call in Symbian 6.x code goes through a 12-byte stub:

        ldr ip, [pc, #4]      ; ip = &iat_slot
        ldr ip, [ip]          ; ip = *iat_slot  (ordinal in the file; the
        bx  ip                ;      loader replaces it with the address)
        .word &iat_slot

so the IAT slot contents in the file are ordinals, which validate 1:1 against
the flattened import table (checked for every shipped binary).
"""

import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from e32 import E32Image

EXTERN_BASE = 0x10300000

# ---------------------------------------------------------------- ELF helpers
STT_NOTYPE, STT_OBJECT, STT_FUNC, STT_SECTION, STT_FILE = 0, 1, 2, 3, 4
STB_LOCAL, STB_GLOBAL = 0, 1
SHT_NULL, SHT_PROGBITS, SHT_SYMTAB, SHT_STRTAB = 0, 1, 2, 3
SHF_WRITE, SHF_ALLOC, SHF_EXECINSTR = 1, 2, 4
PT_LOAD = 1


class Strtab(object):
    def __init__(self):
        self.buf = b"\x00"

    def add(self, s):
        off = len(self.buf)
        self.buf += s.encode() + b"\x00"
        return off


def align(v, a):
    return (v + a - 1) & ~(a - 1)


def build_elf(img, out_path, extra_funcs=()):
    code = bytearray(img.code)
    base = img.base
    iat_off = img.u32(0x60)
    flat = [(n, o) for (n, ords) in img.imports for o in ords]
    n_imp = len(flat)

    # --- patch the IAT slots so they point at named placeholder functions
    thunk_bytes = bytearray()
    imp_syms = []
    for i, (dll, ordv) in enumerate(flat):
        va = base + iat_off + 4 * i
        if not (base <= va < base + len(code)):
            raise ValueError("IAT slot outside code at index %d" % i)
        fo = va - base
        tva = EXTERN_BASE + 8 * i
        struct.pack_into("<I", code, fo, tva)
        thunk_bytes += struct.pack("<II", 0xE12FFF1E, 0xE12FFF1E)  # bx lr; bx lr
        sym = "%s_%d" % (img.dll_base(dll), ordv)
        imp_syms.append((sym, tva, 8))

    # --- symbols
    strtab = Strtab()
    syms = []            # list of (name_off, value, size, info, other, shndx)
    syms.append((0, 0, 0, 0, 0, 0))              # null symbol
    for shndx, secname in ((1, ".text"), (2, ".extern")):
        syms.append((strtab.add(secname), 0, 0, (STB_LOCAL << 4) | STT_SECTION, 0, shndx))
    syms.append((strtab.add(os.path.basename(out_path)), 0, 0, (STB_LOCAL << 4) | STT_FILE, 0, 0xFFF1))

    entry_va = None
    if img.exports:
        entry_va = base + img.exports[0]
        syms.append((strtab.add("E32Main"), entry_va, 0, (STB_GLOBAL << 4) | STT_FUNC, 0, 1))
    for sym, va, size in imp_syms:
        syms.append((strtab.add(sym), va, size, (STB_GLOBAL << 4) | STT_FUNC, 0, 2))
    for name, va in extra_funcs:
        syms.append((strtab.add(name), va, 0, (STB_GLOBAL << 4) | STT_FUNC, 0, 1))

    # --- layout
    ehsize, phentsize, shentsize = 52, 32, 40
    off_text = 0x1000
    off_ext = align(off_text + len(code), 0x1000)
    off_sym = align(off_ext + len(thunk_bytes), 4)
    off_str = off_sym + 16 * len(syms)
    off_shstr = off_str + len(strtab.buf)

    shstr = Strtab()
    name_text = shstr.add(".text")
    name_ext = shstr.add(".extern")
    name_sym = shstr.add(".symtab")
    name_str = shstr.add(".strtab")
    name_shstr = shstr.add(".shstrtab")
    off_sh = align(off_shstr + len(shstr.buf), 4)

    e = bytearray()
    e += b"\x7fELF" + bytes([1, 1, 1, 0]) + b"\x00" * 8      # e_ident
    e += struct.pack("<HHIIIIIHHHHHH",
                     2, 40, 1, entry_va or base, ehsize, off_sh, 0x05000000,
                     ehsize, phentsize, 2, shentsize, 6, 5)
    assert len(e) == 52

    # program headers
    e += struct.pack("<IIIIIIII", PT_LOAD, off_text, base, base, len(code), len(code), 5, 4)
    e += struct.pack("<IIIIIIII", PT_LOAD, off_ext, EXTERN_BASE, EXTERN_BASE,
                     len(thunk_bytes), len(thunk_bytes), 5, 4)

    # .text
    e += b"\x00" * (off_text - len(e))
    e += bytes(code)

    # .extern
    e += b"\x00" * (off_ext - len(e))
    e += bytes(thunk_bytes)

    # .symtab
    e += b"\x00" * (off_sym - len(e))
    for (n, v, size, info, other, shndx) in syms:
        e += struct.pack("<IIIBBH", n, v, size, info, other, shndx)

    # .strtab / .shstrtab
    e += strtab.buf
    e += shstr.buf
    e += b"\x00" * (off_sh - len(e))

    # section headers
    e += struct.pack("<IIIIIIIIII", 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)
    e += struct.pack("<IIIIIIIIII", name_text, SHT_PROGBITS, SHF_ALLOC | SHF_EXECINSTR,
                     base, off_text, len(code), 0, 0, 4, 0)
    e += struct.pack("<IIIIIIIIII", name_ext, SHT_PROGBITS, SHF_ALLOC | SHF_EXECINSTR,
                     EXTERN_BASE, off_ext, len(thunk_bytes), 0, 0, 4, 0)
    e += struct.pack("<IIIIIIIIII", name_sym, SHT_SYMTAB, 0, 0, off_sym,
                     16 * len(syms), 4, 1, 4, 16)
    e += struct.pack("<IIIIIIIIII", name_str, SHT_STRTAB, 0, 0, off_str, len(strtab.buf), 0, 0, 1, 0)
    e += struct.pack("<IIIIIIIIII", name_shstr, SHT_STRTAB, 0, 0, off_shstr, len(shstr.buf), 0, 0, 1, 0)

    with open(out_path, "wb") as f:
        f.write(bytes(e))
    return out_path, len(flat)


def main():
    import glob
    src = sys.argv[1]
    outdir = sys.argv[2] if len(sys.argv) > 2 else os.path.join(os.path.dirname(src), "elf")
    os.makedirs(outdir, exist_ok=True)
    files = []
    if os.path.isdir(src):
        for ext in ("*.app", "*.dll", "*.exe"):
            files += glob.glob(os.path.join(src, "**", ext), recursive=True)
    else:
        files = [src]
    for f in sorted(set(files)):
        try:
            img = E32Image(f)
        except ValueError:
            continue
        name = os.path.splitext(os.path.basename(f))[0]
        out = os.path.join(outdir, name + ".elf")
        p, n = build_elf(img, out)
        print("%-22s -> %s  (%d imports, %d bytes code)" % (name, os.path.basename(out), n, img.code_size))


if __name__ == "__main__":
    main()
