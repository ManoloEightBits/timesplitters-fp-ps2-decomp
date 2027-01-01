#include "common/types.h"

// Functions of 0x001A0000..0x001A3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void propAddPreLoad(s32);                      // 0x0018C410
void func_001A2428();                         // 0x001A2428
void func_0027C138(void *, s32, void *, s32); // 0x0027C138
s32 func_0027C190(void *);                   // 0x0027C190
void func_005D7F08();                          // 0x005D7F08
extern s32 data_0064BE18;
extern s32 data_0064BE20;
extern s32 data_007FA2A0;
extern s32 data_007FA2B0;

void func_001A20D0()
{
    func_0027C138(&data_007FA2A0, 0x24, &data_007FA2B0, 0x10);
}

void func_001A2110()
{
    func_0027C190(&data_007FA2A0);
}

void func_001A2400()
{
    func_001A2428();
}

void func_001A2428()
{
    data_0064BE18 = 0;
    func_005D7F08(&data_0064BE20, 0, 0x1E78);
}

void func_001A2568(s32 *arg0)
{
    propAddPreLoad(*arg0);
}

s32 func_0027C1D0(void *);
void func_0027C210(void *, s32);

/* Synthesized from m2c (0x001A2140) */
typedef struct UnkObj1A2140
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj1A2140;

void func_001A2140(UnkObj1A2140 *arg0)
{
    s32 temp_v0;

    temp_v0 = func_0027C1D0(&data_007FA2A0);
    arg0->mField7C = temp_v0;
    if (temp_v0 != 0)
    {
        func_005D7F08(temp_v0, 0, 0x24);
    }
}

/* Synthesized from m2c (0x001A21A8) */
typedef struct UnkObj1A21A8
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj1A21A8;

void func_001A21A8(UnkObj1A21A8 *arg0)
{
    if (arg0 != ((void *)0))
    {
        func_0027C210(&data_007FA2A0, arg0->mField7C);
        arg0->mField7C = 0;
    }
}

void func_00111CB0(s32);
s32 func_0021D038(s32);
void func_0021D180(s32);

/* Synthesized from m2c (0x001A06C0) */
typedef struct UnkObj1A06C0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A06C0;
typedef struct UnkObj1A06C0_temp_s2
{
    char pad00[0xF0];
    s32 mFieldF0; /* 0xF0 */
} UnkObj1A06C0_temp_s2;
typedef struct UnkObj1A06C0_var_s0
{
    char pad00[0x11C];
    s32 mField11C; /* 0x11C */
} UnkObj1A06C0_var_s0;

void func_001A06C0(UnkObj1A06C0 *arg0)
{
    s32 temp_a0;
    s32 var_s1;
    void *temp_s2;
    void *var_s0;

    var_s1 = 9;
    temp_s2 = arg0->mField7C;
    var_s0 = temp_s2;
    do
    {
        if (func_0021D038(((UnkObj1A06C0_var_s0 *)var_s0)->mField11C) != 0)
        {
            func_0021D180(((UnkObj1A06C0_var_s0 *)var_s0)->mField11C);
        }
        var_s1 -= 1;
        var_s0 += 4;
    } while (var_s1 >= 0);
    temp_a0 = ((UnkObj1A06C0_temp_s2 *)temp_s2)->mFieldF0;
    if (temp_a0 != -1)
    {
        func_00111CB0(temp_a0);
        ((UnkObj1A06C0_temp_s2 *)temp_s2)->mFieldF0 = -1;
    }
}

/* Synthesized from m2c (0x001A2A98) */
typedef struct UnkObj1A2A98
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A2A98;
typedef struct UnkObj1A2A98_elem
{
    char pad00[0x74];
    s32 mField74; /* 0x74 */
} UnkObj1A2A98_elem;

s32 func_001A2A98(UnkObj1A2A98 *arg0)
{
    return ((UnkObj1A2A98_elem *)(u8 *)(arg0->mField7C))->mField74;
}

extern s32 updateframesi;
void propDelete(void *);
void func_00180278(s32, s32, s32, s32, u8);
void func_00224E10(void *);
void func_0028F0E0(void *);
s32 func_00294A60(s32);

/* Synthesized from m2c (0x001A1348) */
typedef struct UnkObj1A1348
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    u16 mField10; /* 0x10 */
    char pad12[0x6];
    s32 mField18; /* 0x18 */
    char pad1C[0xC];
    s32 mField28; /* 0x28 */
    char pad2C[0x54];
    s32 mField80; /* 0x80 */
    char pad84[0x11C];
    s32 mField1A0; /* 0x1A0 */
    s32 mField1A4; /* 0x1A4 */
} UnkObj1A1348;

void func_001A1348(UnkObj1A1348 *arg0)
{
    s32 temp_a0;
    s32 temp_t0;
    s32 temp_t1;
    s32 temp_t2;
    s32 temp_t2_2;

    temp_t1 = arg0->mField1A0;
    arg0->mField18 = (s32) (arg0->mField18 | 0x40);
    if (temp_t1 & 1)
    {
        if (temp_t1 & 4)
        {
            if (arg0->mField10 == 0)
            {
                arg0->mField1A0 = (s32) (temp_t1 & ~4);
                goto block_4;
            }
        }
        else
        {
block_4:
            temp_a0 = arg0->mField80;
            if ((temp_a0 != 0) && (arg0->mField1A0 & 2))
            {
                if (func_00294A60(temp_a0) != 0)
                {
                    arg0->mField1A0 = (s32) (arg0->mField1A0 & ~2);
                    func_0028F0E0(arg0);
                    goto block_8;
                }
            }
            else
            {
                goto block_8;
            }
        }
    }
    else
    {
block_8:
        temp_t2 = arg0->mField28;
        if (!(temp_t2 & 0x400))
        {
            arg0->mField28 = (s32) (temp_t2 | 0x400);
            func_00224E10(arg0);
        }
        temp_t0 = arg0->mField1A4;
        if (temp_t0 > 0)
        {
            temp_t2_2 = temp_t0 - ((updateframesi >= temp_t0) ? temp_t0 : updateframesi);
            arg0->mField1A4 = temp_t2_2;
            if (temp_t2_2 < 0x7F)
            {
                func_00180278(arg0->mField04, 0xF, -1, -1, (u8) arg0->mField1A4);
            }
        }
        if (!(arg0->mField1A0 & 1) || (arg0->mField1A4 <= 0))
        {
            propDelete(arg0);
        }
    }
}

