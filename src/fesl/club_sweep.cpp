#include "common/types.h"

extern "C" {
    s32 func_00598768(void *, const char *, s32);
    s64 func_00598808(void *, const char *, s64);
    s32 func_00598988(void *, const char *, void *, s32);
    void func_005D9A18(char *, const char *, s32);
}

namespace Fesl {
class Transaction;
class ClubGetClubResult {
public:
    s32 GetName();
    s32 GetDescription();
};

s32 ClubGetClubResult::GetName()
{
    return ((s32)this) + 0x28;
}

s32 ClubGetClubResult::GetDescription()
{
    return ((s32)this) + 0x68;
}

class ClubListItem {
public:
    bool Init(Transaction *t, int index);
    s32 GetName();
    s32 GetDescription();

private:
    u8 pad00[0x08];
    s64 mField08;
    char mField10[0x40];
    char mField50[0xFF];
    u8 pad14F;
    s32 mField150;
    s32 mField154;
    s32 mField158;
};

bool ClubListItem::Init(Transaction *t, int index)
{
    char buf[0x40];
    func_005D9A18(buf, "Clubs.%d.ClubId", index);
    mField08 = func_00598808(t, buf, 0);
    if (mField08 == 0) {
        return 0;
    }
    func_005D9A18(buf, "Clubs.%d.Name", index);
    func_00598988(t, buf, mField10, 0x40);
    func_005D9A18(buf, "Clubs.%d.Description", index);
    func_00598988(t, buf, mField50, 0xFF);
    func_005D9A18(buf, "Clubs.%d.Access", index);
    mField150 = func_00598768(t, buf, 0);
    func_005D9A18(buf, "Clubs.%d.State", index);
    mField154 = func_00598768(t, buf, 0);
    func_005D9A18(buf, "Clubs.%d.UserState", index);
    mField158 = func_00598768(t, buf, 0);
    return 1;
}

s32 ClubListItem::GetName()
{
    return ((s32)this) + 0x10;
}

s32 ClubListItem::GetDescription()
{
    return ((s32)this) + 0x50;
}

class ClubMemberListItem {
public:
    bool Init(Transaction *t, int index);
    void Reset();
    s32 GetName();

private:
    Transaction *mField00;
    char mField04[0x40];
    u8 pad44[0x04];
    s64 mField48;
    s32 mField50;
    s32 mField54;
};

#ifdef NON_MATCHING
/* 2 of 45 words: at +0x068 the game reads mField54 before the high half of the string that follows; tried the value
   in a local, through a reference and with other casts. */
bool ClubMemberListItem::Init(Transaction *t, int index)
{
    char buf[0x40];
    mField00 = t;
    mField54 = index;
    func_005D9A18(buf, "Members.%d.Name", index);
    if (!func_00598988(mField00, buf, mField04, 0x40)) {
        return false;
    }
    func_005D9A18(buf, "Members.%d.UserId", mField54);
    mField48 = func_00598808(mField00, buf, 0);
    func_005D9A18(buf, "Members.%d.State", mField54);
    mField50 = func_00598768(mField00, buf, 0);
    Reset();
    return true;
}
#endif

s32 ClubMemberListItem::GetName()
{
    return ((s32)this) + 4;
}

} // namespace Fesl
