#include "common/types.h"
#include "game/player.h"

// Functions of 0x001AC000..0x001AFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern char data_0064F108;
extern s32 data_0064F100;

void func_001ACAA8()
{
    func_005D7F08(&data_0064F108, 0, 0x690);
    data_0064F100 = 0;
}

void *func_001ACB18(s32 arg0)
{
    return (arg0 * 0x54) + &data_0064F108;
}

void func_001AD410(s32, s32);
s32 func_001ACB50(s32 arg0);

/* Synthesized from m2c (0x001AD370) */
typedef struct UnkObj1AD370
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj1AD370;

void func_001AD370(UnkObj1AD370 *arg0)
{
    func_001AD410(func_001ACB50(arg0->mField40), arg0->mField44);
}

extern s32 lvlevelnum;

/* Synthesized from m2c (0x001AF9F8) */
typedef struct UnkObj1AF9F8
{
    char pad00[0xBF8];
    void *mFieldBF8; /* 0xBF8 */
    char padBFC[0x7C];
    s32 mFieldC78; /* 0xC78 */
} UnkObj1AF9F8;
typedef struct UnkObj1AF9F8_temp_a0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj1AF9F8_temp_a0;

s32 func_001AF9F8(UnkObj1AF9F8 *arg0)
{
    s32 var_v0;
    void *temp_a0;

    var_v0 = 0;
    if (!(arg0->mFieldC78 & 0x40000) && ((lvlevelnum != 9) || (temp_a0 = arg0->mFieldBF8, (temp_a0 == ((void *)0))) || (((UnkObj1AF9F8_temp_a0 *)temp_a0)->mField08 != 0x42524757)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_001ACE08(s32, s32);

/* Synthesized from m2c (0x001ACDC8) */
typedef struct UnkObj1ACDC8_elem
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj1ACDC8_elem;

void func_001ACDC8(void **arg0)
{
    func_001ACE08(func_001ACB50(((UnkObj1ACDC8_elem *)(u8 *)(*arg0))->mField44), (s32)players->prop);
}

void func_00111F70(s32);
s32 func_001ADEA0();

/* Synthesized from m2c (0x001AE048) */
void func_001AE048(void)
{
    func_00111F70(func_001ADEA0());
}

/* Synthesized from m2c (0x001ACAE8) */
void func_001ACAE8(void)
{
    func_001ACAA8();
    return;
}

struct UnkObj1AE078;
struct UnkObj1AE078;
void func_001AE078(struct UnkObj1AE078 *arg0, s32 arg1);

/* Synthesized from m2c (0x001AE100) */
typedef struct UnkObj1AE100
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
} UnkObj1AE100;

void func_001AE100(UnkObj1AE100 *arg0, s32 arg1)
{
    if (arg0->mField20 <= 0.0f)
    {
        arg0->mField24 = 0;
        arg0->mField20 = (f32) 5.0f;
        func_001AE078(arg0, arg1);
    }
}

void func_001ADFA8(void *);
struct UnkObj1AD710;
struct UnkObj1AD710;
struct UnkObj1AD710;
void func_001AD710();

/* Synthesized from m2c (0x001AE078) */
typedef struct UnkObj1AE078
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj1AE078;

void func_001AE078(UnkObj1AE078 *arg0, s32 arg1)
{
    s32 (*temp_t3)();
    s32 temp_s1;

    temp_t3 = arg0->mField14;
    temp_s1 = arg0->mField18;
    if (temp_t3 != ((void *)0))
    {
        temp_t3();
    }
    else
    {
        func_001AD710(arg0);
    }
    if (temp_s1 != arg0->mField18)
    {
        func_001ADFA8(arg0);
    }
}

/* Synthesized from m2c (0x001AF010) */
typedef struct UnkObj1AF010
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    char pad20[0x4];
    s32 mField24; /* 0x24 */
    char pad28[0x1C];
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
} UnkObj1AF010;

void func_001AF010(UnkObj1AF010 *arg0)
{
    func_005D7F08(arg0, 0, 0x5C);
    arg0->mField48 = 0;
    arg0->mField14 = -1;
    arg0->mField18 = -1;
    arg0->mField24 = -1;
    arg0->mField44 = -1;
    arg0->mField1C = -1;
}

/* Synthesized from m2c (0x001ACB50) */
s32 func_001ACB50(s32 arg0)
{
    s32 var_a0;

    var_a0 = 0;
    if (data_0064F100 > 0)
    {
        while (1)
        {
            if (*((s32 *)((u8 *)(&data_0064F108) + var_a0 * 0x54)) == arg0)
            {
                return func_001ACB18(var_a0);
            }
            var_a0 += 1;
            if (var_a0 >= data_0064F100)
            {
                /* Duplicate return node #6. Try simplifying control flow for better match */
                return 0;
            }
        }
    }
    return 0;
}

struct UnkObj1AD670;
void func_001AD670(struct UnkObj1AD670 *arg0);
void func_001AD7B0();

/* Synthesized from m2c (0x001AD710) */
typedef struct UnkObj1AD710
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
} UnkObj1AD710;
typedef struct UnkObj1AD710_temp_t3
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj1AD710_temp_t3;

