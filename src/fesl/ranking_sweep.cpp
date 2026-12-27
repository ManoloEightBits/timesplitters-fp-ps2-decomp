#include "common/types.h"

namespace Fesl {
class RankingGetDateRangeResult {
public:
    s32 GetStartDate();
    s32 GetEndDate();
};

s32 RankingGetDateRangeResult::GetStartDate()
{
    return ((s32)this) + 4;
}

s32 RankingGetDateRangeResult::GetEndDate()
{
    return ((s32)this) + 0x24;
}

class RankingGetSessionIdResult {
public:
    s32 GetSessionId();
};

s32 RankingGetSessionIdResult::GetSessionId()
{
    return ((s32)this) + 4;
}

class RankingResult {
public:
    s32 GetOwner();
    s32 GetOwnerName();
    s32 GetKey();
    s32 GetText();
};

s32 RankingResult::GetOwner()
{
    return ((s32)this);
}

s32 RankingResult::GetOwnerName()
{
    return ((s32)this) + 0x10;
}

s32 RankingResult::GetKey()
{
    return ((s32)this) + 0x30;
}

s32 RankingResult::GetText()
{
    return ((s32)this) + 0x54;
}

enum RankingUpdate {};

class RankingStatUpdate {
public:
    s32 GetUpdateType() const;
    void SetUpdateType(RankingUpdate arg1);
};

s32 RankingStatUpdate::GetUpdateType() const
{
    return *((s32 *)this);
}

void RankingStatUpdate::SetUpdateType(RankingUpdate arg1)
{
    *((s32 *)this) = (s32)arg1;
}

class RankingUserUpdate {
public:
    s32 GetOwner();
};

s32 RankingUserUpdate::GetOwner()
{
    return ((s32)this);
}

} // namespace Fesl
