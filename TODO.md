# TODO

What to do next. The binary is described in `docs/BINARY.md`, the rules in `docs/STANDARDS.md`, the compiler
and matching patterns in `docs/MATCHING.md`, the setup in `docs/TOOLS.md`. The reference project is
`../whirl-tour-ps2-decomp` (also on GitHub): its `AGENTS.md`, `docs/TOOLS.md`, `docs/MATCHING.md`, `TODO.md` and
`rebuild/README.md` explain every tool this project is porting.

## Resume here (left off 2026-12-21)

The first conversion batch is in (`src/game/blocks/`, 2,224 functions; snapshot below) and `tools/check_all.py`
passes with the C++ linked into the rebuild. To pick up:

1. Check the machine: `python3 tools/check_all.py` (verify, rebuild with C++, check_repo) and
   `tools/py tools/test_tools.py`. The sweep results stay in `$TSFP_SWEEP` (`results.tsv`, `drafts/`,
   `draft_to_cpp.json` of the last batch); `m2c_sweep.py report --region all` shows what is left once
   `build/matched.txt` is current (a full `verify.py` writes it).
2. Next step: port Whirl's `synth_struct_batch.py` and `struct_fields.py` (struct types from the offsets the drafts
   read), then `draft_to_cpp.py run --region all` again for the 1,499 drafts that read struct fields. After that, the
   named linkonce functions (Fesl, listeners) in their classes, and the rest of "Next, in order".
