# TimeSplitters: Future Perfect (PS2) decompilation

A hobby reverse-engineering project for the US PS2 release of *TimeSplitters: Future Perfect* (`SLUS_211.48`). The
goal is clean, from-scratch C/C++ source code that compiles and links into a byte-identical copy of the original
executable, and later a native port.

**This repository contains no game data, assets, or proprietary binaries.** You must supply your own legally obtained
copy of the disc image to extract `SLUS_211.48` and run the verification suite. `pkg/target.sha1` stores only the
SHA-1 checksum of the target binary.

---

## Decompilation Progress

<!-- progress:begin -->
| Metric | Matched | Total | Share | Progress |
| :--- | ---: | ---: | ---: | :--- |
| **EE code bytes** (`.text`, `.obInstGfx`, linkonce functions) | **1,463,168 B** | 5,208,592 B | **28.091%** | `██████░░░░░░░░░░░░░░` |
| **Game code** | **1,188,612 B** | 4,671,360 B | **25.445%** | `██████░░░░░░░░░░░░░░` |
| **Libraries (C/C++ runtime, Sony SDK, Fesl, ...)** | **274,556 B** | 537,232 B | **51.106%** | `███████████░░░░░░░░░` |
| **Matched functions (`verify.py`)** | **11161** | ~15,576 | **71.655%** | `███████████████░░░░░` |
| **Rebuild (`rebuild.py`)** | **11,154 C/C++ functions linked** | `08282131...4303` | **SHA-1 MATCH** | `████████████████████` |
<!-- progress:end -->

Status on 2026-12-30: every function in `src/` is byte-identical and the executable rebuilt with them is the original one. The rest is linked from
the assembly of the owner's own copy. What is left is mostly the game's larger functions, matched by hand from drafts; `TODO.md`, "Start here", says what comes
next and how to add a function, and `docs/MAP.md` shows what is done by address.

---

## Why this version

- **PS2 rather than Xbox:** the MIPS decompilation tools (`splat`, `m2c`, `objdiff`, `asm-differ`, native Linux
  compilers) are far more mature than those for x86 Xbox code (`default.xbe`, proprietary MSVC under Wine,
  variable-length instructions, SSE quirks). The PS2 is little-endian like PCs, which keeps structs and binary formats
  simple for a later port (the GameCube is big-endian).
- **NTSC-U (`SLUS_211.48`) rather than PAL (`SLES_529.36`):** native 60 Hz, without the PAL version's 50/60 Hz selector or
  its five-language localization. Extra languages and higher-quality assets can be brought in during the port.
- **8 online players on PS2 against 16 on Xbox:** only network play differs (local split screen is 4 players on both,
  and bots are the same); a port that replaces the network stack can raise the limit in code.

## Technical Findings

Details in [docs/BINARY.md](docs/BINARY.md).

- **Target binary:** ELF32 MIPS R5900 (`SLUS_211.48`, entry `0x0010001C`), stripped. 5.1 MB of `.text` (about 15,500
  functions), a 1.2 MB overlay (`.ouroverlay`, loaded at run time at `0x01CC2280`), 86 KB of VU microcode
  (`.vutext` and ~150 `.DVP.overlay` pieces), and a section of the game's own code (`.obInstGfx`).
- **Compiler & flags (provisional):** `ee-gcc 3.2-ee-030926` with `-O2 -g -G0 -fno-rtti -fno-exceptions` (`-G8` in Fesl and the runtime), plus
  `-fno-omit-frame-pointer` in the game's own code (every function sets up `$fp`, even an empty one) and not in the
  libraries. It is the only public EE GCC 3.2 build that reproduces all the probe functions so far
  ([docs/MATCHING.md](docs/MATCHING.md)).
- **Code regions:** the game is `.text` up to `0x005701C8`, the libraries follow; the 1.2 MB overlay is Sony's DNAS2
  authentication and an SSL library, loaded for online play.
- **Names in the binary:** the 1,205 `.gnu.linkonce.*` sections are named after their mangled symbols; almost all of them
  belong to EA's Fesl network library.
- **Libraries recognizable by their strings:** EA's Fesl (network), `liblgaud` (USB audio), Sony's multitap library.

---

## Repository Layout

- `AGENTS.md`: how coding agents work here; `CLAUDE.md` and `GEMINI.md` import it.
- `TODO.md`: the plan ("Start here" says what to do next and how), open decisions, and the roadmap.
- `src/game/`: the game, in C, by blocks of 0x4000 bytes (`blocks/Block_<address>.c`), and its online part in C++ (`online/`); `src/fesl/`: EA's Fesl.
- `docs/STANDARDS.md`: the rules (byte-identical code only, names from evidence, what never goes in the repo).
- `docs/BINARY.md`: what the target binary contains and how it was examined.
- `docs/MATCHING.md`: the compiler candidates, how to choose one, and source patterns the compiler needs.
- `docs/TOOLS.md`: machine setup, the work folder, compilers, the network sandbox, and every tool.
- `docs/BUGS.md`: the mistakes of the original game, kept byte for byte and marked in the source.
- `include/common/`: fixed-width R5900 types (`types.h`).
- `config/splat/tsfp.yaml`: how splat splits `SLUS_211.48` (in a work folder outside the repo).
- `rebuild/`: `rebuild.py` rebuilds `SLUS_211.48` from the split and checks the SHA-1 (`rebuild/README.md`).
- `pkg/target.sha1`: the SHA-1 of `SLUS_211.48`.
- `tools/`: verification scripts, standard library only (`verify.py`, `check_repo.py`, `test_tools.py`).
- `tools/analysis/`: analysis tools (`inspect_tu.py`, `diff_func.py`, `m2c_sweep.py`, `add_funcs.py`, ...; see
  `docs/TOOLS.md`).
