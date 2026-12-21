# TODO

What to do next. The binary is described in `docs/BINARY.md`, the rules in `docs/STANDARDS.md`, the compiler
candidates and matching patterns in `docs/MATCHING.md`, the setup in `docs/TOOLS.md`. The reference project is
`../whirl-tour-ps2-decomp` (also on GitHub): its `AGENTS.md`, `docs/TOOLS.md`, `docs/MATCHING.md`, `TODO.md` and
`rebuild/README.md` explain every tool this project is porting.

## Snapshot (2026-12-21)

- Repository skeleton in place: rules, docs, `check_repo.py` and the pre-commit hook. No commits yet.
- The three `ee-gcc3.2` builds of decompme are installed in `$TSFP_COMPILERS` and run inside the network sandbox
  (`docs/MATCHING.md`). None has been compared with the game yet.
- No splat YAML, no `verify.py`, no symbols, no C++.

## Next, in order

1. **Choose the compiler and flags** (`docs/MATCHING.md`, "How to choose the build"). Probes: the 40 methods of
   `myLANGameBrowserListener` and `myGameBrowserListener` first (the game's side), then Fesl functions to see whether
   the library was built apart. Write the table of constructions against builds in `docs/MATCHING.md`. Doing this
   needs a disassembly of the probe functions: a small `tools/analysis/` tool that reads the linkonce sections by name
   from the ELF is enough before splat.
2. **splat:** `config/splat/tsfp.yaml` with `platform: ps2`, `gp_value: 0x00776870`, one code segment from file offset
   `0x1000` (VRAM `0x00100000`) covering `.text`, `.init`, `.fini` and the linkonce functions as asm, `.vutext` and
   `.obInstGfx` as binary at first, the rest as binary, and `.ouroverlay` as its own segment with its VRAM
   (`0x01CC2280`). Output to `$TSFP_SPLIT`. Check with `rebuild.py --asm-only` that the split alone reproduces the
   SHA-1 before writing any C++.
3. **Port `verify.py`, `check_all.py`, `progress.py`, `rebuild/rebuild.py`** (below), then the priority-1 analysis
   tools.
4. **Seed `config/symbols.txt`** with a tool that reads the names and addresses of the `.gnu.linkonce.*` sections
   (1,098 functions, 107 data objects; mostly Fesl, `docs/BINARY.md`). Then strings and kernel calls
   (`name_evidence.py syscalls`).
5. **m2c sweep** over all of `.text`; start with the `match` and `regs` drafts, as in Whirl.

## Open decisions

- **Overlays (`.ouroverlay`, `.DVP.overlay*`):** how to split them in splat and whether they count toward progress.
- **VU microcode (`.vutext`, 86 KB, and the `.DVP.*` pieces):** stays asm or binary; does not count toward the C/C++
  percentage.
- **Third-party libraries (EA's Fesl, the USB audio `liblgaud`, Sony's SDK, the C/C++ runtime):** in Whirl the runtime
  was decided all by hand, without consulting any source. Decide the same here, and their priority against the game's
  code. Fesl is about the only code with real names (`docs/BINARY.md`), which makes it easy to start but is not the game.
- **Progress denominators:** which regions of the map are reported apart (game, libraries, overlay).
- **`.obInstGfx`** (6.5 KB of code in its own section): what it is and which compiler built it.

Decided:

- **Platform and version (2026-12-21):** PS2 NTSC-U `SLUS_211.48` v1.00 (README, "Why this version").
- **Language (2026-12-21):** code, commits and docs in English.
- **Names from community maps (2026-12-21):** allowed only with our own evidence and a cited source
  (`docs/STANDARDS.md`). `OpenRadical/symbol_maps` only has `ghidra/GTSE4F.map` (*TimeSplitters 2*, GameCube), at most a
  reference for the shared engine. `name_provenance.py`, when ported, has to accept names that carry the
  `// name: symbol_maps ...` comment.

## Porting the tools from Whirl Tour

Change `WHIRL_*` to `TSFP_*` and `../whirl-tour-work` to `../timesplitters-fp-work` everywhere
(`whirl_paths.py` becomes `tsfp_paths.py`). Copy `tools/test_tools.py` from day one.

**Verification (`tools/`, standard library only):**

| Tool | What to adapt |
| :--- | :--- |
| `verify.py` | Compiler, flags and assembler (Linux builds run natively, the beta2 under Wine with `WINEPATH`); `R_MIPS_GPREL16` relocations; functions GCC 3 emits in `.gnu.linkonce.t.*` sections; `_Z` mangling. Keep: one rule to pick the compiler per region (`pick_compiler(override, addr, source)`), the assembler going with the compiler and the `.s` post-processing, parallel builds with private trees under `build/work/`, `-D` builds in their own folder. |
| `verify_vtables.py` | GCC 3 vtables: offset-to-top, typeinfo pointer (0 here, no RTTI), 4-byte function pointers; not 2.95's 8-byte `{delta, index, func}` entries. |
| `rebuild/rebuild.py [--asm-only]` | Registers 8 to 15: splat writes o32 names while the build uses `-mabi=eabi` (Whirl renames them; Castaway uses `mips_abi_gpr: n32` in the YAML). Extra segments: the overlay, `.vutext`, the linkonce sections. |
| `check_all.py` | Environment variables. |
| `progress.py` | The regions of this binary's map. |
| `extract_rtti.py`, `gen_rtti_*.py` | Not needed: no RTTI in the game. |

**Analysis, priority 1:** `tsfp_paths.py`, `inspect_tu.py`, `diff_func.py`, `scratch_cc.py`, `dump_data.py`,
`find_pattern.py`, `coverage.py`, `m2c_ee.py`, `m2c_sweep.py`, `add_funcs.py`, `edit_funcs.py`,
`wrap_nonmatching.py`/`unwrap_nonmatching.py`/`check_nonmatching_build.py`, `format_bodies.py`. The venv pins
`rabbitizer==1.16.2`, `splat64==0.50.1` and `m2c` at commit `c632946b8cfbe8fce442b522dba92dfa72f1f317`
(Whirl's `tools/analysis/requirements.txt`); decomp-permuter goes in the work folder with its own venv.

**Priority 2, when there is volume:** `draft_to_cpp.py`, `synth_struct_batch.py`, `struct_fields.py`,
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
