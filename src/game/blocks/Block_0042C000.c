#include "common/types.h"
#include "game/unk_00643674.h"
#include "game/unk_006C3E60.h"

// Functions of 0x0042C000..0x0042FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00142138();      // 0x00142138
s32 func_0042D818();      // 0x0042D818
s32 func_0042EA40();      // 0x0042EA40
s32 func_0049CED8();      // 0x0049CED8
extern s32 lvlevelnum;
extern s32 data_006B4D8C;

s32 func_0042D7F0(s32 arg0)
{
    return arg0 == 0xF;
}

s32 func_0042D860(s32 arg0)
{
    s32 var_a0;

    if ((data_006B4D8C != 9) || (var_a0 = 0, (func_0042D818() == 0)))
    {
        var_a0 = arg0 >= 0xA;
    }
    return var_a0;
}

s32 func_0042EA18(s32 arg0)
{
    return arg0 == 0x11;
}

s32 func_0042EAF0(s32 arg0)
{
    s32 var_v0;

    if ((lvlevelnum == 0x66) || (func_0042EA40() != 0))
    {
        var_v0 = func_0049CED8();
    }
    else
    {
        var_v0 = (func_00142138() + (arg0 * 0xA4)) - 0x4E4;
    }
    return var_v0;
}

extern s32 data_006B3D48;
void func_00158400(s32, void *);
s32 func_0042D860(s32);
s32 func_0042ECA0(s32 arg0);

/* Synthesized from m2c (0x0042D8C0) */
typedef struct UnkObj42D8C0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj42D8C0;

void func_0042D8C0(UnkObj42D8C0 *arg0)
{
    if (func_0042D860(func_0042ECA0(arg0)) != 0)
    {
        func_00158400(arg0->mField2C, &data_006B3D48);
    }
}

extern s32 * thistexbuf;
void dlSelectTextureKick(s32);
void dlSetBlend(s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x0042C9B0) */
typedef struct UnkObj42C9B0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj42C9B0;
typedef struct UnkObj42C9B0_temp_s0
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj42C9B0_temp_s0;

void func_0042C9B0(UnkObj42C9B0 *arg0, s32 arg1, s32 arg2)
{
    void *temp_s0;

    dlSelectTextureKick(arg1);
    dlSetBlend(1);
    temp_s0 = (arg1 * 0x68) + *thistexbuf;
    dlTextureRectangle((s32) arg0->mField00, (s32) arg0->mField04, (s32) arg0->mField08, (s32) arg0->mField0C, 0, 0, ((UnkObj42C9B0_temp_s0 *)temp_s0)->mField4C * 0x10, ((UnkObj42C9B0_temp_s0 *)temp_s0)->mField52 * 0x10, arg2);
}

/* Synthesized from m2c (0x0042DB90) */
typedef struct UnkObj42DB90_arg1
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj42DB90_arg1;
typedef struct UnkObj42DB90_elem
{
    char pad00[0x6A4];
    s32 mField6A4; /* 0x6A4 */
} UnkObj42DB90_elem;

void func_0042DB90(s32 arg0, UnkObj42DB90_arg1 *arg1)
{
    ((UnkObj42DB90_elem *)(u8 *)(func_00142138()))->mField6A4 = (s32) arg1->mFieldC8;
}

extern s32 data_006C3EAC;
s32 func_0049D160();
void *MM_FileGetChunk(s32, s32);

/* Synthesized from m2c (0x0042EC08) */
typedef struct UnkObj42EC08_elem
{
    char pad00[0x40];
    s16 mField40; /* 0x40 */
    char pad42[0x662];
    s32 mField6A4; /* 0x6A4 */
} UnkObj42EC08_elem;

s32 func_0042EC08(void)
{
    s32 var_v0;

    if (lvlevelnum == 0x66)
    {
        var_v0 = func_0049D160();
    }
    else if ((lvlevelnum == 0x64) && (data_006B4D8C != 9) && (data_006B4D8C != 0xC) && (data_006B4D8C != 0xD) && (data_006B4D8C != 0xB))
    {
        var_v0 = (s32) ((UnkObj42EC08_elem *)(u8 *)(MM_FileGetChunk(data_006C3EAC, 0xC77668)))->mField40;
    }
    else
    {
        var_v0 = ((UnkObj42EC08_elem *)(u8 *)(func_00142138()))->mField6A4;
    }
    return var_v0;
}

