#include "common/types.h"
#include "game/rsqrt.h"

// Functions of 0x00278000..0x0027BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00279F50();     // 0x00279F50
extern s32 data_0066B400;
extern s32 data_0066B404;
extern s32 data_0066B408;
extern s32 data_0066B40C;
extern s32 data_0066B410;
extern s32 data_0066B414;
extern s32 data_0066B418;
extern s32 data_0066B54C;

s32 func_0027B920()
{
    return data_0066B54C == 0;
}

void func_0027B948(s32 arg0)
{
    data_0066B414 = arg0;
}

void func_0027B9C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    data_0066B400 = arg0;
    data_0066B404 = arg1;
    data_0066B408 = arg2;
    data_0066B40C = arg3;
}

void func_0027BA00(s32 arg0)
{
    data_0066B418 = arg0;
    data_0066B410 = 0;
}

void func_0027BF18()
{
    func_00279F50();
}

f32 func_00279640(f32 fparg0, f32 fparg1, f32 fparg2);

/* Synthesized from m2c (0x00279710) */
typedef struct UnkObj279710
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj279710;
typedef struct UnkObj279710_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj279710_arg1;

void func_00279710(UnkObj279710 *arg0, UnkObj279710_arg1 *arg1)
{
    f32 temp_f13;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 var_f0;
    f32 var_f22;

    temp_f13 = arg1->mField04;
    if (temp_f13 == 0.0f)
    {
        arg0->mField00 = (f32) arg1->mField08;
        arg0->mField04 = (f32) arg1->mField08;
        var_f0 = arg1->mField08;
    }
    else
    {
        temp_f20 = arg1->mField08;
        if (temp_f20 <= 0.5f)
        {
            var_f22 = temp_f20 * (temp_f13 + 1.0f);
        }
        else
        {
            var_f22 = (temp_f20 + temp_f13) - (temp_f20 * temp_f13);
        }
        temp_f21 = 1.2e+02f;
        temp_f20_2 = (2.0f * temp_f20) - var_f22;
        arg0->mField00 = func_00279640(temp_f20_2, var_f22, arg1->mField00 + temp_f21);
        arg0->mField04 = func_00279640(temp_f20_2, var_f22, arg1->mField00);
        var_f0 = func_00279640(temp_f20_2, var_f22, arg1->mField00 - temp_f21);
    }
    arg0->mField08 = var_f0;
}

extern s32 data_00628EE8;

/* Synthesized from m2c (0x0027B8D0) */
typedef struct UnkObj27B8D0_elem
{
    char pad00[0x4C];
    s8 mField4C; /* 0x4C */
    char pad4D[0x3];
    s32 mField50; /* 0x50 */
} UnkObj27B8D0_elem;

void func_0027B8D0(void)
{
    if ((((UnkObj27B8D0_elem *)(u8 *)(&data_00628EE8))->mField4C != 0x67) && (((UnkObj27B8D0_elem *)(u8 *)(&data_00628EE8))->mField4C != 0x6A) && !(((UnkObj27B8D0_elem *)(u8 *)(&data_00628EE8))->mField50 & 0x100000))
    {
        data_0066B54C = 0;
    }
}

extern s32 data_0066B560;
extern s32 data_0066B564;
extern s32 data_008129A0;

/* Synthesized from m2c (0x00279EF8) */
void func_00279EF8(void)
{
    s32 *var_t3;
    s32 var_t2;

    data_0066B560 = 0;
    data_0066B564 = 0;
    var_t3 = &data_008129A0;
    var_t2 = 0xE;
    do
    {
        *var_t3 = 0;
        var_t2 -= 1;
        var_t3 = (s32 *)((u8 *)var_t3 + 4);
    } while (var_t2 >= 0);
}

extern s32 data_00812AE8;

