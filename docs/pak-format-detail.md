# Nokia N-Gage "Snakes" — `.pak` container and asset formats (detailed spec)

Reverse-engineered from the retail N-Gage build
`Snakes_N-Gage_EN-FR-DE-ES-IT_USA-Europe-EnFrDeEsIt-v0219`
(`system/apps/6r45_1/6r45-zz01.pak` … `zz05.pak`).

Everything in this document was verified against **all five** archives and
**all 406** contained assets. Anything that is a hypothesis rather than a
verified fact is marked **[UNVERIFIED]**.

This is the long-form companion to `docs/pak-format.md` (index/summary).

Reproduce with:

```
python tools/pak.py <dir with the .pak files> work/pak --all
```

`--all` = `--png --rsc --sheet --json`. The tool is deterministic and contains
no per-file hard-coded offsets.

---

## 1. Container (`6r45-zz0N.pak`)

Five archives, no external index; the engine builds the filename
`6R45-ZZ0N.PAK` (the string `x6R45-ZZ03.PAK` and friends are in
`6r45_1.app`). Each archive is one zlib stream behind a fixed **0x31-byte**
header.

### 1.1 Header field table

| Offset | Type | Field | Value / meaning |
|-------:|------|-------|-----------------|
| 0x00 | u32 LE | `uid` | always `0x101FD3F7` |
| 0x04 | u8 | `method` | `0` in all five files (zlib / EZLIB deflate) |
| 0x05 | u32 LE | `chunk_len` | length of the block that starts at **0x2D**; equals `4 + compressed_stream_len`. Verified: `0x2D + chunk_len == file size` in all five. |
| 0x09 | u8 | `name_len` | characters in the archive name (13 ⇒ `6R45-ZZ01.PAK`) |
| 0x0A | UTF-16LE ×13 | `name` | `"6R45-ZZ01.PAK"`, `"6R45-ZZ02.PAK"`, … |
| 0x24 | u32 LE | `archive_index` | 1,2,3,4,5 for zz01…zz05 |
| 0x28 | u8 | `reserved` | `0` |
| 0x29 | char[4] | `magic` | `"NGDX"` |
| 0x2D | u32 LE | `payload_size` | **uncompressed payload size** in bytes |
| 0x31 | … | `zlib` | zlib stream, always starts `78 9C`, runs to EOF |

Notes:

* The header is **not** 4-byte aligned. The UTF-16 name starts at 0x0A and the
  zlib stream at 0x31, so offsets must be computed (`0x0A + 2·name_len` ⇒ 0x24).
* The header contains **one** size field for the compressed block
  (`chunk_len`) and **one** for the decompressed payload (`payload_size`).
  It does **not** contain an asset count and does not contain a directory
  count — see §2.
* `crc32` of the payload does not appear anywhere in the header (tested).

### 1.2 Hexdump walkthrough — `6r45-zz01.pak`

```
00000000  F7 D3 1F 10  00 63 9F 00  00 0D  36 00 52 00 34 00   .....c....6.R.4.
          ^^^^^^^^^^^  ^^^^^^^^^^^  ^^^^  ^^^^^^^^^^^^^^^^^^
          uid .101FD3F7 method=0   len=13 "6"  . "R"...   (name_len = 0x0D)
00000010  35 00 2D 00 5A 00 5A 00  30 00 31 00 2E 00 50 00   5.-.Z.Z.0.1...P.
00000020  41 00 4B 00  01 00 00 00  00 4E 47 44 58  25 86 01    A.K. .  idx=1  .NGDX
          ^^^^^^^^^^^  ^^^^^^^^^^^  ^^^^^^^^^^^  ^^^^^^^^^^^
          'A','K',0    archive_index reserved   "NGDX"     payload_size
00000030  00  78 9C C4 BD 79 7C 5D C7 75 26 78 6F 55 DD 7D   . x..y|].u&xoU.}
              ^^^^^ zlib stream begins at 0x31
```

`chunk_len`@0x05 = `0x9F63` = 40803 = `4 + 40799`; the zlib stream is 40799
bytes; `0x2D + 40803 = 40848` = file size. `payload_size`@0x2D = 99877 =
the size of the decompressed payload. Same relation holds for every archive:

| archive | file | chunk_len | compressed | payload_size | assets |
|---|---:|---:|---:|---:|---:|
| 6r45-zz01.pak | 40848 | 40803 | 40799 | 99877 | 89 |
| 6r45-zz02.pak | 79316 | 79271 | 79267 | 301404 | 241 |
| 6r45-zz03.pak | 106208 | 106163 | 106159 | 161198 | 25 |
| 6r45-zz04.pak | 72732 | 72687 | 72683 | 82895 | 21 |
| 6r45-zz05.pak | 194953 | 194908 | 194904 | 256327 | 30 |

---

## 2. Decompressed payload

```
+0x0000  directory   N × 32 bytes
+0x....  name table  N NUL-terminated ASCII names, back to back
+0x....  blobs       packed with no padding, in directory order
```

**There is no count field anywhere.** `N` is derived from the directory:
the first entry's `name_offset` is the size of the directory, so
`N = name_offset[0] / 32`. The format is self-validating: `name_offset[0]`
is always a multiple of 32, names are contiguous, blobs are contiguous, and
`blob[0].offset == end of name table`, `last blob offset + size == payload
length` — checked for all five archives (see `parse_directory()` in
`tools/pak.py`, which raises if any of these fail).

### 2.1 Directory entry (32 bytes, 8 × u32 LE)

| Offset | Field | Meaning |
|-------:|-------|---------|
| +0x00 | `name_len` | length of the name **including** the NUL terminator |
| +0x04 | `name_offset` | offset of the name inside the payload |
| +0x08 | zero | unused |
| +0x0C | `size` | size of the asset blob in bytes |
| +0x10 | `data_offset` | offset of the blob inside the payload |
| +0x14 | zero | unused |
| +0x18 | `prev` | offset of the previous entry (`0x20·(i-1)`, 0 for the first) |
| +0x1C | `next` | offset of the next entry (`0x20·(i+1)`, 0 for the last) |

`prev`/`next` are a doubly-linked list over the entries in **physical order**
— they carry no extra information but are always internally consistent, which
is a useful integrity check. There is no per-asset "type" or "compressed"
flag: files are stored verbatim, identified only by their name/extension.

### 2.2 Hexdump walkthrough — zz01 payload

```
00000000  0A 00 00 00  20 0B 00 00  00 00 00 00  73 1D 00 00
          name_len=10 name_off=0xB20  0        size=0x1D73 (7539, arena.spt)
00000010  F1 0E 00 00  00 00 00 00  00 00 00 00  20 00 00 00
          data_off=0xEF1  0        0      next=0x20
00000020  0D 00 00 00  2A 0B 00 00  00 00 00 00  5A 0D 00 00
          name_len=13 name_off=0xB2A ...  size=0xD5A (3418, mainlogo.spt)
...
00000B20  61 72 65 6E 61 2E 73 70 74 00  6D 61 69 6E 6C 6F 67   arena.spt.mainlog
00000B2A  6F 2E 73 70 74 00 ...
00000EF1  <arena.spt blob, 7539 bytes>       <- 0xB20 + 10 + 13 + ... = 0xEF1
```

`0xB20 / 32 = 89` entries; the name table spans `0xB20..0xEF1` and the blobs
run `0xEF1..0x18465` = 99877 = payload size.

---

## 3. Asset types

| ext | count | bytes | what it is | status |
|---|---:|---:|---|---|
| `.spt` | 187 | 177143 | sprite bank | header/palette/frame table **solved**, pixel codec **NOT solved** |
| `.txt` | 84 | 128535 | level / script / music text | fully readable |
| `.dat` | 71 | 110739 | binary level data | header partly identified |
| `.adp` | 39 | 306810 | audio samples | codec **not confirmed** (no WAV produced) |
| `.bix` | 25 | 160000 | 3-D effect animation (float vertex + index data) | layout identified |
| `.r01`…`.r05` | 5 | 137815 | Symbian resource files, localised strings | **string tables extracted** |
| `.mbm` | 2 | 7464 | Symbian multi-bitmap | header partly identified |

### 3.1 `.spt` — sprite banks

Verified header (all 187 files parse with zero slack):