extern char data_006DC1D0;

/* Synthesized from m2c (0x0042E9C8) */
typedef struct UnkObj42E9C8_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj42E9C8_elem;

s32 func_0042E9C8(s32 arg0)
{
    return (s32) (0xF - ((UnkObj42E9C8_elem *)(u8 *)(((arg0 * 0x30) + &data_006DC1D0)))->mField14) / 3;
}

extern char data_0082BFC8;
s32 func_0042BD18();

/* Synthesized from m2c (0x0042FE08) */
typedef struct UnkObj42FE08
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj42FE08;
typedef struct UnkObj42FE08_temp_s1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj42FE08_temp_s1;
typedef struct UnkObj42FE08_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj42FE08_elem;

void func_0042FE08(UnkObj42FE08 *arg0)
{
    s32 temp_s0;
    void *temp_s1;

    temp_s1 = (((UnkObj42FE08_elem *)(u8 *)(arg0->mField194))->mField14 * 0x1C) + &data_0082BFC8;
    if ((((UnkObj42FE08_temp_s1 *)temp_s1)->mField00 >= 0) && (((UnkObj42FE08_temp_s1 *)temp_s1)->mField10 == -1))
    {
        temp_s0 = ((UnkObj42FE08_temp_s1 *)temp_s1)->mField04;
        ((UnkObj42FE08_temp_s1 *)temp_s1)->mField04 = (s32) ((s32) (temp_s0 + 1) % func_0042BD18());
    }
}

extern u8 data_006B4E06;

/* Synthesized from m2c (0x0042E968) */
typedef struct UnkObj42E968_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj42E968_elem;

s32 func_0042E968(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (data_006B4E06 == 0x13)
    {
        {
            s32 value = (arg0 < (9 - ((UnkObj42E968_elem *)(u8 *)(func_00142138()))->mField0C));

            var_v0 = value == 0;
        }
    }
    return var_v0;
}

extern char data_006B3D00;
s32 miscTextureGetNum(s32);
void func_002DBD58(s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32, s32, s32, s32, s32);

/* Synthesized from m2c (0x0042CEE8) */
typedef struct UnkObj42CEE8_temp_s0_2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj42CEE8_temp_s0_2;

void func_0042CEE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0)
{
    s32 temp_s0;
    void *temp_s0_2;

    if (arg0 > 0)
    {
        temp_s0 = miscTextureGetNum(*(s32 *)((((arg0 < 5) ? arg0 : 4) * 4) + (u8 *)&data_006B3D00));
        dlSetBlend(1);
        dlSelectTextureKick(temp_s0);
        temp_s0_2 = (temp_s0 * 0x68) + *thistexbuf;
        func_002DBD58(0, 0, ((UnkObj42CEE8_temp_s0_2 *)temp_s0_2)->mField4C * 0x10, ((UnkObj42CEE8_temp_s0_2 *)temp_s0_2)->mField52 * 0x10, 0x7F7F7F7F, 0x7F7F7F7F, 0x7F7F7F7F, 0x7F7F7F7F, (f32) arg1, (f32) arg2, (f32) (arg1 + arg3), (f32) (arg2 + arg4), arg5, arg6, arg7, arg_sp0);
    }
}

void dlSetZB(s32);
void func_002D0488(s32);

/* Synthesized from m2c (0x0042CA70) */
typedef struct UnkObj42CA70
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj42CA70;
typedef struct UnkObj42CA70_temp_s0_2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj42CA70_temp_s0_2;
typedef struct UnkObj42CA70_temp_t3
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj42CA70_temp_t3;

void func_0042CA70(UnkObj42CA70 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 temp_s0;
    void *temp_t3;

    temp_s0 = miscTextureGetNum(0x134);
    func_002D0488(1);
    dlSetZB(0);
    dlSelectTextureKick(temp_s0);
    dlSetBlend(2);
    dlTextureRectangle((s32) arg0->mField00, (s32) arg0->mField04, (s32) arg0->mField08, (s32) arg0->mField0C, 0, 0, ((UnkObj42CA70_temp_s0_2 *)((temp_s0 * 0x68) + *thistexbuf))->mField4C * 0x10, ((UnkObj42CA70_temp_s0_2 *)((temp_s0 * 0x68) + *thistexbuf))->mField52 * 0x10, arg2);
    dlSetBlend(1);
    if (arg1 >= 0)
    {
        dlSelectTextureKick(arg1);
        temp_t3 = (arg1 * 0x68) + *thistexbuf;
        dlTextureRectangle((s32) arg0->mField00, (s32) arg0->mField04, (s32) arg0->mField08, (s32) arg0->mField0C, 0, 0, ((UnkObj42CA70_temp_t3 *)temp_t3)->mField4C * 0x10, ((UnkObj42CA70_temp_t3 *)temp_t3)->mField52 * 0x10, arg3);
    }
}

