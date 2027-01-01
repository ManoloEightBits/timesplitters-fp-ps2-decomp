#include "common/types.h"
#include "game/prop.h"

// Functions of 0x001A4000..0x001A7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32); // 0x001079D8
void func_001A4430();        // 0x001A4430
extern s32 data_0064DC98;

void func_001A4470()
{
    data_0064DC98 = memAlloc(0x26A0, 1);
    func_001A4430();
}

void func_001A7430()
{
}

s32 func_001A7938()
{
    return 1;
}

/* Synthesized from m2c (0x001A74E8) */
typedef struct UnkObj1A74E8
{
    char pad00[0x32];
    s8 mField32; /* 0x32 */
    char pad33[0x8D];
    s32 mFieldC0; /* 0xC0 */
    char padC4[0x4];
    s32 mFieldC8; /* 0xC8 */
} UnkObj1A74E8;

void func_001A74E8(UnkObj1A74E8 *arg0)
{
    arg0->mFieldC8 = 0;
    arg0->mField32 = 1;
    arg0->mFieldC0 = 0;
}

extern s32 gameframe;
extern s32 updateframesi;

/* Synthesized from m2c (0x001A4B60) */
typedef struct UnkObj1A4B60
{
    char pad00[0x90];
    s32 mField90; /* 0x90 */
} UnkObj1A4B60;

s32 func_001A4B60(UnkObj1A4B60 *arg0)
{
    s32 temp_a0;
    s32 var_v0;

    var_v0 = 0;
    if (gameframe != 0)
    {
        temp_a0 = arg0->mField90;
        if ((temp_a0 != 0) && ((temp_a0 == gameframe) || (temp_a0 == (gameframe - updateframesi))))
        {
            var_v0 = 1;
        }
    }
    return var_v0;
}

struct UnkObj1A41D0;
void func_001A41D0(struct UnkObj1A41D0 *arg0, s32 arg1);
s32 func_001A4A48(s32, s32);
s32 func_001A6ED8(s32);

/* Synthesized from m2c (0x001A4240) */
typedef struct UnkObj1A4240
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A4240;
typedef struct UnkObj1A4240_temp_s1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x6C];
    s32 mField78; /* 0x78 */
    char pad7C[0xC];
    s32 mField88; /* 0x88 */
} UnkObj1A4240_temp_s1;

void func_001A4240(UnkObj1A4240 *arg0, s32 arg1)
{
    void *temp_s1;

    temp_s1 = arg0->mField7C;
    if (((arg1 == 0) || (func_001A4A48(func_001A6ED8(((UnkObj1A4240_temp_s1 *)temp_s1)->mField78), arg1) == 0)) && (((UnkObj1A4240_temp_s1 *)temp_s1)->mField08 == 0))
    {
        func_001A41D0(arg0, ((UnkObj1A4240_temp_s1 *)temp_s1)->mField78);
    }
    if (((arg1 == 0) || (func_001A4A48(func_001A6ED8(((UnkObj1A4240_temp_s1 *)temp_s1)->mField88), arg1) == 0)) && (((UnkObj1A4240_temp_s1 *)temp_s1)->mField08 == 3))
    {
        func_001A41D0(arg0, ((UnkObj1A4240_temp_s1 *)temp_s1)->mField88);
    }
}

s32 func_001D6FB0(s32, s32, s32);

/* Synthesized from m2c (0x001A43D8) */
typedef struct UnkObj1A43D8_arg1
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A43D8_arg1;
typedef struct UnkObj1A43D8_elem
{
    char pad00[0x78];
    s32 mField78; /* 0x78 */
} UnkObj1A43D8_elem;

s32 func_001A43D8(s32 arg0, UnkObj1A43D8_arg1 *arg1)
{
    s32 temp_t3;
    s32 var_t3;

    temp_t3 = ((UnkObj1A43D8_elem *)(u8 *)(arg1->mField7C))->mField78;
    if ((temp_t3 < 0) || (var_t3 = 1, (func_001D6FB0(arg0 + 0x310, 0x200, temp_t3) == 0)))
    {
        var_t3 = 0;
    }
    return var_t3;
}

/* Synthesized from m2c (0x001A7008) */
typedef struct UnkObj1A7008
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A7008;
typedef struct UnkObj1A7008_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj1A7008_elem;

