#include "common/types.h"

s32 func_005AD9D8(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00607DA0) */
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

s32 func_00607DA0(UnkObj607DA0 *arg0, UnkObj607DA0_arg1 *arg1)
{
    if (arg0->mField20 != 0)
    {
        return func_005AD9D8(arg0->mField08, arg1->mField00, arg1->mField04, arg1->mField08, arg1->mField0C);
    }
    return -0xCD;
}

