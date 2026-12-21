# Standards

Rules carried over from `whirl-tour-ps2-decomp` (which took them from `castaway-ps2-decomp` and the `BFM-decomp`
day-one decomp guide), adapted to this game.

## Byte gate & matching
- Only byte-identical matching code goes in `src/`; unfinished drafts sit under `#ifdef NON_MATCHING` with a note of
  what matches and what was tried, and are listed in `TODO.md`.
- Every matched function must also link cleanly in `rebuild/rebuild.py` (0 unlinked/kept functions) so the rebuilt ELF
  reproduces `pkg/target.sha1`.
- Compiler: `ee-gcc3.2-030926` (chosen provisionally, `docs/MATCHING.md`), `-fno-omit-frame-pointer` in the
  game's code. Write C++98: no `nullptr`, `auto`, range-for, `static_assert` or anything later than what GCC 3.2
  accepts.
- Original bugs are kept byte for byte and marked with `// BUG:`.

## Readability at draft time
- **Canonical types & no raw address casts:** one definition per structure across `include/` and `src/`, with field
  widths and signedness proven by the instructions. Never bank raw address casts (`*(int *)0x0076...`); declare every
  global or function as a typed symbol and list its address in `config/symbols.txt`.
- **Evidence-based names:** names come from the binary itself: the names of the `.gnu.linkonce.*` sections (full
  mangled names of 1,098 functions and 107 data objects), `.rodata` strings, keyword tables, callers. Unknown functions
  and fields use address/offset names (`func_<addr>`, `mField<off>`, `Action<callee>` for one-call wrappers,
  `UnkObj<addr>` for types).
- **No names from third-party source (strict rule):** nothing is named from memory or knowledge of a library's source
  code, not even when the name is certain: not classes, methods, fields, parameters or comments. This covers EA's Fesl
  network library, any engine or SDK source that circulates in leaks, and libc/libgcc/libstdc++ sources. A name that
  the binary itself carries (a linkonce section name such as `_ZN4Fesl15InternetAddressD1Ev`, a string) is evidence and
  may be used. Names of a public, documented API are allowed (the Sony SDK functions such as `sceSifInitRpc`, kernel
  calls by their documented number, the C library, the compiler's runtime and ABI symbols): the rule is about source
  code, not about documentation anyone can read.
- **Community symbol maps (decided 2026-12-21):** a name may be taken from a community map
  (`OpenRadical/symbol_maps`, today only `ghidra/GTSE4F.map`, *TimeSplitters 2* for GameCube) only when our own
  evidence shows that the Future Perfect function is the same function (the same strings, the same callers and
  callees, the same constants or table layout), and the comment above it cites the source:
  `// name: symbol_maps GTSE4F.map 0x<address there>`. Without that evidence the function keeps its address name.
  The research of 2026-12-21 found no original name in `GTSE4F.map` (Ghidra labels, Dolphin signature matches,
  names from other games, guesses). The original names of the engine are in the symbol tables of the *TimeSplitters
  2* demo on the US OPM Demo Disc 53 and of the *TimeSplitters* 1 retail discs; whether this rule extends to them,
  and the list of banned material, are open decisions in `TODO.md`.
- **Where code goes:** code whose original TU is not known yet goes in `src/game/blocks/Block_<address>.cpp`, one file
  per 16 KB block of the binary (`Block_00104000.cpp` holds `0x00104000..0x00107FFF`), as in Whirl Tour; a block that
  a region boundary cuts is split at it (`Block_005701C8.cpp` holds the libraries' part of block `0x00570000`): the
  file name decides the compiler flags (`verify.cflags_for`). Code moves into named TUs once the evidence shows them.
- **Translation-unit layout:** keep separate original TUs in separate `.cpp` files when their key functions or
  `.rodata` islands are distinct, so GCC emits inline members in the same TU as the retail build (with GCC 3 the
  out-of-line copies of inline members are the `.gnu.linkonce.t.*` sections).

## What never goes in the repo (ROM firewall)
- Never commit: the ISO, the ELF (`SLUS_211.48`), `SYSTEM.CNF`, files from the disc (`.PAK`, `.PSS`, `.IRX`, `.IMG`,
  `.SYS`, `.ICO`) or extracted from them (`.VAG`, `.MIB`, textures, models), proprietary compilers, Ghidra databases
  (`.gpr`/`.rep`), `splat` disassembly output (`asm/`, `assets/`), pasted disassembly listings, or `build/` artifacts.
- What the repo may hold about the binary: hashes, addresses, sizes, section names, symbol names and conclusions.
- `.gitignore`, `tools/check_repo.py` (with its built-in negative-control self-test) and `.githooks/pre-commit`
  enforce this on every check and commit.
- Commit/push only with the owner's go-ahead.