s32 func_00158B28();
void func_00159190(s32);

/* Synthesized from m2c (0x0042D928) */
typedef struct UnkObj42D928
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj42D928;

void func_0042D928(UnkObj42D928 *arg0)
{
    if (func_00158B28() != 0)
    {
        if (lvlevelnum == 0x66)
        {
            data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 & ~0x100);
        }
        func_00159190(arg0->mField2C);
    }
    return;
}

s32 func_0042DB28(s32 arg0);

/* Synthesized from m2c (0x0042DBD0) */
typedef struct UnkObj42DBD0_elem
{
    char pad00[0x6A4];
    s32 mField6A4; /* 0x6A4 */
} UnkObj42DBD0_elem;

void func_0042DBD0(void)
{
    if (func_0042DB28(((UnkObj42DBD0_elem *)(u8 *)(func_00142138()))->mField6A4) == 0)
    {
        ((UnkObj42DBD0_elem *)(u8 *)(func_00142138()))->mField6A4 = 0;
    }
}

extern f32 data_00645104;
extern char data_00684510;
extern s32 data_006B61A8;
extern s32 data_0082BFB4;
s32 func_00104B28(s32);
s32 func_0010AAA8(s32);
s32 func_0010AD48(s32);
s32 func_0010AE18(s32, f32);
void func_0010D158(s32, s32, s32, f32, f32);
void func_00435E70(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x0042DEF0) */
typedef struct UnkObj42DEF0
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
    char pad20[0xD0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj42DEF0;
typedef struct UnkObj42DEF0_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj42DEF0_arg2;
typedef struct UnkObj42DEF0_elem
{
    char pad00[0x4C];
    s32 mField4C; /* 0x4C */
} UnkObj42DEF0_elem;

void func_0042DEF0(UnkObj42DEF0 *arg0, s32 arg1, UnkObj42DEF0_arg2 *arg2)
{
    f32 temp_f20;
    s32 temp_s2;
    s32 temp_s3;

    temp_f20 = arg0->mFieldF0;
    temp_s3 = ((u32) (temp_f20 * 127.0f) & 0xFF) | 0x6E6E6E00;
    temp_s2 = ((u32) (temp_f20 * 64.0f) & 0xFF) | 0x2000;
    func_0010AAA8(((UnkObj42DEF0_elem *)(u8 *)(arg0->mField1C))->mField4C);
    if (data_006B61A8 >= 0)
    {
        func_0010D158(func_0010AE18(func_0010AD48(func_00104B28(*(s32 *)((data_006B61A8 * 0x54) + (u8 *)&data_00684510))), arg2->mField08 - (arg2->mField00 + (data_00645104 * 3.0f))), temp_s3, temp_s2, arg2->mField00 + (data_00645104 * 1.5f), arg2->mField04 + 5.0f);
    }
    if (data_0082BFB4 != 0)
    {
        func_00435E70(data_0082BFB4, (s32) arg2->mField00, (s32) (arg2->mField04 + 8.0f), (s32) arg2->mField08, (s32) arg2->mField0C);
    }
    return;
}

s32 func_0049CFA0();

/* Synthesized from m2c (0x0042EB68) */
typedef struct UnkObj42EB68_elem
{
    char pad00[0x6A8];
    s32 mField6A8; /* 0x6A8 */
} UnkObj42EB68_elem;

s32 func_0042EB68(void)
{
    s32 var_v0;

    if (lvlevelnum == 0x66)
    {
        var_v0 = func_0049CFA0();
    }
    else
    {
        var_v0 = ((UnkObj42EB68_elem *)(u8 *)(func_00142138()))->mField6A8;
    }
    return var_v0;
}

s32 func_0042D7F0(); // 0x0042D7F0
s32 func_0042EA18(); // 0x0042EA18

void func_0042BAC8();

/* Synthesized from m2c (0x0042E560) */
void func_0042E560(void)
{
    func_0042BAC8();
    return;
}

/* Synthesized from m2c (0x0042D818) */
s32 func_0042D818(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (data_006B4D8C == 9)
    {
        var_v0 = func_0042D7F0(arg0) != 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0042EA40) */
s32 func_0042EA40(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (data_006B4D8C == 9)
    {
        var_v0 = func_0042EA18(arg0) != 0;
    }
    return var_v0;
}

s32 func_0042B098(s32, s32);

/* Synthesized from m2c (0x0042F450) */
typedef struct UnkObj42F450_var_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj42F450_var_s0;

void func_0042F450(void)
{
    s32 *var_s0;

    var_s0 = &data_0082BFC8;
    do
    {
        ((UnkObj42F450_var_s0 *)var_s0)->mField14 = func_0042B098(((UnkObj42F450_var_s0 *)var_s0)->mField00, ((UnkObj42F450_var_s0 *)var_s0)->mField18);
        var_s0 = (s32 *)((u8 *)var_s0 + 0x1C);
    } while ((s32) var_s0 < (s32) (&data_0082BFC8 + 0x118));
}

/* Synthesized from m2c (0x0042DB28) */
s32 func_0042DB28(s32 arg0)
{
    s32 var_t3;
    s32 var_v0;

    if (data_006B4D8C != 9)
    {
        var_t3 = 0;
        if (func_0042D7F0(arg0) == 0)
        {
            var_v0 = 0;
            if (arg0 != 9)
            {
                var_t3 = 1;
                var_v0 = var_t3;
            }
        }
        else
        {
            var_v0 = var_t3;
        }
    }
    else
    {
        var_t3 = 1;
        var_v0 = var_t3;
    }
    return var_v0;
}

extern char data_00628290;
s32 func_001512B8(void *);
s32 func_00158BA8(void *);
void guiTriGradient(s32, s32, s32, s32, s32, s32, s32);
s32 func_00279C78(s32, f32);
void func_0042AE78(s32, s32, s32, s32);
s32 func_0042BCC8();

/* Synthesized from m2c (0x0042FBA0) */
typedef struct UnkObj42FBA0
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj42FBA0;
typedef struct UnkObj42FBA0_arg1
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj42FBA0_arg1;
typedef struct UnkObj42FBA0_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj42FBA0_arg2;
typedef struct UnkObj42FBA0_temp_s0_3
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj42FBA0_temp_s0_3;
typedef struct UnkObj42FBA0_temp_s1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj42FBA0_temp_s1;
typedef struct UnkObj42FBA0_temp_s1_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj42FBA0_temp_s1_2;

void func_0042FBA0(UnkObj42FBA0 *arg0, UnkObj42FBA0_arg1 *arg1, UnkObj42FBA0_arg2 *arg2)
{
    s32 sp10;
    f32 temp_f2;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1_3;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_s7;
    void *temp_s0_3;
    void *temp_s1;
    void *temp_s1_2;

    temp_s0 = arg1->mField14;
    dlSetBlend(1);
    temp_s1 = (temp_s0 * 0x1C) + &data_0082BFC8;
    if ((((UnkObj42FBA0_temp_s1 *)temp_s1)->mField00 >= 0) && (temp_s0 < func_0042BCC8()))
    {
        temp_s5 = (s32) (arg2->mField00 + 4.0f);
        temp_s7 = (s32) (arg2->mField08 - 4.0f);
        temp_s6 = (s32) (arg2->mField04 + 2.0f);
        sp10 = (s32) (arg2->mField0C - 2.0f);
        temp_s1_2 = (((s32) ((UnkObj42FBA0_temp_s1 *)temp_s1)->mField04 % func_0042BD18()) * 0x14) + &data_00628290;
        temp_a0 = ((UnkObj42FBA0_temp_s1_2 *)temp_s1_2)->mField08;
        if (temp_a0 == -1)
        {
            temp_f2 = arg0->mFieldF0;
            guiTriGradient(temp_s5, temp_s6, temp_s7, sp10, ((UnkObj42FBA0_temp_s1_2 *)temp_s1_2)->mField04, (s32) (temp_f2 * 127.0f) & 0xFF, (s32) (temp_f2 * 64.0f) & 0xFF);
        }
        else
        {
            temp_s0_2 = miscTextureGetNum(temp_a0);
            temp_s1_3 = func_00279C78(((UnkObj42FBA0_temp_s1_2 *)temp_s1_2)->mField04, arg0->mFieldF0);
            dlSelectTextureKick(temp_s0_2);
            temp_s0_3 = (temp_s0_2 * 0x68) + *thistexbuf;
            dlTextureRectangle(temp_s5, temp_s6, temp_s7, sp10, 0, 0, ((UnkObj42FBA0_temp_s0_3 *)temp_s0_3)->mField4C * 0x10, ((UnkObj42FBA0_temp_s0_3 *)temp_s0_3)->mField52 * 0x10, temp_s1_3);
        }
        if ((func_00158BA8(arg0) != 0) && (func_001512B8(arg0) == arg1))
        {
            func_0042AE78((s32) arg2->mField00, (s32) (arg2->mField08 - 2.0f), (s32) arg2->mField04, (s32) arg2->mField0C);
        }
    }
    return;
}

s32 func_0049D0A0();

/* Synthesized from m2c (0x0042ECF0) */
s32 func_0042ECF0(void)
{
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0042EC08();
    temp_s0 = temp_v0;
    temp_a0 = temp_v0;
    if ((lvlevelnum == 0x66) || (func_0042D818(temp_a0) != 0))
    {
        var_v0 = func_0049D0A0();
    }
    else
    {
        var_v0 = (func_00142138() + (temp_s0 * 0x44)) - 0x174;
    }
    return var_v0;
}

void *func_00151020();

/* Synthesized from m2c (0x0042EBB8) */
typedef struct UnkObj42EBB8_elem
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj42EBB8_elem;

s32 func_0042EBB8(s32 arg0)
{
    s32 var_v0;

    if (lvlevelnum == 0x66)
    {
        var_v0 = func_0042EB68();
    }
    else
    {
        var_v0 = ((UnkObj42EBB8_elem *)(u8 *)(func_00151020(arg0, -2)))->mFieldC8;
    }
    return var_v0;
}

void func_0014ECE8(s32, void *, f32);
void func_00151C98(s32, s32, s32, s32, f32);
void func_00152078();
void func_00158290(s32, f32);
void func_001582D8(s32, f32);

/* Synthesized from m2c (0x0042E090) */
void func_0042E090(void)
{
    func_00151C98(0x20010, 0, 0, 0, 4e+01f);
    func_0014ECE8(0, func_0042DEF0, 32.0f);
    func_00158290(data_00643674, 5.0f);
    func_001582D8(data_00643674, 48.1f);
    func_00152078();
    return;
}

/* Synthesized from m2c (0x0042ECA0) */
typedef struct UnkObj42ECA0_elem
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj42ECA0_elem;

s32 func_0042ECA0(s32 arg0)
{
    s32 var_v0;

    if (lvlevelnum == 0x66)
    {
        var_v0 = func_0042EC08();
    }
    else
    {
        var_v0 = ((UnkObj42ECA0_elem *)(u8 *)(func_00151020(arg0, -5)))->mFieldC8;
    }
    return var_v0;
}

extern s32 data_006B3D28;
extern s32 data_006B3D38;
extern f32 data_0082C5BC;
void func_0014C798(s32, void *, s32);
void func_0014CDD8(s32, void *);
void func_00434708(s32);

/* Synthesized from m2c (0x0042E870) */
void func_0042E870(s32 arg0)
{
    func_00151C98(0x40100000, func_00104B28(0x365), 0, 0, 0);
    func_0014C798(arg0, &data_006B3D28, 2);
    func_0014C798(arg0, &data_006B3D48, 2);
    if (lvlevelnum != 0x66)
    {
        func_0014C798(arg0, &data_006B3D38, 2);
    }
    func_00158400(arg0, &data_006B3D28);
    func_00152078();
    data_0082C5BC = 0.0f;
    data_006B61A8 = 0;
    func_0042BAC8();
    func_00434708(4);
    func_0014CDD8(arg0, func_0042E560);
    return;
}

/* Synthesized from m2c (0x0042CDC0) */
typedef struct UnkObj42CDC0_temp_s0_2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj42CDC0_temp_s0_2;

void func_0042CDC0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0)
{
    s32 temp_s0;

    if (arg0 > 0)
    {
        temp_s0 = miscTextureGetNum(*(s32 *)((((arg0 < 5) ? arg0 : 4) * 4) + (u8 *)&data_006B3D00));
        dlSetBlend(1);
        dlSelectTextureKick(temp_s0);
        dlTextureRectangle(arg1, arg2, arg1 + arg3, arg2 + arg4, 0, 0, ((UnkObj42CDC0_temp_s0_2 *)((temp_s0 * 0x68) + *thistexbuf))->mField4C * 0x10, (((UnkObj42CDC0_temp_s0_2 *)((temp_s0 * 0x68) + *thistexbuf))->mField52) * 0x10, ((u32) (fparg0 * 127.0f) & 0xFF) | 0x7F7F7F00);
    }
}

/* Synthesized from m2c (0x0042EA88) */
s32 func_0042EA88(s32 arg0)
{
    s32 var_t2;

    if (data_006B4D8C != 9)
    {
        var_t2 = 0;
        if (func_0042EA18(arg0) == 0)
        {
            if (arg0 != 0xB)
            {
                goto block_3;
            }
        }
    }
    else
    {
block_3:
        var_t2 = 1;
    }
    return var_t2;
}

extern f32 data_0082C5B8;
extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
void dlSetClip(s32, s32, s32, s32);
void dlFillRectangle(s32, s32, s32, s32, s32);
void func_00451B28(void *, void *, s32, f32, f32);

/* Synthesized from m2c (0x0042D238) */
void func_0042D238(void)
{
    dlSetClip(0, 0, data_0066EBAC, data_0066EBB0);
    func_00451B28(0, 0, 0, 0.0f, 0.0f);
    if (data_006B4D8C == 1)
    {
        dlFillRectangle(0, 0, data_0066EBAC, data_0066EBB0, (u32) (data_0082C5B8 * 127.0f) & 0xFF);
    }
    return;
}

/* Synthesized from m2c (0x0042D1E8) */
typedef struct UnkObj42D1E8
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    char pad44[0x1BC];
    s32 mField200; /* 0x200 */
} UnkObj42D1E8;

