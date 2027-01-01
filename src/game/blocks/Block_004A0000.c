#include "common/types.h"
#include "game/unk_006C3E60.h"
#include "game/unk_00643674.h"

// Functions of 0x004A0000..0x004A3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00159008(s32, void *); // 0x00159008
void func_004806C8();        // 0x004806C8
void func_004BACB8();           // 0x004BACB8
void func_004BADD8();           // 0x004BADD8
extern s32 data_006C3E58;
extern s32 data_006C5860;
extern s32 data_006C6540;

s32 func_004A1FA0()
{
    return 0x38;
}

void func_004A20C8()
{
    func_00159008(data_006C3E58, &data_006C6540);
}

void func_004A2100(s32 arg0)
{
    func_004BACB8();
    func_004BADD8();
    func_004806C8(arg0);
}

void func_004A2198(s32 arg0)
{
    data_006C5860 = arg0;
}

s32 func_004A21C0()
{
    return data_006C5860;
}

extern void * data_006C42C4;

/* Synthesized from m2c (0x004A0B08) */
typedef struct UnkObj4A0B08_var_t0
{
    char pad00[0x3C];
    void *mField3C; /* 0x3C */
    void *mField40; /* 0x40 */
} UnkObj4A0B08_var_t0;
typedef struct UnkObj4A0B08_var_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    void *mField14; /* 0x14 */
} UnkObj4A0B08_var_t2;

void *func_004A0B08(s32 *arg0)
{
    void *var_t0;
    void *var_t2;
    void *var_v0;

    var_t0 = data_006C42C4;
    var_v0 = ((void *)0);
    if (var_t0 != ((void *)0))
    {
loop_1:
        var_t2 = ((UnkObj4A0B08_var_t0 *)var_t0)->mField3C;
        if (var_t2 != ((void *)0))
        {
loop_3:
            if ((((UnkObj4A0B08_var_t2 *)var_t2)->mField00 != *arg0) || (var_v0 = var_t2, (var_t2 == arg0)))
            {
                var_t2 = ((UnkObj4A0B08_var_t2 *)var_t2)->mField14;
                if (var_t2 == ((void *)0))
                {
                    goto block_6;
                }
                goto loop_3;
            }
        }
        else
        {
block_6:
            var_t0 = ((UnkObj4A0B08_var_t0 *)var_t0)->mField40;
            if (var_t0 == ((void *)0))
            {
                var_v0 = ((void *)0);
            }
            else
            {
                goto loop_1;
            }
        }
    }
    return var_v0;
}


/* Synthesized from m2c (0x004A1F00) */
typedef struct UnkObj4A1F00_elem
{
    char pad00[0x3077];
    u8 mField3077; /* 0x3077 */
} UnkObj4A1F00_elem;

s32 func_004A1F00(void)
{
    s32 var_v0;
    u8 temp_t2;

    {
        UnkObj4A1F00_elem *elem0 = (UnkObj4A1F00_elem *)((u8 *)data_006C3E60 + (data_006C3E60->mField2F78 * 0xC));

        temp_t2 = elem0->mField3077;
    }
    var_v0 = -1;
    if (temp_t2 != 0)
    {
        if (temp_t2 == 1)
        {
            var_v0 = 0x47;
        }
    }
    else
    {
        var_v0 = 0x46;
    }
    return var_v0;
}

s32 func_001582D8(s32, f32);
s32 func_00104B28(s32);
void func_0014E4D0(s32);
s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);
void func_0014EEA8();
void func_0014EF40(s32, s32, s32, s32, s32);
void *func_0014F290(f32);
void func_00151568(s32, s32, s32, f32);
void func_00151740(s32);
void func_00151C98(s32, s32, s32, s32, f32);
s32 func_00152078();
void func_00159D68(s32, s32, s32, s32, s32, f32, s32, s32);

/* Synthesized from m2c (0x004A3BA8) */
typedef struct UnkObj4A3BA8
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x1AC];
    s32 mField214; /* 0x214 */
} UnkObj4A3BA8;

void func_004A3BA8(UnkObj4A3BA8 *arg0)
{
    f32 temp_f20;
    s32 temp_s0;

    temp_s0 = data_006C3E60->mField2F1C + 0x18;
    temp_f20 = 2.0f;
    func_00151C98(0x8400, 0, 0, func_004806C8, 5e+01f);
    arg0->mField214 = 1;
    func_00151568(1, 1, 1, 0.5f);
    func_00151740(0x20000);
    func_0014EF40(func_00104B28(0xADA), -1, 0x800, 0, 0);
    func_00159D68(0, temp_s0, 1, 8, 1, 0.0f, 0, 0);
    func_0014E4D0(0x9E);
    func_0014EEA8();
    func_0014F290(temp_f20);
    func_0014E8F0(func_00104B28(0xB03), -1, 0, func_004806C8, 0, temp_f20);
    func_00152078();
    func_001582D8(data_00643674, 90.5f - arg0->mField64);
}

void func_00480338(void *);
void func_004A0BE0();
struct UnkObj4A0DD0;
void func_004A0DD0(struct UnkObj4A0DD0 *arg0);

/* Synthesized from m2c (0x004A0E08) */
typedef struct UnkObj4A0E08
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4A0E08;

void func_004A0E08(UnkObj4A0E08 *arg0)
{
    if (arg0->mField188 >= 0)
    {
        func_004A0DD0(arg0);
        func_004A0BE0();
        func_00480338(arg0);
    }
    return;
}

s32 func_00151C38();
void func_004A0F58(s32);

/* Synthesized from m2c (0x004A16F8) */
typedef struct UnkObj4A16F8
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4A16F8;

void func_004A16F8(UnkObj4A16F8 *arg0)
{
    s32 temp_t3;

    if (func_00151C38() == 0)
    {
        temp_t3 = arg0->mField188;
        if (temp_t3 >= 0)
        {
            func_004A0F58(temp_t3);
        }
    }
    return;
}

void func_00158560(s32);
s32 func_00150C60();