3. Each converter run is one commit (the owner's choice); tools go in a commit of their own before it.
4. The research of 2026-12-21 on external sources left open decisions (below) and leads (step 5 of "Next, in
   order"); the most urgent is whether the game's blocks become C, because it changes how every later batch is
   written. Agents must not fetch tcrf.net (it bans AI clients).

## Snapshot (2026-12-21)

- Repository skeleton, rules and docs in place; `check_repo.py` and the pre-commit hook.
- **Compiler chosen, provisionally:** `ee-gcc3.2-030926`, `-O2 -G0 -fno-rtti -fno-exceptions` plus
  `-fno-omit-frame-pointer` in the game's code. It is the only build that matches all 11 probes in `tools/probes/`
  (040921 matches the 6 of the game but not the 5 of Fesl, and the game shows none of its 8-bit habits;
  `docs/MATCHING.md`).
- **Code regions mapped** by frame pointer (`docs/BINARY.md`): the game is `.text` up to `0x005701C8` plus the first 63
  linkonce functions; libraries follow; the overlay is Sony's DNAS2 and an SSL library.
- Tools: `verify.py` (compiles `src/` and compares, also the library of the others), `check_all.py`, `progress.py`,
  `test_tools.py`, and in `tools/analysis/`: `elf_layout.py`, `linkonce.py`, `find_pattern.py`, `cc_table.py`,
  `cc_diff.py`.
- **Split and rebuild:** `config/splat/tsfp.yaml` splits the two runs of EE code as assembly and the rest as binary;
  `rebuild/rebuild.py --asm-only` reassembles it into a byte-identical `SLUS_211.48` (2026-12-21).
- **Names in the split:** `split_symbols.py` gives splat the 1,205 linkonce names (functions, vtables, typeinfo) and
  will add `config/symbols.txt`; the rebuild still matches with them.
- **Per-function loop tools:** `inspect_tu.py` (with m2c through `m2c_ee.py`) and `diff_func.py` (variants built in
  parallel). `inspect_tu.py --trivial` finds 562 unmatched functions of a simple shape in the game's code, 435 of them
  empty (`void f() {}` with the frame pointer): all identical, so each needs its own address in `config/symbols.txt`.
- **First m2c sweep of the game's code (2026-12-21, 6 minutes with `-j 8`):** 12,143 functions. `match` 2,937
  (187,512 B: the raw draft already compiles to the game's bytes; 2,058 of them are 64 B or less), `regs` 602
  (62,304 B), `diff` 7,435 (3.0 MB; 2,232 with a score of 0.90 or more), `asm` 830 (1.1 MB), `cc-error` 211,
  `m2c-error` 128. The `asm` functions are mostly plain float code: m2c does not know the EE's accumulator
  instructions (`madd.s` in 751 of them, `mula.s` 689, `madda.s` 543, `msub.s` 172, `adda.s` 156), which the game's
  compiler makes from `a*b + c*d` (checked: no special flag needed).
- **m2c knows the accumulator now** (`m2c_ee.py`, a register `acc`): re-sweeping the 830 `asm` functions moved 793
  and none got worse: 10 `match`, 9 `regs`, 60 `diff` >= 0.90, 236 >= 0.75, 450 below, 28 `cc-error`. Totals:
  `match` 2,947 (189,048 B), `regs` 611, `diff` 8,181 (2,292 >= 0.90), `cc-error` 239, `m2c-error` 128, `asm` 37
  (VU0 macro mode `lqc2`/`sqc2`/`vmulax`, MMI `por`/`pmfhl`, `ei`: real inline assembly).
- **Sweep of the libraries (2026-12-21, 6 minutes):** 3,540 functions: `match` 1,247 (44,624 B, mostly 8-byte
  `jr $ra` stubs), `regs` 305, `diff` 1,575 (233 >= 0.90), `cc-error` 111, `m2c-error` 37, `asm` 265.
- **The rebuild links the C++** (2026-12-21): each function of `src/` replaces its range of the split's assembly
  (`-ffunction-sections`, local `.rodata` pointed at the game's copy), and the result is still byte-identical.
- **First conversion batch (`draft_to_cpp.py run --region all`, 2026-12-21):** of the 5,110 `match` and `regs`
  drafts of game and libraries, 2,554 could be converted and **2,224 match** (1,963 in the game, 261 in the
  libraries; 108,048 B, 2.07% of the EE code; 432 of the 435 empty functions), in 251 `Block_*.cpp` files, with
  3,875 address-based symbols in `config/symbols.txt`. Not converted: 1,499 read struct fields, 854 are named
  (linkonce: Fesl and the listeners, to be written in their classes), 165 did not compile as C++ (a `char` global
  used as `s32 *`, `int` to pointer and the like: they need types), 165 differ (159 `regs` drafts, and 6 `match`
  ones whose global the same file declares with another type), the rest have macros, stack slots or mangled callees.
  The rebuild links all 2,224.

## Next, in order

1. **Port the rest of the priority-1 analysis tools:** `scratch_cc.py`, `dump_data.py`, `coverage.py`, the
   `NON_MATCHING` helpers and `format_bodies.py`. The per-function loop (`inspect_tu.py`, `diff_func.py`,
   `m2c_ee.py`), the sweep (`m2c_sweep.py`), `add_funcs.py`/`edit_funcs.py`, `draft_to_cpp.py` and the whole
   verification suite are ported.
2. **The drafts that read struct fields** (1,499 `match`/`regs` ones): they need struct types. Whirl's
   `synth_struct_batch.py` and `struct_fields.py` (priority 2) generate them from the offsets the drafts use; port them
   next, then run `draft_to_cpp.py` again on what they unlock.
3. **The named functions** (854 drafts, nearly all Fesl's linkonce methods; 1,247 library `match` drafts are mostly
   8-byte stubs): they go in their classes and namespaces, with the mangled name the game gives them, so `verify.py`
   finds them without `config/symbols.txt`. Start with the listeners (the probes in `tools/probes/listeners.cpp`
   already match), and find a way to emit inline virtual methods without objects the game does not have (Whirl kept
   such helpers in `config/probes.txt`, which `verify.py` ignored).
4. **Names:** strings and kernel calls (`name_evidence.py syscalls`), then the SDK by its public API names. The cheat
   anchors in `docs/BINARY.md` (health and armour, ammunition, weapon heat, unlocks, medals, awards, pad) point at
   the player, weapon and save-data code: confirm each in our own code first.
5. **Leads from the research of 2026-12-21** (report in the work folder, `reports/`), each after the open decision it
   needs:
   - A tool that reads the symbol table and STABS of the owner's own dump of the TS2 OPM 53 demo at run time (paths
     from `tsfp_paths.py`, nothing stored), then cross the modules both games share (`bg/bg.c`, `game/game.c`,
     `player/player.c`, `anim/cs_anim.c`) by strings, callers and constants. Also read its compiler marker
     (`docs/MATCHING.md`).
   - `readelf` the Future Perfect demos (SCED-53122, `SLED_530.66`) and, if allowed, the 2005 prototypes: sections,
     `.symtab`, `.mdebug`, linkonce and source paths.
   - The anchors in `docs/BINARY.md`: the `P5CK` reader `func_001350E0` (field names from `tspak`/ValdiaKun, cited),
     the player's health and armour (`func_0025F3B8`), ammunition, weapon heat, save data; their offsets feed the
     struct types of step 2.
   - Fesl's Theater codes as immediates (`find_pattern.py`) and the handlers around `AddBlob`/`MemCheck`.
   - If allowed, `HAB3X/ps2-decomp-library` functions against the libraries' region with `cc_table.py` and ee-gcc
     2.9/2.96 (`docs/MATCHING.md`).
6. **Sweep again** after each change to `m2c_ee.py` or to the symbols (`run --redo`, then `compare`); work from the
   `match` and `regs` drafts down, as in Whirl. Keep confirming the compiler with each larger match; a construction
   that fails with every flag is a reason to look at it again.

## Open decisions

- **Overlays (`.ouroverlay`, `.DVP.overlay*`):** both are binary in the split for now. `.ouroverlay` (DNAS2 and SSL,
  third-party) can become a code segment at `0x01CC2280` once its code and data are told apart (its size,
  `0x13982B`, is not a multiple of 4); whether it counts toward progress is open.
- **VU microcode (`.vutext`, 86 KB, and the `.DVP.*` pieces):** stays asm or binary; does not count toward the C/C++
  percentage.
- **Third-party libraries (EA's Fesl, the USB audio `liblgaud`, Sony's SDK and DNAS2, the SSL library of the
  overlay, the C/C++ runtime):** they are converted along with the game (decided below); still open is how their
  named functions are written (in Whirl the runtime was decided all by hand, without consulting any source). Fesl is
  about the only code with real names (`docs/BINARY.md`), which makes it easy to start but is not the game.
- **Progress denominators:** which regions of the map are reported apart (game, libraries, overlay).
- **`.obInstGfx`** (6.5 KB of code in its own section, game flags): what it is.
- **C or C++ for the game's translation units:** the game's `__FILE__` strings are `.c` but one (`docs/BINARY.md`),
  so its sources were probably C, while `src/` compiles everything as C++ (the 2,224 converted functions match either
  way, but C++ mangles their names and allows overloads). Check with probes whether `cc1` and `cc1plus` ever differ on
  the game's code, then decide whether the blocks become `.c` files.
- **External sources (research of 2026-12-21; full report, in Spanish, in the work folder:
  `reports/Recursos externos para decompilar TSFP.md`).** The only public original names of Free Radical's engine are
  the symbol table and STABS of the *TimeSplitters 2* demo on the US Official PlayStation Magazine Demo Disc 53
  (SCUS-97176, build of 2001-10-05; dumped in `github.com/RyanJGray/OpenRadical`, no licence) and the symbol tables
  of the *TimeSplitters* 1 retail discs (SLES-50078, SLUS-20090; used by the CC0 matching decomp
  `github.com/MoAttic/TimeSplittersDecomp`). `OpenRadical/symbol_maps` (`GTSE4F.map`) has no original name at all.
  No build of TS:FP with symbols is known; the PAL PS2 prototypes of 2005-01-07 and 2005-02-15 (Hidden Palace) are
  unchecked. To decide:
  1. whether the naming rule of `docs/STANDARDS.md` extends to the TS2 OPM 53 and TS1 retail symbols (each name with
     our own evidence and a citation to the disc);
  2. how to treat SDK-derived types in those dumps (proposal: game types as hypotheses, Sony only by public API names);
  3. whether the unreleased TS:FP prototypes may be examined locally (`readelf`), and keeping the TS4 PS3 prototype out;
  4. writing the list of banned material into `docs/STANDARDS.md`: the leaked Sony SDK that `RyanJGray/OpenRadical`'s
     `STREAM.IRX` guide needs and its rendered Sony headers (`build/docs/html`, `ts2/opm53/lib*.c`), the SCE symbol
     database of the *Crystal Cut* recomp, and the AI-invented names of the GameCube TS:FP decomps;
  5. whether `github.com/HAB3X/ps2-decomp-library` (MIT, Sony libraries built with ee-gcc 2.9/2.96) may serve as
     hypotheses for the libraries' region;
  6. whether to contact the related projects (MoAttic, OpenMonkey, Open-Ape's *Ape Escape 3* decomp with ee-gcc 3.2,
     rei-nation's Fesl server for TS:FP).

  Checked by hand by the owner (2026-12-21): decomp.me has no TimeSplitters preset or scratch; TCRF bans automated and
  AI clients (the owner got a temporary ban), so its TS:FP prototype page and TS2 notes stay unread and agents must not
  fetch tcrf.net; GameHacking.org's cheat list for SLUS-21148 is mapped in `docs/BINARY.md`.
- **The four stretches of `.text` without a frame-pointer setup** (12.6 to 16.7 KB each, `docs/BINARY.md`): large
  functions, hand-written code or another library.
- **The 344 `$gp`-relative accesses:** which region was built with `-G8` (or uses `$gp` by hand).

Decided (every decision of the owner goes here, or in the doc it concerns with a line here, the day it is taken):

- **Compiler and flags (2026-12-21, provisional):** `docs/MATCHING.md`.
- **Platform and version (2026-12-21):** PS2 NTSC-U `SLUS_211.48` v1.00 (README, "Why this version").
- **Language (2026-12-21):** code, commits and docs in English.
- **Names from community maps (2026-12-21):** allowed only with our own evidence and a cited source
  (`docs/STANDARDS.md`). `OpenRadical/symbol_maps` only has `ghidra/GTSE4F.map` (*TimeSplitters 2*, GameCube), at most a
  reference for the shared engine. `name_provenance.py`, when ported, has to accept names that carry the
  `// name: symbol_maps ...` comment.
- **Order of the start (2026-12-21):** repository skeleton and compiler candidates first, then the splat split.
- **The original handoff (2026-12-21):** its content is spread over these docs (`docs/BINARY.md`, `docs/STANDARDS.md`,
  `docs/MATCHING.md`, `docs/TOOLS.md`, this file, the README); the file itself stays in the work folder, outside git.
- **How the sweep's drafts become C++ (2026-12-21):** in batches with `draft_to_cpp.py`, as free functions
  `func_<addr>` in `src/game/blocks/Block_<addr>.cpp` with m2c's types; names and classes are fixed later, when there
  is evidence. Not one function at a time, and not waiting for a class to convert.
- **Scope of the conversion (2026-12-21):** the game's code and the libraries' together (`--region all`), not the game
  first.
- **Commits (2026-12-21):** one commit per converter batch, with the tools it needed in a commit of their own before
  it. Commits and pushes only when the owner says so (`AGENTS.md`).

## Porting the tools from Whirl Tour

Change `WHIRL_*` to `TSFP_*` and `../whirl-tour-work` to `../timesplitters-fp-work` everywhere
(`whirl_paths.py` becomes `tsfp_paths.py`). Copy `tools/test_tools.py` from day one.

**Verification (`tools/`, standard library only):**

| Tool | What to adapt |
| :--- | :--- |
| `verify.py` | **Done** (2026-12-21) except the private build trees (`make_workspace`, `build_text`, `run_parallel`) the batch tools need, and the `.s` post-processing, which no difference has asked for yet. |
| `verify_vtables.py` | GCC 3 vtables: offset-to-top, typeinfo pointer (0 here, no RTTI), 4-byte function pointers; not 2.95's 8-byte `{delta, index, func}` entries. |
| `rebuild/rebuild.py [--asm-only]` | **Done** (2026-12-21): `mips_abi_gpr: n32` in the YAML names registers 8 to 15 for `-mabi=eabi`, the pieces come from the YAML, and the C++ is linked in place of the assembly (also inline functions in `.gnu.linkonce.t.*`). Not ported: Whirl's RTTI and probe handling, which the game does not need. |
| `check_all.py` | **Done** (2026-12-21); the rebuild links the C++. |
| `progress.py` | **Done** (2026-12-21): the regions of `docs/BINARY.md`; the function total is counted in the split. No vtable or RTTI rows (no RTTI in the game; vtable checks wait for `verify_vtables.py`). |
| `extract_rtti.py`, `gen_rtti_*.py` | Not needed: no RTTI in the game. |

**Analysis, priority 1:** done: `tsfp_paths.py`, `inspect_tu.py`, `diff_func.py`, `m2c_ee.py`, `find_pattern.py`,
`m2c_sweep.py` (without the callee prototypes of `callee_sigs.py`), `add_funcs.py`, `edit_funcs.py`, and from
priority 2 `draft_to_cpp.py`. To do:
`scratch_cc.py`, `dump_data.py`, `coverage.py`, `wrap_nonmatching.py`/`unwrap_nonmatching.py`/
`check_nonmatching_build.py`, `format_bodies.py`. The venv pins
`rabbitizer==1.16.2`, `splat64==0.50.1` and `m2c` at commit `c632946b8cfbe8fce442b522dba92dfa72f1f317`
(`tools/analysis/requirements.txt`, the same as Whirl's); decomp-permuter goes in the work folder with its own venv.

**Priority 2, when there is volume:** `synth_struct_batch.py`, `struct_fields.py`,
`variant_sweep.py`, `body_variants.py`, `store_perms.py`, `try_wraps.py`, `auto_variants.py`, `permute_func.py`,
`callee_sigs.py`, `scan_candidates.py`, `find_twins.py`, `rank_nonmatching.py`, `gen_accessors.py`, the maintenance and
naming tools (`insert_methods.py`, `sort_funcs.py`, `finish_batch.py`, `audit_symbols.py`, `rename_*.py`,
`set_symbols.py`, `sync_syms.py`, `method_syms.py`, `name_provenance.py`, `name_evidence.py`).

**Whirl-specific, take the idea and not the code:** `keyword_fields.py` (Whirl's script parsers), `sound_cmds.py`,
`runtime_classify.py` (classifies a region by opcodes: MMI, VU0, `ldl/ldr`), `map_tus.py`, `name_slots.py`,
`return_call.py`, `gemini_handoff.py`.

What paid off most in Whirl: the m2c sweep first (it ranks all unmatched functions unattended in minutes); a generator
for each family of same-shaped functions; the bytes are in the medium functions (functions of 64 B or less were ~1,470
of those left but 5.6% of the bytes); knowing how m2c goes wrong (byte offsets on typed pointers, parameters the body
does not read, `this` only forwarded, callees declared `int` that are `void`); a function counts as matched only if it is
in `build/matched.txt`; running candidates in parallel (`-j N`, ~4 times faster before the Wine server serializes).

## Roadmap

**Phase 1, matching decompilation (PS2):**

1. Sony SDK and standard libraries (`libkernl`, `libgraph`, `libpad`, `libvu0`, `libdma`): identify and isolate them.
2. Math and memory utilities: vectors, matrices (VU0 macros), custom allocators, strings.
3. Menus and MapMaker: less coupled to heavy rendering, good to raise the percentage and map the main structs
   (players, weapons, entities).
4. Game logic; the VU1 microcode stays in assembly.

**Phase 2, native port:** a native target (`x86_64`/`arm64`) with CMake that keeps the decompiled C/C++ intact and
replaces the PS2 hardware layer (`libgraph`, `libdma`, `libpad`, `libvu0`, network) with SDL2/SDL3, Vulkan or OpenGL,
and ENet. Optional: higher-resolution assets from the Xbox version and more than 8 online players.