void func_001AD710(UnkObj1AD710 *arg0)
{
    s32 temp_t2;
    void *temp_t3;

    temp_t2 = arg0->mField10;
    if (temp_t2 & 4)
    {
        ((UnkObj1AD710_temp_t3 *)(arg0->mField08))->mField28 = (s32) (((UnkObj1AD710_temp_t3 *)(arg0->mField08))->mField28 | 0x04000000);
        func_001AD7B0();
    }
    else
    {
        if (!arg0->mField18)
        {
            arg0->mField18 = 1;
            if (!(temp_t2 & 0x4000))
            {
                func_001AD670(arg0);
            }
        }
        else
        {
            arg0->mField18 = 0;
            if (!(temp_t2 & 0x4000))
            {
                func_001AD670(arg0);
            }
        }
    }
    return;
}

extern s32 data_00628EA4;
void func_001B0ED0(void *);
s32 func_0023DED8(void *);
void func_0023DFB8(void *, void *);

/* Synthesized from m2c (0x001AF0C8) */
typedef struct UnkObj1AF0C8
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
    char pad24[0x18];
    s32 mField3C; /* 0x3C */
} UnkObj1AF0C8;
typedef struct UnkObj1AF0C8_temp_s1
{
    char pad00[0x78];
    f32 mField78; /* 0x78 */
    char pad7C[0xAD0];
    s32 mFieldB4C; /* 0xB4C */
    f32 mFieldB50; /* 0xB50 */
} UnkObj1AF0C8_temp_s1;
typedef struct UnkObj1AF0C8_temp_t1
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0xD0];
    s32 mField150; /* 0x150 */
} UnkObj1AF0C8_temp_t1;
typedef struct UnkObj1AF0C8_temp_t3
{
    char pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
} UnkObj1AF0C8_temp_t3;

void func_001AF0C8(UnkObj1AF0C8 *arg0)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 var_f2;
    void *temp_s1;
    void *temp_t1;
    void *temp_t3;

    temp_t1 = arg0->mField00;
    temp_s1 = ((UnkObj1AF0C8_temp_t1 *)temp_t1)->mField7C;
    if (data_00628EA4 & 0x02000000)
    {
        if (temp_t1 != ((void *)0))
        {
            if (((UnkObj1AF0C8_temp_t1 *)temp_t1)->mField150 != 0)
            {
                arg0->mField20 = 0.0f;
            }
        }
    }
    if (((UnkObj1AF0C8_temp_t1 *)arg0->mField00)->mField150 != 0)
    {
        func_001B0ED0(arg0);
    }
    if (func_0023DED8(temp_s1) != 0)
    {
        func_0023DFB8(temp_s1 + 0xC74, arg0);
    }
    var_f2 = arg0->mField20;
    temp_f1 = ((UnkObj1AF0C8_temp_s1 *)temp_s1)->mField78;
    if (temp_f1 <= var_f2)
    {
        var_f2 = temp_f1;
    }
    if (arg0->mField3C & 0x200000)
    {
        var_f2 = 0.0f;
    }
    temp_t3 = arg0->mField00;
    ((UnkObj1AF0C8_temp_s1 *)temp_s1)->mField78 = (f32) (temp_f1 - var_f2);
    arg0->mField20 = (f32) (arg0->mField20 - var_f2);
    *(f32 *)&((UnkObj1AF0C8_temp_s1 *)temp_s1)->mFieldB4C = 0.0f;
    ((UnkObj1AF0C8_temp_s1 *)temp_s1)->mFieldB50 = (f32) arg0->mField20;
    temp_f0 = ((UnkObj1AF0C8_temp_t3 *)temp_t3)->mField1CC - arg0->mField20;
    ((UnkObj1AF0C8_temp_t3 *)temp_t3)->mField1CC = temp_f0;
    if (temp_f0 < 0.0f)
    {
        ((UnkObj1AF0C8_temp_t3 *)temp_t3)->mField1CC = 0.0f;
    }
    return;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;
