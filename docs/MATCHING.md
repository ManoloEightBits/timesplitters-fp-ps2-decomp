# Matching notes

Compiler quirks and the source patterns the compiler needs: the compiler and flags, how they were chosen, and the
patterns learned on ee-gcc 2.95.3 in `whirl-tour-ps2-decomp` that have to be checked again here.

## The compiler and flags (provisional, 2026-12-21)

**`ee-gcc3.2-030926`**, assembled with its own GNU `as` (`-O2`), with three flag sets that go by address
(`tools/verify.py`, `cflags_for_addr`):

| Code | Flags | Where (`docs/BINARY.md`, "Code regions") |
| :--- | :--- | :--- |
| The game's | `-O2 -g -G0 -fno-rtti -fno-exceptions -fno-omit-frame-pointer` | `.text` `0x00100000..0x005701C8`, linkonce `0x005F8050..0x005FAC50` |
| The C/C++ runtime's | `-O2 -g -G8 -fno-rtti -fno-exceptions` | the rest of `.text` `0x005701C8..0x005E1388` |
| Fesl's | the runtime's and `-fno-strict-aliasing` | `.text` `0x0058F2C8..0x005B15E0`, linkonce `0x005FAC50..0x0060CCE0` |

The C++ files of `src/game/online/` have the game's flags without `-fno-exceptions` ("Exceptions" below).

Sony's SDK, in four stretches between them, has another compiler and `-G0` ("Sony's libraries in four stretches").

It is provisional: 11 probe functions so far, all small. Confirm it with larger functions as they are matched,
and look again if a construction fails with every flag tried.

**The evidence.** Probes are functions with a known mangled name, written in `tools/probes/`, compiled with each
build and flag set and compared with the game by `tools/analysis/cc_table.py`:

```bash
G="-O2 -g -G0 -fno-rtti -fno-exceptions -fno-omit-frame-pointer"; L="-O2 -g -G8 -fno-rtti -fno-exceptions"
tools/py tools/analysis/cc_table.py tools/probes/listeners.cpp --flags "$G" --flags "$L"
tools/py tools/analysis/cc_table.py tools/probes/fesl_bool.cpp --flags "$G" --flags "$L"
```

