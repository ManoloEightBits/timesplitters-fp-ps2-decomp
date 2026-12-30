# Mistakes of the original game

Written by `tools/analysis/original_bugs.py write` from the `BUG` marks in the source: do not edit it by hand. The code keeps
every one of them, byte for byte. How to find and mark them: `docs/STANDARDS.md`, "Original bugs".

10 sure, 3 suspected.

| Address | Kind | State | What happens | Function |
|---|---|---|---|---|
| `0x001828F8` | null | sure | with the 60 entries in use p is still NULL and these writes go to address 0 | `func_001828F8` (`src/game/blocks/Block_00180000.c`) |
| `0x00564C18` | overflow | sure | reads up to 0x20 bytes of each suggested name into 0xD; a long one runs over the saved registers. | `func_00564C18` (`src/game/online/fesl_callbacks.cpp`) |
| `0x005B05C0` | wrong-field | suspected | the names are of detailed attributes, but the values come from the basic ones; GetDetailedAttribute exists. | `LanTheaterEmulator::func_005B05C0` (`src/fesl/lantheateremulator.cpp`) |
| `0x005BB080` | logic | sure | the size is in bytes, so only 64 of the 256 lines are changed | `func_005BB080` (`src/game/blocks/Block_005B8000.c`) |
| `0x005C0CA8` | overflow | sure | the place is read before checking that it is in the list, so one past the end is read, here and in the loops below | `func_005C0CA8` (`src/game/blocks/Block_005C0000.c`) |
| `0x005F9890` | wrong-field | sure | an answer without ATTR empties mGroup, which was just read; mAttribute keeps what was in memory. | `MessengerRosterResult::MessengerRosterResult` (`include/fesl/messengerconstructors.h`) |
| `0x005F9EE0` | null | suspected | neither the lobby nor the game is checked, as OnGameDetails does | `myGameBrowserListener::OnPlayerData` (`src/game/online/listeners.cpp`) |
| `0x005F9EE0` | overflow | sure | "%s" has no limit and the text is the other player's, but each name has 25 bytes | `myGameBrowserListener::OnPlayerData` (`src/game/online/listeners.cpp`) |
| `0x005F9EE0` | uninitialized | sure | should be <=, nothing was read into ranks[read] | `myGameBrowserListener::OnPlayerData` (`src/game/online/listeners.cpp`) |
| `0x005F9EE0` | overflow | sure | the same, with the name of the clan | `myGameBrowserListener::OnPlayerData` (`src/game/online/listeners.cpp`) |
| `0x005FAA90` | logic | suspected | a player who has just been refused gets here too, and is accepted right after | `myGameBrowserListener::OnHostPlayerRequestedEntry` (`src/game/online/listeners.cpp`) |
| `0x005FC138` | overflow | sure | reads up to 0x100 bytes of GROUP into mGroup, which has 0x80; a long one runs over mChange, mStatus and what follows. | `MessengerMutualRosterNoticeResult::MessengerMutualRosterNoticeResult` (`src/fesl/messengerresults.cpp`) |
| `0x00602A28` | uninitialized | sure | error has no value if the request's header is not 0 or 1. | `HTTPActionGet::SetUpNonBlock` (`src/fesl/httpfileservice.cpp`) |

## Kinds

- **overflow:** writes or reads outside an array.
- **uninitialized:** uses a value nobody set.
- **wrong-field:** reads or writes another field, variable or function than the one meant.
- **logic:** a condition or a computation that cannot do what it is for.
- **leak:** something taken and never given back.
- **null:** uses a pointer that can be null.