void *func_003960C0(s32);

/* Synthesized from m2c (0x001A3940) */
typedef struct UnkObj1A3940_temp_v0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj1A3940_temp_v0;
typedef struct UnkObj1A3940_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1A3940_elem;

void func_001A3940(s32 *arg0)
{
    s32 *var_s0;
    s32 temp_a0;
    s32 var_s1;
    void *temp_v0;

    var_s0 = arg0;
    for (var_s1 = 0; var_s1 < 0x4; var_s1++)
    {
        temp_a0 = *var_s0;
        var_s0 = (s32 *)((u8 *)var_s0 + 4);
        temp_v0 = func_003960C0(temp_a0);
        if (temp_v0 != ((void *)0))
        {
            ((UnkObj1A3940_elem *)(u8 *)(((UnkObj1A3940_temp_v0 *)temp_v0)->mField04))->mField40 = 1;
        }
    }
}

/* Synthesized from m2c (0x001A39B0) */
typedef struct UnkObj1A39B0_temp_v0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj1A39B0_temp_v0;
typedef struct UnkObj1A39B0_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1A39B0_elem;

void func_001A39B0(s32 *arg0)
{
    s32 *var_s0;
    s32 temp_a0;
    s32 var_s1;
    void *temp_v0;

    var_s0 = arg0;
    for (var_s1 = 0; var_s1 < 0x4; var_s1++)
    {
        temp_a0 = *var_s0;
        var_s0 = (s32 *)((u8 *)var_s0 + 4);
        temp_v0 = func_003960C0(temp_a0);
        if (temp_v0 != ((void *)0))
        {
            ((UnkObj1A39B0_elem *)(u8 *)(((UnkObj1A39B0_temp_v0 *)temp_v0)->mField04))->mField40 = 0;
        }
    }
}

/* Synthesized from m2c (0x001A21F0) */
typedef struct UnkObj1A21F0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
} UnkObj1A21F0;
typedef struct UnkObj1A21F0_temp_t2
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj1A21F0_temp_t2;
typedef struct UnkObj1A21F0_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
} UnkObj1A21F0_temp_t3;

void func_001A21F0(UnkObj1A21F0 *arg0)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;
    void *temp_t2;
    void *temp_t3;

    temp_t3 = arg0->mField7C;
    temp_f2 = ((UnkObj1A21F0_temp_t3 *)temp_t3)->mField00;
    temp_f4 = ((UnkObj1A21F0_temp_t3 *)temp_t3)->mField04;
    temp_f3 = ((UnkObj1A21F0_temp_t3 *)temp_t3)->mField08;
    ((UnkObj1A21F0_temp_t3 *)temp_t3)->mField0C = temp_f2;
    ((UnkObj1A21F0_temp_t3 *)temp_t3)->mField14 = temp_f3;
    ((UnkObj1A21F0_temp_t3 *)temp_t3)->mField10 = temp_f4;
    temp_t2 = (*(void **)((u8 *)(arg0->mField04) + 0x10));
    temp_f1 = ((UnkObj1A21F0_temp_t2 *)temp_t2)->mField30;
    ((UnkObj1A21F0_temp_t3 *)temp_t3)->mField00 = temp_f1;
    temp_f0 = ((UnkObj1A21F0_temp_t2 *)temp_t2)->mField34;
    ((UnkObj1A21F0_temp_t3 *)temp_t3)->mField04 = temp_f0;
    temp_f2_2 = ((UnkObj1A21F0_temp_t2 *)temp_t2)->mField38;
    ((UnkObj1A21F0_temp_t3 *)temp_t3)->mField18 = (f32) (temp_f1 - temp_f2);
    ((UnkObj1A21F0_temp_t3 *)temp_t3)->mField08 = temp_f2_2;
    ((UnkObj1A21F0_temp_t3 *)temp_t3)->mField1C = (f32) (temp_f0 - temp_f4);
    ((UnkObj1A21F0_temp_t3 *)temp_t3)->mField20 = (f32) (temp_f2_2 - temp_f3);
}

void *func_001ACB50(s32);

/* Synthesized from m2c (0x001A38E8) */
typedef struct UnkObj1A38E8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A38E8;
typedef struct UnkObj1A38E8_temp_s0
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
    char pad58[0x8];
    s32 mField60; /* 0x60 */
} UnkObj1A38E8_temp_s0;
typedef struct UnkObj1A38E8_temp_v0
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
} UnkObj1A38E8_temp_v0;
typedef struct UnkObj1A38E8_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1A38E8_elem;

void func_001A38E8(UnkObj1A38E8 *arg0)
{
    void *temp_s0;
    void *temp_v0;

    if (arg0 != ((void *)0))
    {
        temp_s0 = arg0->mField7C;
        temp_v0 = func_001ACB50(((UnkObj1A38E8_temp_s0 *)temp_s0)->mField60);
        if (temp_v0 != ((void *)0))
        {
            ((UnkObj1A38E8_elem *)(u8 *)((*(void **)((u8 *)(((UnkObj1A38E8_temp_v0 *)temp_v0)->mField08) + 4))))->mField40 = (s32) ((UnkObj1A38E8_temp_s0 *)temp_s0)->mField54;
        }
    }
}

extern f32 data_00669388;
void matrixScaleSet(s32, f32, f32, f32);