/* Synthesized from m2c (0x004A2140) */
void func_004A2140(s32 arg0)
{
    if (func_00150C60(arg0, 0) != 0)
    {
        func_00158560(arg0);
    }
}

/* Synthesized from m2c (0x004A2F90) */
void func_004A2F90(s32 arg0)
{
    if (func_00150C60(arg0, 0) != 0)
    {
        func_00158560(arg0);
    }
}

/* Synthesized from m2c (0x004A3D08) */
void func_004A3D08(s32 arg0)
{
    if (func_00150C60(arg0, 0) != 0)
    {
        func_00158560(arg0);
    }
}

s32 func_00158BA8();
void func_004C2D30();

/* Synthesized from m2c (0x004A0820) */
void func_004A0820(void)
{
    if (func_00158BA8() != 0)
    {
        func_004C2D30();
    }
    return;
}

/* Synthesized from m2c (0x004A1748) */
void func_004A1748(void)
{
    if (func_00158BA8() != 0)
    {
        func_004C2D30();
    }
    return;
}

s32 func_00150B40();
void func_004A0B78(s32, s32);

/* Synthesized from m2c (0x004A36D8) */

void func_004A36D8(s32 arg0)
{
    s32 temp_v0;

    if ((func_00150B40(arg0, 0) != 0) || (func_00150B40(arg0, 1) != 0) || (func_00150B40(arg0, 2) != 0))
    {
        temp_v0 = func_004A0B08(data_006C3E60->mField2F1C);
        if (temp_v0 != 0)
        {
            func_004A0B78(temp_v0 + 0x18, data_006C3E60->mField2F1C + 0x18);
        }
        func_00158560(arg0);
    }
    return;
}

extern char tileset1;

/* Synthesized from m2c (0x004A1FC0) */
typedef struct UnkObj4A1FC0_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4A1FC0_elem;

void func_004A1FC0(void)
{
    func_00104B28(((UnkObj4A1FC0_elem *)(u8 *)((((*(s32 *)((u8 *)(data_006C3E60->mField2F18) + 0x10)) * 0x140) + &tileset1)))->mField08);
}

void func_004A39B8();
extern f32 data_007505DC;

/* Synthesized from m2c (0x004A3A00) */
typedef struct UnkObj4A3A00
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x1AC];
    s32 mField214; /* 0x214 */
} UnkObj4A3A00;
typedef struct UnkObj4A3A00_temp_s0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj4A3A00_temp_s0;

void func_004A3A00(UnkObj4A3A00 *arg0)
{
    s32 temp_s1;
    void *temp_s0;

    temp_s0 = data_006C3E60->mField2F1C;
    temp_s1 = temp_s0 + 0x18;
    func_00151C98(0x8400, 0, 0, func_004806C8, 5e+01f);
    arg0->mField214 = 1;
    func_00151568(1, 1, 1, 0.5f);
    func_00151740(0x20000);
    if (((UnkObj4A3A00_temp_s0 *)temp_s0)->mField18 != -1)
    {
        func_0014EF40(func_00104B28(0xADB), -1, 0, 0, 0);
        func_00159D68(0, temp_s1, 1, 8, 1, 0, 0, 0);
        func_0014E4D0(0x9C);
        func_0014EEA8();
    }
    else
    {
        func_0014E8F0(func_00104B28(0xADD), -1, 0x800, func_004A39B8, 0, 0.0f);
        func_0014E4D0(0x9D);
    }
    func_0014F290(2.0f);
    func_0014E8F0(func_00104B28(0xB03), -1, 0, func_004806C8, 0, 2.0f);
    func_00152078();
    func_001582D8(data_00643674, 90.5f - arg0->mField64);
}

/* Synthesized from m2c (0x004A0E58) */
typedef struct UnkObj4A0E58_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4A0E58_arg1;

void func_004A0E58(u32 arg0, UnkObj4A0E58_arg1 *arg1)
{
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f1_3;
    s32 temp_t3_2;
    u32 temp_a0;
    u32 temp_t1;
    u32 temp_t2;
    u32 temp_t3;
    u32 temp_t3_3;

    temp_t3 = arg0 >> 0x18;
    temp_t3_2 = temp_t3 & 0xFF;
    var_f1 = (f32) (u32) temp_t3_2;
    temp_t3_3 = arg0 >> 0x10;
    temp_t1 = temp_t3_3 & 0xFF;
    arg1->mField00 = (f32) (var_f1 / 255.0f);
    var_f1_2 = (f32) (u32) temp_t1;
    temp_t2 = arg0 >> 8;
    temp_a0 = temp_t2 & 0xFF;
    arg1->mField04 = (f32) (var_f1_2 / 255.0f);
    var_f1_3 = (f32) (u32) temp_a0;
    arg1->mField08 = (f32) (var_f1_3 / 255.0f);
}

extern s16 data_006BA4E0;
extern s16 data_006BA5A4;

/* Synthesized from m2c (0x004A1E88) */
typedef struct UnkObj4A1E88_elem
{
    char pad00[0x3077];
    u8 mField3077; /* 0x3077 */
} UnkObj4A1E88_elem;

s32 func_004A1E88(void)
{
    s32 var_v0;
    u8 temp_t2;

    temp_t2 = ((UnkObj4A1E88_elem *)(u8 *)(((data_006C3E60->mField2F78 * 0xC) + (u8 *)data_006C3E60)))->mField3077;
    var_v0 = 0;
    switch (temp_t2)
    {
    case 0:
        var_v0 = func_00104B28(data_006BA4E0);
        break;
    case 1:
        var_v0 = func_00104B28(data_006BA5A4);
        break;
    }
    return var_v0;
}

s32 func_004999C8();

