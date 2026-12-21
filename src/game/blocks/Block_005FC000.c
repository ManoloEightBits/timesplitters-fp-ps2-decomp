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

/* Synthesized from m2c (0x005FCDE0) */
typedef struct UnkObj5FCDE0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj5FCDE0;

void func_005FCDE0(UnkObj5FCDE0 *arg0)
{
    arg0->mField04 = 0;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x005FE818) */
typedef struct UnkObj5FE818
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
    char pad05[0x3];
    s32 mField08; /* 0x08 */
} UnkObj5FE818;

void func_005FE818(UnkObj5FE818 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 1;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x005FE830) */
typedef struct UnkObj5FE830
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
    char pad05[0x3];
    s32 mField08; /* 0x08 */
} UnkObj5FE830;

void func_005FE830(UnkObj5FE830 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 1;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x005FE8E0) */
typedef struct UnkObj5FE8E0
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
    char pad05[0x3];
    s32 mField08; /* 0x08 */
} UnkObj5FE8E0;

void func_005FE8E0(UnkObj5FE8E0 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 1;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x005FE8F8) */
typedef struct UnkObj5FE8F8
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
    char pad05[0x3];
    s32 mField08; /* 0x08 */
} UnkObj5FE8F8;

void func_005FE8F8(UnkObj5FE8F8 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 1;
    arg0->mField08 = 0;
}