void matrixTrans(s32, f32, f32, f32);

/* Synthesized from m2c (0x001ADB80) */
typedef struct UnkObj1ADB80
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x10];
    s32 mField18; /* 0x18 */
    char pad1C[0x60];
    void *mField7C; /* 0x7C */
    char pad80[0x50];
    f32 mFieldD0; /* 0xD0 */
} UnkObj1ADB80;
typedef struct UnkObj1ADB80_temp_t1
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
    char pad0C[0xC];
    s32 mField18; /* 0x18 */
    char pad1C[0x20];
    s32 mField3C; /* 0x3C */
} UnkObj1ADB80_temp_t1;
typedef struct UnkObj1ADB80_temp_t1_2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj1ADB80_temp_t1_2;
typedef struct UnkObj1ADB80_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj1ADB80_elem;

void func_001ADB80(UnkObj1ADB80 *arg0)
{
    f32 temp_f4;
    f32 temp_f4_2;
    s32 temp_t2;
    void *temp_t1;
    void *temp_t1_2;

    temp_t1 = arg0->mField7C;
    temp_t2 = ((UnkObj1ADB80_temp_t1 *)temp_t1)->mField3C;
    if (temp_t2 == 2)
    {
        temp_f4 = arg0->mFieldD0;
        if (temp_f4 <= -0.05f)
        {
            arg0->mFieldD0 = (f32) -0.05f;
            ((UnkObj1ADB80_temp_t1 *)temp_t1)->mField3C = 1;
            ((UnkObj1ADB80_temp_t1 *)temp_t1)->mField18 = (s32) (1 - ((UnkObj1ADB80_temp_t1 *)temp_t1)->mField18);
        }
        else
        {
            arg0->mField18 = (s32) (arg0->mField18 | 2);
            arg0->mFieldD0 = (temp_f4 - ((1.0f / (f32) data_0066EBA8) * 0.05f * 4.0f * data_00669388));
        }
    }
    else if (temp_t2 == 1)
    {
        temp_f4_2 = arg0->mFieldD0;
        if (0.05f <= temp_f4_2)
        {
            ((UnkObj1ADB80_temp_t1 *)temp_t1)->mField3C = 0;
            arg0->mFieldD0 = (f32) 0.05f;
            temp_t1_2 = ((UnkObj1ADB80_temp_t1 *)temp_t1)->mField08;
            ((UnkObj1ADB80_temp_t1_2 *)temp_t1_2)->mField28 = (s32) (((UnkObj1ADB80_temp_t1_2 *)temp_t1_2)->mField28 & 0xFBFFFFFF);
        }
        else
        {
            arg0->mField18 = (s32) (arg0->mField18 | 2);
            arg0->mFieldD0 = (temp_f4_2 + ((1.0f / (f32) data_0066EBA8) * 0.05f * 8.0f * data_00669388));
        }
    }
    matrixTrans(((UnkObj1ADB80_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40, 0.0f, arg0->mFieldD0, 0.0f);
}

struct UnkObj1AE160;
struct UnkObj1AE160;
void func_001AE160(struct UnkObj1AE160 *arg0, s32 arg1);
void func_001AE3A8(void *);

/* Synthesized from m2c (0x001AE2F8) */
typedef struct UnkObj1AE2F8
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    void *mField08; /* 0x08 */
    char pad0C[0xC];
    s32 mField18; /* 0x18 */
} UnkObj1AE2F8;
typedef struct UnkObj1AE2F8_temp_s1
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj1AE2F8_temp_s1;
typedef struct UnkObj1AE2F8_temp_t3
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj1AE2F8_temp_t3;
typedef struct UnkObj1AE2F8_temp_t3_2
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj1AE2F8_temp_t3_2;

void func_001AE2F8(UnkObj1AE2F8 *arg0)
{
    void *temp_s1;
    void *temp_t3;
    void *temp_t3_2;

    temp_s1 = (*(void **)((u8 *)(arg0->mField00) + 0x7C));
    if ((((UnkObj1AE2F8_temp_s1 *)temp_s1)->mField10 & 0x200) && ((temp_t3 = arg0->mField08, (temp_t3 == ((void *)0))) || (((UnkObj1AE2F8_temp_t3 *)temp_t3)->mField150 == 0)))
    {
        temp_t3_2 = arg0->mField04;
        if (temp_t3_2 != ((void *)0))
        {
            if (((UnkObj1AE2F8_temp_t3_2 *)temp_t3_2)->mField150 != 0)
            {
                goto block_5;
            }
        }
        else
        {
            goto block_7;
        }
    }
    else
    {
block_5:
        if (arg0->mField18 != 0x17)
        {
            func_001AE160(arg0->mField00, arg0->mField04);
block_7:
        }
    }
    if ((((UnkObj1AE2F8_temp_s1 *)temp_s1)->mField10 & 0x20) != 0)
    {
        func_001AE3A8(arg0);
    }
    return;
}

struct UnkObj1ADDC0;
s32 func_001ADDC0(struct UnkObj1ADDC0 *arg0, s32 arg1);

/* Synthesized from m2c (0x001AE160) */
typedef struct UnkObj1AE160
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj1AE160;
typedef struct UnkObj1AE160_temp_s1
{
    char pad00[0xC];
    u32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
} UnkObj1AE160_temp_s1;

void func_001AE160(UnkObj1AE160 *arg0, s32 arg1)
{
    UnkObj1AE160_temp_s1 *data = (UnkObj1AE160_temp_s1 *)arg0->mField7C;

    if (func_001ADDC0(arg0, arg1) != 0)
    {
        return;
    }
    data->mField1C = arg1;
    switch (data->mField0C)
    {
    case 4:
        data->mField24 = 0;
        if (data->mField18 == 0)
        {
            func_001AE078(data, arg1);
        }
        break;
    case 0:
        func_001AE078(data, arg1);
        break;
    case 1:
        if (data->mField10 & 0x40000)
        {
            if (data->mField18 != 0 ? (data->mField10 & 0x20000) : (data->mField10 & 0x10000))
            {
                func_001AE100(data, arg1);
            }
            else
            {
                func_001AE078(data, arg1);
            }
            data->mField10 &= 0xFFF8FFFF;
        }
        else if ((data->mField10 & 0x100000) && arg1 == data->mField1C)
        {
            func_001AE078(data, arg1);
            data->mField10 &= 0xFFEFFFFF;
        }
        break;
    case 2:
        data->mField20 = 0;
        func_001AE078(data, arg1);
        arg0->mField28 |= 0x04000000;
        break;
    case 3:
        if (data->mField18 == 0)
        {
            data->mField20 = 0;
            func_001AE078(data, arg1);
        }
        break;
    }
}

extern f32 data_0061E60C;
s32 func_00111A00(void *);
void func_00111B00(void *);
void *func_001D45A0();
u32 newrnd();

/* Synthesized from m2c (0x001AF7C8) */
typedef struct UnkObj1AF7C8_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1AF7C8_arg2;
typedef struct UnkObj1AF7C8_temp_v0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj1AF7C8_temp_v0;
typedef struct UnkObj1AF7C8_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x3];
    f32 mField2C; /* 0x2C */
} UnkObj1AF7C8_sp0;

