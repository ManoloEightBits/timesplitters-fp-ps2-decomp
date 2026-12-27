#include "common/types.h"

typedef struct UnkObj5FE748
{
    s64 mField00; /* 0x00 */
    s32 mField08; /* 0x08 */
} UnkObj5FE748;

typedef struct UnkObj607DA0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x14];
    u8 mField20; /* 0x20 */
} UnkObj607DA0;

typedef struct UnkObj607DA0_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj607DA0_arg1;

extern "C" {
    s32 func_005AD9D8(s32, s32, s32, s32, s32);
}

namespace Fesl {
class AriesPacket;

class FeedbackReputationResult {
public:
    FeedbackReputationResult();
    void Clear();
};

FeedbackReputationResult::FeedbackReputationResult()
{
    Clear();
}

void FeedbackReputationResult::Clear()
{
    ((UnkObj5FE748 *)this)->mField00 = 0;
    ((UnkObj5FE748 *)this)->mField08 = 0;
}

class FeslAriesConnImpl {
public:
    s32 SendPacket(Fesl::AriesPacket* arg1);
};

s32 FeslAriesConnImpl::SendPacket(Fesl::AriesPacket* arg1)
{
    if (((UnkObj607DA0 *)this)->mField20 != 0)
    {
        return func_005AD9D8(((UnkObj607DA0 *)this)->mField08, ((UnkObj607DA0_arg1 *)arg1)->mField00, ((UnkObj607DA0_arg1 *)arg1)->mField04, ((UnkObj607DA0_arg1 *)arg1)->mField08, ((UnkObj607DA0_arg1 *)arg1)->mField0C);
    }
    return -0xCD;
}

} // namespace Fesl