| Offset | Type | Field |
|-------:|------|-------|
| 0x00 | u32 LE | `tag` — **2** (small bank, 1 frame) or **6** (sprite sheet, many frames) |
| 0x04 | u32 LE | `n_frames` |
| 0x08 | u32 LE | `width` in pixels |
| 0x0C | tag 2: u8 `height`, u8 `n_colours` | tag 6: u32 LE `height` |
| — | palette | `n_colours` × **u16 LE** colour entries. tag 2: starts at **0x0E**; tag 6: starts at **0x10** or **0x14** **[UNVERIFIED which]** and ends where the frame table starts |
| — | frame table | `n_frames` × **u32 *big-endian*** byte length |
| — | frame data | `n_frames` blobs, sizes from the table, packed |

Key facts:

* Frame-table lengths are **big-endian**, while everything else in the format
  is little-endian. A `>u32` scan finds a unique start offset for every one of
  the 187 files, and `table_off + 4·n + Σlen == file size` **exactly**.
* For `tag 2`, `n_colours` is byte 0x0D and `(frame_table_off − 0x0E)/2 ==
  n_colours` for every file (checked on all: `eni0` 7, `arena` 47,
  `mainlogo` 82, `bonus_01` 17, `intro1` 47, …). `height` is byte 0x0C.
* For `tag 6`, `height` is a clean u32 and the palette is simply
  `[pal_base, frame_table_off)`. Because the palette base is ambiguous by 2
  bytes and there is no colour-count field, `tools/pak.py` derives
  `n_colours = (frame_table_off − 0x14) / 2`. The resulting swatch strips look
  like coherent ramps, which is why 0x14 is used, but this is the one
  structural ambiguity in the format.
* Examples: `numbers.spt` tag 6, 10 frames, 6×5; `fatNumbers.spt` 10 × 10×9;
  `bigFatNumbers.spt` 10 × 15×14; `clock.spt` 9 × 22×22; `shield.spt` 12 × 18×18,
  72 colours; `window.spt` 13 × 22×22; `arena.spt` tag 2, 176×132, 47 colours;
  `health_normal.spt` tag 6, 65 × 43×9, 40 colours.
* Colour space: palette entries are 16-bit. `tools/pak.py` renders them as
  **0x0RGB (RGB444)**, which matches the N-Gage's 12-bit (4096-colour)
  display and turns every palette into a plausible ramp
  (e.g. `splashN.spt`: `0x00F0 → 0x11F1 → 0x22F2 → 0x44F4 → 0x77F7 → 0xAAFA →
  0xDDFD → 0xFFFF`). RGB565 has **not** been ruled out **[UNVERIFIED]**.

**[UNKNOWN] Frame pixel encoding.** This is the one thing that is *not*
solved. Established constraints, for whoever picks this up next:

* Measured density (frame bytes × 8 / (w·h)) ranges from **0.9 bit/px**
  (`intro1.spt`, 8×8 with exactly 64 bytes for 64 pixels — i.e. raw 1
  byte/pixel) to **~8 bit/px** (`m_arena.spt` 32×32, 981 bytes;
  `bonus_01.spt` 32×32, 930 bytes). Most banks sit at 1.4–3 bits/px.
* Because some banks are effectively *raw 8-bit* while palettes have as few as
  2 colours, the pixel codec cannot be a plain 4bpp nibble stream — the bit
  depth appears to adapt to `n_colours`, and runs are escaped by values ≥
  `n_colours` (e.g. `intro1.spt` pixel data is a 0..0x2E ramp — exactly its 47
  palette entries — with two outlier bytes `0x80`/`0x96` at frame offsets 0 and
  32).
* Nibble-splitting is definitively inconsistent: for `numbers.spt` frame 0
  (`80 08 A1 C0 A1 C0 A1 80 08`, 9 bytes, 6×5 = 30 px) neither
  `Σ(hi+1)=79`, `Σ(lo+1)=28`, `Σhi=70` nor `Σlo=19` equals 30, and the same
  test fails for the whole bank.

**The five RLE grammars explicitly ruled out** (each tested against `w·h` for
all 187 banks, never matching):

1. 1-byte tokens, `hi nibble = run length (+1)`, `lo nibble = palette index`.
2. 1-byte tokens, `hi nibble = palette index`, `lo nibble = run length (+1)`.
3. 2-byte tokens `(count, colour)` — i.e. `Σ u16 LE` over the frame.
4. 2-byte tokens `(colour, count)` — i.e. `Σ (second byte)` over the frame.
5. 1-byte tokens with a `0x80`-escape skip (`0x80 n` = skip n pixels,
   everything else = 1 pixel), and the variant `bit7 set ⇒ length = b & 0x7F,
   next byte = colour`.

Also ruled out: `(op & 0x7F)`-length literal runs, and plain 4bpp/8bpp raw
streams (byte counts do not match `w·h` for either).

* `--png` therefore exports **palette strips** (`work/pak/png/*.palette.png`),
  not sprites.

### 3.2 `.bix` — 3-D effect animations

Not bitmaps. Verified layout:

| Offset | Type | Field |
|-------:|------|-------|
| 0x00 | u32 LE | `1` in all 25 files |
| 0x04 | u32 LE | `n_frames` (1, 13, 30, 18, 20, 25, 40, 52, …) |
| 0x08 | u32 LE | element count (12, 126, 18, 73, 216, 42, …) |
| 0x0C | float LE | e.g. 0.5816 (`pickup`), 0.1125 (`1up`), −0.7055 (`snake_explosion`) |

The body is a list of **float32 vectors** (`pickup.bix`: `4D 32 12 3E` =
0.1428…, `77 E0 94 3E` = 0.2907…) followed by a run of small u32 **triangle
indices** (`14 00 00 00`=20, then 1,3,0,2,3,1,4,5,0,…). So the `.bix` files are
the particle/mesh data for the explosion, shield, teleport and pickup effects —
the "3-D" effect layer, not sprite animation. Exact vertex/index split per file
is **[UNVERIFIED]**.

### 3.3 `.adp` — audio

No header. The bytes are the codec stream: `Word_Complete1_1.adp` and
`DelayDecay1/2.adp` simply start with runs of `0x00` (silence / delay), which is
what killed the "there must be a header" assumption.

