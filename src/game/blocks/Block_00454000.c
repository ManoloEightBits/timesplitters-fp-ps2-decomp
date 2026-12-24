#include "common/types.h"

// Functions of 0x00454000..0x00457FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32); // 0x001079D8
void func_00456388(s32);     // 0x00456388
extern s32 data_006B63B0;
extern s32 data_006B63B4;

void func_004564E8(s32 arg0)
{
    data_006B63B4 = memAlloc(0x3B828, 1);
    data_006B63B0 = memAlloc(0x3B828, 1);
    func_00456388(arg0);
}

void func_0055F740(void *);

/* Synthesized from m2c (0x004565F8) */
typedef struct UnkObj4565F8_data_006B63B0
{
    char pad00[0x3B810];
    s32 mField3B810; /* 0x3B810 */
} UnkObj4565F8_data_006B63B0;

void func_004565F8(void)
{
    func_0055F740(data_006B63B0);
    ((UnkObj4565F8_data_006B63B0 *)data_006B63B0)->mField3B810 = 1;
}

/* Synthesized from m2c (0x00456B60) */
typedef struct UnkObj456B60_data_006B63B0
{
    char pad00[0x3B6D0];
    s32 mField3B6D0; /* 0x3B6D0 */
} UnkObj456B60_data_006B63B0;

void *func_00456B60(void)
{
    return data_006B63B0 + (((UnkObj456B60_data_006B63B0 *)data_006B63B0)->mField3B6D0 * 0x5670);
}

/* Synthesized from m2c (0x00456BA0) */
typedef struct UnkObj456BA0_data_006B63B0
{
    char pad00[0x3B6D4];
    s32 mField3B6D4; /* 0x3B6D4 */
} UnkObj456BA0_data_006B63B0;

void func_00456BA0(s32 arg0)
{
    ((UnkObj456BA0_data_006B63B0 *)data_006B63B0)->mField3B6D4 = arg0;
}

extern s32 data_006C3EAC;
s32 func_0055CED0(void *, s32);

/* Synthesized from m2c (0x00456948) */
typedef struct UnkObj456948_data_006B63B0
{
    char pad00[0x3B6D0];
    s32 mField3B6D0; /* 0x3B6D0 */
    char pad3B6D4[0x40];
    f32 mField3B714; /* 0x3B714 */
    char pad3B718[0xF0];
    s32 mField3B808; /* 0x3B808 */
} UnkObj456948_data_006B63B0;
typedef struct UnkObj456948_elem
{
    char pad00[0x5668];
    s32 mField5668; /* 0x5668 */
} UnkObj456948_elem;

void func_00456948(s32 arg0)
{
    if ((((UnkObj456948_data_006B63B0 *)data_006B63B0)->mField3B808 == 0) && (((UnkObj456948_data_006B63B0 *)data_006B63B0)->mField3B714 == 1.0f) && (func_0055CED0((((UnkObj456948_data_006B63B0 *)data_006B63B0)->mField3B6D0 * 0x5670) + (arg0 * 0x170) + data_006B63B0 + 0x28, data_006C3EAC) == 0))
    {
        ((UnkObj456948_elem *)(u8 *)(((((UnkObj456948_data_006B63B0 *)data_006B63B0)->mField3B6D0 * 0x5670) + data_006B63B0)))->mField5668 = arg0;
        ((UnkObj456948_data_006B63B0 *)data_006B63B0)->mField3B808 = 1;
    }
}

/* Synthesized from m2c (0x00455DA0) */
typedef struct UnkObj455DA0
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    char pad28[0x10];
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
} UnkObj455DA0;

void func_00455DA0(UnkObj455DA0 *arg0, f32 fparg0)
{
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f3;
    s32 temp_t3;

    temp_f3 = arg0->mField24 * fparg0;
    temp_f0 = arg0->mField20 + temp_f3;
    arg0->mField20 = temp_f0;
    if (temp_f0 > 0.0f)
    {
        arg0->mField3C = 1;
    }
    temp_f2 = arg0->mField20;
    if (1.8e+02f < temp_f2)
    {
        if (temp_f2 <= (temp_f3 + 1.8e+02f))
        {
            if (arg0->mField3C == 1)
            {
                temp_t3 = arg0->mField38 + 1;
                arg0->mField38 = temp_t3;
                if (temp_t3 >= 2)
                {
                    arg0->mField38 = 0;
                }
            }
        }
        else if (3.6e+02f <= temp_f2)
        {
            arg0->mField20 = (f32) (temp_f2 - 3.6e+02f);
        }
    }
}

