#include "common/types.h"

/* Synthesized from m2c (0x0050D3D0) */
typedef struct UnkObj50D3D0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj50D3D0;
typedef struct UnkObj50D3D0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj50D3D0_arg1;

s32 func_0050D3D0(UnkObj50D3D0 *arg0, UnkObj50D3D0_arg1 *arg1)
{
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    s32 var_v0;

    temp_f1 = arg0->mField00;
    var_v0 = 1;
    if (!(temp_f1 < (arg1->mField00 + 0.0f)) && !(arg1->mField0C < temp_f1))
    {
        temp_f1_2 = arg0->mField04;
        if (!(temp_f1_2 < (arg1->mField04 + 0.0f)) && !(arg1->mField10 < temp_f1_2))
        {
            temp_f1_3 = arg0->mField08;
            if (!(temp_f1_3 < (arg1->mField08 + 0.0f)) && !(arg1->mField14 < temp_f1_3))
            {
                var_v0 = 0;
            }
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x0050D1D0) */
typedef struct UnkObj50D1D0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x30];
    void *mField3C; /* 0x3C */
} UnkObj50D1D0;
typedef struct UnkObj50D1D0_temp_t3
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    char pad10[0x8];
    f32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
} UnkObj50D1D0_temp_t3;

void func_0050D1D0(UnkObj50D1D0 *arg0)
{
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    void *temp_t3;

    temp_t3 = arg0->mField3C;
    temp_f1 = arg0->mField00;
    var_f0 = ((UnkObj50D1D0_temp_t3 *)temp_t3)->mField20;
    if ((temp_f1 < var_f0) || (var_f0 = ((UnkObj50D1D0_temp_t3 *)temp_t3)->mField28, (var_f0 < temp_f1)))
    {
        arg0->mField00 = var_f0;
    }
    var_f0_2 = ((UnkObj50D1D0_temp_t3 *)temp_t3)->mField0C;
    temp_f1_2 = arg0->mField04;
    if ((temp_f1_2 < var_f0_2) || (var_f0_2 = ((UnkObj50D1D0_temp_t3 *)temp_t3)->mField18, (var_f0_2 < temp_f1_2)))
    {
        arg0->mField04 = var_f0_2;
    }
    var_f0_3 = ((UnkObj50D1D0_temp_t3 *)temp_t3)->mField24;
    temp_f1_3 = arg0->mField08;
    if ((temp_f1_3 < var_f0_3) || (var_f0_3 = ((UnkObj50D1D0_temp_t3 *)temp_t3)->mField2C, (var_f0_3 < temp_f1_3)))
    {
        arg0->mField08 = var_f0_3;
    }
}

/* Synthesized from m2c (0x0050D268) */
typedef struct UnkObj50D268
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x30];
    void *mField3C; /* 0x3C */
} UnkObj50D268;
typedef struct UnkObj50D268_temp_t3
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    char pad10[0x8];
    f32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
} UnkObj50D268_temp_t3;

s32 func_0050D268(UnkObj50D268 *arg0)
{
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    s32 var_v0;
    void *temp_t3;

    temp_t3 = arg0->mField3C;
    temp_f1 = arg0->mField00;
    var_v0 = 1;
    if (!(0.05f < (((UnkObj50D268_temp_t3 *)temp_t3)->mField20 - temp_f1)) && !((((UnkObj50D268_temp_t3 *)temp_t3)->mField28 - temp_f1) < -0.05f))
    {
        temp_f1_2 = arg0->mField04;
        if (!(temp_f1_2 < ((UnkObj50D268_temp_t3 *)temp_t3)->mField0C) && !(((UnkObj50D268_temp_t3 *)temp_t3)->mField18 < temp_f1_2))
        {
            temp_f1_3 = arg0->mField08;
            if (!(0.05f < (((UnkObj50D268_temp_t3 *)temp_t3)->mField24 - temp_f1_3)) && !((((UnkObj50D268_temp_t3 *)temp_t3)->mField2C - temp_f1_3) < -0.05f))
            {
                var_v0 = 0;
            }
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x0050D320) */
typedef struct UnkObj50D320
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj50D320;
typedef struct UnkObj50D320_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj50D320_arg1;

s32 func_0050D320(UnkObj50D320 *arg0, UnkObj50D320_arg1 *arg1)
{
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    s32 var_v0;

    temp_f1 = arg0->mField00;
    var_v0 = 0;
    if (!(temp_f1 < (arg1->mField00 - 0.1f)) && !((arg1->mField0C + 0.1f) < temp_f1))
    {
        temp_f1_2 = arg0->mField04;
        if (!(temp_f1_2 < (arg1->mField04 - 0.1f)) && !((arg1->mField10 + 0.1f) < temp_f1_2))
        {
            temp_f1_3 = arg0->mField08;
            if (!(temp_f1_3 < (arg1->mField08 - 0.1f)) && !((arg1->mField14 + 0.1f) < temp_f1_3))
            {
                var_v0 = 1;
            }
        }
    }
    return var_v0;
}

