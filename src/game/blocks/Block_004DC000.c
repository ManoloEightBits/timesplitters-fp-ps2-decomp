#include "common/types.h"
#include "game/prop.h"
#include "game/view.h"

// Functions of 0x004DC000..0x004DFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00831B68;
extern s32 data_00831B80;
extern s32 data_00831B84;

void func_004DF830(s32 arg0)
{
    data_00831B80 = arg0;
}

void func_004DF858()
{
    data_00831B80 = 0;
}

void func_004DF880()
{
    data_00831B68 = 0;
    data_00831B84 = 0;
}

s32 func_004DFB90()
{
    return data_00831B80 != 0;
}

extern s32 data_00831B60;
void func_00111CB0(s32);

/* Synthesized from m2c (0x004DCCD8) */
typedef struct UnkObj4DCCD8
{
    s32 mField00; /* 0x00 */
    char pad04[0x254];
    s32 mField258; /* 0x258 */
} UnkObj4DCCD8;

void func_004DCCD8(UnkObj4DCCD8 *arg0)
{
    s32 temp_t1;

    temp_t1 = arg0->mField258;
    data_00831B60 -= 1;
    arg0->mField00 = -1;
    if (temp_t1 >= 0)
    {
        func_00111CB0(temp_t1);
        arg0->mField258 = -1;
    }
}

/* Synthesized from m2c (0x004DCE78) */
typedef struct UnkObj4DCE78
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj4DCE78;

void func_004DCE78(UnkObj4DCE78 *arg0, f32 fparg0)
{
    if (arg0 != ((void *)0))
    {
        if (arg0->mField04 != 3)
        {
            arg0->mField08 = 0;
        }
        arg0->mField04 = 3;
        arg0->mField0C = fparg0;
    }
}

/* Synthesized from m2c (0x004DCD40) */
typedef struct UnkObj4DCD40
{
    char pad00[0x74];
    s32 mField74; /* 0x74 */
    s32 mField78; /* 0x78 */
    s32 mField7C; /* 0x7C */
    s32 mField80; /* 0x80 */
    f32 mField84; /* 0x84 */
    f32 mField88; /* 0x88 */
} UnkObj4DCD40;

void func_004DCD40(UnkObj4DCD40 *arg0, s32 arg1, s32 arg2, f32 fparg0)
{
    f32 temp_f0;
    s32 temp_t2;

    temp_t2 = arg0->mField78;
    if (temp_t2 != arg1)
    {
        arg0->mField74 = temp_t2;
        arg0->mField78 = arg1;
        arg0->mField7C = (s32) arg0->mField80;
        arg0->mField80 = arg2;
        if (fparg0 > 0.0f)
        {
            temp_f0 = arg0->mField88 / fparg0;
            arg0->mField88 = fparg0;
            arg0->mField84 = (f32) ((1.0f - arg0->mField84) * temp_f0);
        }
        else
        {
            arg0->mField7C = arg2;
            arg0->mField74 = arg1;
            arg0->mField84 = (f32) 1.0f;
            arg0->mField88 = (f32) 1.0f;
        }
    }
}

s32 miscTextureGetNum(s32);
void func_004DEA10();

/* Synthesized from m2c (0x004DCDD8) */
typedef struct UnkObj4DCDD8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    char pad10[0x88];
    s32 mField98; /* 0x98 */
    f32 mField9C; /* 0x9C */
} UnkObj4DCDD8;

void func_004DCDD8(UnkObj4DCDD8 *arg0, f32 fparg0)
{
    s32 temp_t2;

    if (arg0 != ((void *)0))
    {
        temp_t2 = arg0->mField04;
        if (temp_t2 != 2)
        {
            if (temp_t2 != 1)
            {
                arg0->mField08 = 0;
                arg0->mField98 = 0;
                arg0->mField9C = (f32) 1.0f;
                func_004DEA10();
            }
            arg0->mField04 = 1;
            arg0->mField0C = fparg0;
            func_004DCD40(arg0, miscTextureGetNum(0x316), 0x7F7F7F7F, 0.0f);
        }
    }
    return;
}

void func_004DF8E8(s32 arg0);

/* Synthesized from m2c (0x004DF8B0) */
typedef struct UnkObj4DF8B0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4DF8B0;

