#include "common/types.h"

typedef struct UnkObj5FD520
{
    s64 mField00; /* 0x00 */
    s32 mField08; /* 0x08 */
} UnkObj5FD520;

typedef struct UnkObj5FD5B8
{
    s32 mField00; /* 0x00 */
    char pad04[0x40];
    s32 mField44; /* 0x44 */
} UnkObj5FD5B8;

typedef struct UnkObj5FD6D8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FD6D8;

typedef struct UnkObj5FD7C8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj5FD7C8;

typedef struct UnkObj5FDA10
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj5FDA10;

typedef struct UnkObj5FDBE0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj5FDBE0;

typedef struct UnkObj5FDDB0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x80];
    s64 mField90; /* 0x90 */
} UnkObj5FDDB0;

typedef struct UnkObj5FDEF8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xA8];
    s32 mFieldB4; /* 0xB4 */
    s32 mFieldB8; /* 0xB8 */
} UnkObj5FDEF8;

typedef struct UnkObj5FE060
{
    char pad00[0x8];
    s8 mField08; /* 0x08 */
    char pad09[0xFF];
    s32 mField108; /* 0x108 */
    s32 mField10C; /* 0x10C */
} UnkObj5FE060;

typedef struct UnkObj5FE1F8
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s64 mField08; /* 0x08 */
    s32 mField10; /* 0x10 */
} UnkObj5FE1F8;

typedef struct UnkObj5FE4B0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE4B0;

extern "C" {
    extern s32 data_0076E9F0;
    extern s32 data_0076EA10;
    extern s32 data_0076EA28;
    extern s32 data_0076EAB0;
    extern s32 data_0076EAB8;
    extern s32 data_0076EAC0;
    extern s32 data_0076EAC8;
    extern s32 data_0076EAD0;
    extern s32 data_0076EAD8;
    extern s32 data_0076EAE0;
    extern s32 data_0076EAE8;
    extern s32 data_0076EAF0;
    extern s32 data_0076EAF8;
    extern s32 data_0076EB00;
    extern s32 data_0076EB08;
    extern s32 data_0076EB10;
    extern s32 data_0076EB18;
    extern s32 data_0076EB20;
    extern s32 data_0076EB28;
    s32 func_00598768(s32, const void *, s32);
    s32 func_00598988(s32, const void *, const void *, s32);
    s64 func_00598808(s32, const void *, s32);
    void func_00597230();
}