/* Synthesized from m2c (0x001A1F90) */
typedef struct UnkObj1A1F90
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x68];
    f32 mField70; /* 0x70 */
    char pad74[0x8];
    void *mField7C; /* 0x7C */
    char pad80[0x40];
    f32 mFieldC0; /* 0xC0 */
} UnkObj1A1F90;
typedef struct UnkObj1A1F90_temp_s1
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
} UnkObj1A1F90_temp_s1;
typedef struct UnkObj1A1F90_var_t1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj1A1F90_var_t1;

void func_001A1F90(UnkObj1A1F90 *arg0)
{
    f32 temp_f12;
    f32 temp_f2;
    s32 temp_t3;
    s32 var_s0;
    void *temp_s1;
    void *var_t1;

    var_s0 = 0;
    var_t1 = arg0->mField04;
    temp_s1 = arg0->mField7C;
    if (*(s32 *)((UnkObj1A1F90_var_t1 *)var_t1)->mField04 > 0)
    {
        do
        {
            temp_f12 = ((UnkObj1A1F90_temp_s1 *)temp_s1)->mField10;
            temp_t3 = var_s0 << 6;
            var_s0 += 1;
            matrixScaleSet(((UnkObj1A1F90_var_t1 *)var_t1)->mField10 + temp_t3, temp_f12, temp_f12, temp_f12);
            var_t1 = arg0->mField04;
        } while (var_s0 < *(s32 *)((UnkObj1A1F90_var_t1 *)var_t1)->mField04);
    }
    temp_f2 = data_00669388 * 8.0f;
    arg0->mFieldC0 = (f32) (arg0->mFieldC0 + temp_f2);
    arg0->mField70 = (f32) (arg0->mField70 + temp_f2);
    func_00180278(arg0->mField04, 2, 0, 2, 0);
    return;
}

struct UnkObj1A22E0;
void func_001A22E0(struct UnkObj1A22E0 *arg0);
void *padPtrFromNum(s32);

/* Synthesized from m2c (0x001A2B88) */
typedef struct UnkObj1A2B88
{
    char pad00[0x34];
    u16 mField34; /* 0x34 */
    char pad36[0x46];
    void *mField7C; /* 0x7C */
    char pad80[0x170];
    void *mField1F0; /* 0x1F0 */
} UnkObj1A2B88;
typedef struct UnkObj1A2B88_temp_s2
{
    char pad00[0x2F4];
    s32 mField2F4; /* 0x2F4 */
} UnkObj1A2B88_temp_s2;
typedef struct UnkObj1A2B88_temp_v0
{
    char pad00[0xA];
    u16 mField0A; /* 0x0A */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj1A2B88_temp_v0;
typedef struct UnkObj1A2B88_var_s0
{
    char pad00[0xB4];
    s32 mFieldB4; /* 0xB4 */
    f32 mFieldB8; /* 0xB8 */
    char padBC[0x4];
    f32 mFieldC0; /* 0xC0 */
} UnkObj1A2B88_var_s0;
typedef struct UnkObj1A2B88_elem
{
    char pad00[0x28];
    f32 mField28; /* 0x28 */
} UnkObj1A2B88_elem;

void func_001A2B88(UnkObj1A2B88 *arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    f32 temp_f0;
    f32 temp_f20;
    s32 var_s1;
    void *temp_s2;
    void *temp_v0;
    void *var_s0;

    var_s1 = 0;
    temp_s2 = arg0->mField7C;
    temp_f20 = ((UnkObj1A2B88_elem *)(u8 *)(*(s32 *)arg0->mField1F0))->mField28;
    if (((UnkObj1A2B88_temp_s2 *)temp_s2)->mField2F4 > 0)
    {
        var_s0 = temp_s2;
        do
        {
            var_s1 += 1;
            temp_v0 = padPtrFromNum(((UnkObj1A2B88_var_s0 *)var_s0)->mFieldB4);
            ((UnkObj1A2B88_temp_v0 *)temp_v0)->mField0A = (u16) arg0->mField34;
            ((UnkObj1A2B88_temp_v0 *)temp_v0)->mField0C = (f32) (((UnkObj1A2B88_var_s0 *)var_s0)->mFieldB8 + fparg0);
            ((UnkObj1A2B88_temp_v0 *)temp_v0)->mField10 = temp_f20;
            temp_f0 = ((UnkObj1A2B88_var_s0 *)var_s0)->mFieldC0 + fparg2;
            var_s0 += 0x10;
            ((UnkObj1A2B88_temp_v0 *)temp_v0)->mField14 = temp_f0;
        } while (var_s1 < ((UnkObj1A2B88_temp_s2 *)temp_s2)->mField2F4);
    }
    func_001A22E0(temp_s2);
}

extern f32 data_007159E4;
void func_001A1AA8(void *, s32);
void func_001A0748(void *);
s32 func_001D8628(s32);

/* Synthesized from m2c (0x001A1D98) */
typedef struct UnkObj1A1D98
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x10];
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
} UnkObj1A1D98;
typedef struct UnkObj1A1D98_temp_s0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x94];
    s32 mField9C; /* 0x9C */
    char padA0[0x12C];
    f32 mField1CC; /* 0x1CC */
    char pad1D0[0x40];
    s32 mField210; /* 0x210 */
} UnkObj1A1D98_temp_s0;
typedef struct UnkObj1A1D98_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1A1D98_elem;

