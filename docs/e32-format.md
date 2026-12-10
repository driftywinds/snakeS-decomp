# EPOC E32 image format (Symbian 6.x / S60 1st edition)

This is the format of the executables and DLLs shipped with N-Gage *Snakes*
(`6r45.app`, `6r45_1.app`, and the eight support DLLs). Everything below was
derived from those files and is verified on all of them by
`tools/verify.py` (see `work/validation.txt`). Where a field is not
understood, it is marked *unknown* together with the observed value.

## Why the layout matters for porting

The image is a flat, position-linked ARM blob: the code is linked for the
virtual address `0x10000000`, has **no** writable data section of its own
(`iDataSize == 0` — all mutable state is allocated at load time), and every
call into another Symbian DLL goes through a 12-byte PLT stub plus a 4-byte
IAT slot whose initial content is the **import ordinal**. Reconstructing
these three structures (code base, stubs, IAT) is enough to load the image in
a disassembler/decompiler, which is what `tools/elfify.py` does.

## Header (124 bytes, `iHeaderSize`)

All integers are little-endian `TUint32` unless stated otherwise.

| Offset | Field | Value in Snakes | Meaning |
|-------:|-------|-----------------|---------|
| `0x00` | `iUid1` | `0x10000079` | UID1: "executable" (E32ImageFile) |
| `0x04` | `iUid2` | `0x100039CE` (app) / `0x1000008D` (dll) | UID2: module type |
| `0x08` | `iUid3` | e.g. `0x101FD3DB` (engine) | UID3: module identity |
| `0x0C` | `iCheckSum` | varies | image checksum (see below) |
| `0x10` | `iSignature` | `"EPOC"` | format signature |
| `0x14` | *unknown* | `0x00002000` | constant in every image here |
| `0x18` | `iImageHash` | varies | hash over the image body |
| `0x1C` | *unknown* | `0` | |
| `0x20` | `iToolsVersion` | `0x00B50001` / `0x00AF0001` | toolchain build id (`0xB5`=181, `0xAF`=175) |
| `0x24` | `iTimeStamp` | 64-bit | Symbian `TTime`: **microseconds since 1 Jan year 0** (little-endian u64) |
| `0x2C` | *unknown* | `0x01000003` (app) / `0x00000003` (dll) | module version 1.0(3) |
| `0x30` | `iCodeSize` | `0x0009D068` | size of the code section |
| `0x34` | `iDataSize` | `0` | size of the initialised data section |
| `0x38` | `iHeapSizeMin` | `0x1000` | minimum heap, bytes |
| `0x3C` | `iHeapSizeMax` | `0x100000` | maximum heap, bytes |
| `0x40` | `iStackSize` | `0x2000` | stack, bytes |
| `0x44` | *unknown* | `0` | |
| `0x48` | *unknown* | `0` | |
| `0x4C` | `iCodeBase` | `0x10000000` | virtual address the code is linked for |
| `0x50` | *unknown* | `0` | |
| `0x54` | `iDllRefCount` | e.g. `31` | number of imported DLLs |
| `0x58` | `iExportDirOffset` | e.g. `0x0009D0E0` | export address table offset |
| `0x5C` | `iExportDirCount` | e.g. `1` | number of exports |
| `0x60` | `iIatOffset` | e.g. `0x0009C708` | **import address table** offset |
| `0x64` | `iHeaderSize` | `0x7C` | size of this header; code starts here |
| `0x68` | *unknown* | `0` | |
| `0x6C` | `iImportDirOffset` | e.g. `0x0009D0E4` | import table (names+ordinals) offset |
| `0x70` | `iImportDirEnd` | e.g. `0x0009DDDC` | one past the import table |
| `0x74` | *unknown* | `0` | |
| `0x78` | *unknown* | `0x15E` | constant in every image here |

Consistency invariants (all verified):

```
0x7C + iCodeSize == iIatOffset + 4 * iImportCount   (IAT sits at the end of the code section)
iImportDirOffset + u32[iImportDirOffset] == iImportDirEnd
iExportDirOffset + 4 * iExportDirCount == iIatOffset   (engine)  /  <= iIatOffset
iHeaderSize == 0x7C
```

