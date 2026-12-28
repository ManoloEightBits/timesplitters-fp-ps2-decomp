#include "common/types.h"

namespace Fesl {

class Transaction;

class Owner {
public:
    Owner();
    void SetId(long id);
    void SetType(int type);

private:
    s64 mId;    /* 0x00 */
    s32 mType;  /* 0x08 */
    s32 pad0C;
};

Owner::Owner()
{
    SetId(0);
    SetType(0);
}

class RankingGetDateRangeResult {
public:
    const char *GetStartDate();
    const char *GetEndDate();

private:
    u8 pad00[0x04];
    char mStartDate[0x20]; /* 0x04 */
    char mEndDate[0x20];   /* 0x24 */
};

const char *RankingGetDateRangeResult::GetStartDate()
{
    return mStartDate;
}

const char *RankingGetDateRangeResult::GetEndDate()
{
    return mEndDate;
}

class RankingGetSessionIdResult {
public:
    const char *GetSessionId();

private:
    u8 pad00[0x04];
    char mSessionId[0x20]; /* 0x04 */
};

const char *RankingGetSessionIdResult::GetSessionId()
{
    return mSessionId;
}

class RankingGetStatsResult {
public:
    RankingGetStatsResult(Transaction *t);
    void Reset();

private:
    Transaction *mTransaction; /* 0x00 */
    s32 mField04;              /* 0x04 */
};

RankingGetStatsResult::RankingGetStatsResult(Transaction *t)
{
    mTransaction = t;
    Reset();
}

void RankingGetStatsResult::Reset()
{
    mField04 = 0;
}

class RankingGetRankedStatsResult : public RankingGetStatsResult {
public:
    RankingGetRankedStatsResult(Transaction *t);
};

RankingGetRankedStatsResult::RankingGetRankedStatsResult(Transaction *t)
    : RankingGetStatsResult(t)
{
}

class RankingGetTopNResult {
public:
    RankingGetTopNResult(Transaction *t);
    void Reset();

private:
    Transaction *mTransaction; /* 0x00 */
    s32 mField04;              /* 0x04 */
    s32 mField08;              /* 0x08 */
};

RankingGetTopNResult::RankingGetTopNResult(Transaction *t)
{
    mTransaction = t;
    Reset();
}

void RankingGetTopNResult::Reset()
{
    mField04 = 0;
    mField08 = 0;
}

class RankingGetTopNAndStatsResult : public RankingGetTopNResult {
public:
    RankingGetTopNAndStatsResult(Transaction *t);
};

RankingGetTopNAndStatsResult::RankingGetTopNAndStatsResult(Transaction *t)
    : RankingGetTopNResult(t)
{
}

class RankingResult {
public:
    RankingResult();
    void Clear();
    Owner *GetOwner();
    const char *GetOwnerName();
    const char *GetKey();
    void SetValue(float value);
    f32 GetValue();
    const char *GetText();
    void SetRank(int rank);
    s32 GetRank();

private:
    Owner mOwner;          /* 0x00 */
    char mOwnerName[0x20]; /* 0x10 */
    char mKey[0x20];       /* 0x30 */
    f32 mValue;            /* 0x50 */
    char mText[0x100];     /* 0x54 */
    s32 mRank;             /* 0x154 */
};

RankingResult::RankingResult()
{
    Clear();
}

void RankingResult::Clear()
{
    mOwnerName[0] = 0;
    mKey[0] = 0;
    mValue = 0.0f;
    mText[0] = 0;
    mRank = 0;
}

Owner *RankingResult::GetOwner()
{
    return &mOwner;
}

const char *RankingResult::GetOwnerName()
{
    return mOwnerName;
}

const char *RankingResult::GetKey()
{
    return mKey;
}

void RankingResult::SetValue(float value)
{
    mValue = value;
}

f32 RankingResult::GetValue()
{
    return mValue;
}

const char *RankingResult::GetText()
{
    return mText;
}

void RankingResult::SetRank(int rank)
{
    mRank = rank;
}

s32 RankingResult::GetRank()
{
    return mRank;
}

enum RankingUpdate {};

class RankingStatUpdate {
public:
    RankingStatUpdate();
    RankingUpdate GetUpdateType() const;
    void SetUpdateType(RankingUpdate type);
    void SetKey(char *key);
    char *GetKey() const;
    void SetValue(float value);
    f32 GetValue() const;
    void SetText(char *text);
    char *GetText() const;

private:
    RankingUpdate mUpdateType; /* 0x00 */
    char *mKey;                /* 0x04 */
    f32 mValue;                /* 0x08 */
    char *mText;               /* 0x0C */
};

RankingStatUpdate::RankingStatUpdate()
{
    mUpdateType = (RankingUpdate)0;
    mKey = 0;
    mValue = 0.0f;
    mText = 0;
}

RankingUpdate RankingStatUpdate::GetUpdateType() const
{
    return mUpdateType;
}

void RankingStatUpdate::SetUpdateType(RankingUpdate type)
{
    mUpdateType = type;
}

void RankingStatUpdate::SetKey(char *key)
{
    mKey = key;
}

char *RankingStatUpdate::GetKey() const
{
    return mKey;
}

void RankingStatUpdate::SetValue(float value)
{
    mValue = value;
}

f32 RankingStatUpdate::GetValue() const
{
    return mValue;
}

void RankingStatUpdate::SetText(char *text)
{
    mText = text;
}

char *RankingStatUpdate::GetText() const
{
    return mText;
}

class RankingUserUpdate {
public:
    RankingUserUpdate();
    void SetOwner(const Owner *owner);
    Owner *GetOwner();
    void SetRankingStatUpdateCount(int count);
    s32 GetRankingStatUpdateCount() const;
    void SetRankingStatUpdates(RankingStatUpdate *updates);
    RankingStatUpdate *GetRankingStatUpdates() const;

private:
    Owner mOwner;                     /* 0x00 */
    s32 mStatUpdateCount;             /* 0x10 */
    RankingStatUpdate *mStatUpdates;  /* 0x14 */
};

RankingUserUpdate::RankingUserUpdate()
{
    mStatUpdateCount = 0;
    mStatUpdates = 0;
}

void RankingUserUpdate::SetOwner(const Owner *owner)
{
    if (owner != 0) {
        mOwner = *owner;
    }
}

Owner *RankingUserUpdate::GetOwner()
{
    return &mOwner;
}

void RankingUserUpdate::SetRankingStatUpdateCount(int count)
{
    mStatUpdateCount = count;
}

s32 RankingUserUpdate::GetRankingStatUpdateCount() const
{
    return mStatUpdateCount;
}

void RankingUserUpdate::SetRankingStatUpdates(RankingStatUpdate *updates)
{
    mStatUpdates = updates;
}

RankingStatUpdate *RankingUserUpdate::GetRankingStatUpdates() const
{
    return mStatUpdates;
}

} // namespace Fesl
