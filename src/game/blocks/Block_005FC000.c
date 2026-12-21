#include "common/types.h"

/* Synthesized from m2c (0x005FC988) */
typedef struct UnkObj5FC988
{
    char pad00[0x2B0];
    s32 mField2B0; /* 0x2B0 */
} UnkObj5FC988;

s32 func_005FC988(UnkObj5FC988 *arg0)
{
    return arg0->mField2B0 == 1;
}

/* Synthesized from m2c (0x005FCA58) */
typedef struct UnkObj5FCA58
{
    char pad00[0x44];
    s8 mField44; /* 0x44 */
} UnkObj5FCA58;

s32 func_005FCA58(UnkObj5FCA58 *arg0)
{
    return arg0->mField44 == 0x54;
}

/* Synthesized from m2c (0x005FF098) */
typedef struct UnkObj5FF098
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj5FF098;

void func_005FF098(UnkObj5FF098 *arg0, s32 arg1)
{
    arg0->mFieldA0 = (s32) ((arg0->mFieldA0 & ~0x100) | ((arg1 & 1) << 8));
}

/* Synthesized from m2c (0x005FF108) */
typedef struct UnkObj5FF108
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj5FF108;

s32 func_005FF108(UnkObj5FF108 *arg0)
{
    s32 var_v0;

    var_v0 = arg0->mField2C;
    if (var_v0 == 0)
    {
        var_v0 = arg0->mField28;
    }
    return var_v0;
}

