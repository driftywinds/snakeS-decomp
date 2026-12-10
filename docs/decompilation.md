# Decompilation report

Everything that ships in the N-Gage install tree has been decompiled to C:
the launcher, the game engine and all eight support libraries. The S60 3rd
installer payload is decompiled too (see `docs/sis-format.md` for that
binary list). This document describes what was done, how complete it is, and
how to read the output.

## Scope and numbers

| Image | UID3 | code bytes | imports | DLLs | functions |
|---|---|---|---|---|---|
| `6r45_1.app` — the game | `0x101FD3DB` | 643 176 | 598 | 31 | 2 130 (598 import thunks + 1 532 code) |
| `6r45.app` — launcher shell | `0x101FD3F7` | 32 484 | 324 | 20 | 662 (324 import thunks + 338 code) |
| `arenafoundation.dll` | `0x101FDE4E` | 22 132 | 77 | 9 | 288 |
| `gamecomms.dll` | `0x101F5EE2` | 31 768 | 205 | 12 | 562 |
| `gameutils.dll` | `0x101FB6F5` | 5 104 | 44 | 4 | 119 |
| `lightdrv.dll` | `0x101FB6FD` | 2 112 | 26 | 3 | 63 |
| `sc_lib.dll` | `0x101FDE44` | 35 176 | 77 | 4 | 306 |
| `scxmlparser.dll` | `0x101FDE45` | 1 920 | 6 | 1 | 17 |
| `snapcomm.dll` | `0x101FDE38` | 65 340 | 82 | 4 | 427 |
| `sustandard.dll` | `0x101FDE47` | 1 752 | 20 | 1 | 53 |

Totals: **4 627 function records decompiled**, 3.4 MB of C, 1 459 imported
function slots resolved by name and ordinal.

Totals: **~4 200 decompiled functions** (≈1 300 KB of C), 1 459 imported
function slots resolved by name and ordinal.

`6r45_1.app` is the heart of the game: 1 532 real functions plus the 598
linker PLT stubs (which Ghidra also turns into one-line functions, because
each one is the only reference to an imported API and therefore the natural
place to hang the import's name).

### The S60 3rd build is not code-decompiled

The second ZIP (`Snakes (S60 3rd)(Maze).sis`) contains a *different*,
single-player-only build for Symbian OS 9.1 (`6r45_1b.exe`, plus
`6r45-zz01..05.pakc` assets). Its installer is unpacked
(`work/sis/s60_3rd/`, see `docs/sis-format.md`), but its executable is a
**Symbian 9 / EKA2 E32 image with byte-pair compression** (`uid1 =
0x1000007A`, `iCompressionType` in the header, no zlib stream inside the
code section), so the Symbian 6.x loader shim in `tools/elfify.py` cannot be
applied to it directly. Decompiling it needs an EKA2 header parser plus the
byte-pair decompressor; that is scoped as follow-up work, and it is not
required for a port because the S60 build has no multiplayer, no Arena, and a
subset of the same content (the N-Gage build contains everything).

## Method

1. **Container decode** — `tools/e32.py` parses the Symbian `E32Image`
   header, code/data layout, import table, IAT, export table and trailer.
   The model is asserted on every binary by `tools/verify.py`
   (output: `work/validation.txt`), including the strongest check available:
   the IAT slot contents equal the import ordinals in flattened order,
   598/598 for the engine and 100 % for every other image.

2. **Loader shim** — `tools/elfify.py` writes a 32-bit ARM ELF that mirrors
   the runtime image: `.text` at `0x10000000` (byte-identical code, including
   the IAT and the export table), plus one 8-byte placeholder function per
   import at `0x10300000`, named `<DLL>_<ordinal>` (e.g. `EUSER_3`,
   `GAMECOMMS_40`). The IAT slots are patched to point at those placeholders,
   so the decompiler renders every imported call by name instead of as a call
   through an opaque ordinal.

3. **Decompilation** — Ghidra 11.2.1 headless (ARM:LE:32:v5t), driven by
   `tools/ghidra_scripts/DumpDecomp.java`, which writes per image:
   * `<image>.c` — decompiled C, one block per function, headed by
     `//===== name @ address  size=N`,
   * `<image>.functions.txt` — address, size and name of every function,
   * `<image>.strings.txt` — every defined string with its address and the
     functions that reference it.

   A second pass (`tools/decompile_pass2.ps1` + `ForceFuncs.java`) creates the
   handful of functions that Ghidra's reachability analysis missed (ARM
   prologues outside every known function body — 10 in the engine, 19 in
   total).

