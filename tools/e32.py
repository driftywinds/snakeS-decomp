"""EPOC/Symbian E32 image parser (Symbian 6.x / S60 1st ed layout).

Structure validated against all 13 binaries shipped with N-Gage "Snakes"
(6r45.app, 6r45_1.app and the 8 DLLs) and the SIS payloads:

    0x00 u32 uid1            0x10000079 = executable
    0x04 u32 uid2            0x100039CE = app / 0x1000008D = dll
    0x08 u32 uid3            module uid
    0x0C u32 checksum
    0x10 char[4] "EPOC"
    0x14 u32 (0x2000, constant in this toolchain)
    0x18 u32 image hash
    0x1C u32 (0)
    0x20 u32 toolchain version  (e.g. 0x00B50001)
    0x24 u64 build timestamp (Symbian TTime, microseconds since year 0)
    0x2C u32 (0x01000003 app / 0x00000003 dll)
    0x30 u32 code size
    0x34 u32 data size             (0 -> data lives in bss/relocated area)
    0x38 u32 heap min
    0x3C u32 heap max
    0x40 u32 stack size
    0x44 u32 (0)
    0x48 u32 (0)
    0x4C u32 code base            (0x10000000)
    0x50 u32 (0)
    0x54 u32 dll ref count
    0x58 u32 export table offset  (array of u32 code offsets)
    0x5C u32 export count
    0x60 u32 code relocation table offset
    0x64 u32 header size (0x7C)
    0x68 u32 (0)
    0x6C u32 import table offset
    0x70 u32 import table end
    0x74 u32 (0)
    0x78 u32 0x15E (constant)
    0x7C..   code (first instruction is a B to the entry point)

Import table (at 0x6C):
    u32 total_size
    then per DLL:  u32 name_offset (from table start), u32 count, u32 ordinals[count]
    then the DLL name block (NUL separated, e.g. "EUSER[100039e5].DLL")

After the import table the image carries a code-relocation section
({u32 size, u32 offset, u32 count} + delta/16-bit address lists) which the
Symbian loader uses to relocate absolute literals.
"""

import datetime
import os
import re
import struct

SYMBIAN_EPOCH = datetime.datetime(1, 1, 1)