/* Synthesized from m2c (0x004A3FE0) */
typedef struct UnkObj4A3FE0
{
    u8 mField00; /* 0x00 */
    u8 mField01; /* 0x01 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
} UnkObj4A3FE0;

s32 func_004A3FE0(UnkObj4A3FE0 *arg0)
{
    s32 var_s2;
    u8 temp_s0;

    temp_s0 = arg0->mField00;
    var_s2 = 0;
    if ((temp_s0 == func_004999C8()) && (arg0->mField04 == 0) && (arg0->mField08 == 0) && (arg0->mField0C == 0.25f))
    {
        if (arg0->mField10 == 0.0f)
        {
            var_s2 = arg0->mField01 == 7;
        }
    }
    return var_s2;
}

void func_0014F4B8(s32);
s32 func_0014F118(s32, s32);
s32 func_00159BB8(s32, f32);

/* Synthesized from m2c (0x004A3778) */
typedef struct UnkObj4A3778
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x1AC];
    s32 mField214; /* 0x214 */
} UnkObj4A3778;

void func_004A3778(UnkObj4A3778 *arg0)
{
    f32 temp_f21;
    s32 temp_s0;

    temp_s0 = data_006C3E60->mField2F1C;
    func_00151C98(0x8400, 0, 0, func_004806C8, 5e+01f);
    arg0->mField214 = 1;
    temp_f21 = 2.0f;
    func_00151568(1, 1, 1, 0.5f);
    func_00151740(0x20000);
    func_0014EF40(func_00104B28(0xACF), 1, 0, 0, 0);
    func_00159BB8(0, 0.0f);
    func_0014E4D0(0x99);
    func_0014F118(func_00104B28(0xAD0), 0);
    func_0014F118(func_00104B28(0xAD1), 1);
    func_0014F118(func_00104B28(0xAD2), 2);
    func_0014F118(func_00104B28(0xAD3), 3);
    func_0014F118(func_00104B28(0xAD4), 4);
    func_0014F4B8(temp_s0 + 0x1C);
    func_0014EEA8();
    func_0014EF40(func_00104B28(0xAD6), 2, 0, 0, 0);
    func_00159BB8(0, 0.0f);
    func_0014E4D0(0x9B);
    func_0014F118(func_00104B28(0xAD7), -1);
    func_0014F118(func_00104B28(0xAD8), 0);
    func_0014F118(func_00104B28(0xAD9), 1);
    func_0014F4B8(temp_s0 + 0x20);
    func_0014EEA8();
    func_0014F290(temp_f21);
    func_0014E8F0(func_00104B28(0xB03), -1, 0, func_004806C8, 0, temp_f21);
    func_00152078();
    func_001582D8(data_00643674, 90.5f - arg0->mField64);
    return;
}

extern char data_006C57B0;
s32 func_004A1D90(void);

/* Synthesized from m2c (0x004A2010) */
s32 func_004A2010(void)
{
    s32 temp_v0;
    s32 var_t1;

    temp_v0 = func_004A1D90();
    var_t1 = -1;
    if (temp_v0 != -1)
    {
        int tmp1 = ((temp_v0 * 8) + &data_006C57B0);
        var_t1 = (*(s32 (**)())((u8 *)tmp1 + 4))();
    }
    return var_t1;
}

extern char data_006B6F48;
extern s32 data_006C3E68;

/* Synthesized from m2c (0x004A1788) */
typedef struct UnkObj4A1788
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj4A1788;
typedef struct UnkObj4A1788_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4A1788_elem;

s32 func_004A1788(UnkObj4A1788 *arg0)
{
    s32 temp_a7;
    s32 var_t0;
    s32 var_v0;

    var_t0 = 0;
    temp_a7 = arg0->mField08;
    var_v0 = 0;
    if (temp_a7 > 0)
    {
        s32 *var_a0 = arg0->mField04;
        do
        {
            if (!(!(((UnkObj4A1788_elem *)(u8 *)(((data_006C3E68 * 0x1C) + (*var_a0 * 0xC4) + &data_006B6F48)))->mField0C != -1)))
            {
                var_v0 = 1;
                break;
            }
            var_t0 += 1;
            var_a0 = (s32 *)((u8 *)var_a0 + 4);
        } while (var_t0 < temp_a7);
    }
    return var_v0;
}

/* Synthesized from m2c (0x004A1F58) */
void *func_004A1F58(void)
{
    s32 temp_t3;

    temp_t3 = data_006C3E60->mField2F20;
    int tmp1 = ((data_006C3E60->mField280 < temp_t3) ? (temp_t3 >> 0x10) : temp_t3);
    return (u8 *)data_006C3E60 + (tmp1 * 0xE4) + 0x288;
}