4. **Symbol recovery** — the release builds even ship their debug logging, so
   a lot of function names survive as strings. `tools/symbols.py` proposes
   names from them and `tools/symbols_curated.json` holds the names that were
   verified by checking that the string is printed inside the function it
   names. `tools/rename.py` applies the result, producing
   `work/decompiled/<image>.c`, the reading copy.

## How complete is it?

* **Function coverage**: every one of the engine's 1 237 direct `BL` call
  targets has a decompiled function, all 139 functions referenced only
  through data (vtables/pointer tables) were found by Ghidra's pointer
  analysis, and the 10 prologue-only functions that reachability missed were
  created by the second pass — after it, `tools/coverage.py` reports **0
  remaining prologue candidates** for `6r45_1.app`. Byte coverage of the code
  section is 89.3 %; the remaining part is not code — it is literal pools, the
  IAT (2 392 bytes), the 598 PLT stubs (7 176 bytes), the export table and the
  linker's code-relocation tables. The launcher (`6r45.app`) reaches 70.7 %
  because it embeds its icon/bitmap data inside the code section.
* **Import coverage**: 100 % — every imported call resolves to a named
  thunk, and the ordinal lists let a reader look the API up in any published
  Symbian 6.x ordinal table.
* **Data**: the game has no initialised data section; static objects and
  vtables live at the end of the code section and are visible in the
  disassembly as `DAT_1009xxxx` / `PTR_...` labels.
* **What is *not* recovered**: types, class layouts and local variable names.
  The decompiler emits `undefined4`/`int` and `param_1…`, and structures are
  shown as offsets from a `this`-like pointer (e.g. `*(int *)(param_1 +
  0x33c)` is the GameComms object). Recovering those is manual work and is
  only worth doing where a port needs the layout; the object offsets that
  matter for the network code are documented in
  `docs/network-multiplayer.md`.

## Reading guide

* Names like `EUSER_3`, `WS32_245`, `GAMECOMMS_40` are **imports**:
  `<DLL>_<ordinal>`. `GAMECOMMS_40` is `StartHostL`, `GAMECOMMS_39` is
  `StartClientL`, `EUSER_3` is the `operator new`-style allocator, and so on;
  the call sites and arguments make the meaning clear.
* `DAT_1009xxxx` / `PTR_1009xxxx` are static objects and vtables in the
  image's data-at-end-of-code area.
* Curated names (verified, see `work/symbols/6r45_1.md`) include
  `mp_hostGame`, `mp_joinGame`, `mp_sendParms`, `mp_welcome`, `mp_pause`,
  `mp_continueGame`, `mp_endGame`, `mp_TimedOut`, `MP_LobbyStateMachine`,
  `MP_MessageHandler`, `BTGetName`, `BTSetName`, `BTIsPowerOn`,
  `Arena_StateMachine`, `Arena_BuildScoreList`, `Arena_SubmitScores`,
  `createMenusL`, `createSpriteL`, `SetLanguageL`.
* `thunk_<name>` is a tail-call thunk (`B <name>`) that Ghidra recognised as
  a function of its own.

## Notes on fidelity

* The code is ARMv5 (the engine contains `BLX` and `SMULL`-family
  instructions). Ghidra's v5t language model decodes it exactly; a v8 model
  was also tried and produced identical output on the samples checked.
* Because the image is linked at `0x10000000` and has no relocation table
  applied, the addresses in the decompiled C are the real runtime addresses.
  `0x1008A1E8` is the engine's entry point (`E32Main` / `NewApplication`).
* Nothing was executed: this is pure static analysis. The one place where a
  runtime oracle would help is the exact byte layout of the multiplayer
  settings blobs, which does not need to be known to re-implement them (they
  are forwarded verbatim).

## Regenerating

```powershell
python tools/elfify.py "raw\Snakes_N-Gage_...\system\apps\6r45_1" work\elf
powershell -File tools\decompile_all.ps1
python tools/coverage.py 6r45_1          # optional: find missed prologues
powershell -File tools\decompile_pass2.ps1
python tools/symbols.py 6r45_1 ; python tools/rename.py
```
