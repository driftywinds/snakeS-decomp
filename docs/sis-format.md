# Symbian SIS installer formats (from the two Snakes installers)

This document describes what was actually observed while writing
`tools/sis.py` and unpacking:

| input | size | format |
|---|---|---|
| `raw/Snakes_Symbian_EN_S60-3rd/Snakes (S60 3rd)(Maze).sis` | 963,964 B | SISX (Symbian OS 9.x, "SIS v3") |
| `raw/Snakes_N-Gage_.../system/apps/6r45_1/6r45.sis` | 41,495 B | legacy SIS v2 (Symbian 6.x/8.x) |

Both were fully parsed; every extracted payload was size-checked, and
where the container stores a hash it was verified.  The extractor
auto-detects the generation from the first 12 bytes:

```
u32 at 0x00 == 0x10201A7A                                  -> SISX
u32 at 0x04 in (0x10003A12, 0x1000006D) and u32 at 0x08
                    == 0x10000419                           -> legacy SIS v2
```

`0x10003A12` is the Unicode SIS marker UID, `0x1000006D` its narrow
counterpart (`KUidInstallAppUid1` / `...U` in Symbian's `instform.h`),
and `0x10000419` is `KUidInstallAppValue`.  SISX uses a single UID
(`0x10201A7A`) plus a UID checksum.

Usage:

```
python tools/sis.py <installer.sis> <outdir> [-v]
```

Outputs `<outdir>/files/` (tree reconstructed from the in-device paths),
`manifest.json`, `manifest.txt`, `parse.log`, plus `certs/*.der` and
`signature.bin` for signed legacy packages.

---

## 1. SISX (Symbian OS 9.x)

### 1.1 File header — 16 bytes

| offset | size | field | value in this file |
|---|---|---|---|
| 0x00 | u32 | UID1 (SISX) | `0x10201A7A` |
| 0x04 | u32 | UID2 (version / unused) | `0` |
| 0x08 | u32 | UID3 (package UID) | `0x2000730F` |
| 0x0C | u32 | UID checksum | `0xE1B4DB14` |

The UID checksum is reproducible: split the three UIDs into their odd
and even bytes, CRC-16/XMODEM (poly `0x1021`, init `0`) each stream, put
the odd-byte CRC in the high half and the even-byte CRC in the low half.
For this file that gives exactly `0xE1B4DB14`.

There is **no other file-level header**; the payload of the first field
starts at 0x10.  The bytes up to 0x44 that look like an extended header
are simply the first field plus its first sub-fields (see below).

### 1.2 First 0x100 bytes

```
0000  7a 1a 20 10 00 00 00 00 0f 73 00 20 14 db b4 e1  z. ......s. ....
0010  0c 00 00 00 64 b5 0e 00 22 00 00 00 02 00 00 00  ....d...".......
0020  c5 4b 00 00 23 00 00 00 02 00 00 00 6c c4 00 00  .K..#.......l...
0030  03 00 00 00 11 12 00 00 01 00 00 00 80 5a 00 00  .............Z..
0040  00 00 00 00 78 9c ed 9c 0b 5c 4c e9 ff c7 cf 5c  ....x....\L....\
0050  9a 6e ba a8 54 ba 4e 25 44 97 33 4d 53 8d 6e 74  .n..T.N%D.3MS.nt
...
```

Interpretation:

* `0x00..0x0F` header (above).
* `0x10`: field type `0x0C` = **SISContents**, length `0x000EB564` =
  963,940 = file size minus 24.  Its payload therefore runs from 0x18 to
  EOF.
* `0x18`: field type `0x22` (34, **SISControllerChecksum**), length 2,
  payload `0x4BC5`; 2 padding bytes.
* `0x24`: field type `0x23` (35, **SISDataChecksum**), length 2,
  payload `0xC46C`; 2 padding bytes.
* `0x30`: field type `0x03` (**SISCompressed**), length `0x1211` = 4625.
  Payload: `u32 algorithm = 1` (zlib), `u64 uncompressed = 0x5A80`
  (23,168), then a zlib stream.  The stream starts at 0x44, is 4613
  bytes long, ends at 0x1249 and is padded to 0x124C.
* `0x124C`: field type `0x1E` (30, **SISData**) containing all file
  payloads (see 1.5).

The "field" structure is used everywhere:

```
u32 fieldType
u32 payloadLength            ; if bit31 set: ((len & 0x7fffffff)<<32)|nextU32
payload[payloadLength]       ; padded with zeros to a multiple of 4
```

The header is 8 bytes (12 for the 64-bit length form) and is always
4-byte aligned, so the next field starts at
`payloadStart + payloadLength + ((-payloadLength) & 3)`.

**Arrays** (field type 2) are encoded differently: the payload begins
with one `u32` element type, followed by elements that each consist of a
`u32` length + payload + zero padding — the element type is *not*
repeated.  This matters for `SISData`/`SISDataUnit`/`SISFileData` and for
lists of strings/languages/file descriptions.

### 1.3 Field types observed / supported

| id | name | notes |
|---|---|---|
| 1 | SISString | payload is raw UTF-16LE (no terminator; may be empty) |
| 2 | SISArray | see above |
| 3 | SISCompressed | u32 algo (0=stored, 1=zlib), u64 uncompressed size, data |
| 4 | SISVersion | 3 × u32 major/minor/build |
| 6/7/8 | Date/Time/DateTime | three u16 (y,m,d) / (h,min,s), DateTime wraps both |
| 9 | SISUid | u32 |
| 11 | SISLanguage | u32 language id |
| 12 | SISContents | top level container |
| 13 | SISController | package metadata, itself compressed |
| 14 | SISInfo | uid, vendor, names, versions, timestamps |
| 15 | SISSupportedLanguages | array of SISLanguage |
| 16 | SISSupportedOptions | array (empty here) |
| 17 | SISPrerequisites | array of dependencies |
| 18 | SISDependency | uid + version range + names |
| 19/20 | SISProperties/Property | array (empty here) |
| 24 | SISFileDescription | one installed file |
| 25 | SISHash | u32 algorithm (1=SHA-1) + SISBlob |
| 28 | SISInstallBlock | 3 arrays: files, embedded SIS, IF blocks |
| 30 | SISData | container for payloads |
| 31 | SISDataUnit | container of SISFileData |
| 32 | SISFileData | wraps one SISCompressed |
| 34/35 | Controller/Data checksum | u16 |
| 37 | SISBlob | raw bytes |
| 39 | SISSignatureCertificateChain | present (2 fields in this file); not validated |
| 40 | SISDataIndex | u32 = index of this package's data unit (0) |
| 41 | SISCapabilities | raw capability bytes (4 here) |

### 1.4 The controller (package metadata + file table)

The 23,168-byte deflate stream at 0x44 unwraps to a field of type 13
(**SISController**, length 23,160) whose payload starts at +0x08.  Its
sub-fields in this file:

| offset in stream | field | length | content |
|---|---|---|---|
| 0x008 | 14 SISInfo | 1602 | see below |
| 0x654 | 16 SISSupportedOptions | 12 | empty array |
| 0x668 | 15 SISSupportedLanguages | 388 | 47 × SISLanguage |
| 0x7F4 | 17 SISPrerequisites | 1960 | 1 target device + 0 deps |
| 0xFA4 | 19 SISProperties | 12 | empty array |
| 0xFB8 | 28 SISInstallBlock | 16988 | 104 file descriptions |
| 0x521C | 39 SignatureCertificateChain | 1136 | signature chain #1 |
| 0x5694 | 39 SignatureCertificateChain | 984 | signature chain #2 |
| 0x5A74 | 40 SISDataIndex | 4 | 0 |

`SISInfo` payload (starts at 0x010): SISUid `0x2000730F`, SISString vendor
`Nokia`, SISArray of 47 package names (mostly `Snakes`, plus localized
spellings such as `贪吃蛇` and Arabic), SISArray of 47 vendor names,
SISVersion `1.0.0`, SISDateTime, then 2 raw bytes
`installType=0` (normal application) and `installFlags=0`.

`SISInstallBlock` holds three SISArrays: file descriptions (104),
embedded SIS controllers (0) and IF blocks (0).  Each file description
is an array element: `u32 length` + payload, so the first description
(element header at 0xFCC, payload at 0xFD0) is 140 bytes and the next
element starts at 0x105C — a 0x90 stride.  The payload layout (confirmed
byte-for-byte on this file) is:

```
SISString target          (0xFD0: len 44  -> "!:\sys\bin\6r45_1b.exe")
SISString mime            (0x1004: len 0)
SISCapabilities           (0x100C: len 4, optional, only EXE/DLL)
SISHash                   (0x1018: len 32)
    u32 algorithm = 1 (SHA-1)
    SISBlob               (0x1024: type 37, len 20 -> SHA-1 of the file)
u32 operation             (0x1040, 1 = install, 2 = run, 4 = text, 8 = null)
u32 operationOptions      (0x1044)
u64 compressedLength      (0x1048, byte length of the SISCompressed field)
u64 uncompressedLength    (0x1050)
u32 fileIndex             (0x1058, index into the flattened SISFileData list)
```

There is no source path in SISX (only the target/install path), and no
plain-text name table: names are strings inside each description.  The
description list is ordered by package line, and `fileIndex` matched the
payload order 1:1 in this package.

### 1.5 Payloads and hashes

`SISData` (field 30 at 0x124C) is nested exactly as:

```
SISData (30)                      0x124C len 0xEA328
  SISArray (2)                    0x1254 len 0xEA320, element type 31
    SISDataUnit (31) element      0x1260 len 0xEA318
      SISArray (2)                0x1264 len 0xEA310, element type 32
        SISFileData (32) element  0x1270 len 0x39BAC
          SISCompressed (3)       0x1274 len 0x39BA1
              algo=1, usize=0x3A03D, zlib at 0x1288 (236,437 B -> 237,629 B)
```

Every file is one zlib stream (algorithm 1).  The declared
`uncompressedLength` is also stored in `SISCompressed`; `fileIndex`
selects the payload.  The SHA-1 in each description is the SHA-1 of the
*uncompressed* file.

Verification: 104 descriptions, 104 payloads, **all 104 sizes and all 104
SHA-1 hashes matched**.  Extracted total 1,134,566 bytes.

Extracted inventory (grouped):

* `sys/bin/6r45_1b.exe` — 237,629 B.  Symbian E32 image:
  UID1 `0x1000007A` (E32ImageFile), UID2 `0x10000079`, UID3
  `0x2000730F` (package UID), `EPOC` magic at +0x10.
* `resource/apps/6r45_1b.mif` — 3,579 B
* `resource/apps/6r45_1b.mbm` — 5,154 B
* `resource/apps/6r45_1b.rNN` — 47 resource files (r01..r161 subset),
  7,154 – 9,722 B each
* `private/10003a3f/import/apps/6r45_1b_reg.rNN` — 47 registration
  resource files, 93 B each (identical content)
* `resource/apps/6r45-zz01.pakc` .. `zz05.pakc` — 13,256 / 57,632 /
  106,056 / 72,800 / 196,864 B

---

## 2. Legacy SIS v2 (N-Gage launcher)

The layout follows Symbian's `TInstInstallation` / `TInstFile` /
`TInstPackageLine` structures (see the open `makesis` sources,
`include/instform.h`).  All values little-endian, structures are packed
(no alignment padding), so many blocks start on odd/2-byte offsets.

### 2.1 Header — 0x64 (100) bytes

| off | type | field | value here |
|---|---|---|---|
| 0x00 | u32 | iThisUID.uid1 (application UID) | `0x101FD3F7` |
| 0x04 | u32 | iThisUID.uid2 (SIS type UID) | `0x10003A12` (Unicode) |
| 0x08 | u32 | iThisUID.uid3 | `0x10000419` |
| 0x0C | u32 | iUidChecksum | `0xB7DA777A` |
| 0x10 | u16 | iChecksum | `0xE2D0` (algorithm not confirmed) |
| 0x12 | u16 | iNumLanguages | 5 |
| 0x14 | u16 | iNumPkgLines | 39 |
| 0x16 | u16 | iNumDependencies | 1 |
| 0x18 | u16 | iLangChosen | 0 |
| 0x1A | u16 | iNumPkgLinesDone | 0 |
| 0x1C | u16 | iInstallDrive (char) | `0x21` = `!` |
| 0x1E | u16 | iNumCapabilities | 0 |
| 0x20 | u32 | iInstVersion | 200 (SIS v2.00) |
| 0x24 | u16 | iFlags | 1 |
| 0x26 | u16 | iType | 0 (application) |
| 0x28 | u16×2+u32 | iCompVersion | 1.0.0 |
| 0x30 | u32 | iLanguageBlock | 0x64 |
| 0x34 | u32 | iPackageLinesBlock | 0x6E |
| 0x38 | u32 | iDependenciesBlock | 0x84E |
| 0x3C | u32 | iCertificatesBlock | 0x882 |
| 0x40 | u32 | iNames | 0xC1F |
| 0x44 | u32 | iSignatureBlock | 0xA197 |
| 0x48 | u32 | iCapabilitiesBlock | 0xC1F (none) |
| 0x4C | u32 | iSpaceUsed | 0 |
| 0x50 | u32 | iMaximumSpaceNeeded | 67,613 (0x1081D) |
| 0x54 | u16[8] | iSpare2 | zeros |

`iUidChecksum` uses exactly the same odd/even CRC-16/XMODEM scheme as
SISX and was verified (`0xB7DA777A`).  `iChecksum` (0xE2D0) could not be
reproduced with CRC-16/XMODEM, CCITT-FALSE, KERMIT or a byte sum over the
whole file, the header, or the header with the field zeroed; it appears
to be a legacy stub checksum that the installer does not need to
recompute (documented as unresolved, value recorded in the manifest).

### 2.2 First 0x200 bytes

```
0000  f7 d3 1f 10 12 3a 00 10 19 04 00 10 7a 77 da b7  .....:......zw..
0010  d0 e2 05 00 27 00 01 00 00 00 00 00 21 00 00 00  ....'.......!...
0020  c8 00 00 00 01 00 00 00 01 00 00 00 00 00 00 00  ................
0030  64 00 00 00 6e 00 00 00 4e 08 00 00 82 08 00 00  d...n...N.......
0040  1f 0c 00 00 97 a1 00 00 1f 0c 00 00 00 00 00 00  ................
0050  1d 08 01 00 00 00 00 00 00 00 00 00 00 00 00 00  ................
0060  00 00 00 00 01 00 02 00 05 00 03 00 04 00 00 00  ................
0070  00 00 03 00 00 00 00 00 00 00 3a 00 00 00 47 0c  ..........:...G.
0080  00 00 38 00 00 00 81 0c 00 00 5a 3b 00 00 37 19  ..8.......Z;..7.
0090  00 00 48 8d 00 00 00 00 00 00 b9 0c 00 00 01 00  ..H.............
00a0  00 00 00 00 00 00 00 00 00 00 36 00 00 00 b9 0c  ..........6.....
00b0  00 00 36 00 00 00 ef 0c 00 00 df 09 00 00 df 09  ..6.............
00c0  00 00 df 09 00 00 df 09 00 00 df 09 00 00 91 54  ...............T
00d0  00 00 70 5e 00 00 4f 68 00 00 2e 72 00 00 0d 7c  ..p^..Oh...r...|
00e0  00 00 d4 09 00 00 d4 09 00 00 d4 09 00 00 d4 09  ................
00f0  00 00 d4 09 00 00 00 00 00 00 25 0d 00 00 00 00  ..........%.....
0100  00 00 04 00 00 00 00 00 00 00 00 00 00 00 25 0d  ..............%.
...
```

Walkthrough:

* `0x00..0x0F` — the four UIDs/checksum (above).
* `0x10..0x63` — rest of the 100-byte header.  Note
  `0x30 = 0x64`, `0x34 = 0x6E`, `0x38 = 0x84E`, `0x3C = 0x882`,
  `0x40 = 0xC1F`, `0x44 = 0xA197` — the section offsets.
* `0x64` — **language block**: 5 u16 language IDs
  `01 00 02 00 05 00 03 00 04 00` = `[1, 2, 5, 3, 4]`
  (English, French, Italian, German, Spanish).
* `0x6E` — **package lines** begin.  First record, 48 bytes:

  ```
  +0x00 u32 0        package line type 0 = File
  +0x04 u32 3        file type 3 = EInstFileTypeRun
  +0x08 u32 0        option
  +0x0C u32 58       source name byte length
  +0x10 u32 0x0C47   source name offset
  +0x14 u32 56       destination name byte length
  +0x18 u32 0x0C81   destination name offset
  +0x1C u32 15194    compressed length
  +0x20 u32 0x1937   data block offset
  +0x24 u32 36168    uncompressed length
  +0x28 u32 0        MIME length
  +0x2C u32 0x0CB9   MIME pointer (dangling: points at the next string)
  ```

  source = `C:\WINDOWS\TEMP\MKS0\6R45.APP`,
  destination = `!:\system\apps\6R45\6R45.APP`.
* `0x9E` — second package line, a **language-dependent file**
  (type 1, 96 bytes): `sno.enc` -> `c:\system\apps\6R45\sno.bin`, with
  5 variants: compressed lengths all `0x9DF` (2527), block offsets
  `0x5491, 0x5E70, 0x684F, 0x722E, 0x7C0D`, uncompressed lengths all
  `0x9D4` (2516).
* `0xFE..0x84D` — 31 more package lines, all `EInstFileTypeNull`
  (`ft=4`): they carry only destination paths (the `.cfg`, `.pak`,
  `.dll`, `.r??`, `.aif` files the launcher removes/registers) and have
  compressed length 0, so they have no payload.
* `0x84E` — **dependency block**: uid `0x101F6F88` (Series60ProductID),
  version 0.0.0, and 5 localized names (`Series60ProductID`).
* `0x882` — **certificate block**: `TInstCertBlock` = timestamp
  (2005-00-18 12:38:20, six u16) + `u32 numCerts = 1`, followed by one
  DER certificate at 0x892 (`30 82 03 89 ...`, 909 bytes), ending at
  0xC1F.
* `0xC1F` — **names block** (`InstLangString`): 5 u32 lengths (12) then
  5 u32 string offsets `0x18FB, 0x1907, 0x1913, 0x191F, 0x192B`,
  pointing at five `Snakes` package names in the string block.
* `0xC47` — **string block**: all source/destination names in package
  line order, then dependency names, then package names.  Strings are
  raw UTF-16LE with no separators; the only way to walk them is via the
  (length, offset) pairs in the records.
* `0x1937` — first **code block**: zlib stream (not raw deflate),
  15,194 bytes -> 36,168 bytes.  Every block is a plain zlib stream; its
  compressed and uncompressed sizes come from the file record, not from
  a block header.
* `0xA197` — **signature block**, 128 bytes (RSA-1024 signature over the
  package).  It ends exactly at EOF (0xA1D7).

### 2.3 Package-line record formats

Type 0 — `EInstPkgLineFile`, 48 bytes:

```
u32 type=0
u32 fileType        0=Simple 1=Text 2=Component 3=Run 4=Null 5=Mime
                    6=SubSIS 7=ContainerSIS 8=TextUninstall
u32 option
u32 sourceLength;  u32 sourceOffset
u32 destLength;    u32 destOffset
u32 compressedLength
u32 dataOffset
u32 uncompressedLength
u32 mimeLength;    u32 mimeOffset
```

Type 1 — `EInstPkgLineLanguageFile`, `28 + 12*numLanguages + 8` bytes
(96 with 5 languages): same 24-byte `TInstFile` prefix, then
`compressedLength[numLanguages]`, `dataOffset[numLanguages]`,
`uncompressedLength[numLanguages]`, then the MIME string pair.  All
arrays are indexed in the order of the language block.

Types 2..6 (options / IF / ELSEIF / ELSE / ENDIF) were not present in
this package; the extractor decodes option and conditional records
structurally but they are untested against a real sample (noted as a
limitation rather than guessed).

### 2.4 Extraction result

39 package lines: 8 real files (51,883 bytes) and 31 `Null` entries
(no payload by design — they describe files to uninstall, not install).
Sizes all matched.  There is no per-file hash in SIS v2, so the manifest
records only size plus our own SHA-1/MD5.  Cross-check against the
already-extracted N-Gage tree: 7 of 8 files are present in the raw tree
and all 7 are **byte-for-byte identical**; `system/apps/6R45/sno.bin`
(2,516 B) exists only inside the installer.

Extracted files:

| size | path |
|---|---|
| 36,168 | `system/apps/6R45/6R45.APP` |
| 2,516 | `system/apps/6R45/sno.bin` |
| 36 | `system/apps/6R45/6R45_CAPTION.RSC` |
| 1,262 | `system/apps/6R45/6R45.RSC` |
| 3,739 | `system/apps/6R45/LOGO.MBM` |
| 3,725 | `system/apps/6R45/6R45.MBM` |
| 4,415 | `system/apps/6R45/6R45.AIF` |
| 22 | `system/apps/6R45/game.id` |

Also written: `certs/cert0.der` (909 B, Nokia Content Signing CA chain)
and `signature.bin` (128 B).

---

## 3. Unknowns, deviations, caveats

1. **"0x44-byte SISX header" is an artefact.**  The true file header is
   16 bytes; 0x44 is the offset where the first zlib stream starts
   (16 + 8-byte SISContents header + 3 sub-fields).  The 23,168-byte
   deflate stream at 0x44 is the controller, not the whole contents: the
   file table and metadata are inside it, while the payloads are in the
   separate `SISData` field at 0x124C.
2. **No file name ↔ payload shift.**  In the controller's
   `SISFileDescription` array the name is at the start, but the
   description is *preceded* by its 4-byte array-element length, and its
   trailing 28 bytes hold `operation/options/compressedLength(u64)/
   uncompressedLength(u64)/fileIndex`.  The sizes observed at the start
   of a 0x90 stride belong to the previous element's tail, which makes
   it look shifted by one record; mapping by `fileIndex` (as
   `tools/sis.py` does) is correct and is validated by the SHA-1 check.
3. **Legacy `iChecksum` (u16 at 0x10) is not reproduced.**  The UID
   checksum is, but the 16-bit file checksum is not a CRC-16/XMODEM,
   CCITT-FALSE or KERMIT of the whole file, the header, or the file with
   that field zeroed.  The value is recorded but not validated.
4. **Signatures are extracted, not cryptographically verified.**  SISX
   has two `SISSignatureCertificateChain` fields; legacy SIS has one
   128-byte RSA signature plus a 909-byte certificate.  `tools/sis.py`
   records/saves them but does not build or check the certificate chain.
5. **`iMaximumSpaceNeeded` = 67,613** in the legacy package does not
   equal the summed file sizes (51,883) nor the summed uncompressed
   sizes of all records; its exact accounting is not confirmed.
6. **Legacy language-dependent files have 5 variants.**  The extractor
   writes variant 0 (English, since the language block starts with
   language id 1) as the file content and stores every variant's
   offset/length in `manifest.json`; variant selection for other
   languages is a manifest-level choice, not a format uncertainty.
7. **The legacy "MIME pointer" of plain files is dangling.**  For
   `EInstPkgLineFile` records the MIME string is empty but its offset
   points at the next string in the string block (the allocator's
   current position).  It must be ignored when the length is 0.
8. **SISX language list contains 47 entries with id 39 twice** (verbatim
   from the package).  Names array also has 47 entries; they correspond
   positionally.
9. **SISX 64-bit field length form** (bit31 of the length word) is
   implemented as `((len & 0x7fffffff) << 32) | nextU32` (the encoding
   used by the C# implementation).  No such field occurs in this file,
   so that path is untested here.
10. **Legacy conditional/option package lines** (types 2..6) do not occur
    in this installer; their parsing is best-effort and untested.

---

## 4. Verification summary

| check | SISX | legacy SIS v2 |
|---|---|---|
| header parsed | 16-byte SISX header + UID checksum | 100-byte `TInstInstallation` |
| UID checksum | matches `0xE1B4DB14` | matches `0xB7DA777A` |
| entries | 104 descriptions / 104 payloads | 39 package lines |
| extracted | 104 files, 1,134,566 B | 8 files, 51,883 B (31 Null skipped) |
| declared size == extracted | 104/104 | 8/8 |
| stored hash verified | 104/104 SHA-1 | n/a (format has no per-file hash) |
| external cross-check | E32 image headers/UIDs sane | 7/7 files present in raw tree match byte-for-byte |