s32 func_001A7008(UnkObj1A7008 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != ((void *)0))
    {
        var_v0 = (u32) (((UnkObj1A7008_elem *)(u8 *)(arg0->mField7C))->mField10 - 1) < 2U;
    }
    return var_v0;
}

/* Synthesized from m2c (0x001A7040) */
typedef struct UnkObj1A7040
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A7040;
typedef struct UnkObj1A7040_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj1A7040_elem;

s32 func_001A7040(UnkObj1A7040 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != ((void *)0))
    {
        var_v0 = ((UnkObj1A7040_elem *)(u8 *)(arg0->mField7C))->mField10 == 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x001A7070) */
typedef struct UnkObj1A7070
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A7070;
typedef struct UnkObj1A7070_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj1A7070_elem;

s32 func_001A7070(UnkObj1A7070 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != ((void *)0))
    {
        var_v0 = ((UnkObj1A7070_elem *)(u8 *)(arg0->mField7C))->mField10 == 0;
    }
    return var_v0;
}

extern char chrs;

/* Synthesized from m2c (0x001A5B38) */
typedef struct UnkObj1A5B38
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj1A5B38;
typedef struct UnkObj1A5B38_arg1
{
    char pad00[0x48];
    s16 mField48; /* 0x48 */
} UnkObj1A5B38_arg1;
typedef struct UnkObj1A5B38_arg2
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x148];
    f32 mField1B8; /* 0x1B8 */
    char pad1BC[0x8];
    f32 mField1C4; /* 0x1C4 */
} UnkObj1A5B38_arg2;
typedef struct UnkObj1A5B38_arg3
{
    char pad00[0x4C];
    f32 mField4C; /* 0x4C */
} UnkObj1A5B38_arg3;
typedef struct UnkObj1A5B38_elem
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
} UnkObj1A5B38_elem;

s32 func_001A5B38(UnkObj1A5B38 *arg0, UnkObj1A5B38_arg1 *arg1, UnkObj1A5B38_arg2 *arg2, UnkObj1A5B38_arg3 *arg3)
{
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    s32 var_v0;

    temp_f5 = arg3->mField4C;
    var_v0 = 0;
    if (fabsf(arg0->mField64 - arg2->mField64) <= temp_f5)
    {
        temp_f4 = arg0->mField68;
        temp_f3 = arg2->mField68 + arg2->mField1B8;
        temp_f2 = arg2->mField1C4;
        if (((temp_f3 - temp_f2) < (temp_f4 + ((UnkObj1A5B38_elem *)(u8 *)(((arg1->mField48 * 0x30) + &chrs)))->mField1C)) && (temp_f4 < (temp_f3 + temp_f2)) && (fabsf(arg0->mField6C - arg2->mField6C) <= temp_f5))
        {
            var_v0 = 1;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x001A41A0) */
typedef struct UnkObj1A41A0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A41A0;
typedef struct UnkObj1A41A0_elem
{
    char pad00[0xA8];
    f32 mFieldA8; /* 0xA8 */
} UnkObj1A41A0_elem;

void func_001A41A0(UnkObj1A41A0 *arg0)
{
    ((UnkObj1A41A0_elem *)(u8 *)(arg0->mField7C))->mFieldA8 = (f32) 3.0f;
}

/* Synthesized from m2c (0x001A5AD8) */
typedef struct UnkObj1A5AD8
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj1A5AD8;
typedef struct UnkObj1A5AD8_temp_t1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x64];
    f32 mField74; /* 0x74 */
} UnkObj1A5AD8_temp_t1;

void func_001A5AD8(UnkObj1A5AD8 *arg0)
{
    s32 var_t1;
    void *temp_t1;

    temp_t1 = arg0->mField7C;
    if (!(((UnkObj1A5AD8_temp_t1 *)temp_t1)->mField0C & 0x01000000))
    {
        var_t1 = 0;
        if (!(((UnkObj1A5AD8_temp_t1 *)temp_t1)->mField74 > 0.0f))
        {
            var_t1 = 0x4000;
        }
        arg0->mField28 = (s32) ((arg0->mField28 & 0xFFFF3FFF) | var_t1);
    }
}

void func_001A4648();
void func_001A4ED8();
void func_001A5BE8();
void func_0018B668(s32, s32, void *);