void func_001A1D98(UnkObj1A1D98 *arg0)
{
    f32 temp_f1;
    f32 temp_f20;
    void *temp_s0;

    temp_s0 = arg0->mField00;
    if (((UnkObj1A1D98_temp_s0 *)temp_s0)->mField9C & 0x100000)
    {
        if (arg0->mField18 != 0x17)
        {
            if (func_001D8628(arg0->mField18) & 0x800)
            {
                goto block_3;
            }
        }
        else
        {
            goto block_4;
        }
    }
    else
    {
block_3:
block_4:
        if (arg0->mField18 != 0x17)
        {
            temp_f1 = ((UnkObj1A1D98_temp_s0 *)temp_s0)->mField1CC - arg0->mField20;
            ((UnkObj1A1D98_temp_s0 *)temp_s0)->mField210 = (s32) arg0->mField04;
            ((UnkObj1A1D98_temp_s0 *)temp_s0)->mField1CC = temp_f1;
            if (temp_f1 <= 0.0f)
            {
                if (((UnkObj1A1D98_elem *)(u8 *)(((UnkObj1A1D98_temp_s0 *)temp_s0)->mField04))->mField40 & 1)
                {
                    func_001A1AA8(temp_s0, 1);
                    return;
                }
                goto block_10;
            }
block_10:
            temp_f20 = ((UnkObj1A1D98_temp_s0 *)temp_s0)->mField1CC;
            ((UnkObj1A1D98_temp_s0 *)temp_s0)->mField1CC = (f32) data_007159E4;
            func_001A0748(arg0);
            ((UnkObj1A1D98_temp_s0 *)temp_s0)->mField1CC = temp_f20;
        }
    }
}

extern s32 data_0066EBA8;
void func_00389428(s32);
s32 func_00389360(s32);

/* Synthesized from m2c (0x001A3F08) */
typedef struct UnkObj1A3F08
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A3F08;
typedef struct UnkObj1A3F08_temp_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xA0];
    f32 mFieldA8; /* 0xA8 */
    f32 mFieldAC; /* 0xAC */
} UnkObj1A3F08_temp_t2;

void func_001A3F08(UnkObj1A3F08 *arg0)
{
    void *temp_t2;

    temp_t2 = arg0->mField7C;
    if (((UnkObj1A3F08_temp_t2 *)temp_t2)->mField04 & 0x20)
    {
        ((UnkObj1A3F08_temp_t2 *)temp_t2)->mFieldA8 -= (data_00669388 * (1.0f / (f32) data_0066EBA8));
        if ((((UnkObj1A3F08_temp_t2 *)temp_t2)->mFieldA8 <= 0.0f) && (((UnkObj1A3F08_temp_t2 *)temp_t2)->mFieldAC > 0.0f))
        {
            ((UnkObj1A3F08_temp_t2 *)temp_t2)->mFieldAC -= (data_00669388 * (1.0f / (f32) data_0066EBA8));
        }
        else if (((UnkObj1A3F08_temp_t2 *)temp_t2)->mFieldAC <= 0.0f)
        {
            ((UnkObj1A3F08_temp_t2 *)temp_t2)->mFieldAC = 0.0f;
            ((UnkObj1A3F08_temp_t2 *)temp_t2)->mFieldA8 = 0.0f;
            ((UnkObj1A3F08_temp_t2 *)temp_t2)->mField04 &= ~0x20;
            func_00389428(func_00389360(0x534C4452));
        }
    }
    else if (((UnkObj1A3F08_temp_t2 *)temp_t2)->mFieldAC < 0.9f)
    {
        ((UnkObj1A3F08_temp_t2 *)temp_t2)->mFieldAC += (data_00669388 * (1.0f / (f32) data_0066EBA8));
    }
    else
    {
        ((UnkObj1A3F08_temp_t2 *)temp_t2)->mField04 |= 0x20;
    }
}

void func_0018B668(s32, s32, void *);

/* Synthesized from m2c (0x001A2070) */
void func_001A2070(void)
{
    func_0018B668(0x04000000, 0, func_001A2140);
    func_0018B668(0x04000000, 3, func_001A21F0);
    func_0018B668(0x04000000, 1, func_001A21A8);
}

void func_0018C060();
f32 func_0019FAC8(void *);

/* Synthesized from m2c (0x001A1188) */
typedef struct UnkObj1A1188
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
    char pad80[0x158];
    f32 mField1D8; /* 0x1D8 */
    f32 mField1DC; /* 0x1DC */
} UnkObj1A1188;
typedef struct UnkObj1A1188_temp_s0
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    char pad14[0x84];
    f32 mField98; /* 0x98 */
    f32 mField9C; /* 0x9C */
    char padA0[0x50];
    s32 mFieldF0; /* 0xF0 */
} UnkObj1A1188_temp_s0;

void func_001A1188(UnkObj1A1188 *arg0)
{
    f32 temp_f1;
    f32 temp_f3;
    s32 temp_t3;
    void *temp_s0;

    temp_s0 = arg0->mField7C;
    temp_f3 = ((UnkObj1A1188_temp_s0 *)temp_s0)->mField9C;
    temp_f1 = ((UnkObj1A1188_temp_s0 *)temp_s0)->mField98 + (((UnkObj1A1188_temp_s0 *)temp_s0)->mField10 * data_00669388 * (1.0f / (f32) data_0066EBA8));
    ((UnkObj1A1188_temp_s0 *)temp_s0)->mField98 = temp_f1;
    if (temp_f3 < temp_f1)
    {
        ((UnkObj1A1188_temp_s0 *)temp_s0)->mField98 = temp_f3;
        arg0->mField28 = (s32) (arg0->mField28 & 0xFBFFFFFF);
        func_0018C060(arg0, (void *)3, 0);
        temp_t3 = ((UnkObj1A1188_temp_s0 *)temp_s0)->mFieldF0;
        if (temp_t3 >= 0)
        {
            func_00111CB0(temp_t3);
            ((UnkObj1A1188_temp_s0 *)temp_s0)->mFieldF0 = -1;
        }
    }
    if (((*(s32 (**)(void *, s32))((u8 *)arg0 + 0x158)) != ((void *)0)) && ((func_0019FAC8(arg0) * (arg0->mField1DC / arg0->mField1D8)) < ((UnkObj1A1188_temp_s0 *)temp_s0)->mField98))
    {
        (*(void (**)(void *, s32))((u8 *)arg0 + 0x158))(arg0, 0);
        func_0018C060(arg0, 1, 0);
        arg0->mField28 = (s32) (arg0->mField28 & 0xFBFFFFFF);
        func_00111CB0(((UnkObj1A1188_temp_s0 *)temp_s0)->mFieldF0);
        ((UnkObj1A1188_temp_s0 *)temp_s0)->mFieldF0 = -1;
    }
}

