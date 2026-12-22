#include "common/types.h"
#include "game/player.h"

void func_003B4130(s32);

/* Synthesized from m2c (0x003B5EB8) */

void func_003B5EB8(void)
{
    currentplayer->mFieldE00 = 0;
    if ((currentplayer->flags & 0x20) && !(currentplayer->mField118 & 0x650))
    {
        currentplayer->mFieldE00 = 1;
    }
}

/* Synthesized from m2c (0x003B7278) */

s32 func_003B7278(s32 arg0, s32 arg1, s32 arg2)
{
    s32 var_v0;

    var_v0 = 0;
    if (currentplayer->mField118 == 0x200)
    {
        func_003B4130(arg2);
        var_v0 = 1;
    }
    return var_v0;
}

