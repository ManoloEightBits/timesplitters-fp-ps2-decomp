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

s32 func_00275350(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void *func_00294BF0(s32);

/* Synthesized from m2c (0x002A5810) */
typedef struct UnkObj2A5810
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj2A5810;
typedef struct UnkObj2A5810_arg1
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x4];
    f32 mField6C; /* 0x6C */
} UnkObj2A5810_arg1;
typedef struct UnkObj2A5810_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj2A5810_temp_v0;

s32 func_002A5810(UnkObj2A5810 *arg0, UnkObj2A5810_arg1 *arg1)
{
    void *temp_v0;

    temp_v0 = func_00294BF0(arg0->mField80);
    return func_00275350(arg1->mField64, arg1->mField6C, ((UnkObj2A5810_temp_v0 *)temp_v0)->mField00, ((UnkObj2A5810_temp_v0 *)temp_v0)->mField04, ((UnkObj2A5810_temp_v0 *)temp_v0)->mField08, ((UnkObj2A5810_temp_v0 *)temp_v0)->mField0C, ((UnkObj2A5810_temp_v0 *)temp_v0)->mField10, ((UnkObj2A5810_temp_v0 *)temp_v0)->mField14, ((UnkObj2A5810_temp_v0 *)temp_v0)->mField18, ((UnkObj2A5810_temp_v0 *)temp_v0)->mField1C) == 0;
}

