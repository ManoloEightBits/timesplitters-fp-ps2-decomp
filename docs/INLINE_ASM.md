# Inline assembly in the source

Written by `tools/analysis/inline_asm.py write` from the `ASM` marks in the source: do not edit it by hand. The rule, decided on
2026-12-29 (`docs/STANDARDS.md`): only for an instruction that C cannot express, never to force registers or the order of the code.
`check_all.py` fails when a use has no mark or is not listed here.

15 uses in the source, in 64 functions of the game.

## `rsqrt.s`

number / sqrt(squared) in one instruction. From C the compiler makes sqrt.s and div.s, or with -ffast-math its own rsqrt.s, always after two nop; none of the 332 of the game has them, and no function matches that way (docs/MATCHING.md).

Written once, in `rsqrtf()` (`include/game/rsqrt.h`); the functions that use it:

| Address | Function | File |
|---|---|---|
| `0x00117EA8` | `func_00117EA8` | `src/game/blocks/Block_00114000.c` |
| `0x00119970` | `func_00119970` | `src/game/blocks/Block_00118000.c` |
| `0x0016F940` | `func_0016F940` | `src/game/blocks/Block_0016C000.c` |
| `0x001A8E08` | `func_001A8E08` | `src/game/blocks/Block_001A8000.c` |
| `0x001F5260` | `func_001F5260` | `src/game/blocks/Block_001F4000.c` |
| `0x001F5708` | `func_001F5708` | `src/game/blocks/Block_001F4000.c` |
| `0x001F6A70` | `func_001F6A70` | `src/game/blocks/Block_001F4000.c` |
| `0x002748D0` | `func_002748D0` | `src/game/blocks/Block_00274000.c` |
| `0x00274940` | `func_00274940` | `src/game/blocks/Block_00274000.c` |
| `0x00274F90` | `func_00274F90` | `src/game/blocks/Block_00274000.c` |
| `0x00277140` | `func_00277140` | `src/game/blocks/Block_00274000.c` |
| `0x002772D8` | `func_002772D8` | `src/game/blocks/Block_00274000.c` |
| `0x00277490` | `func_00277490` | `src/game/blocks/Block_00274000.c` |
| `0x00277640` | `func_00277640` | `src/game/blocks/Block_00274000.c` |
| `0x00278488` | `func_00278488` | `src/game/blocks/Block_00278000.c` |
| `0x0027DA50` | `func_0027DA50` | `src/game/blocks/Block_0027C000.c` |
| `0x002824E0` | `func_002824E0` | `src/game/blocks/Block_00280000.c` |
| `0x00287DE0` | `func_00287DE0` | `src/game/blocks/Block_00284000.c` |
| `0x00287EA0` | `func_00287EA0` | `src/game/blocks/Block_00284000.c` |
| `0x002882D8` | `func_002882D8` | `src/game/blocks/Block_00288000.c` |
| `0x00288418` | `func_00288418` | `src/game/blocks/Block_00288000.c` |
| `0x00290440` | `func_00290440` | `src/game/blocks/Block_00290000.c` |
| `0x002910F0` | `func_002910F0` | `src/game/blocks/Block_00290000.c` |
| `0x00295AD8` | `func_00295AD8` | `src/game/blocks/Block_00294000.c` |
| `0x00297DA8` | `func_00297DA8` | `src/game/blocks/Block_00294000.c` |
| `0x002A0C90` | `func_002A0C90` | `src/game/blocks/Block_002A0000.c` |
| `0x002A4CB8` | `func_002A4CB8` | `src/game/blocks/Block_002A4000.c` |
| `0x002A6790` | `func_002A6790` | `src/game/blocks/Block_002A4000.c` |
| `0x002A8838` | `func_002A8838` | `src/game/blocks/Block_002A8000.c` |
| `0x002FBD28` | `func_002FBD28` | `src/game/blocks/Block_002F8000.c` |
| `0x0031A0E8` | `func_0031A0E8` | `src/game/blocks/Block_00318000.c` |
| `0x0031DAE8` | `func_0031DAE8` | `src/game/blocks/Block_0031C000.c` |
| `0x0031FB98` | `func_0031FB98` | `src/game/blocks/Block_0031C000.c` |
| `0x00333C30` | `func_00333C30` | `src/game/blocks/Block_00330000.c` |
| `0x003341C0` | `func_003341C0` | `src/game/blocks/Block_00334000.c` |
| `0x0033AF08` | `func_0033AF08` | `src/game/blocks/Block_00338000.c` |
| `0x0033C680` | `func_0033C680` | `src/game/blocks/Block_0033C000.c` |
| `0x0033CE08` | `func_0033CE08` | `src/game/blocks/Block_0033C000.c` |
| `0x0035B1F8` | `func_0035B1F8` | `src/game/blocks/Block_00358000.c` |
| `0x0035C538` | `func_0035C538` | `src/game/blocks/Block_0035C000.c` |
| `0x0037BFB8` | `func_0037BFB8` | `src/game/blocks/Block_00378000.c` |
| `0x003A20B8` | `func_003A20B8` | `src/game/blocks/Block_003A0000.c` |
| `0x003A3CC0` | `func_003A3CC0` | `src/game/blocks/Block_003A0000.c` |
| `0x003A7F60` | `func_003A7F60` | `src/game/blocks/Block_003A4000.c` |
| `0x003A9578` | `func_003A9578` | `src/game/blocks/Block_003A8000.c` |
| `0x003AC378` | `func_003AC378` | `src/game/blocks/Block_003AC000.c` |
| `0x003AC700` | `func_003AC700` | `src/game/blocks/Block_003AC000.c` |
| `0x003B4428` | `func_003B4428` | `src/game/blocks/Block_003B4000.c` |
| `0x003DA070` | `func_003DA070` | `src/game/blocks/Block_003D8000.c` |
| `0x003E7B40` | `func_003E7B40` | `src/game/blocks/Block_003E4000.c` |
| `0x00407198` | `func_00407198` | `src/game/blocks/Block_00404000.c` |
| `0x004C4648` | `func_004C4648` | `src/game/blocks/Block_004C4000.c` |
| `0x004DA6B0` | `func_004DA6B0` | `src/game/blocks/Block_004D8000.c` |
| `0x004ECF20` | `func_004ECF20` | `src/game/blocks/Block_004EC000.c` |
| `0x004ED040` | `func_004ED040` | `src/game/blocks/Block_004EC000.c` |
| `0x00524118` | `func_00524118` | `src/game/blocks/Block_00524000.c` |