class E32Image(object):
    def __init__(self, path=None, data=None):
        self.path = path
        if data is None:
            data = open(path, "rb").read()
        self.data = data
        self.parse_header()
        self.parse_imports()
        self.parse_exports()

    # ---------------------------------------------------------------- header
    def u32(self, off):
        return struct.unpack_from("<I", self.data, off)[0]

    def parse_header(self):
        d = self.data
        if d[:4] != b"\x79\x00\x00\x10":
            raise ValueError("not an E32 image: %s" % d[:4].hex())
        self.uid1 = self.u32(0x00)
        self.uid2 = self.u32(0x04)
        self.uid3 = self.u32(0x08)
        self.checksum = self.u32(0x0C)
        self.signature = d[0x10:0x14]
        self.hdr_field14 = self.u32(0x14)
        self.image_hash = self.u32(0x18)
        self.field_1c = self.u32(0x1C)
        self.toolchain = self.u32(0x20)
        self.timestamp_raw = struct.unpack_from("<Q", d, 0x24)[0]
        self.field_2c = self.u32(0x2C)
        self.code_size = self.u32(0x30)
        self.data_size = self.u32(0x34)
        self.heap_min = self.u32(0x38)
        self.heap_max = self.u32(0x3C)
        self.stack_size = self.u32(0x40)
        self.base = self.u32(0x4C)
        self.dll_ref_count = self.u32(0x54)
        self.export_off = self.u32(0x58)
        self.export_count = self.u32(0x5C)
        self.iat_offset = self.u32(0x60)
        self.codereloc_off = self.u32(0x60)
        self.hdr_size = self.u32(0x64)
        self.import_off = self.u32(0x6C)
        self.import_end = self.u32(0x70)
        self.field_78 = self.u32(0x78)
        self.code_start = self.hdr_size
        self.code = d[self.code_start:self.code_start + self.code_size]
        self.trailer_off = self.import_end
        self.trailer = d[self.import_end:]

    @property
    def timestamp(self):
        us = self.timestamp_raw
        try:
            return SYMBIAN_EPOCH + datetime.timedelta(microseconds=us)
        except OverflowError:
            return None

    def va(self, fileoff):
        """Virtual address of a file offset inside the code section."""
        return self.base + (fileoff - self.code_start)

    def fileoff(self, va):
        return self.code_start + (va - self.base)

    @property
    def is_exe(self):
        return self.uid1 == 0x10000079

    @property
    def is_dll(self):
        return (self.uid2 & 0xFFFFF000) == 0x10000000 or self.uid2 == 0x1000008D

    def in_code(self, va):
        return self.base <= va < self.base + self.code_size

    # --------------------------------------------------------------- imports
    def parse_imports(self):
        self.imports = []          # list of (name, [ordinals])
        self.import_names = []
        d = self.data
        off = self.import_off
        if off == 0 or off + 8 > len(d):
            self.import_table_size = 0
            return
        size = self.u32(off)
        self.import_table_size = size
        p = off + 4
        while p + 8 <= off + size:
            name_off = self.u32(p)
            count = self.u32(p + 4)
            if name_off >= size or count > 4096 or p + 8 + 4 * count > off + size:
                break
            ords = [self.u32(p + 8 + 4 * i) for i in range(count)]
            name = self.cstr(off + name_off)
            self.imports.append((name, ords))
            p += 8 + 4 * count
        self.import_names = [n for (n, o) in self.imports]
        # flattened import slot order == IAT order used by the loader
        self.iat = []
        for name, ords in self.imports:
            for o in ords:
                self.iat.append((name, o))

    def cstr(self, off):
        end = self.data.find(b"\x00", off)
        if end < 0:
            end = len(self.data)
        return self.data[off:end].decode("latin-1")

    def dll_uid(self, name):
        m = re.search(r"\[([0-9a-fA-F]{8})\]", name)
        return int(m.group(1), 16) if m else None

    def dll_base(self, name):
        return name.split("[")[0].upper()

    @property
    def iat_count(self):
        return sum(len(o) for (_, o) in self.imports)

    def iat_slot(self, index):
        """Virtual address of IAT slot `index` (== flattened import index)."""
        return self.base + self.iat_offset + 4 * index

    def iat_count_matches(self, total):
        return (self.iat_offset + 4 * total) <= self.code_start + self.code_size

    # --------------------------------------------------------------- exports
    def parse_exports(self):
        self.exports = []
        off = self.export_off
        for i in range(self.export_count):
            if off + 4 * i + 4 > len(self.data):
                break
            self.exports.append(self.u32(off + 4 * i))

    # -------------------------------------------------------------- relocations
    def parse_trailer(self):
        """Best effort parse of the post-import-image data (relocation info)."""
        t = self.trailer
        if len(t) < 12:
            return None
        size = struct.unpack_from("<I", t, 0)[0]
        a = struct.unpack_from("<I", t, 4)[0]
        b = struct.unpack_from("<I", t, 8)[0]
        return {"size": size, "field4": a, "field8": b, "raw_len": len(t)}


def load_tree(root):
    """Return all E32 images found below root."""
    out = []
    for dirpath, _, names in os.walk(root):
        for n in sorted(names):
            if n.lower().endswith((".app", ".dll", ".exe", ".mdl", ".prt")):
                p = os.path.join(dirpath, n)
                try:
                    out.append(E32Image(p))
                except ValueError:
                    pass
    return out


if __name__ == "__main__":
    import sys
    for p in sys.argv[1:]:
        img = E32Image(p)
        print("==", os.path.basename(p), hex(len(img.data)))
        print("  uid3=%08X code=%d data=%d base=%08X entry_off=%08X ts=%s"
              % (img.uid3, img.code_size, img.data_size, img.base,
                 img.exports[0] if img.exports else 0, img.timestamp))
        for name, ords in img.imports:
            print("   %-36s %3d ords: %s" % (name, len(ords), ", ".join("%d" % o for o in ords[:12]) + (" ..." if len(ords) > 12 else "")))
