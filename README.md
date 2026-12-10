# snakeS-decomp — N-Gage *Snakes* (2005) reverse-engineering workspace

Full static reverse-engineering of Nokia's N-Gage game **Snakes** (the IOMO
title shipped as `6r45`, and its Symbian S60 3rd re-release), so the game can
be rebuilt for modern platforms.

Status: **tasks 1 and 2 are complete** (repository + full decompilation).
Platform ports are task 3 and are not part of this tree yet.

## What is in here

```
original/     the two retail ZIPs, untouched
raw/          the install trees extracted from those ZIPs
  Snakes_N-Gage_.../system/apps/6r45/       launcher shell (6r45.app, MBMs, SIS)
  Snakes_N-Gage_.../system/apps/6r45_1/     the game: engine + 8 DLLs + 5 PAK archives
  Snakes_Symbian_EN_S60-3rd/Snakes (...).sis  the S60 3rd installer
tools/        the reverse-engineering toolkit (Python 3.12 + capstone)
docs/         format specifications and analysis reports
work/         generated output (git-ignored): extracted assets, ELFs, decompiled C
```

## The game in one paragraph

`6r45_1.app` is a 656 KB Symbian 6.x `E32Image` (ARMv5, linked at
`0x10000000`, 643 KB of code, 598 imports from 31 DLLs, one export). It is a
complete game engine plus game logic: rendering goes through the S60 window
server (`WS32`/`BITGDI`), audio through `MediaClientAudioStream`, UI through
`EIKCOCTL`/`AVKON`, storage through `ESTOR`/`EFSRV`, assets through `EZLIB`
(zlib) inside the five `6R45-ZZ0n.PAK` archives, and networking through the
N-Gage SDK (`GAMECOMMS`, `ARENAFOUNDATION`, `SNAPCOMM`, `SC_LIB`,
`SCXMLPARSER`) plus its own Bluetooth/OBEX/SDP code.

## Toolkit

| Tool | What it does |
|------|--------------|
| `tools/e32.py` | E32 image parser: header, code, imports, IAT, exports, timestamp |
| `tools/verify.py` | validates the format model on every image (`work/validation.txt`) |
| `tools/elfify.py` | E32 → ELF32-ARM with named import thunks, for Ghidra/objdump |
| `tools/decompile_all.ps1` | runs Ghidra headless over every ELF → `work/ghidra_out/<name>/<name>.c` |
| `tools/ghidra_scripts/DumpDecomp.java` | Ghidra post-script: decompiled C, function index, strings+xrefs |
| `tools/sis.py` | SIS/SISX installer extractor |
| `tools/pak.py` | PAK archive extractor + asset decoders (spt/bix/adp/rsc/mbm) |
| `tools/arm.py`, `tools/xref.py` | capstone disassembly and cross-reference helpers |
| `tools/strings.py`, `tools/hexdump.py` | inspection helpers |

### Reproducing the whole pipeline

```powershell
# 1. dependencies (capstone) and toolchain (JDK 21 + Ghidra 11.2.1) are fetched into build/
python tools/fetch_wheels.py
python tools/fetch_jdk.py

# 2. unpack installers / assets
python tools/sis.py "raw\Snakes_Symbian_EN_S60-3rd\Snakes (S60 3rd)(Maze).sis" work\sis\s60_3rd
python tools/pak.py "raw\...\6r45_1" work\pak

# 3. validate the executable format model
python tools/verify.py

# 4. E32 -> ELF -> Ghidra -> decompiled C
python tools/elfify.py "raw\...\6r45_1" work\elf
powershell -File tools\decompile_all.ps1
```

Notes for anyone re-running this on Windows: the sandbox used during the
original run blocks capturing a native program's stdout, so the tooling writes
files instead of piping, and Ghidra is launched by invoking
`ghidra.Ghidra` directly rather than through `analyzeHeadless.bat` (the .bat
launcher shells out to `java -version` and captures its output).

## Reports

* `docs/e32-format.md` — the executable/DLL container, verified field by field.
* `docs/sis-format.md` — the two installer generations.
* `docs/pak-format.md` — asset archives and every embedded asset format.
* `docs/decompilation.md` — what was decompiled, how, how complete it is, and how to read the output.
* `docs/network-multiplayer.md` — the networking layer and whether multiplayer works today.

## Legal

The game binaries and assets are Nokia/IOMO property and are kept here only as
the input to the reverse-engineering effort. The tooling and the documentation
are original work.