void func_0042D1E8(UnkObj42D1E8 *arg0)
{
    arg0->mField40 = (s32) (arg0->mField40 | 0x40);
    arg0->mField200 = func_00104B28(0xDF2);
    data_0082C5B8 = 0;
}

extern s32 * data_00644FC4;
extern s32 data_00644FC8;
s32 func_0010E7E8(s32);
s32 func_00111A00(void *);
void func_00111B00(void *);

/* Synthesized from m2c (0x0042E248) */
typedef struct UnkObj42E248
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x10];
    s32 mField40; /* 0x40 */
    char pad44[0x144];
    s32 mField188; /* 0x188 */
} UnkObj42E248;
typedef struct UnkObj42E248_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj42E248_sp0;

void func_0042E248(UnkObj42E248 *arg0)
{
    UnkObj42E248_sp0 sp0;
    s32 temp_s0;
    s32 temp_t0;

    if (func_00158BA8(arg0) != 0)
    {
        temp_t0 = arg0->mField188;
        arg0->mField40 = (s32) (arg0->mField40 & ~0x100);
        if (data_006B61A8 != temp_t0)
        {
            data_006B61A8 = temp_t0;
            data_0082C5BC = 0.6f;
        }
    }
    else
    {
        arg0->mField40 = (s32) (arg0->mField40 | 0x100);
    }
    if (func_0010E7E8(0) & 0x10)
    {
        if (data_00644FC8 != 0)
        {
            temp_s0 = *data_00644FC4;
            func_00111B00(&sp0);
            sp0.mField00 = temp_s0;
            func_00111A00(&sp0);
        }
        func_00158400(arg0->mField2C, &data_006B3D28);
    }
}

