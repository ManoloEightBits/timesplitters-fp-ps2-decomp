#include "common/types.h"

typedef struct UnkObj6000D0_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj6000D0_elem;

namespace Fesl {
class AriesUdpImpl {
public:
    s32 GetListener(int arg1);
};

s32 AriesUdpImpl::GetListener(int arg1)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg1 < 2U)
    {
        var_v0 = ((UnkObj6000D0_elem *)(u8 *)(((arg1 * 4) + ((s32)this))))->mField08;
    }
    return var_v0;
}

} // namespace Fesl