void func_004DF8B0(UnkObj4DF8B0 *arg0)
{
    if (arg0 != ((void *)0))
    {
        func_004DF8E8(arg0->mField2C);
    }
    return;
}

extern char data_00831440;
void func_004DD4C0(void *);

/* Synthesized from m2c (0x004DDA90) */
typedef struct UnkObj4DDA90_var_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj4DDA90_var_s0;

void func_004DDA90(void)
{
    s32 *var_s0;

    var_s0 = &data_00831440;
    do
    {
        if ((((UnkObj4DDA90_var_s0 *)var_s0)->mField00 != -1) && (((UnkObj4DDA90_var_s0 *)var_s0)->mField04 != 0))
        {
            func_004DD4C0(var_s0);
        }
        var_s0 = (s32 *)((u8 *)var_s0 + 0x260);
    } while ((s32) var_s0 < (s32) (&data_00831440 + 0x720));
}

void func_004DF2E0(void *, s32);

/* Synthesized from m2c (0x004DF6C8) */
typedef struct UnkObj4DF6C8_var_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj4DF6C8_var_s0;
typedef struct UnkObj4DF6C8_elem
{
    char pad00[0xD2C];
    u8 mFieldD2C; /* 0xD2C */
} UnkObj4DF6C8_elem;

void func_004DF6C8(void)
{
    s32 *var_s0;

    var_s0 = &data_00831440;
    do
    {
        if ((((UnkObj4DF6C8_var_s0 *)var_s0)->mField00 != -1) && (((UnkObj4DF6C8_var_s0 *)var_s0)->mField04 != 0) && (((UnkObj4DF6C8_elem *)(u8 *)((((UnkObj4DF6C8_var_s0 *)var_s0)->mField10 + (s32)currentview)))->mFieldD2C != 0))
        {
            func_004DF2E0(var_s0, 0);
        }
        var_s0 = (s32 *)((u8 *)var_s0 + 0x260);
    } while ((s32) var_s0 < (s32) (&data_00831440 + 0x720));
}

extern s32 data_008313A0;
extern char data_00669400;

/* Synthesized from m2c (0x004DC8D8) */
typedef struct UnkObj4DC8D8_var_a7
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj4DC8D8_var_a7;

void func_004DC8D8(void)
{
    s32 *var_a7;
    f32 temp_f0;
    s32 temp_f1;
    s32 var_t0;

    for (var_t0 = 0; var_t0 < 0x14; var_t0++)
    {
        temp_f0 = (f32) var_t0;
        temp_f1 = (s32) ((((temp_f0 / 19.0f) * 3.1415927f) * 2.0f * 325.9493f) + 0.5f);
        ((UnkObj4DC8D8_var_a7 *)((s32 *)((u8 *)&data_008313A0 + (var_t0 * 8))))->mField04 = (f32) *(f32 *)(((temp_f1 & 0x7FF) * 4) + (u8 *)&data_00669400);
        ((UnkObj4DC8D8_var_a7 *)((s32 *)((u8 *)&data_008313A0 + (var_t0 * 8))))->mField00 = (f32) *(f32 *)((((temp_f1 + 0x200) & 0x7FF) * 4) + (u8 *)&data_00669400);
    }
}

extern s32 data_00831B64;
extern s32 data_00831B90;
extern s32 data_00831C60;
void func_002217F0(void *, void *, s32, s32, f32, f32, f32);
void func_002219F0(f32, f32, f32, f32);
void func_00221B20(void *, s32, s32, s32, s32, s32, f32, f32);
void func_00221C60(s32, s32, s32, f32, f32, f32, f32);
void func_00221DE8(f32, f32);
void func_00221ED8(f32, f32, f32, f32);

/* Synthesized from m2c (0x004DC9A0) */
void func_004DC9A0(void)
{
    f32 temp_f21;
    f32 temp_f22;
    s32 *var_t2;

    var_t2 = &data_00831440;
    data_00831B60 = 0;
    do
    {
        *var_t2 = -1;
        var_t2 += 152;
    } while ((s32) var_t2 < (s32) ((u8 *)&data_00831440 + 0x720));
    temp_f21 = 1.0f;
    func_00221B20(&data_00831B90, 2, 1, 1, 0x338, 0, 0.9f, temp_f21);
    temp_f22 = 0.02f;
    func_00221C60(0x40507F00, 0x40507F00, 0x14141400, temp_f21, 0.0f, 0.1f, 0.2f);
    func_00221DE8(temp_f22, 0.03f);
    func_00221ED8(temp_f22, 0.5f, 17.0f, 0.0f);
    func_002217F0(&data_00831C60, &data_00831B90, 0, 3, 5.0f, 2.0f, 0.4f);
    func_002219F0(0.0f, 0.0f, 16.0f, 0.0f);
    func_004DF880();
    data_00831B80 = 0;
    data_00831B64 = 0;
    return;
}

