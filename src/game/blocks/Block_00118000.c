#include "common/types.h"
#include "game/rsqrt.h"

/* Synthesized from m2c (0x00119BC8) */
typedef struct UnkObj119BC8
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
} UnkObj119BC8;
typedef struct UnkObj119BC8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj119BC8_arg1;

s32 func_00119BC8(UnkObj119BC8 *arg0, UnkObj119BC8_arg1 *arg1)
{
    s32 var_v0;

    var_v0 = 0;
    if (!(arg0->mField2C < arg1->mField00) && !(arg0->mField20 > arg1->mField0C) && !(arg0->mField30 < arg1->mField04) && !(arg0->mField24 > arg1->mField10) && !(arg0->mField34 < arg1->mField08))
    {
        var_v0 = 1;
        if (arg0->mField28 > arg1->mField14)
        {
            var_v0 = 0;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x00119A28) */
typedef struct UnkObj119A28
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
} UnkObj119A28;
typedef struct UnkObj119A28_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj119A28_arg1;
typedef struct UnkObj119A28_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj119A28_arg2;

void func_00119A28(UnkObj119A28 *arg0, UnkObj119A28_arg1 *arg1, UnkObj119A28_arg2 *arg2, f32 fparg0)
{
    arg0->mField04 = arg1->mField00;
    arg0->mField08 = arg1->mField04;
    arg0->mField0C = arg1->mField08;
    arg0->mField1C = fparg0;
    arg0->mField00 = fabsf(arg2->mField00) < 0.0001f && fabsf(arg2->mField04) < 0.0001f && fabsf(arg2->mField08) < 0.0001f;
    if (arg0->mField00 != 0)
    {
        arg0->mField20 = arg1->mField00 - fparg0;
        arg0->mField2C = arg1->mField00 + fparg0;
        arg0->mField24 = arg1->mField04 - fparg0;
        arg0->mField30 = arg1->mField04 + fparg0;
        arg0->mField28 = arg1->mField08 - fparg0;
        arg0->mField34 = arg1->mField08 + fparg0;
        return;
    }
    arg0->mField10 = arg2->mField00;
    arg0->mField14 = arg2->mField04;
    arg0->mField18 = arg2->mField08;
    if (arg2->mField00 < 0.0f)
    {
        arg0->mField20 = arg1->mField00 + arg2->mField00 - fparg0;
        arg0->mField2C = arg1->mField00 + fparg0;
    }
    else
    {
        arg0->mField20 = arg1->mField00 - fparg0;
        arg0->mField2C = arg1->mField00 + arg2->mField00 + fparg0;
    }
    if (arg2->mField04 < 0.0f)
    {
        arg0->mField24 = arg1->mField04 + arg2->mField04 - fparg0;
        arg0->mField30 = arg1->mField04 + fparg0;
    }
    else
    {
        arg0->mField24 = arg1->mField04 - fparg0;
        arg0->mField30 = arg1->mField04 + arg2->mField04 + fparg0;
    }
    if (arg2->mField08 < 0.0f)
    {
        arg0->mField28 = arg1->mField08 + arg2->mField08 - fparg0;
        arg0->mField34 = arg1->mField08 + fparg0;
    }
    else
    {
        arg0->mField28 = arg1->mField08 - fparg0;
        arg0->mField34 = arg1->mField08 + arg2->mField08 + fparg0;
    }
}

/* Synthesized from m2c (0x00119970) */
typedef struct UnkObj119970_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj119970_temp_t3;
typedef struct UnkObj119970_var_t2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj119970_var_t2;

s32 func_00119970(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2)
{
    typedef struct { f32 x; f32 y; } Point;
    Point *points = (Point *)arg0;
    s32 last = 0;

    for (arg1--; arg1 != -1; last = arg1--)
    {
        Point *from = (Point *)(arg0 + last * 8);
        f32 x = points[arg1].y - from->y;
        f32 y = -(points[arg1].x - (*from).x);
        f32 scale = rsqrtf(1.0f, x * x + y * y);

        x *= scale;
        y *= scale;
        if (x * (fparg0 - (*from).x) + y * (fparg1 - (*from).y) >= fparg2)
        {
            return 0;
        }
    }
    return 1;
}
