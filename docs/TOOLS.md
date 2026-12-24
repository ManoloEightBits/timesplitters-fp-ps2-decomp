# Tools and workflow

The tools come from `whirl-tour-ps2-decomp` and are being ported one by one (`TODO.md`, "Porting the tools"), plus a
few of this project's own. This file lists what works today and how the machine has to be set up. Every tool keeps its output short: summaries by
default, the full detail only with a flag.

There will be two groups, as in Whirl Tour:

- **Verification tools** (`tools/`, `rebuild/`): Python standard library only, plain `python3`. They decide whether
  the work is correct. Nothing third-party runs in the same process as the compiler, and the compiler never gets
  network access (see "Network sandbox").
- **Analysis tools** (`tools/analysis/`): need a venv with `rabbitizer`, `splat64` and `m2c` (`tools/analysis/requirements.txt` pins them). They read the game from
  your local files at run time and never store any of it in the repository.

## Setup

System packages: `wine` (runs the Windows compiler build), `bubblewrap` (network sandbox),
`binutils-mips-linux-gnu` (for `rebuild.py`), and the i386 C library (`libc6:i386`, for the Linux compiler builds,
which are 32-bit).

The game files, compilers and venv live in a work folder outside the repository, `../timesplitters-fp-work` by
default:

```
TimeSplitters Future Perfect.iso   your own disc image
SLUS_211.48                        the ELF, extracted from it (7z e -o<dir> <iso> SLUS_211.48 SYSTEM.CNF)
SYSTEM.CNF
compilers/                         ee-gcc3.2-030210-beta2, ee-gcc3.2-030926, ee-gcc3.2-040921 (decompme/compilers)
venv/                              Python venv for tools/analysis
split/                             splat output (the game's disassembly: never in the repo)
sweep/                             m2c_sweep.py results
permuter/                          decomp-permuter work folders
```

The tools find them through `TSFP_COMPILERS`, `TSFP_SLUS`, `TSFP_SPLIT`, `TSFP_SWEEP` and `TSFP_VENV`, which default to
the folders above (in a git worktree, next to the main checkout). Absolute paths of your machine go in an untracked
file such as `CLAUDE.local.md`, never in the repository's documents. Temporary files go in the work folder too, and are
deleted when done.

`tools/py <script> ...` runs a script with the venv's Python through an absolute path (`TSFP_VENV`, else
`../timesplitters-fp-work/venv`, else `python3`).

## Compilers

Download from the releases of [decompme/compilers](https://github.com/decompme/compilers) (the exact file name of
each is in `platforms/ps2/<name>/Dockerfile`) and unpack each into `$TSFP_COMPILERS/<name>/`:

```bash
base=https://github.com/decompme/compilers/releases/download/compilers
curl -L -o ee-gcc3.2-030210-beta2.tar.gz "$base/ee-gcc3.2-030210-beta2.tar.gz?2025-02-10"
curl -L -o ee-gcc3.2-030926.tar.gz "$base/ee-gcc3.2-030926.tar.gz"
curl -L -o ee-gcc3.2-040921.tar.xz "$base/ee-gcc3.2-040921.tar.xz"
# SHA-256 of the files downloaded on 2026-12-21:
# 5244521973d3fa9712cc9f945e6e45c489d69d846ca6639b0c07c3e885a923a1  ee-gcc3.2-030210-beta2.tar.gz
# 6b92b61e40f80835b165d14fadd57d4046dbee82195599f791626180fe79b8e9  ee-gcc3.2-030926.tar.gz
# 8c60ca7482523190e999524a7e4de2379dcf7ffee543c1b5663bfdf6a80ebf0f  ee-gcc3.2-040921.tar.xz
```

