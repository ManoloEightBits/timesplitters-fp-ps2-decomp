# The target binary

Reconnaissance of `SLUS_211.48`, first done on 2026-12-21. Only hashes, addresses, sizes, names and conclusions go
here, never bytes of the game.

## Disc and executable

- **Disc:** *TimeSplitters: Future Perfect*, NTSC-U, version 1.00. `SYSTEM.CNF`: `BOOT2 = cdrom0:\SLUS_211.48;1`,
  `VER = 1.00`, `VMODE = NTSC`. The disc holds 578 `.PAK` archives, 26 `.IRX` IOP modules, 23 `.PSS` movies and an
  `.IMG`, a `.SYS` and an `.ICO`.
- **ELF:** `SLUS_211.48`, 8,288,420 B, ELF32 MIPS little-endian, no symbol table, entry `0x0010001C`.
  - MD5 `9b25b31f88d0b616ca7fdcc95047156e`
  - SHA-1 `08282131bd6fa617814f23669b449233ccca4303` (`pkg/target.sha1`)
- **`$gp`:** `0x00776870`, the last word of `.reginfo` (`.sdata` + `0x7FF0`). It is splat's `gp_value`.
- **One LOAD segment:** file offset `0x1000` at `0x00100000`, `filesz` `0x674AA0` (up to the end of `.sdata`), `memsz` `0x1EFB680`. File offset and address differ by `0xFF000` all through it. `tools/analysis/elf_layout.py` prints the whole file by offset.

## Sections (1,366 in all)

| Section | VRAM | File offset | Size | Note |
| :--- | :--- | :--- | ---: | :--- |
| `.text` | `0x00100000..0x005E1388` | `0x001000` | `0x4E1388` (5.1 MB) | 3.6 times Whirl Tour's `.text` (1.4 MB) |
| `.init`, `.fini` | `0x005E1388..0x005E13C8` | `0x4E2388` | `0x40` | crt |
| `.obInstGfx` | `0x005E13C8..0x005E2D80` | `0x4E23C8` | `0x19B8` | a code section of the game's own (AX), 9 functions built with the game's flags; to investigate |
| `.vutext` | `0x005E2D80..0x005F8050` | `0x4E3D80` | `0x152D0` | VU microcode; stays binary or asm |
| `.gnu.linkonce.t.*` (1,098) | `0x005F8050..0x0060CCE0` | `0x4F9050` | `0x14C90` | inline and template functions; **each section's name is the function's mangled symbol** |
| `.reginfo` | `0x0060CCE0` | `0x675BD4` | `0x18` | `$gp` |
| `.data` | `0x0060CD00..0x007078D4` | `0x50DD00` | `0xFABD4` | |
| `.ctors`, `.dtors`, `.eh_frame`, `.jcr` | `0x007078D4..0x0070B6C8` | `0x6088D4` | | `.jcr` comes from GCC 3.x's crtstuff |
| `.gnu.linkonce.d.*` (98) | `0x0070B6C8..0x0070C9F8` | `0x60C6C8` | | named data: vtables of inline classes, typeinfo of the C++ runtime |
| `.rodata` | `0x0070CA00..0x0076E5B0` | `0x60DA00` | `0x61BB0` | |
| `.gnu.linkonce.r.*` (9) | `0x0076E5B0..0x0076E690` | `0x66F5B0` | | typeinfo names of the C++ runtime |
| `.gcc_except_table` | `0x0076E700..0x0076E864` | `0x66F700` | `0x164` | very little code with exceptions |
| `.sdata` | `0x0076E880..0x00774AA0` | `0x66F880` | `0x6220` | |
| `.sbss`, `.bss` | `0x00774B00..0x00873A28` | NOBITS | | |
| `.memBufSection` | `0x00873A80..0x01FFB680` | NOBITS | `0x1787C00` (23.5 MB) | the game's own memory buffer, up to the end of the LOAD segment (`memsz` `0x1EFB680`) just below the 32 MB of RAM; the overlay is loaded inside it |
| `.ouroverlay` | `0x01CC2280..0x01DFBAAB` | `0x675C00` | `0x13982B` (1.2 MB) | **overlay**: in the file but outside the only LOAD segment (which ends at `.sdata`), so the game loads it at run time; Sony's DNAS2 and an SSL library ("Code regions") |
| `.DVP.ovlytab`, `.DVP.overlay..*` (~150) | no VRAM | `0x7AF42C..` | | VU microcode tables and pieces (dvp-as) |

## Named sections

The `.gnu.linkonce.*` sections keep their names, which are full mangled symbols (Itanium ABI). Demangled with
`c++filt`, **almost all of them belong to EA's Fesl network library**, not to the game:

| Kind | Count | Whose |
| :--- | ---: | :--- |
| `.t` (functions) | 1,098 | namespace `Fesl` 1,039; the listener classes `myLANGameBrowserListener` 20, `myGameBrowserListener` 20, `FeslPacketSenderImpl` 10, `MessengerListener` 1, `AccountListener` 1; `std::` 6; one C function (`ClanAmIAnApprovedMember`). 22 of them are non-virtual thunks (`_ZTh`: multiple inheritance), 126 are const methods |
| `.d` (data) | 98 | 89 vtables (`_ZTV`): `Fesl::` 75, the 5 listener classes above, and 9 of the C++ runtime; 9 typeinfo objects (`_ZTI`), all of the runtime |
| `.r` (read-only) | 9 | typeinfo names (`_ZTS`), all of the runtime |

So the linkonce names seed `config/symbols.txt` mostly with Fesl, and they make poor compiler probes for the game's
own code: Fesl was likely built by EA as a separate library, maybe with another compiler build or other flags. The
`my*Listener` classes look like the game's own implementations of Fesl interfaces and are better probes.

**RTTI is off, at least in Fesl and the listeners, and likely in the whole game.** The 9 typeinfo objects and their
names all belong to the C++ runtime (`std::exception`, `std::bad_exception`, `std::bad_alloc`, `std::bad_cast`,
`std::bad_typeid`, `std::type_info` and the three `__cxxabiv1::*_class_type_info`), which also own 9 of the 89 linkonce
vtables. None of the other 80 has one, while with RTTI on GCC 3.2 emits a `_ZTI`/`_ZTS` pair next to each such vtable
(checked with a probe on all three `ee-gcc3.2` builds). The game's own classes have their vtables in plain `.data`
(they have key functions), and a search for type-name strings in `.rodata` and `.data` found none. So the C++ runtime
was built with RTTI and exceptions, and the rest with `-fno-rtti`. Class names will come from strings and evidence,
not from RTTI as in Whirl Tour.

## Code regions

The game's code sets up a frame pointer in every function (`daddu $fp,$sp,$zero`, even in an empty one) and the
libraries' code does not (`docs/MATCHING.md`), so `find_pattern.py 'daddu \$fp, \$sp, \$zero'` and
`linkonce.py --frames` map where each one is:

| Range | Frame pointer | What |
| :--- | :--- | :--- |
| `.text` `0x00100000..0x005701C8` | yes: about 13,000 functions (13,004 setups and 13,461 `jr $ra` in all of `.text`) | the game. Four stretches of 12.6 to 16.7 KB have no setup: `0x001DB19C..0x001DF244`, `0x0038CC8C..0x00390F7C`, `0x003CA5F8..0x003CDAF8`, `0x003D6AE0..0x003D9D64` (large functions or other code, to look at) |
| `.text` `0x005701C8..0x005E1388` | no, except one function at `0x005D164C` that needs a frame | libraries (Sony's SDK in four stretches with an older compiler, `docs/MATCHING.md`; the C/C++ runtime, the out-of-line code of Fesl and others). The first function extends its `short` parameters with `sll 16` |
| `.obInstGfx` `0x005E13C8..0x005E2D80` | yes: 9 of 9 | the game |
| linkonce `0x005F8050..0x005FAC50` | yes: 63 | sections the game's TUs emitted: the listener classes, `FeslPacketSenderImpl`, `ClanAmIAnApprovedMember`, and 10 inline Fesl members (`Fesl::InternetAddress::~InternetAddress`, constructors and getters of the Messenger result classes) that a game TU instantiated first |
| linkonce `0x005FAC50..0x0060CCE0` | no: 1,035 | the C++ runtime and Fesl |
| `.ouroverlay` `0x01CC2280..0x01DFBAAB` | 10 of about 2,270 functions | Sony's DNAS2 authentication (`SceDNAS2AuthSema1`, ...) and an SSL library whose strings carry its source file names (`ssl_lib.c`, `x509_vfy.c`, `bn_lib.c`, `rsa_pk.c`, ...): the online mode's network security |

Calls between the regions (`jal` targets, counted 2026-12-21) confirm the split: the game's `.text` makes 55,958 calls
inside itself and 4,904 into the libraries' `.text`; the libraries' `.text` calls the game only 4 times (callbacks, to
look at). The Fesl and runtime linkonce functions make 1,126 calls into the libraries' `.text` and 447 among
themselves, so **Fesl's out-of-line code (the part without names) is in the libraries' `.text`**, next to Sony's SDK
and the runtime; only its inline members have their names in linkonce sections.

## Source-file names and anchors in the strings

- **The game's own `__FILE__` strings are C files:** `anim/cs_anim.c`, `bg/bg.c`, `front/data/frontNetwork.c`,
  `front/data/frontOnline.c`, `game/game.c`, `mem/memstreamblock.c`, `net/network.c`, `net/networkGame.c`,
  `online/shared_online.c`, `player/player.c`; the only C++ one is `online/fesl_match.cpp`, the glue to Fesl. Four
  (`anim/cs_anim.c`, `bg/bg.c`, `game/game.c`, `player/player.c`) are paths of *TimeSplitters 2* too, whose sources were
  all C (`SOURCES.txt` of the TS2 OPM US Demo 53 dump in `github.com/RyanJGray/OpenRadical`; 315 `.c` files, no
  `.cpp`). So the engine is most likely still C, and the visible C++ is Fesl and its glue; whether the game's
  translation units should be `.c` files is an open question in `TODO.md`.
- **Fesl's own source paths** (16 `.cpp` files under a build machine's `.../fesl/source/`, such as `address.cpp`,
  `blobservice.cpp`, `gamebrowser/gamebrowser.cpp`, `servicehub.cpp`, `transactor.cpp`) name its translation units.
- 29 `host0:` paths (`host0:boss/...`, `host0:mcard/...`, `host0:game/demos/...`) use the subsystem folders of TS1
  and TS2.
- The strings also carry the overlay's SSL library paths (`ssl/ssl_lib.c`, `bn/bn_lib.c`, `pubkey/rsa/rsa_pk.c`, ...).
- **The PAK reader:** `func_001350E0` builds `0x4B433550` (`P5CK`, the archive magic of TS:FP) with `lui`/`ori` at
  `0x0013519C` and compares it with the first word it reads; a second `lui 0x4B43` is at `0x001352C4`. The archive
  format (a directory of 4-word records: CRC, offset, length, packed length; names from a `.c2n` file of CRCs) is
  described by `github.com/OpenRadical/tspak` and `github.com/ValdiaKun/TimeSplitters`, which can be cited for the
  field names once our code confirms them.

## Shared globals with a known type

Declared once, in `include/game/`; a block includes the header and never declares them by hand.

| Global | Type | Evidence |
| :--- | :--- | :--- |
| `players` (`0x00653AAC`) | `player_s *`, the players (`player.h`) | `playerReset` allocates `data_00687674 * 0x1430` bytes. *TimeSplitters 2* (OPM 53 symbols): `players`. |
| `currentplayer` (`0x00653AB0`) | `player_s *`, the current player | `func_004E5EB0` sets it to `players + i * 0x1430`. *TimeSplitters 2*: `currentplayer`, also the next word after `players`. |
| `data_00687674` | `s32`, the number of players | The count of that allocation and of the loops over it. |
| `data_00682F2C` | `gunInfo_s *`, the weapon types (`gun.h`) | Elements of 0x29C bytes, indexed by `+0x30` of a weapon (`chrgun_s.gunType` in *TimeSplitters 2*), with fire modes of 0x7C bytes from `+0x68` (`func_002E50F0`). |
| `data_006834A8` | `UnkObj6834A8[0x46]` (`gun.h`) | Elements of 0x3C bytes; `+0x10` is a weapon type below 0x42 (`func_002F6B28`). A character holds indexes into it. |
| `data_00643674` | `UnkObj643674 *` (`unk_00643674.h`) | Top of a stack of up to five (`func_0014C9F8` pushes, `func_0014CB10` pops); 342 drafts use it. Its purpose is not known. |
| `currentview` (`0x00653A50`), `camAllViews` (`0x00653A48`) | `ViewDef_s *` (`view.h`) | `camReset` allocates six of 0x1000 bytes and numbers them; `playerRestart` sets the current one from `+0x08` of a player. *TimeSplitters 2*: `camAllViews`, `camNumViews` and `currentview` are three consecutive words of `cam/cam.c`, in this order. |
| `currentwindow` (`0x0061ED4C`) | `window_s *` (`view.h`) | `func_00249620` points it at a window that `windowSetEx` has just filled, and puts the old one back. *TimeSplitters 2*: `currentwindow` (`window/window.c`). |
| `data_006C3E60` | `UnkObj6C3E60 *` (`unk_006C3E60.h`) | `func_0048C728` allocates and clears 0x11948 bytes. Counts followed by their arrays: 30 elements of 0x220 bytes fit exactly between `+0x41E4` and the next count, and the count is compared with 0x1E; 130 of 0xB4 fit between `+0x81A8` and the next. TS2 has loose globals for its map editor, so no names come from there. |
| `data_006B0A20` | `UnkObj6B0A20 *` (`unk_006B0A20.h`) | Allocated with 0x24A4 bytes; its purpose is not known. |
| `data_006EC848` | `UnkObj6EC848 *` (`unk_006EC848.h`) | Eight matching functions; its purpose is not known. |