extern char data_00831B88;

/* Synthesized from m2c (0x004DF940) */
void func_004DF940(s32 arg0)
{
    s32 temp_t1;

    if (data_00831B84 < 2)
    {
        temp_t1 = data_00831B84 * 4;
        data_00831B84 += 1;
        *(s32 *)(temp_t1 + &data_00831B88) = arg0;
    }
}

extern char data_00831B70;
extern char data_00831B78;

/* Synthesized from m2c (0x004DF988) */
typedef struct UnkObj4DF988_temp_t2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj4DF988_temp_t2;
typedef struct UnkObj4DF988_var_a7
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj4DF988_var_a7;

void func_004DF988(void)
{
    s32 temp_t3_2;
    s32 var_a5;
    s32 var_a5_2;
    s32 var_t1;
    u32 *temp_a6;
    void **var_t1_2;
    void *temp_t2;
    void *var_a7;

    if (data_00831B64 == 1)
    {
        var_a5 = 0;
        for (var_a5 = 0; var_a5 < data_00831B68; var_a5++)
        {
            var_t1 = var_a5 * 4;
            temp_a6 = var_t1 + &data_00831B70;
            var_a7 = propFromHandle64A4D4((u32 *)temp_a6);
            if (var_a7 != ((void *)0))
            {
                *(s32 *)(var_t1 + &data_00831B78) = ((UnkObj4DF988_var_a7 *)var_a7)->mField28 & 0x800000;
                ((UnkObj4DF988_var_a7 *)var_a7)->mField28 = (s32) (((UnkObj4DF988_var_a7 *)var_a7)->mField28 | 0x800000);
            }
        }
        for (var_a5 = 0; var_a5 < data_00831B84; var_a5++)
        {
            temp_t2 = *((void **)((u8 *)&data_00831B88 + (var_a5 * 4)));
            temp_t3_2 = ((UnkObj4DF988_temp_t2 *)temp_t2)->mField28;
            ((UnkObj4DF988_temp_t2 *)temp_t2)->mField28 = (s32) (temp_t3_2 | 1);
        }
    }
}

extern char data_006D6AE0;
void *func_004DCB50(s32, f32, void *, s32, f32);

/* Synthesized from m2c (0x004DFD68) */
typedef struct UnkObj4DFD68_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    f32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    char pad20[0x8];
    f32 mField28; /* 0x28 */
} UnkObj4DFD68_temp_s0;
typedef struct UnkObj4DFD68_temp_v0
{
    char pad00[0x1D8];
    s32 mField1D8; /* 0x1D8 */
} UnkObj4DFD68_temp_v0;

void *func_004DFD68(s32 arg0)
{
    void *temp_s0;
    void *temp_v0;

    temp_s0 = (arg0 * 0x2C) + &data_006D6AE0;
    temp_v0 = func_004DCB50(((UnkObj4DFD68_temp_s0 *)temp_s0)->mField00, ((UnkObj4DFD68_temp_s0 *)temp_s0)->mField14, temp_s0 + 8, ((UnkObj4DFD68_temp_s0 *)temp_s0)->mField18, ((UnkObj4DFD68_temp_s0 *)temp_s0)->mField28);
    ((UnkObj4DFD68_temp_v0 *)temp_v0)->mField1D8 = arg0;
    func_004DCDD8(temp_v0, ((UnkObj4DFD68_temp_s0 *)temp_s0)->mField1C);
    return temp_v0;
    return;
}

/* Synthesized from m2c (0x004DF768) */
typedef struct UnkObj4DF768
{
    char pad00[0x14];
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
} UnkObj4DF768;
typedef struct UnkObj4DF768_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4DF768_arg1;

typedef struct UnkObj4DF768_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj4DF768_vec;

