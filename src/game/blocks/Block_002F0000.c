#include "common/types.h"

s32 func_002F14F0();
s32 func_002F15D8(void *);

/* Synthesized from m2c (0x002F1628) */
typedef struct UnkObj2F1628
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0xC];
    s32 mField40; /* 0x40 */
} UnkObj2F1628;

s32 func_002F1628(UnkObj2F1628 *arg0)
{
    s32 var_s1;

    var_s1 = 0;
    if (func_002F14F0() == arg0->mField30)
    {
        var_s1 = func_002F15D8(arg0) == arg0->mField40;
    }
    return var_s1;
}