/* Synthesized from m2c (0x004A32F0) */
typedef struct UnkObj4A32F0_temp_s0
{
    char pad00[0x4];
    u8 mField04; /* 0x04 */
    char pad05[0x3];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4A32F0_temp_s0;
typedef struct UnkObj4A32F0_temp_s1
{
    char pad00[0x8];
    s8 mField08; /* 0x08 */
    s8 mField09; /* 0x09 */
} UnkObj4A32F0_temp_s1;

void func_004A32F0(s32 arg0)
{
    s32 temp_t3;
    s32 var_t3;
    void *temp_s1;
    void *temp_s0;

    temp_s0 = (u8 *)data_006C3E60 + 0x2F4C;
    temp_s1 = (u8 *)data_006C3E60 + (data_006C3E60->mField2F78 * 0xC) + 0x3070;
    if (func_00150C60(arg0, 0))
    {
        temp_t3 = ((UnkObj4A32F0_temp_s0 *)temp_s0)->mField08;
        if (temp_t3 > 0)
        {
            var_t3 = 1 << (temp_t3 - 1);
        }
        else
        {
            var_t3 = 0;
        }
        ((UnkObj4A32F0_temp_s1 *)temp_s1)->mField08 = var_t3;
        ((UnkObj4A32F0_temp_s0 *)temp_s0)->mField0C = (s32) ((((UnkObj4A32F0_temp_s0 *)temp_s0)->mField0C == 0) ? 0 : 8);
        ((UnkObj4A32F0_temp_s0 *)temp_s0)->mField10 = (s32) ((((UnkObj4A32F0_temp_s0 *)temp_s0)->mField10 == 0) ? 0 : 4);
        ((UnkObj4A32F0_temp_s1 *)temp_s1)->mField09 = (s8) ((u8) ((UnkObj4A32F0_temp_s0 *)temp_s0)->mField10 | (((UnkObj4A32F0_temp_s0 *)temp_s0)->mField04 | (u8) ((UnkObj4A32F0_temp_s0 *)temp_s0)->mField0C));
    }
}

extern char data_006C5868;
extern char data_006C5A28;

/* Synthesized from m2c (0x004A3F78) */
s32 func_004A3F78(void)
{
    s32 *temp_t0;
    s32 temp_t3;
    s32 var_a7;
    s32 var_v0;

    var_v0 = 0;
    var_a7 = 0;
    do
    {
        temp_t3 = var_a7 * 4;
        if (!(!(*(s32 *)(temp_t3 + &data_006C5A28) != *(s32 *)(temp_t3 + (u8 *)&data_006C5868))))
        {
            var_v0 = 1;
            break;
        }
        var_a7 += 1;
    } while (var_a7 < 0x40);
    return var_v0;
}

/* Synthesized from m2c (0x004A1E58) */
s32 func_004A1E58(void)
{
    return *(s32 *)data_006C3E60->mField2F1C;
}

/* Synthesized from m2c (0x004A1E08) */
void func_004A1E08(void)
{
    func_00104B28(*(s16 *)((*(s32 *)data_006C3E60->mField2F1C * 0xC4) + (u8 *)&data_006B6F48));
}

extern s32 data_006C57D0;

/* Synthesized from m2c (0x004A27E8) */
void func_004A27E8(void)
{
    if (*(s32 *)data_006C3E60->mField2F1C == 0x43)
    {
        func_00159008(data_006C3E58, &data_006C57D0);
        return;
    }
    func_004806C8();
    return;
}

/* Synthesized from m2c (0x004A2970) */
typedef struct UnkObj4A2970
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj4A2970;

void func_004A2970(UnkObj4A2970 *arg0)
{
    s32 temp_t0;

    temp_t0 = arg0->mField14;
    arg0->mField1C = (s32) ((temp_t0 >> 3) & 1);
    arg0->mField18 = (s32) (*(s32 *)data_006C3E60->mField2F1C == 0x36);
    arg0->mField14 = (s32) (temp_t0 & ~8);
}

/* Synthesized from m2c (0x004A0DD0) */
typedef struct UnkObj4A0DD0
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4A0DD0;

void func_004A0DD0(UnkObj4A0DD0 *arg0)
{
    data_006C3E60->mField2F34 = (s32) arg0->mField188;
    *(f32 *)&data_006C3E60->mField2F3C = 0.0f;
    data_006C3E60->mField2F38 = -1;
}

void func_0014F468(s32);
struct UnkObj4A33B0;
void func_004A33B0(struct UnkObj4A33B0 *arg0);
s32 func_00159C48(s32, f32);

/* Synthesized from m2c (0x004A3440) */
typedef struct UnkObj4A3440
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x1AC];
    s32 mField214; /* 0x214 */
} UnkObj4A3440;

void func_004A3440(UnkObj4A3440 *arg0)
{
    f32 temp_f21;
    s32 temp_s0;
    s32 temp_s2;
    s32 var_s1;

    temp_s2 = (s32)data_006C3E60 + 0x2F4C;
    temp_s0 = (s32)data_006C3E60 + 0x2F50;
    func_004A33B0(temp_s2);
    func_00151C98(0x8400, 0, 0, func_004806C8, 5e+01f);
    arg0->mField214 = 1;
    func_00151568(1, 1, 1, 0.5f);
    func_00151740(0x20000);
    func_0014EF40(func_00104B28(0xAA3), -1, 0, 0, 0);
    func_00159BB8(0, 0);
    func_0014E4D0(0x95);
    func_0014F118(func_00104B28(0x18B2), 2);
    func_0014F118(func_00104B28(0x18B3), 1);
    func_0014F4B8(temp_s0);
    func_0014EEA8();
    func_0014EF40(func_00104B28(0xA26), -1, 0, 0, 0);
    func_00159BB8(0, 0);
    func_0014E4D0(0x96);
    func_0014F118(func_00104B28(0xA29), 0);
    for (var_s1 = 1; var_s1 < 5; var_s1++)
    {
        func_0014F118(func_00104B28(var_s1 + 0xA29), var_s1);
    }
    temp_f21 = 2.0f;
    func_0014F4B8(temp_s2 + 8);
    func_0014EEA8();
    func_0014E8F0(func_00104B28(0xA2E), -1, 0x800, ((void *)0), 0, 0.0f);
    func_00159C48(0, 0.0f);
    func_0014E4D0(0x97);
    func_0014F468(temp_s2 + 0xC);
    func_0014E8F0(func_00104B28(0xA2F), -1, 0x800, ((void *)0), 0, 0.0f);
    func_00159C48(0, 0.0f);
    func_0014E4D0(0x98);
    func_0014F468(temp_s2 + 0x10);
    func_0014F290(temp_f21);
    func_0014E8F0(func_00104B28(0xB03), -1, 0, func_004806C8, 0, temp_f21);
    func_00152078();
    func_001582D8(data_00643674, 90.5f - arg0->mField64);
    return;
}

extern f32 data_0075059C;
extern f32 data_00645100;
extern f32 data_00645108;
extern f32 data_00645110;
void func_0014DFD0(s32, f32, f32, f32);
void func_0014E008();
s32 func_0014E360();
void *func_0014F0B8(s32);
void func_0014F508(void *, s32);
void func_00159C10(s32, f32);
void func_00159E30(s32, s32, s32, s32, f32);

/* Synthesized from m2c (0x004A29C8) */
typedef struct UnkObj4A29C8
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x1AC];
    s32 mField214; /* 0x214 */
} UnkObj4A29C8;

