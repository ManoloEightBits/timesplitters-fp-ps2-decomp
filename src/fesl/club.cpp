#include "common/types.h"

typedef struct UnkObj5FCFB8
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s64 mField08; /* 0x08 */
} UnkObj5FCFB8;

typedef struct UnkObj5FCFF8
{
    char pad00[0x8];
    s64 mField08; /* 0x08 */
} UnkObj5FCFF8;

typedef struct UnkObj5FD138
{
    char pad00[0x8];
    s64 mField08; /* 0x08 */
} UnkObj5FD138;

typedef struct UnkObj5FD160
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj5FD160;

typedef struct UnkObj5FD168
{
    char pad00[0x154];
    s32 mField154; /* 0x154 */
} UnkObj5FD168;

typedef struct UnkObj5FD170
{
    char pad00[0x158];
    s32 mField158; /* 0x158 */
} UnkObj5FD170;

typedef struct UnkObj5FD1F8
{
    char pad00[0x8];
    u8 mField08; /* 0x08 */
} UnkObj5FD1F8;

typedef struct UnkObj5FD200
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FD200;

typedef struct UnkObj5FD3A8
{
    char pad00[0x8];
    s64 mField08; /* 0x08 */
} UnkObj5FD3A8;

typedef struct UnkObj5FD3D0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj5FD3D0;

typedef struct UnkObj5FD3D8
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj5FD3D8;

typedef struct UnkObj5FD3E0
{
    char pad00[0x10];
    s64 mField10; /* 0x10 */
} UnkObj5FD3E0;

typedef struct UnkObj5FD3E8
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj5FD3E8;

typedef struct UnkObj5FD3F0
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj5FD3F0;

typedef struct UnkObj5FD4C0
{
    char pad00[0x48];
    s64 mField48; /* 0x48 */
} UnkObj5FD4C0;

typedef struct UnkObj5FD4C8
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj5FD4C8;

typedef struct UnkObj5FD4D0
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
} UnkObj5FD4D0;

typedef struct UnkObj5FD508
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FD508;

extern "C" {
    extern s32 data_0076EA90;
    s64 func_00598808(s32, void *, s32);
}

namespace Fesl {
class Transaction;

class ClubAddClubResult {
public:
    ClubAddClubResult(Fesl::Transaction* arg1);
    s64 GetClubId();
};

ClubAddClubResult::ClubAddClubResult(Fesl::Transaction* arg1)
{
    ((UnkObj5FCFB8 *)this)->mField00 = ((s32)arg1);
    ((UnkObj5FCFB8 *)this)->mField08 = func_00598808(((s32)arg1), &data_0076EA90, 0);
}

s64 ClubAddClubResult::GetClubId()
{
    return ((UnkObj5FCFF8 *)this)->mField08;
}

class ClubGetClubResult {
public:
    s64 GetClubId();
    s32 GetAccess();
    s32 GetState();
    s64 GetOwnerId();
    s32 GetMemberCount();
    void Reset();
};

s64 ClubGetClubResult::GetClubId()
{
    return ((UnkObj5FD3A8 *)this)->mField08;
}

s32 ClubGetClubResult::GetAccess()
{
    return ((UnkObj5FD3D0 *)this)->mField18;
}

s32 ClubGetClubResult::GetState()
{
    return ((UnkObj5FD3D8 *)this)->mField1C;
}

s64 ClubGetClubResult::GetOwnerId()
{
    return ((UnkObj5FD3E0 *)this)->mField10;
}

s32 ClubGetClubResult::GetMemberCount()
{
    return ((UnkObj5FD3E8 *)this)->mField20;
}

void ClubGetClubResult::Reset()
{
    ((UnkObj5FD3F0 *)this)->mField24 = 0;
}

class ClubGetMembersResult {
public:
    ClubGetMembersResult(Fesl::Transaction *arg1);
    void Reset();
};

ClubGetMembersResult::ClubGetMembersResult(Fesl::Transaction *arg1)
{
    *((s32 *)this) = (s32)arg1;
    Reset();
}

void ClubGetMembersResult::Reset()
{
    ((UnkObj5FD508 *)this)->mField04 = 0;
}

class ClubListClubsResult {
public:
    u8 ThereAreMoreClubChunks();
    void Reset();
};

u8 ClubListClubsResult::ThereAreMoreClubChunks()
{
    return ((UnkObj5FD1F8 *)this)->mField08;
}

void ClubListClubsResult::Reset()
{
    ((UnkObj5FD200 *)this)->mField04 = 0;
}

class ClubListItem {
public:
    s64 GetClubId();
    s32 GetAccess();
    s32 GetClubState();
    s32 GetMemberState();
};

s64 ClubListItem::GetClubId()
{
    return ((UnkObj5FD138 *)this)->mField08;
}

s32 ClubListItem::GetAccess()
{
    return ((UnkObj5FD160 *)this)->mField150;
}

s32 ClubListItem::GetClubState()
{
    return ((UnkObj5FD168 *)this)->mField154;
}

s32 ClubListItem::GetMemberState()
{
    return ((UnkObj5FD170 *)this)->mField158;
}

class ClubMemberListItem {
public:
    s64 GetUserId();
    s32 GetState();
    void Reset();
};

s64 ClubMemberListItem::GetUserId()
{
    return ((UnkObj5FD4C0 *)this)->mField48;
}

s32 ClubMemberListItem::GetState()
{
    return ((UnkObj5FD4C8 *)this)->mField50;
}

void ClubMemberListItem::Reset()
{
    ((UnkObj5FD4D0 *)this)->mField58 = 0;
}

} // namespace Fesl