void func_001AF7C8(s32 arg0, s32 arg1, UnkObj1AF7C8_arg2 *arg2, f32 fparg0)
{
    UnkObj1AF7C8_sp0 sp0;
    f32 temp_f20;
    s16 temp_s0_2;
    s32 temp_s0;
    s32 temp_s1;
    void *temp_v0;

    temp_v0 = func_001D45A0();
    temp_s0 = ((UnkObj1AF7C8_temp_v0 *)temp_v0)->mField38;
    if (temp_s0 > 0)
    {
        temp_s0_2 = *(s32 *)(((newrnd() % (u32) temp_s0) * 2) + temp_v0);
        temp_s1 = (s32) ((f32) data_0066EBA8 * 0.33f);
        temp_f20 = data_0061E60C;
        func_00111B00(&sp0);
        sp0.mField28 = 1;
        sp0.mField18 = temp_f20;
        f32 x = arg2->mField00;
        sp0.mField00 = (s32) temp_s0_2;
        sp0.mField2C = 25.0f;
        sp0.mField14 = fparg0;
        sp0.mField04 = temp_s1;
        sp0.mField1C = x;
        sp0.mField20 = arg2->mField04;
        sp0.mField24 = arg2->mField08;
        func_00111A00(&sp0);
    }
    return;
}