## `sync`

no compiler of ours knows the instruction, and C has nothing for it

| Address | Function | File |
|---|---|---|
| `0x005B94B8` | `func_005B94B8` | `src/game/blocks/Block_005B8000.c` |
| `0x005B9520` | `func_005B9520` | `src/game/blocks/Block_005B8000.c` |
| `0x005B9DA0` | `func_005B9DA0` | `src/game/blocks/Block_005B8000.c` |
| `0x005B9DA0` | `func_005B9DA0` | `src/game/blocks/Block_005B8000.c` |
| `0x005B9E88` | `func_005B9E88` | `src/game/blocks/Block_005B8000.c` |
| `0x005B9E88` | `func_005B9E88` | `src/game/blocks/Block_005B8000.c` |

## `sync`

waits until the memory accesses before it have ended. None of the compilers we have knows the instruction (it is not among the texts of any cc1), so no C and no flag makes it. The rest of the function is plain C.

| Address | Function | File |
|---|---|---|
| `0x005731E0` | `iEnableIntc` | `src/game/blocks/Block_005701C8.c` |
| `0x00573200` | `iDisableIntc` | `src/game/blocks/Block_005701C8.c` |
| `0x00573220` | `iEnableDmac` | `src/game/blocks/Block_005701C8.c` |
| `0x00573240` | `iDisableDmac` | `src/game/blocks/Block_005701C8.c` |

## `sync.p`

no compiler of ours knows the instruction, and C has nothing for it

| Address | Function | File |
|---|---|---|
| `0x005B94B8` | `func_005B94B8` | `src/game/blocks/Block_005B8000.c` |
| `0x005B9520` | `func_005B9520` | `src/game/blocks/Block_005B8000.c` |
| `0x005B9DA0` | `func_005B9DA0` | `src/game/blocks/Block_005B8000.c` |
| `0x005B9E88` | `func_005B9E88` | `src/game/blocks/Block_005B8000.c` |