`+0xD28` (`heatPtr`) belongs to `player_s`: it was in `chrdata_s` by mistake, because `func_002E7048` reads it through
`currentplayer`. The two structs differ at `+0x08` (a pointer in the player, the id in `chrdata_s`).

### The vertices of a primitive (`include/game/vertex.h`)

`func_002E0B58` starts a primitive and `func_002E0F48` ends it. Between them, positions go through `data_00672E24` (four
words), colours through `data_00672E28` and texture coordinates through `data_00672E2C`; the fourth word of a position is read from a
linked list of {value, next} at `data_00672E30`. `func_002E1018` also counts the vertices in `data_00672E20`. 86 unmatched drafts use them.

### The DMA chain (`data_0076E90C`)

Points to where the next packet of a DMA chain goes (145 drafts of the sweep use it). A packet is one quadword: a DMAtag as the hardware
reads it (`+0x00` count of quadwords, `+0x03` kind of tag, `+0x04` address) and two VIF codes (`+0x08`, `+0x0C`). The
kind 0x30 (ref) is stored as a byte and the pointer is then read again; the others are stored with the count as one word
(0x10000000 cnt, 0x60000000 ret, 0x70000000 end). `func_002DD9E0` and `func_002DDA10` replace the pointer and put it back.
It has no header yet: no single type gives the game's code everywhere (`docs/MATCHING.md`, "Packets of the DMA chain").

### `player_s`

The names come from the STABS of *TimeSplitters 2* (OPM 53 demo), where the struct has 0x410 bytes; ours has 0x1430. A
field takes its TS2 name only when our code uses it that way:

- `func_001CDDA0` keeps last frame's values in the order of TS2's `last*` fields: `numframes` to `lastnumframes`,
  `feetpos` to `lastfeetpos`, `eyepos` to `lasteyepos`, `dirx` and `diry` to `lastdirx` and `lastdiry`. It then stores
  the length of the move at `+0x170` (`lastmovedist`) and the length without the vertical at `+0x174`
  (`lastmovedistxz`). From `numframes` to `lastnumframes` there are 0x3C bytes in both games.
- The same function sets `+0x98` (`desteyeheight`) to `+0x84` (`height`) or `+0x88` (`crouchheight`) less `+0x90`
  (`eyedist`), and moves `+0x94` (`eyeheight`) towards it. `func_0012E278` sets those four from the character's scale.
- `movementtype` is where TS2 has it, 8 bytes after `numframes`.

### Functions named from *TimeSplitters 2*

Source of every name: `TS2 OPM53 SCUS-97176 symtab`, the file in the first column. Found on 2026-12-22 with
`ts2_match.py align`, which lays each TS2 file along our code and asks for constants, strings, calls or size that agree and
for neighbours that agree too; each was then read by hand. In every file our functions follow the TS2 order.

| TS2 file | Functions | What supports them |
| --- | --- | --- |
| `em/em.c` | `setToIPUtags` (`0x002CD5D8`), `setDMAtoIPU` (`0x002CD660`), `setDMAfromIPU` (`0x002CD6A8`), `getFlags` (`0x002CEEB0`), `DecodeMovieToMem` (`0x002CEF38`) | The two DMA helpers write the same IPU registers (`0x1000B400`, `0x1000B000`) with the same modes; the movie decoder calls nine functions in the same places. |
| `em/image.c` | `MakeCSM1Palette` (`0x002E1930`), `OpenXPM` (`0x002E1A80`), `OpenRGB` (`0x002E1F90`), `GetFormat` (`0x002E23C0`), `ImageMakePalette` (`0x002E2740`) | The four `sscanf` formats of the XPM reader, the magic number of the SGI format (0x01DA) and the five format codes `GetFormat` compares; the palette maker calls the allocator, a clear and `MakeCSM1Palette`. |
| `em/dl.c` | `dlSelectTextureKick` (`0x002CFAC0`), `dlFillRectangleFloat` (`0x002D1C28`), `dlFillRectangleColFloat` (`0x002D1E90`), `dlDrawAALine` (`0x002D2DF0`), `dlDrawTriangleStrip` (`0x002D2FE8`) | The GIF tag and register constants of each primitive; `dlSelectTextureKick` is called at the same place by eight of the pairs below and never contradicted. |
| `front/gui.c` | `miscTextureGetNum` (`0x00160B68`), `guiAmountBarGfx` (`0x001614B0`), `guiDrawButton` (`0x001619B8`), `guiDrawBlueDPad` (`0x00161A90`), `guiDrawBlueDPadButton` (`0x00161B88`), `guiDrawBlueButton` (`0x00161C90`), `guiDrawArrowRight` (`0x00161DD0`), `guiDrawArrowLeft` (`0x00161E68`), `guiDrawCircle` (`0x00161F98`), `guiHGradient` (`0x001622A8`), `guiVGradient` (`0x00162330`), `guiTriGradient` (`0x001623B8`), `guiDrawRoundBox` (`0x00162440`) | The texture coordinates of each icon and the calls in the same places. The fourth arrow (`guiDrawArrowUp`) is not named: `guiDrawArrowUp` and `guiDrawArrowDown` look the same from outside, and we have only one of them. |
| `mcard/mcard.c` | `makeIconSys` (`0x00114A40`), `mcardIconClusters` (`0x00114C60`), `mcardReset` (`0x00114CE8`), `mcardTick` (`0x00114DA8`), `mcardFileExists` (`0x00116278`), `mcardFileRead` (`0x001162C0`), `mcardFileWrite` (`0x00116348`) | The `host0:mcard/` file names, and the command each one stores: 10, 0x20 and 0x28. |
| `file/inflate.c` | `huft_build` (`0x00136E28`), `inflate_codes` (`0x00137398`), `inflate_fixed` (`0x00137AE8`), `inflate_dynamic` (`0x00137C70`), `FlushOut` (`0x00138458`) | The code lengths of the fixed tables (144, 255, 280, 288), the 30 distances, and which calls which. |
| `mem/mem.c` | `memAlloc` (`0x001079D8`) | The two marks of a block (0x41434F4C and 0x4D454D4C), a size and a period as arguments, and its place in `ImageMakePalette`. |
| `util/rtc.c` | `bcd2int` (`0x00273DD8`), `clock2u32` (`0x00273E58`) | BCD to integer called six times; the seconds in a minute, an hour, a day, 31 days and 372 days. |

**Second sweep (2026-12-23), 172 more**, with `ts2_calls.py lay` and `ts2_match.py gaps`. What supports them: the code itself, reduced
to its loads, stores, arithmetic and tests, is the closest of all our functions by a clear margin (or of the ones between two
named neighbours), *and* the function stands where the order of its TS2 file puts it. Where one of the two is weak, the calls (the
same functions in the same places), the constants or a reading of both side by side decided. Only `weatherBlockPrecalc` and
`propSwipeTest` lack a call that TS2 has.

| TS2 file | Functions |
| --- | --- |
| `anim/cs_anim.c` | `cs_calGlobalMatrices` (`0x00133098`), `cs_calweights` (`0x00133158`), `cs_fillgfxmtxslots` (`0x00133248`) |
| `bg/bg.c` | `bgPortalTransform` (`0x00167108`), `bgPreloadTextures` (`0x0016A8F0`), `bgWeatherBBGfx` (`0x0016E410`), `bgPortalCrossed` (`0x0016E8C8`), `bgLineGetEndRoom` (`0x0016ED18`) |
| `boss/boss.c` | `clearvram` (`0x002BD500`) |
| `cam/cam.c` | `camCreateView` (`0x001BF3F0`), `camMiniViewTick` (`0x001C5FD8`) |
| `chr/inventory.c` | `inventoryAllocateItem` (`0x001D6E68`), `inventoryFreeItem` (`0x001D6ED8`) |
| `em/dl.c` | `dlSetClipTag` (`0x002CFC20`), `dlSetZB` (`0x002CFD50`), `dlSetBlend` (`0x002D0960`), `dlSetPerspectiveMatrix` (`0x002DDA90`) |
| `em/em.c` | `emCreateTexBuffer` (`0x002CC350`), `emLoadTexture` (`0x002CD300`), `emLoadTextureMem` (`0x002CE0A0`), `emLoadTextureName` (`0x002CE0D0`), `emLoadTextureNum` (`0x002CE220`), `emCheckTextureMain` (`0x002CE698`), `DecodeNextMovie` (`0x002CF0B8`), `DecodeFirstMovie` (`0x002CF168`) |
| `em/image.c` | `FindRawData` (`0x002E1A20`), `RGBGetRow` (`0x002E1E30`), `ImageGetDetails` (`0x002E2458`), `ImageLoad` (`0x002E24D0`), `ImageGetDetailsFromMem` (`0x002E2598`), `ImageLoadFromMem` (`0x002E2670`) |
| `enemy/enemy.c` | `setDisableLinks` (`0x00288D08`), `enemyGetNPCsPad` (`0x00288DD8`) |
| `file/inflate.c` | `inflate_block` (`0x001382C0`), `GetHeader` (`0x001384D0`), `Inflate` (`0x00138740`) |
| `file/preload.c` | `preloadReset` (`0x00138928`), `preloadInsert` (`0x00138998`), `preloadExecAfter` (`0x00139528`) |
| `front/gui.c` | `guiPreload` (`0x00161048`), `guiRestart` (`0x001611E0`), `guiReset` (`0x00161410`), `guiFlashAlpha` (`0x00161440`), `guiGetIconTexNum` (`0x00162030`), `guiGetIconWidth` (`0x00162060`), `guiGetIconHeight` (`0x001620B0`), `guiDrawIcon` (`0x00162100`) |
| `fx/decal.c` | `decalReset` (`0x00222280`), `decalNewDecal` (`0x002243A0`) |
| `fx/imageproc.c` | `ipDefocus` (`0x001FB310`), `ipInvertScreen` (`0x001FB998`), `ipFishEye` (`0x001FBAD8`), `imageProcAddHeatToPoint` (`0x001FC3C8`), `imageProcAddHeat` (`0x001FC448`) |
| `fx/particle.c` | `particleFree` (`0x00203EA8`), `particleGetLastInUsedList` (`0x00203FB0`), `particleGetGroup` (`0x00204010`), `particleUpdateVelocity` (`0x002041D8`), `particleUpdateRate` (`0x00204240`), `particleUpdatePos` (`0x002042E0`), `particleIsTrailFull` (`0x00204320`), `particleGroupIsVisible` (`0x00204398`), `particleCloneIsVisible` (`0x00204420`), `particleNewBulletSmoke` (`0x00205610`), `particleNewTracer` (`0x002057E0`), `particleTracerTick` (`0x002058E8`), `particleNewSpriteTrail` (`0x00205A48`), `particleStraightTrailTick` (`0x002096A8`), `particleGlowTick` (`0x0020CB48`), `particleTick` (`0x00211540`), `particleTracerGfx` (`0x002127C8`), `particleSpriteManualGfx` (`0x002148C8`) |
| `fx/sky.c` | `skyMeshTick` (`0x0022FFE0`), `skyCloudsMeshesReset` (`0x002306D8`), `skyCloudsMeshesTick` (`0x00230840`) |
| `fx/weather.c` | `weatherGetCurrentWeatherData` (`0x00227FC0`), `weatherCalcPositionalTime` (`0x00228020`), `weatherWindTick` (`0x002282E8`), `weatherBlockPrecalc` (`0x002294C0`), `weatherSet` (`0x0022EC20`), `weatherTick` (`0x0022EC98`), `weatherIsInsideWeatherBounds` (`0x0022F2C0`) |
| `fx/zbtest.c` | `gsExecStoreImage` (`0x002CA890`), `zbtestEnd` (`0x002CAF90`), `zbtestStartAddGlow` (`0x002CB4C0`), `zbtestDrawGlow` (`0x002CB750`) |
| `game/demo.c` | `demoFileName` (`0x00142EF8`) |
| `game/game.c` | `gameRankingMessages` (`0x0013C7D8`), `gameEndIntro` (`0x0013F728`) |
| `game/signon.c` | `signonMakeFileId` (`0x00142238`) |
| `gun/bullet.c` | `bulletGetBulletColour` (`0x001D94C8`), `bulletGetClosestLight` (`0x001D95A0`), `bulletLaserCoilsTick` (`0x0020D350`), `bulletLaserCoilsGfx` (`0x0020D610`) |
| `gun/cartridge.c` | `cartridgeRestart` (`0x001F7F20`), `cartridgeReset` (`0x001F7F58`), `cartridgeEnd` (`0x001F7F88`) |
| `gun/gunfx.c` | `gunfxTickPlayer` (`0x001F9040`), `gunfxGfx` (`0x001F99E0`) |
| `hittest/hittest.c` | `hittestBoxBox` (`0x00116B20`), `hittestLineBox` (`0x00116BB8`), `hittestLineCyl` (`0x00117CE8`), `HitTestLineSphere` (`0x001189B8`), `HitTestDistanceLineSegmentToPlane` (`0x00118C88`) |
| `hud/hud.c` | `hudObjectiveMessageGfx` (`0x0024A510`), `hudShowScore` (`0x0024CB80`), `hudHealthArmourTick` (`0x0025F3B8`) |
| `lv/lvsetup.c` | `lvGetBgCol` (`0x001439D8`), `lvGetSkySetting` (`0x00143A48`), `lvGetRandomPadExtref` (`0x00144D38`), `lvLevelSetPadNumbers` (`0x001455D0`) |
| `mapmaker/mmfile.c` | `MM_FileGetChunk` (`0x004BCCE8`), `MM_FileDirReset` (`0x004BD0F0`), `MM_FileGetFreeBlock` (`0x004BD1E8`), `MM_FileEntryDelete` (`0x004BD318`) |
| `mcard/mcard.c` | `mcardEnd` (`0x00114D88`), `mcardMkdir` (`0x001160E0`), `mcardCheckDir` (`0x001161C0`) |
| `mem/memdynamic.c` | `memDynamicFreeInternal` (`0x001088E0`), `memDynamicEvict` (`0x001089C0`), `memDynamicNextFreeNodeMinLength` (`0x00108A88`), `memDynamicNextFreeNode` (`0x00108C10`), `memDynamicAllocSS` (`0x00108C38`) |
| `move/move.c` | `moveFindRoom` (`0x001BC848`) |
| `ob/ob.c` | `bgInsertLightIntoList` (`0x00170ED8`), `bgLightsKeepVisible` (`0x00170F70`), `bgBulletGetClosest` (`0x00171ED0`), `texinfoRelocate` (`0x00175320`) |
| `pad/pad.c` | `padPreload` (`0x00184740`), `padEnd` (`0x00185120`), `padValid` (`0x00185A60`), `padNumFromExtref` (`0x00185D78`), `padNumFromPlacementExtref` (`0x00185E20`), `linkEnable` (`0x00186110`), `linkDisable` (`0x00186150`), `hr_addroute` (`0x00187928`), `hr_findroute` (`0x00187A38`), `hr_findroutetohall` (`0x00187A90`), `hr_calcestcost` (`0x00187BC0`), `r_addroute` (`0x00188268`), `r_findroute` (`0x00188378`), `r_calcestcost` (`0x00188488`), `r_calclinkcost` (`0x001884F8`), `r_addnewroutes` (`0x00188558`) |
| `prop/prop.c` | `propIsOverPortal` (`0x0018C620`), `propGetAimProp` (`0x0018C6A0`), `propAlarmInform` (`0x001907C8`), `propDrawLine` (`0x001937E8`), `propDrawRec` (`0x00193808`), `propGetNext` (`0x001942B8`), `propSwipeTest` (`0x00196A00`), `propRoomForMoreProps` (`0x00197E30`), `propSetFloorLevelForAllProps` (`0x00197E78`) |
| `util/colour.c` | `colourRGBftoHSV` (`0x00278F28`), `colourHSVtoRGBf` (`0x00279068`) |
| `util/matrix.c` | `matrixDoScaleX` (`0x00275A88`), `matrixScaleSet` (`0x00275B88`), `matrixPerspective` (`0x00275E10`), `matrixOrtho` (`0x00275F48`), `matrixVecMulAligned` (`0x00276138`), `matrixVec3Mul4Aligned` (`0x002762D0`), `matrixToQuaternion` (`0x002768A0`), `calInbetweenMatrix` (`0x00276AD0`) |
| `util/quaternion.c` | `quaternionToMatrix` (`0x002744D0`) |
| `util/rnd.c` | `newrnd2` (`0x00277DE0`) |
| `util/rtc.c` | `int2bcd` (`0x00273E08`), `u322clock` (`0x00273F38`), `getHoursMinutesSeconds` (`0x00274060`), `rtcGetTime` (`0x00274200`), `rtcFormatTime` (`0x00274250`) |
| `util/trig.c` | `trigMake` (`0x00277FC8`) |
| `window/window.c` | `windowRestart` (`0x00122558`) |