void func_004A29C8(UnkObj4A29C8 *arg0)
{
    f32 temp_f20;
    s32 *temp_s1;
    s32 temp_s0;
    s32 temp_s0_2;
    void *temp_s2;

    temp_s1 = data_006C3E60->mField2F1C;
    temp_s2 = (u8 *)temp_s1 + 0x18;
    func_004A2970(temp_s2);
    func_00151C98(0x8400, 0, 0, func_004806C8, 5e+01f);
    arg0->mField214 = 1;
    func_00151568(1, 1, 1, 0.5f);
    func_00151740(0x20000);
    func_0014DFD0(0, 88.5f - (((data_00645100 + (data_00645108 * 5.0f) + (data_00645108 * 0.1f) + (data_00645108 * 6.0f)) - data_00645100) * data_00645110), 0.0f, 0.0f);
    func_0014EF40(func_00104B28(0xAA3), -1, 0, 0, 0);
    func_00159BB8(0, 0);
    func_0014E4D0(0x8A);
    func_0014F118(func_00104B28(0x98D), 4);
    func_0014F118(func_00104B28(0x98E), 0x84);
    func_0014F4B8((u8 *)temp_s1 + 0x2C);
    func_0014EEA8();
    func_0014EF40(func_00104B28(0x991), -1, 0, 0, 0);
    func_00159BB8(0, 0);
    func_0014E4D0(0x8B);
    func_0014F118(func_00104B28(0x993), 0);
    func_0014F118(func_00104B28(0x6D3), 1);
    func_0014F118(func_00104B28(0x6D4), 2);
    func_0014F118(func_00104B28(0x6D5), 3);
    func_0014F118(func_00104B28(0x6D6), 4);
    func_0014F4B8((u8 *)temp_s1 + 0x24);
    func_0014EEA8();
    func_0014EF40(func_00104B28(0x992), -1, 0, 0, 0);
    func_00159BB8(0, 0);
    func_0014E4D0(0x8C);
    func_0014F118(func_00104B28(0x993), 0);
    func_0014F118(func_00104B28(0x6D7), 1);
    func_0014F118(func_00104B28(0x6D8), 2);
    func_0014F4B8((u8 *)temp_s1 + 0x28);
    func_0014EEA8();
    if (*(s32 *)data_006C3E60->mField2F1C != 0x37)
    {
        func_0014EF40(func_00104B28(0xAB3), -1, 0, 0, 0);
        func_00159BB8(0, 0);
        func_0014E4D0(0x8D);
        func_0014F118(func_00104B28(0xAC7), 0x2A);
        func_0014F118(func_00104B28(0xAC8), 0x40);
        func_0014F118(func_00104B28(0xAC9), 0x34);
        func_0014F118(func_00104B28(0xACA), 0x10);
        func_0014F118(func_00104B28(0x1701), 0x3A);
        func_0014F118(func_00104B28(0x1709), 4);
        func_0014F118(func_00104B28(0x170E), 0x26);
        func_0014F118(func_00104B28(0x170D), 0xB);
        func_0014F4B8((u8 *)temp_s1 + 0x20);
        func_0014EEA8();
        func_0014EF40(func_00104B28(0xB28), -1, 0, 0, 0);
        func_00159C10(0, 0.0f);
        func_0014F0B8(func_00104B28(0x994));
        func_0014E4D0(0x8E);
        func_0014F0B8(func_00104B28(0x995));
        func_0014E4D0(0x8F);
        func_0014F468((u8 *)temp_s1 + 0x30);
        func_0014EEA8();
    }
    temp_f20 = 2.0f;
    func_0014E8F0(func_00104B28(0x98F), -1, 0x800, ((void *)0), 0, 0.0f);
    func_00159C48(0, 0);
    func_0014E4D0(0x90);
    func_0014F468((u8 *)temp_s1 + 0x34);
    func_0014EF40(func_00104B28(0xAAF), -1, 0, 0, 0);
    temp_s0 = func_00104B28(0x96D);
    func_00159E30(0, 0, temp_s0, func_00104B28(0x96E), 0.0f);
    func_0014E4D0(0x91);
    func_0014F508(temp_s2, func_0014E360());
    func_0014EEA8();
    func_0014EF40(func_00104B28(0xAB0), -1, 0, 0, 0);
    temp_s0_2 = func_00104B28(0xAB1);
    func_00159E30(0, 0, temp_s0_2, func_00104B28(0xAB2), 0.0f);
    func_0014E4D0(0x92);
    func_0014F508((u8 *)temp_s1 + 0x1C, func_0014E360());
    func_0014EEA8();
    func_0014F290(temp_f20);
    func_0014E8F0(func_00104B28(0xB03), -1, 0, func_004806C8, 0, temp_f20);
    func_0014E008();
    func_001582D8(data_00643674, 90.5f - arg0->mField64);
    func_00152078();
    return;
}

/* Synthesized from m2c (0x004A3F18) */
void func_004A3F18(f32 *arg0, f32 *arg1)
{
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f0;

    temp_f1 = *arg0;
    var_f0 = -5.0f;
    temp_f2 = *arg1;
    if (!(var_f0 < temp_f1))
    {
        var_f0 = temp_f1;
    }
    *arg0 = var_f0;
    var_f0 = 5.0f;
    if (!(temp_f2 < var_f0))
    {
        var_f0 = temp_f2;
    }
    *arg1 = var_f0;
}

extern char data_006C42D8;
void func_00479CB8(s32);
s32 func_0048EE20(s32, s32, s32, s32, f32, f32);
s32 func_0049A5C8(s32);

/* Synthesized from m2c (0x004A0100) */
typedef struct UnkObj4A0100
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4A0100;
typedef struct UnkObj4A0100_temp_a7
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj4A0100_temp_a7;
typedef struct UnkObj4A0100_temp_s0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj4A0100_temp_s0;
typedef struct UnkObj4A0100_temp_s1
{
    char pad00[0x2F7C];
    s32 mField2F7C; /* 0x2F7C */
} UnkObj4A0100_temp_s1;
typedef struct UnkObj4A0100_elem
{
    char pad00[0x10];
    u8 mField10; /* 0x10 */
} UnkObj4A0100_elem;

