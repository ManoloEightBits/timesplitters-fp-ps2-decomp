#include "common/types.h"

/* Synthesized from m2c (0x005F8A48) */
typedef struct UnkObj5F8A48
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5F8A48;

void func_005F8A48(UnkObj5F8A48 *arg0, s32 arg1)
{
    arg0->mField08 = arg1;
}

/* Synthesized from m2c (0x005F8AE0) */
typedef struct UnkObj5F8AE0
{
    char pad00[0x100C];
    s32 mField100C; /* 0x100C */
} UnkObj5F8AE0;

s32 func_005F8AE0(UnkObj5F8AE0 *arg0)
{
    return arg0->mField100C;
}