**Third sweep (2026-12-23), 46 more**, after `ts2_calls.py lay` worked again (a variable had taken the name of the function it
calls). Most stand between two named neighbours with the same number of functions on both sides, and call the same functions in the
same places: the `preloadAdd*` each call their `preloadGet*`, `fileGetSector` and `preloadInsert`; `emCreateTexture` calls `PowerOf2`
and `GSBufferWidth` in the order of TS2; the `hr_` and `r_` routes repeat the calls of `hr_addnewroutes`. Others share constants:
`emLoadTextureMovie` (0xFFFF0), `guiDrawArrowUp` (the four texture coordinates) and `particleBulletSmokeGroupGfx` (0x2F2F2F).

| TS2 file | Functions |
| --- | --- |
| `em/em.c` | `GSBufferWidth` (`0x002CD2B8`), `emLoadTextureMovie` (`0x002CD6F8`), `emCreateTexture` (`0x002CDA50`), `emSetupTexture` (`0x002CDE08`) |
| `file/file.c` | `fileGetSector` (`0x00136CB0`) |
| `file/preload.c` | `preloadAddFile` (`0x00138A58`), `preloadAddOb` (`0x00138AF0`), `preloadAddObAfter` (`0x00138BB0`), `preloadAddTexName` (`0x00138C30`), `preloadGetFile` (`0x00138D18`), `preloadGetFileLocal` (`0x00138DC0`), `preloadGetOb` (`0x00138E78`), `preloadGetObAfter` (`0x00138F60`), `preloadGetTexName` (`0x00139018`), `preloadExec` (`0x001390D0`) |
| `front/gui.c` | `guiDrawArrowUp` (`0x00161F00`) |
| `fx/particle.c` | `particleBulletSmokeGroupGfx` (`0x00212488`) |
| `fx/weather.c` | `weatherCalcWindAtTime` (`0x00228088`), `weatherGetWindAtPosition` (`0x00228298`) |
| `lv/lvsetup.c` | `lvGetPseudoRandomPadExtref` (`0x00144FF0`), `lvGetPadExtrefFromData` (`0x00145590`) |
| `mapmaker/mmfile.c` | `MM_FileDirSize` (`0x004BD098`), `MM_FileMaxSize` (`0x004BD0B8`), `MM_FileReset` (`0x004BD140`), `MM_FileOffset` (`0x004BD1A8`), `MM_FileEntryNew` (`0x004BD280`) |
| `mem/memdynamic.c` | `memDynamicFree` (`0x00108A48`) |
| `net/net.c` | `netGetNumLocalPlayers` (`0x003071D8`) |
| `pad/pad.c` | `padPtrFromExtref` (`0x00185EA0`), `padPtrFromNum` (`0x00185F38`), `padExtrefFromNum` (`0x00186000`), `padNumFromPtr` (`0x00186078`), `hr_initroutes` (`0x001878E8`), `hr_deleteroute` (`0x00187B08`), `hr_calclinkcost` (`0x00187C30`), `hr_addnewroutes` (`0x00187CC0`), `r_initroutes` (`0x00188228`), `r_deleteroute` (`0x001883D0`) |
| `util/matrix.c` | `matrixLook` (`0x00275BF0`), `matrixLookAt` (`0x00275DA8`) |
| `util/misc.c` | `vafmt` (`0x00274D68`), `PowerOf2` (`0x00274DD0`) |
| `util/quaternion.c` | `quaternionSlerp` (`0x002745D8`) |
| `window/window.c` | `windowReset` (`0x00122670`), `windowEnd` (`0x001226A0`), `windowSetCurrent` (`0x001226C0`) |

**Fourth sweep (2026-12-24), 48 more.** The code alone is not the proof here: each has at least two of these, and most have the
place in their file too. The same calls in the same order: `setup_setControls` (22 calls to three functions, ten, four, two, four, two),
`camFlyIntroUpdate` (four of sine and cosine, two of one spline, one of the other, `camNextFlyData`), `weatherGfx` (rain, snow and
fireflies between two `dlSetZB`), `MM_ResetTiles`, `cs_obInstTick`. The same callers: `updateTeamFlags`, `memFree`,
`MM_ItemGroupCount` with `MM_ItemGroupName`. What they do: `lvGetLevelSetup` asks one function in mode 0xA (story) and the one before
it otherwise, `camSetMode` and `camGetMode` write and read `0x00653A7C`, `padDeleteDynaPlacePad` clears a bit in `leveldynaplacepads`.

| TS2 file | Functions |
| --- | --- |
| `anim/anim.c` | `curAnimSlot1` (`0x0012FAA0`), `curAnimSlot2` (`0x0012FB00`), `curAnimComplete` (`0x0012FB60`), `curAnimLeadingOut` (`0x0012FC00`) |
| `cam/cam.c` | `camSetMode` (`0x001BF710`), `camGetMode` (`0x001BF778`), `camSetType` (`0x001BF7C0`), `camResetFlyData` (`0x001C4208`), `camNextFlyData` (`0x001C4328`), `camFlyIntroTick` (`0x001C47C8`) |
| `chr/chr.c` | `updateTeamFlags` (`0x001D57C8`) |
| `em/dl.c` | `dlFillRectangle` (`0x002D19D0`) |
| `file/file.c` | `fileLoadCD` (`0x002C7368`) |
| `fx/weather.c` | `weatherSnowPreload` (`0x00229FB0`), `weatherSnowGfx` (`0x0022A250`), `weatherRainPreload` (`0x0022A768`), `weatherRainGfx` (`0x0022AB88`), `weatherFireFlyPreload` (`0x0022CEF0`), `weatherFireFlyGfx` (`0x0022D980`), `weatherGfx` (`0x0022EDB8`) |
| `joy/joy.c` | `joyTick` (`0x0010E490`), `cheatTick` (`0x00305F50`) |
| `lv/lvsetup.c` | `lvGetInfoFromNum` (`0x001437E0`), `lvGetInfo` (`0x00143848`), `lvGetARCADESetup` (`0x001440C0`), `lvGetSTORYSetup` (`0x00144168`), `lvGetLevelSetup` (`0x001441D8`) |
| `mapmaker/mm_objs.c`, `mm_tiles.c` | `MM_ItemGroupCount` (`0x0048F560`), `MM_ItemGroupName` (`0x0048F5C0`), `MM_TileBufferSize` (`0x0048F600`), `MM_ResetTiles` (`0x0048F650`) |
| `mem/mem.c` | `memAllocAlign64` (`0x00107B28`), `memFree` (`0x00107C90`) |
| `menu/ingame.c` | `setup_setControl` (`0x00468EB8`), `setup_setAxis` (`0x00468F70`), `setup_setDPad` (`0x00469060`), `setup_setControls` (`0x00469288`) |
| `move/move.c` | `MoveTestWall` (`0x001BCCD0`) |
| `ob/cs_ob.c` | `cs_obInstTick` (`0x00182988`) |
| `pad/pad.c` | `padDeleteDynaPlacePad` (`0x00189258`) |
| `prop/prop.c` | `propSpawnProp` (`0x001906D0`), `propCheckSpawnProp` (`0x001908A0`) |
| `util/spline.c` | `splineCatmullRomPoint3d` (`0x00278708`), `splineCatmullRomPoint1d` (`0x00278D18`) |

**Fifth sweep (2026-12-24), 34 more**, most of them whole runs in the order of their TS2 file:

- `util/matrix.c`, nine functions in a row before `matrixDoScaleX`, with the same code (first of all ours in eight): `matrixRotX` (`0x002754B0`),
  `matrixRotY` (`0x00275530`), `matrixRotZ` (`0x002755B0`), `matrixRotZXY` (`0x00275630`), `matrixTransRotY` (`0x00275780`), `matrixTransRotZXY`
  (`0x00275830`), `matrixTrans` (`0x002759A8`), `matrixSetTrans` (`0x00275A10`), `matrixScale` (`0x00275A38`).
- `fx/credits.c`: `creditsReset` (`0x004DBE10`) calls `creditsTextReset` (`0x004DBF60`), `creditsTick` (`0x004DBE68`) calls `creditsTextTick`
  (`0x004DBF90`), and `creditsGfx` (`0x004DBED0`) has the size and the calls of TS2's.
- `fx/sky.c`: `skyGfx` (`0x002313F8`) makes the same five calls, `skyCloudsMeshesGfx` (`0x00230A18`) the same six, the last one `skyMeshGfx`
  (`0x00230230`). They and `emCheckTextureMain` begin with `memdbAlloc` (`0x001086F0`, `mem/memdb.c`).
- What draws a view: `lvGfxPlayer` (`0x003088D8`, `lv/lv.c`) repeats `windowSetCurrent`, `windowGfx`, `dlSetClipTag` and then calls `creditsGfx`,
  `zbtestGfx` (`0x002CB078`) and `ipGfx` (`0x001FE470`); `windowGfx` (`0x001229F0`) only calls `windowGfxEx` (`0x00122A20`), the next one;
  `bgGfx` (`0x0016B8F0`) calls `skyGfx` after the same changes of blend and Z. `ipGfx` calls `ipWhiten` (`0x001FBCE0`), `ipContrast`
  (`0x001FBD58`) and `ipColor` (`0x001FBE40`), three in a row after `ipFishEye`.