/* Synthesized from m2c (0x001A44A8) */
void func_001A44A8(void)
{
    func_0018B668(4, 0, func_001A4648);
    func_0018B668(4, 2, func_001A4ED8);
    func_0018B668(4, 3, func_001A5BE8);
}

void func_001A7EA0();
void func_001A84A0();

/* Synthesized from m2c (0x001A73E8) */
void func_001A73E8(void)
{
    func_0018B668(0x1000, 1, func_001A7EA0);
    func_0018B668(0x100000, 1, func_001A84A0);
}

extern s32 data_0064DCA0;
extern s32 data_007FA7F0;
extern s32 data_007FA7F4;
s32 netGetNumLocalPlayers();

/* Synthesized from m2c (0x001A7450) */
void func_001A7450(void)
{
    s32 *var_t3;
    s32 var_t2;

    var_t2 = 7;
    var_t3 = &data_0064DCA0;
    do
    {
        *var_t3 = 0;
        var_t2 -= 1;
        var_t3 = (s32 *)((u8 *)var_t3 + 4);
    } while (var_t2 >= 0);
    data_007FA7F0 = 0;
    data_007FA7F4 = 8;
    if (netGetNumLocalPlayers() >= 2)
    {
        data_007FA7F4 = (s32) data_007FA7F4 / netGetNumLocalPlayers();
    }
}

/* Synthesized from m2c (0x001A7E50) */
void func_001A7E50(s32 arg0)
{
    s32 *var_t1;
    s32 var_t2;

    if (data_007FA7F4 > 0)
    {
        var_t2 = data_007FA7F4;
        var_t1 = &data_0064DCA0;
        do
        {
            if (*var_t1 == arg0)
            {
                *var_t1 = 0;
            }
            var_t2 -= 1;
            var_t1 = (s32 *)((u8 *)var_t1 + 4);
        } while (var_t2 != 0);
    }
}

/* Synthesized from m2c (0x001A6A00) */
typedef struct UnkObj1A6A00
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A6A00;
typedef struct UnkObj1A6A00_temp_a0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj1A6A00_temp_a0;

void func_001A6A00(UnkObj1A6A00 *arg0, s32 arg1)
{
    void *temp_a0;

    if (arg0 != ((void *)0))
    {
        temp_a0 = arg0->mField7C;
        if (temp_a0 != ((void *)0))
        {
            ((UnkObj1A6A00_temp_a0 *)temp_a0)->mField0C = (s32) (((UnkObj1A6A00_temp_a0 *)temp_a0)->mField0C | arg1);
        }
    }
}

/* Synthesized from m2c (0x001A6A40) */
typedef struct UnkObj1A6A40
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A6A40;
typedef struct UnkObj1A6A40_temp_a0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj1A6A40_temp_a0;

void func_001A6A40(UnkObj1A6A40 *arg0, s32 arg1)
{
    void *temp_a0;

    if (arg0 != ((void *)0))
    {
        temp_a0 = arg0->mField7C;
        if (temp_a0 != ((void *)0))
        {
            ((UnkObj1A6A40_temp_a0 *)temp_a0)->mField0C = (s32) (((UnkObj1A6A40_temp_a0 *)temp_a0)->mField0C & ~arg1);
        }
    }
}

void func_001A6A80(f32);

/* Synthesized from m2c (0x001A6BA0) */
void func_001A6BA0(s32 arg0, s32 arg1)
{
    func_001A6A80(1.0f);
}

struct UnkObj1A6C58;
void func_001A6C58(struct UnkObj1A6C58 *arg0, f32 fparg0);

/* Synthesized from m2c (0x001A6D88) */
typedef struct UnkObj1A6D88
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A6D88;
typedef struct UnkObj1A6D88_temp_t2
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj1A6D88_temp_t2;

void func_001A6D88(UnkObj1A6D88 *arg0)
{
    void *temp_t2;

    temp_t2 = arg0->mField7C;
    if (!(((UnkObj1A6D88_temp_t2 *)temp_t2)->mField0C & 0x1000) || (((UnkObj1A6D88_temp_t2 *)temp_t2)->mField10 != 1))
    {
        func_001A6C58(arg0, 0.0f);
    }
}

s32 func_004EEA40(s32);
void func_004EF4E0(s32);
void func_00523F08(s32);

/* Synthesized from m2c (0x001A7EA0) */
typedef struct UnkObj1A7EA0
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj1A7EA0;