s32 fptoui(f32);
void func_002D0B98(void *, s32 *, s32 *, s32 *);

/* Synthesized from m2c (0x0042F630) */
typedef struct UnkObj42F630
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj42F630;

void func_0042F630(UnkObj42F630 *arg0, f32 fparg0)
{
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 temp_s0;

    temp_s0 = (fptoui(fparg0 * 1e+02f) & 0xFF) | 0x64646400;
    func_002D0B98(&sp0, &sp4, &sp8, &spC);
    dlSetClip((s32) arg0->mField00, (s32) arg0->mField04, (s32) arg0->mField08, (s32) arg0->mField0C);
    func_0042C9B0(arg0, miscTextureGetNum(0x140), temp_s0);
    dlSetClip(sp0, sp4, sp8, spC);
}

extern s32 data_0082C568;
void func_00150970(void *, s32);
void func_0049D210();
void *func_0014E360();
s32 func_0014E388();
void *func_0014F0B8(s32);
void func_00151818(s32, s32);
void func_00151850(void *, void *);
void func_00159B80(s32, f32);

/* Synthesized from m2c (0x0042DC18) */
typedef struct UnkObj42DC18_temp_v0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj42DC18_temp_v0;
typedef struct UnkObj42DC18_elem
{
    char pad00[0x6A4];
    s32 mField6A4; /* 0x6A4 */
} UnkObj42DC18_elem;