- The life cycle of a level (2026-12-24): `lv/lv.c` keeps its order, nine functions in a row from `lvRestartBefore` (`0x00307200`) to `lvTickView`
  (`0x00308410`), all but one called from `cpuMain` (`0x00102D78`) or the main loop. What they call confirms the rest, and each of these also keeps its place in its
  file: `sky…` (Preload, Reset, ResetAfter, Restart, End, Tick), `weather…` (Restart, Reset, End, and those of rain, snow and fireflies),
  `zbtest…` (Preload, Restart, Reset, RestartAfter, ResetAfter), `camRestart`, `camReset`, `camTick`, `creditsPreload`, `creditsEnd`, `musicReset`,
  `musicEnd`, `playerReset`, `playerEnd`, `memdbRestart`, `memdbReset`, `animRestart`, `animReset` and `particlePreload`.
- Drawing and others: `dlSetClip` (`0x002D0BF8`, the same size) and `dlTextureRectangle` (`0x002D3698`), by callers and place; `matrixVecMul`,
  `matrixVecRot` and `matrixVecRotAligned`; `propGfxRoom`, `moveFindFloorRoom`, `moveFindFloor`, `padFileOutName`, `fileLoadTo` and `hudAddMessage`.
- Looked at and left without a name: `0x00199770` (Restart or Reset of `starfield`), `0x0022D138`, `0x0016C870`,
  `0x002DB640` (one of several `dlTextureRectangle…Float`), `0x003084A0`, and `0x00278288`, which `votes` gives for both `sinf` and `cosf`.
- `hittest/hittest.c`: `hittestMoveCircleToPoint` (`0x00116688`), called by the two after it, `hittestMoveCircleToLine` (`0x001167D0`) and
  `hittestMoveCircleToCircle` (`0x001169F8`).
- `bgLineTest` (`0x0016F018`, `bg/bg.c`) calls `memset`, `propLineTestRoom` (`0x00194608`, `prop/prop.c`) and `bgPortalCrossed`, as in TS2;
  `lvGetSkyPropNum` (`0x00143948`, `lv/lvsetup.c`) reads the sky of `lvGetInfo`; `padFileInName` (`0x001846A0`, `pad/pad.c`) writes
  `pad/data/level%d.raw`, the string of TS2's.

**Sixth sweep (2026-12-26), 25 more**, from `ts2_calls.py sweep` and `ts2_match.py gaps`, each with at least two proofs
(order between named neighbours, callers/callees or constants):

- `boss/boss.c`: `bossCheckParm` (`0x00100388`, `strcasecmp` loop over `argv`), `bossIsNextParm` (`0x00100440`), `bossGetNextParm`
  (`0x001004A8`), `bossMakeAll` (`0x00100540`, calls `trigMake` and 35 `*Make` init functions).
- `em/dl.c`, `em/em.c`: `dlDrawLine` (`0x002D29A0`) and `dlDrawLineFloat` (`0x002D2B98`, 4-4 gap before `dlDrawAALine` and the same
  GIF tag constants `48, 1812234248, 807452672, 32769`), `emClearAllTexPages` (`0x002CEC20`, 1-1 gap and three `memset` calls).
- `fx/particle.c`, `fx/zbtest.c`: `particleRestart` (`0x00203BA8`), `particleReset` (`0x00203D98`), `particleBulletSparkGroupGfx`
  (`0x00211C30`), `particleSpriteSparkGfx` (`0x00211F30`), `zbtestSetExtraGlowTypes` (`0x002CAD48`, 1-1 gap, called by `bgPreloadTextures`).
- `menu/ingame.c`, `net/net.c`: `setup_setSwitchAimControl` (`0x004691A0`, 1-1 gap between `setup_setDPad` and `setup_setControls`),
  `netShouldProcessPickup` (`0x004FB280`), `netIsAIChrLocal` (`0x004FC0A0`).
- `pad/pad.c`, `prop/prop.c`: `hallrouteCalc` (`0x00187F08`), `padGetHallNum` (`0x00189298`), `propGlassLineTest` (`0x00242020`),
  `propGlassSwipeTest` (`0x002420D0`), `propGlassSwipeTestRoom` (`0x00242308`), `propGlassMoveTest` (`0x00242460`),
  `propGlassMoveTestRoom` (`0x00242678`).
- `util/loadbar.c`, `util/spline.c`: `loadbarSetAmountFileDone` (`0x0027B970`), `splineCatmullRomPoint2d` (`0x00278810`),
  `splineCatmullRomGfx` (`0x00278978`).

**Seventh sweep (2026-12-27), 10 more**, from `ts2_calls.py sweep` and `ts2_match.py gaps`, verified against m2c drafts:

- `em/dl.c`, `fx/zbtest.c`: `dlFillQuad3D` (`0x002D2660`, 4 3D vertices and 4 colours between `dlFillRectangleColFloat` and `dlDrawLine`),
  `zbtestEndAddGlow` (`0x002CB540`), `zbtestAddPoint` (`0x002CB608`), `zbtestGetOffset` (`0x002CB710`, 3-3 gap between `zbtestStartAddGlow`
  and `zbtestDrawGlow`, tile-4x4 offset and `zbval` slot fill).
- `game/challenge.c`, `game/stats.c`: `challengeMessagesTick` (`0x003820E8`, `hudAddMessage` + sound when timer `< data_0066EBA8 * 10`),
  `StatsGetAverage` (`0x0038C538`, float sum divided by count over `0..arg1`).
- `gun/bullet.c`, `prop/prop.c`, `prop/special.c`, `text/text.c`: `ricochetsfx` (`0x001D84C8`, random sound from `data_00656168` or `0x10000` flag),
  `pickupCheckDisappearance` (`0x001B6220`, `unk1A4` countdown, flash and free), `specialCleanUpBeforeDeleteGib` (`0x0019EAE0`, removes entry from
  `data_007F71A8` list), `GetXOffset` (`0x0010ABC0`, glyph advance and kerning in `text/text.c` before `textParse`).

**Variables and structs (2026-12-23)**, with `ts2_calls.py globals` and `fields`: 58 variables that functions of both games use at the
same point. Several functions agree, or the neighbours in memory are the same ones in the same order, or the content of the table is
identical (those of `inflate`). They are in `config/symbols.txt` under their TS2 name: `checkcards_free`, `checkcards_format`, `mkdir_overwriteok`, `mkdir_copyprotect`, `read_buffer`, `read_fd`, `write_buffer`, `write_len`, `write_overwriteok`, `write_fd`, `border`, `cplens`, `cplext`, `cpdist`, `cpdext`, `mask_bits`, `numpreload`, `flashalpha`, `bgNumRooms`, `levelpads`, `levellinks`, `levelplacementpads`, `leveldynaplacepads`, `lasthallroutecost`, `numpads`, `numlinks`, `numplacementpads`, `numLinksDisabled`, `linksDisabled`, `levelprops`, `particleTypeInfos`, `freeParticleGroups`, `s_Decals`, `s_MaxNumDecals`, `s_FootDecals`, `cloudSpeedU`, `cloudSpeedV`, `cloudScrollU`, `cloudScrollV`, `cloudsRot`, `updateframesi`, `newrndseedval`, `thistexbuf`, `s_CurrentDecodeMovie`, `TotalTextureMem`, `zbmode`, `dlBlendMode`, `dlFixedRGBA`, `bigbuffer`, `downloadbuffer`, `lvlevelnum`, `lvnumplayers`, `skies`, `mapdir1`, `ucodevtxs`, `ucodetris`, `fxtris`, `gfxtag`. Added on 2026-12-26 (11 more): `zbval`, `roomprops`, `propspawninfos`, `num_deleted_props` (called `max_props` until 2026-12-28), `particleGroups`, `skytexnum`, `camNumViews`, `cloudsEnabled`, `p_numroomprops`, `myargv`, `creditspagetime`. Added on 2026-12-27 (8 more): `lvinfo`, `leveltextures`, `ricochetsoundarrays`, `memdbbuffer`, `playercontrollers`, `CurrentAddIndex`, `tileset1`, `roomVisibilityAllViews`.

Structs whose offsets have not moved: `particlegroup_s` (`include/game/particle.h`), `pad_s` and `link_s` (`include/game/pad.h`), and
probably `inventory_s` (`0x23C` bytes). Those of `prop_s`, `emTexture_s`, `skymesh_s` and `chrdata_s` have: take no offset from TS2.
Not named, because the votes disagree: `mcardstate`/`mcardresult` (`0x0061E614`), `weather`/`defaultweather` (`0x00660F38`), `num_props`
(`0x0064AEB4`), `updateframesf`/`particleNumScale` (`0x0066EBA8`), and the `screen_*` of `window.c`, seen in one function.

**Sweep of 2026-12-28 after the permuter run, 31 functions and 22 variables.** Each has its place in the order of the TS2 file and the same
calls, or the same code:

| TS2 file | Names |
| --- | --- |
| `file/file.c` | `fileSizeSingleFile` (`0x00135B00`), `fileSize` (`0x00135B70`), `fileLoad` (`0x00135BE8`: `fileSize`, `memAllocAlign64`, `fileLoadTo`, in that order) |
| `file/inflate.c` | `AllocMem` (`0x00136DB8`), `AllocReset` (`0x00136DF8`) |
| `prop/prop.c` | `propGetPropPtr`, `propRestart`, `propReset`, `propGetNewID`, `propGetNewProp`, `propRestartExtraMem`, `propResetExtraMem`, `propAllocExtraMem` (`0x0018B868` to `0x0018D900`), `propDelete` (`0x0018F328`), `propDeleteCore` (`0x0018F3D0`); variables `num_props`, `num_deleted_props`, `max_props` |
| `cam/cam.c` | `camSetCamDefPtr` (`0x001C0840`), `camSetCamDef` (`0x001C0EF8`), `camMiniViewCreate`, `camMiniViewDoesExist`, `camMiniViewIsAvailable`, `camMiniViewActivateIfAvailable`, `camMiniViewActivate` (`0x001C5D20` to `0x001C5F00`); `miniView`, `CameraDefs` |
| `bg/bg.c`, `fx/weather.c`, `util/rnd.c` | `bgGetWeather` (`0x0016CDD0`), `weatherPrecipitationEnd` (`0x00229F80`), `newrnd` (`0x00277E40`); `weather`, `defaultweather`, `rndcount` |
| `joy/joy.c`, `pad/pad.c`, `net/net.c`, `enemy/enemy.c` | `controllers`, `NetControllers`, `UseNetPads`, `levelpadsextra`, `teamflag` |
| `fx/credits.c`, `fx/zbtest.c`, glows | `creditsText`, `creditsTextIndex`, `creditsPageSize`, `creditsStartPos`, `creditswaittime`, `creditstexttime`, `creditstime`, `zbuffer`, `numglowsdrawn`, `glowpixels` |
| C library, CD | `sceCdReadClock` (`0x005C78C0`: the same command, 0x0F); only in `config/symbols.txt`: `memcpy`, `strcpy`, `strcasecmp`, `sprintf`, `vsprintf` |

`max_props` had been given to `0x0064AEB8`, which `propDeleteCore` increments: it is `num_deleted_props`. The real one is `0x0064A4D0`, the
number of props of 0x300 bytes that `propRestart` clears. One vote of `ts2_calls.py globals` is not a proof: it gave `languages` to a
list of times and crossed `weather` with `defaultweather`; `ts2_calls.py side NAME` shows both functions' variables to check it.

**Sweep of 2026-12-29, 41 functions**, from `ts2_calls.py votes` and `name_proof.py`. Each has the same caller as in TS2 and its place in the
order of its TS2 file; most have a third proof, given here:

| TS2 file | Names |
| --- | --- |
| `window/window.c` | `windowSet` (`0x001226E8`), `windowSetEx` (`0x00122738`), `windowSetZBEx` (`0x00122828`), `windowSetZB` (`0x00122868`), `windowSave` (`0x00122898`), `windowSwitch` (`0x00122900`): the whole run between `windowSetCurrent` and `windowGfx`, less `windowRecalcEx`, which we lack |
| `cam/cam.c` | `camInitViewData` (`0x001BF1D8`), `camRestartView` (`0x001BF318`): `camCreateView` calls the second and that one the first |
| `em/em.c` | `emAllocTexture` (`0x002CE408`: `emCreateTexture`, `ImageMakePalette`; of the two alike, the one that `emLoadTextureMovie` calls), `emCreateRenderTexture` (`0x002CDF10`: called by `camMiniViewCreate`, calls `windowSetEx`) |
| `bg/bg.c`, `game/demo.c` | `bgPreload` (`0x0016A5A0`: the same calls to `vafmt`, `strcpy`, `preloadAddOb`, `fileSize` and `preloadAddFile` in order), `demoGetHeader` (`0x00142F40`: called by `playerPreload` and `playerRestart`) |
| `player/player.c`, `chr/chr.c` | `playerPreload` (`0x001C8730`), `playerSetDefaultControls` (`0x001C8868`), `playerSetControls` (`0x001C8908`), `playerRestart` (`0x001C8970`), four in a row before `playerReset`; `chrPreload` (`0x001D4770`) |
| `prop/prop.c`, `pad/pad.c` | `propAddPreLoad` (`0x0018C410`: `preloadAddOb` twice), `padRestart` (`0x001848E8`), `padReset` (`0x00184C18`: `padFileInName`, `memAlloc`, `padRestart`) |
| `fx/decal.c`, `fx/spray.c` | `decalPreload` (`0x00222080`), `decalRestart` (`0x002220A0`), `decalEnd` (`0x00222378`); `sprayPreload` (`0x0023E788`), `sprayRestart` (`0x0023E7A8`), `sprayReset` (`0x0023E800`), `sprayEnd` (`0x0023E830`) |
| `gun/bullet.c`, `gun/gunfx.c`, `gun/gun.c` | `bulletClearData` (`0x001D86A8`), `bulletRestart` (`0x001D8720`), `bulletReset` (`0x001D8898`), `bulletEnd` (`0x001D88D8`); `gunfxPreload` (`0x001F8C08`), `gunfxReset` (`0x001F8C28`), `gunfxRestart` (`0x001F8C70`), `gunfxEnd` (`0x001F8E58`); `gunPreload` (`0x002E63E8`), `gunRestart` (`0x002E6558`), `gunReset` (`0x002E65E0`) |
| `hud/hud.c` | `hudPreload` (`0x00246BF0`), `hudRestart` (`0x00246D40`), `hudReset` (`0x00246FF0`) |