extern s32 data_00628F80;
extern s32 data_0082D8A0;
s32 func_0055D140(void *, void *);

/* Synthesized from m2c (0x00456728) */
typedef struct UnkObj456728_data_006B63B0
{
    char pad00[0x3B6D0];
    s32 mField3B6D0; /* 0x3B6D0 */
    char pad3B6D4[0x38];
    f32 mField3B70C; /* 0x3B70C */
    char pad3B710[0xF8];
    s32 mField3B808; /* 0x3B808 */
} UnkObj456728_data_006B63B0;
typedef struct UnkObj456728_elem
{
    char pad00[0x5668];
    s32 mField5668; /* 0x5668 */
} UnkObj456728_elem;

void func_00456728(s32 arg0)
{
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;

    if (((UnkObj456728_data_006B63B0 *)data_006B63B0)->mField3B808 == 0)
    {
        temp_a0 = ((UnkObj456728_data_006B63B0 *)data_006B63B0)->mField3B6D0;
        if ((temp_a0 < 9) && (((UnkObj456728_data_006B63B0 *)data_006B63B0)->mField3B70C == 1.0f))
        {
            temp_a0_2 = temp_a0 * 0x5670;
            temp_v0 = func_0055D140(temp_a0_2 + (arg0 * 0x170) + data_006B63B0 + 0x28, data_006B63B0 + temp_a0_2 + 0x5670);
            if (temp_v0 == 0)
            {
                ((UnkObj456728_elem *)(u8 *)(((((UnkObj456728_data_006B63B0 *)data_006B63B0)->mField3B6D0 * 0x5670) + data_006B63B0)))->mField5668 = arg0;
                ((UnkObj456728_data_006B63B0 *)data_006B63B0)->mField3B808 = 1;
            }
            else if (temp_v0 == 1)
            {
                data_0082D8A0 = data_00628F80;
            }
        }
    }
}

/* Synthesized from m2c (0x00456BD8) */
typedef struct UnkObj456BD8_data_006B63B0
{
    char pad00[0x3B6D4];
    s32 mField3B6D4; /* 0x3B6D4 */
} UnkObj456BD8_data_006B63B0;

s32 func_00456BD8(void)
{
    return ((UnkObj456BD8_data_006B63B0 *)data_006B63B0)->mField3B6D4;
}

void func_0055D000();

/* Synthesized from m2c (0x004565A8) */
typedef struct UnkObj4565A8_data_006B63B0
{
    char pad00[0x3B810];
    s32 mField3B810; /* 0x3B810 */
} UnkObj4565A8_data_006B63B0;

void func_004565A8(s32 arg0)
{
    func_0055D000(arg0, data_006B63B0);
    ((UnkObj4565A8_data_006B63B0 *)data_006B63B0)->mField3B810 = 1;
}

void func_0055F6F0();

/* Synthesized from m2c (0x00456A10) */
typedef struct UnkObj456A10_data_006B63B0
{
    char pad00[0x3B6D0];
    s32 mField3B6D0; /* 0x3B6D0 */
    char pad3B6D4[0x38];
    f32 mField3B70C; /* 0x3B70C */
    char pad3B710[0x4];
    f32 mField3B714; /* 0x3B714 */
    char pad3B718[0xF0];
    s32 mField3B808; /* 0x3B808 */
} UnkObj456A10_data_006B63B0;
typedef struct UnkObj456A10_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj456A10_elem;