struct UnkObj1A12D8;
void func_001A12D8(struct UnkObj1A12D8 *arg0, s32 arg1, f32 fparg0);
void func_0021DC60(s32, void *);
void func_0021DC90(s32, void *);
s32 newrnd();
void func_00290A50(s32, void *, f32 *);
void *func_00294BB8(s32);
void *func_00294C28(s32);

/* Synthesized from m2c (0x001A17B8) */
typedef struct UnkObj1A17B8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    s32 mField80; /* 0x80 */
} UnkObj1A17B8;
typedef struct UnkObj1A17B8_temp_s4
{
    char pad00[0x98];
    f32 mField98; /* 0x98 */
} UnkObj1A17B8_temp_s4;
typedef struct UnkObj1A17B8_temp_v0
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj1A17B8_temp_v0;
typedef struct UnkObj1A17B8_temp_v0_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1A17B8_temp_v0_2;
typedef struct UnkObj1A17B8_var_s0
{
    char pad00[0x11C];
    s32 mField11C; /* 0x11C */
} UnkObj1A17B8_var_s0;
typedef struct UnkObj1A17B8_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj1A17B8_sp0;
typedef struct UnkObj1A17B8_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj1A17B8_sp10;

void func_001A17B8(UnkObj1A17B8 *arg0)
{
    UnkObj1A17B8_sp0 sp0;
    UnkObj1A17B8_sp10 sp10;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f2;
    f32 temp_f3;
    f32 var_f0;
    f32 var_f1;
    f32 var_f1_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_s2;
    void *temp_s4;
    void *temp_v0;
    void *temp_v0_2;
    void *var_s0;

    var_s2 = 1;
    temp_v0 = func_00294C28(arg0->mField80);
    temp_s4 = arg0->mField7C;
    var_s0 = temp_s4;
    sp0.mField00 = -((UnkObj1A17B8_temp_v0 *)temp_v0)->mField10;
    sp0.mField04 = -((UnkObj1A17B8_temp_v0 *)temp_v0)->mField14;
    sp0.mField08 = -((UnkObj1A17B8_temp_v0 *)temp_v0)->mField18;
    temp_v0_2 = func_00294BB8(arg0->mField80);
    temp_f20 = (2.0f * (2.0f * (2.0f * (((UnkObj1A17B8_temp_v0_2 *)temp_v0_2)->mField00 * ((UnkObj1A17B8_temp_v0_2 *)temp_v0_2)->mField04 * ((UnkObj1A17B8_temp_v0_2 *)temp_v0_2)->mField08)))) - ((UnkObj1A17B8_temp_s4 *)temp_s4)->mField98;
    do
    {
        if (func_0021D038(((UnkObj1A17B8_var_s0 *)var_s0)->mField11C) != 0)
        {
            func_0021DC60(((UnkObj1A17B8_var_s0 *)var_s0)->mField11C, ((u8 *)arg0) + 0x64);
            func_0021DC90(((UnkObj1A17B8_var_s0 *)var_s0)->mField11C, &sp0);
        }
        var_s2 -= 1;
        var_s0 += 4;
    } while (var_s2 >= 0);
    if (temp_f20 > 0.0f)
    {
        temp_v0_3 = newrnd();
        var_f1 = (f32) (u32) temp_v0_3;
        sp10.mField00 = 2.0f * ((var_f1 * 2.3283064e-10f) - 0.5f);
        temp_v0_4 = newrnd();
        var_f1_2 = (f32) (u32) temp_v0_4;
        sp10.mField04 = 2.0f * ((var_f1_2 * 2.3283064e-10f) - 0.5f);
        temp_v0_5 = newrnd();
        var_f0 = (f32) (u32) temp_v0_5;
        temp_f1 = sp10.mField00 * 8e+02f;
        temp_f3 = sp10.mField04 * 8e+02f;
        sp10.mField00 = temp_f1;
        sp10.mField04 = temp_f3;
        temp_f2 = 2.0f * ((var_f0 * 2.3283064e-10f) - 0.5f) * 8e+02f;
        sp10.mField08 = temp_f2;
        sp10.mField00 = (((UnkObj1A17B8_temp_v0 *)temp_v0)->mField10 * 1.8e+03f) + temp_f1;
        sp10.mField04 = (((UnkObj1A17B8_temp_v0 *)temp_v0)->mField14 * 1.8e+03f) + temp_f3;
        sp10.mField08 = (((UnkObj1A17B8_temp_v0 *)temp_v0)->mField18 * 1.8e+03f) + temp_f2;
        func_00290A50(arg0->mField80, ((u8 *)arg0) + 0x64, &sp10);
        ((UnkObj1A17B8_temp_s4 *)temp_s4)->mField98 = (f32) (((UnkObj1A17B8_temp_s4 *)temp_s4)->mField98 + (data_00669388 * 4.0f * (1.0f / (f32) data_0066EBA8)));
    }
    else if (func_00294A60(arg0->mField80) != 0)
    {
        func_001A12D8(arg0, 6, 5.0f);
    }
}

extern s32 lvlevelnum;
s32 func_00111A00(void *);
void func_00111B00(void *);
void *func_00199580();

/* Synthesized from m2c (0x001A2AC0) */
typedef struct UnkObj1A2AC0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
    char pad80[0x1A8];
    s32 mField228; /* 0x228 */
} UnkObj1A2AC0;
typedef struct UnkObj1A2AC0_temp_a7
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
    char pad4C[0x28];
    s32 mField74; /* 0x74 */
} UnkObj1A2AC0_temp_a7;
typedef struct UnkObj1A2AC0_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1A2AC0_temp_s0;
typedef struct UnkObj1A2AC0_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1A2AC0_elem;
typedef struct UnkObj1A2AC0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj1A2AC0_sp0;