The `…Preload`, `…Restart` and `…End` are called from `lvPreload`, `lvRestartAfter` and `lvEnd`, in the order of TS2 where it could be compared
(weather, spray, roomfx, pad, hud, gun, gunfx, bullet, cartridge), and each `…Reset` calls its `…Restart`. Not named: `soundAddPreLoad` (`0x00111F70`, only its callers agree).
`votes` gives `roomlightRestart` for `0x001848E8`, but it stands inside `pad.c` and `padReset` calls it.

**Second sweep of 2026-12-29, 59 functions of the game**, from the lists of calls of `lvPreload`, `lvRestartAfter`, `lvResetAfter`,
`lvResetBefore` and `lvEnd`, laid beside those of TS2, and `name_proof.py`. Each has the caller it has in TS2 and its place in that list
or in its file, and in each family the `…Reset` calls the `…Restart`, as in TS2:

| TS2 file | Names |
| --- | --- |
| `fx/imageproc.c` | `ipRestart` (`0x001FACA0`: `ipGet` four times, `netGetNumLocalPlayers`, `ipGetSector` four times, `zbtestGetOffset`, in TS2's order), `ipGet` (`0x001FAB58`), `ipCurrent` (`0x001FAB90`: the same with the view's number), `ipGetSector` (`0x001FABD0`: elements of 0x34 in rows of 0x1A0, as in TS2) |
| `timer/timers.c` | the whole file: `timerRestart` (`0x0028E9C8`), `timerReset`, `timerNew`, `timerTick`, `timerEnd`, `timerRelease` (`0x0028EC80`), in TS2's order |
| `mem/memdynamic.c`, `text/text.c` | `memDynamicRestart` (`0x001087A8`), `memDynamicReset`, `memDynamicEnd`; `textPreload` (`0x0010A098`), `textRestart`, `textReset`, `textEnd` |
| `chr/chr.c`, `bg/bg.c` | `chrRestart` (`0x001D0AC8`), `chrReset` (allocates the table of characters), `chrEnd`; `bgRestart` (`0x0016AE98`), `bgReset`, `bgEnd` |
| `enemy/*.c` | `enemyRestart` (`0x0027DDC0`), `enemyReset`, `enemyPreload`, `enemyEnd`; the `…Restart` and `…Reset` of `enemyLevel` (`0x00289F70`), `enemySingle` (`0x003BA100`) and `enemyArcade` (`0x0041A880`), which the first two call in that order |
| `fx/specialfx.c`, `fx/roomfx.c`, `fx/roomlight.c` | `specialfxPreload` (`0x0023F220`), `specialfxReset`, `specialfxRestart`, `specialfxEnd`; `roomfxRestart` (`0x002270C8`), `roomfxReset`, `roomfxEnd`; `roomlightReset` (`0x001115D8`), `roomlightEnd` |
| `menu/ingame.c`, `mapmaker/mm_main.c` | `ingamemenuPreload` (`0x00465B90`), `ingamemenuRestart`, `ingamemenuReset`, `ingamemenuEnd`; `mapmakerPreload` (`0x0048C500`), `mapmakerReset`, `mapmakerEnd` |
| others | `packfileReset` (`0x001364B8`), `packfileEnd` (`0x001366F8`), `musicRestart` (`0x00112898`), `soundEnd` (`0x00112318`), `particleEnd` (`0x00203E20`), `propEnd` (`0x0018BF08`), `gunEnd` (`0x002F6228`), `hudEnd` (`0x00261408`), `weatherSnowRestart` (`0x0022A6B8`), `chrfxFadeOut` (`0x00236B60`: between `camSetMode` and `camSetType` in `gameEndIntro`) |

And six of the kernel library: `DeleteThread`, `TerminateThread` (by their number), and `iEnableIntc`, `iDisableIntc`, `iEnableDmac`,
`iDisableDmac` (the same code as in TS2, each around the call of its number, -26 to -29).

Looked at and not named: `0x00199658` to `0x00199950` stand where TS2 has `starfield`, but the first loads 14 props and TS2's two textures;
`0x00174590` (`bumpmapEnd`, empty), `0x001B5490` (`obEnd`), `0x002C2B98` (`musicStopClose`), `0x0010E238` (`controllerTick`), `0x0044C1C8`
(`loadingReset`) and `0x001363F0` (`packfileRestart`, called from another place) have one proof only.

**Sweep of 2026-12-30, 20 functions and 8 variables**, opened by the names of the sweep before. `bossMainLoop` ties most of them: it calls
one function of each module, in TS2's order.

| TS2 file | Names |
| --- | --- |
| `boss/boss.c` | `bossMainLoop` (`0x00100AD0`: `windowSetCurrent`, `netGetNumLocalPlayers`, `lvTickBefore`, `lvTickView`, `lvTickAfter` in order, between the DMA helpers and `cpuMain`; 1,920 bytes, 1,872 in TS2) |
| called by it, between functions already named | `memdbTick` (`0x00108698`: swaps the two halves of the buffer), `memTick` (`0x00107918`, empty in both), `emTick` (`0x002CF4D8`: `DecodeFirstMovie`), `netPlayerTick` (`0x004F7218`: calls `lvTickPlayer` twice), `zbtestAdvanceAddPtr` (`0x002CB838`), `camRenderCurrentView` (`0x001C3C50`), `camRenderCurrentViewOverlay` (`0x001C4188`) |
| `cam/cam.c`, `lv/lv.c`, `bg/bg.c` | `camSetPerspectiveMatrix` (`0x001C3318`: called by `camTick` and `camCutsceneTick`), `camCutsceneTick` (`0x001C5728`); `lvTickPlayer` (`0x003086C8`, between `lvTickView` and `lvGfxPlayer`); `bgPortalTick` (`0x0016E170`: called by `lvTickView` and `lvTickPlayer`) |
| `menu/ingame.c` | `ingamemenuGfxPlayerBefore` (`0x00463BE0`), `ingamemenuGfxPlayerAfter` (`0x00464018`): called in that order by `camRenderCurrentViewOverlay` |
| `fx/imageproc.c` | `ipTick` (`0x001FCED0`: called by `lvTickBefore`), `imageProcPointTick` (`0x001FC380`: called by it, just before `imageProcAddHeatToPoint`) |
| `ob/ob.c`, `net/net.c` | `obRestart` (`0x001744A0`), `obReset` (`0x00174520`), `netRestart` (`0x004F0190`), `netReset` (`0x004F0110`): each `...Restart` is called by `lvRestartBefore` and by its `...Reset`, and that one by `lvResetBefore` |
| variables | `numtimers`, `timers`, `gameframe` (`timerNew` and `timerTick` use them in the same order); `imagefx` (`ipGet`, `ipCurrent`); `roombb`, `portaldata`, `levelvolumes` (`bgReset` and `bgEnd` write them in the same order) |

One proof only, not named: `frontSet` (`0x0013B340`) and `frontGfx` (`0x00308F88`; ours come in another order in the overlay), `netTick`
(`0x004F1490`), `weatherSnowTick` (`0x0022A048`) and `weatherRainTick` (`0x0022A9B8`; ours are called by the `...Gfx`), `imageProcSectorGfx`
(`0x001FC660`), `lvGetChrTypeNumFromSetup` (`0x001D3698`), `ambientlightPreload` (`0x00227550`). The speech codec (`0x005B4FF8..0x005C55D8`)
is not in TS2: `ts2_library.py` finds none of it.

**Sweep of 2026-12-30 (second), 9 functions of the C library and 2 variables.** The mathematics library (`0x005CA530..0x005CE120`) follows TS2's order:
the functions in alphabetical order, then a wrapper of 24 bytes for each one that checks nothing, then what the wrappers call.

| Name | Second proof |
| --- | --- |
| `floor` (`0x005CACC0`) | 472 bytes in both; called by `colourHSVtoRGBf` |
| `atanf` (`0x005CAE98`) | 18 of its constants are TS2's; called by `camCutsceneTick` |
| `sinf` (`0x005CB3D8`), `cosf` (`0x005CB238`) | `trigMake` calls the first; the second is its twin, with the same constants, where TS2 has `cosf` |
| `floorf` (`0x005CB300`) | 3 of its 4 constants |
| `tanf` (`0x005CB490`) | called by `camSetPerspectiveMatrix` |
| `asinf` (`0x005CB518`), `atan2f` (`0x005CB530`), `powf` (`0x005CB5A8`) | the constants of what each one calls (9 of 19, 4 of 6, 20 of 38) |
| `restart` (`0x0076E880`) | `bgEnd`, `memDynamicEnd`, `packfileEnd`, `padEnd` and two more read it at the same point |
| `mmtempbuffer` (`0x006C3EAC`) | `bgPreload`, `mapmakerPreload` and `mapmakerReset` use it at the same point |