How each one runs (always inside the sandbox, compiling to `.s` and assembling with the package's own `as`):

- `ee-gcc3.2-030926`, `ee-gcc3.2-040921` (Linux i386):
  `<dir>/bin/ee-gcc -B<dir>/lib/gcc-lib/ee/3.2-ee-<date>/ -O2 -G0 -S -o f.s f.cpp`, then `<dir>/ee/bin/as`.
- `ee-gcc3.2-030210-beta2` (Windows): `WINEPATH=$(winepath -w <dir>/dll) wine <dir>/bin/ee-gcc.exe -B'<windows path of
  lib/gcc-lib/ee/3.2-beta2-ee-030210>\' ...`, then `wine <dir>/ee/bin/as.exe`.

The game needs `ee-gcc3.2-030926` (provisional; `docs/MATCHING.md`); the other two stay installed for `cc_table.py`.
`~/.wine-ps2` is the Wine prefix (as in Whirl Tour), or `WINEPREFIX` if set.

## Network sandbox

The compiler never runs with network access. `verify.enter_sandbox()` re-executes the tool inside a
network namespace with only `lo`: `bwrap --unshare-net --dev-bind / / --chdir <cwd> --die-with-parent`, or
`unshare -rn` where `bwrap` is missing; with neither, the tool stops. It checks with `socket.if_nameindex()`, not
`/sys/class/net`, which the bind mount shows from the host. On Ubuntu with `apparmor_restrict_unprivileged_userns=1`,
`unshare -rn` is refused but `bwrap` works through the distribution's AppArmor profile.

## Tools that work today

Verification (`tools/`, standard library only):

| Tool | What it does |
| :--- | :--- |
| `tools/verify.py [-q\|-v] [-D NAME] [file.c\|file.cpp ...]` | Compiles `src/` (its `.c` files with `cc1`, the `.cpp` ones with `cc1plus`; all of it, or the files given, which may also be probes such as `tools/probes/listeners.cpp`: 6 match) with the game's compiler in parallel, with a content cache in `build/`, and compares every function with the game. A function's address comes from `config/symbols.txt`, or from the game's `.gnu.linkonce.t` section of the same name. Relocations `R_MIPS_26`, `HI16`/`LO16` (without addend) and `GPREL16` are checked against those addresses; others are masked. The flags go by address (`cflags_for_addr`, `Block_<address>.c` files): `docs/MATCHING.md`. A full run writes `build/matched.txt`. The compiler's warnings (C's pointer and integer conversions in m2c code) are counted per file; `-v` prints them. It is also the library of the other tools (`Elf32`, `GameImage`, `compile_source`, `object_functions`, `compare_function`). Constructor and destructor copies the game lacks are ignored, and counted, when another copy matches (`docs/STANDARDS.md`). |
| `rebuild/rebuild.py [--asm-only] [--allow-kept] [-q]` | Rebuilds `SLUS_211.48` from the splat split in `$TSFP_SPLIT` (pieces and offsets read from `config/splat/tsfp.yaml`) with every function of `src/` linked in place of its assembly, and checks the SHA-1. A function that cannot be linked (no address, data of its own object that the game's copy does not confirm) stays as assembly, is listed, and makes the run fail unless `--allow-kept`. `--asm-only` tests the split alone. `rebuild/README.md`. |
| `tools/check_all.py [--no-rebuild]` | Runs `verify.py -q`, `rebuild.py -q` and `check_repo.py`, and prints one line each when all pass. Also sorts `config/symbols.txt`. |
| `tools/progress.py [--write] [--no-rebuild]` | The README progress table (between the `progress:begin/end` markers): matched bytes of EE code, of the game and of the libraries (the regions of `docs/BINARY.md`), matched functions out of those splat found, and the rebuild. `--write` updates the README, and is refused while a check fails. |
| `tools/check_repo.py [--staged\|--self-test]` | Refuses game data (disc names, `.PAK`/`.PSS`/`.IRX`/... files, a file whose SHA-1 is the target's), binaries, Ghidra output, pasted splat disassembly and secrets. Reads the git index; runs a negative-control self-test every time. The pre-commit hook runs it with `--staged`. |
| `tools/test_tools.py` | Unit tests of the tools and a `--help` smoke test of each; run it with `tools/py`. |
| `tools/py` | Runs a script with the venv's Python (above). |

Analysis (`tools/analysis/`, the venv; paths from `tsfp_paths.py`):

| Tool | What it does |
| :--- | :--- |
| `elf_layout.py [--all]` | The executable by file offset in about 40 lines: program header, runs of sections (the linkonce and `.DVP` sections merged), gaps; `--all` adds the NOBITS sections. For writing and checking the splat YAML. |
| `split_symbols.py [--print]` | Writes `symbol_addrs.txt` into `$TSFP_SPLIT` for splat: the 1,098 linkonce functions (mangled names and sizes), the linkonce data (vtables, typeinfo; `absolute:True`) and `config/symbols.txt`. Run splat again afterwards (`rebuild/README.md`). |
| `inspect_tu.py --func A\|SYM \| --range A B \| --vtable NAME\|A \| --trivial [A B] [--dis] [--m2c]` | What a function calls (also tail calls), the strings, floats and vtables it addresses, the fields of `$a0`, whether it already matches (`build/matched.txt`), a ready C++ line for the simplest shapes (with the game's frame pointer set aside) and an m2c draft. `--vtable` lists the methods of a linkonce vtable or of the vtable at an address; `--trivial` the unmatched functions of a range (default the game's code) with a ready line. Function starts: the split's glabels (cached in `build/func_starts.txt`), `jal` targets, code after `jr $ra`. |
| `diff_func.py SRC SYMBOL [--all \| --align [--ignore-saved]] [--bodies F\|- \| --variants F.json] [--apply] [-j N]` | One function against the game, side by side or lined up; `--bodies` builds variants of its body in parallel workspaces (`build/work/`) and prints one line each; `--apply` writes the best one only if it beats the file. The body is found by the demangled name, or the bare method name when it is defined inside its class. |
| `m2c_sweep.py run [--region game\|libraries\|all] [--range A B] [--max-size N] [-j N] [--redo] [--matched] [--only ADDR...\|-]`, `report [--status S] [--top N] [--unwritten]`, `show ADDR`, `compare OLD.tsv` | Runs m2c on every unmatched function of a region (default the game's code), compiles each draft as C with the game's compiler and flags for its address, and ranks it against the game: `match`, `regs` (same mnemonics), `diff` (mnemonic similarity), `asm`, `m2c-error`, `cc-error`. Results and drafts go to `$TSFP_SWEEP` (outside the repository); a run can be stopped and resumed. Mechanical fixes for drafts that do not compile (undeclared stack slots and `saved_reg_*`, argument counts, untyped dereferences, `void *` as `char *`) and a retry with the stack as one array when only the frame size differs. `compare` measures a change to the tool. |
| `draft_to_c.py run [--region game\|libraries\|all] [--range A B] [--status match,regs] [--limit N]`; `plan [--list] [--write F]`, `emit`, `fixcompile`, `syms`, `prune`, `status [--list]` | Turns the sweep's drafts that read no struct fields into C in `src/game/blocks/Block_<address>.c`, in one batch: free functions `func_<addr>` with the draft's types, strings and `.rodata` floats as literals, globals as `data_<addr>`, callees declared with their own converted signature or m2c's prototype (untyped pointer parameters as `void *`, string ones as `const char *`; one declaration per file, without a prototype when callers disagree and every parameter is a 32-bit integer or pointer). Then removes what does not compile (with the compiler's message) and what does not match the game, and keeps `config/symbols.txt` to the address-based symbols the sources use. The batch is recorded in `$TSFP_SWEEP/draft_to_c.json`; `status` groups the reasons. |
| `branch_forms.py FILE.c` | Trees of comparisons back as `switch`, jumps to an `else` back as `&&`, constants read through pointers back as values, one call with chosen arguments back as a call in each branch, and a default changed inside nested `if`s back as one `if`/`else`: prints the forms for the function in a file. A module of `synth_struct_batch.py`. |
| `loop_forms.py FILE.c` | The loops m2c writes with `goto loop_N;`, back as loops: prints the forms the converter tries for the function in a file. A module of `synth_struct_batch.py`. |
| `draft_lab.py {rank\|errors\|callees\|body\|try FILE.py} [--apply]` | The drafts the converter cannot finish. `rank` orders them by how many instructions (without registers) are missing or extra; `errors` groups the compile errors; `body` prints converted C; `try` tests hand-written forms and adds the one that matches if its whole block still does. |
| `packet_forms.py [--top N] [--only ADDR ...]` | Writes the DMA packets of the unmatched drafts that use `data_0076E90C` in every order and with three types (`struct`, `self`, `union`), and lists the matches and the closest forms. Writes nothing. About a minute. |
| `variants.py ADDR [--top N] [--show N] [--diff N] < template.c` | Compiles hundreds of forms of one function together and ranks them. In the template, `[[a ## b]]` is a choice, `[[k: a ## b]]` choices taken together and `[[* a ## b ## c]]` every order. `--diff` prints the aligned difference of the closest form. Writes nothing. A few seconds. |
| `draft_permute.py run [--min-score S \| --near WORDS] [--again] [--sample N] [--only ADDR ...] [--per-func S] [--seconds S] [-w N]`, `report`, `apply [ADDR ...]` | Random search over rewrites of the converted drafts that are close to the game, about 40 in each compilation. `--near` chooses by the distance of the converted form, not by the sweep's score; a draft already searched from the same form is skipped without `--again`. Words that a form lacks or has to spare count as differences. The best body of each goes to `<work>/draft_permute/`; `apply` undoes the changes a match does not need and adds it if its whole block still matches. Do not change `src/` while `run` works. Read what it adds. `polish [--near 8] [--apply]` runs the converter's rules from the best forms saved: run it after each new rule. `order [--near 6] [--per-func S] [-w N] [ADDR ...]` tries every order instead of random ones (it gave 3 matches in 508 forms: `docs/MATCHING.md`). |
| `near_causes.py [--max-words 6] [--only TEXT] [--show N] [--body]` | Groups the saved forms closest to the game by the kind of difference left (instruction pair, register, immediate, order), to find causes one rule can fix. Prints instructions: keep its output out of the repository. |
| `mutations.py` | The random rewrites and the cleaning steps of `draft_permute.py` (from Whirl Tour's `cpp_permute.py`). A module. |
| `order_forms.py FILE.c` | Every form of a function one step away in the order of its statements, declarations and operands: prints them. The module behind `draft_permute.py order`. |
| `index_loops.py FILE.c` | Loops that advance a pointer or an offset, or count down, back as `for (i = 0; i < n; i++)` with `base + i * size`; loops in a row share one index: prints the forms for the function in a file. A module of `synth_struct_batch.py` and of the first forms of `draft_permute.py`. |
| `game_idioms.py FILE.c` | Things of this game that m2c writes wrong (props looked up by number, methods called through a global object, addresses with the low half counted twice, conditional moves turned round, addresses loaded in two halves), put right in the function of a file. A module of `synth_struct_batch.py`, which applies it to every draft. |
| `table_forms.py FILE` | Tables m2c reads with the wrong shape: a pointer that starts inside the first row while a counter goes down is a `for` over rows; an index doubled reads `s16`; a word read into a float, or a stack variable used among floats, is `f32`. A module of `synth_struct_batch.py` (form `table`) and `draft_permute.py`. |
| `reread_forms.py FILE` | Values m2c keeps in a variable or tests the other way round: a read-only float declared as a global is a literal (always applied); a variable that only ever holds one field is that field in each condition; an `if`/`else` with its halves swapped (the last two are tried as forms). For `closest.py --climb` also two `if` with a call each that the compiler joined, two variables that were one, calls through a pointer that return a value nobody takes, variables read before anything sets them (a parameter, or a lost `= 0`), `a ? b : c` with its halves swapped, statements moved up to 16 lines or swapped, and sums of a number and a pointer written with integers. |
| `copy_forms.py ADDRESS` | Vectors and constants m2c writes one by one: three members copied from the same place are a struct copy, or a variable initialised where it is declared when they come from a constant (values read from the game at run time); variables that only hold a literal; the bits of a float given as an integer. Used by `closest.py --climb`. |
| `condition_forms.py ADDRESS` | Two mistakes of m2c: an assignment inside a condition (`A \|\| (v = 1, (B))`), which goes before the `if`, into an `if` inside the other, or away; and the floats written in the source that come out as variables of the constant pool (values read from the game at run time). Used by `closest.py --climb`. |
| `type_forms.py ADDRESS` | Loads and stores of the wrong type (`lw` for `lbu`, `cvt.s.w` where the game has a float): gives one load, struct field, global or local at a time the type the game uses there, and keeps what comes closer. `closest.py --climb` starts with it. |
| `step_forms.py FILE` | Pointer steps counted in bytes for elements or the reverse, sums `(a + b)` with the operands exchanged, stores of one constant to two fields exchanged, a variable read as a field of the one just before it, and a field that a call receives as a pointer: prints the forms. A module of `closest.py --climb`. |
| `switch_forms.py FILE` | The labels `case N:` that m2c leaves outside their `switch` when two parts of a function share code, as plain labels with a `goto` from the switch. `m2c_sweep.py` applies it to every draft, with its other repairs of what does not compile: one prototype for a function called in several ways, calls through an address, floats given as pointers, differences with `sp`. |
| `draft_edits.py {read ADDRESS ...\|try FILE.py\|side FILE.py ADDRESS FORM START END}` | Work by hand on converted drafts. `read` prints a draft without casts, braces and temporaries, with what differs; `try` compares forms given only as edits (a new body, a prototype, a replacement) and writes the ones that match to `FILE_ok.py` for `draft_lab.py try --apply`; `side` prints both sides of one form between two offsets. |
| `hand_forms.py FILE` | Ranks the forms written by hand in a file of `draft_lab.py try` (`count/words that differ`) for several functions at once. `--side ADDRESS` shows only the instructions that differ, once aligned by position; `--order ADDRESS N M` moves and swaps those lines of the best form while it gets closer, for functions that only store fields. |
| `argument_forms.py ADDRESS` | Calls whose arguments the registers do not show in full: one m2c dropped because it was still in its register (the callee's definition in `src/` says how many it takes), every order of integer and float parameters, and the caller's first parameters handed on to a callee nobody has defined, and callees declared with or without a result nobody takes (with a cast on the call where the block declares them the other way). Used by `closest.py --climb`. |
| `vector_forms.py FILE` | Three floats computed the same way from fields 4 bytes apart (or from another vector), as one local vector: the game's stack has room for it and the draft's does not. Used by `closest.py --climb`. |
| `return_forms.py FILE` | A function that m2c writes with one variable and one return, with a return on every path; and `if (c) { return A; } return B;` the other way round. Used by `closest.py --climb`. |
| `frame_forms.py FILE` | Drafts whose stack is not the game's size: words m2c declares as structs, matrices of 64 bytes, values that were a `memcpy` to a local, a loop that counts at its top, and a default set before a condition that keeps it in a saved register. Used by `closest.py --climb`. |
| `exit_forms.py FILE` | `goto loop_N;` as `do` with a break on every other way out, with the statements where m2c has them, and two counters as one `for`. A companion of `loop_forms.py`, which has the general rewrites. Used by `closest.py --climb`. |
| `closest.py [--size MIN MAX] [--skip ADDR ...] [--show N]`, `--func ADDR ...`, `--opcodes N`, `--climb SECONDS [--save FILE.py]` | (`--func` with `--climb` climbs only those.) The unmatched functions closest to the game by aligned instructions, with their C and what differs: the start of each batch by hand, and `distance()` to measure a rule on many drafts. `--opcodes` counts which instruction ours has where the game has another, to find mistakes the converter repeats. `--climb` tries the forms of `loop_forms.py`, `exit_forms.py`, `reread_forms.py`, `return_forms.py`, `frame_forms.py`, `argument_forms.py`, `vector_forms.py` and `step_forms.py` one after another on every close draft; `--saved WORDS` starts from the best forms of `draft_permute.py` instead (worth it after every run of the permuter); `step_forms.py` also turns `a ? b : c` round and makes a pointer of a parameter that is 0 in every call; `--save` writes the ones that match for `draft_lab.py try FILE.py --apply`. |
| `float_params.py [func_ADDR ...]` | Zeros m2c passes as integers where the function called takes a float, put right from that function's own parameters; prints the kinds known (i or f). A module of `synth_struct_batch.py`, which applies it to every draft. |
| `extra_arguments.py func_ADDR ...` | Arguments in a draft's calls that the function called does not take, cut in every call or in the calls of one function at a time: prints how close each form comes. A module of `synth_struct_batch.py`, which tries them as forms. |
| `draft_losses.py [--show N]` | What the converter loses from m2c's drafts: stores to globals, calls and arguments the draft has and its converted form lacks, by kind. Run it after every change to the converter. |
| `stack_objects.py ADDR ...` | Structs and arrays on the stack, back as one local each (m2c gives a local to each slot): prints the converted drafts. A module of `synth_struct_batch.py`. |
| `field_types.py OFFSET [--only REGEX] [--min N \| --try]` | The type of each field of a struct reached through the pointer at OFFSET (`7C`: the data of a prop), by the vote of the sweep's drafts; `--try` compiles the drafts with the commonest types and says how many get closer. Writes nothing. |
| `ts2_match.py {align [FILE.c] [--matched]\|pairs\|module FILE.c\|gaps [FILE.c]\|show NAME}` | Evidence for names from the *TimeSplitters 2* demo, whose symbols survive. `align` lays each TS2 file along our code in order and lists the functions that agree in constants, strings, calls and size with neighbours that agree as well, then what those pairs call at the same place. `gaps` prints both sides between two functions already named: the same number in the same order is good evidence. `pairs` is the raw score, which alone is not enough. |
| `ts2_calls.py {votes\|rank\|sweep\|lay\|globals\|fields} [NAME=ADDRESS ...\|FILE.c]` | More evidence for names from TS2. `lay` compares the code of every TS2 function (without registers or stack) with all of ours and keeps the pairs that follow the order of their file; run it again after naming some. `sweep` is the same without the order, `rank` tells where one address comes, `votes` lists what the accepted pairs call at the same place (weak alone).. `globals` lines up the code of the functions already named and lists the variables both use at the same point; `fields` does so with what goes through a parameter, under the names of TS2's structs. |
| `name_proof.py NAME=ADDRESS ...` | What supports a name of *TimeSplitters 2* for a function of ours, side by side: calls in order, callers, neighbours in the file, constants. Two must agree before `apply_names.py`. |
| `use_struct.py HEADER.h STRUCT TYPE ...` | Puts a struct of `include/game/` in the place of the per-function types of the converter, one at a time, and puts back those whose block stops matching. |
| `use_types.py [--rename OLD=NEW ...] [--dry-run] [FILE.c ...]`; `--draft ADDRESS SIZE [--array ...]` | Makes the blocks use the pointer globals declared in `include/game/`: includes the header, turns casts to per-function types into the struct's fields, drops types nothing uses, verifies each file and puts back those that stop matching. `--rename` gives a global or a function its real name first (`OLD=NEW:SOURCE` adds the citation above the definition); `--draft` prints a struct from the fields the sweep's drafts read. The converter (`synth_struct_batch.py`) writes with these types by itself. |
| `one_prototype.py [--dry-run] "NAME(TYPES)" ...` | Gives a function the same parameters in the prototype of every block (m2c guesses them from each caller, so blocks disagree and new drafts do not compile there), and puts the arguments of the calls in the new order. Leaves result types alone; verifies each changed file and puts it back if it stops matching. |
| `struct_fields.py [--struct NAME] [--globals] [--suggest-renames]` | Parses C/C++ struct/class layouts and typed `extern` globals from `include/game/` and `src/game/` (`.h`, `.c`, `.cpp` and `blocks/`; block comments are skipped) to resolve `global->unkXX` accesses and list generic `mFieldXX` fields. |
| `synth_struct_batch.py {scan\|emit\|near} [--region game\|libraries\|all] [--range A B] [--status S] [--min-size N] [--max-size N] [--apply]` | Synthesizes minimal `struct UnkObj<ADDR>` types for unmatched sweep drafts that only fail `draft_to_c.py` because they access `M2C_FIELD` on pointer parameters (`arg0`..`arg3`), probe-compiles them in C, and with `emit --apply` writes matching functions into `src/game/blocks/Block_*.c` and `config/symbols.txt`. Run it for the sweep statuses `match`, `regs` and `diff` (whole `diff` pool: under a minute; the sizes can be split with `--min-size`/`--max-size`, one run at a time), then `verify.py -q`, and repeat until nothing matches. It also tries each array element through a local pointer (`docs/MATCHING.md`), and confirms every match by compiling the whole block as `--apply` would write it (`conflict` lines: the function matches alone but disagrees with its block). It also takes the drafts that need no struct, functions passed as values, and callees m2c gives no parameters (declared without a prototype). Functions with a linkonce name are left out (`--named` includes them): they belong in their class, through `migrate_fesl.py --from-sweep`. `near [--max-diffs N]` groups the drafts that differ in few words by the kind of difference, with examples; `emit` tries rewrites chosen from that difference on the drafts within `--max-near` words (`docs/MATCHING.md`, "What m2c gets wrong in a near match"). The rewrites combine in up to three steps, each kept if fewer words differ, and the search runs in parallel processes. |
| `rehome_blocks.py [--apply]` | Moves the functions of `src/game/blocks/` whose address now belongs to another `Block_<address>.c` (a compiler range or a region boundary was added in `verify.py`), with the declarations they need. Without `--apply` it lists the moves. |
| `variant_sweep.py {run\|report} [--region game\|libraries\|all] [--range A B] [--min-score S] [--max-size N] [--limit K] [--status diff]` | Tries source rewrites (`arg`, `sign`/`unsign`, `do { ... } while (0)`, `while`, reversed stores) on unmatched drafts and writes matching `add_funcs.py` specs to `$TSFP_WORK/variant_sweep/<ADDR>.spec`. |
| `body_variants.py FILE FUNC [--sub 'RE=>REP']... [--alt 'A=>B\|\|C']... [--diff SYMBOL] [--apply]` | Generates combinations of body rewrites for `diff_func.py --bodies`. |
| `store_perms.py FILE NAME [--max-n 6] [--skip K] [--wraps] [--apply]` | Tries all permutations of the longest run of simple statements in a function through `diff_func.py`. |
| `lang_diff.py [SOURCE...] [--show N]` | Compiles each source (default: all of `src/`) as C and as C++ and compares the functions word by word and relocation by relocation (C++ names reduced to their C name): whether moving code between the languages changes what the compiler emits. |
| `add_funcs.py [--drop-failed] [--dry] <<'SPEC'` | Appends `=== file Block_XXXXXXXX.cpp` sections (or `=== file dir/File.cpp` under `src/`) to their files, compiles them (restoring the files and printing the errors on failure), adds to `config/symbols.txt` every new symbol whose demangled name ends in its address (`func_0020AAE8`, `data_006FDE38`, `UnkObj::Update1B64D0`; linkonce functions need no line) and prints `ok`, `FAIL` or `--` (declared only) per symbol. `--drop-failed` removes the failures, `--dry` only lists the symbols. |
| `edit_funcs.py FILE <<'SPEC'` | Replaces, drops or adds whole functions and declarations of a C++ file (`=== func NAME`, `drop`, `after`, `append`, `decl`, `top`); for batches of hand fixes. |
| `m2c_ee.py <m2c arguments>` | m2c with fixes for EE code, also used by `inspect_tu.py --m2c`: the stack slot at offset 0, globals written as `%hi`/`%lo` pairs, and `sqrt.s`, `mfc0 Count`, `max.s`/`min.s`, `rsqrt.s`, `ldl`/`ldr` structure copies, and the EE FPU accumulator (`mula.s`, `madda.s`, `madd.s`, `msub.s`, `adda.s`, ...: followed as a register `acc`, drafted as plain sums of products). |
| `linkonce.py` | Counts the named `.gnu.linkonce` sections by kind and owner; `--grep SUBSTR` lists them (address, size, mangled and demangled name), `--dis SUBSTR [--max N]` disassembles functions, `--frames` shows the runs of functions with and without a frame pointer, `--symbols` prints `0x<address> <mangled>` lines. |
| `pnach.py FILE.pnach [--grep TEXT] [--code-only] [--data-only]` | Maps a PCSX2 cheat file onto the executable: for each write, the section, the function that holds it, and the game's own word next to the cheat's, disassembled (`j`/`jal` targets resolved, `= game` when the cheat puts back the original). Decodes 8/16/32-bit writes, serial writes and the 16-bit conditions; caves below `0x00100000` are shown as such. The cheat file stays outside the repository. |
| `apply_names.py [--dry-run] NAME=ADDRESS ...`; `--duplicates` | Gives functions the names accepted from TS2: `config/symbols.txt`, `src/`, `include/`, `TODO.md` and `docs/`, with the citation above each definition. Stops if a name is taken or TS2 lacks it. `--duplicates` drops the `func_` lines whose address has a real name that nothing uses. It proves nothing: gather the evidence first with the two tools above. |
| `ts2_symbols.py {files\|funcs\|globals\|structs\|cross} ...` | Reads `.symtab`, ECOFF `.mdebug` and STABS types from the owner's *TimeSplitters 2* OPM 53 demo (`TSFP_TS2_DEMO`, default `../timesplitters-fp-work/demos/ts2-opm53/SLUS_999.99`) at run time and stores nothing. Lists source files, functions, global objects and STABS struct layouts (`--show NAME`), and crosses a shared module's functions against `SLUS_211.48` by string literals (`cross`). |
| `find_pattern.py "<re1>; <re2>; ..." [--range A B] [--count] [--context N]` | Searches the code for a sequence of instructions (EABI register names). The elements form one regex, so `\1` can refer to a register captured in an earlier instruction. `*` is any instruction. |
| `cc_table.py probes.cpp [--compilers ...] [--flags F]... [--show N:SUBSTR]` | The table of constructions against builds: compiles a probe file with each compiler and flag set and shows, per function, `ok`, the number of differing words, or the difference in length. `// sym: 0x<address> <name>` lines in the probe file give addresses to globals and extra functions. `--show` puts one combination's disassembly next to the game's. |
| `coverage.py [--region game\|libraries\|all] [--top N] [--block KB] [--map FILE]` | Summary of what is left to match by region, function size, largest unmatched functions, and blocks with the most unmatched bytes; `--map` writes the per-block Markdown map (`docs/MAP.md`). |
| `dump_data.py ADDR [-n N \| --vtable \| --string]` | Shows words at `ADDR` with what each points to (symbol, `.text+offset`, ASCII string, float), a GCC 3.2 vtable (`--vtable`), or a NUL-terminated string (`--string`). |
| `scratch_cc.py <file\|-> [--func S] [--asm] [--regs] [--vs ADDR] [-D N] [--cpp] [--compiler C]` | Compiles a loose C/C++ snippet with the game's toolchain (`build/scratch/`) and disassembles it, shows register allocation (`--regs`), or compares side by side against `SLUS_211.48` at `ADDR` (`--vs`). |
| `wrap_nonmatching.py [NAME... \| --note TEXT]` | Wraps failing functions (from `check_all.py --no-rebuild` or by name) in `#ifdef NON_MATCHING` ... `#endif`. |
| `unwrap_nonmatching.py FILE ADDR\|NAME...` | Inverse of `wrap_nonmatching.py`: removes `#ifdef NON_MATCHING` and its note comments around a matching function. |
| `check_nonmatching_build.py [-v] [NAME...]` | Compiles every `.c`/`.cpp` under `src/` with `-DNON_MATCHING` into `build/NON_MATCHING/` in parallel and reports failures. |
| `format_bodies.py [FILE...] [--all] [--check]` | Reformats one-line function bodies (such as those written by `diff_func.py --bodies --apply`) into Allman 4-space layout without changing compiled code. |
| `name_evidence.py {syscalls\|strings\|callers\|linkonce} ...` | Lists naming evidence from `SLUS_211.48`: EE kernel syscall stubs (`syscalls`), string literals loaded by address-named functions (`strings`), caller counts (`callers`), and `.gnu.linkonce.t` names for matched/symbolized functions (`linkonce`). |
| `migrate_fesl.py [--from-sweep [--status S,...]] [--verbose] [--apply]` | Migrates `Fesl::` functions from `Block_005FA000..0060C000.c` (or unmatched sweep drafts with `--from-sweep`) into C++ classes under `src/fesl/*.cpp`, verifying each method by its `.gnu.linkonce.t` mangled name. A constructor's or destructor's C2/D2 copy leaves its block with the C1/D1 one, whose definition emits both. |
| `cc_diff.py FILE.cpp... [--a B1] [--b B2] [-I DIR]... [--show SUBSTR]` | Compiles any C++ corpus with two Linux builds and lists the functions whose code differs: where to aim probes. |

Probe sources live in `tools/probes/` (our own C++, written from the game's behaviour; they are the evidence for the
compiler choice in `docs/MATCHING.md`).

Enable the hook once per clone: `git config core.hooksPath .githooks`.
