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

void func_00180308(s32, s32);

/* Synthesized from m2c (0x003F7CA0) */
typedef struct UnkObj3F7CA0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj3F7CA0;

void func_003F7CA0(UnkObj3F7CA0 *arg0)
{
    func_00180308(arg0->mField04, 8);
}

