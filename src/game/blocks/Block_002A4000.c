#include "common/types.h"

/* Synthesized from m2c (0x002A74D8) */
typedef struct UnkObj2A74D8
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj2A74D8;

s32 func_002A74D8(UnkObj2A74D8 *arg0)
{
    return arg0->mField7C + 0x5B8;
}

/* Synthesized from m2c (0x002A7500) */
typedef struct UnkObj2A7500
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj2A7500;

s32 func_002A7500(UnkObj2A7500 *arg0)
{
    return arg0->mField7C + 0x570;
}

s32 *func_0029E7C8();

/* Synthesized from m2c (0x002A59B0) */
typedef struct UnkObj2A59B0
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    char pad28[0xBE8];
    s32 mFieldC10; /* 0xC10 */
    s8 mFieldC14; /* 0xC14 */
} UnkObj2A59B0;

void func_002A59B0(UnkObj2A59B0 *arg0)
{
    s32 *temp_v0;

    temp_v0 = func_0029E7C8();
    if (temp_v0 != ((void *)0))
    {
        *temp_v0 = 0;
    }
    arg0->mFieldC14 = -1;
    arg0->mFieldC10 = 0;
    arg0->mField24 = (s32) (arg0->mField24 & ~0x100);
}

