# Tools and workflow

The tools come from `whirl-tour-ps2-decomp` and are being ported one by one (`TODO.md`, "Porting the tools"). This
file lists what works today and how the machine has to be set up. Every tool keeps its output short: summaries by
default, the full detail only with a flag.

There will be two groups, as in Whirl Tour:

- **Verification tools** (`tools/`, `rebuild/`): Python standard library only, plain `python3`. They decide whether
  the work is correct. Nothing third-party runs in the same process as the compiler, and the compiler never gets
  network access (see "Network sandbox").
- **Analysis tools** (`tools/analysis/`): need a venv with `rabbitizer`, `splat64` and `m2c`. They read the game from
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

Which build and flags the game needs is open: `docs/MATCHING.md`.

## Network sandbox

The compiler never runs with network access. `verify.enter_sandbox()` (to be ported) re-executes the tool inside a
network namespace with only `lo`: `bwrap --unshare-net --dev-bind / / --chdir <cwd> --die-with-parent`, or
`unshare -rn` where `bwrap` is missing; with neither, the tool stops. It checks with `socket.if_nameindex()`, not
`/sys/class/net`, which the bind mount shows from the host. On Ubuntu with `apparmor_restrict_unprivileged_userns=1`,
`unshare -rn` is refused but `bwrap` works through the distribution's AppArmor profile.

## Tools that work today

| Tool | What it does |
| :--- | :--- |
| `tools/check_repo.py [--staged\|--self-test]` | Refuses game data (disc names, `.PAK`/`.PSS`/`.IRX`/... files, a file whose SHA-1 is the target's), binaries, Ghidra output, pasted splat disassembly and secrets. Reads the git index; runs a negative-control self-test every time. The pre-commit hook runs it with `--staged`. |
| `tools/py` | Runs a script with the venv's Python (above). |

Enable the hook once per clone: `git config core.hooksPath .githooks`.