void func_001A2AC0(UnkObj1A2AC0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    UnkObj1A2AC0_sp0 sp0;
    void *temp_a7;
    void *temp_s0;

    temp_a7 = arg0->mField7C;
    if (((UnkObj1A2AC0_temp_a7 *)temp_a7)->mField74 == 0)
    {
        ((UnkObj1A2AC0_temp_a7 *)temp_a7)->mField74 = 1;
        arg0->mField28 = (s32) (arg0->mField28 | 0x04000000);
        ((UnkObj1A2AC0_elem *)(u8 *)(arg0->mField04))->mField40 = (s32) ((UnkObj1A2AC0_temp_a7 *)temp_a7)->mField48;
        if (lvlevelnum == 6)
        {
            temp_s0 = func_00199580(arg0, arg1, arg2, arg3, arg4, arg5, arg6, temp_a7);
            func_00111B00(&sp0);
            sp0.mField28 = 1;
            sp0.mField00 = 0x366;
            sp0.mField1C = ((UnkObj1A2AC0_temp_s0 *)temp_s0)->mField00;
            sp0.mField20 = ((UnkObj1A2AC0_temp_s0 *)temp_s0)->mField04;
            sp0.mField24 = ((UnkObj1A2AC0_temp_s0 *)temp_s0)->mField08;
            arg0->mField228 = func_00111A00(&sp0);
        }
    }
}

void matrixRotZ(void *, f32);
void matrixTrans(void *, f32, f32, f32);
void sceVu0MulMatrix(s32, s32, void *);
void sceVu0UnitMatrix(s32);

/* Synthesized from m2c (0x001A3C50) */
typedef struct UnkObj1A3C50
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x10];
    s32 mField18; /* 0x18 */
    char pad1C[0xC];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj1A3C50;
typedef struct UnkObj1A3C50_temp_a4
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj1A3C50_temp_a4;
typedef struct UnkObj1A3C50_temp_s0_3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1A3C50_temp_s0_3;
typedef struct UnkObj1A3C50_temp_s4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x90];
    s32 mField98; /* 0x98 */
    s32 mField9C; /* 0x9C */
    s32 mFieldA0; /* 0xA0 */
    s32 mFieldA4; /* 0xA4 */
    char padA8[0x4];
    f32 mFieldAC; /* 0xAC */
} UnkObj1A3C50_temp_s4;
typedef struct UnkObj1A3C50_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x58];
    s32 mField6C; /* 0x6C */
} UnkObj1A3C50_elem;
typedef struct UnkObj1A3C50_sp0
{
    char pad00[0x40];
} UnkObj1A3C50_sp0;

void func_001A3C50(UnkObj1A3C50 *arg0)
{
    UnkObj1A3C50_sp0 sp0;
    f32 temp_f12;
    f32 temp_f21;
    s32 *temp_a6;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s5;
    s32 temp_t0;
    s32 temp_t2;
    void *temp_a4;
    void *temp_s0_3;
    void *temp_s4;

    temp_s4 = arg0->mField7C;
    arg0->mField18 = (s32) (arg0->mField18 | 2);
    temp_t2 = ((UnkObj1A3C50_temp_s4 *)temp_s4)->mField04;
    if (temp_t2 & 0x10)
    {
        temp_s0 = ((UnkObj1A3C50_temp_s4 *)temp_s4)->mFieldA4;
        temp_s1 = ((UnkObj1A3C50_temp_s4 *)temp_s4)->mField9C << 6;
        temp_s2 = ((UnkObj1A3C50_temp_s4 *)temp_s4)->mFieldA0 << 6;
        temp_s5 = ((UnkObj1A3C50_temp_s4 *)temp_s4)->mField98 << 6;
        sceVu0UnitMatrix(((UnkObj1A3C50_elem *)(u8 *)(arg0->mField04))->mField10);
        temp_s0_2 = temp_s0 << 6;
        temp_f21 = 0.45f;
        sceVu0UnitMatrix(((UnkObj1A3C50_elem *)(u8 *)(arg0->mField04))->mField10 + temp_s5);
        sceVu0UnitMatrix(((UnkObj1A3C50_elem *)(u8 *)(arg0->mField04))->mField10 + temp_s0_2);
        matrixTrans(((UnkObj1A3C50_elem *)(u8 *)(arg0->mField04))->mField10 + temp_s1, ((UnkObj1A3C50_temp_s4 *)temp_s4)->mFieldAC, 0.0f, 0.0f);
        matrixTrans(((UnkObj1A3C50_elem *)(u8 *)(arg0->mField04))->mField10 + temp_s2, -((UnkObj1A3C50_temp_s4 *)temp_s4)->mFieldAC, 0.0f, 0.0f);
        temp_f12 = ((UnkObj1A3C50_temp_s4 *)temp_s4)->mFieldAC;
        if (temp_f21 < temp_f12)
        {
            matrixTrans(((UnkObj1A3C50_elem *)(u8 *)(arg0->mField04))->mField10 + temp_s5, temp_f12 - temp_f21, 0.0f, 0.0f);
            matrixTrans(((UnkObj1A3C50_elem *)(u8 *)(arg0->mField04))->mField10 + temp_s0_2, -(((UnkObj1A3C50_temp_s4 *)temp_s4)->mFieldAC - temp_f21), 0.0f, 0.0f);
        }
    }
    else if (temp_t2 & 0x40)
    {
        sceVu0UnitMatrix(((UnkObj1A3C50_elem *)(u8 *)(arg0->mField04))->mField10);
        sceVu0UnitMatrix(((UnkObj1A3C50_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40);
        sceVu0UnitMatrix(((UnkObj1A3C50_elem *)(u8 *)(arg0->mField04))->mField10 + 0x80);
        sceVu0UnitMatrix(((UnkObj1A3C50_elem *)(u8 *)(arg0->mField04))->mField10 + 0xC0);
        temp_a4 = arg0->mField04;
        temp_t0 = ((UnkObj1A3C50_temp_s4 *)temp_s4)->mField9C;
        temp_a6 = ((UnkObj1A3C50_temp_a4 *)temp_a4)->mField04;
        temp_s0_3 = ((UnkObj1A3C50_elem *)(u8 *)((((temp_t0 >> 0x10) * 0xB0) + ((u8 *)temp_a6 - (*temp_a6 * 0xB0)))))->mField6C + ((temp_t0 & 0xFFFF) * 0x18);
        matrixTrans(((UnkObj1A3C50_temp_a4 *)temp_a4)->mField10 + (((UnkObj1A3C50_temp_s4 *)temp_s4)->mField98 << 6), ((UnkObj1A3C50_temp_s0_3 *)temp_s0_3)->mField00, ((UnkObj1A3C50_temp_s0_3 *)temp_s0_3)->mField04, ((UnkObj1A3C50_temp_s0_3 *)temp_s0_3)->mField08);
        matrixRotZ(&sp0, (((UnkObj1A3C50_temp_s4 *)temp_s4)->mFieldAC * 3.1415927f) / 1.8e+02f);
        temp_a0 = ((UnkObj1A3C50_elem *)(u8 *)(arg0->mField04))->mField10 + (((UnkObj1A3C50_temp_s4 *)temp_s4)->mField98 << 6);
        sceVu0MulMatrix(temp_a0, temp_a0, &sp0);
        matrixTrans(&sp0, -((UnkObj1A3C50_temp_s0_3 *)temp_s0_3)->mField00, -((UnkObj1A3C50_temp_s0_3 *)temp_s0_3)->mField04, -((UnkObj1A3C50_temp_s0_3 *)temp_s0_3)->mField08);
        temp_a0_2 = ((UnkObj1A3C50_elem *)(u8 *)(arg0->mField04))->mField10 + (((UnkObj1A3C50_temp_s4 *)temp_s4)->mField98 << 6);
        sceVu0MulMatrix(temp_a0_2, temp_a0_2, &sp0);
    }
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
}

extern s32 levellinks;
s32 func_00185AE0(s32, void *);
s32 padGetHallNum(void *);

/* Synthesized from m2c (0x001A22E0) */
typedef struct UnkObj1A22E0
{
    char pad00[0xB4];
    s32 mFieldB4; /* 0xB4 */
} UnkObj1A22E0;
typedef struct UnkObj1A22E0_temp_s0
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
} UnkObj1A22E0_temp_s0;
typedef struct UnkObj1A22E0_temp_s1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj1A22E0_temp_s1;
typedef struct UnkObj1A22E0_elem
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
} UnkObj1A22E0_elem;

