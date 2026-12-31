# Full rebuild

`rebuild.py` rebuilds `SLUS_211.48` from a splat split of your own copy and checks that the result has the SHA-1 in
`pkg/target.sha1`, with every function of `src/` in place of its assembly. The pieces and their file offsets come
from `config/splat/tsfp.yaml`: the `asm` subsegments (the EE code of `.text`..`.obInstGfx` and of the linkonce
sections) are assembled with GNU as and linked at their addresses, the `bin` segments are splat's raw copies.

```bash
# once: split the executable in a folder OUTSIDE the repo (it holds the game's code as text)
cd ../timesplitters-fp-work/split
ln -s ../SLUS_211.48 . && cp ../../timesplitters-fp-ps2-decomp/config/splat/tsfp.yaml .
cd ../../timesplitters-fp-ps2-decomp && tools/py tools/analysis/split_symbols.py && cd -   # names for splat
"$PWD/../venv/bin/python" -m splat split tsfp.yaml   # an absolute path to the venv avoids a sys.prefix warning

cd ../../timesplitters-fp-ps2-decomp
python3 rebuild/rebuild.py --asm-only           # the split alone must reproduce the game
python3 rebuild/rebuild.py                      # the same with the C and C++ of src/ linked in
```

Needs `binutils-mips-linux-gnu` and splat 0.50 (`tools/analysis/requirements.txt` pins it; see `docs/TOOLS.md`). Copy the YAML again and re-run splat whenever `config/splat/tsfp.yaml` changes.

Notes
- The YAML sets `mips_abi_gpr: n32`, so splat names registers 8 to 15 `$a4..$a7`, `$t0..$t3`, as the `-mabi=eabi`
  assembler expects (Whirl Tour renamed splat's o32 names instead).
- `tools/analysis/split_symbols.py` writes the split's `symbol_addrs.txt`: the linkonce functions with their mangled
  names and sizes, the linkonce data (vtables, typeinfo) and `config/symbols.txt`. Run it, then splat, whenever
  `config/symbols.txt` changes. Names outside the code segments are marked `absolute:True` (splat warns about them
  otherwise) and the linker script defines them with `PROVIDE`.
- The linker script defines `_gp` (`0x00776870`) for `%gp_rel` references, and takes the addresses splat could not
  place in the split from `undefined_syms_auto.txt` and `undefined_funcs_auto.txt`.
- Linking the compiled code: each source is compiled with `-ffunction-sections` (a function in `.text.<name>`, an inline one in
  `.gnu.linkonce.t.<name>`; objects cached in `build/rebuild/objects/`). A function is linked when it has an address
  (`config/symbols.txt` or its linkonce section) and every symbol it uses has one too; its range is cut out of the
  split's assembly (with the alignment `nop`s after it) and the linker script puts its section there. Its strings,
  float constants, jump tables and lists of addresses (`{ func_00163600 }`) in the object's `.rodata`/`.rdata` are pointed at the game's copy when the bytes
  there are the same; a function whose local data the game does not confirm stays as assembly. The split's label
  `func_<address>` is defined as the C++ symbol (a C function already has that name), so the assembly that still calls
  it links. After the link each compiled function is compared with the game again; one that differs goes back to assembly and the link is repeated.
