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
| `.text` `0x005701C8..0x005E1388` | no, except one function at `0x005D164C` that needs a frame | libraries, to be mapped (Sony's SDK, the C/C++ runtime, the out-of-line code of Fesl and others). The first function extends its `short` parameters with `sll 16` |
| `.obInstGfx` `0x005E13C8..0x005E2D80` | yes: 9 of 9 | the game |
| linkonce `0x005F8050..0x005FAC50` | yes: 63 | sections the game's TUs emitted: the listener classes, `FeslPacketSenderImpl`, `ClanAmIAnApprovedMember`, and 10 inline Fesl members (`Fesl::InternetAddress::~InternetAddress`, constructors and getters of the Messenger result classes) that a game TU instantiated first |
| linkonce `0x005FAC50..0x0060CCE0` | no: 1,035 | the C++ runtime and Fesl |
| `.ouroverlay` `0x01CC2280..0x01DFBAAB` | 10 of about 2,270 functions | Sony's DNAS2 authentication (`SceDNAS2AuthSema1`, ...) and an SSL library whose strings carry its source file names (`ssl_lib.c`, `x509_vfy.c`, `bn_lib.c`, `rsa_pk.c`, ...): the online mode's network security |

Calls between the regions (`jal` targets, counted 2026-12-21) confirm the split: the game's `.text` makes 55,958 calls
inside itself and 4,904 into the libraries' `.text`; the libraries' `.text` calls the game only 4 times (callbacks, to
look at). The Fesl and runtime linkonce functions make 1,126 calls into the libraries' `.text` and 447 among
themselves, so **Fesl's out-of-line code (the part without names) is in the libraries' `.text`**, next to Sony's SDK
and the runtime; only its inline members have their names in linkonce sections.

## Compiler hints

There are no `GCC`, `SN Systems` or `ProDG` strings and no `.comment` section. What there is:

- **`ee-gcc3.2-030926`, with `-fno-omit-frame-pointer` in the game** (provisional): `docs/MATCHING.md`.
- **GCC 3.x, not 2.95.** The linkonce names use Itanium mangling (`_ZN20FeslPacketSenderImpl6CreateEii`; 2.95 mangled
  `Create__20FeslPacketSenderImplii`). `.jcr` is also 3.x. CodeWarrior (`mwcps2-*`) emits neither `.gnu.linkonce` nor
  `.jcr`.
- **Prologues:** 11,428 `sd $ra` against 1 `sq $ra`. In Whirl Tour the game saved with `sq` and the runtime with `sd`,
  and that marked the boundary between regions; here it does not.
- **Size:** 13,461 `jr $ra` in `.text`: on the order of 11 to 13 thousand functions (Whirl Tour: ~7,100).
- **`$gp`:** only 344 loads/stores and 18 `addiu` relative to `$gp`. Almost all code uses `-G0` and some part
  (libraries or crt) uses `-G8`: `verify.py` will have to resolve `R_MIPS_GPREL16` relocations, which Whirl did not need.
- **Exceptions:** `.eh_frame` and a 356-byte `.gcc_except_table`. Most code is built without exceptions; which region has
  them is to be found (in Whirl it was the runtime's C++ support).
- **Libraries recognizable by their strings:** `Fesl` (EA's network library: `Fesl::InternetAddress`,
  `myLANGameBrowserListener`), `liblgaud version 1.10.001, built on Mar 23 2004` (USB audio), `sceMtap*` (multitap).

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
