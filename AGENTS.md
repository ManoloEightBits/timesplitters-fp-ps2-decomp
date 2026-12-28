# Working on this repository (for coding agents)

How to work here, whichever agent you are. `CLAUDE.md` and `GEMINI.md` only import this file.

## Read first

- `docs/STANDARDS.md`: the rules (byte-identical code only, names from evidence, what never goes in the repo).
- `TODO.md`: the plan, open decisions, the tools still to port from Whirl Tour.
- `docs/BINARY.md`: what `SLUS_211.48` contains (sections, overlays, named linkonce sections, compiler hints).
- `docs/MATCHING.md`: the compiler candidates, how to choose one, and the source patterns the compiler needs; read it
  before trying variants.
- `docs/TOOLS.md`: machine setup, compilers, the network sandbox, and every tool.
- `docs/BUGS.md`: the mistakes of the original game, written from the `BUG` marks in the source (`docs/STANDARDS.md`, "Original bugs").

The project follows `../whirl-tour-ps2-decomp` (also on GitHub), whose tools are being ported: its `AGENTS.md`,
`docs/TOOLS.md` and `docs/MATCHING.md` explain them.

Game files, compilers and the analysis venv live outside the repository (`../timesplitters-fp-work` by default, or the
`TSFP_*` variables; machine-specific paths go in an untracked file such as `CLAUDE.local.md`). Put temporary files
there too, never in the repository, and delete them when done.

## Keep the output small

Tools print summaries; use them instead of reading raw disassembly or hex. Large dumps waste context and can trip
output filters. Never paste disassembly of the game into the repository.

- `linkonce.py --grep SUBSTR` finds a named function; `--dis SUBSTR --max N` disassembles a few.
- `find_pattern.py "<re1>; <re2>" --count` tells whether an instruction idiom exists anywhere (seconds for all of
  `.text`); `\1` can refer to a register captured earlier in the pattern.
- `cc_table.py probes.cpp --flags F ...` compares a probe file with the game under several compilers and flag sets;
  `--show N:SUBSTR` shows one function side by side. `cc_diff.py` finds where two compiler builds disagree.
- `verify.py -q` compiles `src/` and prints only failures and the summary.

## Loop for one function

1. Choose a target from `TODO.md` or `docs/MAP.md`; prefer finishing a TU in address order.
2. Draft from `inspect_tu.py --func A --m2c`, with names from strings, linkonce section names and callers
   (`--vtable NAME` lists a class's methods).
3. `diff_func.py src/... SYMBOL` (`--align` when the lengths differ), then batches of `--bodies` variants guided by
   `docs/MATCHING.md`.
   New functions go in with `add_funcs.py <<'SPEC'` (`=== file Block_XXXXXXXX.c` + C; C++ only for Fesl and its glue): it compiles, registers
   the symbols and says which match. `m2c_sweep.py report` ranks the unmatched functions by how close m2c's draft
   gets; `draft_to_c.py run` converts in one batch the drafts that already match and read no struct fields.
4. If a few batches leave only register or scheduling differences, put the function under `#ifdef NON_MATCHING` with
   a note of what matches and what was tried, add it to `TODO.md`, and move on.
5. `python3 tools/check_all.py`, then `python3 tools/progress.py --write`, update `TODO.md`, and regenerate
   `docs/MAP.md` after a batch of matches.

## Rules

- Commit or push only when the owner says so. One commit per coherent batch, with a message that explains what each
  function does and which source form was needed. Ask the owner before anything hard to undo, such as deleting files in
  the work folder.
- Code, commit messages and docs are in English. The owner writes in Spanish: answer in Spanish.
- Never commit game data, disassembly listings or build output (`tools/check_repo.py` and the pre-commit hook enforce
  it). Names come from evidence (linkonce section names, strings, callers) or are offset or address based
  (`func_<addr>`, `mField<off>`, `Action<callee>` for one-call wrappers, `UnkObj<addr>` for types). Never name anything
  (class, method, field, parameter, comment) from what you remember of a third-party library's source (EA's Fesl, any
  leaked SDK or engine source). Names from the symbol tables of official builds of the engine (*TimeSplitters 2* OPM
  Demo 53, *TimeSplitters* 1 retail) or from community maps only with our own evidence and a cited source; never
  anything from the banned sources (`docs/STANDARDS.md`).
- Every script you use for the work (batch conversions, file editors, variant generators, classifiers) becomes a
  documented tool in `tools/analysis/` before the work is committed (it reads the game at run time and stores none of
  it; paths from `tsfp_paths.py`), with a row in `docs/TOOLS.md`. A script in a scratch folder must not be the only
  copy of how something was done. Throwaway snippets that only hold one function's text need not be kept.
- Record what you learn where the next agent will look: findings about the binary in `docs/BINARY.md`, patterns in
  `docs/MATCHING.md`, open work in `TODO.md`, tool changes in `docs/TOOLS.md`, not only in private notes.
- Every decision the owner takes (an answer to a question, a choice between options, a "do it this way") goes into
  `TODO.md` ("Open decisions", the "Decided" list, with its date) or the doc it concerns, the same day. An agent's
  private memory may point to it but is never the only record.