void func_004D89F8(void *);

/* Synthesized from m2c (0x001AD670) */
typedef struct UnkObj1AD670
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
    char pad0C[0xC];
    s32 mField18; /* 0x18 */
} UnkObj1AD670;
typedef struct UnkObj1AD670_temp_t0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj1AD670_temp_t0;
typedef struct UnkObj1AD670_temp_t1
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1AD670_temp_t1;
typedef struct UnkObj1AD670_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1AD670_elem;

void func_001AD670(UnkObj1AD670 *arg0)
{
    s32 var_t3;
    void *temp_t0;

    temp_t0 = arg0->mField08;
    if (lvlevelnum == 0x64)
    {
        func_004D89F8(temp_t0);
        return;
    }
    if (arg0->mField18)
    {
        *(void **)&((UnkObj1AD670_temp_t1 *)((UnkObj1AD670_temp_t0 *)temp_t0)->mField04)->mField40 = (void *)((((UnkObj1AD670_temp_t1 *)((UnkObj1AD670_temp_t0 *)temp_t0)->mField04)->mField40 & ~2));
        var_t3 = ((UnkObj1AD670_elem *)(u8 *)(((UnkObj1AD670_temp_t0 *)temp_t0)->mField04))->mField40 | 4;
        ((UnkObj1AD670_elem *)(u8 *)(((UnkObj1AD670_temp_t0 *)temp_t0)->mField04))->mField40 = var_t3;
    }
    else
    {
        *(void **)&((UnkObj1AD670_temp_t1 *)((UnkObj1AD670_temp_t0 *)temp_t0)->mField04)->mField40 = (void *)((((UnkObj1AD670_temp_t1 *)((UnkObj1AD670_temp_t0 *)temp_t0)->mField04)->mField40 & ~4));
        var_t3 = ((UnkObj1AD670_elem *)(u8 *)(((UnkObj1AD670_temp_t0 *)temp_t0)->mField04))->mField40 | 2;
        ((UnkObj1AD670_elem *)(u8 *)(((UnkObj1AD670_temp_t0 *)temp_t0)->mField04))->mField40 = var_t3;
    }
}

s32 func_00396AC8(s32);

