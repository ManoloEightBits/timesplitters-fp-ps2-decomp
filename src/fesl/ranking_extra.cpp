#include "common/types.h"

typedef struct UnkObj5FCBA0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FCBA0;

typedef struct UnkObj5FCBA8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FCBA8;

typedef struct UnkObj5FCBB0
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj5FCBB0;

typedef struct UnkObj5FCBB8
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj5FCBB8;

typedef struct UnkObj5FCBC0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FCBC0;

typedef struct UnkObj5FCBC8
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FCBC8;

typedef struct UnkObj5FCC58
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FCC58;

typedef struct UnkObj5FCC60
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FCC60;

typedef struct UnkObj5FCC68
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5FCC68;

typedef struct UnkObj5FCC70
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5FCC70;

typedef struct UnkObj5FCD08
{
    char pad00[0x50];
    f32 mField50; /* 0x50 */
} UnkObj5FCD08;

typedef struct UnkObj5FCD10
{
    char pad00[0x50];
    f32 mField50; /* 0x50 */
} UnkObj5FCD10;

typedef struct UnkObj5FCD28
{
    char pad00[0x154];
    s32 mField154; /* 0x154 */
} UnkObj5FCD28;

typedef struct UnkObj5FCD30
{
    char pad00[0x154];
    s32 mField154; /* 0x154 */
} UnkObj5FCD30;

namespace Fesl {
class RankingResult {
public:
    void SetValue(float fparg0);
    f32 GetValue();
    void SetRank(int arg1);
    s32 GetRank();
};

void RankingResult::SetValue(float fparg0)
{
    ((UnkObj5FCD08 *)this)->mField50 = fparg0;
}

f32 RankingResult::GetValue()
{
    return ((UnkObj5FCD10 *)this)->mField50;
}

void RankingResult::SetRank(int arg1)
{
    ((UnkObj5FCD28 *)this)->mField154 = arg1;
}

s32 RankingResult::GetRank()
{
    return ((UnkObj5FCD30 *)this)->mField154;
}

class RankingStatUpdate {
public:
    void SetKey(char* arg1);
    s32 GetKey() const;
    void SetValue(float fparg0);
    f32 GetValue() const;
    void SetText(char* arg1);
    s32 GetText() const;
};

void RankingStatUpdate::SetKey(char* arg1)
{
    ((UnkObj5FCBA0 *)this)->mField04 = ((s32)arg1);
}

s32 RankingStatUpdate::GetKey() const
{
    return ((UnkObj5FCBA8 *)this)->mField04;
}

void RankingStatUpdate::SetValue(float fparg0)
{
    ((UnkObj5FCBB0 *)this)->mField08 = fparg0;
}

f32 RankingStatUpdate::GetValue() const
{
    return ((UnkObj5FCBB8 *)this)->mField08;
}

void RankingStatUpdate::SetText(char* arg1)
{
    ((UnkObj5FCBC0 *)this)->mField0C = ((s32)arg1);
}

s32 RankingStatUpdate::GetText() const
{
    return ((UnkObj5FCBC8 *)this)->mField0C;
}

class RankingUserUpdate {
public:
    void SetRankingStatUpdateCount(int arg1);
    s32 GetRankingStatUpdateCount() const;
    void SetRankingStatUpdates(Fesl::RankingStatUpdate* arg1);
    s32 GetRankingStatUpdates() const;
};

void RankingUserUpdate::SetRankingStatUpdateCount(int arg1)
{
    ((UnkObj5FCC58 *)this)->mField10 = arg1;
}

s32 RankingUserUpdate::GetRankingStatUpdateCount() const
{
    return ((UnkObj5FCC60 *)this)->mField10;
}

void RankingUserUpdate::SetRankingStatUpdates(Fesl::RankingStatUpdate* arg1)
{
    ((UnkObj5FCC68 *)this)->mField14 = ((s32)arg1);
}

s32 RankingUserUpdate::GetRankingStatUpdates() const
{
    return ((UnkObj5FCC70 *)this)->mField14;
}

} // namespace Fesl