void func_004A0100(UnkObj4A0100 *arg0)
{
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_t3;
    void *temp_a7;
    void *temp_s0;
    void *temp_s1;

    temp_t3 = arg0->mField188;
    if (temp_t3 >= 0)
    {
        temp_a7 = *(void **)((temp_t3 * 4) + &data_006C42D8);
        temp_s1 = data_006C3E60;
        temp_s0 = (*(void **)((u8 *)((*(void **)((u8 *)(((((UnkObj4A0100_elem *)(u8 *)(((temp_t3 * 0x140) + &tileset1)))->mField10 * 4) + temp_s1)) + 0x4064))) + 4));
        temp_f20 = (f32) -((UnkObj4A0100_temp_a7 *)temp_a7)->mField14 * 0.5f;
        temp_f21 = (f32) -((UnkObj4A0100_temp_a7 *)temp_a7)->mField18 * 0.5f;
        ((UnkObj4A0100_temp_s1 *)temp_s1)->mField2F7C = func_0048EE20(arg0->mField188, 0, 0, ((UnkObj4A0100_temp_s0 *)temp_s0)->mField40 - func_0049A5C8(temp_t3), temp_f20, temp_f21);
        func_00479CB8(0x157C);
        func_00480338(arg0);
    }
    return;
}

/* Synthesized from m2c (0x004A3D60) */
typedef struct UnkObj4A3D60
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x1AC];
    s32 mField214; /* 0x214 */
} UnkObj4A3D60;
typedef struct UnkObj4A3D60_temp_s0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj4A3D60_temp_s0;

void func_004A3D60(UnkObj4A3D60 *arg0)
{
    f32 temp_f21;
    s32 temp_s2;
    void *temp_s0;

    temp_s0 = data_006C3E60->mField2F1C;
    temp_s2 = temp_s0 + 0x18;
    func_00151C98(0x8400, 0, 0, func_004806C8, 5e+01f);
    arg0->mField214 = 1;
    temp_f21 = 2.0f;
    func_00151568(1, 1, 1, 0.5f);
    func_00151740(0x20000);
    func_0014EF40(func_00104B28(0xAE0), -1, ((UnkObj4A3D60_temp_s0 *)temp_s0)->mField18 != 0, 0, 0);
    func_00159D68(0, temp_s0 + 0x1C, 1, 0x12C, 1, 0, 0, 0x20);
    func_0014E4D0(0x9F);
    func_0014EEA8();
    func_0014E8F0(func_00104B28(0xADF), -1, 0x800, ((void *)0), 0, 0.0f);
    func_00159C48(0, 0);
    func_0014E4D0(0xA0);
    func_0014F468(temp_s2);
    func_0014F290(temp_f21);
    func_0014E8F0(func_00104B28(0xB03), -1, 0, func_004806C8, 0, temp_f21);
    func_00152078();
    func_001582D8(data_00643674, 90.5f - arg0->mField64);
}

/* Synthesized from m2c (0x004A2068) */
s32 func_004A2068(void)
{
    s32 temp_v0;
    s32 var_t0;

    temp_v0 = func_004A1D90();
    var_t0 = 0;
    if (temp_v0 != -1)
    {
        var_t0 = (*(s32 (**)())((temp_v0 * 8) + &data_006C57B0))();
    }
    return var_t0;
}

/* Synthesized from m2c (0x004A2FE8) */
typedef struct UnkObj4A2FE8
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x1AC];
    s32 mField214; /* 0x214 */
} UnkObj4A2FE8;

void func_004A2FE8(UnkObj4A2FE8 *arg0)
{
    char *name = (char *)data_006C3E60->mField2F1C + 0x18;
    s32 text;

    func_00151C98(0x8400, 0, 0, func_004806C8, 50.0f);
    arg0->mField214 = 1;
    func_00151568(1, 1, 1, 0.5f);
    func_00151740(0x20000);
    ((s32 (*)(s32, s32, s32, s32, s32))func_0014EF40)(func_00104B28(0xAB0), -1, 0, 0, 0);
    text = func_00104B28(0xAB1);
    func_00159E30(0, 0, text, func_00104B28(0xAB2), 0);
    func_0014E4D0(0x93);
    func_0014F508(name, func_0014E360());
    func_0014EEA8();
    ((s32 (*)(s32, s32, s32, s32, s32))func_0014EF40)(func_00104B28(0xAB3), -1, 0x08000800, 0, 0);
    func_00159BB8(0, 0);
    func_0014E4D0(0x94);
    if (*(s32 *)data_006C3E60->mField2F1C == 0x32)
    {
        func_0014F118(func_00104B28(0xAC7), 0x2A);
        func_0014F118(func_00104B28(0xAC8), 0x40);
        func_0014F118(func_00104B28(0xAC9), 0x34);
    }
    else if (*(s32 *)data_006C3E60->mField2F1C == 0x33)
    {
        func_0014F118(func_00104B28(0xACA), 0x10);
        func_0014F118(func_00104B28(0x1701), 0x3A);
        func_0014F118(func_00104B28(0xACB), 0x16);
        func_0014F118(func_00104B28(0x1703), 0x18);
        func_0014F118(func_00104B28(0x1709), 4);
    }
    else if (*(s32 *)data_006C3E60->mField2F1C == 0x34)
    {
        func_0014F118(func_00104B28(0xACE), 0xD);
    }
    func_0014F4B8(name + 4);
    func_0014EEA8();
    func_0014F290(2.0f);
    func_0014E8F0(func_00104B28(0xB03), -1, 0, func_004806C8, 0, 2.0f);
    func_00152078();
    func_001582D8(data_00643674, 90.5f - arg0->mField64);
    return;
}

void func_0049FB70();
extern char data_006B6BD0;
void func_0014E9B0(s32, s32, s32);
void func_0014EA20();
void func_0014EAD0(s32, s32, s32, s32, void *, f32, f32);
void *func_0014ED80(s32, s32, s32, s32, s32);
void func_0014F1C8(f32);

/* Synthesized from m2c (0x004A1810) */
typedef struct UnkObj4A1810
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj4A1810;
typedef struct UnkObj4A1810_temp_s0
{
    char pad00[0x2];
    s16 mField02; /* 0x02 */
    char pad04[0xB8];
    s32 mFieldBC; /* 0xBC */
} UnkObj4A1810_temp_s0;
typedef struct UnkObj4A1810_temp_t3_2
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4A1810_temp_t3_2;
typedef struct UnkObj4A1810_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4A1810_elem;

