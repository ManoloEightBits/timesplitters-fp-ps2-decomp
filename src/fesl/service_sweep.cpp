#include "common/types.h"

typedef struct UnkObj5FEEE0
{
    char pad00[0x340];
    s64 mField340; /* 0x340 */
} UnkObj5FEEE0;

typedef struct UnkObj5FEEE8
{
    char pad00[0x340];
    s64 mField340; /* 0x340 */
} UnkObj5FEEE8;

namespace Fesl {
class ServiceHubImpl {
public:
    s32 GetTheaterConnAddress();
    s32 GetMachineId();
    s32 GetMacAddr();
    s64 GetActivityTimeout();
    void SetActivityTimeout(unsigned long arg1);
};

s32 ServiceHubImpl::GetTheaterConnAddress()
{
    return ((s32)this) + 0x3AC;
}

s32 ServiceHubImpl::GetMachineId()
{
    return ((s32)this) + 0x287;
}

s32 ServiceHubImpl::GetMacAddr()
{
    return ((s32)this) + 0x2E7;
}

s64 ServiceHubImpl::GetActivityTimeout()
{
    return ((UnkObj5FEEE0 *)this)->mField340;
}

void ServiceHubImpl::SetActivityTimeout(unsigned long arg1)
{
    ((UnkObj5FEEE8 *)this)->mField340 = arg1;
}

} // namespace Fesl