s32 func_00456A10(void)
{
    s32 temp_t1;
    s32 var_v0;

    temp_t1 = ((UnkObj456A10_data_006B63B0 *)data_006B63B0)->mField3B6D0;
    if (temp_t1 > 0)
    {
        var_v0 = 1;
        if (((UnkObj456A10_data_006B63B0 *)data_006B63B0)->mField3B808 == 0)
        {
            ((UnkObj456A10_data_006B63B0 *)data_006B63B0)->mField3B714 = (f32) -1.0f;
            ((UnkObj456A10_data_006B63B0 *)data_006B63B0)->mField3B70C = (f32) (((UnkObj456A10_data_006B63B0 *)data_006B63B0)->mField3B70C - (0.15f / (f32) ((UnkObj456A10_elem *)(u8 *)(((temp_t1 * 0x5670) + data_006B63B0)))->mField20));
        }
    }
    else
    {
        func_0055F6F0();
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00454348) */
typedef struct UnkObj454348
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj454348;

void func_00454348(UnkObj454348 *arg0, f32 fparg0)
{
    arg0->mField10 += (arg0->mField14 * fparg0);
    if (arg0->mField10 > 3.6e+02f)
    {
        arg0->mField10 -= 3.6e+02f;
    }
    else if (arg0->mField10 < -3.6e+02f)
    {
        arg0->mField10 += 3.6e+02f;
    }
}

void func_00111A00(void *);
void func_00111B00(void *);

/* Synthesized from m2c (0x00456AB8) */
typedef struct UnkObj456AB8_data_006B63B0
{
    char pad00[0x3B6D0];
    s32 mField3B6D0; /* 0x3B6D0 */
} UnkObj456AB8_data_006B63B0;
typedef struct UnkObj456AB8_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj456AB8_elem;
typedef struct UnkObj456AB8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj456AB8_sp0;

s32 func_00456AB8(void)
{
    UnkObj456AB8_sp0 sp0;
    f32 *var_t1;
    s32 temp_t2;
    s32 var_t2;

    temp_t2 = ((UnkObj456AB8_data_006B63B0 *)data_006B63B0)->mField3B6D0 - 1;
    ((UnkObj456AB8_data_006B63B0 *)data_006B63B0)->mField3B6D0 = temp_t2;
    var_t2 = ((UnkObj456AB8_elem *)(u8 *)(((temp_t2 * 0x5670) + data_006B63B0)))->mField20;
    if (var_t2 > 0)
    {
        var_t1 = data_006B63B0 + 0x3B718;
        do
        {
            *var_t1 = 1.0f;
            var_t2 -= 1;
            var_t1 += 1;
        } while (var_t2 != 0);
    }
    func_00111B00(&sp0);
    sp0.mField00 = 0xD1C;
    func_00111A00(&sp0);
    return 1;
}

/* Synthesized from m2c (0x00456818) */
typedef struct UnkObj456818_data_006B63B0
{
    char pad00[0x3B6D0];
    s32 mField3B6D0; /* 0x3B6D0 */
    char pad3B6D4[0x38];
    f32 mField3B70C; /* 0x3B70C */
    char pad3B710[0x4];
    f32 mField3B714; /* 0x3B714 */
    char pad3B718[0xF0];
    s32 mField3B808; /* 0x3B808 */
    s32 mField3B80C; /* 0x3B80C */
} UnkObj456818_data_006B63B0;
typedef struct UnkObj456818_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj456818_elem;

void func_00456818(s32 arg0)
{
    s32 temp_t0;
    s32 temp_v0;

    if (((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B808 == 0)
    {
        temp_t0 = ((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B6D0;
        if ((temp_t0 < 9) && (((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B70C == 1.0f))
        {
            temp_v0 = func_0055D140((temp_t0 * 0x5670) + (arg0 * 0x170) + data_006B63B0 + 0x28, data_006B63B0 + 0x36060);
            if (temp_v0 == 0)
            {
                if (((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B808 == 0)
                {
                    ((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B714 = (f32) -1.0f;
                    ((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B70C = (f32) (((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B70C - (0.15f / (f32) ((UnkObj456818_elem *)(u8 *)(((((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B6D0 * 0x5670) + data_006B63B0)))->mField20));
                }
                ((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B808 = 1;
                ((UnkObj456818_data_006B63B0 *)data_006B63B0)->mField3B80C = 1;
            }
            else if (temp_v0 == 1)
            {
                data_0082D8A0 = data_00628F80;
            }
        }
    }
}

/* Synthesized from m2c (0x00456550) */
typedef struct UnkObj456550_data_006B63B0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x3B6AC];
    s32 mField3B6D0; /* 0x3B6D0 */
    s32 mField3B6D4; /* 0x3B6D4 */
} UnkObj456550_data_006B63B0;

s32 func_00456550(void)
{
    if (((UnkObj456550_data_006B63B0 *)data_006B63B0)->mField3B6D0 == 0 && (((UnkObj456550_data_006B63B0 *)data_006B63B0)->mField20 == 0 || ((UnkObj456550_data_006B63B0 *)data_006B63B0)->mField3B6D4 < 0))
    {
        return 1;
    }
    return 0;
}
