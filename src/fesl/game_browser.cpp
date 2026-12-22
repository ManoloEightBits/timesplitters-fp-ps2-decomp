#include "common/types.h"

typedef struct UnkObj5FEF38
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FEF38;

typedef struct UnkObj5FEF40
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj5FEF40;

typedef struct UnkObj5FF008
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FF008;

namespace Fesl {
class GameBrowserDemanglerListener;

class GameBrowserDemangler {
public:
    void SetListener(Fesl::GameBrowserDemanglerListener* arg1);
};

void GameBrowserDemangler::SetListener(Fesl::GameBrowserDemanglerListener* arg1)
{
    ((UnkObj5FF008 *)this)->mField0C = ((s32)arg1);
}

class GameBrowserGameImpl {
public:
    void SetPing(int arg1);
};

void GameBrowserGameImpl::SetPing(int arg1)
{
    ((UnkObj5FEF40 *)this)->mField50 = arg1;
}

class GameBrowserHostedPlayerImpl {
public:
    void SetIndex(int arg1);
};

void GameBrowserHostedPlayerImpl::SetIndex(int arg1)
{
    ((UnkObj5FEF38 *)this)->mField10 = arg1;
}

} // namespace Fesl