void func_004DF768(UnkObj4DF768 *arg0, UnkObj4DF768_arg1 *arg1)
{
    UnkObj4DF768_vec d;
    d.x = arg1->mField00 - arg0->mField20;
    d.y = arg1->mField04 - arg0->mField24;
    d.z = arg1->mField08 - arg0->mField28;
    arg0->mField20 += d.x;
    arg0->mField24 += d.y;
    arg0->mField28 += d.z;
    arg0->mField14 += d.x;
    arg0->mField18 += d.y;
    arg0->mField1C += d.z;
    arg0->mField2C += d.x;
    arg0->mField30 += d.y;
    arg0->mField34 += d.z;
    arg0->mField38 += d.x;
    arg0->mField3C += d.y;
    arg0->mField40 += d.z;
}

/* Synthesized from m2c (0x004DFA88) */
typedef struct UnkObj4DFA88_temp_t2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj4DFA88_temp_t2;
typedef struct UnkObj4DFA88_var_a7
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj4DFA88_var_a7;

void func_004DFA88(void)
{
    s32 temp_t3_2;
    s32 temp_t3_3;
    s32 var_a5;
    s32 var_a5_2;
    s32 var_t1;
    u32 *temp_a6;
    void **var_t1_2;
    void *temp_t2;
    void *var_a7;

    if (data_00831B64 == 1)
    {
        var_a5 = 0;
        for (var_a5 = 0; var_a5 < data_00831B68; var_a5++)
        {
            var_t1 = var_a5 * 4;
            temp_a6 = var_t1 + &data_00831B70;
            var_a7 = propFromHandle64A4D4((u32 *)temp_a6);
            if (var_a7 != ((void *)0))
            {
                temp_t3_2 = ((UnkObj4DFA88_var_a7 *)var_a7)->mField28 & 0xFF7FFFFF;
                ((UnkObj4DFA88_var_a7 *)var_a7)->mField28 = temp_t3_2;
                ((UnkObj4DFA88_var_a7 *)var_a7)->mField28 = (s32) (temp_t3_2 | *(s32 *)(var_t1 + &data_00831B78));
            }
        }
        for (var_a5 = 0; var_a5 < data_00831B84; var_a5++)
        {
            temp_t2 = *((void **)((var_a5 * 4) + (u8 *)&data_00831B88));
            temp_t3_3 = ((UnkObj4DFA88_temp_t2 *)temp_t2)->mField28;
            ((UnkObj4DFA88_temp_t2 *)temp_t2)->mField28 = (s32) (temp_t3_3 & ~1);
        }
    }
}

/* Synthesized from m2c (0x004DF8E8) */
void func_004DF8E8(s32 arg0)
{
    s32 temp_t1;

    if (data_00831B68 < 2)
    {
        temp_t1 = data_00831B68 * 4;
        *(s32 *)(temp_t1 + &data_00831B70) = arg0;
        *(s32 *)(temp_t1 + &data_00831B78) = 0;
        data_00831B68 += 1;
    }
}

void func_004DEA10(u8 *arg0)
{
    s32 var_t2_2;
    u8 *var_t2;
    u8 *var_t3;

    var_t2 = arg0;
    do
    {
        var_t2_2 = 0;
        var_t3 = var_t2;
        do
        {
            var_t3 = var_t2 + var_t2_2;
            *(u8 *)(var_t3 + 0x1E0) = 0;
            var_t2_2 += 1;
        } while (!(var_t2_2 >= 0x14));
        var_t2 += 0x14;
    } while ((s32)var_t2 < (s32)(arg0 + 0x78));
    *(s32 *)(arg0 + 0x1DC) = 0;
}

extern s32 data_00831F48;
extern s32 * thistexbuf;
s32 func_002CE578(s32);
void func_002CE600(s32);

/* Synthesized from m2c (0x004DFE68) */
typedef struct UnkObj4DFE68_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj4DFE68_elem;