Not named: `acosf` (`0x005CB500`: first of the wrappers, but its constants are not TS2's), `0x005CB168` (before `cosf`, not in TS2), the four wrappers
between `atan2f` and `powf` (not in TS2), `bgPortalCalcPos` (`0x0016DAD8`: called by `bgPortalTick` and just before it, but ours calls itself),
`fxSelectCharGfx` (`0x002612C0`) and `frontredTick` (`0x004F64E8`), which only look alike.

**Sweep of 2026-12-30 (third), 9 functions.** The names of the last sweeps give the second proof of some that had one.

| Name | Proofs |
| --- | --- |
| `packfileRestart` (`0x00136398`), `emRestart` (`0x002CC588`) | `lvRestartBefore` calls `netRestart`, these two and `zbtestRestart` in that order; each is in its file's place |
| `emSelectTexBuffer` (`0x002CC550`) | only `emRestart` calls it, and it is just before it |
| `emReset` (`0x002CC630`) | calls `emRestart`, and is just after it (here `cpuMain` calls it, not `lvResetBefore`) |
| `hudTick` (`0x0024C738`) | only `lvTickPlayer` calls it, between `gunfxTickPlayer` and `bgPortalTick`; just before `hudShowScore` |
| `chrResetGunsAndAmmo` (`0x001D4B68`) | `enemyRestart` and `playerRestart` call it; in the first, between the eight `memset` and `lvGetLevelSetup` |
| `netIsNetGame` (`0x004F5550`) | `netIsAIChrLocal`, `netPlayerTick` and `netShouldProcessPickup` call it, and the next two |
| `netIsNetGameServer` (`0x004F5858`), `netIsNetGameClient` (`0x004F58D8`) | both call `netIsNetGame` and follow it in TS2's order; `netIsAIChrLocal` calls the first |

One proof only: `ambientlightPreload` (`0x00227550`), `csPreLoad` (`0x00381380`) and `soundRestart` (`0x004E5748`), by their place in `lvPreload` and
`lvRestartBefore`.

Likely but not named, for want of a second proof: `HitTestLineCylinder` (`0x00117FA0`), `moveTestDoSlide` (`0x001BE3F0`), `ricochetsfx` (`0x001D84C8`), `zbtestAddPoint` (`0x002CB540`), `GetXOffset` (`0x0010ABC0`), `pickupCheckDisappearance` (`0x001B6220`), `hittestLinePoly` (`0x00119510`). `0x002CF230` is `handler` of `em/em.c`,
too common a word for a global name. `func_00277F18` stands where TS2 calls `newrnd`, but its code is another.

**Sweep of 2026-12-30 (fourth), 8 functions and 1 variable.** `chrResetGunsAndAmmo`, named in the sweep before, opens them.

| Name | Proofs |
| --- | --- |
| `inventoryReset` (`0x001D6DE8`) | the first call of `chrResetGunsAndAmmo`, its only caller; just before `inventoryAllocateItem` |
| `gunResetChrGun` (`0x002EEC98`) | the two last calls of `chrResetGunsAndAmmo`, after the same `memset`; starts with `memset`; just before the next two |
| `gunResetPlayerGun` (`0x002EED08`), `gunClearPlayerGun` (`0x002EED98`) | follow it in TS2's order; `playerRestart` and the second call the first, which starts with `memset`; the second calls `propDelete` before it |
| `chrRespawn` (`0x001D3B08`), `chrClearGuns` (`0x001D4D20`) | the callers of `chrResetGunsAndAmmo` are these two, `playerRestart` and `enemyRestart`, in both games; one comes before it in the file and the other after. `chrClearGuns` makes TS2's calls in order |
| `gunReturnAmmoToChr` (`0x002F6840`) | `chrClearGuns` calls it twice in a row at the same point; it has one other caller in both games and calls nothing |
| `propDrop` (`0x001B9B18`) | the three calls of `chrClearGuns` around `gunReturnAmmoToChr` and `propDelete`; its own calls include `netIsNetGame`, `padPtrFromNum`, two `newrnd` and `matrixRotY` in order |
| `texbuf` (`0x00671AD8`) | `emCreateTexBuffer` and `emSelectTexBuffer` index it, and the second leaves the element in `thistexbuf` |

One proof only: `inventoryAdd` (`0x001D6F48`), which follows `inventoryFreeItem` and calls `inventoryAllocateItem`, as `inventoryAddItem` also does in TS2.

**Sweep of 2026-12-30 (fifth), 3 functions.**

| Name | Proofs |
| --- | --- |
| `gunEnemyTick` (`0x002F59E8`) | `lvTickAfter` is its only caller in both games; the same loop over the characters after `lvnumplayers`, with one call for each; in the file it comes before `gunEnd`, as in TS2 |
| `enemyGunUpdate` (`0x00423CB8`) | the only call of `gunEnemyTick`, its only caller in both games; its own calls include `netIsNetGame`, `netIsAIChrLocal` and `newrnd` in TS2's order |
| `handler` (`0x002CF230`) | calls `sceIpuSync`, `sceIpuStopDMA` and `DecodeNextMovie` in TS2's order; just after `DecodeFirstMovie`, as in TS2 |

Looked at and not named, with one proof or none: `hittestLinePoly` (`0x00119510`), `gunGetBulletType` and `gunIsPlayergunFiring` (named in the sixth sweep),
`gunPlayerTickNotLocal` (`0x002F5268`), `bgRoomBBIntersectionNumRooms` (`0x0016C208`), `packfileSeek` (`0x002C7A08`), and the variables `updateframesf`
(`0x0066EBA8`: 4 for, 5 against) and `numNPCcreated` (`0x0066B924`). The six functions with vertices of the day have no counterpart found in TS2.

**Sweep of 2026-12-30 (sixth), 7 functions.** `func_00171BA0` makes the calls of TS2's `obinstCalcAmbientLight` in the same order, and the others follow from it.

| Name | Proofs |
| --- | --- |
| `obinstCalcAmbientLight` (`0x00171BA0`) | the same six calls in TS2's order, ending in `bulletGetBulletColour`; just before `bgBulletGetClosest` in the file, as in TS2 |
| `gunGetBulletType` (`0x002EE748`) | the same two callers in both games, its result goes to `bulletGetBulletColour` in both; shortly before `gunResetChrGun`, as in TS2; the code reads one field of the fire mode of the weapon in use |
| `gunIsPlayergunFiring` (`0x002EE710`) | the same two callers in both games; called twice just before `gunGetBulletType` in both. Its place in the file is another one |
| `netGetGPlayerFromLPlayer` (`0x004F6AA0`) | calls `netIsNetGame`; `bossMainLoop`, `joyTick`, `playerRestart`, `bgBulletGetClosest` and `obinstCalcAmbientLight` call it in both |
| `obInstLightUpdate` (`0x00172820`) | `memset`, `netGetGPlayerFromLPlayer`, `bglightGet`, `bgBulletGetClosest`, `particleGetClosestLight`, `obinstCalcAmbientLight` in TS2's order; after `bgBulletGetClosest` in the file |
| `bglightGet` (`0x00171268`) | calls `bgInsertLightIntoList` and `bgLightsKeepVisible`, as in TS2; between them and `obinstCalcAmbientLight` in the file |
| `particleGetClosestLight` (`0x002198A8`) | calls `bgInsertLightIntoList`, `bgLightsKeepVisible` and `moveFindRoom`, as in TS2; `obInstLightUpdate` calls it in both |

Not named, with one proof or none: `gunCreateBullet` (`0x002EE818`: only its place in the file), `bulletNewFromGun` (`0x001E64D8`), `gunEnemyReload` (`0x002ED228`: 4,568 bytes against 144),
`gunChangeToComboWithAmmo` (`0x00133DA8`) and `calMatrices`. The other 29 functions matched that day have no counterpart found.

Looked at and not named: `dlTextureRectangle` and `func_002DB640` (both stand where TS2 calls `dlTextureRectangle`),
`func_00135C88` (`fileLoad` returns a buffer, ours takes one), `AllocMem` (`AllocMem` has a check ours lacks), and the C
library (`func_005D7F08`, `func_005DA1B8`): with their real names GCC would replace calls by its own code.

**Sweep of 2026-12-31, 13 functions and 30 variables.** None of the 18 functions matched that day has a counterpart found; the names come from the variables,
with the new `var_proof.py`, which lists who uses each one in both games.

| Name | Proofs |
| --- | --- |
| `screen_left`, `screen_right`, `screen_midx`, `screen_width`, `screen_halfwidth`, `screen_top`, `screen_bottom`, `screen_midy`, `screen_height`, `screen_halfheight` (`0x0061ECDC..0x0061ED00`) | `windowRestart` copies each one to the field of `window_s` with that name; TS2's order in memory; `windowSetEx` divides by the width and the height |
| `windowMake` (`0x001224C8`) | writes the ten, as in TS2; `bossMakeAll` calls it; just before `windowRestart` |
| `mcardresult` (`0x0061E610`), `mcardstate` (`0x0061E614`), `port`, `slot`, `checkcards_port`, `checkcards_slot`, `checkcards_type` (to `0x0061E628`) | seven in a row in TS2's order, ending in `checkcards_free`; six functions store the first two; `mcardTick` uses the rest the same way |
| `mcardSelectCard` (`0x00116018`) | only stores its two arguments in `port` and `slot`, as in TS2; in its place between `mcardTick` and `mcardMkdir` |
| `s_DecalsToGroup`, `s_NumGroups`, `s_MovingPropRoom` (`0x00660348..0x00660350`) | the three between `s_Decals` and `s_MaxNumDecals`, in TS2's order; `decalRestart` writes them |
| `decalGetRoomFromProp` (`0x00222F80`), `decalAddToDrawList` (`0x00222FC8`), `decalRemoveFromDrawList` (`0x00223178`), `decalGetNextDecal` (`0x00223288`), `decalConfirmUsed` (`0x00223330`), `decalAddNewDecal` (`0x002233B0`) | six in a row in TS2's order, with TS2's calls between them; the first returns `s_MovingPropRoom`, the others use `s_DecalsToGroup` where TS2 does |
| `decalGfxMoving` (`0x002262D8`) | called by `bgGfx`; uses `s_MovingPropRoom` |
| `viewprop_angx`, `viewprop_angy`, `viewprop_dist`, `viewdeaddist` (`0x00653048..0x00653054`) | four in a row in TS2's order; `camReset` writes the first three, `camSetCamDefPtr` the first and the last |
| `camResetViewProp` (`0x001C4CC0`), `camViewPropTick` (`0x001C4DA8`) | only `camTick` calls them; the calls of the first are TS2's (`camSetMode`, five `propGetNext`); after `camFlyIntroTick`, in order; both use `viewprop_*` |
| `bgGetRoomsFirstTick` (`0x00645FFC`), `bgGetRoomsTick` (`0x0016BD68`) | `bgReset` sets the first and only the second reads it, as in TS2; `lvTickBefore` calls the second, which comes after `bgGfx` |
| `ipPoints` (`0x00658AE8`), `imageProcSectorGfx` (`0x001FC660`) | `ipRestart` and `imageProcPointTick` use the first; the second uses it too and comes just after `imageProcAddHeat` |
| `csAnimHeader` (`0x00622164`), `animHeaderIndex` (`0x00622168`) | together in TS2's order; `camCutsceneTick` reads the first, `animReset` clears the second |
| `tickframenum` (`0x0066937C`) | `signonMakeFileId`, `guiFlashAlpha` and `zbtestAdvanceAddPtr` read it; just before `updateframesi` |
| `chrs` (`0x006DC1D0`) | `chrPreload` and `playerRestart` |

The votes of `ts2_calls.py globals` had the width and the height of the screen the wrong way round, and half a vote for `mcardresult` where `mcardstate` is: the
compiler reads two variables in either order, so read what is done with each one.

One proof only: `gamestate` (`0x0082E9F0`), `roomlightinitial` (`0x00646024`), `num_instances` (`0x0064A0D4`), `numcars` (`0x0064B078`), `numpopupbots`
(`0x0064B07C`), `s_DecalCreateListRead` and `s_DecalCreateListWrite` (`0x006601C0`, `0x006601C4`), `cheats` (`0x006872F8`), `iconloadinfo` (`0x00644E98`), `hudHealth` (`0x0071ADEC`), `defaultwindow` (`0x0061ED08`),
`loadAnimationRawEx` (`0x0012C4F8`). `updateframesf` is not `0x0066EBA8`, which eleven functions use where TS2 has it: ours is an integer (`cvt.s.w` after the load).

**Sweep of 2027-01-01, 22 functions and 2 variables, and one name corrected.** The functions matched since the last sweep open the controller and the portals.

| Name | Proofs |
| --- | --- |
| `joyBut` (`0x0010E760`), `joyNewBut` (`0x0010E7E8`), `joyReleaseBut` (`0x0010E868`), `joyClearButs` (`0x0010E8E8`), `joyClearAll` (`0x0010E970`), `joySetCentreZone` (`0x0010EB18`), `joyGetAxis` (`0x0010EB90`), `joyGetButtonAxis` (`0x0010ECC0`), `joySetShock` (`0x0010EE10`), `joyGetAxisLOCAL` (`0x0010EF78`), `joyMake` (`0x0010EFF8`) | in TS2's order after `joyTick`; each reads the field of `controller_s` its name says (`curbut` less `clearedbuts`, `newbut`, `releasebut`, `centrezone`); `joyClearAll` calls `joyClearButs`, `joyGetButtonAxis` calls `joyBut` twice, both axes call `joyFixVal`; `joySetShock` stops at 0x7F; `bossMakeAll` calls `joyMake`. `playerGetAxis` calls `joyGetButtonAxis` in TS2: `0x0010ED70` does it here |
| `joyUpdatePorts` (`0x0010E0E8`), `joyFixVal` (`0x0010E170`) | the loop of the first is TS2's, line by line (`controllers`, `playercontrollers`, four players, eight ports); the second follows it and only the two axes call it |
| `colourHSVtoRGBf` (`0x00279068`), `colourHSVtoRGBA` (`0x002791E0`), `colourRGBAtoHSV` (`0x00279268`) | 0.81 against 0.36 for the next by code; the three after `colourRGBftoHSV` in order, each with TS2's call to one of the first two |
| `bgPortalInitBB` (`0x0016A428`), `bgRoomInitBB` (`0x0016A008`) | the first has TS2's code, with `portaldata` and `levelportals`; the second just before it, as in TS2, one call for each room here; before `bgPreload` |
| `bgPortalCalcInit` (`0x0016CE08`), `bgPortalDisable` (`0x0016D050`), `bgPortalEnable` (`0x0016D090`), `bgGetNeighbours` (`0x0016CB70`) | TS2's code without its `_game_assert_fail`: the same two loops over portals and rooms; the flag at `+0x16` of a portal set and cleared; the rooms at the other side without repeats (`0x0016CA38` is the same for the open portals only) |
| `levelportals` (`0x0064600C`), `bgNumPortals` (`0x00646060`) | `bgPortalInitBB` and `bgPortalCrossed` in both games; the table has `bgNumPortals` entries and each one starts with the two rooms it joins |

`0x0064600C` was called `levelrooms` since the sweep of 2026-12-30, from the order in which `bgReset` and `bgEnd` write four variables: one proof, and wrong. An order of writes is not enough
for a name. `levelrooms` has no address now (`0x00646010` is written beside it and nothing else named reads it).

One proof only: `joyGetShockLeft` (`0x0010EEF8`: here there is one shock, not two), `joyNum` (`0x0010E0B0`, different code), `levelbases` and `levelremotes` (`0x0064DCC0`, `0x0064DCC4`), `disableLinks` (`0x00385B00`).

### `ViewDef_s`

The fields of TS2's `ViewDef_s` and `window_s` in the same order. Up to `particleScale` (`+0x268`) the offsets are the same;
`pos` comes 0xC bytes later here and the vectors after it 0xA8 or more. What fixes each one: `camTick` points the four
matrix pointers at `+0x000`, `+0x080`, `+0x100` and `+0x180`; `windowSetEx` computes every field of the window from its four
edges; `func_001BEC10` stores `pos` and the room it finds for it twice (`room`, `lastroom`); `camInitViewData` starts `up` at
(0, 1, 0) and `right` at (1, 0, 0); `camSetPerspectiveMatrix` stores a tangent and then that by the aspect (the half height and half
width). `lookat`, `lookdir`, `fovy` and `destfovy` follow from the order and from how they are used. Unnamed: `+0x288`,
`+0x2A8` and what lies after `+0x38C`.

### `chrdata_s`

The character's state, at `+0x7C` of a prop that is a character (`include/game/chrdata.h`). Other types of prop keep their
own data at `+0x7C`, so a read through it does not prove a character. Names from TS2's STABS, where the struct has
0x15F0 bytes in another layout:

- `curstate` (`+0x20`) and `laststate` (`+0x9E0`): `func_003C6970` takes the state to change to from `+0x9DC`, moves
  `curstate` to `laststate`, sets `curstate`, clears `+0x9E4` and puts -1 in `+0x9DC`. Dozens of drafts repeat it.
- `chrtype` (`+0x48`) and `chrtypeoriginal` (`+0x4A`): two `s16` in a row, as in TS2. Both go to the same functions, which
  test a type against lists (`func_001D2878`, `func_001D28F0`, `func_001D2978`); `chrtype` indexes a table of 0x30-byte entries.
- `team` (`+0x84`): drafts compare it between two characters, for equality.
- `gunsheld` (`+0x558`, 0x46 bytes): `func_0034D910` stores 0x41 in `+0x94` and 1 in `+0x599`, which is `gunsheld[0x41]`; so
  `+0x94`, an index into `data_006834A8`, indexes this array too.
- Fields without a name take their type from the vote of the drafts (`field_types.py 7C --only ...`, 2026-12-22). `+0x10`, `+0x18`,
  `+0xAB0` and `+0xAC0` are 64-bit words, which TS2's struct does not have.
- The weapon in use is a `chrgun_s` at `+0x1E0`: that address goes to functions that read `gunType` and the ammo
  (`func_002EA2E0`, `func_002E59B8`), and `+0x210`, long known as a weapon type, is its `gunType` (`+0x30`).

## Memory budget and fixed limits

For mods and the port: what has to grow, besides the memory, to have more of something. Add a row whenever a limit shows up in the
code; "layout only" means that no comparison has been found yet.

**The heap is a fixed block.** `.memBufSection` (`0x00873A80`, `0x1787C00` bytes, 24,094 KB) is a NOBITS section, and `bossMakeAll`
passes its address and size, both constants, to `func_00107650`, which splits it:

| Part | Size | `memAlloc(size, kind)` |
| :--- | ---: | :--- |
| Eternal (the name is in the debug table of `func_00107D98`) | `0xA8400`, 673 KB | kind 2, upwards |
| Level | `0x16DF800`, 23,422 KB | kind 1 upwards from the bottom; kind 0 downwards from the top, with a header of 0x10 bytes |

Kind 4 only advances its own pointer (`data_00614DD0`) and checks nothing. Kinds 0 and 1 share `data_00614DBC` (bytes left) and call
`func_001048F8` when it falls short; kind 2 has no check either.
`memdbRestart` takes twice a size it chooses by mode, level and number of local players (`0x32000` to `0x15E000`) from the top.

**The executable fills the console's 32 MB.** Everything ends at `0x01FFB680`. At boot `func_002BD0A8` prints
`Free Memory: %dK` with `0x01FFF400 - 0x01FFB680` (15 KB), and `#  WARNING - MEMORY USED > 32MB  #` if the end is past that mark. It measures
the size of the linked program, not the use of the heap at run time. So the heap cannot grow on a retail console unless something else
shrinks; with more memory (a port, or an emulator with 128 MB) the section and the constant of `bossMakeAll` must change together.

| Limit | Value | Where | Evidence |
| :--- | ---: | :--- | :--- |
| Characters (`data_00653B00`, 0xEB0 bytes each), the players first and the bots after them | 32; 4 in level 0x65 | `chrReset` | the count is a constant of the allocation; `+0x08` is the id of `chrdata_s`, compared with `lvnumplayers` to tell the players apart |
| Bots of an arcade match | 10 | `func_0044C9E8` | the loop goes over ten records of 0x1C bytes at `data_0082BFC8`, and the number of those in use goes to `+0x02` of the match setup |
| Characters of a challenge, the player included | 11 | `func_0044C9E8` | the loop over the challenge's list stops at 11; the count less one goes to the same field |
| Participants of a match (players and bots) | 14 | match setup, below | four arrays of 14 bytes, one after the other |
| Bots of a match started by `func_0049BCC0` (reads another list of ten; which mode it is, not proven) | 7 | `func_0049BCC0` | a count of 8 or more becomes 7 |
| Views (`camAllViews`) | 6 | `camReset` | allocation |
| Map editor, `+0x284` of `data_006C3E60`, 0xE4 bytes each | 50 | `0x004A7D58` | compared with 50 |
| Map editor, `+0x41E4`, 0x220 bytes each | 30 | `func_004BB158`, `0x004BB214` | compared with 30 |
| Map editor, the count at `+0x41D8` | 10 | `func_004BB158`, `0x004BB1BC`, `0x004BB4B0` | compared with 10 |
| Map editor, `+0x81A8`, 0xB4 bytes each | 130 | `unk_006C3E60.h` | layout only |

**The match setup** is a struct of 0x98 bytes: `data_00628E50` (current), `data_00628EE8` (the next one, copied by `func_0013E830`),
`data_006B4D80 + 0x38` (the menu's) and `data_0060CD10` (filled by the boot options `numplayers`, `numbots`, `botchrs`, ...). `+0x00`
is the number of players and `+0x02` the number of bots, both `s8`; `enemyRestart` copies the second to `data_0066BA00`, the bots in play.
At `+0x14` (characters), `+0x22` (teams), `+0x30` and `+0x3E` there are arrays with one byte per participant. They end at `+0x4C`, so each has
14 (the last one is filled with a `memset` of 14): 4 players and 10 bots. More bots need longer arrays here, hence a new layout of the
struct in every function that copies it or uses its offsets, and a longer list in the menu. The 32 characters are not the limit.

What the arrays of the map editor hold (pieces, items, logic) is not known yet. They are inside one struct of `0x11948` bytes, so
making one longer moves every field after it, and probably changes the saved map as well (not checked).

## Anchors from community cheat codes

GameHacking.org's code list for SLUS-21148 (a `.pnach` file by Codejunkies, Code Master and MadCatz, kept outside the
repository; `tools/analysis/pnach.py FILE` maps it onto the executable) is made for this build: every hook replaces
the game's own instruction, which the device routine then runs itself (the caves at `0x000C2000`, `0x000C2010`,
`0x000C0220`; free memory below `0x00100000`), and the overheat code puts back the game's own `jal func_002E7048` at
`0x002E7470`. What a cheat says a place does is a lead, not evidence: confirm it in our own code before a name or a
comment uses it.