void func_004A1810(UnkObj4A1810 *arg0, s32 arg1)
{
    s32 (*temp_t2)();
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_t3;
    s32 var_s4;
    void *temp_s0;
    void *temp_t3_2;

    if (func_004A1788(arg0) != 0)
    {
        var_s4 = 0;
        func_0014ED80(func_00104B28(arg0->mField00), -1, 0, 0, 0);
        func_0014E9B0(1, 1, ((data_006C3E60->mField254 ^ 4) == 0) ? 4 : 5);
        for (var_s4 = 0; var_s4 < arg0->mField08; var_s4++)
        {
            s32 temp_s2 = *(s32 *)((var_s4 * 4) + arg0->mField04);
            temp_s0 = (temp_s2 * 0xC4) + &data_006B6F48;
            temp_t3_2 = (((UnkObj4A1810_temp_s0 *)temp_s0)->mField02 * 0x18) + &data_006B6BD0;
            temp_s1 = ((UnkObj4A1810_temp_t3_2 *)temp_t3_2)->mField0C;
            void *shown = arg0;
            temp_t2 = ((UnkObj4A1810_temp_t3_2 *)temp_t3_2)->mField10;
            if ((((void *)0) == temp_t2) || ((shown = arg1, (temp_t2())) && (shown = temp_s1, (temp_s1 == 0))))
            {
                shown = arg1;
            }
            if (((UnkObj4A1810_elem *)(u8 *)(((data_006C3E68 * 0x1C) + temp_s0)))->mField0C != -1)
            {
                func_0014EAD0(0, temp_s2, 0, shown, func_0049FB70, 8.639999f, 10.799999f);
                func_0014E4D0(((UnkObj4A1810_temp_s0 *)temp_s0)->mFieldBC);
            }
        }
        func_0014EA20();
        func_0014EEA8();
        func_0014F1C8(0.0f);
    }
    return;
}

void func_004A0210();
extern char data_006C5418;
extern char data_006C5478;

/* Synthesized from m2c (0x004A0860) */
typedef struct UnkObj4A0860_temp_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj4A0860_temp_s0;
typedef struct UnkObj4A0860_elem
{
    char pad00[0x200];
    s32 mField200; /* 0x200 */
} UnkObj4A0860_elem;

void func_004A0860(void)
{
    s32 temp_s7;
    s32 var_s1;
    s32 var_s6;
    void *temp_s0;

    temp_s7 = (!(!data_006C3E60->mField200)) ? 8 : 3;
    func_00151C98(0x840C, 0, 0, func_00480338, 5e+01f);
    func_00151568(0, 1, 1, 0);
    func_00151740(0x28000);
    func_0014DFD0(0, 88.5f - (((data_00645100 + (data_00645108 * 5.0f) + (data_00645108 * 0.1f) + (data_00645108 * 6.0f)) - data_00645100) * data_00645110), 0, 0);
    for (var_s6 = 0; var_s6 < temp_s7; var_s6++)
    {
        temp_s0 = (!(((UnkObj4A0860_elem *)(u8 *)data_006C3E60)->mField200 == 0)) ? (((var_s6 * 0xC)) + &data_006C5418) : (((var_s6 * 0xC)) + &data_006C5478);
        func_0014ED80(func_00104B28(((UnkObj4A0860_temp_s0 *)temp_s0)->mField00), -1, 0, 0, 0);
        func_0014E9B0(1, 1, 4);
        for (var_s1 = 0; var_s1 < ((UnkObj4A0860_temp_s0 *)temp_s0)->mField08; var_s1++)
        {
            s32 item = *(s32 *)((var_s1 * 4) + (((UnkObj4A0860_temp_s0 *)temp_s0))->mField04);
            func_0014EAD0(0, item, 0, func_004A0100, func_004A0210, 9.599999f, 12.0f);
        }
        func_0014EA20();
        func_0014EEA8();
        func_0014F1C8(0);
    }
    func_0014E008();
    func_001582D8(data_00643674, ((data_00645100 + (data_00645108 * 5.0f) + (data_00645108 * 0.1f) + (data_00645108 * 6.0f)) - data_00645100) * data_00645110);
    func_00152078();
    return;
}

extern s32 data_0066EBA8;
extern u32 data_0066EBAC;
extern void * data_006D12B4;
void func_004C06D8(s32);
void func_004C0940(s32, s32, s32, s32);
void func_004C09E8(s32, s32, u32, s32, s32);
void func_004C0A90();
f32 func_004C0B48(s32, s32);
void func_004C48F8(s32);

/* Synthesized from m2c (0x004A05A0) */
typedef struct UnkObj4A05A0
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4A05A0;
typedef struct UnkObj4A05A0_data_006D12B4
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
    void *mField84; /* 0x84 */
    char pad88[0x8];
    s32 mField90; /* 0x90 */
} UnkObj4A05A0_data_006D12B4;
typedef struct UnkObj4A05A0_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x34];
    f32 mField38; /* 0x38 */
} UnkObj4A05A0_temp_s0;
typedef struct UnkObj4A05A0_temp_s0_2
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj4A05A0_temp_s0_2;
typedef struct UnkObj4A05A0_temp_t1
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj4A05A0_temp_t1;
typedef struct UnkObj4A05A0_temp_t3_2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj4A05A0_temp_t3_2;
typedef struct UnkObj4A05A0_elem
{
    char pad00[0x10];
    u8 mField10; /* 0x10 */
} UnkObj4A05A0_elem;

