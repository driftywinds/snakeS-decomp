# Installer formats (SIS 6 and SISX)

Two installers shipped with the game:

| File | Generation | Size | Contents |
|---|---|---|---|
| `6r45.sis` (in `system/apps/6r45_1/`) | Symbian 6.x "SIS" | 41 KB | the launcher (`6r45.app` + MBMs + config), i.e. the same files already extracted in `raw/` |
| `Snakes (S60 3rd)(Maze).sis` | Symbian 9.x "SISX" | 953 964 B | the whole S60 3rd build: `6r45_1b.exe`, its resources and the five `.pakc` asset archives |

## SISX (Symbian 9.x) — what was verified

```
0x00 u32 uid1 = 0x10201A7A
0x04 u32 0
0x08 u32 0x2000730F
0x0C u32 checksum
0x10 u32 0x2000730F   (repeated id)
0x14 u32 0x373FFAE0   (flags)
0x18 u32 0x000A0000
0x1C u32 0x101F7AFC
0x20 u32 0x02250102
0x24 u32 0x15B848C0
0x28 u64 timestamp
0x30 u32 0x00076A14   (sum of uncompressed payload sizes?)
0x34 u32 0x00000038
0x38 u32 0x00001000
0x3C u32 0x00B00000
0x40 u32 0x00005000
0x44 zlib stream -> 23 168 bytes: the package metadata / contents blob
```

The metadata blob is a sequence of TLV fields `{u32 type, u32 len, payload}`:

| type | len | content |
|---|---|---|
| `0x0D` | 23 160 | size of the whole field area |
| `0x0E` | 1 602 | info block |
| `0x09` | 4 | format version (`0x2000730F`) |
| `0x01` | 10 | vendor, UTF-16 `"Nokia"` |
| `0x02` | 744 | application info (name `"Snakes"`, UID, version, …) |
| … | | language list, dependencies, signatures/certificates |

Inside it, after the info fields, is the **contents table**. Every file
description is a record of variable length (≈144 bytes for the entries here)
laid out as:

```
+0x00 u32 file flags/type        (2 for the executable, 0 for resources)
+0x04 u32 (repeated from the previous record's payload size — padding artefact)
+0x08 u32 payload index
+0x0C u32 record size (0x8C here)
+0x10 u32 compressed flag (1)
+0x14 u32 name length in BYTES
+0x18 UTF-16LE destination path, e.g. "!:\sys\bin\6r45_1b.exe"
...
   u32 fields (1, 0, 0x29, 4, 0xBD038, 0x19, 0x20, 1, 0x25, 0x14)
   16-byte digests (two 128-bit hashes/MD5s)
   u32 1, u32 0
   u32 compressed size
   u32 0
   u32 uncompressed size
```

For the executable record this is confirmed end-to-end: `compressed size =
0x39B95` (236 437) and `uncompressed size = 0x3A03D` (237 629) match the
zlib stream at file offset `0x1288` exactly.

The full destination list recovered from the blob:

```
!:\sys\bin\6r45_1b.exe
!:\resource\apps\6r45_1b.mif
!:\resource\apps\6r45_1b.mbm
!:\resource\apps\6r45_1b.r01 .. r10, r13..r18, r25..r33, r37, r39, r42,
                                r45, r49, r51, r54, r57, r59, r67, r68,
                                r70, r76, r78, r79, r83, r93, r94, r157,
                                r158, r160, r161
!:\private\10003a3f\import\apps\6r45_1b_reg.r01 .. r161 (same set)
!:\resource\apps\6r45-zz01.pakc .. 6r45-zz05.pakc
```

Every payload is an individual zlib stream (`78 9C`) inside the SISX; the
first one is the metadata blob above, the rest are the files in the order of
the contents table. `tools/sis.py` implements this format; the extraction of
the S60 build is **partial**: the metadata/contents table and the payload
streams are decoded, and the executable payload is identified unambiguously by
size, but the name↔payload assignment for the remaining entries is by order and
is not yet verified per-entry. The important consequence for this project is
recorded in `docs/decompilation.md`: the S60 build's executable is a Symbian 9
byte-pair-compressed E32 image, so it is out of scope for the Symbian 6
decompilation pipeline.

## SIS (Symbian 6.x) — what was verified

`6r45.sis` is the older, uncompressed container:

```
0x00 u32 uid1   = 0x101FD3F7   (the launcher's UID3)
0x04 u32 uid2   = 0x10003A12
0x08 u32 uid3   = 0x10000419
0x0C u32 checksum
0x10 u32 0x0005E2D0   (installer/version info)
0x14 u32 0x00010027
0x18 u32 0
0x1C u32 0x00000021   (record count, 33)
0x20 u32 0x000000C8   (file record table offset)
0x24 u32 1
0x28 u32 1
0x2C u32 0
0x30 u32 0x00000064   (block table offset)
0x34 u32 0x0000006E   (data area offset)
0x38 u32 0x0000084E
0x3C u32 0x00000882
0x40 u32 0x00000C1F
0x44 u32 0x0000A197
```

The record and block tables describe the same files that are already present
in `raw/Snakes_N-Gage_.../system/apps/6r45/`, plus two signature files; the
launcher SIS is therefore fully accounted for by the extracted tree. The
extractor in `tools/sis.py` parses this generation too (it is the simpler
format: header, 12-byte-checksummed record table, block table with zlib
blocks).

## Status

| Installer | Parsed | Payloads | Name mapping |
|---|---|---|---|
| `6r45.sis` | yes (header + tables) | yes | complete (files match the extracted tree) |
| `Snakes (S60 3rd)(Maze).sis` | header, TLV fields, contents records | yes (101 zlib streams, decompressed) | executable confirmed by size+hash; remaining entries by order, unverified |
