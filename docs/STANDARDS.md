# Standards

Rules carried over from `whirl-tour-ps2-decomp` (which took them from `castaway-ps2-decomp` and the `BFM-decomp`
day-one decomp guide), adapted to this game.

## Byte gate & matching
- Only byte-identical matching code goes in `src/`; unfinished drafts sit under `#ifdef NON_MATCHING` with a note of
  what matches and what was tried, and are listed in `TODO.md`.
- Inline assembly only for an instruction that C cannot express (`sync`), never to force registers or the order of the code
  (decided 2026-12-29). Before the first use of an instruction, test that no C and no compiler flag gives it, and write in the mark what
  was tested. Every use has a mark right before it, `/* ASM(sync): why */`, and is listed in `docs/INLINE_ASM.md`, which
  `inline_asm.py write` makes from the marks; `check_all.py` fails if one is missing.
- Every matched function must also link cleanly in `rebuild/rebuild.py` (0 unlinked/kept functions) so the rebuilt ELF
  reproduces `pkg/target.sha1`.
- Compiler: `ee-gcc3.2-030926` (chosen provisionally, `docs/MATCHING.md`), `-fno-omit-frame-pointer` in the
  game's code. The game's code is C (decided 2026-12-21), in GCC 3.2's default dialect (C89 with GNU extensions:
  `//` comments, no C99 `for` declarations); Fesl's code and the game's online glue (`online/fesl_match.cpp`) are
  C++98: no `nullptr`, `auto`, range-for, `static_assert` or anything later than what GCC 3.2 accepts.
- Original bugs are kept byte for byte and marked ("Original bugs", below).

## Original bugs
The mark in the source is the only record; `docs/BUGS.md` is written from the marks and never by hand (2026-12-28).
1. **Find.** `original_bugs.py scan` after each batch, and whatever looks wrong while writing a function. First rule out our
   own mistake: a wrong type, structure size or variable that m2c left. Matching bytes do not prove that our reading is right.
2. **Mark**, inside the function and right before the line:
   - `/* BUG(kind): text */` when the code alone shows it; `/* BUG?(kind): text */` when it depends on what was meant;
   - `/* NOT A BUG: text */` for what `scan` reports and is not one, with the reason. `scan` then skips that function.

   The kinds are in the tool (`overflow`, `uninitialized`, `wrong-field`, `logic`, `leak`, `null`). The text says what happens and
   when, not how to fix it. The same bug in two functions has the same text in both, and is one entry.
3. **List.** `original_bugs.py write`. `check_all.py` fails if a mark is badly written or `docs/BUGS.md` is out of date.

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
  names from other games, guesses).
- **Names from official builds of the engine (decided 2026-12-21):** the same rule covers the symbol tables of the
  *TimeSplitters 2* demo on the US Official PlayStation Magazine Demo Disc 53 (SCUS-97176, symbol table and STABS) and
  of the *TimeSplitters* 1 retail discs (SLES-50078, SLUS-20090 v1.10 and v2.00): a name is used only when our own
  evidence shows the same function (the same `__FILE__`, strings, callers and callees, constants or table layout), and
  the comment cites the build: `// name: TS2 OPM53 SCUS-97176 symtab <name> (<file>.c)` or
  `// name: TS1 SLUS-20090 v2.00 symtab <name>`. Read them from the owner's own dump at run time; the logs of
  `RyanJGray/OpenRadical` and MoAttic's `symbols.tsv` are secondary sources to cross-check, never copied. The game's
  types and fields from the TS2 STABS are hypotheses: every offset is checked in our code. Sony's types only by the
  names of the documented public API; no undocumented structure or internal name from the STABS.
- **Prototypes (decided 2026-12-21):** the Future Perfect prototypes of 2005 and its magazine demos may be examined
  locally; the use of any symbols they carry is decided when they are found. The *TimeSplitters 4* PS3 prototype is
  not used.
