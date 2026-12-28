#include "common/types.h"

typedef struct UnkObj5FE830
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
    char pad05[0x3];
    s32 mField08; /* 0x08 */
} UnkObj5FE830;

typedef struct UnkObj5FE858
{
    char pad00[0x4];
    s8 mField04; /* 0x04 */
} UnkObj5FE858;

typedef struct UnkObj5FE860
{
    char pad00[0x4];
    u8 mField04; /* 0x04 */
} UnkObj5FE860;

typedef struct UnkObj5FE868
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE868;

typedef struct UnkObj5FE870
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE870;

typedef struct UnkObj5FF010
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FF010;

typedef struct UnkObj5FF018
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj5FF018;

typedef struct UnkObj5FF020
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj5FF020;

typedef struct UnkObj5FF028
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FF028;

typedef struct UnkObj5FF030
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FF030;

typedef struct UnkObj5FF038
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5FF038;

typedef struct UnkObj5FF058
{
    char pad00[0x74];
    s32 mField74; /* 0x74 */
} UnkObj5FF058;

typedef struct UnkObj5FF070
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FF070;

typedef struct UnkObj5FF078
{
    char pad00[0x78];
    s32 mField78; /* 0x78 */
} UnkObj5FF078;

namespace Fesl {
class PlayerEntryRequestImpl {
public:
    s32 GetState() const;
    s32 GetGameRef() const;
    s32 GetLobbyRef() const;
    s32 GetQueueLength() const;
    s32 GetQueuePosition() const;
    s32 GetPlayerRef() const;
    s32 GetHostAddress() const;
    s32 GetGameBrowser();
    s32 GetRejectionCode() const;
};

s32 PlayerEntryRequestImpl::GetState() const
{
    return ((UnkObj5FF010 *)this)->mField08;
}

s32 PlayerEntryRequestImpl::GetGameRef() const
{
    return ((UnkObj5FF018 *)this)->mField20;
}

s32 PlayerEntryRequestImpl::GetLobbyRef() const
{
    return ((UnkObj5FF020 *)this)->mField24;
}

s32 PlayerEntryRequestImpl::GetQueueLength() const
{
    return ((UnkObj5FF028 *)this)->mField0C;
}

s32 PlayerEntryRequestImpl::GetQueuePosition() const
{
    return ((UnkObj5FF030 *)this)->mField10;
}

s32 PlayerEntryRequestImpl::GetPlayerRef() const
{
    return ((UnkObj5FF038 *)this)->mField14;
}

s32 PlayerEntryRequestImpl::GetHostAddress() const
{
    return ((UnkObj5FF058 *)this)->mField74;
}

s32 PlayerEntryRequestImpl::GetGameBrowser()
{
    return ((UnkObj5FF070 *)this)->mField04;
}

s32 PlayerEntryRequestImpl::GetRejectionCode() const
{
    return ((UnkObj5FF078 *)this)->mField78;
}

class PlayerSortField {
public:
    enum Type {};
    PlayerSortField(Type type, bool ascending, const char *name);
    PlayerSortField();
    void SetAscendingSort(bool arg1);
    u8 IsAscendingSort() const;
    void SetAttributeNamePtr(char const* arg1);
    s32 GetAttributeNamePtr() const;
};

PlayerSortField::PlayerSortField(Type type, bool ascending, const char *name)
{
    ((UnkObj5FE830 *)this)->mField00 = type;
    ((UnkObj5FE830 *)this)->mField04 = ascending;
    ((UnkObj5FE830 *)this)->mField08 = (s32)name;
}

PlayerSortField::PlayerSortField()
{
    ((UnkObj5FE830 *)this)->mField00 = 0;
    ((UnkObj5FE830 *)this)->mField04 = 1;
    ((UnkObj5FE830 *)this)->mField08 = 0;
}

void PlayerSortField::SetAscendingSort(bool arg1)
{
    ((UnkObj5FE858 *)this)->mField04 = arg1;
}

u8 PlayerSortField::IsAscendingSort() const
{
    return ((UnkObj5FE860 *)this)->mField04;
}

void PlayerSortField::SetAttributeNamePtr(char const* arg1)
{
    ((UnkObj5FE868 *)this)->mField08 = ((s32)arg1);
}

s32 PlayerSortField::GetAttributeNamePtr() const
{
    return ((UnkObj5FE870 *)this)->mField08;
}

} // namespace Fesl