void func_001A7EA0(UnkObj1A7EA0 *arg0)
{
    s32 temp_s0;
    s32 temp_s0_2;

    if (arg0 != ((void *)0))
    {
        temp_s0 = arg0->mField7C;
        temp_s0_2 = temp_s0 + 0x3C;
        func_00523F08(temp_s0 + 0x50);
        if (func_004EEA40(temp_s0_2) != 0)
        {
            func_004EF4E0(temp_s0_2);
        }
        func_001A7E50(arg0);
    }
    return;
}

void func_001A3F08(void *);

/* Synthesized from m2c (0x001A41D0) */
typedef struct UnkObj1A41D0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A41D0;
typedef struct UnkObj1A41D0_temp_t3
{
    char pad00[0xA8];
    f32 mFieldA8; /* 0xA8 */
    f32 mFieldAC; /* 0xAC */
} UnkObj1A41D0_temp_t3;

void func_001A41D0(UnkObj1A41D0 *arg0, s32 arg1)
{
    void *temp_t3;

    temp_t3 = arg0->mField7C;
    if (((UnkObj1A41D0_temp_t3 *)temp_t3)->mFieldAC <= 0.0f)
    {
        ((UnkObj1A41D0_temp_t3 *)temp_t3)->mFieldA8 = (f32) 3.0f;
        func_001A6BA0(func_001A6ED8(arg1), 0);
    }
    func_001A3F08(arg0);
}

extern s32 data_0064DC9C;

/* Synthesized from m2c (0x001A6E78) */
typedef struct UnkObj1A6E78_var_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1A6E78_var_t2;

void *func_001A6E78(s32 arg0)
{
    s32 var_t1;
    void *var_t2;
    void *var_v0;

    var_t1 = 0;
    if (data_0064DC9C > 0)
    {
        var_t2 = data_0064DC98;
        while (1)
        {
            var_v0 = var_t2;
            UnkObj1A6E78_var_t2 *tmp1 = ((UnkObj1A6E78_var_t2 *)var_t2);
            var_t2 = var_t2 + 0x98;
            if (tmp1->mField04 == arg0)
            {
                break;
            }
            var_t1 += 1;
            if (var_t1 >= data_0064DC9C)
            {
                goto block_4;
            }
        }
    }
    else
    {
block_4:
        var_v0 = ((void *)0);
    }
    return var_v0;
}

void func_00111CB0(s32);
s32 func_001A4318(void *, s32);

/* Synthesized from m2c (0x001A56E8) */
typedef struct UnkObj1A56E8
{
    u32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
    char pad10[0x50];
    s32 mField60; /* 0x60 */
    s32 mField64; /* 0x64 */
    char pad68[0x1C];
    s32 mField84; /* 0x84 */
} UnkObj1A56E8;

void func_001A56E8(UnkObj1A56E8 *arg0)
{
    s32 var_a0;
    s32 var_s2;
    void *var_s3;

    var_s3 = propFromHandle64A4D4((u32 *)&arg0->mField00);
    var_s2 = arg0->mField60;
    var_a0 = (arg0->mField84);
    if (var_a0 != -1)
    {
        func_00111CB0(var_a0);
        arg0->mField84 = -1;
        var_a0 = -1;
    }
    if (arg0->mField0C & 0x200000)
    {
        var_s2 = arg0->mField64;
    }
    if (var_a0 == -1)
    {
        arg0->mField84 = func_001A4318(var_s3, var_s2);
    }
    return;
}

/* Synthesized from m2c (0x001A6BD0) */
typedef struct UnkObj1A6BD0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0xC];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj1A6BD0;
typedef struct UnkObj1A6BD0_temp_t0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    char pad14[0xC];
    s32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    char pad28[0x10];
    s32 mField38; /* 0x38 */
    char pad3C[0x38];
    f32 mField74; /* 0x74 */
} UnkObj1A6BD0_temp_t0;