namespace Fesl {
class Transaction;

class TheaterConnectResult {
public:
    TheaterConnectResult(Fesl::Transaction* arg1);
};

TheaterConnectResult::TheaterConnectResult(Fesl::Transaction* arg1)
{
    ((UnkObj5FD5B8 *)this)->mField00 = ((s32)arg1);
    func_00598988(((s32)arg1), &data_0076EAB0, ((u8 *)((UnkObj5FD5B8 *)this)) + 4, 0x40);
    ((UnkObj5FD5B8 *)this)->mField44 = func_00598768(((UnkObj5FD5B8 *)this)->mField00, &data_0076EA28, 0);
}

class TheaterCreateGameResult {
public:
    TheaterCreateGameResult(Fesl::Transaction* arg1);
};

TheaterCreateGameResult::TheaterCreateGameResult(Fesl::Transaction* arg1)
{
    func_00597230();
    ((UnkObj5FDEF8 *)this)->mField08 = func_00598768(((s32)arg1), "MAX-PLAYERS", 0);
    ((UnkObj5FDEF8 *)this)->mFieldB4 = func_00598768(((s32)arg1), &data_0076EAD0, 0);
    ((UnkObj5FDEF8 *)this)->mFieldB8 = func_00598768(((s32)arg1), &data_0076EAE8, 0);
    func_00598988(((s32)arg1), &data_0076EAF0, ((u8 *)((UnkObj5FDEF8 *)this)) + 0x31, 0x80);
    func_00598988(((s32)arg1), &data_0076EAF8, ((u8 *)((UnkObj5FDEF8 *)this)) + 0xC, 0x25);
}

class TheaterEnterGameHostRequestResult {
public:
    TheaterEnterGameHostRequestResult(Fesl::Transaction* arg1);
};

TheaterEnterGameHostRequestResult::TheaterEnterGameHostRequestResult(Fesl::Transaction* arg1)
{
    func_00598988(((s32)arg1), &data_0076EAB8, ((u8 *)((UnkObj5FE1F8 *)this)) + 0x14, 0x80);
    ((UnkObj5FE1F8 *)this)->mField08 = func_00598808(((s32)arg1), &data_0076E9F0, 0);
    func_00598988(((s32)arg1), &data_0076EB18, ((u8 *)((UnkObj5FE1F8 *)this)) + 0x94, 0x20);
    ((UnkObj5FE1F8 *)this)->mField00 = func_00598768(((s32)arg1), &data_0076EAE0, 0);
    func_00598988(((s32)arg1), &data_0076EB20, ((u8 *)((UnkObj5FE1F8 *)this)) + 0xB4, 0x80);
    ((UnkObj5FE1F8 *)this)->mField10 = func_00598768(((s32)arg1), &data_0076EB28, 0);
}

class TheaterEnterGameResult {
public:
    TheaterEnterGameResult(Fesl::Transaction* arg1);
};

TheaterEnterGameResult::TheaterEnterGameResult(Fesl::Transaction* arg1)
{
    func_00597230();
    if (func_00598988(((s32)arg1), &data_0076EB00, ((u8 *)((UnkObj5FE060 *)this)) + 8, 0x100) == 0)
    {
        ((UnkObj5FE060 *)this)->mField08 = 0;
    }
    ((UnkObj5FE060 *)this)->mField108 = func_00598768(((s32)arg1), &data_0076EB08, 0);
    ((UnkObj5FE060 *)this)->mField10C = func_00598768(((s32)arg1), &data_0076EB10, 0);
}

class TheaterGameRemovedResult {
public:
    TheaterGameRemovedResult(Fesl::Transaction* arg1);
};

TheaterGameRemovedResult::TheaterGameRemovedResult(Fesl::Transaction* arg1)
{
    func_00597230();
    ((UnkObj5FE4B0 *)this)->mField08 = func_00598768(((s32)arg1), &data_0076EA10, 0);
    func_00598988(((s32)arg1), &data_0076EB00, ((u8 *)((UnkObj5FE4B0 *)this)) + 0xC, 0x100);
}

class TheaterGetGameListResult {
public:
    TheaterGetGameListResult(Fesl::Transaction* arg1);
};

TheaterGetGameListResult::TheaterGetGameListResult(Fesl::Transaction* arg1)
{
    ((UnkObj5FDBE0 *)this)->mField00 = func_00598768(((s32)arg1), "NUM-GAMES", 0);
    ((UnkObj5FDBE0 *)this)->mField04 = func_00598768(((s32)arg1), &data_0076EAD0, 0);
    ((UnkObj5FDBE0 *)this)->mField08 = func_00598768(((s32)arg1), "LOBBY-MAX-GAMES", 0);
    ((UnkObj5FDBE0 *)this)->mField0C = func_00598768(((s32)arg1), "LOBBY-NUM-GAMES", 0);
}

class TheaterGetRegionListResult {
public:
    TheaterGetRegionListResult(Fesl::Transaction* arg1);
};

TheaterGetRegionListResult::TheaterGetRegionListResult(Fesl::Transaction* arg1)
{
    ((UnkObj5FD6D8 *)this)->mField00 = ((s32)arg1);
    ((UnkObj5FD6D8 *)this)->mField04 = func_00598768(((s32)arg1), "NUM-REGIONS", 0);
}

class TheaterLobbyDataResult {
public:
    TheaterLobbyDataResult(Fesl::Transaction* arg1);
};

TheaterLobbyDataResult::TheaterLobbyDataResult(Fesl::Transaction* arg1)
{
    ((UnkObj5FDA10 *)this)->mField00 = func_00598768(((s32)arg1), &data_0076EAD0, 0);
    func_00598988(((s32)arg1), &data_0076EAB8, ((u8 *)((UnkObj5FDA10 *)this)) + 0x18, 0x80);
    ((UnkObj5FDA10 *)this)->mField04 = func_00598768(((s32)arg1), &data_0076EAD8, 0);
    ((UnkObj5FDA10 *)this)->mField08 = func_00598768(((s32)arg1), "FAVORITE-GAMES", 0);
    ((UnkObj5FDA10 *)this)->mField0C = func_00598768(((s32)arg1), "FAVORITE-PLAYERS", 0);
    func_00598988(((s32)arg1), &data_0076EAC8, ((u8 *)((UnkObj5FDA10 *)this)) + 0x98, 8);
    ((UnkObj5FDA10 *)this)->mField10 = func_00598768(((s32)arg1), "MAX-GAMES", 0);
    ((UnkObj5FDA10 *)this)->mField14 = func_00598768(((s32)arg1), "NUM-GAMES", 0);
}

class TheaterPlayerDataResult {
public:
    TheaterPlayerDataResult(Fesl::Transaction* arg1);
};

TheaterPlayerDataResult::TheaterPlayerDataResult(Fesl::Transaction* arg1)
{
    func_00597230();
    ((UnkObj5FDDB0 *)this)->mField08 = ((s32)arg1);
    ((UnkObj5FDDB0 *)this)->mField0C = func_00598768(((s32)arg1), &data_0076EAE0, 0);
    func_00598988(((UnkObj5FDDB0 *)this)->mField08, &data_0076EAB8, ((u8 *)((UnkObj5FDDB0 *)this)) + 0x10, 0x80);
    ((UnkObj5FDDB0 *)this)->mField90 = func_00598808(((UnkObj5FDDB0 *)this)->mField08, &data_0076E9F0, 0);
}

class TheaterRegionDataResult {
public:
    TheaterRegionDataResult(Fesl::Transaction* arg1);
};

TheaterRegionDataResult::TheaterRegionDataResult(Fesl::Transaction* arg1)
{
    ((UnkObj5FD7C8 *)this)->mField00 = func_00598768(((s32)arg1), &data_0076EAC0, 0);
    func_00598988(((s32)arg1), &data_0076EAB8, ((u8 *)((UnkObj5FD7C8 *)this)) + 0xC, 0x80);
    func_00598988(((s32)arg1), &data_0076EAC8, ((u8 *)((UnkObj5FD7C8 *)this)) + 0x8C, 8);
    ((UnkObj5FD7C8 *)this)->mField04 = func_00598768(((s32)arg1), "NUM-GAMES", 0);
    ((UnkObj5FD7C8 *)this)->mField08 = func_00598768(((s32)arg1), "NUM-PLAYERS", 0);
}

class TheaterReserveTuple {
public:
    TheaterReserveTuple();
};

TheaterReserveTuple::TheaterReserveTuple()
{
    ((UnkObj5FD520 *)this)->mField00 = 0;
    ((UnkObj5FD520 *)this)->mField08 = 0;
}

} // namespace Fesl