void func_004A05A0(UnkObj4A05A0 *arg0)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;
    f32 temp_f2;
    s32 temp_s3;
    u32 temp_a2;
    u32 temp_t3;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_t1;
    void *temp_t3_2;

    if (func_00151C38() == 0)
    {
        temp_s3 = arg0->mField188;
        if (temp_s3 >= 0)
        {
            temp_s0 = data_006D12B4;
            ((UnkObj4A05A0_temp_s0 *)temp_s0)->mField00 = 1;
            ((UnkObj4A05A0_temp_s0 *)temp_s0)->mField38 = func_004C0B48(temp_s3, 2);
            ((UnkObj4A05A0_data_006D12B4 *)data_006D12B4)->mField80 = 0x54;
            func_004C48F8(0);
            if (temp_s3 != ((UnkObj4A05A0_data_006D12B4 *)data_006D12B4)->mField90)
            {
                func_00479CB8(0x157E);
                temp_f22 = 6.5f;
                temp_f20 = 93.5f;
                ((UnkObj4A05A0_data_006D12B4 *)data_006D12B4)->mField90 = temp_s3;
                temp_f2 = data_00645100 + (data_00645108 * temp_f22);
                temp_f23 = 2.0f;
                temp_f21 = 0.5f;
                temp_f24 = 4.0f;
                temp_f0 = ((data_00645100 + (data_00645108 * temp_f20)) - temp_f2) - temp_f23;
                temp_t3 = ((s32) (data_0066EBAC + ((u32) data_0066EBAC >> 0x1F)) >> 1) - 1;
                func_004C0940((data_0066EBAC - ((s32) (temp_t3 + (temp_t3 >> 0x1F)) >> 1)) + 3, (s32) (temp_f2 + (temp_f0 * temp_f21) + temp_f24), 0xB4, (s32) temp_f0);
                temp_a2 = ((s32) (data_0066EBAC + ((u32) data_0066EBAC >> 0x1F)) >> 1) - 1;
                temp_f0_2 = data_00645100 + (data_00645108 * temp_f22);
                temp_f20_2 = ((data_00645100 + (data_00645108 * temp_f20)) - temp_f0_2) - temp_f23;
                void *tmp1 = ((data_0066EBA8 < 0) ? (data_0066EBA8 + 7) : data_0066EBA8);
                func_004C09E8((data_0066EBAC - ((s32) (temp_a2 + (temp_a2 >> 0x1F)) >> 1)) + 3, (s32) (temp_f0_2 + (temp_f20_2 * temp_f21) + temp_f24), temp_a2, (s32) temp_f20_2, (s32) tmp1 >> 3);
                func_004C06D8(temp_s3);
                temp_t3_2 = (*(void **)((u8 *)(((((UnkObj4A05A0_elem *)(u8 *)(((temp_s3 * 0x140) + &tileset1)))->mField10 * 4) + (s32)data_006C3E60)) + 0x4064));
                temp_s0_2 = ((UnkObj4A05A0_temp_t3_2 *)temp_t3_2)->mField04;
                ((UnkObj4A05A0_data_006D12B4 *)data_006D12B4)->mField84 = temp_t3_2;
                ((UnkObj4A05A0_temp_s0_2 *)temp_s0_2)->mField40 = func_0049A5C8(temp_s3);
                temp_t1 = (*(void **)((u8 *)(((UnkObj4A05A0_data_006D12B4 *)data_006D12B4)->mField84) + 4));
                ((UnkObj4A05A0_temp_t1 *)temp_t1)->mField40 = (s32) (((UnkObj4A05A0_temp_t1 *)temp_t1)->mField40 | 0x02000000);
            }
            func_004C0A90();
        }
    }
    return;
}

/* Synthesized from m2c (0x004A1D90) */
typedef struct UnkObj4A1D90_temp_t3
{
    char pad00[0x254];
    s32 mField254; /* 0x254 */
    char pad258[0x2CC8];
    s32 mField2F20; /* 0x2F20 */
} UnkObj4A1D90_temp_t3;

s32 func_004A1D90(void)
{
    s32 var_v0;
    void *temp_t3;

    var_v0 = -1;
    if (data_006C3E60->mField2F1C)
    {
        var_v0 = 0;
    }
    else if (data_006C3E60->mField2F78 >= 0)
    {
        if (data_006C3E60->mField254 == 1)
        {
            var_v0 = 1;
        }
        else
        {
            goto block_7;
        }
    }
    else
    {
block_7:
        temp_t3 = data_006C3E60;
        if (((UnkObj4A1D90_temp_t3 *)temp_t3)->mField2F20 >= 0)
        {
            void *tmp1 = var_v0;
            if ((((UnkObj4A1D90_temp_t3 *)data_006C3E60)->mField254 ^ 3) == 0)
            {
                var_v0 = 2;
            }
            else
            {
                tmp1 = -1;
            }
        }
    }
    return var_v0;
}

s32 func_004A3298(s32 arg0);

/* Synthesized from m2c (0x004A33B0) */
typedef struct UnkObj4A33B0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj4A33B0;
typedef struct UnkObj4A33B0_temp_t1
{
    char pad00[0x8];
    u8 mField08; /* 0x08 */
    u8 mField09; /* 0x09 */
} UnkObj4A33B0_temp_t1;

void func_004A33B0(UnkObj4A33B0 *arg0)
{
    void *temp_t1;

    temp_t1 = (u8 *)data_006C3E60 + 0x3070 + (data_006C3E60->mField2F78 * 0xC);
    arg0->mField04 = (((UnkObj4A33B0_temp_t1 *)temp_t1)->mField09 & 2 ? 2 : 1);
    arg0->mField10 = ((((UnkObj4A33B0_temp_t1 *)temp_t1)->mField09 >> 2) & 1);
    arg0->mField0C = ((((UnkObj4A33B0_temp_t1 *)temp_t1)->mField09 >> 3) & 1);
    arg0->mField08 = func_004A3298(((UnkObj4A33B0_temp_t1 *)temp_t1)->mField08);
    return;
}

/* Synthesized from m2c (0x004A3298) */
s32 func_004A3298(s32 arg0)
{
    s32 i = 0;

    if (arg0 == 0)
    {
        return 0;
    }
    while (arg0 >= (1 << i))
    {
        if (arg0 == (1 << i))
        {
            return i + 1;
        }
        i++;
    }
    return 0;
}
