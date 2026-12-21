#include "common/types.h"

/* Synthesized from m2c (0x003F6360) */
typedef struct UnkObj3F6360
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj3F6360;

void func_003F6360(UnkObj3F6360 *arg0)
{
    arg0->mField18 = (s32) (arg0->mField18 | 2);
}

