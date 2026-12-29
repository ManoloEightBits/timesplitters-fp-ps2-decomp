#include "common/types.h"

extern "C" {
extern s32 data_0076EA80;
extern s32 data_0076EA90;
extern s32 data_0076EA98;
extern s32 data_0076EAA0;
extern s32 data_0076EAA8;
s32 func_00598768(void *, const void *, s32);
s64 func_00598808(void *, const void *, s32);
s8 func_00598878(void *, const char *, s32);
s32 func_00598988(void *, const void *, void *, s32);
s32 func_005D9A18(char *, const char *, ...);
}

namespace Fesl {

class Transaction;

class ClubAddClubResult {
public:
    ClubAddClubResult(Transaction *t);
    s64 GetClubId();

private:
    Transaction *mTransaction; /* 0x00 */
    u8 pad04[0x04];
    s64 mClubId;               /* 0x08 */
};

ClubAddClubResult::ClubAddClubResult(Transaction *t)
{
    mTransaction = t;
    mClubId = func_00598808(t, &data_0076EA90, 0);
}

s64 ClubAddClubResult::GetClubId()
{
    return mClubId;
}

class ClubGetClubResult {
public:
    ClubGetClubResult(Transaction *t);
    s64 GetClubId();
    s32 GetAccess();
    s32 GetState();
    s64 GetOwnerId();
    s32 GetMemberCount();
    const char *GetName();
    const char *GetDescription();
    void Reset();

private:
    Transaction *mTransaction; /* 0x00 */
    u8 pad04[0x04];
    s64 mClubId;               /* 0x08 */
    s64 mOwnerId;              /* 0x10 */
    s32 mAccess;               /* 0x18 */
    s32 mState;                /* 0x1C */
    s32 mMemberCount;          /* 0x20 */
    s32 mField24;              /* 0x24 */
    char mName[0x40];          /* 0x28 */
    char mDescription[0xFF];   /* 0x68 */
    u8 pad167;
};

ClubGetClubResult::ClubGetClubResult(Transaction *t)
{
    mTransaction = t;
    mClubId = func_00598808(t, &data_0076EA90, 0);
    func_00598988(mTransaction, &data_0076EA98, mName, sizeof(mName));
    func_00598988(mTransaction, "Description", mDescription, sizeof(mDescription));
    mAccess = func_00598768(mTransaction, &data_0076EAA0, 0);
    mState = func_00598768(mTransaction, &data_0076EA80, 0);
    mOwnerId = func_00598808(mTransaction, &data_0076EAA8, 0);
    mMemberCount = func_00598768(mTransaction, "MemberCount", 0);
    Reset();
}

s64 ClubGetClubResult::GetClubId()
{
    return mClubId;
}

s32 ClubGetClubResult::GetAccess()
{
    return mAccess;
}

s32 ClubGetClubResult::GetState()
{
    return mState;
}

s64 ClubGetClubResult::GetOwnerId()
{
    return mOwnerId;
}

s32 ClubGetClubResult::GetMemberCount()
{
    return mMemberCount;
}

const char *ClubGetClubResult::GetName()
{
    return mName;
}

const char *ClubGetClubResult::GetDescription()
{
    return mDescription;
}

void ClubGetClubResult::Reset()
{
    mField24 = 0;
}

class ClubGetMembersResult {
public:
    ClubGetMembersResult(Transaction *t);
    void Reset();

private:
    Transaction *mTransaction; /* 0x00 */
    s32 mField04;              /* 0x04 */
};

ClubGetMembersResult::ClubGetMembersResult(Transaction *t)
{
    mTransaction = t;
    Reset();
}

void ClubGetMembersResult::Reset()
{
    mField04 = 0;
}

class ClubListClubsResult {
public:
    ClubListClubsResult(Transaction *t);
    u8 ThereAreMoreClubChunks();
    void Reset();

private:
    Transaction *mTransaction; /* 0x00 */
    s32 mField04;              /* 0x04 */
    u8 mNextChunkFlag;         /* 0x08 */
};

ClubListClubsResult::ClubListClubsResult(Transaction *t)
{
    mTransaction = t;
    mNextChunkFlag = func_00598878(t, "nextChunkFlag", 0);
    Reset();
}

u8 ClubListClubsResult::ThereAreMoreClubChunks()
{
    return mNextChunkFlag;
}

void ClubListClubsResult::Reset()
{
    mField04 = 0;
}

class ClubListItem {
public:
    bool Init(Transaction *t, int index);
    s64 GetClubId();
    const char *GetName();
    const char *GetDescription();
    s32 GetAccess();
    s32 GetClubState();
    s32 GetMemberState();

private:
    u8 pad00[0x08];
    s64 mClubId;               /* 0x08 */
    char mName[0x40];          /* 0x10 */
    char mDescription[0xFF];   /* 0x50 */
    u8 pad14F;
    s32 mAccess;               /* 0x150 */
    s32 mClubState;            /* 0x154 */
    s32 mMemberState;          /* 0x158 */
};

bool ClubListItem::Init(Transaction *t, int index)
{
    char buf[0x40];
    func_005D9A18(buf, "Clubs.%d.ClubId", index);
    mClubId = func_00598808(t, buf, 0);
    if (mClubId == 0) {
        return false;
    }
    func_005D9A18(buf, "Clubs.%d.Name", index);
    func_00598988(t, buf, mName, sizeof(mName));
    func_005D9A18(buf, "Clubs.%d.Description", index);
    func_00598988(t, buf, mDescription, sizeof(mDescription));
    func_005D9A18(buf, "Clubs.%d.Access", index);
    mAccess = func_00598768(t, buf, 0);
    func_005D9A18(buf, "Clubs.%d.State", index);
    mClubState = func_00598768(t, buf, 0);
    func_005D9A18(buf, "Clubs.%d.UserState", index);
    mMemberState = func_00598768(t, buf, 0);
    return true;
}

s64 ClubListItem::GetClubId()
{
    return mClubId;
}

const char *ClubListItem::GetName()
{
    return mName;
}

const char *ClubListItem::GetDescription()
{
    return mDescription;
}

s32 ClubListItem::GetAccess()
{
    return mAccess;
}

s32 ClubListItem::GetClubState()
{
    return mClubState;
}

s32 ClubListItem::GetMemberState()
{
    return mMemberState;
}

class ClubMemberListItem {
public:
    bool Init(Transaction *t, int index);
    const char *GetName();
    s64 GetUserId();
    s32 GetState();
    void Reset();

private:
    Transaction *mTransaction; /* 0x00 */
    char mName[0x40];          /* 0x04 */
    u8 pad44[0x04];
    s64 mUserId;               /* 0x48 */
    s32 mState;                /* 0x50 */
    s32 mIndex;                /* 0x54 */
    s32 mField58;              /* 0x58 */
};

bool ClubMemberListItem::Init(Transaction *t, int index)
{
    char buf[0x40];
    mTransaction = t;
    mIndex = index;
    func_005D9A18(buf, "Members.%d.Name", index);
    if (!func_00598988(mTransaction, buf, mName, sizeof(mName))) {
        return false;
    }
    func_005D9A18(buf, "Members.%d.UserId", mIndex);
    mUserId = func_00598808(mTransaction, buf, 0);
    func_005D9A18(buf, "Members.%d.State", mIndex);
    mState = func_00598768(mTransaction, buf, 0);
    Reset();
    return true;
}

const char *ClubMemberListItem::GetName()
{
    return mName;
}

s64 ClubMemberListItem::GetUserId()
{
    return mUserId;
}

s32 ClubMemberListItem::GetState()
{
    return mState;
}

void ClubMemberListItem::Reset()
{
    mField58 = 0;
}

} // namespace Fesl

struct ClubReader590118 {
    Fesl::Transaction *mTransaction;
    s32 mIndex;
};

extern "C" bool func_00590118(ClubReader590118 *arg0, Fesl::ClubListItem *arg1)
{
    if (!arg1->Init(arg0->mTransaction, arg0->mIndex))
    {
        return false;
    }
    arg0->mIndex++;
    return true;
}

struct ClubMemberReader5902F0 {
    Fesl::Transaction *mTransaction;
    s32 mIndex;
};

extern "C" bool func_005902F0(ClubMemberReader5902F0 *arg0, Fesl::ClubMemberListItem *arg1)
{
    if (!arg1->Init(arg0->mTransaction, arg0->mIndex))
    {
        return false;
    }
    arg0->mIndex++;
    return true;
}