void func_0042DC18(s32 arg0)
{
    s32 temp_a0;
    s32 *var_s0;
    u8 var_t3;
    void *temp_v0;
    void *temp_s0;
    s32 var_s1;

    if (0x66 == lvlevelnum)
    {
        func_0049D210();
        return;
    }
    func_0042DBD0();
    func_00159B80(0x30400, 0.0f);
    var_s0 = &data_0082C568;
    var_s1 = 0;
    do
    {
        func_0014F0B8(*var_s0);
        var_s0 += 1;
        temp_a0 = var_s1;
        if (func_0042DB28(temp_a0) == 0)
        {
            func_00151818(func_0014E388(), 1);
            var_t3 = var_s1 < 0x10;
        }
        var_s1 += (1);
        var_t3 = var_s1 < 0x10;
    } while (var_t3);
    temp_v0 = func_0014E360();
    ((UnkObj42DC18_temp_v0 *)temp_v0)->mField28 = (s32) (((UnkObj42DC18_temp_v0 *)temp_v0)->mField28 | 0x04000000);
    func_00151850(func_0014E360(), func_0042DB90);
    temp_s0 = func_0014E360();
    func_00150970(temp_s0, ((UnkObj42DC18_elem *)(u8 *)(func_00142138()))->mField6A4);
}