- `tools/probes/`: probe functions that chose the compiler.

---

## Verification & Usage

```bash
git config core.hooksPath .githooks
python3 tools/check_repo.py        # what is tracked holds no game data, binaries or secrets
python3 tools/verify.py            # compile src/ and compare every function with the game
python3 rebuild/rebuild.py --asm-only   # rebuild the executable from the splat split (rebuild/README.md)
python3 tools/check_all.py         # all of the above in quiet mode
python3 tools/progress.py --write  # the progress table above
tools/py tools/test_tools.py       # the tools' own tests
```

The tools are ported from [whirl-tour-ps2-decomp](https://github.com/ManoloEightBits/whirl-tour-ps2-decomp). The
game's code is C (its blocks are `.c` files), Fesl's is C++; `rebuild.py` links both into the rebuilt executable
(`rebuild/README.md`, `docs/TOOLS.md`). Compilers
(from [decompme/compilers](https://github.com/decompme/compilers)), disc images and extracted binaries live outside
this repository (`../timesplitters-fp-work` by default). The compiler always runs inside an isolated network namespace
(`bwrap --unshare-net`, or `unshare -rn`).

---

## Related Projects

Formats, symbols and engine research:

- [OpenRadical](https://github.com/OpenRadical) (TimeSplitters.dev): `tspak` (`.pak` extraction in C, `P5CK` with the
  `.c2n` name file), Noesis plugins, and `symbol_maps`, whose only map (*TimeSplitters 2*, GameCube) holds no original
  name: Ghidra labels, Dolphin signature matches and guesses.
- [RyanJGray/OpenRadical](https://github.com/RyanJGray/OpenRadical) and its continuation
  [OpenMonkey/ts-ps2-decomp](https://codeberg.org/OpenMonkey/ts-ps2-decomp): trees generated from the debug symbols of
  the *TimeSplitters 2* demo on the US Official PlayStation Magazine Demo Disc 53 (2001), engine notes, `.pak` and
  `STREAM.IRX` research. No licence; parts of it need the leaked Sony SDK, which this project does not use
  (`docs/STANDARDS.md`, "Sources never used").
- [MoAttic/TimeSplittersDecomp](https://github.com/MoAttic/TimeSplittersDecomp): matching decompilation of
  *TimeSplitters* (PS2, GCC 2.9), with the names of the retail discs' symbol tables; the engine's ancestor.
- [Open-Ape/ae3-decomp](https://github.com/Open-Ape/ae3-decomp): *Ape Escape 3*, the other public decompilation built
  with ee-gcc 3.2.
- [ValdiaKun/TimeSplitters](https://github.com/ValdiaKun/TimeSplitters) (`P5CK`, VU1 microcode of Future Perfect) and
  [tastymorsel/tsfp_unpak](https://github.com/tastymorsel/tsfp_unpak) (`.pak` extraction).
- [rei-nation](https://github.com/dead-game-entrepreneurs/rei-nation): a server for EA's online services that documents
  the FESL/Theater/Messenger protocol Future Perfect speaks.
- [GoomiiV2/TS-ReSplit](https://github.com/GoomiiV2/TS-ReSplit): C# parsers for TS1, TS2 and Future Perfect `.PAK` files,
  PS2 textures, models and animations, level data, AI paths (`PAD`), `.VAG` and `.MIB` audio.

Static recompilations, a reference for the port:

- *Future Perfect* (Xbox): [TheDoffman/timesplitters-future-perfect-pc](https://github.com/TheDoffman/timesplitters-future-perfect-pc),
  [lmplied/TSFPRecomp](https://github.com/lmplied/TSFPRecomp), [NeilSeligmann/tsfp-recomp](https://github.com/NeilSeligmann/tsfp-recomp).
- *TimeSplitters 2* (PS2): Crystal Cut (topic [`ps2recomp`](https://github.com/topics/ps2recomp)),
  [Destinity13/TimeSplitters-2-Native-Linux-Recomp](https://github.com/Destinity13/TimeSplitters-2-Native-Linux-Recomp),
  [phobos665/split2-recomp](https://github.com/phobos665/split2-recomp).

---

## License & Disclaimer

The original tools, scripts and documentation in this repository are licensed under the [MIT License](LICENSE). The code
in `src/` and `include/` is a reconstruction of a commercial game, made for research and preservation. The MIT License
covers only the authors' own contributions to it and grants no rights over the original game, which belong to their
respective owners. No game assets, original binaries or SDK files are included. This project is not affiliated with or
endorsed by the rights holders.

*TimeSplitters* is a trademark of its respective owners. This independent educational reverse-engineering project is
not affiliated with or endorsed by them.