void func_004DFE68(void)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 var_f12;
    f32 var_f20;
    f32 var_f23;
    f32 var_f21;
    s32 *temp_s5;
    s32 temp_s2;
    s32 temp_s0;
    u32 temp_t1;
    s32 var_s3;
    var_s3 = 0;
    u32 temp_v0;
    u32 temp_v0_2;
    u32 temp_s1;
    u32 temp_v0_3;
    u32 temp_v0_4;

    var_s3 = 0;
    data_00831F48 = func_002CE578(0);
    s32 temp_t2;
    temp_s5 = thistexbuf;
    do
    {
        var_f21 = 0.5f;
        var_f23 = 0.0f;
        if (var_s3 < 0x78)
        {
            temp_f0 = 1.0f - ((f32) var_s3 / 1.2e+02f);
            temp_f1 = 1.0f - temp_f0;
            var_f20 = (temp_f1 * 0.6f) + 0.1f;
            var_f23 = (1.0f - (temp_f0 * 0.8f)) + 0.1f;
            var_f12 = var_f20;
            var_f21 += temp_f1 * temp_f1 * var_f21;
        }
        else
        {
            temp_f0_2 = 1.0f - ((f32) (var_s3 - 0x78) / 136.0f);
            var_f20 = temp_f0_2 * 0.8f;
            var_f12 = 1.0f - (temp_f0_2 * temp_f0_2 * var_f21);
        }
        temp_v0 = (u32) (var_f12 * 255.0f);
        temp_s1 = (temp_v0 >= 0x100U) ? 0xFFU : temp_v0;
        temp_v0_2 = (u32) (var_f20 * 255.0f);
        temp_s2 = ((temp_v0_2 >= 0x100U) ? 0xFFU : temp_v0_2) << 8;
        temp_v0_3 = (var_f23 * 255.0f);
        temp_s0 = ((0x100U <= temp_v0_3) ? 0xFFU : temp_v0_3) << 0x10;
        u32 temp_v0_4 = (var_f21 * 255.0f);
        int tmp1 = ((temp_v0_4 >= 0x100U) ? 0xFFU : temp_v0_4);
        temp_t2 = (var_s3 & 0xE7) | (((var_s3 & 8) * 2));
        temp_t1 = (var_s3 & 0x10) >> 1;
        *(s32 *)(((temp_t2 | temp_t1) * 4) + ((UnkObj4DFE68_elem *)(u8 *)(((data_00831F48 * 0x68) + *temp_s5)))->mField18) = temp_s1 | (tmp1 << 0x18) | (temp_s0 | temp_s2);
        var_s3 += 1;
    } while (var_s3 < 0x100);
    func_002CE600(data_00831F48);
    return;
}

extern s32 data_00628EA0;
extern s32 data_00672E14;
extern s32 data_00672E18;
extern s32 data_00672E1C;
void dlSetBlend(s32);
void dlSetZB(s32);
void func_0016BA68();
void func_00183D10(s32, s32);
void func_00193BF0(void *, s32);
s32 func_002D0130();
void func_002D0488(s32);
void func_002D1048(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x004DFBB8) */
typedef struct UnkObj4DFBB8_temp_t3_2
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4DFBB8_temp_t3_2;

static inline void Action002D1048(s32 left, s32 top, s32 right, s32 bottom)
{
    func_002D1048(8, data_00672E14, data_00672E18, data_00672E1C, left, top, right, bottom, 0);
}

void func_004DFBB8(void)
{
    s32 temp_t3;
    s32 temp_s5;
    s32 var_s1;
    u32 *var_s0;
    s32 var_s1_2;
    void *var_a0;

    temp_s5 = func_002D0130();
    data_00831B64 = 1;
    func_0016BA68();
    data_00831B64 = var_s1 = 0;
    func_004DF2E0(data_00831B80, 1);
    dlSetZB(6);
    func_002D0488(1);
    dlSetBlend(0);
    if (data_00831B68 > 0)
    {
        var_s0 = &data_00831B70;
        do
        {
            var_a0 = propFromHandle64A4D4((u32 *)var_s0);
            if (var_a0 != ((void *)0))
            {
                func_00193BF0(var_a0, 0);
            }
            temp_t3 = data_00831B68;
            var_s1 += (1);
            var_s0 += 1;
        } while (var_s1 < temp_t3);
    }
    if (data_00628EA0 & 0x20000200)
    {
        for (var_s1_2 = 0; var_s1_2 < data_00831B84; var_s1_2++)
        {
            func_00183D10(*((s32 *)((var_s1_2 * 4) + (u8 *)&data_00831B88)), 0);
        }
    }
    Action002D1048(currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1);
    dlSetZB(temp_s5);
    return;
}
