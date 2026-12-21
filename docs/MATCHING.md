# Matching notes

Compiler quirks and the source patterns the compiler needs. Today it holds the candidate compilers, the method to
choose one, and the patterns learned on ee-gcc 2.95.3 in `whirl-tour-ps2-decomp` that have to be checked again here.

## The compiler: candidates (not chosen yet)

The binary was built with an EE build of GCC 3.x (`docs/BINARY.md`). [decompme/compilers](https://github.com/decompme/compilers)
has three, all installed in `$TSFP_COMPILERS` on 2026-12-21 and checked to compile C++ and assemble inside the
network sandbox:

| Build | `gcc -v` | Host | Assembler | Notes |
| :--- | :--- | :--- | :--- | :--- |
| `ee-gcc3.2-030210-beta2` | `3.2-beta2-ee-030210` | Windows (Cygwin), runs under Wine | `ee/bin/as.exe`, GNU as `2.12-beta2-ee-030210` | needs its `dll/` folder in `WINEPATH` |
| `ee-gcc3.2-030926` | `3.2-ee-030926` | Linux i386 (needs the 32-bit libc) | `ee/bin/as`, GNU as `2.12-ee-030926` | |
| `ee-gcc3.2-040921` | `3.2-ee-040921` | Linux i386 (needs the 32-bit libc) | `ee/bin/as`, GNU as `2.12-ee-040921` | no `cpp0` in the package: `-E` and `-dM` fail, normal compiles work |

`040921` (September 2004) is the most likely for a game whose ELF is dated February 2005 and that links a library built
in March 2004, but all three have to be tested.

Facts checked with all three: `-mabi=eabi` is the default (`.mdebug.eabi64`), `int` and pointers are 4 bytes and
`long` is 8 (`include/common/types.h`); with RTTI on, a class with an inline key function gets
`.gnu.linkonce.d._ZTV*`, `.gnu.linkonce.d._ZTI*` and `.gnu.linkonce.r._ZTS*`.

## How to choose the build (method used in Whirl Tour)

- **Constructions against builds:** compile a handful of the game's functions with each build and note which build
  reproduces each construction (a 16-byte struct copy with `lq`/`sq`, a global reloaded in a loop, `arr[n++]` with a `u8`
  counter, ...). The right build is the one that fails none. In Whirl, going from 2.95.3-114 to -107 added functions
  without breaking any of the 4,426 that already matched.
- **Probes:** functions with a known name and signature. Here those are the linkonce functions (`docs/BINARY.md`), but
  most are EA's Fesl library, which may have been built apart from the game: use the game-side listener classes
  (`myLANGameBrowserListener`, `myGameBrowserListener`: 40 methods) first, and Fesl to see whether it differs.
- **Flags deduced from the binary:** test `-O2`, `-G0` against `-G8` per region (`$gp` is almost unused,
  `docs/BINARY.md`), `-fno-rtti` (no typeinfo for any game or Fesl class), `-fno-exceptions` (only 356 bytes of
  `.gcc_except_table`), `-ffast-math` (in Whirl: bare `sqrt.s` and `min.s` that `sqrtf()` and `a < b ? a : b` only
  compile to with it). Confirm each one by compiling a probe with and without it.
- **A build that is not public can be bounded:** in Whirl the retail compiler was a 2.95.3 without the `leasi`
  pattern; four blocks use a substitute. Proven by disabling only that pattern in a local copy of the compiler,
  never in the repo.
- **More than one compiler per binary:** expect at least the game, Sony's SDK libraries, Fesl, the USB audio library
  (`liblgaud`, built March 2004) and the C++ runtime. Find the boundaries by other signals than in Whirl (here almost
  every prologue saves `$ra` with `sd`): `$gp` use, prologue shape, each library's `.rodata`.
- **The original assembler may not be public either.** In Whirl it inserted a `nop` after `mtc1` when the next
  instruction reads the *partner* register of the even/odd FP pair (before the label when there is one in between),
  and a `nop` after `mfc1` before its reader; `verify.py` rewrites GCC's `.s` to reproduce it. Symptoms: a function that
  differs only in a `nop` after `mtc1`, or a `bc1f`/`bc1t` whose target is one word early.
- **Register allocation:** in 2.95, GCC sorts pseudos by `floor_log2(refs) * refs / live_length` and breaks ties to the
  lowest pseudo number; `scratch_cc.py --regs` (to be ported) prints the real numbers from GCC's dumps. Check how 3.2
  does it.

## Patterns from ee-gcc 2.95.3 to check again on 3.2

Many of them depend on how GCC allocates registers and schedules, which changed in 3.x. Move each one to its own
section here once it is confirmed (or refuted) on the chosen build.

- `do { } while (0)` around a body, a statement or a group of stores changes register priorities and is a scheduling
  barrier; `asm("");` is a scheduling barrier.
- A series of independent stores comes out with the last first; two stores come out in reverse source order.
- `case` bodies come out in source order; `case 0:` next to `default:` changes the comparisons of a small switch; a chain
  of comparisons in source order is an `if`/`else if`, not a `switch`.
- Locals get stack slots in declaration order; a `switch` that only returns constants is a function.
- A value the game reloads and our code keeps in a register means GCC knew less (a call in between, a pointer that may
  alias).
- A temporary for a constant (`int zero = 0;`) changes register allocation.
- The address of a member in a saved register means a pointer variable in the source.
- A signed or unsigned field changes how a mask is built (`lui`/`ori` against `addiu -4`).
- Inline members are emitted in the TU of the key function; a function that is both inlined and out of line is an
  inline member (with GCC 3 those copies are the `.gnu.linkonce.t.*` sections).
- Integer arguments after floats still go in `$a1..`; the order of integer and float parameters decides evaluation
  order.
- A `nop` at `...4` or `...C` just before a label at `...0` or `...8` is the `.p2align 3` GCC puts before the first
  label of a loop; after a `b` (start of an `else`) a `do { } while (0)` in the `if` branch causes it.
- With `-ffast-math`, GCC may invert float comparisons; statement and comparison form, early return against nested `if`,
  and `this` left in `$a0` (the callee is a method) are the usual first suspects.