typedef struct UnkObj1ACFD0
{
    u8 pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj1ACFD0;

#ifdef NON_MATCHING
/* 43 vs 44 insns; missing redundant lw $t7, 0x34($s1) after store */
s32 func_001ACFD0(UnkObj1ACFD0 *arg0, s32 *arg1)
{
    s8 found = 0;
    s32 cur = arg0->mField34;
    s32 val;

    while (1)
    {
        arg0->mField34 = cur + 1;
        val = arg1[arg0->mField34];
        if (val == -1)
        {
            arg0->mField34 = -1;
            return -1;
        }
        if (func_00396AC8(val))
        {
            found = 1;
        }
        if (found)
        {
            break;
        }
        cur = arg0->mField34;
    }
    return val;
}
#endif

extern u8 data_00655200[];

/* Synthesized from m2c (0x001AF710) */
typedef struct UnkObj1AF710
{
    char pad00[0xE60];
    f32 mFieldE60; /* 0xE60 */
    f32 mFieldE64; /* 0xE64 */
} UnkObj1AF710;
typedef struct UnkObj1AF710_temp_t2
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj1AF710_temp_t2;

void func_001AF710(UnkObj1AF710 *arg0, s32 arg1, f32 fparg0)
{
    UnkObj1AF710_temp_t2 *weapon;

    if (arg1 < 0)
    {
        arg0->mFieldE60 = fparg0 < 0.25f ? 4.0f * fparg0 : 1.0f;
        arg0->mFieldE64 = 0.7f;
    }
    else if (arg1 == 0x17)
    {
        arg0->mFieldE64 = 0.95f;
        arg0->mFieldE60 = fparg0 * 5.0f;
    }
    else
    {
        weapon = (UnkObj1AF710_temp_t2 *)((arg1 << 6) + (s32)data_00655200);
        arg0->mFieldE60 = weapon->mField10;
        arg0->mFieldE64 = weapon->mField14;
    }
}

/* Synthesized from m2c (0x001AD3B0) */
typedef struct UnkObj1AD3B0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1AD3B0;
typedef struct UnkObj1AD3B0_temp_a0
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    char pad28[0x8];
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
} UnkObj1AD3B0_temp_a0;

static inline s32 value1AD3B0(void *obj)
{
    s32 *p = obj;

    if (p[9] > 0)
    {
        return p[9];
    }
    if (p[13] == -1)
    {
        return func_001ACFD0(p, p[12]);
    }
    return ((s32 *)p[12])[p[13]];
}

s32 func_001AD3B0(UnkObj1AD3B0 *arg0)
{
    return value1AD3B0((void *)arg0->mField7C);
}

/* Synthesized from m2c (0x001AF8D8) */
typedef struct UnkObj1AF8D8_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1AF8D8_arg2;
typedef struct UnkObj1AF8D8_temp_v0
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj1AF8D8_temp_v0;
typedef struct UnkObj1AF8D8_elem
{
    char pad00[0x24];
    s16 mField24; /* 0x24 */
} UnkObj1AF8D8_elem;
typedef struct UnkObj1AF8D8_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x3];
    f32 mField2C; /* 0x2C */
} UnkObj1AF8D8_sp0;

void func_001AF8D8(s32 arg0, s32 arg1, UnkObj1AF8D8_arg2 *arg2, f32 fparg0)
{
    UnkObj1AF8D8_sp0 sp0;
    f32 volume;
    s32 count;
    s32 time;
    void *temp_v0;

    temp_v0 = func_001D45A0();
    count = ((UnkObj1AF8D8_temp_v0 *)temp_v0)->mField3C;
    if (count > 0)
    {
        s32 sound = ((UnkObj1AF8D8_elem *)(((newrnd() % count) * 2) + (u8 *)temp_v0))->mField24;

        volume = data_0061E60C * 1.5f;
        time = (f32)data_0066EBA8 * 0.33f;
        func_00111B00(&sp0);
        sp0.mField18 = volume;
        sp0.mField28 = 1;
        sp0.mField00 = sound;
        f32 x = arg2->mField00;
        sp0.mField2C = 30.0f;
        sp0.mField14 = fparg0;
        sp0.mField04 = time;
        sp0.mField1C = x;
        sp0.mField20 = arg2->mField04;
        sp0.mField24 = arg2->mField08;
        func_00111A00(&sp0);
    }
}