- **Sources never used (decided 2026-12-21):** leaked Sony SDKs of any version and anything taken from them (the SDK
  3.0.3 that the `STREAM.IRX` guide of `RyanJGray/OpenRadical` asks for, the Sony headers rendered in its
  `build/docs/html`, the reconstructions of Sony's libraries in its `ts2/opm53/lib*.c`), its `ts4/` tree, the
  *TimeSplitters 4* PS3 prototype, the SCE symbol database of the *Crystal Cut* recompilation
  (`sce_symbol_database_data.h`), and the certificate and key in rei-nation. Names that are not evidence: the names
  made up by AI tools in the GameCube decompilations of Future Perfect (`OpenMonkey/tsfp-decomp`, `tsfp-kiro`,
  `caz-iii/tsfp-decomp`) and the game names in `GTSE4F.map`. From repositories without a licence
  (`RyanJGray/OpenRadical`, `OpenMonkey`) nothing is copied, neither code nor types nor text: cite them.
- **Copies of constructors and destructors the game lacks (owner's decision, 2026-12-22).** g++ makes every copy of a
  constructor (C1, C2) or destructor (D0, D1, D2) that C++ source defines; the game keeps only the ones it uses.
  `verify.py` and `rebuild.py` ignore a copy only if all of this holds:
  1. it is a constructor or destructor, and the game has no address for it;
  2. another copy of the same one, in the same file, is in the game and matches byte for byte;
  3. the summary says how many were ignored (`verify.py -v` names each one and its matching twin).

  Any other compiled function without an address is still an error. A copy that has an address must match.
  **Risks accepted:** the rebuilt binary is safe, because an ignored copy is never linked and the SHA-1 still covers
  the whole file. But (a) an ignored copy can be the only sign of a class written wrongly or placed in the wrong file,
  so do not take it as evidence of anything; and (b) if the game is ever linked whole from our objects, these copies
  take space and move addresses, and must be removed then (discard their sections in the linker script).
  **If it causes trouble:** `verify.py -v | grep "ignored:"` lists every copy that relies on the rule. To go back,
  remove `copy_group`/`SPARE_COPIES` from `verify.py` and `spare` from `rebuild.py`; the files that then fail are the ones
  to return to `func_<addr>` in their blocks.
- **Copies the linker threw away (owner's decision, 2026-12-28).** A constructor the game compiled in two places with different
  flags, keeping C1 from one file and C2 from the other, is written once, and each file gives one copy right and the other one
  wrong. `verify.py` and `rebuild.py` ignore the wrong one, although it has an address, only if all of this holds:
  1. the pair (file, copy) is in `DISCARDED_COPIES` of `verify.py`. It has the constructors of `MessengerPresenceResult` and
     `MessengerRosterResult`, the only two in the game; adding another needs the owner's agreement;
  2. another copy of the same one, in the same file, matches byte for byte;
  3. the other file of the entry gives the ignored copy, byte for byte, and that is the one linked.
- **Where code goes:** code whose original TU is not known yet goes in `src/game/blocks/Block_<address>.c`, one file
  per 16 KB block of the binary (`Block_00104000.c` holds `0x00104000..0x00107FFF`), as in Whirl Tour; a block that
  a region boundary cuts is split at it (`Block_005701C8.c` holds the libraries' part of block `0x00570000`): the
  file name decides the compiler flags (`verify.cflags_for`). Code moves into named TUs once the evidence shows them.
- **Translation-unit layout:** keep separate original TUs in separate files (`.c`, or `.cpp` for C++) when their key
  functions or `.rodata` islands are distinct, so GCC emits inline members in the same TU as the retail build (with GCC 3 the
  out-of-line copies of inline members are the `.gnu.linkonce.t.*` sections).

## What never goes in the repo (ROM firewall)
- Never commit: the ISO, the ELF (`SLUS_211.48`), `SYSTEM.CNF`, files from the disc (`.PAK`, `.PSS`, `.IRX`, `.IMG`,
  `.SYS`, `.ICO`) or extracted from them (`.VAG`, `.MIB`, textures, models), proprietary compilers, Ghidra databases
  (`.gpr`/`.rep`), `splat` disassembly output (`asm/`, `assets/`), pasted disassembly listings, or `build/` artifacts.
- What the repo may hold about the binary: hashes, addresses, sizes, section names, symbol names and conclusions.
- `.gitignore`, `tools/check_repo.py` (with its built-in negative-control self-test) and `.githooks/pre-commit`
  enforce this on every check and commit.
- Commit/push only with the owner's go-ahead.