### `iTimeStamp` decoding

```
ts = datetime(1,1,1) + timedelta(microseconds = iTimeStamp)
engine 0x00E0CB0C7722C380 -> 2006-01-23 21:39:42
gamecomms.dll              -> 2005-08-31 07:24:46
```
(The engine build is a 2006 re-spin of a 2003/2004 game, which matches the
`v0219` release label.)

## Code section

`iHeaderSize .. iHeaderSize + iCodeSize` is raw ARM code (ARMv5, little
endian) linked at `iCodeBase`. Bytes are executable *and* writable at load
time on Symbian 6.x, which is why the IAT slots and the code-relocation
entries can live inside the code section.

The first instruction is `B <entry point>`. The image's only export (for the
engine) is `iExportDir[0] == 0x0008A1E8`, i.e. `0x1008A1E8`, the analogue of
`NewApplication`.

The tail of the code section, between the last "normal" function and the
export table, holds three linker-generated tables:

1. **PLT stubs** — one 12-byte stub per imported function:
   ```
   ldr ip, [pc, #4]     ; ip = &iat_slot
   ldr ip, [ip]         ; ip = *iat_slot
   bx  ip
   .word iat_slot_va
   ```
2. **IAT** — `iImportCount` 32-bit slots at `iIatOffset`, in the same order as
   the flattened import table. In the file each slot holds the **ordinal** of
   the imported function; the Symbian loader replaces it with the resolved
   address. This was verified slot-by-slot for all 13 binaries (e.g. 598/598
   matches for the engine).
3. **Export table** — `iExportDirCount` u32 code offsets at
   `iExportDirOffset` (engine: one entry, `0x8A1E8`).

## Import table (`iImportDirOffset`)

```
u32 total_size                       // bytes, including the name block
repeat for each imported DLL:
    u32 name_offset                  // relative to iImportDirOffset
    u32 count
    u32 ordinals[count]              // ascending
char name_block[...]                 // e.g. "EUSER[100039e5].DLL\0"
```

Names are uppercase DLL base names with the target UID in brackets (the same
notation `elf2e32`/`petran` use). The engine imports 598 functions from 31
DLLs; `gamecomms.dll` imports 205 from 12.

Note that the ordering of the concatenated ordinal arrays is authoritative:
slot *i* of the IAT corresponds to the *i-1*-th ordinal in this flattened
order. This gives every indirect call in the image a name.

## Trailer (after `iImportDirEnd`)

`iImportDirEnd .. EOF` is a relocation/metadata block that the loader uses to
fix up absolute addresses in the code and data. Observed structure (engine,
`0x9DDDC .. 0xA05A4`, 10184 bytes):

```
u32 size      // 0x27C0 = 10176 (= block size - 8)
u32 field4    // 0x11B2
u32 field8    // 0
u32 count     // 0x2C
u16 offsets[] // strictly ascending, 16-bit code offsets, delta coded in runs
```
followed by further sub-tables (some of which contain `0x10000000`-based
absolute addresses). The exact encoding of each sub-table is not needed for
static analysis — the ELF export keeps the bytes in place — but it is
documented here as **partially decoded**: `size`, `field4`, `count` and the
ascending 16-bit offset runs are confirmed; the remaining sub-tables are
*unknown*.

## Checksums

`iCheckSum` at `0x0C` and `iImageHash` at `0x18` differ per file. The N-Gage
SIS installer verifies something equivalent; for RE purposes they only need
to be preserved byte-for-byte. Not reproduced here.

## Tooling

| Tool | Purpose |
|------|---------|
| `tools/e32.py` | parser for the whole structure above (header, imports, exports, IAT, trailer) |
| `tools/verify.py` | asserts every invariant on every image in the tree |
| `tools/elfify.py` | E32 → ELF32-ARM converter (code at `0x10000000`, named import thunks at `0x10300000`, IAT patched to point at them) |
| `tools/arm.py` | capstone-based disassembly helpers |
| `tools/ghidra_scripts/DumpDecomp.java` | Ghidra post-script that writes decompiled C, a function index and string/xref tables |