| Probes | 040921, game flags | 030926, game flags | beta2, game flags | 040921, library flags | 030926, library flags | beta2, library flags |
| :--- | ---: | ---: | ---: | ---: | ---: | ---: |
| `listeners.cpp`: 6 methods of `myLANGameBrowserListener` and `myGameBrowserListener` (stores to globals, a virtual call, a test of a virtual call's result) | **6** | **6** | 1 | 0 | 0 | 0 |
| `fesl_bool.cpp`: 5 Fesl methods with `bool` parameters (byte stores, a 1-bit bitfield, a constant return) | 0 | 0 | 0 | 2 | **5** | 4 |

- **Frame pointer.** Every function of the game's code, even an empty one, sets up `$fp`
  (`sd $fp; move $fp,$sp; ...; move $sp,$fp; ld $fp`) and stores no argument on the stack, which is `-O2` with
  `-fno-omit-frame-pointer` (with `-O1` 5 of the 6 listener probes fail). Fesl and the other libraries have no frame
  pointer (`Fesl::Transaction::SetMode(bool)` is `jr $ra; sb $a1, 0x30($a0)`).
- **030926 against 040921.** Over the 122 C++ files of Whirl Tour that both compile, the two builds differ in 76 of
  3,622 functions (`tools/analysis/cc_diff.py`). Most of the 76 take 8- or 16-bit parameters, and the ones looked at
  are about such values: 040921 extends a `u8`, `s8`, `u16`, `s16` or `bool` parameter again at function entry
  (`andi $a1,$a1,0xff` before `sb $a1`, in `AI_Boss::SetField13C(u8)`) and compiles the test of a `u8` loop counter
  otherwise (`func_00168270`). The others (such as `Pickup::Update(float)`) have not been looked at. The Fesl
  probes show the first difference (`+1` word), and the game's `.text` has no such redundant extension anywhere
  (`find_pattern.py 'andi (\$a[0-7]), \1, 0xFF; *; sb \1,'`: 0 hits, nor with one or two instructions between,
  nor the `sll`/`sra` and 16-bit forms), where 13 thousand functions built by 040921 would almost surely have some.
- **beta2** fails most game probes (register choice and scheduling) and the Fesl bitfield.
- `-fno-rtti` and `-fno-exceptions` do not change these probes; they come from the data: no typeinfo for any class
  but the C++ runtime's, and 356 bytes of `.gcc_except_table`. `-G0` and `-G8` give the same code for these probes;
  see the next section.

### `-G0` and `-G8`: which variables go through `$gp` (2026-12-28)

The game was built with `-G0`, and Fesl and the C/C++ runtime with `-G8`, the compiler's default. Until 2026-12-28 we had `-G8` for the
game too: nothing but the strings and the variables a file defines tells them apart. The game's strings of up to 7 characters are in
`.rodata` (over a thousand uses, against 300 in `.sdata` from Fesl), its global objects are not reached through `$gp`, and
all that matched with `-G8` matches with `-G0`. The exception is `0x00102000..0x00104000`, which does use `$gp`.

With `-G8` this compiler reads through `$gp` only
the variables of 8 bytes or less that **the same file defines**; an `extern` one is reached with `lui` and an offset, as
with `-G0`. Strings of up to 7 characters go to `.sdata`, also reached with `lui`.

- Evidence: `"TXN"` is in `.sdata` (0x0076EB48), and the string `"ID"` lies right before the pointer to it (0x0077218C),
  which Fesl reads through `$gp`. Every function that matched with `-G0` still matches, but for 69 of Sony's.
- The `$gp` accesses are in Fesl and in one stretch of the game (`0x00102000..0x00104000`).
- A function that reads a variable through `$gp` therefore needs it **defined** in its file, with its value
  (`const char *D_00771F5C = "errorCode";`) and its address in `config/symbols.txt`. The object's data is not linked:
  `rebuild.py` points the function at the game's copy.

### `-fno-strict-aliasing` in Fesl (2026-12-28)

Fesl reads a field again after any store through a pointer of another type, and keeps the order of such loads and stores.
Without the flag its functions differ in registers and in loads moved or missing, which no source form cures. The
game does not have it (601 functions stop matching), nor does the C library (`func_005DC100`, `func_005DD940`).
`0x005AEAE8..0x005B15E0` is Fesl too (its assertions name `fesl/source/gamebrowser/lantheateremulator.cpp`) and has the
flag: without it four functions of `LanTheaterEmulator` stop matching (both constructors, `func_005B0C38`, `func_005B0F80`).

### Writing Fesl's classes (2026-12-28)

- **Write the real class**, with its virtual methods in the order of the vtable (`dump_data.py ADDR --vtable` names
  them) and its bases in the order of the second vtables. The compiler then makes the thunks (`_ZThn4_...`) by itself, next
  to the method they lead to. `rebuild.py` leaves the vtables it emits out.
- **Which register an indirect call goes through** tells whether it returns something: `$v0` if it does, even when nobody
  uses it, and `$t7` or `$t6` if it is `void`. It settles the type of `Assert()`, `Respond()`, `DisconnectSocket()`.
- **A `bool` result** is worked out in `$t7` and moved to `$v0`, and such a function does not end in a tail call.
- **`if (x < 0) { error; return; }` first**, with the error written again in the last `else`, where the game shares one
  error block between two tests that are far apart (`HTTPFileServiceTransactor::Block`).
- **A call in each branch**, not `cond ? a : b` as an argument, where the game sets every argument twice
  (`BlobServiceImpl::SetUpListAndTopNTransactions`).
- **A size worked out before a call to a global object's method** is a local: `u32 size = n * 0x23;` and then
  `func_0058FD98()->Alloc(size, 0)`; inside the call it is worked out after the object is fetched.
- **`switch` that sets a variable**, with `break` and `default`, and one `return` at the end, where the constants 1, 2 and 0
  are loaded in the delay slots (`TheaterGameRemovedResult::GetType`).
- **One local for several uses, or one for each**, decides which saved register each value gets: `GameBrowserImpl::func_005A5250`
  needs the array and the count declared once for its three blocks, and `func_005A6770` a local of its own for each address.
- **A flag read with `srl`, `andi 1`, `andi 0xFF`** is a one-bit field copied to a `u8` local before the test
  (`GameBrowserImpl::OnProbeResult`); as a `bool` it comes out with `sra` and without the second `andi`.
- **`return` early, or a flag returned at the end:** a `bool` moved to `$v0` from `$t6`, zeroed again on every path, comes from
  one `return false;` for each test (`GameBrowserLobbyImpl::func_005A7778`).
- **Several fields set to 0 in a row:** the store the game does first is the last one in the source.
- **`text[i] = Copy(value);`** works out the address of `text[i]` before the call; where the game does it after, the result goes to a local first.
- **An object made in memory already asked for** is stored twice: `mAddress = Alloc(size); mAddress = new (mAddress) XuidAddress;`, with a
  placement `operator new` declared `throw()`, which is what tests the pointer for null (`GameBrowserGameImpl::func_005A83D8`).
- **Two argument moves swapped before a call to the C library:** look at the type it returns. `sprintf`
  declared `void` instead of `int` loads its arguments in another order (`HostedLanGame::HostedLanGame`). The same goes for any
  callee: `func_0014E8F0` returns `s32`, and three callers matched with that alone. Tried on 2,549 near drafts
  (`result_types.py`, 2026-12-28), it is a rare cause: 19 came closer, and only one through `sprintf`. The 217 prototypes in `src/` that said `void`
  against the definition are corrected (`one_prototype.py --results`), and none of their callers changed.
- **A comparison computed in `$t7` and then moved to `$v0`** (`xori`, `sltiu`, `move`), after a `beq` for another value: a `switch` with
  a `return` in each `case`, the one that returns 1 first, and `return 0` after it (`MessengerReceiveResult::GetType`). `if`
  chains, ternaries and other result types leave it in `$v0`.
- **`movn` of 0 right before a branch on the same pointer:** `int code = player != 0 ? 0 : 'ntfn';` and then `if (player != 0)`; set
  inside the `if`, the 0 goes to the delay slot (`LanTheaterEmulator::func_005AFDA8`).
- **Two saved registers swapped in a function with an object to destroy:** try an early `return` instead of `else`; each way out counts
  as one more use of the object (`LanTheaterEmulator::func_005AF9E8`).
- **A constant read through `$gp` before a loop** is a `const` variable declared `extern` first (`extern const s32 X; const s32 X = 4;`):
  without `const` it is read again after every store (`GameBrowserDemangler::Idle`).
- **One index for two loops** (`unsigned int i;` before both) where the second starts by copying the first one's zero.
- **The order of the cases** of a `switch` shows in the jump table: the first block after the jump is the first in the
  source (`MessengerServiceImpl::SetPresence` begins with case 2).
- **A constant loaded into a scratch register inside a loop**, next to other values reloaded from the stack, is a variable
  set before the loop (`u32 max = 0x7E0;`) that got no register; written as a literal, it is compared as an immediate
  (`TransactorImpl::func_0059A448`).
- **Declare a constructor without a body** when the game calls it: inline, it stores the vtable at the place of the `new`.
- **Convert a whole class at once** with `class_file.py`: the functions already in the blocks become methods, and the
  layout they show makes the missing ones match at the first try (66 of 67 in `transactor.cpp` and `lantransport.cpp`).
- **`verify.py` does not compare the text of a string** that no symbol names: a wrong letter still "matches".
  `rebuild.py` does, and lists the function as kept because it "uses data from its own object file that the game's copy
  doesn't confirm". That was `"I"` for `"B"` in `MessengerServiceImpl::AddRoster`.

### Global objects: the functions the compiler makes (2026-12-28)

A function that compares its two arguments with `0xFFFF` and 1 or 0 and builds or destroys globals is not anybody's code: the
compiler makes it from the global objects of a C++ file (`__static_initialization_and_destruction_0(int, int)`), with one or two
that call it (`_GLOBAL__I_...` to build, `_GLOBAL__D_...` to destroy). Write the **objects**, in the order of the function, with
constructors and destructors that are inline if their code is there (`src/game/online/globals_*.cpp`).

- The names repeat in every file, so `verify.py` adds that of the first global: `..._0ii_data_006FCD88`. They go in `config/symbols.txt`.
- The objects have to have their address there too. `rebuild.py` takes the data from the game.
- The first global is the first one **of the file**, function or object. The tables are in `docs/BINARY.md`, "Where the C++ files end".

### Exceptions, and what a function's `throw()` changes (2026-12-28)

The C++ of the game's online code was built **with** exceptions: the two `OnPlayerEntryUpdate` of the listeners end with the code that
destroys their `Fesl::InternetAddress` when something throws (it calls `_Unwind_Resume`, `0x005D2D60`). `verify.py`
takes `-fno-exceptions` out for `src/game/online/*.cpp` (`ONLINE_CFLAGS`). While such an object lives, a call that may throw ends
its basic block, so the declarations matter:

- The C library's functions are declared `throw()` (`sprintf`, `strncpy`, `memcpy`...), the game's and the network
  library's are not. Without it the arguments around each `sprintf` come out in another order. This was worth
  half of the differences in the first listener.
- A local pointer to a global object (`FeslPacketSenderImpl *sender = &data_006FCD88;`) goes just before its first use, after the
  calls whose results are used with it: declared earlier, its address is computed earlier.

Other forms the listeners needed:

- Call a method through the class that declares the result, without casts between a class and its base: a cast to the
  base (`(GameBrowserHostedGame *)...`) swaps two saved registers.
- `Impl *p = f(); if (!p)` and `if (f() == 0)` may give two saved registers the other way round.
- A flag that is stored late, after other fields, is a `u8` and not a `bool` (the types decide which stores may cross).
- The order in which a `switch` writes its cases is not that of the code, which the compiler sorts: the stack offsets of the variables
  whose address is taken tell it (the first case written gets the first ones). `FeslPacketSenderImpl::Idle` has `case 1` before `case 0`.
- One variable used again in a later case, for something else, changes how its copies are kept in the earlier ones.
- An `enum` field is another type for the compiler: two stores that would keep an order with `s32` are scheduled freely.
- `length = size;` in one branch and `length = size + 2;` in the other, with a variable of its own, instead of `size += 2`.

## What other projects say about the compiler (research of 2026-12-21)

- No Free Radical source confirms ee-gcc 3.2, but the history fits it: *TimeSplitters* 1 matches with GCC 2.9
  (`ee-991111`, MoAttic's decomp), and the *TimeSplitters 2* demo of October 2001 (US OPM Demo Disc 53) was built by
  GCC 2.x too: its symbol table has 315 `gcc2_compiled.` labels, one per C object, which GCC 3 no longer emits; our
  executable has none. Free Radical moved to 3.x between late 2001 and 2005.
- *Ape Escape 3* (`Open-Ape/ae3-decomp`) matches with the same builds (030926 and 040921): `-Os` for the game, `-O2`
  for its sound engine, the C library and the SDK. The builds produce real games byte for byte.
- `HAB3X/ps2-decomp-library` (no licence of its own: an index only, `TODO.md`, "Decided") says Sony's libraries were built with ee-gcc 2.9-991111, 2.9-991111-01 or 2.96 at
  `-O2 -G0`.
  **Checked on the libraries' region (`0x005701C8..`, 2026-12-21):** `cc_table.py` confirms `ee-gcc2.9-991111-01`
  (`-O2 -G0` / `-Os -G0`) matches `func_0057BB68` (`ok`, while 2.96 has 15 diffs and 3.2 has 17 diffs) and matches
  `func_00571C98` (with 16-byte saved-register stack slots and `u32` at `+0x30`, where 3.2 has 19 diffs).

### The game was built with -g (2026-12-22)

In the game's binary no function has the frame pointer's `daddu $fp, $sp, $zero` in the delay slot of its first `jal`; ours
had it there. `as` moves an instruction into the slot unless a label stands between the two, and the labels come from the
line numbers of `-g`. `void f(void) { g(); return; }` gives the game's `memdbReset` with `-g` (0 words differ) and never
without it, whatever the source form. With `-g` all 5,010 functions that matched before still match, and 133 drafts that
were already right began to. In the libraries five Fesl functions match only with it (`func_005983E8`) and none only without.

Consequences for the source:
- **A `return;` written at the end of a void function matters.** Without it the last call becomes a jump (`j`); with it, it
  stays `jal` and the epilogue follows. So does any dead statement after the call. About 900 functions of the game that
  keep no local on the stack end that way.
- The labels go by line, so two statements on one line are not the same as on two.

### What the functions given up before -g needed (2026-12-22)

- **`case 2: default:` in one `switch`** adds a comparison that `default:` alone does not (`gameConvertRankToString`).
- **A second loop counter.** Two loops of a function that share `i` get one register for both; the game's
  `func_003889E8` has a counter of its own in each.
- **A test nested in another** (`if (c >= A) { if (c < B)`) keeps both comparisons; `&&` folds them into one unsigned one, and
  a `switch` moves the bound when the next value is a case too (`AccountListener::OnStateChange`).
- **The type of a store decides what may move past it** (`func_0014EA20`: a pointer store, not `s32`).
- **`index * size + (s32)base`** and `(u8 *)base + index * size` give the operands of `addu` in either order.
- **m2c copies vectors and constants one by one.** Three members copied from the same place are a struct copy
  (`func_0032DA38`); from a constant, the variable is initialised where it is declared (`vec v = { 0.5f, 0.0f, 0.5f };`,
  `func_00235688`), with a type of 12 bytes: one of 16 is copied with `ld`. A literal m2c keeps in a variable is written
  wherever it is used (`func_005094B0`), and `0x3D4B1466` given to a call that takes a float is that float.
- **A variable that is read before anything sets it** is one of the parameters (36 of the 41 drafts the rule brings closer),
  or m2c lost its `= 0` (`func_0030D200`). `copy_forms.py` and `reread_forms.py` try all of these.
- **`movz` where the game has `movn`**: the halves of `a ? b : c` are the other way round, `!a ? c : b` (`func_0014FF88`).
- **A result nobody takes still counts.** A callee declared `void` that returns a value, or the opposite, moves the
  instructions around the call (`func_002F5FD8`, `func_0054A8D0`): try both when only the order differs.
- **A `cvt.s.w` the game does not have** is a float read as an integer: a load, a struct field or a global with the wrong type.
  `type_forms.py` brought 164 of the 689 drafts with the mark closer; it also corrects
  the width (`lw` for `lbu`, `lb` for `lbu`, `lw` for `ld`), which the instruction of the game tells.
- **A value chosen in an `if`/`else` and used once** goes inside the expression, `x / (c ? a : b)` (`func_0012A478`).
- **An offset added to the address of a table** (`addiu` with `%lo(table + 0x10)`, then a load at 0) where the game loads at
  `0x10`: write `table[i].field`, not `*(s32 *)((u8 *)&table + i * 0x3C + 0x10)` (`tables` in `reread_forms.py`).
- **A function that returns `counter++`** computes the new value in another register, with the old one in `$v0`. m2c shows a `void`
  function that adds one.
- **When the block declares a callee the other way** (`void` or `s32`) and this caller needs the opposite, cast the call:
  `((s32 (*)(s32))func_X)(1);`. The code is the same but for the order of the arguments (`func_0054A8D0`, `func_00447EF8`).
- **Declare the array a function walks as an array of structs**, and drop m2c's pointers into it: `menu->items[i].field` in every
  use, even repeated, gave `func_005163D8` (768 bytes) at once, where locals for the sums (`x`, `y`) did not.
- **A whole module at once**: the functions of 0x00510000..0x00517FFF share two structs (the menu and its 0x4C-byte items). With
  those declared, 16 functions matched in a few rounds, up to 1,112 bytes. m2c's `(i * 0x4C) + base` is `&menu->items[i]`; where
  the operands of the `addu` come out swapped, write `(item *)(i * 0x4C + (s32)menu->items)`.
- **A clamp** that gives `slti; movn; xori $t, $t, 0; movn` is `if (x < lo) x = lo; else if (x > hi) x = hi;`. With the tests
  apart, or as an expression, the code is another (`func_00517AC0`).
- **`1` loaded twice**, once for the result and once for a comparison, means the two are of different size: `func_005145D0` returns
  `s64`. Callers that take `s32` cast the call.
- **`a < b` loads `a` first**: when only the order of two loads differs, write `b > a` (`func_00514A40`).
- **Loops that stop on a flag**: `for (...; !done && j >= 0; j--)` outside and `if (done) return;` at the end of the inner one.
- **A division that chooses its operand** (`x = a ? 1 / f : 1 / g`) is an `if`/`else if` with the division in each arm
  (`func_00511DE0`).
- **For the large ones, write the function again** as plain C from the draft: `for` loops with an index, one early `return`
  per condition, a `switch`, no `goto` and no temporaries (`func_001B83D8`, 792 bytes, at the first try). The best to start
  with are those where the smallest share of instructions differs, not the smallest number.
- The same tail in two `case`s, written twice, lets a call reuse a parameter that is still in its register, which a
  `/* fallthrough */` does not (`func_00373528`).
- m2c's `0x6A0000` next to a load is the high half of an address shared by several branches, not another variable.
- m2c drops leading arguments: when `$a0` still holds the function's own parameter, `func_X(0)` is
  `func_X(arg0, 0)`, and `func_X()` is `func_X(arg0)`. It also writes the address of a string as an integer
  (`return 0x714960;`): an address is `lui`/`addiu`, an integer `lui`/`ori`.

- Adding an element to a table: write the fields in order and the counter last (`t[n].a = x; t[n].b = y; n++;`). m2c shows
  the counter first, because the scheduler moved it up (`func_002888E8`).

### Sony's libraries in two stretches (2026-12-22, corrected 2026-12-29)

`verify.SDK_RANGES` are built with `ee-gcc2.9-991111-01` and `-G0`; Fesl and the rest, between them, with 3.2:
`0x005701C8..0x0058F2C8`, `0x005B1BC0..0x005B4FF8` and `0x005C55D8..0x005C8688`, but for the two stretches of the next section.
Three more stretches were taken for 2.9 until 2026-12-29 and are 2.95.3-136 (below, "Four stretches with SN Systems 2.95.3-136").
Two independent tests agree on them:
- Every draft and every matching function there, compiled with both: 30 match only with 2.9 and some 300 only with 3.2,
  in alternating runs without a contradiction except `func_0059AA70` (left with its neighbours).
- The first temporary register of each function in the game: `$v1` with 2.9, `$t7` with 3.2.

The limits are the first function with the marks of the next compiler; functions that look the same with both may lie on
the wrong side. In the game's own region no draft matches only with 2.9.

In this compiler (2.9) the last call of a function is a jump (`j`) when nothing is returned, with or without
`return;`, and a normal call in `return func_X(...);`. A Sony function that ends in a normal call returns its
result, although m2c writes it as `void` (found 2026-12-22; no compiler option was needed).

### Two stretches with gcc 2.96 (2026-12-28)

`verify.SDK296_RANGES`, inside Sony's stretches: `0x0058D508..0x0058E9B0` (the network configuration calls) and
`0x005B1BC0..0x005B4FF8` (Sony's Libnet calls,
then Logitech's `liblgaud`) are built with `ee-gcc2.96` and `-G0`. Evidence: a sweep of all of Sony's code with both compilers
(`compiler_map.py sweeps`) gives one run of 53 and another of 17 functions closer with 2.96, and only noise elsewhere; written as
C, 60 functions of the second stretch match with 2.96.

- **How to tell it from 2.9:** both use `$v1` where 3.2 uses `$t7`, but 2.96 has no hole in the stack frame (`$ra` right after the
  last saved register, 16 bytes for `$s0` and `$ra`) and restores the registers from `$s0` up.
- `func_0058D410`, just before the first stretch, matches with 2.9 (16 bytes for each saved register), so the limit is
  `0x0058D508`. Every function of both stretches matches with 2.96.
- `return f(...);` is a tail call (`j`) in 2.96. A function that ends in `jal` keeps the result in a variable
  (`result = f(...); return result;`).
- The order in which 2.96 loads and stores depends on the types: it reloads a global pointer after a `char` store, and orders
  a store to an integer field differently from one to a pointer field (`lgAudAWrite` against `lgAudARead`).
- **A structure copied into a buffer has to be a member of a union in the buffer's type**; through a cast of the address of
  another field, the copy moves ahead of the store before it (`lgAudOpen`). The types of its fields move it too:
  `lgAudGetMixer` and `lgAudSetMixer` needed `u16` fields, and with `s32` the copy came three instructions late.
- A local pointer to a static buffer (`UnkObj859480 *buffer = &data_00859640;`) loads its address at the start of
  the function, before the first test (`ezNetCtlGetStatus` and its siblings).
- `data = id = f();` takes the address of `data` before `id` is copied; two statements take it after (`ezNetCnfInit`).
- `*(&table[0] + c)` loads with the low half of the address in the `lbu`; `table[c]` keeps the address in a register
  (`func_0058E640`).
- A variable argument is `__builtin_stdarg_start` and `__builtin_va_arg`; `__builtin_va_start` becomes a call.
- An empty delay loop is unrolled: `i = 0x10000; while (i--) {}` counts down by 4, and by 32 from `0xFFFF`.
- **2.96 never ends on some of m2c's drafts.** `verify.py` kills the compiler with all it started when the time is over, and
  `m2c_sweep.py` gives each draft 10 seconds.

### What only the rebuild sees (2026-12-28)

`verify.py` compares instructions, not the data they point to nor what a function lacks at its end. After `draft_permute.py apply` or
`polish`, the functions that `rebuild.py` reports as not linked are wrong source, not a limit of the linker. The cases found:
- **`((T *)(""))->mField00`**: a constant that starts with a zero byte, taken for an empty string. The source is an initialized
  local, `f32 v[3] = {0.0f, -1.0f, 0.0f};` (`vector_inits.py`; 14 functions of `src/` had it).
- **A `case` in the wrong group**, which only the jump table shows, or a whole `case` missing at the end of the function.
- **A float constant converted to an integer** (`(s32)2.5f` in a field that holds 2.5).
- A constant read again from memory, where the compiler would keep it in a register: a `? :` in between ends the block it looks at.

### Rewrites that brought the permuter back (2026-12-28)

The permuter had stopped giving (3 functions in 5.6 million tries). Seven new rewrites in `mutations.py`, from the forms found by hand,
compared on the same 143 drafts within 24 words, 8 seconds each: 0 matches before, 7 after; 11 with 30 seconds. Within 25 to 60
words, 2 of 144. By what the matches used:
- **A local pointer to a global** (`T *p = &data_X;`), the commonest: its address is loaded at the start and shared. It is also one of the
  forms each search starts from now.
- A default written with a ternary (`x = (c) ? 0.0f : x;`) in place of an `if`.
- A word stored through another type (`*(void **)&p->f = ...`): the field has that type, and the store may move past others.
- Also tried: integer conversions, a local kept in a parameter that is free, loops that count down, `g = x = f();`.

So when the permuter dries up, add rewrites before giving it more time.

Three more on 2026-12-30, from the forms found by hand: a load or a store as the field of a structure or of a loose variable (`m_in_struct`), a
`return;` after the last call (`m_end_return`), and every narrow cast taken out at once (`m_uncast`). On 62 drafts within 6 words, 6 seconds each,
they gave the same as without them (3 matches each, 4 and 2 nearer): no proof yet that they help.

### The last forms of the runtime's near misses (2026-12-28)

- `for (n = count; --n >= 0;)`: the counter is loaded and decreased in its own register; `n = count - 1` goes through
  a temporary (`func_005D92D8`, `func_005D6C20`).
- The order of the factors shows: `mult $s2, $a2, $a1` is `arg2 * arg1` (`func_005D5D38`).
- A `(char)` test of a table entry (`sll`/`sra` by 24) needs a signed table; with `u8` it is `andi 0xFF` (`func_005DA478`).
- Two stores in the order of the source, where the compiler would swap them, need both pointers of the same type
  (`func_005BFBD0`).
- `__builtin_init_dwarf_reg_size_table(&table)` writes the 356 instructions of `func_005D2F98`.

### Four stretches with SN Systems 2.95.3-136 (2026-12-29)

`verify.SDK295_RANGES`, the network code under Fesl (sockets, HTTP, sessions, ping, mutexes), is built with `ee-gcc2.95.3-136`
(`GNU C version 2.95.3 SN BUILD 1.36`) and `-G8` (`LIBRARY_CFLAGS`): `0x0059C1B0..0x005A23D8`, `0x005ABF58..0x005AEAE8` and
`0x005B15E0..0x005B1BC0`.

- **How to tell it:** it saves `$s0..$sN` with `sq`/`lq` and `$ra` with `sd`/`ld`. 2.9 and 3.2 save `$s0` with `sd`. In the whole
  library region `0x0058F2C8..0x005B1BC0` the `sq` functions form exactly these three runs, with no exception.
- **The fourth stretch, `0x005B4FF8..0x005C55D8`** (between `liblgaud` and Sony's `libsdr`, some 280 functions, much of it with floats), has
  the same compiler with `-G0` (`SDK295_G0_RANGES`): with `-G8` 21 functions stop matching. Found by its `nop`: 151 times the assembler puts one between
  `mtc1` and the instruction that reads the register, and never in the 4,600 other places of the game. The `sq` agree (572 there; outside
  the four stretches only the exception code of the runtime has them, so there is no fifth). All 77 functions that matched with 2.9
  still match, and 32 drafts matched at once.
- The first three also read their variables through `$gp` and place short strings such as `D_00774A90` in `.sdata`.
- With it, every function that already matched in the two larger stretches still does, and functions such as `func_005AD450`,
  `func_005AD618` and `func_005AE458`, whose C was already right, went from failing to matching.
- **A variable read through `$gp` is defined in the file with its value** (`s32 data_00772650 = -1;`; `extern` gives `lui`), as with 3.2.
  Its assembler points the access at `.sdata` instead of the variable: until 2026-12-29 `verify.py` took any of them as good and
  `rebuild.py` left the function out. Both now find the variable (`Elf32.gp_variable()`).
- **Stores before `jr $ra` with a `nop` after it** go through a `volatile` pointer: the compiler never puts them in the delay slot.
  The functions that answer a message do this (`func_005ADB30`, `func_005AE910`, `func_005A0DB0`).
- `if (a >= 2) return -1;` and `if (p == NULL || ...) return 0;` first, and the result of an inner call in its own variable, matched where
  one `if` around everything did not (`func_005AE2D8`, `func_0059C220`).
- A frame larger than the calls need is a local array nothing uses (`func_005A1B28`).
- 2.95.3-136: a setter that stores its argument and then checks it (`mode > 3 || arg0 < 0`) needs a copy of the argument in a
  local, used in the first comparison only (`func_005B8D50`, `func_005B9D70`).
- **Its assembler is SN's, a build that is not public** (found 2026-12-29). In the two network stretches no loop is shorter than 6
  instructions, counted from the target to the delay slot: the missing `nop` go before the branch, also with a call inside the loop
  (31 loops end in one). Everywhere else in the game loops are filled up to 7, and those with a call never. GNU `as` and the
  `Ps2EeAs.exe` of 2.95.3-136 fill up to 7; the `ps2eeas.exe` of 2.95.2-273a does not fill. So `verify.assemble()` uses the last, with
  `-G8`, and `pad_short_loops()` adds the `nop` that bring each loop to 6. All that matched before still matches; 25 functions could not
  match without it (`func_0059CCC0` and `func_005AE5D0` were the first two). The speech codec has the same filling. It is measured again
  after each pass (2026-12-30): in a loop that ends in `c.lt.s` + `bc1t` the first added `nop` only replaces the one the assembler
  puts there by itself, so the loop needs two (`func_005C2530`).
  Versions tried: 1.8.19.316 (2.95.2-273a, no filling), 1.9.6.516 (-114) and 1.9.25.758 (-136), both up to 7. The game's is none of them
  and no other was found: decompme/compilers has no more, and the `ps2eeas.exe` in the ProDG package on archive.org is 1.8.19.316 again,
  byte for byte, as are its 2.95.2 `cc1` and `cc1plus` (compared on 2026-12-29, nothing taken from it).
- **The same assembler keeps `div.s` away from branches** (found 2026-12-29). In the four stretches none of the 53 floating divisions and
  square roots is less than 4 instructions after a branch that leads to it, taken or not; 17 have a `nop` right before. The 1.8.19 one does
  not do it, so `verify.assemble()` adds those `nop` too (`division_gaps()`, `space_divisions()`). First two: `func_005BB690`, `func_005C1640`.
- Patterns of the speech codec (`0x005B4FF8..0x005C55D8`), most of them valid for all of 2.95.3-136:
  - the last two stores of a function come out swapped if written in the order of the game (the last one goes to the delay slot): try the other
    order first (`func_005B5478`, `func_005B5948`);
  - a function pointer whose result is not used: `void` and `s32` change the register that holds it (`data_00702F9C` returns `void *`,
    `data_00702F94` nothing);
  - `if (a == NULL || a->x != K) return E;` followed by `if (a->kind != N) return F;` gives its `beql` and the shared return;
  - `*arg0 = make(); if (*arg0 == NULL) return 1;` with the failure first, against `result = 1` in an `else` (`func_005C4AC8`);
  - a sum of `row[j] * v[j]` needs `row` as a local pointer (`func_005BA6E8`);
  - an unused argument still counts: `func_005C15D0` takes a float it never reads, and without it two saved registers are swapped;
  - the place of the `f32` arguments among the others decides the order in which a call loads them: try each place, in the callee's
    prototype and in the function's own arguments (`func_005C23E0`, `func_005C3F48`);
  - m2c may miss an argument a function only passes on (`fparg0` of `func_005BEF50`, the second one of `func_005C3028`): look for a register
    set before a call that the draft does not explain;
  - the order of the independent statements of a loop decides the float registers (`func_005BE4B8`, `func_005BE5F8`), and one variable for two
    uses or two variables for one changes the saved ones (`func_005B7BC0`, `func_005BD390`): `*p++ = x` against `*p = x; ... p++;` too (`func_005C20F8`);
  - a constant loaded before the check above the loop was a local variable (`func_005C5518`), and the limit of a search too (`func_005C2010`, `func_005C1E58`);
  - `from = to` through another register is a copy the source makes and the `for` uses (`func_005C0958`);
  - `limit = x; if (limit >= 255) limit = 255;` against `x < 255 ? x : 255` changes `movn`/`movz` (`func_005B5E20`), as `x == 1 ? b : a` does (`func_005BA600`);
  - `if (cond) r = 1; else r = 0; return r;` is not `return cond;` (`func_005BEB50`);
  - an index of an array plus a constant is kept as an addition only when it is a variable (`func_005C3028`);
  - two arrays of one structure (`out->b[i]`, `out->c[i]`) against one array with an offset (`func_005B6B48`);
  - `x > 0 ? x : 176` gives `slti`/`movz`; the game's `slt $zero`/`movn` is `s32 known = x > 0;` first (`func_005B5730`);
  - `c = a * b; c -= d;` against `c = a * b - d;` changes the float registers (`func_005BFF80`);
  - an array used through a local pointer (`f32 *line = lines;`) keeps its address in a saved register (`func_005BB080`);
  - two factors loaded into two locals fix which one is loaded first (`func_005C1230`);
  - an argument on the stack while `$t3` is unused means an eighth argument the function never reads (`func_005BB080`);
  - `li $v0, 1` for a `s16` field while a saved register already holds 1: outside a loop, the `s16` store is written before the
    `s32` one (`func_005BCBF0`); inside a loop, the value comes from an inline function that returns it (`func_005BCD88`, `func_005BD068`);
  - a local whose address sits in a register and is read again each time (`lw $v0, 0($t8)`) was passed as `&at` to an inline
    function; tables read again in a loop, the same (`func_005C3990`);
  - the order in which the stack and float arguments are loaded tells where the `f32` arguments stand in the prototype
    (`func_005C31A8`, `func_005C5518`);
  - separate counters for separate loops when the counter changes register (`func_005C4C88`), a pointer that walks with the index when
    the element is loaded late (same function), a constant in a local when it is loaded before the loop's test (`func_005C5050`);
  - for `c.le.s`, a maximum is `b >= a ? b : a`, with the two values computed first (`func_005B5A40`);
  - its divisions never test for zero: none of the 5 `div` has the `break 7`, so the library was built with
    `-mno-check-zero-division` (`CODEC_CFLAGS` in `tools/verify.py`, 2026-12-30);
  - two stack slots of hoisted values swapped (`sw 0x20`/`sw 0x24`): change the order in which the two locals they come from are
    declared (`func_005C4600`);
  - `at--` in the `for` header instead of the body puts it after the loop counter's decrement (`func_005C4148`, `func_005C4600`);
  - the same formula twice in a function with different registers (`x` in `$f2`, then in `$f1`): it is not one inline called twice; the
    copies share a variable that is one thing in the first and another in the second (`ScaledRoots` in `func_005C2530`, whose `at` is
    a product first and the value later). Try every way of sharing the variables: 147 forms compile in 14 seconds;
  - parameters copied to `$s` registers before a call that only one branch follows: the inline does not change them; the branch calls
    another inline that does (`FourthRoots`/`ScaledRoots`);
  - two values blended (`a + t * (b - a)`) into the register of the first: an inline that returns it (`Blend`, `func_005C5340`);
  - a prototype must fit both the caller and the function: the caller fixes the order its arguments are loaded, the function the order
    its parameters are saved. `func_005C4148` has its floats at places 5, 6 and 11 (`gain` after `levels`);
  - a float that goes back and forth between `mfc1` and `mtc1` is a `union` of `f32` and `s32` (`func_005BF418`);
  - a limit set through an inline, on the argument itself (`arg0 = Longest(arg0, 8.0f); arg0 = Shortest(160.0f, arg0);`), gives the `mov.s` to
    `$f12` between the two comparisons (`func_005BAA08`); a constant hoisted over two limits is an inline, and two plain `if` keep each constant
    next to its test (`func_005BC3F0`);
  - one variable used again (`s = a * a + b * b; s = 1.0f / s;`) against one expression (`func_005BA8D0`, `func_005C3DC0`);
  - an entry copied by an inline with its own pointer to it (`C *entry = &from[i]`) fixes the registers (`func_005C3DC0`);
  - `x |= bits` on a copy, in the inline that makes the call, puts the load before the `lui` of the function pointer (`func_005B9818`);
  - a mask of 31 bits as `sll`/`srl` is `x <<= 1; x >>= 1;` in two statements (`func_005C4B80`);
  - `at += step; at &= 255;` against `at = (at + step) & 255` keeps the index in its register (`func_005C10B8`);
  - an array read backwards has two counters, `for (j = 1, k = i; j <= i; j++, k--)`; try both roles (`func_005C1418`, `func_005C06F8`);
  - the last values kept in a small array stay on the stack, and `a[0] = a[1] = a[2] = 0.0f` stores them in the order of the game (`func_005C1750`);
  - when only the order of many stores is wrong, climb over permutations of them, one swap at a time (`func_005BAD10`);
  - `mov.s $f1, $f2` of a constant is a second variable (`step = 7.0f; place = step;`), and the array index as its own counter (`line += 7`) puts
    its `addiu` before it (`func_005C0B00`); `*to++ = i; i++; if (++count == n)` there orders the increments;
  - at the head of a function, declare first and assign after: `count = 0; at = 0; half = x * 0.5f;` moves one `daddu $zero` (`func_005C0CA8`);
  - `abs.s` into a register other than its source: the result goes to a variable already used in the loop (`x = fabsf(change)`, with `x` the
    gain before), and the float registers of the whole loop follow (`func_005BF0B0`);
  - `addu $a0, $s0, $a0` (base first) is a local array used by its name (`im[at]`), and the index first is a pointer. `q = im;` written after the
    call that clears the array keeps two registers for its address (`func_005BB718`);
  - two halves of a loop written the same way may not share their variables: there the products have a variable for each half and the sum one
    for both. Try each combination (`func_005BB718`);
  - `old = arg0->x; arg1->x = value; if (old * 0.9f < value ...)`: a value read into a variable before a store stays before it (`func_005BED28`);
  - the order of three or four assignments before a loop is the order of their instructions: try all of them (`func_005BFDF0`);
  - a wait for the hardware is `do { } while (*(volatile s32 *)0x10008000 & 0x100);`; with `while` a check appears before it.
- The bytes of an address are written with `x >>= 8` between them, on a copy of the argument (`func_0059C5A0`) or on the argument itself,
  into 8-bit bit-fields when the structure is returned in a register (`func_0059C540`).
- `s32 left = n;` before the first use of `n`, even in the check above the loop (`func_0059CBB8`).
- Still open there, close: `func_0059C640` (5 of 32 words, only registers of the port),
  `func_0059D470`, `func_005A0DD8`, `func_005AD2A8`, `func_005A05F8` (order of the prologue), `func_005ADF98`, `func_005A0D38`.
- **What the permuter left within 6 words in the libraries** (2026-12-29: 53 functions written again by hand, most at the first or second try).
  The draft was nearly always wrong in one of these, which no small rewrite reaches:
  - a constant or an argument m2c dropped or cut (`0xB0001010` read as `0xB0000000`; a call without the argument left in `$a1`);
  - gcc 2.9 ends a `void` function in `j f`, and one that returns a value keeps `jal` even for `return f(x);`;
  - `0xFFFFFFFF` in a function that returns `u32` is `lui`/`ori`, `-1` in one that returns `s32` is `addiu`;
  - `nop` in delay slots after loads of the same structure: it is `volatile` (`func_0057D7B0`);
  - in the C++ runtime (3.2) `jal f; nop` where a tail call would fit: the end of an inline function that returns a value nobody uses
    (`func_005D3850`, the lock of the exception tables). Its bytes written as a word and read as 64 bits need a `union`;
  - `if (x < 0) busy = 1;` over a `busy = 0;` gives `slti`, `busy = x < 0;` gives `srl` by 31 (`func_00581BC0`);
  - which branch comes first (`if (n >= 0) ... else ...`), in five of them;
  - one `result` set in every branch and returned at the end, or a `return` in each: they take other registers (`sceScfGetLanguage` has the
    first, `sceScfGetSpdif` the second);
  - a parameter that arrives as `void *` and is copied to a typed local (`func_005D9C10`): the copy changes which saved register each argument gets;
  - two fields read into locals and then stored (`func_00575FC0`): loads together, then the stores.
- Fesl begins again at `func_005A23D8`, which makes a `FeslAriesConnImpl` and uses `sd`.

## Candidate builds

The binary was built with an EE build of GCC 3.x (`docs/BINARY.md`). [decompme/compilers](https://github.com/decompme/compilers)
has three, all installed in `$TSFP_COMPILERS` on 2026-12-21 and checked to compile C++ and assemble inside the
network sandbox:

| Build | `gcc -v` | Host | Assembler | Notes |
| :--- | :--- | :--- | :--- | :--- |
| `ee-gcc3.2-030210-beta2` | `3.2-beta2-ee-030210` | Windows (Cygwin), runs under Wine | `ee/bin/as.exe`, GNU as `2.12-beta2-ee-030210` | needs its `dll/` folder in `WINEPATH` |
| `ee-gcc3.2-030926` | `3.2-ee-030926` | Linux i386 (needs the 32-bit libc) | `ee/bin/as`, GNU as `2.12-ee-030926` | |
| `ee-gcc3.2-040921` | `3.2-ee-040921` | Linux i386 (needs the 32-bit libc) | `ee/bin/as`, GNU as `2.12-ee-040921` | no `cpp0` in the package: `-E` and `-dM` fail, normal compiles work |

`040921` (September 2004) looked the most likely for a game whose ELF is dated February 2005, but the probes chose
`030926` (above). The driver passes `cc1plus` a long list of predefined macros and `-D__EXCEPTIONS` unless
`-fno-exceptions`; `tools/verify.py` therefore compiles through the driver (`-S`) and assembles separately.

Facts checked with all three: `-mabi=eabi` is the default (`.mdebug.eabi64`), `int` and pointers are 4 bytes and
`long` is 8 (`include/common/types.h`); with RTTI on, a class with an inline key function gets
`.gnu.linkonce.d._ZTV*`, `.gnu.linkonce.d._ZTI*` and `.gnu.linkonce.r._ZTS*`.

## How to choose the build (method used in Whirl Tour)

- **Constructions against builds:** compile a handful of the game's functions with each build and note which build
  reproduces each construction (a 16-byte struct copy with `lq`/`sq`, a global reloaded in a loop, `arr[n++]` with a `u8`
  counter, ...). The right build is the one that fails none. In Whirl, going from 2.95.3-114 to -107 added functions
  without breaking any of the 4,426 that already matched.
- **Probes:** functions with a known name and signature: the linkonce functions (`docs/BINARY.md`). Most are EA's
  Fesl library, built apart from the game with other flags; the game-side listener classes
  (`myLANGameBrowserListener`, `myGameBrowserListener`: 40 methods) are the game's.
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

## What the game's code shows (counts over `.text`, `find_pattern.py --count`)

- **Float to int:** `cvt.w.s; mfc1` occurs 2,067 times and is never followed by the `dsll32`/`dsra32` narrowing that
  ee-gcc 2.95 added (Whirl Tour's `FloatToInt`): a plain `(int)f` cast is the first thing to try. rabbitizer's R5900
  mode prints `cvt.w.s` as `.word`; `inspect_tu.py --m2c` decodes it generically.
- **Accumulator:** the compiler makes `mula.s`/`madda.s`/`madd.s` from plain C such as a dot product
  (`a[0]*b[0] + a[1]*b[1] + a[2]*b[2]`), with or without `-ffast-math`; the game has them in about 800 functions.
  They are not a sign of inline assembly.
- **`rsqrt.s`** occurs 332 times, `sqrt.s` 153 (51 of them with a `div.s` after it), `max.s` once. With the game's flags `1.0f / sqrtf(x)`
  compiles to `sqrt.s` and `div.s`. With `-ffast-math` (its part `-funsafe-math-optimizations`) the compiler makes `rsqrt.s` by itself, but
  always with two `nop` before it (68 of 68), which none of the 332 of the game has. Tested on 2026-12-29 with the 55 matched functions:
  as C, none matches with either set of flags, and with `-ffast-math` 66 other functions of the same files stop matching. So the game's come from
  inline assembly, `rsqrtf()` in `include/game/rsqrt.h` (our name). `sync` (143 in the game) is not among the texts of any `cc1` we have. Nearly all are a vector made of length 1, written on the vector itself:
  `length = v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; if (length > 1e-07f) { scale = rsqrtf(1.0f, length); v[0] *= scale; ... }`. m2c keeps the
  coordinates in temporaries, which take other registers (`normalize_forms.py`). With several in one function each has its own `length`
  (`func_001F6A70`). m2c drafts it as `a / sqrtf(b)`, and the converter puts the inline where the game has the instruction.
  A dot product worked out twice needs its own variable the second time (`func_002772D8`), and a cross product goes into three locals
  that are stored afterwards (`func_00277140`).
- **What m2c leaves out:** a store nobody reads (a position copied to the stack), an argument that is still in its register
  (`func_001A8E08`) and the address of a constant table, which it writes `""` (`data_refs.py` finds it). An array on the stack that is
  never used makes the frame 0x10 larger (`func_0027DA50`); a float constant the game loads before a loop can be a local (`step`, same function).
- **A value kept between two limits** that tests the upper limit twice is an inline function, `clampf()` in `include/game/clamp.h` (our
  name). The same expression as a macro or as statements gives one shared test (`func_00407198`, `func_003A9578`, `func_003AC700`).
- **Constants loaded before a loop** can be locals of an inner block: `f32 low = -180.0f; f32 range = 360.0f;` around the line that uses
  them (`func_003AC700`). A loop in a block of its own, with its counter declared there, can change the order of what comes before it
  (`func_001F5260`).
- **A choice with a side** (`back && left == 1`, `!back && right == 1`, both) keeps the game's jumps as a chain of `else if` with the same
  assignment in each; one condition with `||` makes the compiler join them (`func_003A9578`). Between two loads that come out crossed,
  exchange the two declarations.
- **An array filled with zeros** of 12 bytes is a call to `func_005D7F08(v, 0, 0xC)` written out: `f32 v[3] = {0.0f}` calls `memset` by
  name (`func_004C4648`).
- **Structure copies:** 651 `ldl` and 646 `sdl`, the unaligned 8-byte copies GCC makes for an assignment between
  structures; `inspect_tu.py --m2c` drafts them as `M2C_COPY<bytes>(dst, src)`.
- **Frame pointer:** every function of the game's code sets `$fp` (`daddu $fp, $sp, $zero`), even an empty one
  (7 instructions): that is `-fno-omit-frame-pointer`, not a sign of `alloca`. Some end in a tail call (`j`), so
  `-O2` sibling calls are on. `inspect_tu.py` sets the frame aside before it looks for simple shapes.

## From m2c's drafts to C (`draft_to_c.py`, 2026-12-21)

The game's sources were C (`docs/BINARY.md`), so its blocks are `.c` files compiled by `cc1` (the owner's decision
of 2026-12-21). The first batch was written as C++ (2,224 functions); `lang_diff.py` then compiled its 251 files
both ways: the 1,773 functions of the 231 files that compile as C are identical, word for word and relocation for
relocation, and the other 20 failed only on C++ overloads. Converted again as C, the same drafts give **2,352
matching functions**: all 2,224 and 128 more, mostly ones that C++ had refused (2 compile errors instead of 165).

- **Pointer conversions:** C converts the address of a `char` global to `s32 *` and an `int` to a pointer with a
  warning (`verify.py` counts the files with warnings; `-v` prints them). The converter still declares a global m2c
  could not type (the sweep declares it `char`) whose address is the only use as `s32`, a callee parameter m2c could
  not type (`M2C_UNK *`) as `void *`, one that receives a string literal as `const char *`, and an own return type
  `M2C_UNK *` as `void *`: the code is the same and the warnings fewer.
- **Callers that disagree:** m2c infers a callee's prototype from each caller, so two callers can give it different
  parameter lists. C allows one declaration per file: when every parameter of every list is a 32-bit integer or a
  pointer, the callee is declared without a prototype (`s32 func_002C7610();`), which compiles each call as written
  because the default argument promotions leave those types alone; with a `char`, `short` or float parameter the
  promotions would change the call, so the callers that clash are dropped instead. Callers that disagree are normal
  C (old-style or implicit declarations) and one more sign that the game was C.
- **Globals with two types:** one file declares a global once, so a function that reads it as `s8` where another reads
  it as `s32` compiles to the wrong width; such functions are among the drafts that `prune` removes. They need the
  global's real type.
- **Empty functions:** m2c's `void f() {}` matches the game's 7-instruction frame-pointer stub directly, each with its
  own address.

## Patterns from ee-gcc 2.95.3 to check again on 3.2

Many of them depend on how GCC allocates registers and schedules, which changed in 3.x. Move each one to its own
section here once it is confirmed (or refuted) on the chosen build.

- `do { } while (0)` around a body, a statement or a group of stores changes register priorities and is a scheduling
  barrier; `asm("");` is a scheduling barrier.
- A series of independent stores comes out with the last first; two stores come out in reverse source order.
- `case` bodies come out in source order; `case 0:` next to `default:` changes the comparisons of a small switch; a chain
  of comparisons in source order is an `if`/`else if`, not a `switch`.
- **The declared type of a global changes the schedule.** `func_00512260` stores `s32` fields and then reads
  `data_006EC848`: declared `s32`, 7 of 17 words differ; declared as a pointer it matches. The likely reason is type-based
  aliasing (an `s32` store may change an `s32` global, not a pointer). When only the order of a global's load differs,
  try its real type, and declare a shared global once, in `include/game/`.
- **The address of an array element in a local pointer changes the order of the `addu` (2026-12-22).** `return data[i].field;`
  adds the base to the scaled index; `T *p = &data[i]; return p->field;` adds the index to the base. When only the
  operands of that `addu` and the register after it differ, try the other form (`func_002F69F8`, `func_002F6248`;
  `func_002F6B28`, which reads the same table, needs the direct form).
- **What m2c gets wrong in a near match (2026-12-22).** `synth_struct_batch.py near` groups the drafts within a few words
  by how they differ; `emit` tries the rewrite for each of these causes:
  - `addiu` with an immediate 2, 4 or 8 times the game's: a sum on a typed pointer that m2c means in bytes.
  - Stores in another order: the source has them in another order; it is not always the reverse of the game's.
  - A constant loaded into `$a1`..`$t3` where the draft uses `$a0`: the function forwards its own parameters, which m2c
    does not see because nothing touches their registers: `f(a, b) { g(a, b, 7); }`.
  - `lb` for `lw`: a table m2c typed as `char`. `movz` for `movn`: the two values of a conditional are exchanged.
  - `mtc1 $zero` for `daddu`: an argument that is `0.0f`, not `0`.
  - A bigger stack frame: a larger local array than m2c saw, or one nothing uses.
  - The counter's constant loaded after the others: `for (i = 0; i < N; i++)`, which the compiler turns to count down, and
    m2c writes as `i = N - 1; do ... while (i >= 0)`.
  - Two loads in another register: m2c keeps in a local a field that the source reads again each time.
- A store and the load of a global keep their order only if their types can alias: `func_0033BE58` stores an `s32` and then
  loads `players`, and matches only when that load is an `s32` too.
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

## Vertices written through inline functions (2026-12-22)

Two signs in the game's code: all the arguments are loaded before the first store, and the pointer advances by 4 for each
word (`addiu $t7, $t7, 4`) although one offset would do. Both come from an inline function that copies the global
pointer to a local, writes with `*p++` and stores it back (`include/game/vertex.h`).

- `func_002E1018`: 42 words apart with `*data_00672E24++ = x`, 1 with the inline function, 0 with the loop as
  `for (i = 0; i < n; i++)`.
- `func_003F1838`: 62 of 94 words apart with the pointers in locals around the loop, 11 with the globals used directly
  inside it through the inline function, 7 now. When the addresses of globals stay in registers across a loop, the
  source uses the globals in the loop and GCC moves them out: do not write the locals m2c shows (`var_t0 = data_00672E24` before and
  `data_00672E24 = var_t0` after).

The whole set is in `include/game/vertex.h`. `func_00243D20` (872 bytes) and `func_004649C0`
(480) matched on the first form of their vertices:

- `if (data_00672E20 == 0x48) func_002E10E0();` before the stores, with a count of vertices: `vertexPutBatch`. Without
  that test: `vertexPut`, which counts nothing.
- Three stores of floats, the third 1.0, through `data_00672E2C`: `vertexTexture(u, v)`.
- A colour loaded with `lwu` and then `dsll32`/`dsra32`: `vertexColour`, whose parameter has 64 bits (with 32 bits, 150 of
  the 218 words of `func_00243D20` differ).
- m2c reads the fields in the order of the schedule; write each vertex as position, then texture and colour (either order
  gives the same code in `func_00243D20`; `func_004649C0` was matched with the colour first), and take the addresses of both
  elements before the first vertex.
- When trying forms with a script, put each statement on its own line: a final `return;` on the line of the call does nothing.

`func_002E10E0` (1176 bytes, 2026-12-22) and `func_003483B0` (not matching yet) add:

- **The stack offsets of the spilled locals give the order of the declarations.** In `func_002E10E0` the vertex is at 0, the
  texture pointer at 4 and the colour at 0x10: declared in that order. A local passed to the 64-bit parameter of
  `vertexColour` takes 16 bytes.
- **Two saved registers swapped between two pointers**: change the order in which they are assigned.
- **One register for two values of the draft** is one variable assigned twice (in `func_003483B0`, `fabsf(x)` and then
  `1.0f - t`).
- **A constant that the game loads before a loop**, when ours is written in place: a local assigned inside the loop.
- `variants.py` tries these in seconds; use `[[* ... ]]` for the orders and `--diff` to see what is left.

## Sums in bytes and forwarded arguments (2026-12-22)

Three causes found by grouping the drafts within 6 words of the game by the kind of difference:

- **`(i * 0x64) + &data_X` with `extern s32 data_X;` in the block.** m2c counts in bytes and C in words: the game has
  `li 0x64` and ours `li 0x190`, or `sll 4` and ours `sll 6`. Write `(u8 *)&data_X` (`legal_c`).
- **`(i * 4) + arg0` with `s32 *arg0`.** The same with the pointer on the right of the sum (`byte_arithmetic`).
- **An argument in a later register than ours** (`$a2` for `$a1`, `$f13` for `$f12`, with nothing written to the one
  before). The function forwards one of its own parameters, which m2c does not show because no instruction touches it:
  `void f(f32 x) { g(&data, x, 0.025f); }`. A literal 0 among the integers may be a `0.0f` (`mtc1 $zero`). Integers and
  floats take their registers separately, so the order between the two kinds does not show (`forwarded_arguments`).

## Narrow types that are not in the game (2026-12-23)

- **`lb` or `lbu` where the game has `lw`.** The block declares the global as `char` or `u8` only to have its address, and the
  load through it takes that width: write `*(s32 *)((i * 4) + &data_X)` (`wide_loads`).
- **`andi 0xFF` where the game has a plain copy.** m2c gave a local the type of a value it passed through: declare it `s32`
  (`wide_locals`).
- **`lw $v0; jalr $v0` where ours uses `$t5`.** The function returns what the call through the pointer returns:
  `return ((s32 (*)())p->mField40)();` (`returned_pointer_call`).
- **A function that matches alone but not in its block, "too few arguments".** The mistake is in the caller already in the block, which
  forwards a parameter of its own (`completed_calls`).

## Calls that disagree with the block's prototype (2026-12-23)

Three quarters of the drafts that did not compile had only this. The prototype in the block came from another draft, so neither
side is evidence by itself; the bytes decide.

- **More arguments than the prototype**: m2c takes what is left in the registers for arguments. They go, integers and floats
  counted apart (`agreed_calls`).
- **Fewer**: the prototype loses its parameters (`s32 f();`), which changes no other call when they are only words and pointers.
  Often the caller forwards the missing one.
- **The result of a `void` function is used**, in a `return` too: the prototype gets `s32` (`used_results`).
- **A call through a field, `p->mField08(x)`**: `((s32 (*)())p->mField08)(x)`, or `void` when the result is dropped (`called_fields`).

## Objects at the bottom of the stack (2026-12-22)

m2c took what a function writes at the bottom of its frame for arguments of the next call, because the address of that
place is a copy of the frame pointer (`daddu $a0, $fp, $zero`) and not an `addiu`. The stores disappeared, or became extra
arguments: `func_00111A00(sp, value)` was `obj.mField00 = value; func_00111A00(&obj);`. `m2c_ee.py` knows it now, and
2,813 unmatched drafts were swept again. `func_00111B00` clears an object of 0x30 bytes and sets its defaults, the caller fills
in the rest, and `func_00111A00` takes it: 311 drafts do this and none matched before.

- An object goes from the slot whose address is taken to the next one or to the saved registers (`stack_objects.py`).
- The value is read into a local *before* the call that clears the object.
- `if ((x != A) && (x == B))` in a draft is a `switch` with an empty `case A:` (`branch_forms.empty_cases`).

## Packets of the DMA chain (2026-12-22)

**A packet is an inline function of four arguments (2026-12-30):** `ref(count, at, vif0, vif1)` writes the tag through `gfxtag` and advances it, and
`cnt(0x10000000, 0, 0x14000012, 0x11000000)` follows it when a matrix is sent. The address and the codes are loaded before the first store because they are arguments. Matches
`func_002CFD50`, `func_005E2D00` and `func_00463340` (both tags); written out in the same order it also gives `func_002CFA00`, `func_002CFEF8`, `func_002D03C8` and
`func_002D18F0`. `inline_forms.py` tries both. Still open with it: `func_002DE798`, `func_002DDBC0`.

**Functions that draw a grid or a strip (2026-12-30).** What the functions of this batch needed besides the inline functions of `include/game/vertex.h`:
- A colour the game cuts in place (`dsll32 r, r, 0; dsra32 r, r, 0` on one register) is a `u64` variable given a 32-bit expression and passed to `vertexColour` (`func_001FD9B0`: 32.5 to 3.5 instructions).
- Each vertex has its own block of variables: `{ f32 t = ...; u32 cr = (u32)(r + t); ... u32 c = ...; vertexPut(...); vertexColour(c); }`. With one set shared by both vertices the masks move (`func_00427E68`, `func_00428178`). A pointer whose stack slot comes after the address of the row is declared inside the loop, with its value.
- `row = (grid *)((u8 *)grid + i * 0x18)`, set inside the inner loop, for a column that walks down the rows; the declaration order gives the stack slots (`func_00428540`).
- The order in which a tag's fields are stored must be tried whole for each of the two tags (24 x 24 forms, a few seconds): `func_00216018` wants the count first in both.
- `return;` at the end gives `jal; nop` and the epilogue instead of a jump to the last function.
- Two points interpolated for each step of a strip: both points, then the four texture coordinates (`u0`, `u1`, `v0`, `v1`), are computed into variables before the first vertex is written;
  computed inside each vertex, the sums move (`func_00464BA0`: 124.5 to 3.5 instructions). The rest was `low = next * step` before `top = i * step`.
- A square that faces the camera: the point is a `f32 at[3]` changed in place with `at[0] += view->x`, written out in the body. An inline function with a pointer to the three floats makes the
  address of the field in a register (`func_0035C828`: 80 to 9.5). Its position is copied with `memcpy`: a copy of a structure lets the loads of integers pass its stores, `memcpy` does not.
- A colour cast with `(s32)` is one `cvt.w.s`; with `(u32)` it is a call.
- The stack stores show the arrays: `f32 corner[4][2]` and `f32 c[4][3]`, filled in the order 0, 1, 2, 3 and sent as 0, 1, 3, 2 (`func_00416530`: 58 to 0).
- A constant colour used in two loops is a variable, and a second height reuses the variable of the first (`func_003F19B0`: 14.5 to 0).
- The colour goes before the texture in each vertex more often than after: try both orders for every vertex together.
- **Texture coordinates that are integers** (`func_0040E550`: 43.5 to 0; `func_00410408`: 32.5 to 0). When the game keeps 0.0 in a saved register (`daddu $s5, $zero, $zero` before the loop, `sw $s5` for
  the coordinate) while other zeros are `sw $zero`, or loads 1.0 for the texture apart from the 1.0 of the arithmetic, the value is an `s32` variable stored through the `f32` pointer:
  `s32 zero = 0; ... *t++ = zero;`. A float constant always becomes `$zero`. In `func_0040E550` both 0 and 1 are integers, in `func_00410408` only the 0. `vertexCorner(t, 1, 0)`, an inline with
  integer parameters, does not give it.
- The three pointers go back one after another: positions, `data_00672E24`, colours, `data_00672E28`, texture, `data_00672E2C`; the order of the last three stores in the game tells it.
- Two values read from a table are read into variables first (`cx`, `cy`) and multiplied later; a cut against the left and right edge of the window is written as two whole branches,
  which the compiler merges (`func_004DED38`: 88.5 to 6.5, and the last registers).
- The byte swap of a colour is `ends = (c >> 24) | (c << 24)`, `middle = ...`, `return ends | middle` (`func_004DED38`); in one expression the terms are grouped otherwise.
- Four vertices at once (`data_00672E20 += 4`; 15 open functions): `p`, `t` and `cp` are read in that order, then the four positions (`w` 0x8000, 0x8000, 0, 0), the four texture pairs and the four colours are written, and the three pointers go back at the end. As one inline function it is too long and stays a call, so it is written in the body. The offsets of the corners are a `f32 [4]`, not two variables (`func_004288B8`, `func_00428D80`, both still open).
- **The same sum in both branches.** When a block after the epilogue loads three values and jumps back into the middle of a sum, the source wrote the whole sum in each branch
  and the compiler joined their ends: `if (far < limit) { at[0] = from + far * way; ... } else { at[0] = from + limit * way; ... }`. A minimum (`?:`, `if` or an inline) puts a
  `mov.s` there instead. `func_00415460` and `func_004159D0` went from 45 instructions apart to 0.5, also in the constants hoisted out of the loop.
- **`addu` with the index first**: `(T *)(i * sizeof(T) + arg0)`, when `&((T *)arg0)[i]` gives the operands the other way round (same two functions).
- **Plain locals declared before arrays with initialisers.** `kind` and `k` before `f32 up[3] = {...}` moved four instructions of the prologue of `func_0021F110`.
- **A direction read field by field** in a cross product (`arg0->mField2C`), not through a pointer to it: the pointer takes a saved register (`func_0021F110`).
- **Vertices in window coordinates**: `s16`, `(0x800 - width / 2) * 16 + (s32)(x * 16.0f)`, with the `0x48` test in the same inline (`func_00498D90`).
- **`lw` and `addiu -1` in the same register before a loop** is `for (n = p->count; --n >= 0;)`; with `n = p->count - 1` the load goes to another register (`func_00228F40`).
- **A `return;` at the end of a `void` function** keeps its last call as `jal`; without it the compiler makes a tail call (`j`) when the call ends the last `if` (`func_004B13E8`: 28 words to 0).
- **A pointer that moves in the test** (`if (*owned++ != 0 && ...)` in a `for` with an index) when the game adds 1 right after the load, in the delay slot of the branch, and the other table goes by index
  (`func_003DED88`: 49 words to 0).
- **A limit in a variable** (`most = 8; while (i < most) ...; left = most - used;`) puts the pointer of the loop before its counter; with the literal 8 they swap registers (`func_004F5D78`).
- **A sum in two steps** where the draft has one: `sheet = table + i * 0x220; sheet = (u8 *)sheet + 0x4230;` (`func_004B26A0`: 35 to 0), `dist = a + b; dist -= half;` (`hittestMoveCircleToPoint`),
  `width = 0.0f; width += f();` (`func_00531B00`: 60 to 0).
- **A table read before a global is written**, though the source writes the global first: the table is read through a struct field, not `*(s32 *)` (`func_001600F0`: 31 to 0).
- **A constant that is not the nearest float** (0.39999998 for 0.4) is a division the compiler did, `1.0f / 2.5f`.

**The count is written last when two tags follow each other (2026-12-30).** `ref` stores the address, the two codes and then the count; with the count first, `func_00123FA8` and
`func_00123EB0` stay 24 and 20 words apart. All 576 orders of the two tags were tried: 12 match, all with the count last in `ref`; the order in `cnt` hardly matters. The same pair
(matrix, then `cnt`) is in 50 functions, and most came nearer at once. What was left in the ones finished by hand:

- `func_0023C400`: `min(0x100, w)` as an inline `a < b ? a : b` gives the `slt` and `movz` against a constant in a register; an element of the texture table as
  `(*(T **)thistexbuf)[i].mField00` keeps its size, 0x68, in a register, where `i * 0x68` loads it each time.
- `func_002CFAC0`: a field that holds a pointer (`void *`) lets the load pass the stores of integers, and `func_005E2680` takes four arguments here, not the five m2c shows.
- `func_002D0BF8`: words sent with `*p++ = x`, limits as plain `if`s on the parameters.
- `func_00455E58`, `func_004560E0`, `func_004543B8`: the packet and the vertex functions of `include/game/vertex.h` together. A colour that comes as a `u32` parameter goes to
  `vertexColour` as it is; m2c shows an `s64` parameter. 63 open functions write vertices.

**First form that matches (2026-12-30), `func_002CF618` and `func_002CFDD8`:** the count of the tag shares a union with a pointer, the rest is a plain structure, and the
pointer advances after the last field: `struct { union { u16 count; void *next; }; void *at; s32 s08; s32 s0C; }`, with `gfxtag += 0x10;`. The order of the four fields
hardly matters. Try it first; `func_002DDBC0` comes to 0.5 with it. What follows was written before.

How a packet is written through `data_0076E90C` (`docs/BINARY.md`) is open. What was tried, by `packet_forms.py` and by
searches over five or six small functions at once (about 230,000 forms):

- The type decides where the store to the pointer falls. With a `union`, GCC 3.2 keeps it after every field
  (`func_002DDCF8` matches only so). With a plain struct whose address field is a pointer like the global, only the
  address comes before it (`func_002CFC20`, `func_002D0018`). `func_002DE498` matches with its pointer stored before `+0x0C`.
- No form matched more than one of `func_002DDCF8`, `func_002CFC20`, `func_002CF618`, `func_002DE498` and
  `func_002DDDB8`. Tried: the 24 orders, the increment at each place, a local copy, `(p++)->field`, words through a cast,
  inline functions with the pointer, its address or a returned pointer, `volatile` fields.
- In the game the pointer is stored just before `+0x0C` in all but the first. In `func_00123FA8` the address and the codes
  are loaded before the first store, as the arguments of an inline function would be. Its two packets (the matrix
  `currentview->modelviewmtx`, then a cnt tag) are repeated in many functions: solving that one should unlock the most.
- With one local pointer that advances over both packets inside an inline function (as for the vertices, above),
  `func_00123FA8` goes from 32 words apart to 15.
- `-fno-strict-aliasing` is not the game's flag: with it `func_002DDCF8` matches, but 230 of the game's matching functions
  stop doing so and none is gained.

## What m2c hides in medium functions

Found on 2026-12-22 on functions of 250 to 700 bytes whose drafts had the right instructions; the converter tries the first
five by itself, the rest is for `draft_lab.py try`.

- **Joined branch ends.** `goto block_N;`, or a variable set in each branch and stored after the label, is usually the same
  statement written in every branch: write it out again. The compiler joins the copies.
- **`p = (f32 *)0x740000;` in one branch and `p = &data_X;` in the other** is one constant used after the branches join.
- **`FIELD |= BIT;`** shows as two locals, one set inside the `if` and one before it.
- **`while (C)`** shows as `if (C) { do ... while (C); }`; the plain form gives other registers when the loop variable is
  used again afterwards. Two loops that count with the same variable must share it (`func_005206C0`).
- **A call with more arguments than the callee uses**: the callee has parameters it ignores (`func_00270F88`).
- **Table read one element back**: `p = &table[f()]; p[-1]` keeps the `-4` in the load; `table[f() - 1]` folds it into the
  address (`func_00247DD0`).
- **Early exit**: a flag set to 1 and tested right away is `{ g(); return; }` or an `if`/`else` (`func_0012DEC8`).
- **`char sp[0x40]`** is a guess: the real size is 0x40 plus the difference between the two stack frames.
- **An argument too many**: what was left in a register looks like an argument. The definition of the callee, if we have
  it, says how many there are; integers and floats are counted apart.
- **Runs of stores**: with more than five, move one at a time (`func_003FDEE8`: nine).
- **A last call, once more**: `lvEnd`, `func_0042FBA0` and `func_0025FCA8` needed only the explicit `return;`.
- The order of the declarations changes nothing: 915 close drafts with every local moved gave no match. Nor does the order of the
  statements, as a rule: `draft_permute.py order` tried every one-step order on 508 near forms (2026-12-23) and 3 matched. When
  only the order of the instructions differs, look for another cause.
- **Loops over a table (2026-12-23).** m2c shows a pointer or an offset that advances and an `if` before the `do`; the source was
  `for (i = 0; i < n; i++)` with `base + i * size`, and the compiler made the rest. Written back, the registers and what comes
  before the loop come out right (`propGetAimProp`, `func_0053D060`; 20 of 580 drafts at once). `index_loops.py` does it; it makes
  other drafts worse, so the converter tries it as one more form and does not impose it.
  Also as `for`: loops that count down (`n -= 1; } while (n != 0);`) when nothing else reads the counter, because the compiler turns
  them round itself (9 of 393 drafts at once, one of 1,144 bytes); loops that start at another constant (`func_001FD1F0`); and
  several loops in a row, which share one index (`bgRestart`).
- **A zero stored in a field may be `0.0f` (2026-12-23).** The store is the same (`sw $zero`), but the compiler may only change the
  order of a store and a load whose types cannot name the same memory, so the type shows in the order around it
  (`func_00389428`; 141 of 750 drafts came closer, 5 matched). Look here first when only the order differs (`float_stores`).
- **Props are kept as numbers** and looked up by an inline function, `propFromHandle64A4D4()` (`include/game/prop.h`): place in the
  table above bit 22, compared whole with the prop's own number at +0x2C, cleared if out of date. m2c shows its body in 102 drafts.
  The form matters: two early `return ((void *)0);` and `return prop;` last (`func_004E0528`).
- **Addresses m2c leaves as numbers** (`*(s64 *)0x6FE5E0`, `(s32 *)0x6504B4`, `*(f32 *)0x714C74`): the symbol, or the constant if it is
  in `.rodata`. An integer is built with `lui`/`ori` and an address with `lui`/`addiu`. A field of `""` is the same thing: the
  high half 0x710000 is also the address of an empty string. `&data_00661CFC + 0x1CFC` adds the low half twice.
- **A method called through a global object** loses the load of its table in m2c: `(u8 *)*(void **)data_X + 0x50` (10 of 28 matched).
- **`*((i * 4) + &data_X)`** with a `char` global reads one byte where the game reads a pointer or a word (`cells`, `typed_elements`).
- **`a == b` between floats**: the first operand is loaded in `$f0`; turn the comparison round (`func_00154650`).
- **A zero passed to a `f32` parameter is `0.0f`.** m2c writes `0` and guesses the prototype from the call, and the compiler then
  uses an integer register. The function called shows which parameters are floats (`float_params.py`): of 224 drafts 178 came
  closer, 29 went farther and 14 matched at once, up to 624 bytes (`func_00465920`).
- **`t2 = c ? (t1 | 2) : t1;`** is `if (c) t1 |= 2;`, and `if (a || (v = 0, b)) v = 1;` is often `v = 0; if (a || b) v = 1;`
  (`func_0049E658`; tried as one more form, 5 of 54 matched).
- **`v = 0; if (a) { v = 1; if (!b) { v = 0; } }`** is m2c's reading of `if (a && b) v = 1; else v = 0;` (or `return 1; return 0;`).
  Written as `v = 0; if (a && b) v = 1;` or `return a && b;` the compiler makes the last test an `sltiu`; with the `else` it
  keeps the branch the game has: 21 of the 34 near drafts matched at once (`func_00105500`, `func_00441A50`).
- **A copy of a parameter is not always the parameter.** `p = arg0; ... p = p->next;` and `n = arg0; arg0 = ...;` need the variable; the
  converter used to write the parameter in its place (154 drafts: 110 closer, 23 farther, 15 matched).
- **`p = (s32 *)0x620000;` on one path and `p = &data_00628E9D;` on another** is the high half of the global's address, loaded once
  for several uses: write the global wherever `p` is read (646 drafts: 482 closer, 109 farther, 8 matched).
- **Arguments the function called does not take**: m2c passes on what is left in the argument registers. The callee's own
  definition tells how many it has, but may miss one it does not use, so cutting them is only a form to try
  (`extra_arguments.py`): 23 of 315 near drafts matched (`func_00396910`, `func_003AEB00`).
- **To find converter mistakes**, count over all the drafts which instruction ours has where the game has another: `daddu` for
  `mtc1` or `lb` for `lw` is a wrong type, and a frequent pair is one mistake repeated.
- **A global read directly or through a copy** gives other code; m2c always shows the copy (`temp_t0 = data_X;`). Try both: reading
  it each time matched `func_004806C8` and `func_00439A70`, and of 497 drafts 193 came closer and 206 farther.
- **`*((n * 4) + &data_X)`** with a `char` global, anywhere in an expression, is an element of 4 bytes: 188 of 226 drafts closer.
- **Functions with a format string** (`func_005D9A18`, `func_005D9928`) are declared with `...`; with a fixed prototype the converter
  cut the arguments of the other calls.
- **A call through a table whose result is dropped** may still return a value: `jalr $v0` instead of `jalr $t6` (`func_00560478`).
- **Functions that clash with their block** nearly always need a neighbour put right: a caller that forwards its own parameters
  (`func_001423B0`, `func_00159BB8`) or a callee with parameters it does not use or a result nobody took (`func_001CED60`).
  `fit_in_block` does these by itself, and gives a new function the parameters its callers in the block already pass (`func_002CE040`).
- Tried and dropped: arguments m2c copies to the stack (`sp14 = arg2;`) used directly (0 of 195 drafts closer).
- Tried and dropped: joining `temp = f(); var = temp;` into one variable in every draft (8 closer, 48 farther). By hand it is
  often right (`func_00251BF0`, `func_002C0188`).
- **The last call of a `void` function** is a call or a jump in the game, and that says whether the source ended in `return;`
  (`kept_call`, applied to every draft when it is loaded).
- **What solved seven medium functions by hand (2026-12-23):** a `0` that was `0.0f` (`func_00548518`); a stack object that was one
  `s32`, seen in a frame 0x10 too large (`func_00543350`); an argument too many (`func_00562B88`, `func_00543350`); two variables
  that were one (`func_004EFE38`); `player = &players[n];` on its own line, which gives `addu` with the base first
  (`func_005001F0`).
- Prototypes: `void f();` is not the same as `void f(s32);`; the block's prototype must have the real parameters.
- **Conversions the compiler writes out.** `func_005D01F8` is its library's `fptoui` (the compiler emits that name for `(u32) f`)
  and `func_005D01B8` is `fptodp` (a float passed to a function like printf). `if (x >= 0) f = (f32) x; else f = 2.0f * (f32)
  ((x & 1) | (x >> 1));` is `(f32) (u32) x`: 1,515 places in the drafts.
- **`goto loop_N;` is a loop** with an exit in the middle. To the compiler a backward `goto` is not one: it neither moves code out
  of it nor reduces its indexes, so 1,016 drafts could not match as m2c wrote them. `loop_forms.py` writes them as `do`, `while` or
  `while (1)`, returns from inside, turns stepping pointers into indexes, and counts steps in bytes.
- **`p = (s32 *)0x670000;` in one branch, `p = &data_00671420;` in the other** (710 drafts) is that address in both, its high half set
  early (`joined_addresses`).
- **Nested `if` on one variable with `==` and `<`** is a `switch`: GCC writes few cases as a tree of comparisons, and m2c shows the
  tree, with `goto block_N` where cases end alike. `branch_forms.py` runs the tree for every value and writes the `switch`. A
  comparison like `x < 2` with nothing special below it means the source has a case there that does the same as the default.
- **A dropped result changes the caller (2026-12-22).** A function that returns a value nobody uses is not the same as a `void` one:
  the call writes `$v0`, and the arguments around it are loaded in another order. The sign is `add(text(1), 2, 3)` with
  `$a0 = $v0` in the delay slot, after the other arguments, where ours loads it first. m2c declares `void` whenever the result is
  dropped; the converter's `result` rule gives `s32` to the callees that need it and leaves the others `void`. Which type they
  return is not known from this. It was found by compiling tiny functions that differ in one thing and by counting, over the
  whole game, which calls go with each order; both are quicker than trying forms on a real function.
- **One call with a variable that the branches choose** (`v = 7; if (a == 0) { v = 9; } g(v);`) is a call in each branch when the
  game has a real branch there: the compiler joins the equal ends itself. With one call and a variable it uses `movz`/`movn`.
- **`((x ^ 8) != 0) ? a : b`** is `(x == 8) ? b : a` (`movn` against `movz`).
- **A last argument `0` may be `0.0f`:** m2c gives an integer where a block had no prototype yet; `mtc1 $zero, $f12` before the call
  tells. The converter takes the type from the other blocks (`known_float_zeros`).
- **Writes that never mix with the ones after them** point to types that alias: the compiler keeps the order of two stores only
  when their types may name the same memory (`dlSetBlend`, still open).
- **Two result variables, one of them only a copy** (`var_v0 = 0;` in one branch, `var_v0 = var_s1;` in the other) are one variable
  in the source, returned at the end (`one_result`). Writing the copy as `var_v0 = var_s1` does not help: the compiler knows
  the value and loads the constant.
- **Address of a float used through a pointer**: `lui`/`addiu`/`lwc1 0(reg)` is a literal (`-1.0f`); a global has its low half in the
  load.
- **A call through a pointer whose result is dropped** is `void (*)()`: with `s32` the address goes in another register.
- **`(u8 *)base + i * K`** and `i * K + (u8 *)base` give the two orders of `addu` (`swapped_sums`).
- **`char sp[0x40]; f32 sp4;` with both addresses passed** is an array, or the addresses of two float parameters
  (`func_0010D118`: `f(&x, &y, ...)`). An inline function called several times leaves a pair for each call (`func_0010D158`).
- **`0` where the callee takes a float** is `0.0f` (`func_0014E8F0`).
- **Offset inside an element**: `*(T *)(&table + i * SIZE + 4)` puts the 4 in the address; `((S *)&table)[i].field` leaves it in the
  load (`func_00159008`).
- **A value loaded first and never used** is the result (`memdbAlloc` returns the counter from before).
- **"Too few arguments" in a block**: the caller takes the missing arguments itself and passes them on; they never leave their
  registers, so m2c shows neither. Give the caller those parameters (`passed_parameters`; not done for floats).
- **"Void value not ignored" in a block**: the callee ends in a call and returns its result (`returned_result`), or the block
  has an old `void` prototype written for a caller that drops the result (`with_results`).

### A table walked from inside its first row (2026-12-23)

`lui`/`addiu` for a table and then another `addiu 0x4` before a loop that counts down: the source was
`for (i = 0; i < 14; i++) table[i].field = 0;`. The compiler makes the pointer, adds the offset of the field apart and turns the
counter round because nothing else uses it. A pointer written by hand (`p = &table + 4`) folds both `addiu` into one
(`func_00126CE0`, `func_0044BEB8`, `func_0052A4B0`; `table_forms.py`). Two loops in one function that differ from the game by one
`daddu` may share the counter (`func_00165200`). A variable set to 0 before an `if` that may give it another value, with a
register copied again before the next call, was set in the `else` (`func_001514B8`).

### Fields read again, halves swapped and tables in a nested struct (2026-12-23)

- A field that m2c reads into a variable before an `if` and again inside it was never a variable: write the field in each
  condition and the compiler decides where to load it again (`func_0035B8E0`, `func_001746E8`; `reread_forms.py`).
- One `beql` where the game has `bnel` (or `bc1t`/`bc1f`), all else equal: the `if`/`else` is the other way round
  (`func_00129F90`; `reread_forms.py`). With `bnez` against `bnel` after a chain of tests that gives one of three constants,
  it was one expression with two `?:` (`func_0052BA58`, `func_0052BB68`, `func_0052BC78`).
- A float that m2c declares as a global in `.rodata` is a literal. As a global the compiler loads it at another moment.
- `n = table[i]; table[i] = n + 1;` with the offset of the table built apart (`ori 0x1490`): an array inside a struct,
  `p->v[i]++` (`func_004B9300`).
- `while (row[n].id != -1) n++;` counted with a pointer: the index form is what puts the `-1` in the delay slot
  (`func_00518B18`).

### Functions that differ only in registers, and frames too small (2026-12-23)

A hundred drafts had the right instructions and the wrong registers or order. Four causes came up again and again:

- **The order between integer and float parameters.** The registers do not show it, but the compiler loads the arguments in
  that order: `func_0049F848(f32, s32, ...)`, not `(s32, ..., f32)` (`argument_forms.py`, `mixed`).
- **An argument m2c drops.** `$a1` holds what the draft passes first, or `$t0` what it passes third: the ones before are the
  caller's own parameters, never touched (`func_003EBA48`, `func_0048E378`; `argument_forms.py`, `missing`).
- **Two calls joined.** `ld $s0, 0x0($fp)` after a jump to the last call: the source had an `if` with its call and another
  `if` with the same call, not a variable with the argument (`func_005326F0` and four more; `split_calls`).
- **A call through a pointer that returns a value** nobody takes: `$v0` holds the pointer (`func_0056A320`; `returning`).

**A frame 16 bytes or more bigger than the draft's, with no load or store in the difference, is a local vector.** Writing
`v.x = a->x - b->x; v.y = ...; v.z = ...;` with a struct of three floats gives the frame and the registers at once
(`func_00242D38`, `func_004DF768`, `func_0040C8D0`; `vector_forms.py`). On 2026-12-23 there were 811 open functions
(582 KB) whose draft has a smaller frame than the game's, but a vector is only one of the causes: most of them have no
floats. The others are one more saved register, or arguments past the eighth, which go on the stack and m2c drops.

### Returns and defaults m2c gathers in one variable (2026-12-23)

- **`var = 0;` before a condition** is rarely the source. Across a call it takes a saved register the game does not have. Of
  3,469 drafts with one, 1,615 come closer when it goes to the `else`, to a `return 0;` at the end, or away when every path
  sets the variable (`frame_forms.py`, `defaults`).
- **`beql $a1, $zero` where the game has `beqz`**, in a function that answers yes or no: the source returns from each path,
  `if (a) { if (b == K) { return 1; } } return 0;`. With a final `return a && b == K;` the compiler makes the value with `xor` and
  `sltiu` instead (`func_001D08E0`, `func_004F5B40`; `return_forms.py`).
- **One `beqz` where the game has `bnez` between two constants returned**: the two halves are swapped (`func_004B57E8`).
- **A frame bigger than the game's by 16 bytes**: two words of the stack that m2c declares as structs (`func_0055CF40`).
- **Only the order differs**: one statement a few lines further down often is enough, even in long functions
  (`func_004E0638`, `func_0015FAD8`, `func_004C9B18`; `reread_forms.py`, `moved`).
- **A byte stored to the stack and never read there** (`sb $t7, 0x0($fp)`, or only 16 bytes of frame too many): the source copies it
  with `memcpy` to a local variable, `__builtin_memcpy(&v, p, 1);`. The functions from `0x004F7768` to `0x004FF7E0` read their
  data so (`frame_forms.py`, `copies`).
- **A function with arguments on the stack that m2c shows with three** (`func_002D7FF0`): it takes all eight in registers and
  hands them on (`argument_forms.py`, `forwarded`).
- **One argument too many**: m2c takes a register that still holds a variable for an argument. Of 2,291 drafts, 577 come closer
  without the last argument of a call (`argument_forms.py`, `fewer`).
- **`i += 1; f(j); j = i;`** is `for (i = 0; ...; i++) { f(i); }` (`func_001D8AC8`, `func_002E7B70`; `exit_forms.py`).
- **Every argument one register too early** (`addiu $a0, $a1, 0x28` where the game has `$a1`): the caller hands on its own first
  parameter, and m2c, which sees nobody set `$a0`, drops it. Ten functions matched with this alone (`func_001FA708`,
  `func_002E7640`, `func_001634E0`; `argument_forms.py`, `handed_on`). It also applies to calls through a pointer
  (`func_001A6C58`).
- **Matches alone but not in its block**: see which neighbour breaks. A callee defined as `void` whose result is used returns it
  (`func_0049F668`); a parameter the function never reads is a register m2c took for one (`func_0037C238`); a definition with
  an `s8` parameter that a function above calls with nothing takes an `s32` (`func_00531140`).

### Conditions m2c writes with commas (2026-12-24)

273 drafts (125 KB) had an assignment inside a condition, `if (A || (v = 1, (B))) { v = 0; } return v;`: the compiler filled a
delay slot, and m2c keeps the order. Follow every path to the value it returns and write that; about 45 functions matched so, most at
the first or second try. `condition_forms.py` only takes the assignment out, which brings 187 of 713 drafts closer but rarely ends them.

- **A function that answers yes or no**: `if (A && B && (C || D)) return 1; return 0;` first (`func_00460C98`, `func_002F18E0`),
  then `return A && B;` (`func_0014B1F0`), then a `return` for each guard (`func_004D7BD8`, `func_004F6560`).
- **`return 0;` written twice**, once inside the outer `if` and once at the end, is not the same code as once
  (`func_0038AD18`, `func_00106048`).
- **A loop with `goto` that ends in the same condition** is a `for` over an array with a `return` inside (`func_004618D8`,
  `func_004AAC18`). With a member at an offset, an array of structs folds it into the address; the cast does not
  (`func_00501AB0`, `func_0052EF68`).
- **A loop down to `-1`**: `while (i-- != 0)`, not `for (i = n - 1; i != -1; i--)` (`func_0039D488`, `func_00337D50`).
- **A square compared in a loop**: compute it before (`f32 r = d * d;`, `func_00188CE8`). The compiler does not move it itself.
- **Which float loads first**: `b > a` in place of `a < b` (`func_00291240`).
- **`v = &data_0074F45C; f(*v);`**: numbers of the source, `if (A) f(70.0f); else f(80.0f);` with the call written twice
  (`func_00469E90`, `func_00468708`).
- **`y = (s32) ((f32) y + K)` step after step** where m2c has a float: the position is an integer all along (`func_00513B10`).

### What a nearly matching draft usually lacks (2026-12-24)

From some 60 drafts that differed in 1 to 6 words after the permuter:

- **A pointer step in the wrong unit**: `addiu $t6, $t6, 0x4` against our `0x1` or `0x10`. The draft adds bytes to a typed pointer or elements to
  a cast one. `step_forms.py` tries both; better still, `for (i = 0; i < n; i++)` over an array of structs.
- **A search loop**: `while (1) { if (found) break; ... goto block; }` is `for (...) { if (found) { return &rows[i]; } } return NULL;`.
- **A register lost to a missing argument**: `lw $a1` where ours has `lw $a0` means that the function hands on its own first parameter.
- **A chain of comparisons with constants** (`beq 2`, `slti 3`, `beq 3`) is a `switch` with `return` in each case, also for the values that share a result.
- **Characters skipped in a string**: `do { again = 0; switch (*text) { case '!': case '$': case '*': text++; again = 1; break; } } while (again);`.
- **Stores of the same constant crossed**: exchange the two fields; the order of the listing is not that of the source.
- **`movz` against `movn`**: the choice is written the other way round (`x != 0 ? b : a`). `step_forms.py` turns them.
- **Arguments moved in another order**: a prototype with `s32` where the parameter is a pointer (`func_0014EF40` ends in two pointers).
- **Branches that end in the same call**: m2c joins them (`var_a0 = ...; var_a1 = ...; goto call`). The source has the whole call in each branch, and
  the compiler merges what is equal. This closed most of the controls menu (`0x00460000`).
- **`data_XXXXXXXX` read through its address for one float** is a literal of the constant pool: read the value and write `72.0f`.
- **Flags tested bit by bit**: `(f & 1) && (f & 4)` compiles to `(f & 5) == 5` with another load order and the field read again after it.
- **A jump table longer than the cases seen**: one more `case` shares the default.
- **Copies with `ldl`/`ldr`** (`M2C_COPY16` in a loop) are one assignment of structs with 4-byte alignment.
- **Two variables that are fields of one structure**: when a register that holds an address does not agree, look for two `data_XXXXXXXX` less than
  0x400 bytes apart. `data_006B4E04` is the byte 0x84 of `data_006B4D80` (`func_0042B608`): written so, the last seven words matched.
  `step_forms.py` tries it on every draft.
- **Two loads for a call in the other order**: one of the fields is a pointer. A pointer and an integer are different alias classes, so a store
  between them lets one load move (`func_00516848`: `*(void **)&arg0->mField04`). Also in `step_forms.py`.
- **A base read again in every turn of a loop** where the game reads it once: the global is a pointer, not an `s32`, and the integers stored in
  the loop cannot change it. The reverse (the game stores after a load of ours) means that the global is an `s32`: `data_006B3CD0` was declared
  `u8` in one block (`func_0052D460`).
- **A test of a missing object that jumps to the end of the function**: `if (p != NULL) { if (p->n < 0) { return; } ... }`, not one long `&&`.
- **A global that holds an address is a pointer, not an s32.** A store through an s32 may change an s32 variable but not a pointer, so the
  type decides which loads are repeated and what is computed before the call (`func_00229E10`; `step_forms.py`, `global_pointers`).
- **`goto block_N` into another case is the compiler's work**: the source has the same line in each case (`ret = arg1 * 2 + 1; break;` and
  `ret = arg1 * 3 + 1; break;`), and the compiler joins the ends. `switch_forms.py`, `tails`.
- **A variable of its own in each case or block** gets another register than one shared by all (`func_00151870`), or none at all.
- **From a near form to plain C**: a kept form within 3 instructions tells what is missing; writing the function again as a person would (a loop
  over an array of structures, `for` with an index, `return` in each case, `x++` as the value) matched about half of those tried, in one or two
  attempts. Lists whose cases do nothing still widen the range of a switch (`func_004D9188`: `case 0x8DE:` and `case 0x8F5:` with `break`).
- **Two loops, two counters**: `i` shared by loops one after another gets one register for all; the game often shows a counter of its own in
  each (`weatherFireFlyRestart` matched when its three loops had `i`, `n` and `k`).
- **A quotient by a constant field inside a loop** computed before it: `f32 part = 1.0f / p->total;` where it is declared, before the test.
- **The same local used for a value and later for a call's result** gets the register of the result: `other = table[i]; list[n++] = other;` and then
  `other = f();` puts the first load in `$v0` (`func_0028BF58`).
- **A pointer computed again for a second use** wants a variable of its own in an inner block, not the first one assigned again: `beqz` against
  `beql` or one saved register too many (`func_002B0520`).
- **A constant loaded once and copied (`mov.s`)** before a loop: the source computes the step before the loop (`f32 dt = speed * (1.0f / fps);`), and
  the loop has another `1.0f` (`func_004E88B0`).
- **`if`/`else if` against `switch`**: `bne` over each body in turn is a chain of `if`; a `switch` puts its comparisons together first
  (`func_004A2FE8`). In a `switch`, the bodies follow the order of the source, not that of the values (`func_001AE160`: `case 4` first).
- **A store one place too late after a call**: the table holds pointers, not integers (`func_0041F480`: `void **slot`).
- **`andi 0xFFFF` as soon as the function starts**: the parameter is a `u16` (`func_003B8498`).
- **A local structure with constants** copied word by word from `.rodata` is an initialiser, `struct { f32 x, y, z; } s = { 1.0f, 0.0f, 1.0f };`, with
  the size of the structure: the word after it is another constant (`func_002ADB88`).
- **`x + -180.0f` is not `x - 180.0f`**: `add.s` with a negative constant is written as a sum (`func_003A8450`).
- **`bltzl` with a load in its slot** is a default value: `if (x < 0) { x = table[0]; }` with the store in each branch (`zbtestDrawGlow`).
- **A minimum or maximum kept in a field**: m2c shows a register for each; the source compares with the field itself every time (`func_0016B310`).
- **Copies through `f32` arrays keep their order, copies through structures do not**: two different fields of a structure cannot be the same
  memory, so the compiler moves the loads. `out[0] = ring[k][0] * s;` (`func_004263D8`), `v[0]`, `v[1]`, `v[2]` (`func_002A6600`).
- **A value moved to `$f12` before a division**: the source divides the variable first, `total /= count; f(p, total);` (`func_00373B18`).
- **Which side of an `if`/`else` with the same call comes first** decides the delay slot: `if (x == 0) { f(1); } else { f(2); }` (`func_00220890`).
- **A counter set to zero beside its loop**, not where it is declared, changes the registers saved (`func_001CC2A0`).
- **A second `mfhi`, or a value held in two registers**: the variable is declared in each block that uses it, not once for the function
  (`skyTick`: `u32 next;` in both branches; its first loop also has a counter of its own).
- **A pointer to an array taken in the middle of the function** (`rates = data;` just before its first use) and not where it is declared, when the
  game computes the address late (`skyTick`).
- **A field read once for a store and a call** is a local: `id = item->a; slot->a = id; f(id, item->b);` (`func_003D07D8`).
- **A `switch` with `default: continue;`** and `case 1` written before `case 0` gives `beqz` to a far body and `bnel` past the rest (`func_003D07D8`).
- **An argument too many**: m2c passes every register that is live at a call. If ours sets an argument register that the game never
  sets (`daddu $a2, $s1, $zero` only on our side), take it out of the call and the prototype (`func_0031D618`: seven words and a float);
  if the game sets one that ours does not, add it (`func_00392438`: `func_00392858(data)`). Look at this before anything else.
- **A call written in both branches of an `if`**, not a local with the value and one call after it, when the game sets the arguments twice
  (`func_003D6648`); `>= 0` or `< 0` then decides which branch comes first.
- **The test of the end inside the first `if`** (`func_00351128`, `func_0032D1F0`): `if (a) { ...; if (p) f(); }` and not
  `if (a) { ... } if (p) f();` when a false `a` leaves the function.
- **A pointer read again after a store through it**: the field is read as a word (`*(s32 *)((u8 *)p + 4)`), so the store may alias it; with a
  pointer type GCC keeps the first value (`func_0031D618`, `func_0032D1F0`).
- **A matrix or a pointer read before the first call** is a local set at its declaration, before the local that holds the call's result
  (`func_00219F30`).
- **Two values from one local** (`fade`, then `1.0f - fade`) take two registers when each has its own local (`func_002387E8`).
- **An `addu` with its two operands crossed**: `index * size + (s32)base` (a sum of integers, cast to the pointer afterwards) puts the index
  first; `base + index` and `index + (u8 *)base` put the pointer first whatever the order written (`func_00188DA0`, `func_002E78E8`).
- **A frame too large or too small by a round amount** with the rest equal is the length of a local array or structure: change only that
  (`func_003C20E8`, `func_0028BF58`: lists of 32).
- **An index copied from its base after the test** (`daddu $s1, $a0` in the delay slot): the expression `table[arg0].field` written each time, without a
  local pointer (`func_0049F6C8`). The reverse, a table read through a local pointer and its end through the global, is `func_003DB9C8`.
- **Four values handled alike in pairs** (sizes, steps, inverses) are arrays of 16-byte vectors on the stack: `skyMeshTick` (592 bytes) matched at
  the first attempt written so, with each of its steps in a line of its own.
- Permuter leftovers (`__typeof__`, `tmpN`, `!(!x)`) mean that the natural form is still to be found: writing the function again finds it more
  often than searching on.
- **Three numbers that m2c reads from `""` or from the pool** just before a function's own constants are the initialiser of a local vector:
  `f32 up[3] = { 0.0f, 1.0f, 0.0f };`, with three elements, not four, and declared in the block that uses it (`func_0031FB98`, `func_0035C538`,
  `func_002882D8`). m2c can also take it for the vector computed next to it (`func_002824E0`).
- **`addu` with the pointer first in a polygon test**: `Point *from = (Point *)(base + last * 8);` with `base` an integer, and the other corner by
  index (`func_00119970`, `func_002A6790`).
- **An `if (state != 0xB) { if (state == 0x20) ... } else ...`** keeps the first case at the end; `==` with `else if` or a `switch` lays the two out the
  other way (`func_003B4428`).
- **A call written in both branches** instead of a value chosen before it: `func_0019F1F0`, `func_00288418`, `func_00333C30`.
- **`movn` against `movz`**: turn the `a ? b : c` round (`func_004DA6B0`).

### What families of nearly equal functions needed (2026-12-24)

- **The frame counter is volatile.** `data_00669370` read with `lw; mtc1` instead of `lwc1` is `*(volatile s32 *)&data_00669370`.
  The pulse of the menu's texts is `sine(2.0f * (seconds * 3.1415927f))`, with two inline
  functions, `sineIn` and `secondsIn` in `include/game/pulse.h` (our names).
- **An inline function that names a symbol its block already declares** is dropped by our tools and becomes a call. Pass the
  addresses to it as parameters.
- **A menu switch whose tests start below its first case** (`beq; slti; bnez; beq`, then the epilogue): an empty case two below
  the first one, the others in ascending order. One below does not give it. The real value of that case is not known.
- **Two cases that end in the same call** with another text: write the call in each case; the compiler joins them.
- **A 64-bit flag test that is cut and sign-extended** (`sltu; dsll32; dsra32`): an inline function that returns `s32` from
  `(flags & mask) != 0` with `s64` parameters.
- **A search that m2c gives with `goto` and two copies of the load** is `for (i = 0; i < n; i++) if (list[i] == wanted) return 1;`.
  The order of the operands of `beq` is the order of the comparison.

### Tables behind a global pointer, and an index the compiler must not follow (2026-12-25)

- **An entry taken from a table with a counter** (`data_0083138C`, the texts of a level: `func_004D1920`, `func_004D0548` and
  the rest of their module): `item = (T *)(w->items + w->count++ * size)` as the first declaration; m2c shows three temps.
- **A field written through a union.** `func_004D1920` and its three sisters write the index into `item->mField08` in a loop
  and still read the table again on each turn, but not the other way round: the game stores it through a
  `union { s32 i; f32 f; }`, which aliases everything. A plain `s32` lets the compiler move the reads.
- **An array index typed as an array.** `(*(T **)&global)[i].field` and `i * size + global` give the two operands of the `addu` in
  opposite orders; when only that `addu` differs, change one for the other.
- **The place of a message** (`func_00271130` and 13 sisters, `func_00249620`): the sum is `(player ? height / 2 : 0) +
  (y + window->top) + scale * 32.0f`, written inside the call; with one argument more (`func_00272168`), `player ? height / 2 + top : top`.
- **A position rounded before it is passed** (`mfc1 $t5` then `mtc1 $t5`): `s32 x = (s32)(...);` and `(f32)x` in the call, not both casts
  in the argument.
- **`slt $t7, $zero, $x` before a `beqz`**, where a test against 0 gives `blez`: the comparison is against a variable that holds 0
  (`func_004908D8`).
- **A small struct passed by value** is read as halves from the stack (`sd $a1, 0($fp)`, `lh 0/2/4($fp)`); m2c shows an `s64`.
- **The size of a texture** (`func_0024E9D8`, `func_0025A428`): `((T *)(texture * 0x68 + *(s32 *)data_00671420))->field` written out
  at each read. With a variable for the image only the registers of the `mult` and the `lw` before it differ.
- **A value clamped between 0 and 1** where the comparison with 1 comes twice (`func_00249FC0`): two macros, one inside the other,
  `(1.0f < x ? 1.0f : x) < 0.0f ? 0.0f : (1.0f < x ? 1.0f : x)`.
- **A call whose result nobody uses, after which the address of a global is loaded again** (`func_003071D8` in `func_002577E8`):
  the call was the condition of an `if` with the same value on both sides. The branch is gone, but the block ended there.
- **`j` to the callee at the end, where the game has `jal`** (`func_00249FC0`): an explicit `return;` after the `if` with the last call.
- **`movz`/`movn` the other way round**: `x == 0 ? a : b` against `x != 0 ? b : a` (`func_00268840`).
- **A global pointer loaded once for several reads** where ours loads it at each: a local with the pointer, set after the last call
  before those reads (`func_00268840`).
- **`table[f() - 1]` with the -1 inside the address** where the game has it in the `lw` (`func_00248060`): the table through a local pointer.
- **A clamped value in a second variable** (`func_0026DBE0`, `func_00266600`): with the same variable on both sides the branch is a `bc1tl`
  with a `mov.s`.
- **A `sltiu` for a `switch` with a larger bound than its last case** (`func_00251828`): one more `case` that only breaks.
- **An expression kept in a stack slot or a register too early** (`func_00251D68`): the edges of the bar were not variables but
  `(arg2 - halfWidth)` written at each use; with variables gcse moves later sums into the branches (52 instructions away; 15 without).
- **Two variables with swapped stack slots**: the slots follow the order of declaration, not of assignment (`s32 w; s32 u0; s32 u1 = 8;
  u0 = 8;` in `func_00251D68`).
- **A `move` of a value just computed** (`daddu $s4, $t7, $zero`): a local with its own name in the branch, copied after its use.
- **An unexplained `nop` before a `default`** (`func_002515D0`): the last `if`/`return` pair written the other way round; the blocks of the
  `switch` follow the order of the cases in the source, `default` included.
- **`li $a0` in the delay slots of branches before other calls** is the argument of the call the branch goes to, not theirs
  (`func_00248210`: m2c wrote `f(1)` for calls without arguments).
- **A loop counter that starts at -1 and is incremented first**: `for (i = 0;; i++)` does not give it; `i = -1; do { i++; ...` does.
- **Conversions of arguments placed before a call that another argument makes** (`func_002646C8`): the call went through an `inline`
  function whose parameters are in another order; `drawAt(text, (f32)x, (f32)y, colour)` converts `x` and `y` before it computes `colour`.
- **A loop that keeps the nearest of several values** (`func_00256810`): an `inline` function with its own locals; the order of
  declaration of two locals decides which one gets the register and which the stack.
- **Parameters that stay on the stack in the wrong slots** (`func_0024F8D0`): m2c lists the integers first, but registers do not show
  how integers and floats alternate. With the floats first the slots agree; the callers' prototype has to change too.
- **Registers rotated between a size and a colour** (`func_0024F8D0`): the size computed again in a branch was a local of that branch.
- **Constants stored by the `case`s of a `switch`** (`hudRestart`): each `case` assigns the global itself; the compiler joins the stores.
- **`lhu` where ours gives `lh`** (`func_002646C8`): the prototype took an `s16`; with `s32` each caller reads its own field type.
- **The same call written in both branches** (`func_0024D2A0`): when the arguments of the only `jal` are set in different places.
- **Several `or` of a colour in an order no expression gives**: an inline function with the level and the alpha as parameters
  (`func_0024F350`).

## Fesl and its callbacks: what the registers say (2026-12-29)

- **Does a virtual call return something?** When it does, the compiler loads the method into `$v0` (`lw $v0, 8($t7)`; `jalr $v0`); when it is
  `void`, into a temporary (`jalr $t7`). This holds even if the result is not used. Notes such as "same instructions, order of the arguments of the virtual call"
  were this: `func_0058FE08`, `func_00594A08`. `Allocator` slot 2 returns, slot 3 (free) does not; `AssertLogger` slot 3 returns.
- **Objects on the stack of a callback**: `{transaction, 0}` written one field at a time is a small class with an inline constructor
  (`ListReader58F3A0 list(t);`), and a transaction followed by its strings and numbers is a result class that reads them in its
  constructor (`func_00564A30`). As C structs they never match; as classes `func_00564DF8` matched at once.
- **Array of structs, not a moving pointer**: `dst->mSubAccounts[i].mName` for `dst += 0xE` (`func_00564870`).
- **A parameter used again for the result** (`arg1 = f(arg1);`) keeps one register where a new variable takes two (`func_00561B90`).
- **A division whose trap test (`li 3`, `beql`, `break`) stands alone** is the same sum written again in the source: the compiler reuses
  the quotient but keeps the test. Writing it in both calls, without a variable, matched `func_00590E98`.
- **Two temporaries of a class in two branches** at `sp + 0` and `sp + 4` give its size: `ErrorEvent` is 4 bytes (`func_00596308`).
- `x ^ 1 & 1 & 0xFF` before a branch is `!(flags & 1)` with a 64-bit `flags` (`func_005965D0`).

## Drafts the random search left one or two instructions away (2026-12-30)

`closest.py --saved 6 --show 456` lists them. What is left is seldom a detail of the form saved: the search imitates the size of the code with casts
that were never there. Written again as plain C from what the draft does, about half match at the first try.

- **`andi 0xFF` for the game's `daddu`** (20 drafts): a `(u8)` put there to keep an instruction. The copy the game has comes from the structure:
  - `v = c ? a : v` is an early return: `if (c) return a; return v;` (`decalGetRoomFromProp`, `func_004F6A08`);
  - the value comes from an inline function with several returns (`func_001AD3B0`; `propFromHandle64A4D4()` in `func_004D30D8` and `func_0029E578`);
  - a list walked with a `for` whose step is the last statement (`func_001D4C98`).
- **`(x & BIT) != 0` in a `return`** becomes a shift and `andi 1`; `s32 flag = x & BIT; return flag != 0;` gives the `sltu $v0, $zero` of the game
  (`func_00145C30`, `func_001EE980`).
- **`sb` for `sw $zero`, or `sd` for `sw`:** the field is a byte or 64 bits (`((s64 *)&table)[i] & mask`, `func_0012F928`).
- **`slti` for `sltiu`** on a `u8` global: copy it to an `s32` local first (`func_00263C48`).
- **A `nop` where the game has `addiu $v0, $v0, 1`:** the function returns a count the draft lost (`func_00489AD8`, `func_00381880`).
- **Two instructions swapped, one of them a store:** the store is to a field of a structure and the load is of a loose global, or the reverse.
  `((struct { s32 at; } *)p)->at = x` lets a load of a global go first (`func_0049F470`).
- **`mtc1 $zero, $f12` or a register more before a call:** the prototype is wrong; the game's registers give the parameters (`func_004E3FF8`).
- **A handler that adds before its test:** `arg0 += 0x8000;` as the first statement (`func_00109048`).
- **`j` where the game has `jal` and `jr`:** a `return;` after the last call stops the jump (`func_00375EF0`, `func_0053B0D8`); in a `switch`, `break` in each case
  gives one of each (`func_00506E08`).
- **Arguments loaded in another order for a long call** (`lw $t0`, `lw $t1` before the additions): the call is in an inline function that takes them. The
  window's rectangle, `Action002D1048(left, top, right, bottom)` over `func_002D1048`, is one (`func_00178600`, `func_00231CD0`, `func_004DFBB8`).
- **`slt` between two addresses at the end of a loop:** the source counts with an index over an array of structures; a loop with a pointer gives `sltu`
  (`func_001828F8`, `func_00114348`). An address split as base and offset is a field of that structure: `((struct { s32 pad[11]; f32 at; } *)&table)[i].at`
  (`func_002C04A8`); base and offset joined is a pointer to the element taken first (`func_00111EE8`).
- **`lb` or `lbu` where the game has `lw`, and a `daddu` turned into `andi`:** more false casts of the search; take every `(u8)` and `(s8)` out first.
- **A counter with no use left in the loop** (`nop` for `addiu $v0, $v0, 1` or `mult`): the function returns it (`func_00396458`, `func_0047E9D0`, `func_0015C040`).
- **A pointer read, cleared and then used** is a local: `e = p->link; p->link = 0; e->at = 0;` (`func_001D88F8`).
- **Pointers and integers do not alias:** the compiler moves a load or a store past another one only when their types cannot be the same object. When
  the game stores a value earlier than ours, the field or the table holds pointers: `((void **)&table)[n++] = p;` (`func_00199B68`, `func_004F5368`), a field stored as
  `void *` (`func_001BF7C0`, `func_00237640`, `func_00354C58`), or `char *` when it is added to (`func_004F53C0`). When the game keeps the order and ours does not, the field
  is a union (`func_0038AEF8`: `((union { void *p; s32 n; f32 f; } *)arg0)[1].p = p;`).
- **A sound played at a position is an inline function:** `play(id, pos)` with the parameters block (`func_00111B00`, the fields, `func_00111A00`) inside it. Written out in
  the caller, the stores of `+0x00` and `+0x28` come later than in the game (`func_001A2D48`, `func_0033C1B0`). `pos` is `&prop->mField64` or what `func_00199580` returns. The flag
  `+0x28` is set before the number in some and after it in others: try both (`func_00425DE0`, `func_001B7768`). `inline_forms.py` tries it.
- **A `nop` after a call whose slot could take the store before it:** the variable is `volatile` (`data_006B3CC4`, `func_00432798`, `func_00433190`).
- **The old value stored, then the counter:** `*p = n++;` (`func_003970D8`); the drafts read it as the new one.
- **A base address in a register of its own, with offsets from it:** a local pointer to a global structure (`func_00465B90`), or a structure with the
  array inside (`func_004695D8`).
- **The random search's best form is a guide to what differs, not a draft to edit.** Thirty functions of the two-hour run matched when written again from the
  game's instructions as plain C, most in one or two tries. What was missing in those that took more:
  - a constant shifted with the value (`(a ? 3 : 0) << 28` becomes `a ? 0x30000000 : 0`): the unshifted value in a local (`func_002CD5D8`);
  - `movn` for `movz`: the condition of the `?:` the other way round, `!other ? a : b` (`gunGetBulletType`); `beql` for `bnel` the same with `if` (`func_0032A310`, `func_004A54B0`);
  - an offset added to the base instead of kept in the load: the field read through a structure (`gunGetBulletType`), or the address made with integers,
    `*(s32 *)((i * 4) + (s32)base - 0x20)` with `base` a local (`func_0032A310`);
  - three pointers of a table made in another order: the field the loop's body reads, in a local declared there (`func_004B3AC0`);
  - `found` as a variable with `break` for `return p;` (`func_00381318`); stores in another order around a `NULL`: the pointer in a local (`func_004C4CE0`);
  - a `do`/`while` or `goto` where every `for` rotates the loop (`func_001056D8`); `n` read before the call that uses it (`func_001BB648`).
- **What eighteen more drafts needed (2026-12-31):**
  - the draft's logic was the wrong way round and hid in a register or a `movz` (`func_002D0EF8`, `func_00478F50`): read the branch in the game, not in the draft;
  - a list whose links and head are pointers, with one link cleared as an integer: `*(s32 *)&node->next = 0` lets the head's address be made first (`func_0021CDC8`);
  - a pointer stored in a field declared `s32` moves the store after the loads of the next statements (`func_001F59F8`);
  - an array filled with integers, declared `void *[2]`, does not alias the `s32` field changed next (`func_00163BF0`);
  - a pointer read again after each `f32` store through it: the cells are a union (`func_001F87C8`);
  - `daddu $v0, $t5` before the epilogue: the function returns a 64-bit variable set from an `s32` local (`func_0052FBD8`);
  - `sd` of a call's result where the block declares the function `s32`: call it through its real type, `((s64 (*)(void))f)()`, with the element's address in a local (`func_00543C88`);
  - a byte global stored and then read again as the index (`func_0049C920`); `index++` in a statement of its own keeps the `addiu` before the shift (`func_00112F78`);
  - `||` with the inner `&&` for three tests with one result (`func_002EF320`); two `return` of the same constant, the `NULL` test first (`func_00130CE8`).
  Two more give most of a function but not all: a field declared `volatile` keeps two equal ends apart (`func_002C6518`), and two flags of different width keep two registers with 1 (`func_004D66D0`).
- **What twenty-three more drafts needed (2026-12-31, second batch):**
  - an `if` chain over constants that is a `switch`, with one case that gives the same as the default (`func_0039CE58`, `func_003D04E8`, `func_004BBCA0`); read each constant in the game, because m2c joins equal ends and mixes them up;
  - `if (!x) { continue; }` and early `return`s instead of nested `if`s (`func_001A3B40`, `func_004C5EA0`);
  - tables indexed as arrays of structures, `&table[i]`, not a pointer or an offset that moves (`func_0018B868`, `func_00375130`, `func_00480D40`); `index * size + (s32)table` when the operands of the `addu` are the other way round;
  - a global read again after a call: a second local, `u = currentview;`, before the store through the first (`func_001C3318`); a field in a local before a global is stored (`func_004A5BE8`);
  - the old value of a global in a local, the global changed, and the sum afterwards (`func_004CB5F8`);
  - `jal f; nop` at the end of both arms of an `if`: an inline function that calls `f` and returns a value nobody uses (`func_0043A998`, `func_0043A9D8`);
  - a store through a `volatile` stays before the next `jal` with a `nop` in its delay slot (`func_002C65F0`);
  - a `return;` on its own line stops the tail call, on the line of the call it does not (`func_00462760`);
  - stores in the order the game writes them, zeros and floats mixed (`func_0031DAE8`, `func_003FC888`): `draft_permute.py order` tries it.
- **What the two permuter runs of 2026-12-31 and 2027-01-01 needed (29 functions):**
  - early `return`s with one joined test, `if (!p || fabsf(p->x) < eps) { return 0.0f; }` (`func_0012F9C0`, `func_0039A8E0`, `func_002E99E8`);
  - a byte of a structure in an `s32` or `u32` local, not a `u8` one (`func_002E99E8`);
  - `return;` after the last call of a `void` function when the game does not make a tail call (`func_00381F68`: 33 words);
  - a value that is 0 in a first local and copied to the result after the early return (`func_0023F1A8`);
  - a draft that calls `f()` without arguments from its own first instructions passes its own: with `f(arg0)` and the same prototype in the callers, `func_001B14F0`, `func_00461950` and `func_00461A88` fit in their blocks;
  - twins share the fix: `func_00461A88` came out of the form of `func_00461950` at the first try.
- **Reading the nearest saved drafts beside the game (2027-01-01, 28 functions, nearly all in one to three rounds):** the random search had spent hours on them. Write the function again from the
  disassembly instead of repairing the draft:
  - a loop that moves a pointer, with `goto` or `while (1)`, is `for (i = 0; i < n; i++)` over `table[i]` (`func_003812B0`, `func_004ACC88`, `func_0027DC40`, `func_0029B138`, `func_00500D20`, `func_0024B558`, `func_0023FBB0`);
  - eight equal tests split by ranges are one `switch` with eight `case` labels (`func_003AF7F8`); blocks after the epilogue, each with a jump back, are the bodies of the cases (`func_0035ECB0`, `func_0021D428`);
  - consecutive stores of one value are a chain, and the last name of the chain is stored first (`func_004B1FE8`, `func_00154D20`, where `a4 = c8 = x` against `c8 = a4 = x` was the whole difference);
  - unaligned copies in a loop (`ldl`, `ldr`) are one assignment of a structure of words (`func_002218B8`, `func_0046B510`);
  - a parameter kept whole and shortened before each call (`sll`, `sra` late) is an `s32` with the cast in the call, `f((s16)arg0)` (`func_002C4080`);
  - a value loaded before a store to another object needs its own local declared first (`func_003B9700`);
  - **The permission test is an inline function** (`func_001D2AA8`, `func_0032E180`, `func_003C5988`): `static inline s32 allowed(u8 *p, s64 bit) { if ((data_00628E9D == 0xA && (S64(p, 0x10) & bit)) ||
    (data_00628E9D != 0xA && (S64(p, 0x18) & bit))) { return 1; } return 0; }`. It gives `li 1`, `move 0` and a second copy of the test after the end. A plain `(flags & bit) != 0` as the result gives `dsll32`,
    `dsra32`, which the game has for the bits above 32 (`bit(S64(p, 0x10), (s64)1 << 0x27)`, `func_003DEBF8`). 68 open drafts have it (the draft says `var_t3_2`).
- **Second batch read by hand (2027-01-01, 31 functions, from 49 drafts):**
  - double precision: the compiler calls `fptodp`, `dptofp`, `litodp`, `dptoli`, `dpadd`, `dpsub`, `dpmul`, `dpdiv`, `dpcmp`, now in `config/symbols.txt`; write `(s32)floor((double)x)` with `double floor(double);`
    (`func_0015F710`, `func_001759A8`, `colourHSVtoRGBf`, `func_00329EE8`, `func_003FE810`). No draft that used them could match before; about twenty are left;
  - `lwl`, `swl` and `lh` with the count read again after the store: `__builtin_memcpy` of 6 bytes (`func_004B8A70`);
  - `arg1 % 32` and `arg1 >> 5` worked out before the test are locals at the top (`func_0013BCE0`); `i <= n - 1`, not `i < n`, when the loop tests `n - 1 >= 0`;
  - three statements `if (a == -1) n++; else n += (x == a);` come from `n += a == -1 ? 1 : x == a` (`func_0049FCB0`);
  - a word read through a structure, `((struct { s32 at; } *)(p + 0x7C))->at`, changed 19 instructions of a `switch` (`func_001ACCD8`): the schedule of its jumps.
- **Third batch read by hand (2027-01-01, 21 functions):**
  - `MAX(r, MAX(g, b))` as a macro, `(a) > (b) ? (a) : (b)`, gives the nested tests with their copies after the end (`func_00279348`, RGB to HSL);
  - `x = c ? 1 : d ? 1 : 2` with one arm after the end is two whole stores, `if (c) { p->f = 1; } else { p->f = d ? 1 : 2; }` (`func_004D0F50`);
  - a field loaded with its offset from an address of three terms needs the address in a local, `u8 *e = (u8 *)(a * 0xC4 + b * 0x1C + (u32)&table); S32(e, 0xC)`; written in one the offset joins the table's address (`func_00144510`, `func_004ADF48`);
  - a key compared in a loop goes in a local, and then it is loaded before the other side (`func_00138998`, an insertion in a sorted list);
  - a field set from a call, `p->f = g();`, with `p` loaded before the call: `{ T *a = global; a->f = g(); }`, one block for each (`func_00152078`);
  - stores of two function pointers in the order of the source, not of the addresses (`func_00477678`).
- **Fourth batch read by hand (2027-01-01, 32 functions, from 82 drafts):**
  - a table walked by an index has its own pointer in the game and counts down: index the array in each expression, not a pointer set at the top of the loop (`func_004E0100`; `func_004F6350` went from 14.5 to 5.5);
  - `if (a) { f(); } else if ...` with the long arm after the end: the source tests the short arm first, `if (kind != 8) { propDelete(p); } else if (...)` (`func_001306E0`), and a global table read in a loop goes in a local before the loop (same function);
  - a global cursor: `p = cursor = head; while (p) { ...; p = cursor = *cursor; }` (`func_001306E0`);
  - operands of an `addu` the other way round: `(u8 *)(i * size + (s32)table)` (`func_004D7F70`), as in the second batch of 2026-12-31;
  - a parameter shortened at the top (`andi`) is a `u16` parameter (`func_004F3BC8`); a 255-byte copy, unaligned, is `__builtin_memcpy` of `0xFF`;
  - five pairs of coordinates on the stack are an array of structures, and the frame gives its length (`func_00495768`: five, not six);
  - a function that looks for a free place twice: two loops with `break` and a result that starts at `NULL` (`func_002C2780`);
  - a byte result made with `if (...) { on = 1; }` and one made with the condition itself differ; the game had the second (`func_00166A90`).
- **m2c's 64-bit constants are wrong C (2027-01-01):** `1 << 0x27` is an `int` and overflows, also `0x808B << 0x11`; write `(s64)1 << 0x27` (`func_002399C0`, `func_003DE640`, `func_00425350`). And its
  `M2C_COPY16(a, b)` compiles as a call, so those drafts never matched: the loop is one assignment of a structure of words of the size the end gives. `flag_forms.py` and `struct_copies.py` write both.
- **What the jumps of a draft were (2027-01-01):** a `goto` into another branch is an end the compiler joined (cross jumping), and a `goto` back is a loop with its test turned to the end. `goto_forms.py` writes them back; the
  steps that matter, in this order, also by hand:
  - copy the shared end to each jump, up to where the two ways meet again, and write `return X;` in place of `v = X; goto end;`. m2c can leave dead statements after a `goto`; the converter drops that tail only when it contains no label or switch arm that could still be entered;
  - `if (n > 0) { p = base; x = *p; do { p += 26; if (x == k) { v = 0; goto out; } i++; if (i >= n) { v = 1; goto out; } x = *p; } }` is `for (i = 0; i < n; i++) { if (base[i * 26] == k) { return 0; } } return 1;`:
    the test before the loop, the value loaded twice and the pointer are the compiler's (`func_001687B8`, `func_00487560`);
  - `if (!(a <= b) || (v += 1, *p = i, (v != n)))` is `if (a <= b) { v++; *p = i; if (v == n) { break; } }`. Keep `!(a <= b)` for floats: the contrary is another instruction.
- **Tidying a match of the search (2027-01-02):** most rewrite at once as plain C; what the others needed: a flag set before the test (`fresh = 1; if (...) { ...; fresh = 0; ... } return fresh;`, `func_001116D0`),
  the same test written out in both branches (`func_004611E0`), a value kept in a local before the sum (`at = i * 8`, `func_00383838`), a `f32` squared through the whole expression and not a local (`func_003DA888`).
  "Matches, but not with the rest of its block" can be a function that already has a name in `config/symbols.txt` (`ingamemenuEnd`): look the address up first.
- **Two more near drafts (2027-01-02):** `func_0018C5B8` checks a byte at `data_00646078 + index`; `u8` gives the game's `lbu`, not a word load. In `func_002C6C48`, the buffer base `data_008199C0` is declared `char`, but the adjacent `func_002C6B88` reads each entry's first field as `s32`; keep byte arithmetic for the `0x44` stride and cast only the value store to `s32 *`.
- **An unused callback argument can still affect the call (2027-01-02):** `func_00149860` matches with its incoming `s32` marked unused and the result of the old-style `func_003B0398()` call returned. The caller `func_0014A2D8` still differs in the schedule of its table loads and global stores.
- **Casts in a saved form can be noise of the search:** 1,362 of 6,906 saved forms had `(s8) arg0` and the like, which the draft did not have. Since 2027-01-01 the search tries a narrow type only
  when the function has the `andi` or the shifts that show it. Start from the draft (`draft_edits.py try --draft`), not from the saved form.
- **Two constants of a function can be swapped and still match** in `draft_edits.py` (`func_003030D8`: 0.6 and 0.25; `func_004B3AC0`: 0.1 and 6.0). Read their values in the game;
  `rebuild.py` finds the ones that slip by (`check_all.py` runs it).
- **Constants do not count in `verify.py`:** it checks the code, and an address in the function's own `.rodata` is left out. `rebuild.py` compares the data and says
  "uses data from its own object file that the game's copy doesn't confirm": the function is not done. In `func_00358048` the compiler sorts the blocks of a
  `switch` by their number of `case` labels, whatever the order in the source, and the game has them in another order.
