#include "common/types.h"

/* Synthesized from m2c (0x0011DB80) */
typedef struct UnkObj11DB80
{
    char pad00[0xDC];
    f32 mFieldDC; /* 0xDC */
    f32 mFieldE0; /* 0xE0 */
    f32 mFieldE4; /* 0xE4 */
    f32 mFieldE8; /* 0xE8 */
    f32 mFieldEC; /* 0xEC */
    f32 mFieldF0; /* 0xF0 */
} UnkObj11DB80;
typedef struct UnkObj11DB80_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj11DB80_arg1;

s32 func_0011DB80(UnkObj11DB80 *arg0, UnkObj11DB80_arg1 *arg1)
{
    s32 var_v0;

    var_v0 = 0;
    if (!(arg0->mFieldE8 < arg1->mField00) && !(arg0->mFieldDC > arg1->mField0C) && !(arg0->mFieldEC < arg1->mField04) && !(arg0->mFieldE0 > arg1->mField10) && !(arg0->mFieldF0 < arg1->mField08))
    {
        var_v0 = 1;
        if (arg0->mFieldE4 > arg1->mField14)
        {
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x0011F6E8) */
typedef struct UnkObj11F6E8
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
} UnkObj11F6E8;
typedef struct UnkObj11F6E8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj11F6E8_arg1;

s32 func_0011F6E8(UnkObj11F6E8 *arg0, UnkObj11F6E8_arg1 *arg1)
{
    s32 var_v0;

    var_v0 = 0;
    if (!(arg0->mField28 < arg1->mField00) && !(arg0->mField1C > arg1->mField0C) && !(arg0->mField2C < arg1->mField04) && !(arg0->mField20 > arg1->mField10) && !(arg0->mField30 < arg1->mField08) && !(!(!(arg0->mField24 > arg1->mField14))))
    {
        var_v0 = 1;
    }
    return var_v0;
}