* Sizes cluster hard: 8323, 16671, 33367 bytes (and multiples) for the 18
  music samples in `zz05` — i.e. fixed-length loop files (`grooveBank.txt` says
  "since we now have a lot of grooves all referencing the same samples we need
  a sample bank").
* Byte statistics (values hugging `0x7F`/`0x77`/`0xFF`, high nibble entropy ≫
  low nibble entropy) are consistent with 4-bit **IMA ADPCM**, but decoding it
  as IMA ADPCM was not confirmed against any reference, so **no WAV files are
  produced** rather than shipping guessed audio.
* 39 files, 306810 bytes, in `zz04` (21 sound effects) and `zz05` (18 music
  loops + sequences).

### 3.4 `.txt` — level scripts, music sequencer text

Plain ASCII with CRLF; fully readable and the most immediately useful part for
a port. Includes `levelDefs.txt` (level order, sets 1–5), `level-NN.txt`
(trigger graph: `300, 7, 1, |101:102, s, 0`), `m_*.txt` (multiplayer arenas,
localised arena names `n:"Arena","Arène",…`), `intro*.txt`, `grooveBank.txt`,
`grooveMaster.txt`, `menu_1.txt`, `game_end_1.txt`, and the `ambient_*` /
`*_beat_*` sequences.

Extract of `levelDefs.txt` (the level order the port needs):

```
; set 1
intro1.dat / level-01.dat / intro2.dat / level-02.dat / intro3.dat /
level-03.dat / intro5.dat / level-04.dat / intro16.dat / level-05.dat /
intro15.dat / level-06_boss1.dat / bonus_01.dat
; set 2 ... set 5
```

### 3.5 `.dat` — level data

Binary, 71 files. Verified observation: byte 0 and byte 2 both equal the level
grid size (e.g. `18 02 18` = 24×24, `40 02 40` = 64×64) and byte 1 is always
`2`. The body contains a list of 3-byte wall records `01 xx yy` (type, x, y)
followed by a parameter block that always contains the byte sequence
`0A 14 28 50` (= 10, 20, 40, 80) plus a file-specific word (0x78, 0xC8, 0xA0,
0xD0, …). Full semantics **[UNVERIFIED]**; the raw `.dat` files are extracted
for the port.

### 3.6 `.r01`…`.r05` — localised strings (Symbian resource files)

Layout of the string table **verified** (3579 strings extracted across the ten
files, no false positives against the marker):

```
u8   length in characters
u8   0xAB                 <- string marker (so the LE u16 is 0xAB00|len)
..   UTF-16LE text, length*2 bytes
```

`6r45_1.r01` = English, `.r02` = French, `.r03` = German, `.r04` = Spanish,
`.r05` = Italian. `6r45_1_caption.r01..r05` are the 36-byte app-caption files
(`20 00 05 00 | 06 AB "Snakes" | 06 AB "Snakes" | 04 00 20 00`).

File header (36 bytes before the first string): `u32` varying
(`0x05CB5E89`, `0x05CB64BC`, …), `u32 4`, `u32 0x5DED8001`, zeros, then
`11 00 CC 08 / 04 80 ED 5D / 35 00 CC 08` — **[UNVERIFIED]** (looks like a
resource-directory/UID block; the extractor scans instead of using it).

Output: `work/pak/rsc/<file>.txt`, one line per string
`<offset> <len>\t<text>` — 713 strings for EN, 714 for each of FR/DE/ES/IT.

### 3.7 `.mbm` — Symbian multi-bitmap files

`6r45.mbm` (3725 B) and `logo.mbm` (3739 B) in `system/apps/6r45/`.

Verified header:

| Offset | Value |
|-------:|-------|
| 0x00 | u32 `0x10000037` — Symbian UID "bitmap file" |
| 0x04 | u32 `0x10000042` — Symbian UID "multi bitmap file" |
| 0x08 | u32 `0` |
| 0x0C | u32 `0x47396439` in **both** files (constant) |
| 0x10 | u32 size of the bitmap section |
| 0x14 | u32 first bitmap chunk size (1302 / 3711) |

From 0x18 the chunks begin; the first chunk's first two u32 are
`40, 41` (`6r45.mbm`) and `40, 165` (`logo.mbm`) — plausibly width/height, but
the rest of the `SEpocBitmapHeader` (bpp, palette count) and the pixel
encoding are **[UNVERIFIED]**, so no MBM PNGs are produced.

---

## 4. Inventory

406 assets total. Per archive:

| archive | idx | assets | bytes | contents |
|---|---:|---:|---:|---|
| 6r45-zz01.pak | 1 | 89 | 96052 | 88 `.spt` sprite banks (arena, logos, splashes, legal text, fonts, digits, `eni/fri/dei/esi/iti` sets, `shield/tele/tunnel/window/Boost/clock/health`) |
| 6r45-zz02.pak | 2 | 241 | 290407 | level scripts + `.DAT` levels + level `.spt` tiles + `levelDefs.txt` + intro text + multiplayer arenas |
| 6r45-zz03.pak | 3 | 25 | 160000 | 25 `.bix` effect animations |
| 6r45-zz04.pak | 4 | 21 | 81864 | 21 `.adp` sound effects |
| 6r45-zz05.pak | 5 | 30 | 254904 | 18 `.adp` music loops + 9 sequencer `.txt` + `grooveBank.txt` / `grooveMaster.txt` / `menu_1.txt` / `game_end_1.txt` |

The full per-asset list (name, size, offset, archive) is in
`work/pak/inventory.json` and in the table below.


### 6r45-zz01 (6R45-ZZ01.PAK, archive #1)

| # | name | bytes | payload offset | type |
|---:|---|---:|---:|---|
| 0 | `arena.spt` | 7539 | 0xEF1 | sprite bank tag 2, 1 frame(s), 176x132, 47 colours |
| 1 | `mainlogo.spt` | 3418 | 0x2C64 | sprite bank tag 2, 1 frame(s), 167x65, 82 colours |
| 2 | `iomobmp.spt` | 998 | 0x39BE | sprite bank tag 2, 1 frame(s), 45x64, 30 colours |
| 3 | `mastlogo.spt` | 3306 | 0x3DA4 | sprite bank tag 2, 1 frame(s), 167x65, 76 colours |
| 4 | `ngage_logo.spt` | 1352 | 0x4A8E | sprite bank tag 2, 1 frame(s), 148x34, 18 colours |
| 5 | `legal_text_IT.spt` | 4037 | 0x4FD6 | sprite bank tag 2, 1 frame(s), 148x65, 16 colours |
| 6 | `legal_text_SP.spt` | 4937 | 0x5F9B | sprite bank tag 2, 1 frame(s), 173x65, 16 colours |
| 7 | `legal_text_FR.spt` | 4786 | 0x72E4 | sprite bank tag 2, 1 frame(s), 159x65, 16 colours |
| 8 | `legal_text_EN.spt` | 4348 | 0x8596 | sprite bank tag 2, 1 frame(s), 167x68, 16 colours |
| 9 | `splashN.spt` | 725 | 0x9692 | sprite bank tag 2, 1 frame(s), 105x18, 8 colours |
| 10 | `legal_text_GE.spt` | 4903 | 0x9967 | sprite bank tag 2, 1 frame(s), 162x65, 16 colours |
| 11 | `splashO.spt` | 1177 | 0xAC8E | sprite bank tag 2, 1 frame(s), 60x60, 29 colours |
| 12 | `splashDE.spt` | 1299 | 0xB127 | sprite bank tag 2, 1 frame(s), 60x60, 29 colours |
| 13 | `splashFR.spt` | 1237 | 0xB63A | sprite bank tag 2, 1 frame(s), 60x60, 29 colours |
| 14 | `splashIT.spt` | 1246 | 0xBB0F | sprite bank tag 2, 1 frame(s), 60x60, 29 colours |
| 15 | `splashSP.spt` | 1246 | 0xBFED | sprite bank tag 2, 1 frame(s), 60x60, 29 colours |
| 16 | `eni0.spt` | 211 | 0xC4CB | sprite bank tag 2, 1 frame(s), 72x10, 7 colours |
| 17 | `eni1.spt` | 201 | 0xC59E | sprite bank tag 2, 1 frame(s), 68x10, 7 colours |
| 18 | `eni2.spt` | 233 | 0xC667 | sprite bank tag 2, 1 frame(s), 80x10, 10 colours |
| 19 | `eni3.spt` | 360 | 0xC750 | sprite bank tag 2, 1 frame(s), 140x10, 10 colours |
| 20 | `eni4.spt` | 310 | 0xC8B8 | sprite bank tag 2, 1 frame(s), 114x10, 11 colours |
| 21 | `eni5.spt` | 363 | 0xC9EE | sprite bank tag 2, 1 frame(s), 142x10, 9 colours |
| 22 | `eni6.spt` | 354 | 0xCB59 | sprite bank tag 2, 1 frame(s), 134x10, 11 colours |
| 23 | `eni7.spt` | 265 | 0xCCBB | sprite bank tag 2, 1 frame(s), 100x10, 7 colours |
| 24 | `eni8.spt` | 310 | 0xCDC4 | sprite bank tag 2, 1 frame(s), 120x10, 8 colours |
| 25 | `eni9.spt` | 233 | 0xCEFA | sprite bank tag 2, 1 frame(s), 88x10, 10 colours |
| 26 | `eni10.spt` | 383 | 0xCFE3 | sprite bank tag 2, 1 frame(s), 156x10, 10 colours |
| 27 | `fri0.spt` | 270 | 0xD162 | sprite bank tag 2, 1 frame(s), 93x10, 8 colours |
| 28 | `fri1.spt` | 203 | 0xD270 | sprite bank tag 2, 1 frame(s), 64x10, 8 colours |
| 29 | `fri2.spt` | 234 | 0xD33B | sprite bank tag 2, 1 frame(s), 75x10, 11 colours |
| 30 | `fri3.spt` | 390 | 0xD425 | sprite bank tag 2, 1 frame(s), 142x10, 11 colours |
| 31 | `fri4.spt` | 431 | 0xD5AB | sprite bank tag 2, 1 frame(s), 152x12, 11 colours |
| 32 | `fri5.spt` | 387 | 0xD75A | sprite bank tag 2, 1 frame(s), 139x12, 11 colours |
| 33 | `fri6.spt` | 377 | 0xD8DD | sprite bank tag 2, 1 frame(s), 130x12, 11 colours |
| 34 | `fri7.spt` | 577 | 0xDA56 | sprite bank tag 2, 1 frame(s), 160x24, 7 colours |
| 35 | `fri8.spt` | 537 | 0xDC97 | sprite bank tag 2, 1 frame(s), 145x26, 11 colours |
| 36 | `fri9.spt` | 403 | 0xDEB0 | sprite bank tag 2, 1 frame(s), 149x12, 11 colours |
| 37 | `fri10.spt` | 587 | 0xE043 | sprite bank tag 2, 1 frame(s), 106x26, 11 colours |
| 38 | `dei0.spt` | 206 | 0xE28E | sprite bank tag 2, 1 frame(s), 67x10, 8 colours |
| 39 | `dei1.spt` | 241 | 0xE35C | sprite bank tag 2, 1 frame(s), 77x10, 8 colours |
| 40 | `dei2.spt` | 234 | 0xE44D | sprite bank tag 2, 1 frame(s), 75x10, 11 colours |
| 41 | `dei3.spt` | 353 | 0xE537 | sprite bank tag 2, 1 frame(s), 120x10, 11 colours |
| 42 | `dei4.spt` | 513 | 0xE698 | sprite bank tag 2, 1 frame(s), 90x24, 11 colours |
| 43 | `dei5.spt` | 406 | 0xE899 | sprite bank tag 2, 1 frame(s), 143x10, 11 colours |
| 44 | `dei6.spt` | 380 | 0xEA2F | sprite bank tag 2, 1 frame(s), 132x10, 11 colours |
| 45 | `dei7.spt` | 446 | 0xEBAB | sprite bank tag 2, 1 frame(s), 160x13, 7 colours |
| 46 | `dei8.spt` | 322 | 0xED69 | sprite bank tag 2, 1 frame(s), 114x10, 11 colours |
| 47 | `dei9.spt` | 468 | 0xEEAB | sprite bank tag 2, 1 frame(s), 127x24, 11 colours |
| 48 | `dei10.spt` | 454 | 0xF07F | sprite bank tag 2, 1 frame(s), 172x10, 11 colours |
| 49 | `esi0.spt` | 221 | 0xF245 | sprite bank tag 2, 1 frame(s), 77x10, 8 colours |
| 50 | `esi1.spt` | 287 | 0xF322 | sprite bank tag 2, 1 frame(s), 103x10, 8 colours |
| 51 | `esi2.spt` | 204 | 0xF441 | sprite bank tag 2, 1 frame(s), 62x12, 11 colours |
| 52 | `esi3.spt` | 402 | 0xF50D | sprite bank tag 2, 1 frame(s), 139x10, 11 colours |
| 53 | `esi4.spt` | 384 | 0xF69F | sprite bank tag 2, 1 frame(s), 130x12, 11 colours |
| 54 | `esi5.spt` | 399 | 0xF81F | sprite bank tag 2, 1 frame(s), 139x12, 11 colours |
| 55 | `esi6.spt` | 486 | 0xF9AE | sprite bank tag 2, 1 frame(s), 165x12, 11 colours |
| 56 | `esi7.spt` | 502 | 0xFB94 | sprite bank tag 2, 1 frame(s), 132x26, 7 colours |
| 57 | `esi8.spt` | 617 | 0xFD8A | sprite bank tag 2, 1 frame(s), 132x26, 11 colours |
| 58 | `esi9.spt` | 465 | 0xFFF3 | sprite bank tag 2, 1 frame(s), 169x10, 11 colours |
| 59 | `esi10.spt` | 547 | 0x101C4 | sprite bank tag 2, 1 frame(s), 106x26, 11 colours |
| 60 | `iti0.spt` | 200 | 0x103E7 | sprite bank tag 2, 1 frame(s), 64x10, 8 colours |
| 61 | `iti1.spt` | 203 | 0x104AF | sprite bank tag 2, 1 frame(s), 64x10, 8 colours |
| 62 | `iti2.spt` | 234 | 0x1057A | sprite bank tag 2, 1 frame(s), 75x10, 11 colours |
| 63 | `iti3.spt` | 330 | 0x10664 | sprite bank tag 2, 1 frame(s), 113x10, 11 colours |
| 64 | `iti4.spt` | 355 | 0x107AE | sprite bank tag 2, 1 frame(s), 118x12, 11 colours |
| 65 | `iti5.spt` | 389 | 0x10911 | sprite bank tag 2, 1 frame(s), 139x10, 11 colours |
| 66 | `iti6.spt` | 511 | 0x10A96 | sprite bank tag 2, 1 frame(s), 90x24, 11 colours |
| 67 | `iti7.spt` | 545 | 0x10C95 | sprite bank tag 2, 1 frame(s), 158x26, 7 colours |
| 68 | `iti8.spt` | 692 | 0x10EB6 | sprite bank tag 2, 1 frame(s), 158x24, 11 colours |
| 69 | `iti9.spt` | 455 | 0x1116A | sprite bank tag 2, 1 frame(s), 169x10, 11 colours |
| 70 | `iti10.spt` | 544 | 0x11331 | sprite bank tag 2, 1 frame(s), 119x24, 11 colours |
| 71 | `shield.spt` | 2912 | 0x11551 | sprite bank tag 6, 12 frame(s), 18x18, 72 colours |
| 72 | `tele.spt` | 2042 | 0x120B1 | sprite bank tag 6, 12 frame(s), 18x18, 25 colours |
| 73 | `tunnel.spt` | 2600 | 0x128AB | sprite bank tag 6, 12 frame(s), 18x18, 108 colours |
| 74 | `window.spt` | 1675 | 0x132D3 | sprite bank tag 6, 13 frame(s), 22x22, 8 colours |
| 75 | `Boost.spt` | 4554 | 0x1395E | sprite bank tag 6, 52 frame(s), 46x14, 16 colours |
| 76 | `Health_Bold.spt` | 133 | 0x14B28 | sprite bank tag 2, 1 frame(s), 45x11, 2 colours |
| 77 | `clock.spt` | 1229 | 0x14BAD | sprite bank tag 6, 9 frame(s), 22x22, 12 colours |
| 78 | `health_normal.spt` | 11610 | 0x1507A | sprite bank tag 6, 65 frame(s), 43x9, 40 colours |
| 79 | `numbers.spt` | 150 | 0x17DD4 | sprite bank tag 6, 10 frame(s), 6x5, 3 colours |
| 80 | `123.spt` | 121 | 0x17E6A | sprite bank tag 2, 1 frame(s), 38x8, 2 colours |
| 81 | `low_abc.spt` | 118 | 0x17EE3 | sprite bank tag 2, 1 frame(s), 38x8, 2 colours |
| 82 | `autocomplete_abc.spt` | 127 | 0x17F59 | sprite bank tag 2, 1 frame(s), 38x8, 2 colours |
| 83 | `upper_abc.spt` | 125 | 0x17FD8 | sprite bank tag 2, 1 frame(s), 38x8, 2 colours |
| 84 | `life.spt` | 193 | 0x18055 | sprite bank tag 2, 1 frame(s), 56x17, 4 colours |
| 85 | `fatNumbers.spt` | 447 | 0x18116 | sprite bank tag 6, 10 frame(s), 10x9, 3 colours |
| 86 | `bigFatNumbers.spt` | 770 | 0x182D5 | sprite bank tag 6, 10 frame(s), 15x14, 3 colours |
| 87 | `evolver_bar-empty.spt` | 37 | 0x185D7 | sprite bank tag 2, 1 frame(s), 93x4, 2 colours |
| 88 | `evolver_bar-full.spt` | 41 | 0x185FC | sprite bank tag 2, 1 frame(s), 93x4, 4 colours |

### 6r45-zz02 (6R45-ZZ02.PAK, archive #2)

| # | name | bytes | payload offset | type |
|---:|---|---:|---:|---|
| 0 | `intro13.txt` | 2182 | 0x2AF5 | text/script |
| 1 | `intro6.txt` | 2086 | 0x337B | text/script |
| 2 | `intro12.txt` | 2252 | 0x3BA1 | text/script |
| 3 | `intro11.txt` | 2202 | 0x446D | text/script |
| 4 | `intro5.txt` | 2014 | 0x4D07 | text/script |
| 5 | `intro4.txt` | 2150 | 0x54E5 | text/script |
| 6 | `intro3.txt` | 2892 | 0x5D4B | text/script |
| 7 | `intro2.txt` | 2363 | 0x6897 | text/script |
| 8 | `intro1.txt` | 1463 | 0x71D2 | text/script |
| 9 | `intro18.DAT` | 159 | 0x7789 | level data |
| 10 | `intro17.DAT` | 173 | 0x7828 | level data |
| 11 | `intro16.DAT` | 168 | 0x78D5 | level data |
| 12 | `intro15.DAT` | 174 | 0x797D | level data |
| 13 | `intro14.DAT` | 154 | 0x7A2B | level data |
| 14 | `intro13.DAT` | 185 | 0x7AC5 | level data |
| 15 | `intro12.DAT` | 167 | 0x7B7E | level data |
| 16 | `intro11.DAT` | 159 | 0x7C25 | level data |
| 17 | `intro10.DAT` | 144 | 0x7CC4 | level data |
| 18 | `intro8.DAT` | 136 | 0x7D54 | level data |
| 19 | `intro6.DAT` | 152 | 0x7DDC | level data |
| 20 | `intro5.DAT` | 153 | 0x7E74 | level data |
| 21 | `intro4.DAT` | 154 | 0x7F0D | level data |
| 22 | `intro3.DAT` | 157 | 0x7FA7 | level data |
| 23 | `intro2.DAT` | 162 | 0x8044 | level data |
| 24 | `intro1.DAT` | 154 | 0x80E6 | level data |
| 25 | `level1.txt` | 734 | 0x8180 | text/script |
| 26 | `level1.dat` | 287 | 0x845E | level data |
| 27 | `levelDefs.txt` | 2075 | 0x857D | text/script |
| 28 | `intro8.txt` | 2224 | 0x8D98 | text/script |
| 29 | `intro10.txt` | 2069 | 0x9648 | text/script |
| 30 | `intro14.txt` | 2473 | 0x9E5D | text/script |
| 31 | `intro18.txt` | 2253 | 0xA806 | text/script |
| 32 | `intro3.spt` | 176 | 0xB0D3 | sprite bank tag 2, 1 frame(s), 8x8, 47 colours |
| 33 | `intro2.spt` | 176 | 0xB183 | sprite bank tag 2, 1 frame(s), 8x8, 47 colours |
| 34 | `intro11.spt` | 176 | 0xB233 | sprite bank tag 2, 1 frame(s), 8x8, 47 colours |
| 35 | `intro12.spt` | 176 | 0xB2E3 | sprite bank tag 2, 1 frame(s), 8x8, 47 colours |
| 36 | `intro13.spt` | 176 | 0xB393 | sprite bank tag 2, 1 frame(s), 8x8, 47 colours |
| 37 | `intro14.spt` | 176 | 0xB443 | sprite bank tag 2, 1 frame(s), 8x8, 47 colours |
| 38 | `intro15.spt` | 176 | 0xB4F3 | sprite bank tag 2, 1 frame(s), 8x8, 47 colours |
| 39 | `intro16.spt` | 176 | 0xB5A3 | sprite bank tag 2, 1 frame(s), 8x8, 47 colours |
| 40 | `intro17.spt` | 280 | 0xB653 | sprite bank tag 2, 1 frame(s), 12x12, 59 colours |
| 41 | `intro18.spt` | 276 | 0xB76B | sprite bank tag 2, 1 frame(s), 12x12, 60 colours |
| 42 | `level-01.DAT` | 201 | 0xB87F | level data |
| 43 | `level-02.DAT` | 229 | 0xB948 | level data |
| 44 | `level-03.DAT` | 311 | 0xBA2D | level data |
| 45 | `level-04.DAT` | 318 | 0xBB64 | level data |
| 46 | `level-05.DAT` | 383 | 0xBCA2 | level data |
| 47 | `bonus_01.DAT` | 445 | 0xBE21 | level data |
| 48 | `level-06_boss1.DAT` | 676 | 0xBFDE | level data |
| 49 | `level-01.txt` | 630 | 0xC282 | text/script |
| 50 | `level-02.txt` | 636 | 0xC4F8 | text/script |
| 51 | `level-03.txt` | 1062 | 0xC774 | text/script |
| 52 | `level-04.txt` | 998 | 0xCB9A | text/script |
| 53 | `level-05.txt` | 637 | 0xCF80 | text/script |
| 54 | `bonus_01.txt` | 472 | 0xD1FD | text/script |
| 55 | `level-06_boss1.txt` | 764 | 0xD3D5 | text/script |
| 56 | `level-01.spt` | 203 | 0xD6D1 | sprite bank tag 2, 1 frame(s), 24x24, 20 colours |
| 57 | `level-02.spt` | 89 | 0xD79C | sprite bank tag 2, 1 frame(s), 16x16, 11 colours |
| 58 | `level-03.spt` | 107 | 0xD7F5 | sprite bank tag 2, 1 frame(s), 16x16, 12 colours |
| 59 | `level-04.spt` | 84 | 0xD860 | sprite bank tag 2, 1 frame(s), 16x16, 11 colours |
| 60 | `level-05.spt` | 140 | 0xD8B4 | sprite bank tag 2, 1 frame(s), 24x24, 17 colours |
| 61 | `bonus_01.spt` | 982 | 0xD940 | sprite bank tag 2, 1 frame(s), 32x32, 17 colours |
| 62 | `level-06_boss1.spt` | 122 | 0xDD16 | sprite bank tag 2, 1 frame(s), 32x32, 12 colours |
| 63 | `level-07.DAT` | 292 | 0xDD90 | level data |
| 64 | `level-08.DAT` | 455 | 0xDEB4 | level data |
| 65 | `level-09.DAT` | 571 | 0xE07B | level data |
| 66 | `level-10.DAT` | 828 | 0xE2B6 | level data |
| 67 | `level-11.DAT` | 810 | 0xE5F2 | level data |
| 68 | `bonus_02.DAT` | 658 | 0xE91C | level data |
| 69 | `level-12_boss2.DAT` | 644 | 0xEBAE | level data |
| 70 | `level-07.txt` | 642 | 0xEE32 | text/script |
| 71 | `level-08.txt` | 907 | 0xF0B4 | text/script |
| 72 | `level-09.txt` | 573 | 0xF43F | text/script |
| 73 | `level-10.txt` | 664 | 0xF67C | text/script |
| 74 | `level-11.txt` | 888 | 0xF914 | text/script |
| 75 | `bonus_02.txt` | 642 | 0xFC8C | text/script |
| 76 | `level-12_boss2.txt` | 648 | 0xFF0E | text/script |
| 77 | `level-07.spt` | 243 | 0x10196 | sprite bank tag 2, 1 frame(s), 32x32, 19 colours |
| 78 | `level-08.spt` | 127 | 0x10289 | sprite bank tag 2, 1 frame(s), 32x32, 17 colours |
| 79 | `level-09.spt` | 354 | 0x10308 | sprite bank tag 2, 1 frame(s), 32x32, 22 colours |
| 80 | `level-10.spt` | 398 | 0x1046A | sprite bank tag 2, 1 frame(s), 32x32, 20 colours |
| 81 | `level-11.spt` | 252 | 0x105F8 | sprite bank tag 2, 1 frame(s), 32x32, 19 colours |
| 82 | `bonus_02.spt` | 957 | 0x106F4 | sprite bank tag 2, 1 frame(s), 32x32, 17 colours |
| 83 | `level-12_boss2.spt` | 283 | 0x10AB1 | sprite bank tag 2, 1 frame(s), 32x32, 14 colours |
| 84 | `level-13.DAT` | 889 | 0x10BCC | level data |
| 85 | `level-14.DAT` | 742 | 0x10F45 | level data |
| 86 | `level-15.DAT` | 1062 | 0x1122B | level data |
| 87 | `level-16.DAT` | 3464 | 0x11651 | level data |
| 88 | `level-17.DAT` | 4713 | 0x123D9 | level data |
| 89 | `bonus_03.DAT` | 1307 | 0x13642 | level data |
| 90 | `level-18_boss3.DAT` | 4968 | 0x13B5D | level data |
| 91 | `level-13.txt` | 611 | 0x14EC5 | text/script |
| 92 | `level-14.txt` | 1036 | 0x15128 | text/script |
| 93 | `level-15.txt` | 1252 | 0x15534 | text/script |
| 94 | `level-16.txt` | 1918 | 0x15A18 | text/script |
| 95 | `level-17.txt` | 1470 | 0x16196 | text/script |
| 96 | `bonus_03.txt` | 884 | 0x16754 | text/script |
| 97 | `level-18_boss3.txt` | 864 | 0x16AC8 | text/script |
| 98 | `level-13.spt` | 1040 | 0x16E28 | sprite bank tag 2, 1 frame(s), 32x32, 18 colours |
| 99 | `level-14.spt` | 1037 | 0x17238 | sprite bank tag 2, 1 frame(s), 32x32, 22 colours |
| 100 | `level-15.spt` | 884 | 0x17645 | sprite bank tag 2, 1 frame(s), 32x32, 23 colours |
| 101 | `level-15_u.spt` | 1058 | 0x179B9 | sprite bank tag 2, 1 frame(s), 32x32, 22 colours |
| 102 | `level-16.spt` | 612 | 0x17DDB | sprite bank tag 2, 1 frame(s), 64x64, 23 colours |
| 103 | `level-16_u.spt` | 494 | 0x1803F | sprite bank tag 2, 1 frame(s), 64x64, 22 colours |
| 104 | `level-17.spt` | 1140 | 0x1822D | sprite bank tag 2, 1 frame(s), 64x64, 20 colours |
| 105 | `intro16.txt` | 2429 | 0x186A1 | text/script |
| 106 | `intro15.txt` | 2681 | 0x1901E | text/script |
| 107 | `intro17.txt` | 2357 | 0x19A97 | text/script |
| 108 | `intro1.spt` | 176 | 0x1A3CC | sprite bank tag 2, 1 frame(s), 8x8, 47 colours |
| 109 | `intro4.spt` | 176 | 0x1A47C | sprite bank tag 2, 1 frame(s), 8x8, 47 colours |
| 110 | `intro5.spt` | 176 | 0x1A52C | sprite bank tag 2, 1 frame(s), 8x8, 47 colours |
| 111 | `intro6.spt` | 176 | 0x1A5DC | sprite bank tag 2, 1 frame(s), 8x8, 47 colours |
| 112 | `intro8.spt` | 180 | 0x1A68C | sprite bank tag 2, 1 frame(s), 8x8, 49 colours |
| 113 | `intro10.spt` | 176 | 0x1A740 | sprite bank tag 2, 1 frame(s), 8x8, 47 colours |
| 114 | `level-17_u.spt` | 753 | 0x1A7F0 | sprite bank tag 2, 1 frame(s), 64x64, 20 colours |
| 115 | `level-18_boss3.spt` | 754 | 0x1AAE1 | sprite bank tag 2, 1 frame(s), 64x64, 17 colours |
| 116 | `bonus_03.spt` | 483 | 0x1ADD3 | sprite bank tag 2, 1 frame(s), 32x32, 17 colours |
| 117 | `level-18_boss3_u.spt` | 488 | 0x1AFB6 | sprite bank tag 2, 1 frame(s), 64x64, 17 colours |
| 118 | `bonus_03_u.spt` | 501 | 0x1B19E | sprite bank tag 2, 1 frame(s), 32x32, 17 colours |
| 119 | `level-19.DAT` | 741 | 0x1B393 | level data |
| 120 | `level-20.DAT` | 1064 | 0x1B678 | level data |
| 121 | `level-21.DAT` | 985 | 0x1BAA0 | level data |
| 122 | `level-22.DAT` | 2629 | 0x1BE79 | level data |
| 123 | `level-23.DAT` | 3742 | 0x1C8BE | level data |
| 124 | `bonus_04.DAT` | 1557 | 0x1D75C | level data |
| 125 | `level-24_boss4.dat` | 4148 | 0x1DD71 | level data |
| 126 | `level-19.txt` | 1098 | 0x1EDA5 | text/script |
| 127 | `level-20.txt` | 546 | 0x1F1EF | text/script |
| 128 | `level-21.txt` | 1055 | 0x1F411 | text/script |
| 129 | `level-22.txt` | 1749 | 0x1F830 | text/script |
| 130 | `level-23.txt` | 1501 | 0x1FF05 | text/script |
| 131 | `bonus_04.txt` | 904 | 0x204E2 | text/script |
| 132 | `level-24_boss4.txt` | 1209 | 0x2086A | text/script |
| 133 | `level-19.spt` | 359 | 0x20D23 | sprite bank tag 2, 1 frame(s), 32x32, 18 colours |
| 134 | `level-19_u.spt` | 158 | 0x20E8A | sprite bank tag 2, 1 frame(s), 64x64, 17 colours |
| 135 | `level-20.spt` | 421 | 0x20F28 | sprite bank tag 2, 1 frame(s), 32x32, 17 colours |
| 136 | `level-20_u.spt` | 297 | 0x210CD | sprite bank tag 2, 1 frame(s), 32x32, 21 colours |
| 137 | `level-21.spt` | 172 | 0x211F6 | sprite bank tag 2, 1 frame(s), 32x32, 22 colours |
| 138 | `level-21_u.spt` | 174 | 0x212A2 | sprite bank tag 2, 1 frame(s), 32x32, 20 colours |
| 139 | `level-22.spt` | 704 | 0x21350 | sprite bank tag 2, 1 frame(s), 64x64, 23 colours |
| 140 | `level-22_u.spt` | 158 | 0x21610 | sprite bank tag 2, 1 frame(s), 64x64, 17 colours |
| 141 | `level-23.spt` | 456 | 0x216AE | sprite bank tag 2, 1 frame(s), 64x64, 21 colours |
| 142 | `level-23_u.spt` | 230 | 0x21876 | sprite bank tag 2, 1 frame(s), 64x64, 18 colours |
| 143 | `level-24_boss4.spt` | 567 | 0x2195C | sprite bank tag 2, 1 frame(s), 64x64, 14 colours |
| 144 | `bonus_04.spt` | 423 | 0x21B93 | sprite bank tag 2, 1 frame(s), 32x32, 17 colours |
| 145 | `level-24_boss4_u.spt` | 308 | 0x21D3A | sprite bank tag 2, 1 frame(s), 64x64, 14 colours |
| 146 | `bonus_04_u.spt` | 421 | 0x21E6E | sprite bank tag 2, 1 frame(s), 32x32, 17 colours |
| 147 | `level-25.DAT` | 5797 | 0x22013 | level data |
| 148 | `level-26.DAT` | 4922 | 0x236B8 | level data |
| 149 | `level-27.DAT` | 3383 | 0x249F2 | level data |
| 150 | `level-28.DAT` | 3234 | 0x25729 | level data |
| 151 | `level-29.DAT` | 3166 | 0x263CB | level data |
| 152 | `bonus_05.DAT` | 2484 | 0x27029 | level data |
| 153 | `level-30_boss5.dat` | 4310 | 0x279DD | level data |
| 154 | `level-25.txt` | 2249 | 0x28AB3 | text/script |
| 155 | `level-26.txt` | 935 | 0x2937C | text/script |
| 156 | `level-27.txt` | 1692 | 0x29723 | text/script |
| 157 | `level-28.txt` | 1458 | 0x29DBF | text/script |
| 158 | `level-29.txt` | 2506 | 0x2A371 | text/script |
| 159 | `bonus_05.txt` | 899 | 0x2AD3B | text/script |
| 160 | `level-30_boss5.txt` | 1017 | 0x2B0BE | text/script |
| 161 | `level-25.spt` | 1049 | 0x2B4B7 | sprite bank tag 2, 1 frame(s), 64x64, 21 colours |
| 162 | `level-25_u.spt` | 462 | 0x2B8D0 | sprite bank tag 2, 1 frame(s), 64x64, 19 colours |
| 163 | `level-26.spt` | 3772 | 0x2BA9E | sprite bank tag 2, 1 frame(s), 64x64, 20 colours |
| 164 | `level-26_u.spt` | 3772 | 0x2C95A | sprite bank tag 2, 1 frame(s), 64x64, 20 colours |
| 165 | `level-27.spt` | 447 | 0x2D816 | sprite bank tag 2, 1 frame(s), 64x64, 21 colours |
| 166 | `level-27_u.spt` | 241 | 0x2D9D5 | sprite bank tag 2, 1 frame(s), 64x64, 21 colours |
| 167 | `level-28.spt` | 3437 | 0x2DAC6 | sprite bank tag 2, 1 frame(s), 64x64, 21 colours |
| 168 | `level-28_u.spt` | 3858 | 0x2E833 | sprite bank tag 2, 1 frame(s), 64x64, 20 colours |
| 169 | `level-29.spt` | 1249 | 0x2F745 | sprite bank tag 2, 1 frame(s), 64x64, 17 colours |
| 170 | `level-29_u.spt` | 902 | 0x2FC26 | sprite bank tag 2, 1 frame(s), 64x64, 18 colours |
| 171 | `level-30_boss5.spt` | 3933 | 0x2FFAC | sprite bank tag 2, 1 frame(s), 64x64, 9 colours |
| 172 | `bonus_05.spt` | 1302 | 0x30F09 | sprite bank tag 2, 1 frame(s), 64x64, 8 colours |
| 173 | `level-30_boss5_u.spt` | 433 | 0x3141F | sprite bank tag 2, 1 frame(s), 64x64, 21 colours |
| 174 | `bonus_05_u.spt` | 1304 | 0x315D0 | sprite bank tag 2, 1 frame(s), 64x64, 9 colours |
| 175 | `level-31.DAT` | 4639 | 0x31AE8 | level data |
| 176 | `level-32.DAT` | 4679 | 0x32D07 | level data |
| 177 | `level-33.DAT` | 5546 | 0x33F4E | level data |
| 178 | `level-34.DAT` | 3154 | 0x354F8 | level data |
| 179 | `level-35.DAT` | 3795 | 0x3614A | level data |
| 180 | `bonus_06.DAT` | 2409 | 0x3701D | level data |
| 181 | `level-36_boss6.dat` | 3103 | 0x37986 | level data |
| 182 | `level-31.txt` | 1134 | 0x385A5 | text/script |
| 183 | `level-32.txt` | 1754 | 0x38A13 | text/script |
| 184 | `level-33.txt` | 1426 | 0x390ED | text/script |
| 185 | `level-34.txt` | 1592 | 0x3967F | text/script |
| 186 | `level-35.txt` | 1040 | 0x39CB7 | text/script |
| 187 | `bonus_06.txt` | 536 | 0x3A0C7 | text/script |
| 188 | `level-36_boss6.txt` | 3282 | 0x3A2DF | text/script |
| 189 | `level-31.spt` | 1448 | 0x3AFB1 | sprite bank tag 2, 1 frame(s), 64x64, 20 colours |
| 190 | `level-31_u.spt` | 1448 | 0x3B559 | sprite bank tag 2, 1 frame(s), 64x64, 20 colours |
| 191 | `level-32.spt` | 676 | 0x3BB01 | sprite bank tag 2, 1 frame(s), 64x64, 19 colours |
| 192 | `level-32_u.spt` | 580 | 0x3BDA5 | sprite bank tag 2, 1 frame(s), 64x64, 19 colours |
| 193 | `level-33.spt` | 580 | 0x3BFE9 | sprite bank tag 2, 1 frame(s), 64x64, 21 colours |
| 194 | `level-33_u.spt` | 517 | 0x3C22D | sprite bank tag 2, 1 frame(s), 64x64, 21 colours |
| 195 | `level-34.spt` | 756 | 0x3C432 | sprite bank tag 2, 1 frame(s), 64x64, 22 colours |
| 196 | `level-34_u.spt` | 338 | 0x3C726 | sprite bank tag 2, 1 frame(s), 64x64, 22 colours |
| 197 | `level-35.spt` | 471 | 0x3C878 | sprite bank tag 2, 1 frame(s), 64x64, 20 colours |
| 198 | `level-35_u.spt` | 143 | 0x3CA4F | sprite bank tag 2, 1 frame(s), 64x64, 16 colours |
| 199 | `level-36_boss6.spt` | 644 | 0x3CADE | sprite bank tag 2, 1 frame(s), 64x64, 17 colours |
| 200 | `level-37.dat` | 136 | 0x3CD62 | level data |
| 201 | `level-36_boss6_u.spt` | 103 | 0x3CDEA | sprite bank tag 2, 1 frame(s), 64x64, 11 colours |
| 202 | `level-37.txt` | 230 | 0x3CE51 | text/script |
| 203 | `level-37.spt` | 1015 | 0x3CF37 | sprite bank tag 2, 1 frame(s), 32x32, 2 colours |
| 204 | `bonus_06.spt` | 1039 | 0x3D32E | sprite bank tag 2, 1 frame(s), 64x64, 7 colours |
| 205 | `m_arena.DAT` | 817 | 0x3D73D | level data |
| 206 | `m_arena.spt` | 1039 | 0x3DA6E | sprite bank tag 2, 1 frame(s), 32x32, 20 colours |
| 207 | `m_arena.txt` | 899 | 0x3DE7D | text/script |
| 208 | `m_arena_u.spt` | 1039 | 0x3E200 | sprite bank tag 2, 1 frame(s), 32x32, 20 colours |
| 209 | `m_bare_bones.DAT` | 615 | 0x3E60F | level data |
| 210 | `m_bare_bones.spt` | 962 | 0x3E876 | sprite bank tag 2, 1 frame(s), 32x32, 22 colours |
| 211 | `m_checkmate.DAT` | 551 | 0x3EC38 | level data |
| 212 | `m_bare_bones.txt` | 1152 | 0x3EE5F | text/script |
| 213 | `m_checkmate.spt` | 951 | 0x3F2DF | sprite bank tag 2, 1 frame(s), 32x32, 5 colours |
| 214 | `m_checkmate.txt` | 1208 | 0x3F696 | text/script |
| 215 | `m_cornered.DAT` | 2692 | 0x3FB4E | level data |
| 216 | `m_cornered.spt` | 3722 | 0x405D2 | sprite bank tag 2, 1 frame(s), 64x64, 20 colours |
| 217 | `m_cornered.txt` | 1333 | 0x4145C | text/script |
| 218 | `m_empty_cell.DAT` | 240 | 0x41991 | level data |
| 219 | `m_empty_cell.spt` | 1070 | 0x41A81 | sprite bank tag 2, 1 frame(s), 32x32, 18 colours |
| 220 | `m_fort.DAT` | 2653 | 0x41EAF | level data |
| 221 | `m_empty_cell.txt` | 654 | 0x4290C | text/script |
| 222 | `m_fort.spt` | 3716 | 0x42B9A | sprite bank tag 2, 1 frame(s), 64x64, 18 colours |
| 223 | `m_fort.txt` | 1197 | 0x43A1E | text/script |
| 224 | `m_highway.DAT` | 4605 | 0x43ECB | level data |
| 225 | `m_highway.spt` | 3501 | 0x450C8 | sprite bank tag 2, 1 frame(s), 64x64, 19 colours |
| 226 | `m_highway.txt` | 1111 | 0x45E75 | text/script |
| 227 | `m_highway_u.spt` | 3501 | 0x462CC | sprite bank tag 2, 1 frame(s), 64x64, 19 colours |
| 228 | `m_lanes.DAT` | 531 | 0x47079 | level data |
| 229 | `m_lanes.spt` | 1028 | 0x4728C | sprite bank tag 2, 1 frame(s), 32x32, 20 colours |
| 230 | `m_lanes.txt` | 804 | 0x47690 | text/script |
| 231 | `m_maze.DAT` | 553 | 0x479B4 | level data |
| 232 | `m_maze.spt` | 1011 | 0x47BDD | sprite bank tag 2, 1 frame(s), 32x32, 16 colours |
| 233 | `m_maze.txt` | 990 | 0x47FD0 | text/script |
| 234 | `m_starburst.DAT` | 815 | 0x483AE | level data |
| 235 | `m_starburst.spt` | 1018 | 0x486DD | sprite bank tag 2, 1 frame(s), 32x32, 19 colours |
| 236 | `m_starburst.txt` | 1697 | 0x48AD7 | text/script |
| 237 | `m_barren.DAT` | 240 | 0x49178 | level data |
| 238 | `m_starburst_u.spt` | 1045 | 0x49268 | sprite bank tag 2, 1 frame(s), 32x32, 19 colours |
| 239 | `m_barren.spt` | 112 | 0x4967D | sprite bank tag 2, 1 frame(s), 32x32, 16 colours |
| 240 | `m_barren.txt` | 623 | 0x496ED | text/script |

### 6r45-zz03 (6R45-ZZ03.PAK, archive #3)

| # | name | bytes | payload offset | type |
|---:|---|---:|---:|---|
| 0 | `snake_explosion.bix` | 20176 | 0x4AE | 3-D effect animation 13 frames, field2 126 |
| 1 | `slice_effect.bix` | 4384 | 0x537E | 3-D effect animation 11 frames, field2 28 |
| 2 | `1up.bix` | 580 | 0x649E | 3-D effect animation 1 frames, field2 17 |
| 3 | `letter_G.bix` | 1192 | 0x66E2 | 3-D effect animation 1 frames, field2 34 |
| 4 | `letter_E.bix` | 976 | 0x6B8A | 3-D effect animation 1 frames, field2 28 |
| 5 | `letter_K.bix` | 976 | 0x6F5A | 3-D effect animation 1 frames, field2 28 |
| 6 | `letter_A.bix` | 1024 | 0x732A | 3-D effect animation 1 frames, field2 28 |
| 7 | `letter_N.bix` | 1120 | 0x772A | 3-D effect animation 1 frames, field2 32 |
| 8 | `letter_S.bix` | 1120 | 0x7B8A | 3-D effect animation 1 frames, field2 32 |
| 9 | `trigger_pickup.bix` | 256 | 0x7FEA | 3-D effect animation 1 frames, field2 8 |
| 10 | `seeker_explode.bix` | 12496 | 0x80EA | 3-D effect animation 13 frames, field2 78 |
| 11 | `wall_explosion.bix` | 6568 | 0xB1BA | 3-D effect animation 30 frames, field2 18 |
| 12 | `teleport_effect.bix` | 16648 | 0xCB62 | 3-D effect animation 18 frames, field2 73 |
| 13 | `snake_seeker.bix` | 6520 | 0x10C6A | 3-D effect animation 20 frames, field2 25 |
| 14 | `snake_death_effect.bix` | 22780 | 0x125E2 | 3-D effect animation 25 frames, field2 73 |
| 15 | `seeker_eat.bix` | 7528 | 0x17EDE | 3-D effect animation 40 frames, field2 15 |
| 16 | `seeker.bix` | 3928 | 0x19C46 | 3-D effect animation 20 frames, field2 15 |
| 17 | `teleport_explosion.bix` | 8944 | 0x1AB9E | 3-D effect animation 10 frames, field2 72 |
| 18 | `teleport.bix` | 448 | 0x1CE8E | 3-D effect animation 1 frames, field2 12 |
| 19 | `tunnel_explosion.bix` | 5968 | 0x1D04E | 3-D effect animation 10 frames, field2 48 |
| 20 | `tunnel.bix` | 328 | 0x1E79E | 3-D effect animation 1 frames, field2 10 |
| 21 | `sheild_explosion.bix` | 26800 | 0x1E8E6 | 3-D effect animation 10 frames, field2 216 |
| 22 | `sheild.bix` | 1384 | 0x25196 | 3-D effect animation 1 frames, field2 42 |
| 23 | `pickup_explosion.bix` | 7456 | 0x256FE | 3-D effect animation 10 frames, field2 60 |
| 24 | `pickup.bix` | 400 | 0x2741E | 3-D effect animation 1 frames, field2 12 |

### 6r45-zz04 (6R45-ZZ04.PAK, archive #4)

| # | name | bytes | payload offset | type |
|---:|---|---:|---:|---|
| 0 | `Word_Complete1_1.adp` | 5216 | 0x407 | audio |
| 1 | `Spawn2_1.adp` | 4682 | 0x1867 | audio |
| 2 | `Level_Complete2_1.adp` | 9105 | 0x2AB1 | audio |
| 3 | `Extra_Life1_1.adp` | 4635 | 0x4E42 | audio |
| 4 | `Tunnel2_2.adp` | 2797 | 0x605D | audio |
| 5 | `Time_Low1_2.adp` | 1278 | 0x6B4A | audio |
| 6 | `Take_Lead1_1.adp` | 3493 | 0x7048 | audio |
| 7 | `Solid_Wall4_2.adp` | 2646 | 0x7DED | audio |
| 8 | `Select2_1.adp` | 403 | 0x8843 | audio |
| 9 | `Score1_2.adp` | 388 | 0x89D6 | audio |
| 10 | `PPath_Comp1_3.adp` | 7696 | 0x8B5A | audio |
| 11 | `PPath_Collect3_1.adp` | 393 | 0xA96A | audio |
| 12 | `Pickup1_2.adp` | 5560 | 0xAAF3 | audio |
| 13 | `Page_Change2_1.adp` | 1067 | 0xC0AB | audio |
| 14 | `Invincible1_2.adp` | 2609 | 0xC4D6 | audio |
| 15 | `Hyperspace2_2.adp` | 9664 | 0xCF07 | audio |
| 16 | `Die2_1.adp` | 8335 | 0xF4C7 | audio |
| 17 | `Continue_Count1_1.adp` | 3621 | 0x11556 | audio |
| 18 | `Break_Wall3_2.adp` | 2381 | 0x1237B | audio |
| 19 | `Boost_Expired2_2.adp` | 2129 | 0x12CC8 | audio |
| 20 | `Boost2_2.adp` | 3766 | 0x13519 | audio |

### 6r45-zz05 (6R45-ZZ05.PAK, archive #5)

| # | name | bytes | payload offset | type |
|---:|---|---:|---:|---|
| 0 | `WarHarFDOUT1.adp` | 8323 | 0x58F | audio |
| 1 | `WarHarFDIN1.adp` | 8323 | 0x2612 | audio |
| 2 | `WarHar1.adp` | 8323 | 0x4695 | audio |
| 3 | `TrevorSEQ1.adp` | 8323 | 0x6718 | audio |
| 4 | `TrevorMel1.adp` | 8323 | 0x879B | audio |
| 5 | `RVSEGUIT1.ADP` | 8323 | 0xA81E | audio |
| 6 | `PadMel1.adp` | 33367 | 0xC8A1 | audio |
| 7 | `FutMin2.adp` | 16671 | 0x14AF8 | audio |
| 8 | `FutMin1.adp` | 16671 | 0x18C17 | audio |
| 9 | `FutMed2.adp` | 16671 | 0x1CD36 | audio |
| 10 | `FutMed1.adp` | 16671 | 0x20E55 | audio |
| 11 | `Drums_Medium1.adp` | 16671 | 0x24F74 | audio |
| 12 | `DelayDecay2.adp` | 8323 | 0x29093 | audio |
| 13 | `DelayDecay1.adp` | 16671 | 0x2B116 | audio |
| 14 | `AMBSANDH4.adp` | 8323 | 0x2F235 | audio |
| 15 | `AMBSANDH3.adp` | 8323 | 0x312B8 | audio |
| 16 | `AMBSANDH2.adp` | 8323 | 0x3333B | audio |
| 17 | `AMBSANDH1.adp` | 8323 | 0x353BE | audio |
| 18 | `final_seq_8.txt` | 3351 | 0x37441 | text/script |
| 19 | `full_beat_seq_7.txt` | 3621 | 0x38158 | text/script |
| 20 | `med_beat_6.txt` | 2368 | 0x38F7D | text/script |
| 21 | `light_beat_5.txt` | 2462 | 0x398BD | text/script |
| 22 | `ambient_melody_beat_4.txt` | 3944 | 0x3A25B | text/script |
| 23 | `ambient_melody_3.txt` | 3344 | 0x3B1C3 | text/script |
| 24 | `ambient_extras_2.txt` | 2980 | 0x3BED3 | text/script |
| 25 | `ambient_1.txt` | 2387 | 0x3CA77 | text/script |
| 26 | `game_end_1.txt` | 1369 | 0x3D3CA | text/script |
| 27 | `menu_1.txt` | 2316 | 0x3D923 | text/script |
| 28 | `grooveBank.txt` | 430 | 0x3E22F | text/script |
| 29 | `grooveMaster.txt` | 1386 | 0x3E3DD | text/script |