extern f32 data_00669384;
extern s32 data_0066EBA4;
extern s32 data_0066EBA8;
void func_0044D8F8();
s32 func_00108190();
void func_00113718(f32);
void func_001137D8(s32);
void func_0014C318();
s32 func_0014C388();
void func_0027B9C0(s32, s32, s32, s32);
void func_002E32C0(void *, s32, s32);
extern s32 data_00628F8C;

/* Synthesized from m2c (0x0042D2E8) */
void func_0042D2E8(s32 arg0)
{
    s32 *var_a0;
    s32 temp_v0;

    data_0082C5B8 += data_00669384 * (1.0f / (f32) data_0066EBA8);
    if (func_0014C388() != 0)
    {
        func_00113718(0.02f);
        if (data_006B4D8C == 1)
        {
            temp_v0 = func_00108190();
            var_a0 = "attr_pal";
            if (data_0066EBA4 == 0)
            {
                var_a0 = "attr";
            }
            func_002E32C0(var_a0, temp_v0, 1);
            func_00159190(arg0);
            return;
        }
        if (data_00628F8C == 1)
        {
            func_0027B9C0(0x3C, 0x195, 0x188, 0xF);
            func_0044D8F8();
        }
    }
    else
    {
        func_0014C318();
        func_00113718(0.05f);
        func_001137D8(-1);
    }
    return;
}

void func_0042D430();
extern f32 data_0074E038;
s32 func_0014E8F0(const char *, s32, s32, void *, void *, f32);
void func_0014F430(s32);
void func_00157B60(s32, s32);
void func_00159588(s32, void *, s32, s32);
extern f32 data_0074E03C;

/* Synthesized from m2c (0x0042DD20) */
typedef struct UnkObj42DD20_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x3670];
    s32 mField3674; /* 0x3674 */
} UnkObj42DD20_elem;

