# Full rebuild

`rebuild.py` rebuilds `SLUS_211.48` from a splat split of your own copy and checks that the result has the SHA-1 in
`pkg/target.sha1`. The pieces and their file offsets come from `config/splat/tsfp.yaml`: the `asm` subsegments (the
EE code of `.text`..`.obInstGfx` and of the linkonce sections) are assembled with GNU as and linked at their addresses,
the `bin` segments are splat's raw copies.

```bash
# once: split the executable in a folder OUTSIDE the repo (it holds the game's code as text)
cd ../timesplitters-fp-work/split
ln -s ../SLUS_211.48 . && cp ../../timesplitters-fp-ps2-decomp/config/splat/tsfp.yaml .
cd ../../timesplitters-fp-ps2-decomp && tools/py tools/analysis/split_symbols.py && cd -   # names for splat
"$PWD/../venv/bin/python" -m splat split tsfp.yaml   # an absolute path to the venv avoids a sys.prefix warning

cd ../../timesplitters-fp-ps2-decomp
python3 rebuild/rebuild.py --asm-only           # the split alone must reproduce the game
```

Needs `binutils-mips-linux-gnu` and splat 0.50 (`tools/analysis/requirements.txt` of Whirl Tour pins it; see
`docs/TOOLS.md`). Copy the YAML again and re-run splat whenever `config/splat/tsfp.yaml` changes.

Notes
- The YAML sets `mips_abi_gpr: n32`, so splat names registers 8 to 15 `$a4..$a7`, `$t0..$t3`, as the `-mabi=eabi`
  assembler expects (Whirl Tour renamed splat's o32 names instead).
- `tools/analysis/split_symbols.py` writes the split's `symbol_addrs.txt`: the linkonce functions with their mangled
  names and sizes, the linkonce data (vtables, typeinfo) and `config/symbols.txt`. Run it, then splat, whenever
  `config/symbols.txt` changes. Names outside the code segments are marked `absolute:True` (splat warns about them
  otherwise) and the linker script defines them with `PROVIDE`.
- The linker script defines `_gp` (`0x00776870`) for `%gp_rel` references, and takes the addresses splat could not
  place in the split from `undefined_syms_auto.txt` and `undefined_funcs_auto.txt`.
- Linking the C++ of `src/` in place of the assembly (cut the function's range out of the assembly, compile with
  `-ffunction-sections`, settle local `.rodata`) is not ported from Whirl Tour yet; it will be with the first functions
  in `src/`. Until then `tools/verify.py` checks the C++.
