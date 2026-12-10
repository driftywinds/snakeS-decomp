# PAK asset containers and their contents

The game keeps everything except the localized UI strings in five archives,
`6R45-ZZ01.PAK` … `6R45-ZZ05.PAK`. They are read through the Symbian `EZLIB`
(zlib) DLL. `tools/pak.py` unpacks them and extracts every asset.

## 1. Container

Every archive begins with a fixed, **unaligned** 0x31-byte header followed by
one zlib stream:

| Offset | Type | Value (ZZ01) | Meaning |
|---|---|---|---|
| `0x00` | u32 | `0x101FD3F7` | ARCHIVE UID — the same UID as the launcher's E32 UID3 |
| `0x04` | u8 | `0` | compression method (0 = zlib) |
| `0x05` | u32 | chunk length | `4 + compressed_len` (verified for all five) |
| `0x09` | u8 | `15` | archive-name length in characters |
| `0x0A` | UTF-16LE | `"6R45-ZZ01.PAK"` | archive name |
| `0x24` | u32 | `1` | archive index |
| `0x28` | u8 | `0` | |
| `0x29` | bytes | `4E 47 44 58` | `"NGDX"` — chunk tag |
| `0x2D` | u32 | `0x00018625` | decompressed payload length |
| `0x31` | zlib | `78 9C …` | the payload |

Each archive's invariants were checked: `field@0x05 == 4 + compressed length`
and `field@0x2D + field@0x05 == file size`, and the `payload_size` field equals
the decompressed length exactly. There is no CRC and no asset/directory count
anywhere in the header — the entry count is derived from the payload itself.

The five archives produce payloads of 99 877 / 301 404 / 161 198 / 82 895 /
256 327 bytes.

## 2. Payload = directory + name table + blobs

The decompressed payload starts with a 32-byte-entry directory:

```
struct Entry {              // 32 bytes, little endian
  u32 name_len;             // bytes, including the NUL
  u32 name_offset;          // offset of the name inside the payload
  u32 zero;
  u32 size;                 // asset length in bytes
  u32 data_offset;          // offset of the asset inside the payload
  u32 zero;
  u32 prev;                 // offset of the previous entry (linked list)
  u32 next;                 // offset of the next entry
};
```

The entries form a doubly linked list, in the archive's own order, and the
name table (NUL-terminated ASCII, e.g. `arena.spt`) follows the directory.
`tools/pak.py` walks the list, so ordering and gaps do not matter. The
consistency check used for all five archives: every `data_offset + size` falls
inside the payload, and the union of the blobs plus their names plus the
directory accounts for the whole payload.

## 3. What is inside

406 assets in five archives (`work/pak/inventory.json`):

| kind | count | extension | notes |
|---|---|---|---|
| sprite bank | 187 | `.spt` | all UI, numbers, text atlas, splash logos, arena art |
| text/script | 84 | `.txt` | `levelDefs.txt`, `grooveBank.txt`, `grooveMaster.txt`, `menu_1.txt`, `game_end_1.txt`, per-level script/definition files |
| level data | 71 | `.dat` | `level1.dat` … level geometry/objects |
| audio | 39 | `.adp` | sound effects (ADPCM) |
| 3-D effect animation | 25 | `.bix` | `pickup.bix`, `teleport.bix`, `snake_explosion.bix`, `letter_*.bix`, … |

Per archive: ZZ01 89 assets, ZZ02 241, ZZ03 25, ZZ04 21, ZZ05 30.

## 4. `.spt` sprite banks

Verified layout:

```
u32 tag              2 = "small" bank (width/height as u8 units), 6 = "sheet" bank
u32 n_frames
u32 width            pixels
tag 2:  u8 height, u8 n_colours          (at 0x0C / 0x0D)
tag 6:  u32 height                       (at 0x0C)
palette              n_colours * u16 LE, starting at 0x0E (tag 2) / 0x14 (tag 6)
frame table          n_frames * u32, BIG-ENDIAN, byte length of each frame
frame data           each frame exactly the length given in the table
```

The frame-table search is self-validating: `frame_table_offset + 4*n_frames +
sum(frame_sizes) == len(file)` holds exactly for all 187 files.

The palette is 12-bit colour per entry (`0x0RGB`, matching the N-Gage's
4096-colour screen). `tools/pak.py --png` renders each palette as a swatch
strip (`work/pak/png/`) and `--sheet` builds `work/pak/contact_sheet.png`.

**Not decoded**: the per-frame *pixel* encoding. Measured frame data is
0.13–0.35 bytes/pixel of the nominal `width × height`, so frames are
run-length/bit-packed (not raw 8bpp indices). The header, palette, frame
boundaries and dimensions are exact; only the pixel decompressor is missing.
That is the one open item in the asset pipeline, and it is required to render
the game's graphics.

## 5. `.r01` … `.r05` localized resources

Symbian resource files, one per language (EN/FR/DE/ES/IT). Each string is:

```
u8  length_in_characters
u8  0xAB                 // string type marker
..  UTF-16LE text (length * 2 bytes)
```

`tools/pak.py --rsc` extracts them to `work/pak/rsc/<file>.txt` — 3 579 strings
across the five languages, including every menu label, help page, error
message and the credits. `6r45_1_caption.rNN` (2 strings each) carries the
application caption.

This is the source of the quotes used in `docs/network-multiplayer.md`
(e.g. "Up to three other players can join", the Bluetooth instructions).

## 6. `.bix`, `.adp`, `.mbm`

* `.bix` — 3-D effect animations. Header and frame table identified; the
  effect data itself is a list of vertex/animation records that is **not**
  decoded (`tools/pak.py` extracts the blobs so they can be studied).
* `.adp` — audio. Header fields identified (codec/rate/channels/loop points);
  the sample codec is Nokia ADPCM, and decoding to WAV is **not** implemented
  (see `tools/pak.py:adp_info`).
* `.mbm` — two loose multi-bitmap files (`6r45.mbm`, `logo.mbm`) plus the ones
  in the SIS. The MBM container and its embedded bitmap headers are parsed;
  converting to PNG is **not** implemented.

## 7. Reproducing

```powershell
python tools/pak.py "raw\Snakes_N-Gage_...\system\apps\6r45_1" work\pak --all --json
```

Outputs: `work/pak/6r45-zz0N/<asset>` (raw assets), `work/pak/rsc/*.txt`
(strings), `work/pak/png/*.png` (palette strips),
`work/pak/contact_sheet.png`, `work/pak/inventory.json`.