void func_001A22E0(UnkObj1A22E0 *arg0)
{
    s32 sp0;
    f32 temp_f20;
    s32 temp_v0;
    s32 var_s2;
    s32 var_t3;
    void *temp_s0;
    void *temp_s1;

    var_s2 = 0;
    temp_v0 = func_00185AE0(padGetHallNum(padPtrFromNum(arg0->mFieldB4)), &sp0);
    if (temp_v0 > 0)
    {
        temp_f20 = 1.0f;
        do
        {
            temp_s1 = levellinks + (*(s32 *)((var_s2 * 4) + sp0) * 0x14);
            temp_s0 = padPtrFromNum(((UnkObj1A22E0_temp_s1 *)temp_s1)->mField04);
            if (temp_f20 < fabsf(((UnkObj1A22E0_temp_s0 *)temp_s0)->mField10 - ((UnkObj1A22E0_elem *)(u8 *)(padPtrFromNum(((UnkObj1A22E0_temp_s1 *)temp_s1)->mField08)))->mField10))
            {
                var_t3 = ((UnkObj1A22E0_temp_s1 *)temp_s1)->mField00 & 0xFFFEFFFF;
            }
            else
            {
                var_t3 = ((UnkObj1A22E0_temp_s1 *)temp_s1)->mField00 | 0x10000;
            }
            ((UnkObj1A22E0_temp_s1 *)temp_s1)->mField00 = var_t3;
            var_s2 += 1;
        } while (var_s2 < temp_v0);
    }
    return;
}

/* Synthesized from m2c (0x001A12D8) */
typedef struct UnkObj1A12D8
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
    s32 mField1A4; /* 0x1A4 */
} UnkObj1A12D8;

void func_001A12D8(UnkObj1A12D8 *arg0, s32 arg1, f32 fparg0)
{
    if (arg1 != 0)
    {
        arg0->mField1A0 = (s32) (arg1 | 1);
        arg0->mField1A4 = (s32) (fparg0 * (f32) data_0066EBA8);
        func_0018C060(arg0, 3, func_001A1348);
    }
}

/* Synthesized from m2c (0x001A2260) */
typedef struct UnkObj1A2260
{
    char pad00[0xB4];
    s32 mFieldB4; /* 0xB4 */
} UnkObj1A2260;

void func_001A2260(UnkObj1A2260 *arg0)
{
    s32 sp0;
    s32 *temp_t3_2;
    s32 *var_t1;
    s32 temp_t3;
    s32 var_v0;

    var_v0 = func_00185AE0(padGetHallNum(padPtrFromNum(arg0->mFieldB4)), &sp0);
    if (var_v0 > 0)
    {
        var_t1 = sp0;
        do
        {
            var_v0 -= 1;
            temp_t3 = *var_t1 * 0x14;
            var_t1 += 1;
            temp_t3_2 = ((s32)*(void **)&levellinks) + temp_t3;
            *temp_t3_2 |= 0x10000;
        } while (var_v0 != 0);
    }
    return;
}

