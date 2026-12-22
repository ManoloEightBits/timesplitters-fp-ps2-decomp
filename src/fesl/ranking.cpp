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
class RankingGetStatsResult {
public:
    void Reset();
};

void RankingGetStatsResult::Reset()
{
    ((UnkObj5FCD78 *)this)->mField04 = 0;
}

class RankingGetTopNResult {
public:
    void Reset();
};

void RankingGetTopNResult::Reset()
{
    ((UnkObj5FCDE0 *)this)->mField04 = 0;
    ((UnkObj5FCDE0 *)this)->mField08 = 0;
}

} // namespace Fesl