/* Synthesized from m2c (0x00279F50) */
void func_00279F50(void)
{
    s32 *var_t1;
    s32 var_t2;

    var_t2 = 0;
    var_t1 = &data_00812AE8;
    do
    {
        *var_t1 = var_t2 + 0x162F;
        var_t2 += 1;
        var_t1 = (s32 *)((u8 *)var_t1 + 4);
    } while (var_t2 < 0x18);
}

extern s32 data_0066B55C;
void func_00279F98(void);
void func_0027A0D8(s32);

/* Synthesized from m2c (0x0027A048) */
void func_0027A048(s32 arg0)
{
    s32 *var_s0;

    if ((data_0066B55C == 0) || (var_s0 = (s32 *)0x670000, (arg0 != 0)))
    {
        var_s0 = &data_0066B55C;
        func_00279F98();
    }
    s32 temp_t3;
    var_s0 = &data_0066B55C;
    func_0027A0D8(*(s32 *)((*var_s0 * 4) + (u8 *)&data_00812AE8));
    temp_t3 = *var_s0 + 1;
    *var_s0 = temp_t3;
    *var_s0 = temp_t3 % 24;
}

/* Synthesized from m2c (0x00279640) */
f32 func_00279640(f32 fparg0, f32 fparg1, f32 fparg2)
{
    if (3.6e+02f < fparg2)
    {
        fparg2 -= 3.6e+02f;
    }
    if (fparg2 < 0.0f)
    {
        fparg2 += 3.6e+02f;
    }
    if (fparg2 < 6e+01f)
    {
        return fparg0 + (fparg1 - fparg0) * 0.016666666f * fparg2;
    }
    if (fparg2 < 1.8e+02f)
    {
        return fparg1;
    }
    if (fparg2 < 2.4e+02f)
    {
        return fparg0 + (fparg1 - fparg0) * 0.016666666f * (2.4e+02f - fparg2);
    }
    return fparg0;
}

/* Synthesized from m2c (0x00278810) */
typedef struct UnkObj278810
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj278810;
typedef struct UnkObj278810_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj278810_arg1;
typedef struct UnkObj278810_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj278810_arg2;
typedef struct UnkObj278810_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj278810_arg3;
typedef struct UnkObj278810_arg4
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj278810_arg4;

typedef struct UnkObj278810_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj278810_vec;

// name: TS2 OPM53 SCUS-97176 symtab splineCatmullRomPoint2d (util/spline.c)
f32 splineCatmullRomPoint2d(UnkObj278810 *arg0, UnkObj278810_arg1 *arg1, UnkObj278810_arg2 *arg2, UnkObj278810_arg3 *arg3, UnkObj278810_arg4 *arg4, f32 fparg0)
{
    UnkObj278810_vec vec0;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;

    temp_f4 = fparg0 * fparg0;
    temp_f1 = (((temp_f4 * -3.0f) + (fparg0 * 4.0f)) - 1.0f) * 0.5f;
    temp_f2 = ((temp_f4 * 3.0f) - (2.0f * fparg0)) * 0.5f;
    temp_f3 = ((temp_f4 * 9.0f) - (fparg0 * 1e+01f)) * 0.5f;
    temp_f12 = ((temp_f4 * -9.0f) + (fparg0 * 8.0f) + 1.0f) * 0.5f;
    vec0.x = (temp_f1 * arg1->mField00) + (temp_f3 * arg2->mField00) + (temp_f12 * arg3->mField00) + (temp_f2 * arg4->mField00);
    vec0.y = (temp_f1 * arg1->mField04) + (temp_f3 * arg2->mField04) + (temp_f12 * arg3->mField04) + (temp_f2 * arg4->mField04);
    vec0.z = (temp_f1 * arg1->mField08) + (temp_f3 * arg2->mField08) + (temp_f12 * arg3->mField08) + (temp_f2 * arg4->mField08);
    if (arg0 != ((void *)0))
    {
        arg0->mField00 = vec0.x;
        arg0->mField04 = vec0.y;
        arg0->mField08 = vec0.z;
    }
    return sqrtf((vec0.x * vec0.x) + (vec0.y * vec0.y) + (vec0.z * vec0.z));
}