void func_001A6BD0(UnkObj1A6BD0 *arg0)
{
    void *temp_t0;

    if (arg0 != ((void *)0))
    {
        temp_t0 = arg0->mField7C;
        if ((temp_t0 != ((void *)0)) && (((UnkObj1A6BD0_temp_t0 *)temp_t0)->mField10 != 2))
        {
            ((UnkObj1A6BD0_temp_t0 *)temp_t0)->mField10 = 2;
            *(f32 *)&((UnkObj1A6BD0_temp_t0 *)temp_t0)->mField20 = 0.0f;
            *(f32 *)&((UnkObj1A6BD0_temp_t0 *)temp_t0)->mField38 = 0.0f;
            ((UnkObj1A6BD0_temp_t0 *)temp_t0)->mField74 = (f32) 1.0f;
            ((UnkObj1A6BD0_temp_t0 *)temp_t0)->mField24 = (f32) 1.0f;
            ((UnkObj1A6BD0_temp_t0 *)temp_t0)->mField0C = (s32) (((UnkObj1A6BD0_temp_t0 *)temp_t0)->mField0C & 0xFBFFFFFF);
            ((UnkObj1A6BD0_temp_t0 *)temp_t0)->mField24 = (f32) 1.0f;
            arg0->mField18 = (s32) (arg0->mField18 | 0x42);
            arg0->mField28 = (s32) (arg0->mField28 & 0xFBFFFFFF);
        }
    }
}

/* Synthesized from m2c (0x001A57B0) */
typedef struct UnkObj1A57B0
{
    u32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
    char pad10[0x58];
    s32 mField68; /* 0x68 */
    s32 mField6C; /* 0x6C */
} UnkObj1A57B0;
typedef struct UnkObj1A57B0_var_t1
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj1A57B0_var_t1;

void func_001A57B0(UnkObj1A57B0 *arg0, s32 arg1)
{
    s32 var_a1;
    u32 temp_a7;
    u32 temp_t0;
    void *var_t1;

    var_t1 = ((void *)0);
    temp_t0 = arg0->mField00;
    temp_a7 = temp_t0 >> 0x16;
    if (temp_t0 != 0)
    {
        var_t1 = levelprops + (temp_a7 * 0x300);
        if (((UnkObj1A57B0_var_t1 *)var_t1)->mField2C != temp_t0)
        {
            arg0->mField00 = 0U;
            var_t1 = ((void *)0);
        }
    }
    if (arg1 != 0)
    {
        var_a1 = arg0->mField6C;
        if ((var_a1 < 0) || !(arg0->mField0C & 0x04000000))
        {
            var_a1 = arg0->mField68;
        }
        func_001A4318(var_t1, var_a1);
    }
}

/* Synthesized from m2c (0x001A6C58) */
typedef struct UnkObj1A6C58
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x60];
    void *mField7C; /* 0x7C */
    char pad80[0x10C];
    s32 mField18C; /* 0x18C */
} UnkObj1A6C58;
typedef struct UnkObj1A6C58_temp_s0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    char pad14[0x54];
    s32 mField68; /* 0x68 */
    s32 mField6C; /* 0x6C */
    char pad70[0x4];
    f32 mField74; /* 0x74 */
} UnkObj1A6C58_temp_s0;

void func_001A6C58(UnkObj1A6C58 *arg0, f32 fparg0)
{
    s32 (*temp_t3)(void *, s32);
    s32 temp_t1;
    s32 temp_t2;
    s32 var_a1;
    s32 var_t3;
    void *temp_s0;

    if ((arg0 != ((void *)0)) && (temp_s0 = arg0->mField7C, (temp_s0 != ((void *)0))) && (temp_t1 = ((UnkObj1A6C58_temp_s0 *)temp_s0)->mField10, ((((UnkObj1A6C58_temp_s0 *)temp_s0)->mField0C & 0x01000000) == 0)) && (((UnkObj1A6C58_temp_s0 *)temp_s0)->mField74 = fparg0, (temp_t1 != 3)) && (temp_t1 != 0))
    {
        ((UnkObj1A6C58_temp_s0 *)temp_s0)->mField10 = 3;
        arg0->mField18 = (s32) (arg0->mField18 | 0x40);
        temp_t2 = ((UnkObj1A6C58_temp_s0 *)temp_s0)->mField0C;
        if (temp_t2 & 0x8000)
        {
            ((UnkObj1A6C58_temp_s0 *)temp_s0)->mField0C = (s32) (temp_t2 | 2);
        }
        temp_t3 = arg0->mField18C;
        if (temp_t3 != ((void *)0))
        {
            temp_t3(arg0, 0);
            var_t3 = 1;
        }
        else
        {
            var_t3 = 0;
        }
        if (var_t3 == 0)
        {
            var_a1 = ((UnkObj1A6C58_temp_s0 *)temp_s0)->mField6C;
            if (var_a1 >= 0)
            {
                if (((UnkObj1A6C58_temp_s0 *)temp_s0)->mField0C & 0x04002000)
                {
                    /* Duplicate return node #15. Try simplifying control flow for better match */
                    func_001A4318(arg0, var_a1);
                    return;
                }
                goto block_18;
            }
block_18:
            if (!(!(((UnkObj1A6C58_temp_s0 *)temp_s0)->mField0C & 0x300000)))
            {
                func_001A56E8(temp_s0);
            }
            else
            {
                var_a1 = ((UnkObj1A6C58_temp_s0 *)temp_s0)->mField68;
                if (var_a1 < 0)
                {

                }
                else
                {
                    func_001A4318(arg0, var_a1);
                }
            }
        }
    }
}

extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x001A4048) */
typedef struct UnkObj1A4048
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A4048;
typedef struct UnkObj1A4048_temp_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x80];
    s32 mField88; /* 0x88 */
    char pad8C[0x1C];
    f32 mFieldA8; /* 0xA8 */
    f32 mFieldAC; /* 0xAC */
} UnkObj1A4048_temp_t2;
typedef struct UnkObj1A4048_elem
{
    s32 mField00; /* 0x00 */
} UnkObj1A4048_elem;

void func_001A4048(UnkObj1A4048 *arg0)
{
    f32 temp_f1;
    s32 temp_t1;
    void *temp_t2;

    temp_t2 = arg0->mField7C;
    temp_t1 = ((UnkObj1A4048_temp_t2 *)temp_t2)->mField04;
    if (temp_t1 & 0x20)
    {
        ((UnkObj1A4048_temp_t2 *)temp_t2)->mFieldAC = (f32) (((UnkObj1A4048_temp_t2 *)temp_t2)->mFieldAC - (data_00669388 * (1.0f / (f32) ((UnkObj1A4048_elem *)(u8 *)(&data_0066EBA8))->mField00)));
        ((UnkObj1A4048_temp_t2 *)temp_t2)->mField04 = (s32) (temp_t1 & ~0x20);
        func_001A6D88(func_001A6ED8(((UnkObj1A4048_temp_t2 *)temp_t2)->mField88));
        return;
    }
    temp_f1 = ((UnkObj1A4048_temp_t2 *)temp_t2)->mFieldAC - (data_00669388 * (1.0f / (f32) (*(s32 *)((u8 *)&data_0066EBA8))));
    ((UnkObj1A4048_temp_t2 *)temp_t2)->mFieldAC = temp_f1;
    if (temp_f1 <= 0.0f)
    {
        ((UnkObj1A4048_temp_t2 *)temp_t2)->mFieldAC = 0.0f;
        ((UnkObj1A4048_temp_t2 *)temp_t2)->mFieldA8 = 0.0f;
    }
}

s32 func_0018E8D0(s32, s32, s32, void *, s32);
void func_00396720(s32, s32);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x001A4508) */
typedef struct UnkObj1A4508_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    s32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    char pad2C[0x14];
    f32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    char pad48[0x1E];
    s16 mField66; /* 0x66 */
    char pad68[0x8];
} UnkObj1A4508_sp0;

s32 func_001A4508(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 fparg0, f32 fparg1, f32 fparg2, s32 arg_sp0, s32 arg_sp8)
{
    UnkObj1A4508_sp0 sp0;
    s32 temp_v0;

    func_005D7F08(&sp0, 0, 0x6C);
    sp0.mField14 = arg4;
    sp0.mField0C = arg5;
    sp0.mField44 = arg_sp0;
    sp0.mField28 = (f32) arg6;
    sp0.mField1C = arg_sp8;
    sp0.mField66 = -1;
    sp0.mField18 = fparg0;
    sp0.mField24 = fparg1 * (f32) data_0066EBA8;
    sp0.mField20 = arg7;
    sp0.mField44 = arg_sp0;
    sp0.mField1C = arg_sp8;
    sp0.mField40 = fparg2;
    sp0.mField08 = arg0;
    sp0.mField00 = arg1;
    sp0.mField66 = -1;
    temp_v0 = func_0018E8D0(arg0, arg2, arg3, &sp0, 0);
    func_00396720(arg1, temp_v0);
    return temp_v0;
}