| Where | What the cheats change there |
| :--- | :--- |
| `hudHealthArmourTick` +0x98..+0xE8 | Health: a float at `+0x1CC` of `$a1`, with the maximum at `+0x1D8`. Armour: a float at `+0x78` of `$t2`, maximum at `+0x7C`. |
| `func_003889E8` +0x128 | Another read of health (`+0x1CC`), compared with a float. |
| `func_002E8378` +0x38..+0x74, `func_002EA548` +0xD0..+0xD4 | Ammunition: 16-bit counts subtracted and stored at `+0x8` and `+0xA` of a weapon or inventory record (`subu`, then `sh`). |
| `func_002E7048`, called at `func_002E70C8` +0x3A8 | Weapon heat: a float at `+0xD8` of `$t2`. |
| `func_003066E0` +0x60, +0xC8; `func_003069C0` +0x78 | Read unlock masks at `+0xBF4`/`+0xBFC` of a base (challenges and leagues, cheats, story levels). |
| `.data` `0x0062A6E8..0x0062AB68` | Medals: 0x18-byte records, one per challenge or league and difficulty (Easy, Normal, Hard in a row); 21 challenge records from `0x0062A6E8`, 27 arcade league records from `0x0062A8E0`. |
| `.data` `0x0062AE00..0x0062AE3B` | Awards: one byte each. |
| `.data` `0x0062AE40..0x0062AE7C` | Unlock bit masks: story Easy/Normal/Hard `+0x40/+0x44/+0x48`, co-op `+0x4C/+0x50/+0x54`, Honorary and Elite leagues `+0x58/+0x5C`, characters and levels `+0x68`, `+0x6C`, `+0x78`, `+0x7C`. |
| `.data` `0x0062205C`, `0x00622060`, `0x00622068` | Cheat flags: invisible, invincible, collisions (initially 1). |
| `.data` `0x0066EE82` | Player 1's pad buttons, 16 bits, a pressed button reads 0 (Select bit 0, L2 bit 8, R2 bit 9, L1 bit 10). |

Two more community addresses: the master code `90575698 0C15D54E` (PS2-Widescreen) hooks the game's own
`jal func_00575538` at `0x00575698`, in the libraries' region; the LiveSplit autosplitter reads an in-game timer at
`wram + 0x45FA8` and a status word at `wram + 0x45F8C`, with a base not checked yet.

Four entries are not usable: "Behead The Undead-Easy" writes into code at `0x00180758`, "Fat Characters" into the heap
at `0x00A87E54`, and "Hoarder" (second entry) and "Human Gun Sounds" are encrypted. "AR Below 3.14 Fix" patches
`sceSifRebootIop` in the libraries for old cheat devices.

## Fesl's protocol

