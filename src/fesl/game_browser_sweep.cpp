#include "common/types.h"

namespace Fesl {
class GameBrowserImpl {
public:
    s32 GetBasicAttributeNames();
    s32 GetDetailedAttributeNames();
    s32 GetPlayerAttributeNames();
};

s32 GameBrowserImpl::GetBasicAttributeNames()
{
    return ((s32)this) + 0x2F0;
}

s32 GameBrowserImpl::GetDetailedAttributeNames()
{
    return ((s32)this) + 0x2F8;
}

s32 GameBrowserImpl::GetPlayerAttributeNames()
{
    return ((s32)this) + 0x300;
}

} // namespace Fesl