/* Synthesized from m2c (0x00278DC0) */
typedef struct UnkObj278DC0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj278DC0;
typedef struct UnkObj278DC0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj278DC0_arg1;
typedef struct UnkObj278DC0_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj278DC0_arg2;
typedef struct UnkObj278DC0_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj278DC0_arg3;
typedef struct UnkObj278DC0_arg4
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj278DC0_arg4;

void func_00278DC0(UnkObj278DC0 *arg0, UnkObj278DC0_arg1 *arg1, UnkObj278DC0_arg2 *arg2, UnkObj278DC0_arg3 *arg3, UnkObj278DC0_arg4 *arg4, f32 fparg0)
{
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;

    temp_f5 = fparg0 * fparg0;
    temp_f0 = 1.0f - fparg0;
    temp_f2 = temp_f0 * temp_f0;
    temp_f1 = temp_f5 * 3.0f * temp_f0;
    temp_f12 = fparg0 * temp_f5;
    temp_f6 = temp_f0 * temp_f2;
    temp_f4 = fparg0 * 3.0f * temp_f2;
    arg0->mField00 = (f32) ((arg1->mField00 * temp_f6) + (arg2->mField00 * temp_f4) + (arg3->mField00 * temp_f1) + (arg4->mField00 * temp_f12));
    arg0->mField04 = (f32) ((arg1->mField04 * temp_f6) + (arg2->mField04 * temp_f4) + (arg3->mField04 * temp_f1) + (arg4->mField04 * temp_f12));
}

/* Synthesized from m2c (0x00278E60) */
typedef struct UnkObj278E60
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj278E60;
typedef struct UnkObj278E60_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj278E60_arg1;
typedef struct UnkObj278E60_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj278E60_arg2;
typedef struct UnkObj278E60_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj278E60_arg3;
typedef struct UnkObj278E60_arg4
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj278E60_arg4;

void func_00278E60(UnkObj278E60 *arg0, UnkObj278E60_arg1 *arg1, UnkObj278E60_arg2 *arg2, UnkObj278E60_arg3 *arg3, UnkObj278E60_arg4 *arg4, f32 fparg0)
{
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;

    temp_f4 = fparg0 * fparg0;
    temp_f0 = 1.0f - fparg0;
    temp_f1 = temp_f0 * temp_f0;
    temp_f2 = temp_f4 * 3.0f * temp_f0;
    temp_f12 = fparg0 * temp_f4;
    temp_f6 = temp_f0 * temp_f1;
    temp_f5 = fparg0 * 3.0f * temp_f1;
    arg0->mField00 = (f32) ((arg1->mField00 * temp_f6) + (arg2->mField00 * temp_f5) + (arg3->mField00 * temp_f2) + (arg4->mField00 * temp_f12));
    arg0->mField04 = (f32) ((arg1->mField04 * temp_f6) + (arg2->mField04 * temp_f5) + (arg3->mField04 * temp_f2) + (arg4->mField04 * temp_f12));
    arg0->mField08 = (f32) ((arg1->mField08 * temp_f6) + (arg2->mField08 * temp_f5) + (arg3->mField08 * temp_f2) + (arg4->mField08 * temp_f12));
}

void func_00274408(void *, f32 *, f32 *);
void func_00274940(void *, void *, f32);

/* Synthesized from m2c (0x00278488) */
typedef struct UnkObj278488
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj278488;


