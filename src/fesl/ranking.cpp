#include "common/types.h"

typedef struct UnkObj5FCD78
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FCD78;

typedef struct UnkObj5FCDE0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj5FCDE0;

namespace Fesl {
class Transaction;

class RankingGetStatsResult {
public:
    RankingGetStatsResult(Transaction *arg1);
    void Reset();
};

RankingGetStatsResult::RankingGetStatsResult(Transaction *arg1)
{
    *((s32 *)this) = (s32)arg1;
    Reset();
}

void RankingGetStatsResult::Reset()
{
    ((UnkObj5FCD78 *)this)->mField04 = 0;
}

class RankingGetTopNResult {
public:
    RankingGetTopNResult(Transaction *arg1);
    void Reset();
};

RankingGetTopNResult::RankingGetTopNResult(Transaction *arg1)
{
    *((s32 *)this) = (s32)arg1;
    Reset();
}

void RankingGetTopNResult::Reset()
{
    ((UnkObj5FCDE0 *)this)->mField04 = 0;
    ((UnkObj5FCDE0 *)this)->mField08 = 0;
}

class RankingGetRankedStatsResult : public RankingGetStatsResult {
public:
    RankingGetRankedStatsResult(Transaction *arg1);
};

RankingGetRankedStatsResult::RankingGetRankedStatsResult(Transaction *arg1)
    : RankingGetStatsResult(arg1)
{
}

class RankingGetTopNAndStatsResult : public RankingGetTopNResult {
public:
    RankingGetTopNAndStatsResult(Transaction *arg1);
};

RankingGetTopNAndStatsResult::RankingGetTopNAndStatsResult(Transaction *arg1)
    : RankingGetTopNResult(arg1)
{
}

} // namespace Fesl
