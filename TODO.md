# TODO

What to do next. The binary is described in `docs/BINARY.md`, the rules in `docs/STANDARDS.md`, the compiler
and matching patterns in `docs/MATCHING.md`, the setup in `docs/TOOLS.md`. The reference project is
`../whirl-tour-ps2-decomp` (also on GitHub): its `AGENTS.md`, `docs/TOOLS.md`, `docs/MATCHING.md`, `TODO.md` and
`rebuild/README.md` explain every tool this project is porting.

## Start here (updated 2027-01-02, for whoever takes over)

**State:** 11,440 functions, 29.284% of the EE code (game 26.774%, libraries 51.106%). The rebuild is byte-identical and the tests pass. Near drafts remain in item 1 and the seven-hour permuter run in item 4 is waiting for mains power. What the owner has decided is in "Open decisions" ("Decided").

**Before anything:** read `AGENTS.md` and `docs/STANDARDS.md`, then run `python3 tools/check_all.py` and `tools/py tools/test_tools.py` (they can run at the same time).
Both must end clean before you change anything.

**Do this next, in order:**

1. **Go on by hand with the game's nearest drafts.** It is what gives most now (`closest.py --saved 6 --show 40` lists the closest forty; before the two new matches, 347 drafts were open and 171 were within 4 instructions).
   - **One step away from recent tries (instructions/words that differ, size in bytes); the forms are saved, start from them:**
     - `func_0010CD90` (0.5/3, 168 B: `lw $t0` before `lw $a3`; an inline function around the call leaves 2 words),
     - `func_004D66D0` (0.5/2, 120 B: with `s64 a` and `s32 b`, only the order of the two zeros is left),
     - `func_001ADFA8` (0.5/4, 160 B: `$f0` and `$f1` of the last two coordinates; the sound in an inline function),
     - `func_00132338` (0.5/1, 184 B: the operands of one `addu` the other way round),
     - `func_0032E3A8` and `func_0032E428` (2.5/2, 128 B: the `lw` before the `li` it is compared with), `func_00462760` (2.5/2, 120 B: `sll` before the `sw`), `func_0033E350` (2.5/2, 296 B: `swc1` before the
       `addiu` of the next argument), `func_0043F9F8` (2.5, 120 B: the same with `lw`): one instruction one place late in each, as in `func_00305C78`; no order of the source gave it, look for one cause,
     - `func_0047C9E0` (2.5/2, 104 B: `i--` and `i++` stay apart in the loop, ours joins them), `func_003302F8` (2.5/6, 240 B: a copy of the pointer in the delay slot),
     - `func_001C0710` (2.5, 152 B), `func_002D0488` (2.5/2, 208 B: `case 1: v = 0;` is not left out), `func_004086E0` (3.5/7, 192 B), `func_00135480` (7.5/14, 176 B), `func_00248C28` (5.5/34, 152 B),
     - `func_002B4998` (0.5/12, 184 B), `func_00133098` (0.5/8, 192 B) and `func_00134BD0` (0.5/7, 128 B: a `switch` with `case 0x10`):
       only two registers swapped between two long-lived variables. Declaration order, inline functions and other uses of the pointers were tried,
     - `func_002C6518` (2.5/2, 216 B: with a `volatile` state, the last `sw` goes to the delay slot and the game leaves a `nop`),
     - `func_00305C78` (2.5/3, 88 B: `sb` one place late), `func_0039D5B0` (2.5/4, 168 B: `swc1` of 0.45 one place late; it calls `func_002760A0` with two arguments),
     - `func_0038B6C0` (5.5/22, 112 B: the game's loop counts up, ours is turned round; an unsigned counter stops it but gives `sltu`),
     - `func_002E3188` (5.5/14, 104 B), `func_002DE5A8` (9.5, 192 B), `func_002F24B0` (15.5/22, 280 B: the game does not make the last call a jump),
     - `func_004F5F40` (3.5/69, 576 B: `u8` flags in `0x006B4D80` and `0x006E6350`, `func_004F07C0()` before `func_00142338(i)`).
   - **Remaining from the 2026-12-30 list (words that differ, size in bytes):**
     - `func_0034CF20` (6, 1,056): false `(u8)`, `(u16)`, `(s8)` casts;
     - `func_00259D40` (5, 640): copies a string of two characters with its end (3 bytes at `0x0071AC48`);
     - `func_0028E4E0` (7, 656), `func_00141728` (4, 728), `func_002B5648` (8, 816), `func_002945A8` (8, 640).
   Then take new ones from `closest.py --saved 8 --show 40` (about 530 open drafts within 8 words).
2. **The functions that write four vertices at once** ("The open drafts in detail", item 4): `func_005E18C0` first, nobody has read it.
3. **Unlock more of the 251 remaining non-compiling drafts (`draft_lab.py errors`):** after the `block_externs` and `repair_drafts.py` fixes (328 -> 251), the next largest groups are `48 conflicting types` (against `block_externs`), `26 too few` / `13 too many arguments`, `25 invalid operands to binary -` / `11 +`, and `16 parse error before "UnkObj2AB2A0_sub"`.
4. **A permuter run of six hours, 2027-01-01 13:11, stopped by the owner after 5.6** (6 workers): `permute_session.py start --hours 6 --within 150 --max-size 8000 --per-func 12 45 -w 6 --seed 20270101 --on-mains`,
   3,107 drafts: 5 matches and 292 nearer. **Then the nearest by hand** (the owner's choice, 2027-01-01): 43 drafts read, 20 in `src/` and one more with a minute of search; `func_00234C60` (1,448 B) only needed its two constants.
   Near, with their best form kept: `func_004B8A10` (0.5/1: operands of one `addu`, as in `func_00109978`), `func_0018A7A0` (0.5/10), `func_002C2DA8` (1.5/14), `func_004D8B60` (1.5/4: `xori t6, t6, 0`),
   `func_001595D8` (2.5/13), `func_0032F7B8` (4.5/2), `func_0046EFF0` (3.5/5), `func_00166328` (4.5/5), `func_00449380` (5 words), `func_00138AF0` (4.5/6), `func_004C3D50` (4.5/8), `func_001B51C8` (8 words),
   `func_001E3458` (6.5/8), `func_002970F0` (3.5/10), `func_001CCB98` (8.5/9), `func_002541F0` (9 words), `func_005E1C48` (9.5/9), `func_001DFF18` (10 words), `func_002DE348` (16.5/12), `func_0024BA10` (4.5/17),
   `func_00141FF8` (10.5/7), `func_004F43F8` (7.5/43).
   **One hour of permuter, 2027-01-01 19:55** (the owner's choice): `--hours 1 --within 20 --max-size 6000 --per-func 20 60 -w 12 --seed 20270102 --on-mains`, 1,124 drafts, 10.2 million tries: 1 match (`func_00448C10`) and 15 nearer.
   Near the game the search is used up without new rules.
   **The jumps of m2c** (the owner's choice, the same evening): `goto_forms.py` writes them back as branches and loops (`docs/MATCHING.md`, "What the jumps of a draft were"): 14 matches, all in `src/`, and its nearest three forms of each
   draft are separate starting points of the search. It leaves a jump in about a quarter of the drafts that have one.
   **Two hours of permuter from those forms, 2027-01-01** (the owner's choice; `--within 120 --max-size 4000 --per-func 15 40 -w 12`, log `run_2027-01-01_2139.log`): 2,780 drafts, 13.4 M tries, 31 matches (6,528 B), 284 nearer: the best long run so far.
   All 31 are in `src/`, written again as plain C. 40 drafts are now within 6 words and 97 came 10 words or more nearer (the `better` lines of the log): the first to finish by hand. Next for the converter: the drafts where it still leaves a jump.
   **Follow-up, 2027-01-02:** two of those nearest drafts now match exactly: `func_0018C5B8` (the indexed state table is bytes) and `func_002C6C48` (the first field of each `0x44`-byte buffer entry is a word). `func_00149860` also matches after returning the old-style callee's result; its caller `func_0014A2D8` remains `NON_MATCHING` because of table-load/global-store scheduling. `func_0010CD90` remains a near miss; a volatile ordered-load form differs only in the base register of one load, so it was not added.
   **The goto converter's remaining tail, 2027-01-02:** when a jump has dead statements after it, the converter now drops that suffix only if it has no label or switch arm that could still be entered. This lets `func_003E4338` produce a form without `goto block_73`; the pre-change three-minute scan had one nearer form and no matches.
   **Seven hours of permuter, the owner's choice (2027-01-02):** `permute_session.py start --hours 7 --within 120 --max-size 4000 --per-func 15 40 -w 16 --on-mains`, log `run_2027-01-02_0205.log`. It is waiting for the charger; no tries have run yet. This supersedes the two-hour attempt, which was stopped before any tries.
   **The other 249 by hand, begun 2027-01-01** (the owner's choice): shortest first, 82 of 247 read, 32 in `src/` (`docs/MATCHING.md`, "Fourth batch read by hand"); three of them needed a minute of search.
   The list is the `better` lines of `permute_session/run_2027-01-01_1311.log` without a symbol, shortest first; the next is `func_0039E308`.
   Near, with their best form kept: `func_00329C20` (1 words), `func_004CF758` (0.5/1), `func_00290D40` (0.5/2), `func_00379018` (2.5/2), `func_001340E8` (3 words), `func_002AD998` (0.5/8), `func_003A8F50` (8 words), `func_005E25A8` (2.5/11), `func_002B4B90` (6.5/12), `func_00142DD8` (0.5/14), `func_0043F2E8` (16 words), `func_0051DBD0` (6.5/17), `func_002744D0` (2.5/18), `func_00456388` (18 words), `func_0010E760` (5.5/21), `func_00294408` (22 words), `func_004CD478` (2.5/24), `func_00133B48` (27 words), `func_0033D3A0` (28 words), `func_003066E0` (33 words), `func_004B88C0` (34 words), `func_002EA548` (40 words), `func_00108F10` (3.5/43), `func_004F4290` (44 words), `func_004F6350` (5.5/45), `func_00288FC0` (9.5/46), `func_00290130` (46 words), `func_0014B098` (62 words), `func_00464668` (4.5/65), `func_004B22B0` (11.5/82).
   **Before it, new starting points:** `flag_forms.py` and `struct_copies.py` brought 240 drafts nearer and matched 15; 6 seconds of search from their forms matched 16 more. `func_00111BF8` matches but clashes with
   its block (its prototype there has no parameters), and `func_0048C870` is one word away. Starting points give far more than hours: write more converters of this kind for what m2c leaves written out
   (1,829 open drafts have a `goto block_`, 869 a `goto loop_`).
   **The run before, three hours, 2026-12-31 21:33** (the owner's choice, 12 workers): `permute_session.py start --hours 3 --within 120 --max-size 6000 --per-func 12 40 -w 12 --seed 1234 --on-mains`,
   2,929 drafts, 16.5 million tries, with the separate pools of structures and four new rewrites: 10 matches and 1 more from `polish --near 12` (`func_00381F68`), all in `src/`, rewritten by hand (+3,012 B), and 332 drafts
   nearer (saved). `func_001AF8D8` started 60 words away. No more long runs without new rewrites: read the 332 nearer forms by hand first (`draft_edits.py read --saved`).
   **Reading them by hand, begun 2027-01-01** (the owner's choice, "segui con eso"): 59 functions in `src/` in two batches (28 and 31), rewritten from the game's code (`docs/MATCHING.md`, "Reading the nearest saved
   drafts" and "Second batch read by hand"). It gives more per hour than the search. The list is the `better` lines of `permute_session/run_2026-12-31_2133.log` without a symbol, shortest first; the next is `func_00110B68`.
   Near, with their best form kept: `func_00109978` (0.5/4), `func_003068E8` (0.5/5), `func_0016FA48` (0.5/2), `func_00283170` (2.5/4), `func_004F4EA0` (2.5/2), `func_00407498` (2.5/25), `func_004CFA78` (2.5/13),
   `func_0048DA88` (2.5/18), `func_004FC220` (2.5/10), `func_0053D2F0` (2.5/14), `func_002E8848` (3.5/19: two loops, one inside the other, with the same variable: mark the bug when it goes in), `func_0036E100` (3.5/19),
   `func_0036FC88` (4.5/20), `func_002E0168` (4.5/8), `func_003B9E10` (8 words), `func_001B0C88` (5.5/27), `func_004817F8` (5.5/15), `func_001088E0` (6.5/8), `func_001AE848` (7.5/15), `func_002C7610` (8.5/13).
   Read, still far: `func_00108D68`, `func_003303E8`, `func_004058D8`, `func_00318EE0`, `func_004C5D08`, `func_004F4158`, `func_003DA888`, `func_0056D478`, `func_0029EA48`.
   **Two veins found on the way:** the drafts that use `double` (`func_003176E8`, `func_00183430`, `func_0034A8E0` are the shortest left), and the 68 with the inline permission test (`func_003E20E0`, `func_003D4E18`, `func_0027F3C0`, `func_0041CF18`, `func_0041D088`, `func_0041F810`).
   **Half an hour before it** (`--within 20 --per-func 12 30 --seed 1233`, 5.2 million tries): 16 matches and 2 more from `polish`, all in `src/` as plain C (+2,772 B). Nearly all came in the first seconds and
   from the new rewrites of structure (`m_guard` above all): new rewrites give far more than longer runs, so add some before each run.
5. The speech codec, the network, Fesl and the names with one proof: items 1, 2, 3 and 5 of the next section.

**How one function goes in by hand:**

1. `tools/py tools/analysis/draft_edits.py read --saved 003A3210` prints the best form and what differs; `inspect_tu.py --func 003A3210 --dis`, the game's code.
   The saved form comes from a random search: use it to see what the function does, and write it again as plain C from the game's code.
2. Write the forms in a file outside the repository, as many as you like for each function, and try them all at once with `draft_edits.py try --draft FILE.py`:

   ```python
   EDITS = {0x00295648: [
       [('BEFORE', 'typedef struct ...;\n'),        # types and inline functions above it (optional)
        ('u16 arg0', 'u32 arg0'),                   # (old, new) also changes the signature (optional)
        ('BODY', '    statements;\n}\n')],          # the body, with its closing brace
   ]}
   ```

   `0:0.5/2` is form 0 with half an instruction and two words of difference; `0/0` matches. The matches go to `FILE_ok.py`.
3. `draft_lab.py try FILE_ok.py --apply` puts them in `src/` and `config/symbols.txt`. If it says "not with the rest of its block", a declaration clashes: adapt it and use `add_funcs.py`.
   Name types `UnkObj<addr>...` before applying, and run `drop_new_unused.py` after it.
4. `draft_edits.py keep --draft FILE.py` saves the best form of what does not match, for the permuter. Note here what was tried.
5. After a batch: `check_all.py` and the tests, `progress.py --write`, `coverage.py --map docs/MAP.md`, `original_bugs.py scan` and `write`, the "State" above; then ask the owner for
   the commit and the push. When they ask for a "barrido de nombres", it is a name sweep: `docs/BINARY.md`, "Sweep of 2026-12-30", with `ts2_calls.py`, `ts2_match.py gaps` and `name_proof.py`.

**What goes wrong most:**
- A form can score 0/0 with two float constants swapped. Read their values in the game; `check_all.py` finds the rest ("uses data from its own object file").
- A function goes in the block whose range of 0x4000 bytes holds its address.
- A command that takes over two minutes should be split and its parts run at the same time. `closest.py --saved` over every draft is one (two minutes): keep its output in a file.
- `verify.py` and `rebuild.py` write the same objects in `build/`: run `verify.py` first, then `rebuild.py`, `original_bugs.py check`, `inline_asm.py check`, `check_repo.py` and the tests at the same time (about 20 s in all). `progress.py --write` rebuilds too: never at the same time as `rebuild.py`.

Waiting for the owner's OK: deleting the types and `extern` of drafts that never went in (`Block_0010C000`, `00130000`, `00220000`, `00260000`,
`00284000`, `002A8000`, `002B4000`, `002C0000`) and five symbols without code. Scratch files left in `build/hand/` (ignored by git) can be deleted.

## The open drafts in detail (2026-12-30)

1. **The speech codec, `0x005B4FF8..0x005C55D8`, by hand.** 241 of its 274 functions match; 33 are left, and the drafts read well. Write the
   forms in a file and run `tools/py tools/analysis/hand_batch.py show FILE.py`, then `add` (`docs/TOOLS.md`); patterns in `docs/MATCHING.md`. Close:
   - `func_005BAB20` (2 of 124: `daddu $t0` and `lw $t2` swapped). Best form: size, start, shift and gain in one local structure; with separate
     scalars the stack slots of three addresses rotate (7 off): the addresses of `imag`, `shift` and `gain` should get their numbers in the order shift, gain,
     imag. Tried: every explicit pointer, other layouts of the buffers and other forms of the rest (some thousands of forms). It calls `func_005C14C8` with the `f32` between the fourth argument and the last;
   - `func_005C30B0` (12 of 62: the last comparison, > 40, keeps two `li 161`; each branch seems to give max(261 - 20k, 161), folded late: a loop over the 8 steps?);
   - `func_005BF990` (3 of 144): it matches but for `if (half * 2 != arg1 + 1)`, which has to be written `(arg1 = arg1 + 1) != half * 2`. With the
     plain test `half` prefers `$v1` too (`hand_batch.py regs`), so the pointer of the first loop avoids it and everything moves one register. The product
     should be a variable used in two blocks, or not prefer `$v1`. Some thousands of forms tried;
   - `func_005C2DE0` (73 of 130: the structure is right, only the registers of the pointers and the offset differ).
   Not tried: the big ones (`func_005C31A8`, `func_005B71B8`, `func_005BC648`, `func_005BBE68`, `func_005BB9B8`, `func_005B6D00`, `func_005BE0D0`...).
   Written in assembly by the look (`adda.s`, `madd.s`, VU registers): `func_005BE828`, `func_005BE848`, `func_005BE868`, `func_005BE970`, `func_005BA758`, `func_005BA418`, `func_005C4EF0`,
   `func_005B8458`, `func_005B8948`, `func_005B8B50`, `func_005B8C50`, `func_005B8F88`, `func_005B90E0`, `0x005B9238..0x005B9BF0` in part, `func_005B9C60`.
   The prototypes in `Block_005B8000.c` could be better: `func_005BB4A8` returns `f32`.
2. **Network again:** the rule for `div.s` (2026-12-29) also holds there and its drafts have not been swept with it. Of the near ones of Sony's libraries,
   still open: `func_005C8150`, `func_005C81B8`, `func_005C8220` (2 or 3 words: the second byte goes to another register; about 100 forms
   tried), `func_005C8060` (2: `sdr` in the delay slot), `func_005A2A70`, `func_00594D00`.
3. **Fesl and network by hand:** `func_00593280`, `func_005933A8`, `func_00590670`, `func_00590728`, `func_0059BB50`; open and close:
   `func_00561360` (4 of 78), `func_005653A0` (6 of 66), `func_0059C640` (5 of 32), `func_0059D470`.
4. **The game's drafts the permuter improved:** `closest.py --saved 6 --show 456` listed 456 drafts within 6 words (2026-12-30); 54 of them are in now
   (+6,896 B), nearly all written again as plain C (`docs/MATCHING.md`, "Drafts the random search left one or two instructions away"). Go on with the list:
   the ones at 1.5 and 2.5 instructions first, 40 at a time in a file of `draft_edits.py try --saved`. `cast_forms.py` has been run on all of them.
   Nearly all of the 456 have been looked at; about ten long ones (over 1,800 characters of C) have not. Close, by hand (instructions/words that differ):
   - 0.5: `func_001D6F48` (3), `func_0010CD90` (4: order of the arguments),
     `func_00163BF0` (5), `func_001503A0` (8), `func_00135A68` (10) and `func_002B4998` (12): registers;
   - `func_00205D90` (0.5/1) only with two copies of one pointer; `func_001129A8` (0.5/1) with a call without arguments, so one of its prototypes is wrong;
   - `func_004B13E8`;
   - 1.5: `func_002D0EF8` (`movn` for `movz`), `func_00240EE8`, `func_0039CE58`, `func_0039D5B0`,
     `func_00504000`, `func_00134BD0`, `func_001040C0`, `func_004D0370`, `func_001907C8`, `func_0033B230`, `func_00543C88`;
   - of the twelve that stored too early, seven are in now (2026-12-30). Left: `func_001ADFA8` (0.5/4: `$f0` and `$f1` swapped), `func_002DDBC0` (0.5/4 with
     `func_002CE698(arg0, 0)`: registers), `func_0033E350` (2.5/2), `func_002CD6F8` (2.5/4) and `func_0035EB78` (3.5/4);
   - `inline_forms.py` has tried the inline packet and sound on every draft that uses them, and the pair of tags is solved (`docs/MATCHING.md`, "The count is written last"):
     28 functions are in (2026-12-30). Nearest now: `func_002DE798` (0.5/3), `func_0032EE00` (0.5/6: floating registers), `func_002DDBC0` (0.5),
     `func_003F73D8` (3.5), `func_00425F08`, `func_00359B58`, `func_003DE068` (5.5), `func_002DF340` (6.5), `func_003FDC58` (9.5/10: order before the first call);
   - functions with vertices, by hand (2026-12-30): eighteen are in (`func_001FD9B0`, `func_00216018`, `func_00427E68`, `func_00428178`, `func_00428540`, `func_003F19B0`,
     `func_00416530`, `func_00464BA0`, `func_0035C828`, `func_004DED38`, `func_0040E550`, `func_00410408`,
     `func_00415460`, `func_004159D0`, `func_0021F110`, `func_00498D90`, `func_00341490`, `func_004DF2E0`). Open: `func_001F6550` (2.5/5: only `daddu $fp, $sp` two stores early in the prologue; the place of `i = 0`, the order of the first
     statements and the types of the trail were tried. It reads `mField174` of the trail before it tests the pointer: mark the bug when it goes in),
     `func_00220CB0` (6.5/16: `addiu $t4` early in the second pair of tags), `func_004288B8` (17.5/18: only the order of the block before the first call, where the game makes 0.0 first),
     `func_00428D80` (75.5 with 0.1, 0.85 and 0.15 as constants in the loop: same family, vectors of four floats on the stack).
     Integers as texture coordinates (`docs/MATCHING.md`) solved two; try them first in the other functions that write four vertices.
     Twelve open functions still write four vertices at once (`docs/MATCHING.md`, "Functions that draw a grid or a strip"). Next: `func_005E18C0` (34.5, unread),
     `func_00228F40` (29.5/78, saved: the game does not mix the test of 2.5 with what comes before; `while (1)` with `break` parts them, but 0.4 stays in `$t4`, not `$t5`) and
     `func_00123430` (7.5/13: the three stores of `side` come after the first sum; five ways to scale and five to add were tried);
   - `func_00358048`: the code matches with constants in the source, but not which constant each case returns (`docs/MATCHING.md`, "Constants do not count").
   **One hour of permuter** (the owner's choice, 2026-12-30): `permute_session.py start --hours 1 --within 24 --per-func 10 45 -w 12`, 1,353 drafts,
   5.8 million tries: 23 functions, all written again as plain C and in `src/`, and 35 drafts nearer (saved). It started from 215 forms written by hand
   that day (`draft_edits.py keep --saved`).
   **Thirty minutes more of permuter** (the owner's choice, 2026-12-30): `permute_session.py start --hours 0.5 --within 12 --per-func 20 60 -w 12 --seed 3012`,
   718 drafts, 3.4 million tries: 3 functions (`func_00107718`, `func_001BF550`, `func_0020DEC0`), in `src/` as plain C, and 14 drafts nearer (saved). It gives little now:
   add rewrites before the next run.
   **And thirty more** (the owner's choice, 2026-12-30): `--hours 0.5 --within 20 --per-func 14 60 -w 12 --seed 31`, 1,125 drafts, 4.2 million tries: 2 functions
   (`func_002781B0`, `func_00444E48`), in `src/` as plain C, and 16 drafts nearer (saved). No more runs without new rewrites.
   **Two hours** (the owner's choice, 2026-12-30), with three new rewrites (`mutations.py`: `m_tail`, `m_two_steps`, `m_whole_float`):
   `permute_session.py start --hours 2 --within 80 --max-size 6000 --per-func 12 45 -w 16 --seed 1230 --on-mains`, 2,611 drafts (started 18:19; 1,900 and 474 KB before `repair_drafts.py` and `draft_permute.py seed`; the owner asked for the wider range and all the power, 2026-12-30). In the earlier runs nearly all matches
   started within 12 words. Result: 2,507 drafts, 19.6 million tries, 21 functions, and 4 more from `polish --near 12`; all of them are in `src/` as plain C. 467 drafts are
   nearer (saved). Of the 21, 9 started more than 12 words away and 4 more than 24 (`func_001600F0`, `func_0033BC78`, `func_004B26A0`, `func_00531B00`): the wide limit was worth it. Left: 204 drafts that still
   have no first form (`repair_drafts.py` prints their errors).
   **Six hours (2026-12-31, 6 workers, `--within 0 --max-size 6000 --per-func 12 45 --seed 1231 --on-mains`):** 4,040 of 4,394 searched, 6.53 million tries: 2 matches (`func_00249080`, `func_004B1C40`), plus 1 from `polish --near 12` (`func_0052F498`), all 3 in `src/` (+1,440 B); 1,134 drafts nearer (saved). Afterwards `block_externs` and `repair_drafts.py` unlocked 45 non-compiling drafts (`draft_lab.errors` 328 -> 251; 29 new seeded forms), of which 2 more matched by hand (`func_0018A9E8`, `func_003882A0`, +720 B; close: `func_00131E58` 2.5/14, `func_0021CDC8` 1.5/6, `func_001F59F8` 9.5/11).
   **Three hours (2026-12-31, 6 workers, `--within 80 --max-size 6000 --per-func 12 45 --seed 1232 --on-mains`):** 2,603 searched, 9.23 million tries: 1 match (`func_00198550`, 120 B), plus 2 from `polish --near 12` (`animReset`, `guiFlashAlpha`, 248 B), all 3 in `src/` (+368 B); 2,232 drafts nearer (saved).
   **The nearest of those 467 by hand, and the new patterns as rewrites** (the owner's choice, 2026-12-30): 30 functions (5,608 B) are in, and `mutations.py` has
   `m_sum_in_steps`, `m_walk_in_test` and `m_limit` (pilot, 20 s each on 18 drafts the long run had already searched: 0 matches, 0 nearer). Left, best form kept: `func_004D67A8` (0.5/17: `count` and `i` swap registers),
   `func_00149208`, `func_004D4510` (3.5), `func_00236068`, `func_0019F120`, `func_00223D88`, `func_00306C88` (4.5), `func_004D5B50` (5.5), `func_00109108` (6.5),
   `func_00295648`, `func_001637F8` (7.5). Not tried: 12 of the nearest 60 ("Start here", step 1).
5. **Names with one proof only** (`docs/BINARY.md`, last paragraphs of "Second sweep of 2026-12-29" and "Sweep of 2026-12-30"): `obEnd`, `musicStopClose`,
   `controllerTick`, `loadingReset`, `bumpmapEnd`, `ambientlightPreload`, `csPreLoad`, `soundRestart`. The new names give more context to `ts2_calls.py votes` and `lay`.
6. **Readability:** `func_00124050`, `func_001B5230`, `func_001C9560`, `func_00250CA8`, `func_0033ED18`, `func_0047D9B0`, `func_004BE300` and
   `func_004DFE68` keep `tmp` or other marks of the search.

## Earlier start (2026-12-28)

State: 10,378 functions, 24.755% of the EE code, SHA-1 identical, nothing half done. First run `python3 tools/check_all.py` and
`tools/py tools/test_tools.py`; read `docs/MATCHING.md`, "Global objects" and "Exceptions". Then, in this order:

1. **More game C++** between the limits of `.ctors`: `0x0055C000..0x005701C8` is matched between 21% and 57% by block and still in C blocks
   (`func_0056C6B0`, `func_0056C7A0` and `func_0056CBE8` are done in `src/game/online/fesl_match.cpp`, and `MessengerCallback` in `src/game/online/messenger_callback.cpp`).
2. ~~The game's three functions of global objects that match but are written by hand (`func_00564088`, `func_005696D0`, `func_0056FB08`).~~ Done (`src/game/online/globals_00564088.cpp`, `src/game/online/globals_005696D0.cpp`, `src/game/online/fesl_lobby.cpp`).
3. Remaining Fesl classes split across `misc.cpp` and `service_destructors.cpp` (`misc_sweep.cpp` consolidated into `misc.cpp`; item 8, "Fesl", below).

Done earlier on 2026-12-28:
- All 14 Fesl global-object files (`src/fesl/globals_*.cpp`: `0x0058F5D8`, `0x00590340`, `0x00591AB0`, `0x00593170`, `0x005934F8`,
  `0x00594768`, `0x00597C08`, `0x0059B288`, `0x0059B348`, `0x0059B408`, `0x005A25A8`, `0x005A2B90`, `0x005A2F48`, `0x005ABD50`),
  removing the hand-written `_GLOBAL__I_` / `_GLOBAL__D_` stubs from `src/game/blocks/`.
- `MessengerCallback` (4,416 bytes, game C++ with exceptions) in `src/game/online/messenger_callback.cpp`.
- `func_0056C610`, `func_0056C6B0`, `func_0056C7A0` (452 bytes) and `func_0056CBE8` in `src/game/online/fesl_match.cpp`.
- `src/game/online/globals_0056DCB8.cpp` (`0x0056CEE0..0x0056DD68`): `func_0056CF10`, `func_0056D1F8`, `func_0056D7C8`, `func_0056D7F0`, `func_0056DA18`, `func_0056DB40`, `func_0056DBC0`, `func_0056DC08` (with `func_0056D478` under `NON_MATCHING`, 98/108 instructions match, 10 prologue scheduling diffs).
- `0x0056DD98..0x0056FB48`: matched `func_0056E260`, `func_0056F168`, `func_0056F460`, `func_0056F8C8`, `func_0056FA80` in `src/game/blocks/Block_0056C000.c` (1,356 bytes); `func_0056DDD8` (277/289 words, 12 `ld`/`lw`/`lwc1` scheduling diffs) in `Block_0056C000.c` and `func_0056ECF8` (243/262 insns, switch 100%, loop strength-reduction + `CARS`/`CATS`/`TEAMS` branch diffs) in `src/game/online/fesl_lobby.cpp` under `#ifdef NON_MATCHING`.
- `src/game/online/fesl_patch.cpp` (`0x0056FB48..0x005701C8`): matched `func_0056FC68` (288 B), `func_0056FD88` (128 B), `func_0056FE08` (172 B), `func_0056FFF8` (108 B); `func_0056FB78` (57/59 insns, 1 swapped pair) and `func_0056FEB8` (77/79 insns, 1 swapped `lui` pair) under `#ifdef NON_MATCHING`.
- Replaced the three hand-written global-object stubs (`func_00564088`, `func_005696D0`, `func_0056FB08` and their `_GLOBAL__I_` callers) with real C++ globals in `src/game/online/globals_00564088.cpp`, `src/game/online/globals_005696D0.cpp`, and `src/game/online/fesl_lobby.cpp`.
- `src/game/online/globals_0056C440.cpp`: matched `func_0056BD78` (124 B, with inline `LobbyRef::GetLobbyId()` in `include/fesl/gamebrowser.h`) and `func_0056BE98` (60 B); drafts for `func_0056BF00`, `func_0056C0D0`, `func_0056C140` under `#ifdef NON_MATCHING`.
- `TransactorImpl` getters/setter and `NameValuePair` moved to `transactor.cpp` and `misc.cpp` (eliminating all `UnkObj` in `misc.cpp`
  and dropping `NameValuePair` from `misc_sweep.cpp`), and `game_browser.cpp` / `game_browser_extra.cpp` consolidated into
  `gamebrowser*.cpp`.
- Both `NON_MATCHING` functions of Fesl (`ClubMemberListItem::Init` and `TransactorImpl::func_00599940`) now match, and
  `record*.cpp`, `game_browser_sweep.cpp`, `blob*.cpp`, `club*.cpp`, `ranking*.cpp`, `account*.cpp`, `player_sweep.cpp`,
  `connect_sweep.cpp`, `service_sweep.cpp`, `misc_2.cpp` and `misc_4.cpp` are consolidated into `record.cpp`, `gamebrowser.cpp`,
  `blob.cpp`, `club.cpp`, `ranking.cpp`, `account.cpp`, `player.cpp`, `connect.cpp`, `service.cpp`, `misc.cpp`, `naming.cpp`
  and `demangler.cpp`.

How the last hard ones came out (`FeslPacketSenderImpl::Idle`, 1,848 bytes): get the length right first, then mark alternatives in a
copy of the file and let `source_combos.py` try them, a few groups at a time; what decided was the order of the cases, which variables the cases
share, and an `enum` field.

The owner approves each commit and each push, and gets the reports in Spanish.

## Earlier start (left off 2026-12-21)

The conversion batch is in, as C (`src/game/blocks/Block_*.c`, 2,352 functions; snapshot below), and
`tools/check_all.py` passes with the compiled code linked into the rebuild. To pick up:

1. Check the machine: `python3 tools/check_all.py` (verify, rebuild with the compiled code, check_repo) and
   `tools/py tools/test_tools.py`. The sweep results stay in `$TSFP_SWEEP` (`results.tsv`, `drafts/`,
   `draft_to_c.json` of the last batch); `m2c_sweep.py report --region all` shows what is left once
   `build/matched.txt` is current (a full `verify.py` writes it).
2. Next step: the two tools are ported and checked. `synth_struct_batch.py emit --apply` has applied 4 functions
   (commit `8e49674`), 23 (`1790051`), 9 (`fe4f208`), 39 (`71fdc90`) and 25 (`9aeb646`): the element
   fold now takes any expression before a top-level comma, so loads through a pointer (`*(s32 *)(EXPR)`, the m2c
   `M2C_FIELD(*temp_v0, ...)` form) fold too. On 2026-12-22 it also ran over the drafts
   that do not match as m2c wrote them (`--status regs`, `--status diff`), over those that need no struct, and over
   1,121 functions the sweep had merged with the one before (a function can end in a branch back to its epilogue or in
   a tail call; `inspect_tu.parse_func_boundaries` now finds the next one when it opens a stack frame).
   Rewrites guided by the difference (`near` and `emit`, `docs/MATCHING.md`) came last. `check_all.py` 8,153 match,
   SHA identical. Next:
   - **Done 2026-12-22, the two steps the owner chose:** everything under `NON_MATCHING` matches (11 functions, with
     `gameConvertRankToString` and `func_003889E8`; the forms are in `docs/MATCHING.md`), and the game was swept again
     with `-g` (the libraries too, the same day).
     The converter then took most of the new ones; it had been skipping, without a word, drafts that needed a `return;`
     and no struct, functions already in `config/symbols.txt` because something calls them, and callees declared with
     another return type in the block.
   - **Medium functions, 250 to 1,000 bytes** (approved 2026-12-23): 2,645 open, 1.3 MB. In a sample of 873 drafts half differ
     from the game in 29 instructions or more and 52 in 4 or fewer. `goto` weighs (33% of the instructions differ with it, 23%
     without) but is not the main cause, and no single cause stands out. Solving the closest by hand shows which rules are missing:
     the first seven gave `index_loops.py`, and the next groups (20 more by hand) the rules of `game_idioms.py`, zeros that are
     `0.0f`, addresses written as numbers and loops that count down (`docs/MATCHING.md`). Open after some tries: `func_003B8788`,
     `func_004E2B60`, `func_0016AFE0`, `camSetPerspectiveMatrix`, `func_00340280`, `func_003BA710`, `func_00469680`, `func_004E3D90`, `func_00374640`,
     `func_00480590`, `func_004B5AA0`, `func_0028AA10`, `func_002BE650`, `func_00514DD0`, `func_00512640`, `func_002DDBC0`,
     `func_004A3D60`, `func_00504190`, `func_002CB390`, `func_00176A78`; `func_001C7C68` is solved but clashes with its block.
     The converter dropped `data_X = arg0;` until 2026-12-23: check with `draft_losses.py` after each change. Reordering statements (approved the same day) gave 3 matches in 508 and is closed.
   - **Typing the shared globals** (the owner's choice, 2026-12-22): done `currentview`, `currentwindow`, `data_006C3E60`,
     `data_006B0A20`, `data_0066B914` (`include/game/unk_0066B914.h`, 136 files updated on 2026-12-27) and `data_0083138C`
     (`include/game/unk_0083138C.h`, 3 files updated on 2026-12-27) (`docs/BINARY.md`, "Shared globals with a known type"). `data_0076E90C` (125) was
     tried: it is a DMA chain, but no one type fits and only 2 functions came out (`docs/MATCHING.md`, "Packets of the DMA chain";
     start again from `func_00123FA8`).
   - **Objects on the stack** (2026-12-22, `docs/MATCHING.md`, "Objects at the bottom of the stack"): m2c lost their first fields.
     Fixed in `m2c_ee.py`, 2,813 drafts swept again, 118 functions so far. 1,304 drafts have such an object: 52 are within 10
     words and 167 within 30, and 276 do not compile. Arrays on the stack and small
     objects are handled since then, and 164 of the 1,739 open drafts that use the stack do not compile: arguments too many (37) or
     too few (36) for the callee, results of `void` functions (25), `M2C_BITWISE` of an expression.
   - **Permuter** (the owner's choice, 2026-12-22): `draft_permute.py` over the 712 drafts with a score of 0.95 or more, 20 s each (22
     minutes): 77 matches, 70 added, 6 clash with their block; 31 more are 1 or 2 words away. A second run with `--near 24`, stopped by the owner
     after 28 minutes: about 700 searched, 68 matches; the same command goes on with the ones not searched. Run it again after each change of the
     converter, with other seeds or more time, and then for scores of 0.90.
   - **Near matches by cause** (2026-12-22): 234 of the 578 drafts the permuter had left within 6 words were false, cut down to a
     few instructions of which only those were compared; its score now counts the missing words. Grouping the real ones by
     the difference gave three rules (`docs/MATCHING.md`, "Sums in bytes and forwarded arguments") and 123 functions with the
     permuter's next run. The groups of
     2026-12-23 (`near_causes.py`) gave narrow loads, narrow locals and calls through a pointer that return a value;
     `draft_permute.py polish` applies all the converter's rules to the best forms saved, and added 68 functions in one run of
     minutes: run it after every new rule. Six of the functions that clashed with their block went in once their callers forwarded
     the parameters they left out (`completed_calls`). The queue of `--near 24` is done: next, start the search from the saved
     form, other seeds and `--near 60`. Causes not solved: the order of stores and of argument setup, addresses written as numbers,
     and `lui` against a register copy before a loop.
   - **Drafts that do not compile** (2026-12-23): from 549 to 126 (`draft_lab.py errors`), and 48 functions in the pass after it. Left:
     `M2C_BITWISE` of an expression (29), stack variables without a declaration (19), subtraction of pointers of two types (12).
     Thirteen functions match alone and clash with their block.
   - **Families** (2026-12-22): 101 groups of game functions with the same opcodes and none matched when counted (268
     functions, 45 KB); the largest, in the menus, were objects on the stack.
   - **Vertices** (`data_00672E20` to `data_00672E30`, 2026-12-22): the inline functions of the source are known and are in
     `include/game/vertex.h` (`docs/MATCHING.md`, "Vertices written through inline functions"). Match: `func_002E1018`,
     `func_00243D20`, `func_004649C0`, `func_002E10E0`. 82 drafts left, most of them with the test for 0x48 vertices; they are medium and large, so write them by hand with
     those functions. Tried and open, for reasons other than the vertices: `func_003F1838` (7 words) and `func_003483B0` (46 of 328), under `NON_MATCHING`;
     `func_00123430` (vectors on the stack).
   - **Five hours of permuter with new rewrites** (the owner's choice, 2026-12-28; `docs/MATCHING.md`, "Rewrites that brought the permuter
     back"): `permute_session.py start --hours 5 -w 7 --on-mains`, beside Whirl Tour's night run. The trial before it, 261 drafts for 4
     seconds each, gave 34 matches, 33 of which fit in their blocks. **Result:** 2,711 drafts, 26.2 million tries, 132 matches, 131 added;
     then `vector_inits.py drafts` 4, `polish --near 8` 11 and `closest.py --saved 8 --climb` 3: 149 functions in all. Not solved:
     `func_005623B8` (matched by hand on 2026-12-29, in `src/game/online/fesl_clan.cpp`) and `func_00375AC8` (clashes with its block). The tidied bodies still have `tmp` names,
     most of them a pointer to a global. Next: the 1,894 drafts farther than 60 words or never searched, and new causes for the near ones.
   - **Sweep again with the new names** (the owner's choice, 2026-12-29): the 342 open drafts that used the old names were redone and none
     came closer: names alone bring no match. The converter gave 3 library functions and nothing in the 3,960 game drafts up to 1,300 bytes;
     `closest.py --saved 8 --climb 120` gave 8 game functions (5,080 B): run it after each search. `polish` gives only `func_00375AC8`,
     which clashes with its block. `closest.py --climb` over every draft of 64 to 700 bytes, 5 minutes for each
     size, gave 1 more (`func_0035B498`) and brought 467 closer: this way is used up until there are new rules. Next (approved the same day): the
     permuter for two hours from the forms it kept, 8 workers. Nearest: `func_00183EE0`, `func_001D4C98`, `func_00435650`, `func_0029E620`, `func_002C7BF8`, `func_0053C108`, `func_002577E8`.
   - **Online and Fesl by hand** (the owner's choice, 2026-12-29, while the permuter runs): in `src/game/online/fesl_callbacks.cpp`,
     `src/fesl/util.cpp`, `servicehub.cpp`, `blobservice.cpp`, `ranking_readers.cpp`, `attribute_readers.cpp`, `semaphore.cpp`,
     `feedback_reputation.cpp` and the blocks (`docs/MATCHING.md`, "Fesl and its callbacks"). Open: `func_00561360` (4 of 78 words, the
     place of one store), `func_005653A0` (6 of 66, prologue). Next: `func_00593280` and `func_005933A8` (flags through `$gp`, which
     `rebuild.py` cannot place yet), `func_00594D00`, `func_00590670` and its copy, `func_0059BB50`, `func_005A2A70`.
   - **The network library is 2.95.3-136, not 2.9** (found 2026-12-29, `docs/MATCHING.md`, "Four stretches with SN Systems 2.95.3-136"):
     its drafts were swept again and the converter ran on them. 25 more by hand the same day, ten of them with variables through `$gp`.
     Then its assembler (loops filled up to 6 instructions, `docs/MATCHING.md`), which opened 25 functions, and 8 more by hand.
     Next: the permuter again over these stretches (the runs of 2026-12-29 used the other assembler), and by hand (`docs/MATCHING.md` lists the close ones), from `0x0059C1B0..0x005A23D8` and `0x005ABF58..0x005AEAE8`.
   - **First permuter run over the libraries** (2026-12-29): `draft_permute.py` only ever loaded the game's drafts; with `--region libraries`,
     585 drafts for 25 minutes gave 31 functions (+2,892 B), all written again as plain C where the search had left marks. The second
     run, 40 minutes, gave 4 more and `polish` 3; then 53 of the nearest by hand with `hand_batch.py` (`docs/MATCHING.md`, "What the
     permuter left within 6 words"). Third run on the same day, with the network library's assembler corrected, stopped in its second round: no match, 52 drafts closer (saved).
     Still near: `func_0057E9E0`, `func_00582FE8`, `func_00574F20`, `func_00576A10`, `func_0057CE48`, `func_005C6188`, `func_005761E0`,
     `func_00583D58`, `func_005CB2E8`.
   - **Permuter session of 2026-12-29** (2 hours, 8 workers, 2,349 drafts, 16 million tries): 9 functions, and 1 more from `polish`
     (`func_001AF710`), all but `func_004DFE68` written again without the marks of the search. `func_00375AC8` matches alone but not with
     the rest of its block. 1,950 drafts have a closer form saved, not yet tried with `closest.py --saved`.
   - **Name sweep** (asked for by the owner, 2026-12-22, twice on 2026-12-23, twice on 2026-12-24, on 2026-12-26, twice on 2026-12-28 and twice on 2026-12-29): 43 functions named from TS2, then 172, 46, 48, 34 and 25 more
     (`docs/BINARY.md`, "Functions named from *TimeSplitters 2*"), 11 more globals on 2026-12-26, and 6 kernel calls; on 2026-12-28, 154 in the
     libraries (`docs/BINARY.md`, "Library functions named from *TimeSplitters 2*") and none in the game. The second sweep of that day, after the permuter run: 31 functions
     and 22 variables, and `max_props` corrected. On 2026-12-29, 41 more functions (level life cycle, `window.c`), and in a second sweep 59 of the game and 6 of the kernel library. Also likely: the `screen_*` variables of `windowRestart` (`0x0061ECDC` to `0x0061ED00`), whose order is not proved. Next: eight likely ones listed there, the
     gaps with the same number of functions on both sides (`ts2_match.py gaps`), and TS2's names for the fields and globals that the
     functions now named use, each checked in our code.
   - **Medium functions by hand** (the owner's choice, 2026-12-22): `draft_lab.py rank` lists them. Closest and still open:
     `camResetFlyData`, `func_00535598`, `func_00569940` and `func_003584E8` (2 words), `func_001A3C50`, `func_004A74C0` and
     `func_004B9458` (5), `func_001501A0` (6), `func_001503A0` (8), `func_004D4510` (9). `func_00159A60` and `func_0044BA78`
     match alone but clash with their block.
     2026-12-23: 14 more by hand; `func_004D4B20` matches alone but clashes with its block. Still open, at half an instruction (registers): `chrResetGunsAndAmmo`, `func_0049C860`,
     `func_004A0100`, `func_004B3AC0`, `func_004DB470`; at one or two: `func_0028C168` and `func_0028C3D8` (the same function twice),
     `func_004E88B0`.
     2026-12-23, second group: 19 more by hand. New at half an instruction: `func_00434708`, `func_004B5BF8`, `func_004C2AC8`,
     `func_001D8D68`, `func_003723F0`, `func_0033DFB8`, `func_004D22D8`, `func_00530BF0`, `func_0048E238`,
     `func_0047D518`, `func_002B4420` (`closest.py --climb` finds others).
     **Stack frames of another size** (2026-12-23): some 800 open drafts have a smaller frame than the game's and 500 a bigger one.
     `vector_forms.py` covers 468; `frame_forms.py` and `return_forms.py` the defaults, the returns and the bytes copied with `memcpy`;
     `argument_forms.py` the arguments m2c drops when the rest go on the stack. Missing: `func_002EEC40` and `func_002D8AE8` (the
     same, with arguments moved between registers), and matrices with a vector (`func_003729B0`). Close after the rules:
     `func_0048E238` (the order of one `addu`), `func_0034AF48` and `func_00364460`
     (twins, one `lwc1`), `func_004B3AC0`, `func_003800B8`,
     `func_004BFEC8`, `func_00197E78`, `func_001F70A8`, `func_003FE548`, `func_0029BD80`, `func_003964D0`, `func_00425F08`,
     `func_004F7E18`, `func_00159D68`. A full pass of converter and permuter after all these rules gave 2 functions: only a new
     cause makes another one worth its 20 minutes.
     2026-12-23: the new cause was the **type of a load** (`type_forms.py`), with `movz`/`movn` and results nobody takes; a cast on
     the call (`argument_forms.returned`) placed the functions that clashed with their block for that. Large ones match when written
     again with the structs they walk (`func_005163D8`, 768 bytes, at once). 2026-12-24: 16 functions of the menu
     (0x00510000..0x00517FFF) written again with its structs. Open there, in this order: `func_00513B10` (1,024 bytes: 22 words,
     `$s0` and `$s1` swapped between the counter and the width or height), `func_005174F0` (which variables hold the
     sizes), `func_00517900` (an `addu` and two loads), `func_00512160` (the place of `mField1C`), `func_00512640`, `func_00512540`
     and `func_00517FD8` (order), `func_00516AB8` (two stores), `func_00515528` (four counters for one array), `func_00511908`,
     `func_00512790` (m2c drops the sine), `func_00515760`, `func_005172A8`. Read but not written: `func_00516F20`. Not looked at: `func_00510630`, `func_00510C00`,
     `func_00512CF0`. 2026-12-24, second batch: 50 functions, about 45 of them
     drafts with commas in a condition (`docs/MATCHING.md`). Of that group, next: `func_004AACB0`, `func_002C0878` and
     `func_004D9490` (one word each), `func_0012F928`, `func_002E87A0`, `func_0028BF58`, `func_003B5670` (1.5),
     `func_00501598`, `func_001B9098`, `func_001A1EA0`, `func_004B4240`, `func_002F6BF8` and `func_003ADDE0` (the game sets the
     answer to 0 again in every test), and about 50 drafts over 264 bytes nobody has read. Then the module 0x00460000 (the
     controls menu; its functions share the settings of each player, `data_00643678`, 0x1E8 bytes for each `data_00643670`): 2026-12-24,
     29 functions written again as plain C with `draft_edits.py`, from `func_00462128` (1,592 bytes) and `func_0046BD88` (1,464) down.
     One step away there: `ingamemenuGfxPlayerBefore` (`$f23` and `$f24` swapped between the two factors that start at 1.0), `func_004667A8` (the
     store of `data_006B6BB8` comes one instruction earlier), `func_004628E8` and `func_00462AB0` (the two colours in `$s1` and `$s2`
     swapped). Not finished: `func_00462C70`, `func_004676D0`, `ingamemenuRestart`, `func_0046C7D0`, `func_0046D8C8`,
     `func_0046A880`, `func_004664A0`, `func_00464668`, `func_00460A38`, and outside it `func_002515D0`. Close elsewhere: `func_0026D830` (944 bytes, 4.5), `func_00142930` (2.5), `func_002047C8` (two registers swapped), `func_0029A930` (the
     order of two stores), `func_00306518`, `func_0032E360`, `func_004B1F90`, `func_0015BC68`, `inventoryFreeItem`, `func_003D69A8`,
     `func_0049FF68`, `func_002BE650`, `func_001805D8`, `func_00397270`, `func_002E87A0`,
     `func_004D30D8`, `func_004D2CC8`, `func_003D4048`, `func_002ADFC8`, `func_0010F168`, `func_00540250`, `func_0019F120`,
     `func_002F18E0`, `func_004AD870`, `func_0053C108`. Small ones at half an instruction usually match when written again as plain C.
   - **What the two six-hour runs taught** (the owner's choice, 2026-12-25): 1,157 and 765 functions gave 22 and 17 matches. Of the 39, 30
     came within 5,000 tries (about 20 s); the second run spent 115 s on each, two thirds of it on functions the first had already
     searched, and began again from the same form. The drafts that began 40 to 80 words apart gave the best rate (5 of 57), and 3,100
     had never been searched. Now it works in rounds (15, 45, 120 s) over every draft within 120 words, goes on from its best form, leaves out
     the exhausted ones, and has two rewrites more: a statement into or out of both branches, and nested conditions. Third run started on
     2026-12-25 at 04:46 (`--near 120 --max-size 800 --seed 3`, 3,544 drafts, 4 workers).
     It ended with 35 matches (9,288 bytes) in 2,988 functions: 33 in the round of 15 s, 2 in the round of 45 s, which got through 962 of
     its 2,572; the third never began. Next time: several short passes with other seeds instead of longer ones. 34 are in and most were
     cleaned by hand. Match, but not yet as the original must have been: `func_00448188`
     (`list` starts from a variable with no value) and `func_004A1810` (`shown` starts from the wrong argument).
     Fourth run (2026-12-25, 8 s per draft and round, 6 h, 4 threads): 2,545 drafts, 16.6 million tries, 7 matches, 6 of them new (1,376
     bytes). Short passes over everything give no more than long ones: the pool within reach is spent until the drafts improve (new
     rules, types, families), so run it again only after a batch of those. `func_004FEE20` and `func_004D5C30` match but keep
     leftovers of the search (an unset variable; an `s16 *` read at 0xC).
   - **Six hours of permuter** (the owner's choice, 2026-12-24): `draft_permute.py run --near 24 --again --per-func 65 -w 4` searched 1,157
     drafts in 5 hours (16.5 million tries). 21 matched and `func_004345D0` came from the trial before it: 22 functions, 3,780 bytes; 662 more
     got closer. No match needed more than about 10,500 tries (some 25 s), so a later run gains nothing from more time for each function:
     better another seed, or more drafts. 174 drafts are now at 3 words or less, the next ones to finish by hand.
     The same day, from those saved forms: `polish` closed 5, `closest.py --saved N --climb` (with the new `step_forms.py`) 32 more, and 14
     written again by hand as plain C, most at the first try. Run both after every permuter run. Still one step away:
     `func_002E87A0`, `func_0036E100`, `func_00410858`, `func_002BF6B8`, `func_0016AFE0`, `func_0048C728`,
     `func_00310520`, `func_00358048`, `func_002E5160`, `func_004D3878`, `func_004B1F90`, `func_003D69A8`. Clashes with its block:
     `func_002C5D18`.
     Later that day 13 more: 7 by the search with two new rules of `step_forms.py` (neighbours, pointers_in), 6 by hand.
     Now at 0.5 to 1.5: `func_004A21E8` (1,536 bytes: 0x43 goes in `$s1` in the first test), `func_0046C7D0` (`$s0` for `$s1`),
     `func_0046D8C8` (4.5: the 0.0 of the call with 0x1743), `func_002ADFC8` (order of one sum), `func_0016C238` (the count in `$v0`),
     `func_0016C920` and `func_0016C758` (the parameters copied before the loop, as an inline function would; one tried, the compiler
     did not inline it), `func_002BE650`, `func_00165798`, `func_002C9B50`, `func_002C65F0`, `func_001A6ED8`, `func_0016CD30`.
     Of the module 0x00460000, `ingamemenuRestart` (23.5) is still far.
   - **Drafts nobody could use, and the weather module** (the owner's choice, 2026-12-24, both at once). The unmatched code of the game without a
     draft that loads went from 872 KB to 396 KB: labels outside their switch, two prototypes for one function, calls through an address
     (`m2c_sweep.py`), and structures read through the fifth parameter on, through stack variables, or that overlap (`synth_struct_batch.py`: 322
     drafts skipped, now 36). 10 of them matched in the search. Left: 113 that do not compile (176 KB), 132 where m2c fails (89 KB) and 40 with
     vector instructions (33 KB); of the 168 that compile and do not load, nobody has looked at why. The recovered ones over 2,500 bytes were not searched.
     99 functions (59 KB) could never match because the boundary finder cut them in two: the last cases of a switch come after the `jr $ra`.
     `inspect_tu.py` joins them now (a branch back over a start that nothing calls or names). 80 of the 168 that compile and do not load
     (72 KB) are skipped by the converter; the 47 with an odd size were the rest after tail calls, joined too
     (9 functions). `closest.py --climb` now keeps what it brings closer: about 1,450 forms on 2026-12-24. Write the ones within 3 instructions as
     plain C (list: `closest.py --climb` prints them as "near"). `draft_permute.py` starts from them now: 157 of them, five minutes, 6 match and 55
     closer, so a long run at night is worth it. Third batch of the day, 41 functions: 33 by hand and 8 of the permuter. Open there with what
     differs: `func_002AB638` (0.5: order of the stores), `func_004D9F00`, `func_00139D88`, `func_004BB480`, `func_00141728` (0.5: registers), `func_002493D0` (0.5), `func_004A1810` (6.5), `func_002C9B50`,
     `func_0019CCB0`, `func_00191B08` (0.5: registers), `func_002C2DA8` (1.5: a `nop` after the tail call), `func_001506A0` (1.5: the
     first item is tested twice), `func_00203728` (1.5: a clamp), `func_00392438` (2.5: `xori` before a `movz`), `func_00273A30` (2.5), `func_0016F3D8`
     (3.5: a pointer advanced before the call), `func_002D0710`, `func_00242888` (5.5), `func_00451F38` (8.5: one `ori` early), `func_001EC548` (10.5),
     `func_0056E5F0`, `func_002F6D48`, `func_002A6170` (1.5 to 2.5), `func_0039E308`, `func_003B9AA0`, `func_001FA950` (4.5), `func_0024F350` (0.5: the operands of the last `|`), `func_00516AB8` (0.5:
     two stores crossed), `func_003E7878` (2.5: `case 3` and the end of `case 4` share a loop), `func_0034AF48` and its twin `func_00364460` (2.5: the
     load of `data_00669380`), `func_0026D830` (4.5: the order it saves its arguments in), `func_0014A628` (matches alone; its block declares `func_005DA340` as void, and it returns a value), `func_00410858` (0.5: `inRow = row` in the start values), `func_00159D68` (0.5: order of the stores), `func_001805D8` (0.5: registers),
     `func_002C65F0` (2.5: a store too early), `func_005654A8` (1.5: `beqzl`), `func_004D30D8`, `func_003D4048`, `func_004AC288` (0.5: one `addu` with
     its operands crossed), `func_002B0628` (1.5: `beqz` against `beql`), `func_00135A68` (0.5: registers), `func_002BF7E8` (0.5: a pointer that starts
     4 bytes in while the counter goes down), `func_0016B310` (15.5: the loads of the window's edges before the end of the loop), `func_002275D0`,
     `func_002E9D20`, `func_00142930` (1.5 each: one more copy of a parameter), `func_001ACFD0`, `func_004BA918`, `func_002C9B50`, `func_002E1930`.
     **Families of nearly equal functions** (`family_forms.py find`, started on 2026-12-24): 139 groups, 105 KB; solve one and carry it to its sisters. Near forms are kept: `func_00542208`, `func_00544210`, `func_00544590` (under `#ifdef NON_MATCHING` in `Block_00540000.c`/`Block_00544000.c`: `$s3-$s5` assignment and `lw $t7, 0x194` vs `mul.s $f21` scheduling), `func_00161DD0` and its 3 sisters (0.5: which register keeps each corner), `func_002D9600`, `func_002D9820` (0.5: order of the `or` in the colour), `func_00180418` with `func_001804A8`, `func_00180548` (0.5: `size` in `$a0` before `$s0`), `func_001622A8` ×3, `func_00104668`, `func_001047C0` (0.5), `func_00138D18` ×4, `func_004405C8` ×3, `func_00163738` ×5. `func_003CF5E8` and `func_003CF750` match alone but not inside their block. Near since 2026-12-25, second batch: `func_00267F60` (0.5: operand order of the address in the second loop), `func_00264EB8` (5 words), `func_0025CFB8` (3.5: the last limit to 0..1; sister of `func_0025D428`, which matches), `func_0026DF68` (16 words: order of the colour parts before the sine), `func_0026CEC0` (21.5: float registers of the cross), `func_00264B48`, `func_00250898`, `func_0024EBF8`, `func_00259178`. First batch: `func_00250CA8` (0.5: order of two arguments in three calls of the second round), `func_002498A8` (0.5: `$s6` and `$s7` swapped), `func_00273A30`, `func_00184740` (2.5), `func_0026D830`, `func_004D3990` (4.5), `func_004CF758` (8.5). `func_005623B8` matches alone but not inside its block. Not written yet: `func_00205A48`, `func_0034BE68` ×3, and the other users of `data_00668718` (the message area; 22 written by hand on 2026-12-25, and 5 more later that day, near: `func_002577E8` 0.5, `func_00248C28` 2.5, `func_00258588`, `func_00259D40`, `func_0026E5C0` 4.5, `func_00249080` 6.5, `func_0024F600`, `func_002581C8` 11.5 (the order of the last call); `func_00258588` and `func_0026E5C0` share the byte swap of the colour), which share the sums already solved in `func_00271130` and `func_00249620`.
     **Vectors made of length 1** (`rsqrt.s`, solved on 2026-12-24, `docs/MATCHING.md`): 190 drafts have one (330 KB) and 30 of them do not compile.
     54 are done, by hand, with `normalize_forms.py` and one by the permuter, up to 1,360 bytes; 136 are left. Go on by distance with
     `closest.py --climb`. Near: `func_00354198` (936 bytes, 0.5: `$s0` and `$s1` exchanged), `func_001CB1D0` (1,128, 0.5: `$t5` and `$t6` in the
     product `best * 0xEB0`), `func_004C3FC0` (640, 0.5: `$f4` and `$f7`), `func_002824E0` (0.5: two saves crossed), `func_0019F1F0` (960, 2.5: a
     `nop`), `func_0050C178` (1,176, 2.5: its frame is 0x20 too large, two vectors share the place of the effect), `func_002841A8` (760, 4.5: a
     flag from two bits), `func_001B4B90` (680, 4.5: the count tested twice), `func_001B4E38` (856, 6.5: one more saved float), `func_002945A8`
     (640, 6.5: `mField20` is read again), `func_0036B128` (584, 6.5: order of three `+=`), `func_00123430` (792, 7.5: the order of the first
     vertex's sums), `func_00120F20` (856, 12.5), `func_004C3D50` (13.5), `func_001C9FA8` (16.5), `func_0027D618` (960, 18.5),
     `func_0021A338` (1,248, 20.5: a particle emitter), `func_0016FD60` (760, 23.5: a 1.0 kept through the loop), `func_002A6998` (1,184, 35.5: it
     copies two positions nobody reads), `func_002F0368` (896, 47.5), `func_0031DAE8` (1,280, 56.5). Read, not written: `func_001D95A0` (848),
     `func_003EC540` (1,416), `func_001A2590` (1,192), `func_00366088` (1,208), `func_001CB638` (912), `func_00195EC8`.
     Weather (`fx/weather.c`, `0x00228000` to `0x0022F500`): its state is one structure at `weather` (0x74 bytes) and four of 0x44 bytes
     at `data_00660DE8` for the fireflies; drops of 0x28 bytes, 100 or 32 for each player; textures of 0x68 bytes behind `data_00671420` (width at
     0x4C, height at 0x52, both u16). Next there: `func_0022C8E8` (0.5: the registers of `x` and the half height), `weatherRainRestart` (13.5: when
     `*now` is read), `weatherWindTick` (14.5), `func_00228D98` (20.5: the order it saves its arguments in), `func_0022C068` (23.5), `func_0022CCA0` (30.5: a random point in a polygon),
     `func_0022CCA0`, `func_0022F480` (19.5: the order of its first stores; two values come from the tables at `data_00719A38` and
     `data_00719A50`), `func_0022AB88`, `weatherSnowGfx`, `weatherRainGfx`.
     Sky (`0x0022FFE0` to `0x00231468`): only `skyMeshGfx`, `skyCloudsMeshesGfx` (4.5: where the address of the meshes is loaded among the stores
     of the two packets; their order in the source does not matter) and `skyTick` (5.5: 10 words, the order of two stores)
     are left. `zbtest`: only `zbtestGfx` (9 words).
   - **Drafts that do not compile** (the owner's choice, 2026-12-22): from 1,045 to 521 of 6,629 (`draft_lab.py errors`, which
     counts them before the converter's repairs). Left: calls that disagree with the callee's parameters (149 too many, 99 too
     few), 123 uses of the result of a `void` function, 36 calls of something that is not a function. Most now need the real
     signature of a function that is not written yet. 2026-12-23: 136 of the 5,022 drafts the tool loads now.
   - **Most called functions first** (the owner's choice, 2026-12-22): `draft_lab.py callees` ranks them. Written by hand: 21, among
     them `func_00104B28` (called by 519 drafts), `func_00111A00`, `func_0014E8F0`, `func_00159008` and `func_003960C0`. Their real
     signatures unlocked only 3 more drafts; what paid was finding the compiler's own conversions (22 drafts). Next in the
     list: `func_00152078`, `dlSelectTextureKick`, `func_0018C060`. Close and open:
     `dlSetBlend` (24 of 142 words, under `NON_MATCHING`), `func_002D0488` (3 words, order of the first `switch`), `dlSetZB` (18), `func_00279C78`, `func_00396398`.
   - **What the compiler and m2c hide** (the owner's choice, 2026-12-22): loops written with `goto` (`loop_forms.py`), addresses
     split in two halves, calls through a pointer whose result is dropped: 104 functions. The converter's last pass took all it
     could. About 480 drafts under 300 bytes still have a `goto loop_`, 340 of them 20 words or more away; then
     `goto block_N` (`branch_forms.py`: `switch`, one result variable): 48 more, few for the 1,778 drafts that have one, since
     most differ for other reasons too. `memcpy` (75 drafts) and `double` arithmetic (11) are few. Close:
     `func_0014B390` (1 word, cases 6 and 7 of its `switch`), `func_002A7970`, `func_0056FA80` (2 words; `func_004A1788`,
     `func_004A5808`, `func_004A9E90`, `func_00512430`, `func_0056CAC0` now match).
   - **Callees that return a dropped value** (2026-12-22, `docs/MATCHING.md`): 80 functions so far, 67 of them menus in
     `0x00550000`.
   - **The menus of `0x00430000`-`0x00540000`** (the owner's choice, 2026-12-22): 123 functions with the rest of the game that the same
     rules reached: a call written in each branch, `0.0f` where m2c wrote `0`, `return;` together with a dropped result, and one
     prototype for the menu functions in every block (`one_prototype.py`). Open: drafts that do not compile for a callee with
     too many arguments (`func_00104B28`) or too few (`func_0014E8F0`, `func_005D9A18`). (`func_0043BD30`, `func_00468618`,
     `func_004A5990`, `func_00535DC0`, `func_0043F488`, `func_00447EF8`, `func_005204B8`, `func_00539300` now match.) `func_0014E8F0`
     is still `void` where it is defined.
   - Larger drafts a few words away (2026-12-22): `func_00569940`, `camSetPerspectiveMatrix`, `func_004100D0`, `func_00323858` (4). In several,
     an offset is multiplied by the size of what the pointer points to. (`func_005139E8`, `func_0051FCF0`, `func_0051B228`,
     `func_0051B588`, `func_0022AE80`, `propDeleteCore` now match.)
   - More causes from `near --status regs` and `near --status diff --max-diffs 6`.
   - Doubtful spots of the compiler map: `func_0059AA70` matches only with the older compiler, alone among Fesl's
     functions; the C library's string functions (`0x005D7BE0`, `0x005D9DB8`) look like the older one too.
   - What the converter still skips: `scan --status diff` lists the reasons (631 drafts: struct bases that are
     expressions or later parameters, negative offsets, calls to C++ methods). About 180 drafts are within 6 words, almost
     every one with a cause of its own.
   - By hand, with types: `func_002EF3E8` (11 of 34 words differ), `func_00148FA8` (27 of 44), `func_002EA060`,
     `func_002E7A88`, `func_002E7640`.
   - The constructors of `MessengerPresenceResult` and `MessengerRosterResult` (C1 with the game's flags, C2 with the library's) are
     written once, in `include/fesl/messengerconstructors.h`. The owner decided (2026-12-28) to widen the rule for spare copies to these two
     (`docs/STANDARDS.md`, "Copies the linker threw away").
   - `chrdata_s` (`docs/BINARY.md`): not named yet are the timers at +0xB38/+0xB3C, the pointer at +0xBF8 (its fields do not
     fit TS2's `setupNPC_s`) and whether the weapon at +0x1E0 is TS2's `gunright` or a single one.
   - Function starts: 37 old ones (from the split or an early `jr $ra`) have a branch that crosses them, such as
     `0x0015BB08`; and a function without a frame after a backward branch is not found (after `func_0055FC98` and
     `func_00561DA0`).
3. Each converter run is one commit (the owner's choice); tools go in a commit of their own before it.
4. The research of 2026-12-21 on external sources led to four decisions ("Decided") and leads (step 5 of "Next,
   in order"). The game's blocks are C since that day (`docs/MATCHING.md`, "From m2c's drafts to C"). Agents must not fetch tcrf.net (it bans AI clients).
5. **The owner's discs (2026-12-21):** the US OPM Demo Disc 53 is in the work folder and checked (`docs/BINARY.md`,
   "Other builds"); its *TimeSplitters 2* executable is extracted to `demos/ts2-opm53/` (paths in `CLAUDE.local.md`;
   a tool that reads it gets a `TSFP_*` variable in `tsfp_paths.py`). The European Demo 56 (`SCEE_53132`)
   `TSFP/SCED_000.00` is extracted to `demos/tsfp-ops2m56/` and checked (`docs/BINARY.md`, "Other builds"): stripped,
   no extra game symbols. The 2005 PAL prototypes (`2005-01-07` Alpha 6 and `2005-02-15` Beta, `SLES_529.93`) are
   extracted to `demos/tsfp-proto-2005-01-07/` and `demos/tsfp-proto-2005-02-15/` and checked too: both are stripped,
   same build style as retail.
6. **In progress (2026-12-21): what the TS2 demo gives.** Next tool: `tools/analysis/ts2_symbols.py`, reading at run
   time `demos/ts2-opm53/SLUS_999.99` (a `TSFP_TS2_DEMO` variable in `tsfp_paths.py`) and storing nothing: its
   `.symtab` and the ECOFF `.mdebug` (symbolic header at file offset `0x25F38C`, magic `0x7009`; the header's offsets
   are file offsets; 331 file descriptors, 3,976 procedure descriptors, 286,921 local symbols with the STABS, 4,340
   externals, 3.4 MB of local strings). It lists the source files, the functions and globals of each (address, size,
   name) and the STABS struct definitions. Then cross the four shared modules with our code by the strings each
   function uses, its callers and callees and its constants (TS2 was built by GCC 2.x, so the code differs), and
   name a function only with that evidence and the citation of `docs/STANDARDS.md`.
7. **Done 2026-12-21:** the TU `src/game/front/frontOnline.c` is extracted from `Block_00534000.c` (6 functions,
   `func_00534120` to `func_005348D0`, 412 B, all matching; the block file is gone). `gameConvertRankToString`
   and `func_003889E8` match since 2026-12-22.

8. **Fesl (2026-12-28).** `-G8` and `-fno-strict-aliasing` (`docs/MATCHING.md`) opened most of what was stuck; the sweep and
   the converters ran again over `0x0058F2C8..0x005ABF58`, and `httpfileservice.cpp`, `ariesudp.cpp`, `feslariesconn.cpp`,
   `naming.cpp` and `address.cpp` are written as real classes. The owner chose (2026-12-28) to go on with `TransactorImpl`,
   `LanTransportInterceptor` and `GameBrowserImpl`: the three are done (`transactor.cpp`, `lantransport.cpp`,
   `gamebrowser.cpp`, the last one complete: 106 functions with its thunks, `0x005A3348..0x005A7440`). Open:
   - The classes `GameBrowserImpl` uses are done too, all complete (`gamebrowserlobby.cpp`, `gamebrowserhostedgame.cpp`,
     `gamebrowserplayer.cpp`, `gamebrowserpinger.cpp`, `gamebrowserdemangler.cpp`), with `include/fesl/gamebrowser.h` for all of them. `LanTheaterEmulator`
     (`0x005AEAE8..0x005B15E0`) is complete too (`lantheateremulator.cpp`, `include/fesl/lan.h`). The answers of the
     theater service are all in `theaterresults.cpp` (complete), its requests in `theaterservice.cpp`, and `LanGame`, `HostedLanPlayer`
     and `HostedLanGame` in `langame.cpp` (complete).
   - Mistakes of the original game (the owner's choice, 2026-12-28): one process to find, mark and list them, as in a bug tracker
     (`docs/STANDARDS.md`, "Original bugs"; `docs/BUGS.md`; `original_bugs.py`).
   - The messenger service is complete: its answers in `messengerresults.cpp` and, for the copies a file of the game emitted,
     `src/game/online/messenger_results.cpp` (`include/fesl/messenger.h`); its requests in `messengerservice.cpp`.
   - Both `NON_MATCHING` of Fesl (`TransactorImpl::func_00599940` and `ClubMemberListItem::Init`) now match (2026-12-28);
     `record*.cpp`, `game_browser*.cpp`, `blob*.cpp`, `club*.cpp`, `ranking*.cpp`, `account*.cpp`, `player_sweep.cpp`,
     `connect_sweep.cpp`, `service_sweep.cpp`, `misc_2.cpp` and `misc_4.cpp` are consolidated (`demangler.cpp`, `naming.cpp`,
     `demangler.cpp`, `naming.cpp`, `misc.cpp` (`misc_sweep.cpp` consolidated into `misc.cpp`, no `UnkObj` left). Remaining split file: `service_destructors.cpp`.
   - The listeners the game emitted (`0x005F8050..0x005FAC50`) are complete: `src/game/online/listeners.cpp` and `packet_sender.cpp`.
   - **C/C++ runtime (the owner's choice, 2026-12-28):** the 15 near misses are done, and the two stretches of gcc 2.96
     (`docs/MATCHING.md`) are complete. The remaining stretch `0x005B15E0..0x005B1BC0` (12 functions, 1,492 bytes) is
     SN Systems `ee-gcc2.95.3-136` with `-G8`: all 12 functions now match in `src/game/blocks/Block_005B15E0.c` (2026-12-29).
   - Result types of callees, tried on every near draft (the owner's choice, 2026-12-28): 3 functions matched, the cause is spent
     until more callees have a definition (`one_prototype.py --results`, then `result_types.py --save`).
   - The game's stretch that uses `$gp` (`0x00102000..0x00104000`): it needs `-G8`, unlike the rest of the game, and its variables
     defined in the file.
   - Functions the compiler makes from global objects, and `MessengerCallback`: "Start here", above.

## Snapshot (2026-12-21)

- Repository skeleton, rules and docs in place; `check_repo.py` and the pre-commit hook.
- **Compiler chosen, provisionally:** `ee-gcc3.2-030926`, `-O2 -g -G0 -fno-rtti -fno-exceptions` (`-G8` in Fesl and the runtime) plus
  `-fno-omit-frame-pointer` in the game's code. It is the only build that matches all 11 probes in `tools/probes/`
  (040921 matches the 6 of the game but not the 5 of Fesl, and the game shows none of its 8-bit habits;
  `docs/MATCHING.md`).
- **Code regions mapped** by frame pointer (`docs/BINARY.md`): the game is `.text` up to `0x005701C8` plus the first 63
  linkonce functions; libraries follow; the overlay is Sony's DNAS2 and an SSL library.
- Tools: `verify.py` (compiles `src/` and compares, also the library of the others), `check_all.py`, `progress.py`,
  `test_tools.py`, and in `tools/analysis/`: `elf_layout.py`, `linkonce.py`, `find_pattern.py`, `cc_table.py`,
  `cc_diff.py`.
- **Split and rebuild:** `config/splat/tsfp.yaml` splits the two runs of EE code as assembly and the rest as binary;
  `rebuild/rebuild.py --asm-only` reassembles it into a byte-identical `SLUS_211.48` (2026-12-21).
- **Names in the split:** `split_symbols.py` gives splat the 1,205 linkonce names (functions, vtables, typeinfo) and
  will add `config/symbols.txt`; the rebuild still matches with them.
- **Per-function loop tools:** `inspect_tu.py` (with m2c through `m2c_ee.py`) and `diff_func.py` (variants built in
  parallel). `inspect_tu.py --trivial` finds 562 unmatched functions of a simple shape in the game's code, 435 of them
  empty (`void f() {}` with the frame pointer): all identical, so each needs its own address in `config/symbols.txt`.
- **First m2c sweep of the game's code (2026-12-21, 6 minutes with `-j 8`):** 12,143 functions. `match` 2,937
  (187,512 B: the raw draft already compiles to the game's bytes; 2,058 of them are 64 B or less), `regs` 602
  (62,304 B), `diff` 7,435 (3.0 MB; 2,232 with a score of 0.90 or more), `asm` 830 (1.1 MB), `cc-error` 211,
  `m2c-error` 128. The `asm` functions are mostly plain float code: m2c does not know the EE's accumulator
  instructions (`madd.s` in 751 of them, `mula.s` 689, `madda.s` 543, `msub.s` 172, `adda.s` 156), which the game's
  compiler makes from `a*b + c*d` (checked: no special flag needed).
- **m2c knows the accumulator now** (`m2c_ee.py`, a register `acc`): re-sweeping the 830 `asm` functions moved 793
  and none got worse: 10 `match`, 9 `regs`, 60 `diff` >= 0.90, 236 >= 0.75, 450 below, 28 `cc-error`. Totals:
  `match` 2,947 (189,048 B), `regs` 611, `diff` 8,181 (2,292 >= 0.90), `cc-error` 239, `m2c-error` 128, `asm` 37
  (VU0 macro mode `lqc2`/`sqc2`/`vmulax`, MMI `por`/`pmfhl`, `ei`: real inline assembly).
- **Sweep of the libraries (2026-12-21, 6 minutes):** 3,540 functions: `match` 1,247 (44,624 B, mostly 8-byte
  `jr $ra` stubs), `regs` 305, `diff` 1,575 (233 >= 0.90), `cc-error` 111, `m2c-error` 37, `asm` 265.
- **The rebuild links the compiled code** (2026-12-21): each function of `src/` replaces its range of the split's assembly
  (`-ffunction-sections`, local `.rodata` pointed at the game's copy), and the result is still byte-identical.
- **First conversion batch (`draft_to_cpp.py run --region all`, 2026-12-21):** of the 5,110 `match` and `regs`
  drafts of game and libraries, 2,554 could be converted and **2,224 match** (1,963 in the game, 261 in the
  libraries; 108,048 B, 2.07% of the EE code; 432 of the 435 empty functions), in 251 `Block_*.cpp` files, with
  3,875 address-based symbols in `config/symbols.txt`. Not converted: 1,499 read struct fields, 854 are named
  (linkonce: Fesl and the listeners, to be written in their classes), 165 did not compile as C++ (a `char` global
  used as `s32 *`, `int` to pointer and the like: they need types), 165 differ (159 `regs` drafts, and 6 `match`
  ones whose global the same file declares with another type), the rest have macros, stack slots or mangled callees.
  The rebuild links all 2,224.
- **The batch in C (2026-12-21):** `lang_diff.py` found the 1,773 functions of the 231 files that compile both ways
  identical as C and as C++ (the other 20 files failed only on overloads); the blocks were then converted again as C
  (`draft_to_c.py run --region all`): **2,352 match** (all 2,224 and 128 more; 115,284 B, 2.25% of `.text`) in 253
  `Block_*.c` files. Not converted: 1,499 read struct fields, 854 named, 200 differ from the game, 56 macros left, 51
  callee arity, 40 mangled callees, 30 text addresses, 2 compile errors, a few others.

## Next, in order

1. **Ported the priority-1 analysis tools:** `scratch_cc.py`, `dump_data.py`, `coverage.py`, `wrap_nonmatching.py`,
   `unwrap_nonmatching.py`, `check_nonmatching_build.py`, and `format_bodies.py` are now ported alongside the
   per-function loop (`inspect_tu.py`, `diff_func.py`, `m2c_ee.py`), the sweep (`m2c_sweep.py`),
   `add_funcs.py`/`edit_funcs.py`, `draft_to_c.py`, and the verification suite.
2. **The drafts that read struct fields** (1,499 `match`/`regs` ones): they need struct types. Whirl's
   `synth_struct_batch.py` and `struct_fields.py` (priority 2) generate them from the offsets the drafts use; port them
   next, then run `draft_to_c.py` again on what they unlock.
3. **The named functions** (854 drafts, nearly all Fesl's linkonce methods; 1,247 library `match` drafts are mostly
   8-byte stubs): they go in their classes and namespaces, with the mangled name the game gives them, so `verify.py`
   finds them without `config/symbols.txt`. Start with the listeners (the probes in `tools/probes/listeners.cpp`
   already match), and find a way to emit inline virtual methods without objects the game does not have (Whirl kept
   such helpers in `config/probes.txt`, which `verify.py` ignored).
4. **Names:** strings and kernel calls (`name_evidence.py syscalls`), then the SDK by its public API names. The cheat
   anchors in `docs/BINARY.md` (health and armour, ammunition, weapon heat, unlocks, medals, awards, pad) point at
   the player, weapon and save-data code: confirm each in our own code first.
5. **Leads from the research of 2026-12-21** (report in the work folder, `reports/`):
   - A tool that reads the symbol table and STABS of the owner's own dump of the TS2 OPM 53 demo at run time (paths
     from `tsfp_paths.py`, nothing stored), then cross the modules both games share (`bg/bg.c`, `game/game.c`,
     `player/player.c`, `anim/cs_anim.c`) by strings, callers and constants (its compiler was GCC 2.x:
     `docs/MATCHING.md`).
   - `readelf` the Future Perfect demos (SCED-53122, `SLED_530.66`) and the 2005 prototypes (allowed): sections,
     `.symtab`, `.mdebug`, linkonce and source paths.
   - The anchors in `docs/BINARY.md`: the `P5CK` reader `func_001350E0` (field names from `tspak`/ValdiaKun, cited),
     the player's health and armour (`hudHealthArmourTick`), ammunition, weapon heat, save data; their offsets feed the
     struct types of step 2.
   - Fesl's Theater codes as immediates (`find_pattern.py`) and the handlers around `AddBlob`/`MemCheck`.
   - `HAB3X/ps2-decomp-library` as an index for the libraries' region ("Decided", 2026-12-22): which public functions exist
     and with which compiler and flags (ee-gcc 2.9/2.96, `docs/MATCHING.md`). No code is copied from it.
6. **Sweep again** after each change to `m2c_ee.py` or to the symbols (`run --redo`, then `compare`); work from the
   `match` and `regs` drafts down, as in Whirl. Keep confirming the compiler with each larger match; a construction
   that fails with every flag is a reason to look at it again.

## Open decisions

- **Overlays (`.ouroverlay`, `.DVP.overlay*`):** both are binary in the split for now. `.ouroverlay` (DNAS2 and SSL,
  third-party) can become a code segment at `0x01CC2280` once its code and data are told apart (its size,
  `0x13982B`, is not a multiple of 4); whether it counts toward progress is open.
- **VU microcode (`.vutext`, 86 KB, and the `.DVP.*` pieces):** stays asm or binary; does not count toward the C/C++
  percentage.
- **Third-party libraries (EA's Fesl, the USB audio `liblgaud`, Sony's SDK and DNAS2, the SSL library of the
  overlay, the C/C++ runtime):** they are converted along with the game (decided below); still open is how their
  named functions are written (in Whirl the runtime was decided all by hand, without consulting any source). Fesl is
  about the only code with real names (`docs/BINARY.md`), which makes it easy to start but is not the game.
- **Progress denominators:** which regions of the map are reported apart (game, libraries, overlay).
- **`.obInstGfx`** (6.5 KB of code in its own section, game flags): what it is.
- **External sources (research of 2026-12-21; full report, in Spanish, in the work folder:
  `reports/Recursos externos para decompilar TSFP.md`).** Decided the same day: the naming rule, the banned material
  and the prototypes (see "Decided"); on 2026-12-22, `HAB3X/ps2-decomp-library`. Still open: whether to contact the
  related projects (MoAttic, OpenMonkey, Open-Ape's *Ape Escape 3* decomp with ee-gcc 3.2, rei-nation's Fesl server for
  TS:FP).

  Checked by hand by the owner (2026-12-21): decomp.me has no TimeSplitters preset or scratch; TCRF bans automated and
  AI clients (the owner got a temporary ban), so its TS:FP prototype page and TS2 notes stay unread and agents must not
  fetch tcrf.net; GameHacking.org's cheat list for SLUS-21148 is mapped in `docs/BINARY.md`.
- **The four stretches of `.text` without a frame-pointer setup** (12.6 to 16.7 KB each, `docs/BINARY.md`): large
  functions, hand-written code or another library.

- **Licence of the tools that use m2c (2026-12-22):** m2c is GPL-3.0, and `tools/analysis/m2c_ee.py` imports and patches it
  at run time. Whether that file, and those that import it, should be marked GPL-3.0 instead of MIT is open.

Decided (every decision of the owner goes here, or in the doc it concerns with a line here, the day it is taken):

- 2026-12-24: progress is always reported as the share of the whole binary (all EE code, libraries included: the row "EE code bytes" of
  `progress.py`), not as the share of the game's code alone. This goes for reports to the owner and commit messages.
- **2026-12-23, *Crystal Cut*** (`Destinity13/TimeSplitters-2-Native-Recomp-Windows-Linux-SteamDeck`, GPL-3.0, a recompilation of
  the final *TimeSplitters 2*): only a hint for what a field without a name may be, from the offsets its comments give. Our own code
  must show it, and the source is cited; its offsets are not ours and none of its code is copied. Its `sce_symbol_database_data.h`
  stays banned (`docs/STANDARDS.md`).
- **`HAB3X/ps2-decomp-library` (2026-12-22):** an index only (function names of the public API, compiler and flags); no code
  is copied from it. It has no licence of its own, and the Sony files checked do not say which project each function came
  from, so its licence cannot be traced. If code is ever needed, go to the original project, only under CC0 or MIT, with
  attribution (first candidate: `GalaxyNostalgia/Outbreak-decomp`, CC0).
- **Licence (2026-12-22):** MIT stays, for the tools, scripts, docs and our own contributions; the README says that it
  grants no rights over the original game.
- **Constructor and destructor copies the game lacks (2026-12-22):** ignored when another copy of the same one matches in
  the same file. The rule, the risks accepted and how to undo it are in `docs/STANDARDS.md`.
- **Compiler and flags (2026-12-21, provisional):** `docs/MATCHING.md`.
- **Platform and version (2026-12-21):** PS2 NTSC-U `SLUS_211.48` v1.00 (README, "Why this version").
- **Language (2026-12-21):** code, commits and docs in English.
- **Names from community maps (2026-12-21):** allowed only with our own evidence and a cited source
  (`docs/STANDARDS.md`). `OpenRadical/symbol_maps` only has `ghidra/GTSE4F.map` (*TimeSplitters 2*, GameCube), at most a
  reference for the shared engine. `name_provenance.py`, when ported, has to accept names that carry the
  `// name: symbol_maps ...` comment.
- **Names from the symbol tables of official builds (2026-12-21):** the rule extends to the *TimeSplitters 2* demo of
  the US OPM Demo Disc 53 (SCUS-97176: symbol table and STABS) and the *TimeSplitters* 1 retail discs, with our own
  evidence per function and a citation; the game's types from those STABS only as hypotheses, Sony's only by public
  API names (`docs/STANDARDS.md`). `name_provenance.py` has to accept the `// name: TS2 OPM53 ...` and
  `// name: TS1 ...` comments.
- **Banned material (2026-12-21):** written down in `docs/STANDARDS.md` ("Sources never used").
- **Prototypes and demos (2026-12-21):** the PAL PS2 prototypes of Future Perfect (2005-01-07, 2005-02-15) and its
  magazine demos may be examined locally, outside the repository (`readelf`: sections, symbol table, debug data);
  how to use any symbols found is decided then. The *TimeSplitters 4* PS3 prototype stays out.
- **C for the game's code (2026-12-21):** test whether the converted functions match when compiled as C; if they do,
  the game's blocks become `.c` files (no mangling, no overloads) and the converter writes C for them. Fesl, the
  listeners and other C++ (`online/fesl_match.cpp`) stay C++. Done the same day: same code both ways, 2,352
  functions in `.c` blocks (snapshot); `draft_to_cpp.py` became `draft_to_c.py`.
- **Order of the start (2026-12-21):** repository skeleton and compiler candidates first, then the splat split.
- **The original handoff (2026-12-21):** its content is spread over these docs (`docs/BINARY.md`, `docs/STANDARDS.md`,
  `docs/MATCHING.md`, `docs/TOOLS.md`, this file, the README); the file itself stays in the work folder, outside git.
- **How the sweep's drafts become source (2026-12-21):** in batches with the converter (`draft_to_c.py`), as free
  functions `func_<addr>` in `src/game/blocks/Block_<addr>.c` (C++ until the decision on C, the same day) with m2c's
  types; names and classes are fixed later, when there
  is evidence. Not one function at a time, and not waiting for a class to convert.
- **Scope of the conversion (2026-12-21):** the game's code and the libraries' together (`--region all`), not the game
  first.
- **Commits (2026-12-21):** one commit per converter batch, with the tools it needed in a commit of their own before
  it. Commits and pushes only when the owner says so (`AGENTS.md`).
- **Type of `data_006EC848` (2026-12-22, the owner left it to the agent):** a pointer to a struct, `UnkObj6EC848 *`,
  declared once in `include/game/unk_006EC848.h`; no block declares it by hand. Eight functions match with it.
- **Inline assembly (2026-12-29):** admitted for an instruction that C cannot express, such as `sync` (`iEnableIntc`). Never to force
  registers, the order of instructions or a whole function. The owner wants a detailed register of every use: `docs/INLINE_ASM.md`,
  written from the `ASM` marks and enforced by `check_all.py`.
- **Order of the fronts (2026-12-22):** the permuter, then families of twin functions, then Fesl; drawing by hand and typing of globals
  paused. Later the same day the owner chose to try `player_s` and `chrdata_s` with TS2's STABS and the cheat codes first. Tried: with the
  commonest type for each character field, 16 of 144 drafts change, 1 gets closer (77 to 76 words) and none matches. The drafts of
  `currentplayer` already use `player_s`. So these types serve to read the code, not to match it.
- **Names of the player globals (2026-12-22):** `0x00653AAC` is `players` and `0x00653AB0` `currentplayer`, as in *TimeSplitters 2*
  (evidence in `docs/BINARY.md`). The converter takes any name from `config/symbols.txt`.

## Porting the tools from Whirl Tour

Change `WHIRL_*` to `TSFP_*` and `../whirl-tour-work` to `../timesplitters-fp-work` everywhere
(`whirl_paths.py` becomes `tsfp_paths.py`). Copy `tools/test_tools.py` from day one.

**Verification (`tools/`, standard library only):**

| Tool | What to adapt |
| :--- | :--- |
| `verify.py` | **Done** (2026-12-21) except the private build trees (`make_workspace`, `build_text`, `run_parallel`) the batch tools need, and the `.s` post-processing, which no difference has asked for yet. |
| `verify_vtables.py` | GCC 3 vtables: offset-to-top, typeinfo pointer (0 here, no RTTI), 4-byte function pointers; not 2.95's 8-byte `{delta, index, func}` entries. |
| `rebuild/rebuild.py [--asm-only]` | **Done** (2026-12-21): `mips_abi_gpr: n32` in the YAML names registers 8 to 15 for `-mabi=eabi`, the pieces come from the YAML, and the C++ is linked in place of the assembly (also inline functions in `.gnu.linkonce.t.*`). Not ported: Whirl's RTTI and probe handling, which the game does not need. |
| `check_all.py` | **Done** (2026-12-21); the rebuild links the compiled code. |
| `progress.py` | **Done** (2026-12-21): the regions of `docs/BINARY.md`; the function total is counted in the split. No vtable or RTTI rows (no RTTI in the game; vtable checks wait for `verify_vtables.py`). |
| `extract_rtti.py`, `gen_rtti_*.py` | Not needed: no RTTI in the game. |

**Analysis, priority 1:** done: `tsfp_paths.py`, `inspect_tu.py`, `diff_func.py`, `m2c_ee.py`, `find_pattern.py`,
`m2c_sweep.py` (without the callee prototypes of `callee_sigs.py`), `add_funcs.py`, `edit_funcs.py`, and from
priority 2 `draft_to_c.py`, and `lang_diff.py` and `pnach.py`, new here. To do:
`scratch_cc.py`, `dump_data.py`, `coverage.py`, `wrap_nonmatching.py`/`unwrap_nonmatching.py`/
`check_nonmatching_build.py`, `format_bodies.py`. The venv pins
`rabbitizer==1.16.2`, `splat64==0.50.1` and `m2c` at commit `c632946b8cfbe8fce442b522dba92dfa72f1f317`
(`tools/analysis/requirements.txt`, the same as Whirl's); decomp-permuter goes in the work folder with its own venv.

**Priority 2, when there is volume:** `synth_struct_batch.py`, `struct_fields.py`,
`variant_sweep.py`, `body_variants.py`, `store_perms.py`, `try_wraps.py`, `auto_variants.py`, `permute_func.py`,
`callee_sigs.py`, `scan_candidates.py`, `find_twins.py`, `rank_nonmatching.py`, `gen_accessors.py`, the maintenance and
naming tools (`insert_methods.py`, `sort_funcs.py`, `finish_batch.py`, `audit_symbols.py`, `rename_*.py`,
`set_symbols.py`, `sync_syms.py`, `method_syms.py`, `name_provenance.py`, `name_evidence.py`).

**Whirl-specific, take the idea and not the code:** `keyword_fields.py` (Whirl's script parsers), `sound_cmds.py`,
`runtime_classify.py` (classifies a region by opcodes: MMI, VU0, `ldl/ldr`), `map_tus.py`, `name_slots.py`,
`return_call.py`, `gemini_handoff.py`.

What paid off most in Whirl: the m2c sweep first (it ranks all unmatched functions unattended in minutes); a generator
for each family of same-shaped functions; the bytes are in the medium functions (functions of 64 B or less were ~1,470
of those left but 5.6% of the bytes); knowing how m2c goes wrong (byte offsets on typed pointers, parameters the body
does not read, `this` only forwarded, callees declared `int` that are `void`); a function counts as matched only if it is
in `build/matched.txt`; running candidates in parallel (`-j N`, ~4 times faster before the Wine server serializes).

## Roadmap

**Phase 1, matching decompilation (PS2):**

1. Sony SDK and standard libraries (`libkernl`, `libgraph`, `libpad`, `libvu0`, `libdma`): identify and isolate them.
2. Math and memory utilities: vectors, matrices (VU0 macros), custom allocators, strings.
3. Menus and MapMaker: less coupled to heavy rendering, good to raise the percentage and map the main structs
   (players, weapons, entities).
4. Game logic; the VU1 microcode stays in assembly.

**Phase 2, native port:** a native target (`x86_64`/`arm64`) with CMake that keeps the decompiled C/C++ intact and
replaces the PS2 hardware layer (`libgraph`, `libdma`, `libpad`, `libvu0`, network) with SDL2/SDL3, Vulkan or OpenGL,
and ENet. Optional: higher-resolution assets from the Xbox version and more than 8 online players.