`rei-nation` (GPL-3.0, a server for EA's online services with an adapter for SLUS-21148) documents what the game
sends: the FESL login (`Hello`, `MemCheck`, persona), Theater commands (`CONN`, `USER`, `CGAM`, `ECHO`, `EGAM`, `EGRQ`,
`EGRS`, `EGEG`, `PENT`, `PDAT`, `KICK`, `GREM`), Messenger (`AUTH`, `PSET`), SSLv2 with RC4-MD5 to `tsfp.fesl.ea.com`,
and map uploads with `AddBlob` (`0x800A`-byte blobs, `formattype=6`). In the executable `fesl.ea.com` appears once,
`AddBlob` 6 times and `MemCheck` 5 (strings and linkonce names such as `Fesl::BlobServiceImpl::AddBlob`); the Theater
codes are not there as contiguous bytes, so they are built as immediates or live in the overlay. It describes what a
handler does; it gives no names for Fesl's code beyond those the binary carries.

### The files of Fesl found so far (2026-12-28)

From the paths in the assertions: `httpfileservice.cpp` (`HTTPAction`, `HTTPActionGet`, `HTTPFileServiceTransactor`,
`HTTPFileServiceImpl`; `0x00602758..0x00603C27`) and `ariesudp.cpp` (`AriesUdpImpl`). `Transactor`, `Demangler`,
`AriesConn` and `ConnectService` are names of vtables. The virtual methods of `Transactor` are, in order: destructor,
`Block`, `Nonblock` (callback), `Respond`, `SetCallback`, `Cancel`, `Nonblock`; those of the listener of a connection:
`ConnMade`, `ConnBroken`, `ConnError`, `PacketArrived` (from the thunks of `TransactorImpl`). An Aries packet over UDP is
three big-endian words (type, code, length with the header) and at most 0x200 bytes in all.

`gamebrowser.cpp` (`GameBrowserImpl`, `0x005A3348..0x005A7440`, vtable `0x0070C1C8`, 0x728 bytes) is what the game talks to for its
online and LAN games. Its state goes 0 disconnected, 1 `ConnectingNetwork`, 2 `ConnectingProtocol`, 3 connected, 4 `LoggingIn`,
5 logged in (the names are in its assertions). It keeps the lobby templates, the lobbies, up to four requests to enter a
game and the game hosted here. The state of a hosted player is 1 `RequestingApproval`, 2 let in, 3 `PendingActive`, 4 active. To
enter a game it asks the theater, waits in the queue if there is one (error `queu`), and probes the host's public address and
then its internal one.

The classes it uses (2026-12-28), declared in `include/fesl/gamebrowser.h`:

| Class | Size | What it is |
|---|---|---|
| `GameBrowserLobbyImpl` | 0x44 | a lobby and its list of games, which can be sorted by several `GameSortField` in order |
| `GameBrowserLobbyTemplateImpl` | 0x1C | a region where lobbies can be made |
| `GameBrowserGameImpl` | 0x88 | a game of a list; its strings share one block of memory, measured first and copied after |
| `GameBrowserPlayerImpl` | 0x2C | a player of such a game |
| `GameBrowserHostedGameImpl`, `GameBrowserHostedPlayerImpl` | 0xDC, 0x38 | the game hosted here and the slots of its players |
| `GameBrowserPinger` | 0x14 | up to 0x80 pings at once; ping -2 while it waits, -3 after five seconds without an answer |
| `GameBrowserDemangler` | 0x228 | up to 8 probes (`PROB`) of hosts, sent every 200 ms, and the echo (`ECHO`) that tells our outside port |

The sort type 0 is the name, 1 favourites first, 2 the most players allowed, 3 the active ones, 4 the ping, 5 a basic attribute and
6 a detailed one. `IsInternetConnected` has its name in an assertion of the demangler.

`LanTheaterEmulator` (0x1A0 bytes, `include/fesl/lan.h`, 2026-12-28) does the work of the theater server in the local network. It
is handed the requests by `LanTransportInterceptor` and exchanges datagrams with the same class of the other machines:

- List of games (`GLST`): asks each machine that announces a game, again every 100 ms until one is asked, and answers 1.5 seconds
  later with the games whose data (`GDAT`) is less than three seconds old. It keeps up to 16; the first is the one hosted here.
- To enter (`EGAM`): the host passes the request on to its game (`EGRQ`) and sends back the answer (`EGEG`); a player who is not in
  the game five seconds after that is thrown out (`KICK`).
- The details (`GDET`) are read with `GetBasicAttribute`, like the basic data (`docs/BUGS.md`).

The game's side (`src/game/online/listeners.cpp` and `packet_sender.cpp`, 2026-12-28): `data_006FEBCC` is the `GameBrowser` for the Internet
and `data_006FCD84` the one for the local network, each with its listener. `data_006FCD88` is the `FeslPacketSenderImpl`, the
socket both share. A packet that is not Fesl's starts with two bytes `0xFF`; the one that asks a host to let us in, with
`0xFF 0x00`, and carries the player's number and the ticket Fesl gave. The attributes of a player (`score`, `rank`, `clan`) have
the values of up to four people at one console; the lists hold 8 players: names at `0x0084DF40`, scores at `0x0084E090`, ranks at
`0x0084E3B0`. Several mistakes there are in `docs/BUGS.md`.
`Idle` reads the packets. After `0xFF 0x00` comes the kind: 0, a player asks to enter (2 is the answer); 1, a player gives their
number, answered with 3; 2, the host lets us in; 3, it does not. Players are known by their address (`0x006FFF00`, 8 of them).
Eleven calls to `_Unwind_Resume` (`0x005D2D60`) show the code built with exceptions: the C++ files of `src/game/online/`
and `MessengerCallback`, and three places of the C++ runtime.

The answers of the messenger service (`include/fesl/messenger.h`, 2026-12-28) read their fields when made. Eight of their members were used first
by a file of the game, so the linker kept that file's copy (`0x005F94A0..0x005F9BA0`, with a frame pointer) and only the C2
constructors come from the library. Two of them have mistakes (`docs/BUGS.md`).

The answers of the theater service (`theaterresults.cpp`) read their fields when they are made. A game whose platform (`PL`) is
an Xbox has the console's identifier in the place of its address. The join mode comes as a letter: `O`, `W` or `C`.

### Library functions named from *TimeSplitters 2* (2026-12-28)

`ts2_library.py` finds 160 library functions that are the same code in the *TimeSplitters 2* demo, word by word but for the addresses,
with every call between them in agreement. The 127 with a public name have it (Sony's `sceGs`, `sceDma`, `sceSif`, `sceVu0`, `scePad`,
`sceCd`...); 10 of the C library's have it only in `config/symbols.txt`, because the compiler treats `strlen` and its like as
its own. The 33 internal names (helpers of Sony's files) are not used (`docs/STANDARDS.md`). The same day: 8 kernel calls by their
number, 18 functions of `liblgaud` by their messages, and `ezNetCtlSetLanguage`.

### The network configuration calls, Libnet and liblgaud (2026-12-28)

`0x0058D508..0x0058E9B0` calls two IOP modules, `eznetcnf` (reads the network settings of a memory card) and `eznetctl_inet`
(brings the connection up and down). Most of the functions print their own name (`ezNetCnfInit`, `ezNetCtlGetStatus`...), and
have it in `config/symbols.txt`. `func_0058E710` turns the modem's or the server's answer ("ABORT BUSY", "AUTH Failed") into a
number, and `func_0058E418` turns the number into a message, from three tables (`0x00702280`, `0x00702320`, `0x007023F0`).

`0x005B1BC0..0x005B3130` are the calls of Sony's Libnet (`func_005B1BC0` prints "CallRpc() in Libnet", `func_005B2B28`
"sceLibnetInitialize()"): each writes its arguments in a buffer, sends a numbered request and reads the answer.
`0x005B3130..0x005B4FF8` is `liblgaud`; its functions name themselves in their messages (`lgAudInit`, `lgAudOpen`, `lgAudRead`, `lgAudWrite`,
`lgAudEnumerate`...) and have those names; the ones that share a message (`0x005B48D8` and `0x005B49A0`, `0x005B4B30`,
`0x005B4CC0` and `0x005B4DB8`) keep their addresses.
`0x005B4FF8..0x005C55D8` is a commercial speech codec for the voice chat (274 functions in the sweep, 67 KB, built with 2.95.3-136 and `-G0`): 8,000 Hz and
frames of 160 samples (`func_005B5160`, `func_005B8250`), the version string `SC3.01.06.00` (`0x00766DB8`) and an evaluation check ("Evaluation
period has expired"). Its maker does not appear, so its functions keep their addresses. The first ones are its interface: they check the handle
(`0xFACE`, then the kind, 10 for the encoder and 11 for the decoder) and return 0 or an error (`0x17D4` bad handle, `0x17DE` and `0x17E3` wrong kind,
`0x181A` null pointer). Memory goes through the pointers `0x00702F90..0x00702FA0` (allocate, free, fill, copy, allocate aligned). Only
`0x0055F834..0x0055FC18` of the game calls it.
`0x005CB5C0`, after it, is `sqrtf`: `func_005C1750` of the codec calls it only when the result of `sqrt.s` is not equal to itself, which is what
the compiler makes of a call to `sqrtf()`. It passes its argument on to `func_005CD230`.
`0x005AED68`, `0x005AF268` and `0x005B1480` are from Fesl's `gamebrowser/lantheateremulator.cpp`, with the fields `mLanGames` (16) and
`mGdatBuffer`.

## Other builds of the engine (research of 2026-12-21)

| Build | Symbols | Use here |
| :--- | :--- | :--- |
| *TimeSplitters 2* demo, US OPM Demo Disc 53 (SCUS-97176, build of 2001-10-05) | full `.symtab` (3,976 functions, 357 source files, all C) and STABS types; checked on the owner's dump (2026-12-21): `TS2/SLUS_999.99`, not stripped, 3,976 `FUNC` and 2,284 `OBJECT` symbols, a 7.2 MB `.mdebug` and a `.stab`, 174 `__FILE__` paths (the four shared with us among them), built by GCC 2.x (315 `gcc2_compiled.` labels) | the only original names of the engine's C code; hypotheses per function (`docs/STANDARDS.md`) |
| *TimeSplitters* 1 retail (SLES-50078, SLUS-20090 v1.10 and v2.00) | function and file names | the ancestor's vocabulary; used by MoAttic's CC0 decomp |
| *Future Perfect* demo, OPS2M UK Demo 56 (SCED-53122) and the EU demo `SLED_530.66` | stripped (no `.symtab`, empty `.mdebug.eabi64`), 1,123 `.gnu.linkonce.*` sections (28 not in retail, mostly Fesl `RankingServiceImpl`/`BlobServiceImpl`/`ClubServiceImpl`/`ClanAmIMember`), 5 source paths (`anim/cs_anim.c`, `bg/bg.c`, `game/game.c`, `mem/memstreamblock.c`, `net/networkGame.c`) | checked on the owner's European Demo 56 (`SCEE_53132`, 2005-01-06) `TSFP/SCED_000.00` (6,619,080 bytes, 2004-11-24; `.text` `0x493E00` B, `.obInstGfx` `0x19C8` B, `.ouroverlay` `0x4E8` B without DNAS2/SSL): same build style as retail, no extra game symbols |
| *Future Perfect* PAL prototypes of 2005-01-07 and 2005-02-15 (Hidden Palace) | both stripped (no `.symtab`, empty `.mdebug.eabi64`); `2005-01-07` (`SLES_529.93`, 8,190,644 B): `.text` `0x4CB9A0` B, `.obInstGfx` `0x1A08` B, `.ouroverlay` `0x1395AB` B, 1,152 linkonce sections, 6 source paths (`anim/cs_anim.c`, `bg/bg.c`, `game/game.c`, `mem/memstreamblock.c`, `net/networkGame.c`, `player/player.c`); `2005-02-15` (`SLES_529.93`, 8,287,908 B): `.text` `0x4E1208` B, `.obInstGfx` `0x19B8` B, `.ouroverlay` `0x13982B` B, 1,205 linkonce sections, 10 source paths (`front/data/frontNetwork.c`, `front/data/frontOnline.c`, `net/network.c`, `online/fesl_match.cpp`, `online/shared_online.c`, ...) | checked locally on the owner's dumps: same stripped build style as retail, no extra game symbols |
| *Future Perfect* USA Preview Code (`SLUS_211.48`, 2004-11-28) | stripped (no `.symtab`, empty `.mdebug.eabi64`), `.text` `0x498380` B, `.obInstGfx` `0x19C8` B, `.ouroverlay` `0x12956B` B, 1,142 linkonce sections (21 not in retail, Fesl `RankingServiceImpl`/`ChunkServieNoAlloc`/`ClanAmIMember`), 5 source paths | checked locally on the owner's dump: same stripped build style as retail, no extra game symbols |
| *Future Perfect* Xbox retail and OXM 46 demo | none (no `.mdebug`, no symtab) | 33 source paths, the assert format `assert '%.128s' at %.128s:%ld failed` |
| *TimeSplitters 4* PS3 prototype (2008) | DWARF, reportedly | excluded: a dev-kit build, C++ of 2008 |

No names come from the GameCube decompilations of Future Perfect (`OpenMonkey/tsfp-decomp`, `caz-iii/tsfp-decomp`):
their names are made up by AI tools, not taken from any build.

## Compiler hints

There are no `GCC`, `SN Systems` or `ProDG` strings and no `.comment` section. What there is:

- **`ee-gcc3.2-030926`, with `-fno-omit-frame-pointer` in the game** (provisional): `docs/MATCHING.md`.
- **GCC 3.x, not 2.95.** The linkonce names use Itanium mangling (`_ZN20FeslPacketSenderImpl6CreateEii`; 2.95 mangled
  `Create__20FeslPacketSenderImplii`). `.jcr` is also 3.x. CodeWarrior (`mwcps2-*`) emits neither `.gnu.linkonce` nor
  `.jcr`.
- **Prologues:** 11,428 `sd $ra` against 1 `sq $ra`. In Whirl Tour the game saved with `sq` and the runtime with `sd`,
  and that marked the boundary between regions; here it does not.
- **Code after the return:** in 99 functions the last cases of a switch come after the `jr $ra` and go back with a `b` (`weatherPreload`).
  The split makes a function of that rest; `inspect_tu.parse_func_boundaries` joins it.
  Nine more were cut in 25 pieces after a branch that ends in a tail call (`j`): the rest closes a stack frame it never opened.
- **Size:** 13,461 `jr $ra` in `.text`: on the order of 11 to 13 thousand functions (Whirl Tour: ~7,100).
- **`$gp`:** only 344 loads/stores and 18 `addiu` relative to `$gp`, in Fesl and in `0x00102000..0x00104000` of the
  game. The game and Sony's SDK were built with `-G0`, Fesl and the C/C++ runtime with `-G8`, with which this compiler uses `$gp`
  only for the variables the same file defines (`docs/MATCHING.md`, "`-G0` and `-G8`").
- **Exceptions:** `.eh_frame` and a 356-byte `.gcc_except_table`. Most code is built without exceptions; which region has
  them is to be found (in Whirl it was the runtime's C++ support).
- **Libraries recognizable by their strings:** `Fesl` (EA's network library: `Fesl::InternetAddress`,
  `myLANGameBrowserListener`), `liblgaud version 1.10.001, built on Mar 23 2004` (USB audio), `sceMtap*` (multitap).

## Where the C++ files end (2026-12-28)

`.ctors` (`0x007078D4`) has one function for each file with global objects to build, and `.dtors` (`0x00707934`) one for those with
objects to destroy. The compiler puts them last, so each marks the end of its file:

| | Last functions of a file |
|---|---|
| Game | `0x00561300` and `0x00561330`, `0x005640C8`, `0x00569710`, `0x0056C4C0`, `0x0056CEB0` and `0x0056CEE0` (`online/fesl_match.cpp`, from `0x0056C4F0`), `0x0056DD68`, `0x0056FB48` |
| Fesl | `0x0058F9C8`, `0x00590580`, `0x00591CC0`, `0x005931B8`, `0x00593A98`, `0x005949A8`, `0x005982C8`, `0x00598540` and `0x00598560`, `0x0059B2F8` and `0x0059B318`, `0x0059B3B8` and `0x0059B3D8`, `0x0059B478` and `0x0059B498`, `0x005A2638`, `0x005A2CB0`, `0x005A2FD8`, `0x005ABE40` |

The global objects of the first game file are the packet sender (`0x006FCD88`), the time between two requests for the list of games
(`0x006FDE60`) and the listener of the local network (`0x00845E90`); that of the Internet is `0x0084E3D8`.

## How it was done

- `7z l` and `7z e -o<dir> "<iso>" SLUS_211.48 SYSTEM.CNF`; `md5sum`, `sha1sum`; `readelf -h`, `readelf -SW`,
  `readelf -lW`.
- `$gp`: the last word of `.reginfo` (`readelf -x .reginfo`).
- Counts over the words of `.text` (offset `0x1000`, size `0x4E1388`): `0x7FBF....` = `sq $ra`, `0xFFBF....` =
  `sd $ra`, `0x03E00008` = `jr $ra`, and loads/stores with base register 28 (`$gp`).
- RTTI: section names (`readelf -SW | grep linkonce`), and a search for strings shaped like mangled type names in
  `.rodata` and `.data`, which only found false positives such as animation names (`11_chokedeath`).
- These were one-off commands. Anything used again becomes a tool in `tools/analysis/` (docs/STANDARDS.md), starting
  with reading the linkonce section names to seed `config/symbols.txt`.

## Assembly source in Sony's code (2026-12-22)

A function whose next one starts at 4 mod 8 was not compiled: the compilers align every function to 8 bytes. `func_005C9478`
(28 bytes, then `0x005C9494`) matches in C, but its object is padded to 32 bytes and would cover the next word, so
it stays in assembly; `synth_struct_batch.py` skips such functions.