void func_00278488(UnkObj278488 *arg0, f32 fparg0, f32 fparg1)
{
    f32 axis[4];
    f32 size[4];
    f32 side[4];
    f32 other[4];
    s32 quat[4];

    axis[0] = arg0->mField00;
    axis[1] = arg0->mField04;
    axis[2] = arg0->mField08;
    size[0] = fabsf(arg0->mField00);
    size[1] = fabsf(arg0->mField04);
    size[2] = fabsf(arg0->mField08);
    other[0] = arg0->mField00;
    other[1] = arg0->mField04;
    other[2] = arg0->mField08;
    if (size[0] < size[1])
    {
        if (size[0] < size[2])
        {
            other[0] += 1.0f;
        }
        else
        {
            other[2] += 1.0f;
        }
    }
    else if (size[1] < size[2])
    {
        other[1] += 1.0f;
    }
    else
    {
        other[2] += 1.0f;
    }
    side[0] = axis[1] * other[2] - axis[2] * other[1];
    side[1] = axis[2] * other[0] - axis[0] * other[2];
    side[2] = axis[0] * other[1] - axis[1] * other[0];
    {
        f32 length = side[0] * side[0] + side[1] * side[1] + side[2] * side[2];
        if (length > 1e-07f)
        {
            f32 scale = rsqrtf(1.0f, length);

            side[0] *= scale;
            side[1] *= scale;
            side[2] *= scale;
        }
    }
    func_00274940(quat, axis, fparg0);
    func_00274408(quat, side, side);
    func_00274940(quat, side, fparg1);
    func_00274408(quat, axis, axis);
    arg0->mField00 = axis[0];
    arg0->mField04 = axis[1];
    arg0->mField08 = axis[2];
    return;
}

f32 func_00277F18();

/* Synthesized from m2c (0x00279F98) */
void func_00279F98(void)
{
    f32 temp_f20;
    f32 temp_f21;
    s32 *temp_t3;
    s32 *var_s0;
    s32 temp_t1;
    s32 var_s1;

    var_s1 = 0x17;
    temp_f21 = 23.0f;
    var_s0 = &data_00812AE8;
    temp_f20 = 0.5f;
    do
    {
        var_s1 -= 1;
        temp_t3 = &(&data_00812AE8)[(s32) ((func_00277F18() * 23.0f) + 0.5f)];
        temp_t1 = *var_s0;
        *var_s0 = *temp_t3;
        *temp_t3 = temp_t1;
        var_s0 += 1;
    } while (var_s1 >= 0);
    return;
}

/* Synthesized from m2c (0x00279D20) */
s32 func_00279D20(u32 arg0, f32 fparg0)
{
    f32 var_f0_2;
    f32 var_f12;
    f32 var_f0;
    s32 temp_s3;
    u32 temp_s0_2;
    temp_s0_2 = (arg0 >> 0x10) & 0xFF;
    u32 temp_t1_2;
    u32 temp_t1;
    u32 temp_s1;

    temp_t1 = arg0 >> 0x18;
    temp_s1 = (arg0 >> 8) & 0xFF;
    temp_t1_2 = temp_t1 & 0xFF;
    temp_s0_2 = (arg0 >> 0x10) & 0xFF;
    var_f0 = (f32) (u32) temp_t1_2;
    temp_s3 = (u32) (fparg0 * var_f0);
    var_f0_2 = (f32) temp_s0_2;
    u32 temp_s0 = (fparg0 * var_f0_2);
    var_f12 = (f32) temp_s1;
    u32 tmp1 = ((u32) (fparg0 * var_f12) & 0xFF);
    u8 tmp2 = ((u8) arg0 & 0xFF);
    return (temp_s3 << 0x18) | tmp2 | ((tmp1 << 8) | ((temp_s0 & 0xFF) << 0x10));
}

typedef struct UnkObj2781B0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2781B0;

f32 sinf(f32);
f32 cosf(f32);

/* 0x002781B0: the unit vector with the elevation fparg0 and the heading fparg1, in degrees. */
void func_002781B0(UnkObj2781B0 *arg0, f32 fparg0, f32 fparg1)
{
    f32 heading = fparg1 * 3.1415927f / 180.0f;
    f32 headingSin = sinf(heading);
    f32 headingCos = cosf(heading);
    f32 elevation = fparg0 * 3.1415927f / 180.0f;
    f32 elevationSin = sinf(elevation);
    f32 elevationCos = cosf(elevation);

    arg0->mField00 = elevationCos * headingSin;
    arg0->mField04 = elevationSin;
    arg0->mField08 = elevationCos * headingCos;
}

