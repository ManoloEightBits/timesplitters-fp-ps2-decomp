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

class Owner {
public:
    Owner();
    void SetId(long id);
    void SetType(int type);

private:
    u8 pad00[0x10];
};

Owner::Owner()
{
    SetId(0);
    SetType(0);
}

class RankingResult {
public:
    RankingResult();
    void Clear();
    s32 GetOwner();
    s32 GetOwnerName();
    s32 GetKey();
    s32 GetText();

private:
    Owner mOwner;
    char mField10[0x20];
    char mField30[0x20];
    s32 mField50;
    char mField54[0x100];
    s32 mField154;
};

RankingResult::RankingResult()
{
    Clear();
}

void RankingResult::Clear()
{
    mField10[0] = 0;
    mField30[0] = 0;
    mField50 = 0;
    mField54[0] = 0;
    mField154 = 0;
}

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
    RankingStatUpdate();
    s32 GetUpdateType() const;
    void SetUpdateType(RankingUpdate arg1);

private:
    s32 mField00;
    s32 mField04;
    s32 mField08;
    s32 mField0C;
};

RankingStatUpdate::RankingStatUpdate()
{
    mField00 = 0;
    mField04 = 0;
    mField08 = 0;
    mField0C = 0;
}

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
    RankingUserUpdate();
    s32 GetOwner();

private:
    Owner mOwner;
    s32 mField10;
    s32 mField14;
};

RankingUserUpdate::RankingUserUpdate()
{
    mField10 = 0;
    mField14 = 0;
}

s32 RankingUserUpdate::GetOwner()
{
    return ((s32)this);
}

} // namespace Fesl