/* Synthesized from m2c (0x001AD080) */
typedef struct UnkObj1AD080
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj1AD080;
void func_001AD080(UnkObj1AD080 *arg0)
{
    u8 *p = (u8 *)func_00396AC8(arg0->mField24);
    s32 flags = (*(s32 *)((u8 *)p + 8));

    if (flags & 0x100)
    {
        (*(s32 *)((u8 *)p + 0x10)) = 1;
    }
    else if (flags & 8)
    {
        (*(s32 *)((u8 *)p + 0x10)) = 2;
    }
    if (flags & 1)
    {
        (*(s32 *)((u8 *)p + 8)) = (flags & ~1) | 0x20;
    }
}

void *func_001A6ED8(s32);
s32 func_001A6A00(void *, s32);
s32 func_001A6A40(void *, s32);

/* Synthesized from m2c (0x001ACCD8) */
typedef struct UnkObj1ACCD8
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x8];
    s32 mField18; /* 0x18 */
    char pad1C[0x8];
    s32 mField24; /* 0x24 */
} UnkObj1ACCD8;
void func_001ACCD8(UnkObj1ACCD8 *arg0)
{
    u8 *p;

    func_001AD710(arg0);
    switch (*(s32 *)((u8 *)arg0 + 0xC))
    {
    case 0:
    case 1:
    case 2:
        if (*(s32 *)((u8 *)arg0 + 0x18) == 1)
        {
            func_001A6A40(func_001A6ED8(*(s32 *)((u8 *)arg0 + 0x24)), 2);
        }
        else
        {
            func_001A6A00(func_001A6ED8(*(s32 *)((u8 *)arg0 + 0x24)), 2);
        }
        break;
    case 3:
        p = (u8 *)func_001A6ED8(*(s32 *)((u8 *)arg0 + 0x24));
        if (p)
        {
            if (*(s32 *)((u8 *)((struct { s32 at; } *)(p + 0x7C))->at + 0xC) & 2)
            {
                func_001A6A40(p, 2);
            }
            else
            {
                func_001A6A00(p, 2);
            }
        }
        break;
    }
}

void func_001A6BA0(s32, s32);
void func_001A6D88(s32);
s32 func_001A7008(s32);

/* Synthesized from m2c (0x001ACEE0) */
typedef struct UnkObj1ACEE0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x8];
    s32 mField18; /* 0x18 */
    char pad1C[0x14];
    void *mField30; /* 0x30 */
} UnkObj1ACEE0;

void func_001ACEE0(UnkObj1ACEE0 *arg0)
{
    s32 *p = (s32 *)(*(s32 *)((u8 *)arg0 + 0x30));
    s32 o;

    func_001AD710(arg0);
    for (; *p >= 0; p++)
    {
        switch ((*(s32 *)((u8 *)arg0 + 0xC)))
        {
        case 0:
        case 1:
        case 2:
            o = func_001A6ED8(*p);
            if ((*(s32 *)((u8 *)arg0 + 0x18)) == 1)
            {
                func_001A6BA0(o, 1);
            }
            else
            {
                func_001A6D88(o);
            }
            break;
        case 3:
            o = func_001A6ED8(*p);
            if (func_001A7008(o))
            {
                func_001A6D88(o);
            }
            else
            {
                func_001A6BA0(o, 1);
            }
            break;
        }
    }
}

/* Synthesized from m2c (0x001ADDC0) */
typedef struct UnkObj1ADDC0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1ADDC0;
s32 func_001ADDC0(UnkObj1ADDC0 *arg0, s32 arg1)
{
    s32 *me = (s32 *)arg0->mField7C;
    s32 *other;
    s32 *chr;
    s32 n;
    if (!(me[6]))
    {
        return 0;
    }
    if (!(me[5] == (s32)func_001AD410 && arg1))
    {
        return 0;
    }
    other = (s32 *)me[7];
    if (other != ((void *)0) && (s32 *)arg1 != other && ((f32 *)other)[115] > 0.0f)
    {
        chr = (s32 *)other[31];
        if (chr[0x307])
        {
            chr = (s32 *)other[31];
            if (chr[0x307])
            {
                n = me[9];
                if (n > 0 || me[12] == 0 || (me[13] >= 0 && (n = ((s32 *)me[12])[me[13]]) > 0))
                {
                    if (*(s32 *)func_00396AC8(n) == chr[0x307])
                    {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