s32 func_005CACC0(s32);
s32 func_005D01B8(f32);
f32 func_005D0AE8(s32);

/* Synthesized from m2c (0x00279068) */
typedef struct UnkObj279068
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj279068;
typedef struct UnkObj279068_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj279068_arg1;

double floor(double);
double func_005CAB00(double);

// name: TS2 OPM53 SCUS-97176 symtab colourHSVtoRGBf (util/colour.c)
void colourHSVtoRGBf(UnkObj279068 *arg0, UnkObj279068_arg1 *arg1)
{
    f32 h = (*(f32 *)((u8 *)arg0 + 0));
    f32 f;
    f32 w;
    f32 p;
    f32 q;
    f32 t;
    f32 s;
    f32 v;

    while (h >= 360.0f)
    {
        h -= 360.0f;
    }
    h /= 60.0f;
    w = (f32)floor((double)h);
    f = h - w;
    p = (*(f32 *)((u8 *)arg0 + 8)) * (1.0f - (*(f32 *)((u8 *)arg0 + 4)));
    q = (*(f32 *)((u8 *)arg0 + 8)) * (1.0f - (*(f32 *)((u8 *)arg0 + 4)) * f);
    t = (*(f32 *)((u8 *)arg0 + 8)) * (1.0f - (*(f32 *)((u8 *)arg0 + 4)) * (1.0f - f));
    switch ((s32)w)
    {
    case 0:
        (*(f32 *)((u8 *)arg1 + 0)) = (*(f32 *)((u8 *)arg0 + 8));
        (*(f32 *)((u8 *)arg1 + 4)) = t;
        (*(f32 *)((u8 *)arg1 + 8)) = p;
        break;
    case 1:
        (*(f32 *)((u8 *)arg1 + 0)) = q;
        (*(f32 *)((u8 *)arg1 + 4)) = (*(f32 *)((u8 *)arg0 + 8));
        (*(f32 *)((u8 *)arg1 + 8)) = p;
        break;
    case 2:
        (*(f32 *)((u8 *)arg1 + 0)) = p;
        (*(f32 *)((u8 *)arg1 + 4)) = (*(f32 *)((u8 *)arg0 + 8));
        (*(f32 *)((u8 *)arg1 + 8)) = t;
        break;
    case 3:
        (*(f32 *)((u8 *)arg1 + 0)) = p;
        (*(f32 *)((u8 *)arg1 + 4)) = q;
        (*(f32 *)((u8 *)arg1 + 8)) = (*(f32 *)((u8 *)arg0 + 8));
        break;
    case 4:
        (*(f32 *)((u8 *)arg1 + 0)) = t;
        (*(f32 *)((u8 *)arg1 + 4)) = p;
        (*(f32 *)((u8 *)arg1 + 8)) = (*(f32 *)((u8 *)arg0 + 8));
        break;
    case 5:
        (*(f32 *)((u8 *)arg1 + 0)) = (*(f32 *)((u8 *)arg0 + 8));
        (*(f32 *)((u8 *)arg1 + 4)) = p;
        (*(f32 *)((u8 *)arg1 + 8)) = q;
        break;
    }
}


/* Synthesized from m2c (0x00279348) */
typedef struct UnkObj279348
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj279348;
typedef struct UnkObj279348_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj279348_arg1;