/* Synthesized from m2c (0x001A1EA0) */
typedef struct UnkObj1A1EA0
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    void *mField08; /* 0x08 */
    char pad0C[0xC];
    s32 mField18; /* 0x18 */
} UnkObj1A1EA0;
typedef struct UnkObj1A1EA0_temp_a0_2
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
} UnkObj1A1EA0_temp_a0_2;
typedef struct UnkObj1A1EA0_temp_s0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8C];
    u16 mField94; /* 0x94 */
    char pad96[0x6];
    s32 mField9C; /* 0x9C */
    char padA0[0x100];
    s32 mField1A0; /* 0x1A0 */
    char pad1A4[0x28];
    f32 mField1CC; /* 0x1CC */
    char pad1D0[0x40];
    void *mField210; /* 0x210 */
} UnkObj1A1EA0_temp_s0;
typedef struct UnkObj1A1EA0_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1A1EA0_elem;

void func_001A1EA0(UnkObj1A1EA0 *arg0)
{
    s32 temp_a0;
    void *temp_a0_2;
    void *temp_s0;

    temp_s0 = arg0->mField00;
    if (!(((UnkObj1A1EA0_temp_s0 *)temp_s0)->mField9C & 0x100000) || (temp_a0 = arg0->mField18, (temp_a0 == 0x17)) || (func_001D8628(temp_a0) & 0x800))
    {
        ((UnkObj1A1EA0_temp_s0 *)temp_s0)->mField210 = (s32) arg0->mField04;
        if ((((void *)0) == arg0->mField08) || (((UnkObj1A1EA0_temp_a0_2 *)arg0->mField08)->mField94 != ((UnkObj1A1EA0_temp_s0 *)temp_s0)->mField94) || (((UnkObj1A1EA0_temp_s0 *)temp_s0)->mField1A0))
        {
            ((UnkObj1A1EA0_temp_s0 *)temp_s0)->mField1CC = 0.0f;
        }
        if ((((UnkObj1A1EA0_temp_s0 *)temp_s0)->mField1CC <= 0.0f) && (((UnkObj1A1EA0_elem *)(u8 *)(((UnkObj1A1EA0_temp_s0 *)temp_s0)->mField04))->mField40 & 1))
        {
            func_001A1AA8(temp_s0, 1);
        }
    }
}

void func_00113DD8(s32, s32, f32, f32);

/* Synthesized from m2c (0x001A2D48) */
typedef struct UnkObj1A2D48_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1A2D48_temp_s0;
typedef struct UnkObj1A2D48_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj1A2D48_sp0;

static inline void UnkObj1A2D48_play(s32 id, f32 *pos)
{
    UnkObj1A2D48_sp0 sp0;

    func_00111B00(&sp0);
    sp0.mField00 = id;
    sp0.mField28 = 1;
    sp0.mField1C = pos[0];
    sp0.mField20 = pos[1];
    sp0.mField24 = pos[2];
    func_00111A00(&sp0);
}

void func_001A2D48(s32 arg0)
{
    if (lvlevelnum == 6)
    {
        func_00113DD8(arg0 + 0x228, 0, 1.0f, 0.1f);
        UnkObj1A2D48_play(0x367, (f32 *)func_00199580(arg0));
    }
}

void *lvGetLevelSetup(s32);
s32 padPtrFromExtref(s32);
s32 padExtrefFromNum(s32);
s32 func_00189110(s32, void *);

/* Synthesized from m2c (0x001A3B40) */
typedef struct { char pad[0x9C]; s32 hall; char padA0[0xC]; } UnkObj1A3B40_e;
typedef struct { char pad[0xA4]; UnkObj1A3B40_e *e; s32 n; } UnkObj1A3B40_t;

s32 func_001A3B40(s32 arg0)
{
    s32 *list;
    s32 i;
    s32 j;
    s32 n;
    UnkObj1A3B40_t *p = (UnkObj1A3B40_t *)lvGetLevelSetup(lvlevelnum);

    if (p == NULL)
    {
        return 0;
    }
    for (i = 0; i < p->n; i++)
    {
        UnkObj1A3B40_e *e = &p->e[i];
        if (e->hall < 0)
        {
            continue;
        }
        n = func_00189110(e->hall, &list);
        if (e->hall != padGetHallNum(padPtrFromExtref(arg0)))
        {
            continue;
        }
        for (j = 0; j < n; j++)
        {
            if (padExtrefFromNum(list[j]) == arg0)
            {
                return 1;
            }
        }
    }
    return 0;
}

/* Synthesized from m2c (0x001A3A10) */
typedef struct UnkObj1A3A10_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1A3A10_arg1;
s32 func_001A3A10(s32 arg0, UnkObj1A3A10_arg1 *arg1)
{
    typedef struct
    {
        f32 x, y, z;
    }
    V;
    typedef struct
    {
        s32 num;
        V at;
    }
    E;
    typedef struct
    {
        char pad[0xB0];
        s32 hall;
        E e[0x24];
        s32 n;
        char pad2F8[0x14];
    }
    H;
    s32 i;
    s32 j;
    for (i = 0; i < data_0064BE18; i++)
    {
        if (padGetHallNum(padPtrFromExtref(arg0)) == ((H *)&data_0064BE20)[i].hall)
        {
            for (j = 0; j < ((H *)&data_0064BE20)[i].n; j++)
            {
                if (padExtrefFromNum(((H *)&data_0064BE20)[i].e[j].num) == arg0)
                {
                    if (arg1)
                    {
                        (*(f32 *)((u8 *)arg1 + 0)) = ((H *)&data_0064BE20)[i].e[j].at.x;
                        (*(f32 *)((u8 *)arg1 + 4)) = ((H *)&data_0064BE20)[i].e[j].at.y;
                        (*(f32 *)((u8 *)arg1 + 8)) = ((H *)&data_0064BE20)[i].e[j].at.z;
                    }
                    return 1;
                }
            }
        }
    }
    return 0;
}

/* Synthesized from m2c (0x001A2A38) */
s32 func_001A2A38(s32 arg0)
{
    typedef struct
    {
        s32 id;
        char pad[0x304];
        s32 value;
    }
    E;
    s32 i;
    for (i = 0; i < data_0064BE18; i++)
    {
        if (((E *)&data_0064BE20)[i].id == arg0)
        {
            return ((E *)&data_0064BE20)[i].value;
        }
    }
    return 0;
}
