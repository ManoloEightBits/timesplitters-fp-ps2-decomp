#include "common/types.h"

typedef struct UnkObj5FF0E8
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj5FF0E8;

typedef struct UnkObj5FF0F0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj5FF0F0;

typedef struct UnkObj5FF0F8
{
    char pad00[0x320];
    s32 mField320; /* 0x320 */
} UnkObj5FF0F8;

typedef struct UnkObj5FF100
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FF100;

typedef struct UnkObj5FF108
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj5FF108;

namespace Fesl {
class GameBrowserImpl {
public:
    s32 GetPort();
    s32 GetGameBrowserListener();
    s32 GetGameBrowserPinger();
    s32 GetHostedGameImpl();
    s32 GetServiceHubImpl();
};

s32 GameBrowserImpl::GetPort()
{
    s32 var_v0;

    var_v0 = ((UnkObj5FF108 *)this)->mField2C;
    if (var_v0 == 0)
    {
        var_v0 = ((UnkObj5FF108 *)this)->mField28;
    }
    return var_v0;
}

s32 GameBrowserImpl::GetGameBrowserListener()
{
    return ((UnkObj5FF0E8 *)this)->mField1C;
}

s32 GameBrowserImpl::GetGameBrowserPinger()
{
    return ((UnkObj5FF0F0 *)this)->mField20;
}

s32 GameBrowserImpl::GetHostedGameImpl()
{
    return ((UnkObj5FF0F8 *)this)->mField320;
}

s32 GameBrowserImpl::GetServiceHubImpl()
{
    return ((UnkObj5FF100 *)this)->mField0C;
}

} // namespace Fesl