void func_00279348(UnkObj279348 *arg0, UnkObj279348_arg1 *arg1)
{
    f32 hi = (((*(f32 *)((u8 *)arg0 + 0))) > ((((*(f32 *)((u8 *)arg0 + 4))) > ((*(f32 *)((u8 *)arg0 + 8))) ? ((*(f32 *)((u8 *)arg0 + 4))) : ((*(f32 *)((u8 *)arg0 + 8))))) ? ((*(f32 *)((u8 *)arg0 + 0))) : ((((*(f32 *)((u8 *)arg0 + 4))) > ((*(f32 *)((u8 *)arg0 + 8))) ? ((*(f32 *)((u8 *)arg0 + 4))) : ((*(f32 *)((u8 *)arg0 + 8))))));
    f32 lo = (((*(f32 *)((u8 *)arg0 + 0))) < ((((*(f32 *)((u8 *)arg0 + 4))) < ((*(f32 *)((u8 *)arg0 + 8))) ? ((*(f32 *)((u8 *)arg0 + 4))) : ((*(f32 *)((u8 *)arg0 + 8))))) ? ((*(f32 *)((u8 *)arg0 + 0))) : ((((*(f32 *)((u8 *)arg0 + 4))) < ((*(f32 *)((u8 *)arg0 + 8))) ? ((*(f32 *)((u8 *)arg0 + 4))) : ((*(f32 *)((u8 *)arg0 + 8))))));
    f32 d = hi - lo;
    f32 s = hi + lo;

    (*(f32 *)((u8 *)arg1 + 8)) = s * 0.5f;
    if (fabsf(d) < 0.0001f)
    {
        (*(f32 *)((u8 *)arg1 + 0)) = (*(f32 *)((u8 *)arg1 + 4)) = 0.0f;
    }
    else
    {
        if ((*(f32 *)((u8 *)arg1 + 8)) < 0.5f)
        {
            (*(f32 *)((u8 *)arg1 + 4)) = d / s;
        }
        else
        {
            (*(f32 *)((u8 *)arg1 + 4)) = d / (2.0f - hi - lo);
        }
        if ((*(f32 *)((u8 *)arg0 + 0)) == hi)
        {
            (*(f32 *)((u8 *)arg1 + 0)) = ((*(f32 *)((u8 *)arg0 + 4)) - (*(f32 *)((u8 *)arg0 + 8))) * 60.0f / d;
        }
        else if ((*(f32 *)((u8 *)arg0 + 4)) == hi)
        {
            (*(f32 *)((u8 *)arg1 + 0)) = (((*(f32 *)((u8 *)arg0 + 8)) - (*(f32 *)((u8 *)arg0 + 0))) / d + 2.0f) * 60.0f;
        }
        else
        {
            (*(f32 *)((u8 *)arg1 + 0)) = (((*(f32 *)((u8 *)arg0 + 0)) - (*(f32 *)((u8 *)arg0 + 4))) / d + 4.0f) * 60.0f;
        }
        if ((*(f32 *)((u8 *)arg1 + 0)) < 0.0f)
        {
            (*(f32 *)((u8 *)arg1 + 0)) += 360.0f;
        }
    }
}

f32 func_00278378(f32);
f32 func_005CB530(f32, f32);

/* Synthesized from m2c (0x00278058) */
typedef struct UnkObj278058
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj278058;

void func_00278058(UnkObj278058 *arg0, f32 *arg1, f32 *arg2)
{
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f0;

    if (arg2 != ((void *)0))
    {
        temp_f12 = arg0->mField00;
        if (fabsf(temp_f12) < 0.001f)
        {
            if (arg0->mField08 < 0.0f)
            {
                var_f0 = 1.8e+02f;
                *arg2 = var_f0;
            }
            else
            {
                *arg2 = 0;
            }
        }
        else
        {
            var_f0 = (func_005CB530(temp_f12, arg0->mField08) * 1.8e+02f) / 3.1415927f;
            *arg2 = var_f0;
        }
    }
    if (arg1 != ((void *)0))
    {
        temp_f1 = arg0->mField00;
        temp_f12_2 = arg0->mField04;
        temp_f0 = arg0->mField08;
        temp_f2 = sqrtf((temp_f1 * temp_f1) + (temp_f12_2 * temp_f12_2) + (temp_f0 * temp_f0));
        if (fabsf(temp_f2) < 1.1920929e-07f)
        {
            *arg1 = 0.0f;
        }
        else
        {
            *arg1 = (func_00278378(temp_f12_2 / temp_f2) * 1.8e+02f) / 3.1415927f;
        }
    }
    return;
}