void func_0042DD20(s32 arg0)
{
    f32 *var_t3_2;
    s32 temp_a1;
    s32 var_a0;
    s32 var_s0;

    var_s0 = 0;
    func_00151C98(0x20010, 0, 0, func_0042D928, 4e+01f);
    func_0014E8F0(func_00104B28(0xE2B), -1, 0x30404, ((void *)0), ((void *)0), 0.0f);
    func_0014E8F0("", -5, 0x08030C00, ((void *)0), ((void *)0), 0.0f);
    func_0042DC18(arg0);
    func_0014F430(0);
    do
    {
        temp_a1 = var_s0;
        var_s0 += 1;
        func_0014E8F0(((void *)0), temp_a1, 0, func_0042D8C0, func_0042D430, 4.6f);
    } while (var_s0 < 6);
    func_00158290(((UnkObj42DD20_elem *)(u8 *)(&data_00643674))->mField00, 5.0f);
    if (lvlevelnum == 0x66)
    {
        var_a0 = ((UnkObj42DD20_elem *)(u8 *)(&data_00643674))->mField00;
        var_t3_2 = &data_0074E038;
    }
    else
    {
        var_a0 = ((UnkObj42DD20_elem *)(u8 *)(&data_00643674))->mField00;
        var_t3_2 = (f32 *)&data_0074E03C;
    }
    func_001582D8(var_a0, *var_t3_2);
    func_00159588(0, func_00104B28(0xE2D), 1, 0);
    func_00159588(3, func_00104B28(0xE2E), 1, 0);
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    func_00157B60(arg0, -5);
    func_00152078();
    return;
}

extern char data_006DF0D8;
extern s32 data_006B4D80;
extern char data_006E0224;
void *lvGetARCADESetup(s8);
void *func_0042F0F8();
extern s8 data_006B4E04;

/* Synthesized from m2c (0x0042F1D0) */
typedef struct UnkObj42F1D0_var_v0_2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj42F1D0_var_v0_2;
typedef struct UnkObj42F1D0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x74];
    s8 mField84; /* 0x84 */
} UnkObj42F1D0_elem;

void *func_0042F1D0(s32 arg0)
{
    s32 var_t0;
    void *var_v0;
    void *var_v0_2;

    var_v0 = ((void *)0);
    if (arg0 != 0)
    {
        if (arg0 == 1)
        {
            var_t0 = 0;
            UnkObj42F1D0_elem *setup = ((UnkObj42F1D0_elem *)(u8 *)(&data_006B4D80));
            if ((((UnkObj42F1D0_elem *)(u8 *)(&data_006B4D80))->mField0C == 9) || ((setup->mField0C >= 9) && ((u32) (((UnkObj42F1D0_elem *)(u8 *)(&data_006B4D80))->mField0C - 0xB) < 3U) && (((UnkObj42F1D0_elem *)(u8 *)(&data_006B4D80))->mField84 == 0x64)))
            {
                var_t0 = 1;
            }
            if (var_t0 != 0)
            {
                var_v0 = func_0042F0F8();
            }
            else
            {
                var_v0_2 = lvGetARCADESetup(data_006B4E04);
                if (var_v0_2 == ((void *)0))
                {
                    var_v0_2 = lvGetARCADESetup(0x30);
                }
                var_v0 = (((UnkObj42F1D0_var_v0_2 *)var_v0_2)->mField08 * 0xA4) + &data_006DF0D8;
            }
        }
        else if (arg0 < 0xC)
        {
            var_v0 = (arg0 * 0xA4) + &data_006E0224;
        }
        else
        {
            var_v0 = func_0042EAF0(arg0);
        }
    }
    return var_v0;
}

extern s32 data_006B3D28;
u8 *func_00158440(s32, void *);
void func_0049D188(s32, s32);
void func_00157BA0(void *, s32, s32);

void func_0042E130(u8 *arg0)
{
    if (!(*(s32 *)(*(u8 **)(arg0 + 0x194) + 0x28) & 1))
    {
        u8 *obj = func_00158440(*(s32 *)(arg0 + 0x2C), &data_006B3D28);
        s32 idx = *(s32 *)(obj + 0x180) - 2;
        if (lvlevelnum == 0x66)
        {
            func_0049D188(idx, *(s32 *)(arg0 + 0x188));
        }
        else
        {
            u32 row = *(s32 *)((u8 *)func_00142138() + 0x6A4) - 0xA;
            *(s32 *)((u8 *)func_00142138() + ((row * 0x11 + idx) * 4) + 0x13C) = *(s32 *)(arg0 + 0x188);
        }
        if (*(s32 *)(obj + 0x188) < 5)
        {
            *(s32 *)(obj + 0x188) += 1;
            func_00157BA0(obj, *(s32 *)(obj + 0x188), 0);
        }
        func_00158400(*(s32 *)(arg0 + 0x2C), &data_006B3D28);
    }
}
