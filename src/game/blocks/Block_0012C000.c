#include "common/types.h"
#include "game/player.h"

// Functions of 0x0012C000..0x0012FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern char data_0079EF20;
extern s32 data_00622148;
extern s32 data_0062214C;
extern s32 data_0079FBA0;

void *func_0012D0F0()
{
    return "";
}

void *func_0012D118()
{
    return "";
}

void func_0012D140()
{
}

f32 func_0012DEA8()
{
    return 0.0f;
}

void func_0012F608(s32 arg0)
{
    data_0079FBA0 = arg0;
}

void func_0012F730()
{
    data_0062214C = 0;
    data_00622148 -= 1;
}

void *func_0012F768()
{
    return ((data_00622148 + data_0062214C) << 6) + &data_0079EF20;
}

/* Synthesized from m2c (0x0012CEE8) */
typedef struct UnkObj12CEE8
{
    char pad00[0x104];
    f32 mField104; /* 0x104 */
} UnkObj12CEE8;

s32 func_0012CEE8(UnkObj12CEE8 *arg0)
{
    s32 var_v0;

    var_v0 = 1;
    if (arg0->mField104 != 0.0f)
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0012CF78) */
typedef struct UnkObj12CF78
{
    char pad00[0x104];
    s32 mField104; /* 0x104 */
} UnkObj12CF78;

void func_0012CF78(UnkObj12CF78 *arg0)
{
    arg0->mField104 = 0;
}

/* Synthesized from m2c (0x0012CF98) */
typedef struct UnkObj12CF98
{
    char pad00[0x104];
    f32 mField104; /* 0x104 */
} UnkObj12CF98;

void func_0012CF98(UnkObj12CF98 *arg0, f32 fparg0)
{
    arg0->mField104 = fparg0;
}

/* Synthesized from m2c (0x0012CFF0) */
typedef struct UnkObj12CFF0
{
    char pad00[0x104];
    f32 mField104; /* 0x104 */
} UnkObj12CFF0;

void func_0012CFF0(UnkObj12CFF0 *arg0, f32 fparg0)
{
    arg0->mField104 = fparg0;
}

extern s32 data_006227BC;
void func_0012CD08(s32, f32);
extern f32 data_00622144;

/* Synthesized from m2c (0x0012CE48) */
typedef struct UnkObj12CE48
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj12CE48;

void func_0012CE48(UnkObj12CE48 *arg0, s32 arg1, s32 arg2)
{
    func_0012CD08(*(s32 *)((arg0->mField04 * 4) + data_006227BC), arg0->mField08);
}

/* Synthesized from m2c (0x0012CE88) */
typedef struct UnkObj12CE88
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj12CE88;

void func_0012CE88(UnkObj12CE88 *arg0, s32 *arg1, s32 *arg2)
{
    if (arg1 != ((void *)0))
    {
        *arg1 = (s32) (arg0->mField08 * data_00622144);
    }
    if (arg2 != ((void *)0))
    {
        *arg2 = (s32) (arg0->mField0C * data_00622144);
    }
}

/* Synthesized from m2c (0x0012F8C0) */
typedef struct UnkObj12F8C0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj12F8C0;
typedef struct UnkObj12F8C0_temp_t2
{
    char pad00[0xD0];
    s32 mFieldD0; /* 0xD0 */
    char padD4[0x4C];
    s32 mField120; /* 0x120 */
} UnkObj12F8C0_temp_t2;

s32 func_0012F8C0(UnkObj12F8C0 *arg0, s32 arg1)
{
    s32 var_v0;
    void *temp_t2;

    temp_t2 = arg0->mField04;
    var_v0 = 0;
    if (((UnkObj12F8C0_temp_t2 *)temp_t2)->mFieldD0 == arg1)
    {
        var_v0 = ((UnkObj12F8C0_temp_t2 *)temp_t2)->mField120;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0012F860) */
typedef struct UnkObj12F860
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj12F860;
typedef struct UnkObj12F860_elem
{
    char pad00[0xD0];
    s32 mFieldD0; /* 0xD0 */
} UnkObj12F860_elem;

s32 func_0012F860(UnkObj12F860 *arg0, s32 arg1)
{
    return ((UnkObj12F860_elem *)(u8 *)(arg0->mField04))->mFieldD0 == arg1;
}

/* Synthesized from m2c (0x0012F890) */
typedef struct UnkObj12F890
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj12F890;
typedef struct UnkObj12F890_elem
{
    char pad00[0x128];
    s32 mField128; /* 0x128 */
} UnkObj12F890_elem;

s32 func_0012F890(UnkObj12F890 *arg0, s32 arg1)
{
    return ((UnkObj12F890_elem *)(u8 *)(arg0->mField04))->mField128 == arg1;
}

/* Synthesized from m2c (0x0012FC00) */
typedef struct UnkObj12FC00
{
    char pad00[0xD4];
    s32 mFieldD4; /* 0xD4 */
    f32 mFieldD8; /* 0xD8 */
    char padDC[0xB8];
    f32 mField194; /* 0x194 */
} UnkObj12FC00;
typedef struct UnkObj12FC00_elem
{
    char pad00[0x18];
    f32 mField18; /* 0x18 */
} UnkObj12FC00_elem;

// name: TS2 OPM53 SCUS-97176 symtab curAnimLeadingOut (anim/anim.c)
s32 curAnimLeadingOut(UnkObj12FC00 *arg0, f32 fparg0)
{
    s32 var_v0;

    if ((arg0->mField194 != 0.0f) || (var_v0 = 1, !((((UnkObj12FC00_elem *)(u8 *)(*(s32 *)((arg0->mFieldD4 * 4) + data_006227BC)))->mField18 - fparg0) < arg0->mFieldD8)))
    {
        var_v0 = 0;
    }
    return var_v0;
}


/* Synthesized from m2c (0x0012E278) */
typedef struct UnkObj12E278
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x1C];
    s32 mField28; /* 0x28 */
    char pad2C[0xAE4];
    f32 mFieldB10; /* 0xB10 */
} UnkObj12E278;

void func_0012E278(UnkObj12E278 *arg0, f32 fparg0)
{
    s32 temp_t0;

    temp_t0 = arg0->mField08;
    arg0->mFieldB10 = fparg0;
    arg0->mField28 = (s32) (arg0->mField28 | 0x20);
    if (temp_t0 < lvnumplayers)
    {
        players[temp_t0].height = (f32) (fparg0 * 1.8f);
        players[temp_t0].crouchheight = (f32) arg0->mFieldB10;
        players[temp_t0].eyedist = (f32) (arg0->mFieldB10 * 0.2f);
        if (players[temp_t0].eyeheight < 1.05f)
        {
            players[temp_t0].eyeheight = (f32) 1.05f;
        }
    }
}

/* Synthesized from m2c (0x0012E320) */
typedef struct UnkObj12E320
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x1C];
    s32 mField28; /* 0x28 */
    char pad2C[0xAE4];
    f32 mFieldB10; /* 0xB10 */
    f32 mFieldB14; /* 0xB14 */
} UnkObj12E320;

void func_0012E320(UnkObj12E320 *arg0)
{
    f32 temp_f1;
    s32 temp_t0;

    temp_f1 = arg0->mFieldB14;
    temp_t0 = arg0->mField08;
    arg0->mFieldB10 = temp_f1;
    arg0->mField28 = (s32) (arg0->mField28 & ~0x20);
    if (temp_t0 < lvnumplayers)
    {
        players[temp_t0].height = (f32) (temp_f1 * 1.8f);
        players[temp_t0].crouchheight = (f32) arg0->mFieldB14;
        players[temp_t0].eyedist = (f32) (arg0->mFieldB14 * 0.2f);
        if (players[temp_t0].eyeheight < 1.05f)
        {
            players[temp_t0].eyeheight = (f32) 1.05f;
        }
    }
}

/* Synthesized from m2c (0x0012E250) */
typedef struct UnkObj12E250
{
    char pad00[0x98];
    s32 mField98; /* 0x98 */
    s32 mField9C; /* 0x9C */
} UnkObj12E250;

void func_0012E250(UnkObj12E250 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField98 = arg1;
    arg0->mField9C = arg2;
}

void func_00133498(s32, s32, void *, s32);

/* Synthesized from m2c (0x0012E6F8) */
typedef struct UnkObj12E6F8_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj12E6F8_arg3;

void func_0012E6F8(s32 arg0, s32 arg1, s32 arg2, UnkObj12E6F8_arg3 *arg3)
{
    func_00133498(arg2, ((u8 *)arg3) + 0x10, arg3, ((u8 *)arg3) + 0x20);
    arg3->mField00 = (f32) (arg3->mField00 * 0.01f);
    arg3->mField04 = (f32) (arg3->mField04 * 0.01f);
    arg3->mField08 = (f32) (arg3->mField08 * 0.01f);
}

extern s32 lvinfo;
extern f32 data_00628F88;
void *func_001BF528();

/* Synthesized from m2c (0x0012FC60) */
typedef struct UnkObj12FC60
{
    void *mField00; /* 0x00 */
    char pad04[0x100];
    f32 mField104; /* 0x104 */
    char pad108[0x54];
    f32 mField15C; /* 0x15C */
} UnkObj12FC60;
typedef struct UnkObj12FC60_temp_t3
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj12FC60_temp_t3;
typedef struct UnkObj12FC60_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
    char pad58[0x1C0];
    s32 mField218; /* 0x218 */
} UnkObj12FC60_elem;

void func_0012FC60(UnkObj12FC60 *arg0, f32 fparg0)
{
    f32 var_f20;
    void *temp_t3;

    var_f20 = fparg0;
    if ((((UnkObj12FC60_elem *)(u8 *)(&lvinfo))->mField50 & 0x800) && !(((UnkObj12FC60_elem *)(u8 *)(&lvinfo))->mField54 & 0x02000000) && (func_001BF528() != ((void *)0)) && (((UnkObj12FC60_elem *)(u8 *)(func_001BF528()))->mField218 != 0x1B))
    {
        var_f20 *= data_00628F88;
    }
    temp_t3 = arg0->mField00;
    if ((temp_t3 != ((void *)0)) && (((UnkObj12FC60_temp_t3 *)temp_t3)->mField20 == 8) && (var_f20 < 0.0f))
    {
        var_f20 = 0.0f;
    }
    arg0->mField104 = var_f20;
    arg0->mField15C = var_f20;
}

void *func_0012F7A8();

/* Synthesized from m2c (0x0012FA38) */
typedef struct UnkObj12FA38_temp_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj12FA38_temp_v0;
typedef struct UnkObj12FA38_elem
{
    char pad00[0x18];
    f32 mField18; /* 0x18 */
} UnkObj12FA38_elem;

f32 func_0012FA38(void)
{
    f32 var_f0;
    void *temp_v0;

    temp_v0 = func_0012F7A8();
    var_f0 = 0.0f;
    if (((UnkObj12FA38_temp_v0 *)temp_v0)->mField00 != 0)
    {
        var_f0 = ((UnkObj12FA38_temp_v0 *)temp_v0)->mField08 / ((UnkObj12FA38_elem *)(u8 *)(*(s32 *)((((UnkObj12FA38_temp_v0 *)temp_v0)->mField04 * 4) + data_006227BC)))->mField18;
    }
    return var_f0;
}

void func_0012F630(s32, s32);

/* Synthesized from m2c (0x0012F5C8) */
void func_0012F5C8(s32 arg0)
{
    func_0012F630(data_0079FBA0 + (arg0 << 6), 2);
    return;
}

extern char data_0079EF60;
void sceVu0MulMatrix(void *, void *, s32);
void sceVu0CopyMatrix(void *, s32, s32);

/* Synthesized from m2c (0x0012F630) */
void func_0012F630(s32 arg0, s32 arg1)
{
    s32 temp_a0;
    s32 temp_a0_2;

    if (arg1 & 2)
    {
        if ((arg1 & 1) != 0)
        {
            temp_a0 = data_00622148 << 6;
            sceVu0MulMatrix(temp_a0 + &data_0079EF60, temp_a0 + (&data_0079EF60 - 0x40), arg0);
            goto block_3;
        }
        temp_a0_2 = data_00622148 << 6;
        sceVu0MulMatrix(temp_a0_2 + &data_0079EF60, temp_a0_2 + (&data_0079EF60 - 0x40), arg0);
        data_0062214C = 1;
    }
    else if ((arg1 & 1) != 0)
    {
        sceVu0CopyMatrix((data_00622148 << 6) + &data_0079EF60, arg0, arg0);
block_3:
        data_0062214C = 0;
        data_00622148 += 1;
    }
    else
    {
        sceVu0CopyMatrix((data_00622148 << 6) + &data_0079EF20, arg0, arg0);
    }
    return;
}

/* Synthesized from m2c (0x0012F7A8) */
typedef struct UnkObj12F7A8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj12F7A8;
typedef struct UnkObj12F7A8_temp_t3
{
    char pad00[0x194];
    f32 mField194; /* 0x194 */
} UnkObj12F7A8_temp_t3;

void *func_0012F7A8(UnkObj12F7A8 *arg0)
{
    void *temp_t3;
    void *var_v0;

    temp_t3 = arg0->mField04;
    var_v0 = temp_t3 + 0x128;
    if (!(((UnkObj12F7A8_temp_t3 *)temp_t3)->mField194 > 0.0f))
    {
        var_v0 = temp_t3 + 0xD0;
    }
    return var_v0;
}

extern char data_00624520;

/* Synthesized from m2c (0x0012C990) */
s32 func_0012C990(s32 arg0)
{
    s16 temp_t2;
    s32 var_v0;

    temp_t2 = *(s16 *)((arg0 * 2) + (u8 *)&data_00624520);
    if (temp_t2 >= 0)
    {
        var_v0 = *(s32 *)((temp_t2 * 4) + data_006227BC);
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0012F820) */
typedef struct UnkObj12F820
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj12F820;
typedef struct UnkObj12F820_elem
{
    char pad00[0x18];
    f32 mField18; /* 0x18 */
} UnkObj12F820_elem;

f32 func_0012F820(UnkObj12F820 *arg0)
{
    return ((UnkObj12F820_elem *)(u8 *)(*(s32 *)(((*(s32 *)((u8 *)(arg0->mField04) + 0xD4)) * 4) + data_006227BC)))->mField18;
}

void func_0012E030(void *, s32, s32, f32);

/* Synthesized from m2c (0x0012DEC8) */
typedef struct UnkObj12DEC8
{
    char pad00[0x84];
    void *mField84; /* 0x84 */
    char pad88[0x3C];
    f32 mFieldC4; /* 0xC4 */
    char padC8[0x4];
    s32 mFieldCC; /* 0xCC */
    char padD0[0xE0];
    f32 mField1B0; /* 0x1B0 */
} UnkObj12DEC8;
typedef struct UnkObj12DEC8_elem
{
    char pad00[0x4];
    u32 mField04; /* 0x04 */
    char pad08[0x48];
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
    char pad58[0x1C0];
    s32 mField218; /* 0x218 */
} UnkObj12DEC8_elem;

void func_0012DEC8(UnkObj12DEC8 *arg0, s32 arg1, f32 fparg0)
{
    f32 var_f20;
    s32 var_t1;
    u32 temp_t2;

    var_f20 = fparg0;
    if ((((UnkObj12DEC8_elem *)(u8 *)(&lvinfo))->mField50 & 0x800) && !(((UnkObj12DEC8_elem *)(u8 *)(&lvinfo))->mField54 & 0x02000000) && (func_001BF528() != ((void *)0)) && (((UnkObj12DEC8_elem *)(u8 *)(func_001BF528()))->mField218 != 0x1B) && (var_f20 > 0.0f))
    {
        arg0->mField1B0 = var_f20;
        var_f20 *= var_f20 / (var_f20 * data_00628F88);
    }
    temp_t2 = ((UnkObj12DEC8_elem *)(u8 *)(arg0->mField84))->mField04;
    var_t1 = 0;
    if ((temp_t2 < 2U) || (temp_t2 == 0x15) || (temp_t2 == 0x7C))
    {
        var_t1 = 1;
    }
    if (var_t1 == 0)
    {
        if ((arg1 == 2) && !(arg0->mFieldCC & 6))
        {
            arg0->mFieldC4 = var_f20;
            arg0->mFieldCC = 4;
        }
        else if ((arg1 == 1) && !(arg0->mFieldCC & 9))
        {
            arg0->mFieldC4 = var_f20;
            arg0->mFieldCC = 8;
        }
        return;
    }
    func_0012E030(arg0, arg1, -1, var_f20);
}

/* Synthesized from m2c (0x0012F7E0) */
typedef struct UnkObj12F7E0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj12F7E0;
typedef struct UnkObj12F7E0_temp_t2
{
    char pad00[0xD0];
    s32 mFieldD0; /* 0xD0 */
    char padD4[0x54];
    s32 mField128; /* 0x128 */
} UnkObj12F7E0_temp_t2;

s32 func_0012F7E0(UnkObj12F7E0 *arg0, s32 arg1)
{
    if (((UnkObj12F7E0_temp_t2 *)arg0->mField04)->mFieldD0 == arg1 || ((UnkObj12F7E0_temp_t2 *)arg0->mField04)->mField128 == arg1)
    {
        return 1;
    }
    return 0;
}

s32 curAnimSlot1(void *, s32);
s32 curAnimSlot2();

/* Synthesized from m2c (0x0012FB60) */
typedef struct UnkObj12FB60
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj12FB60;
typedef struct UnkObj12FB60_elem
{
    char pad00[0x194];
    f32 mField194; /* 0x194 */
} UnkObj12FB60_elem;

// name: TS2 OPM53 SCUS-97176 symtab curAnimComplete (anim/anim.c)
s32 curAnimComplete(UnkObj12FB60 *arg0, s32 arg1)
{
    f32 var_f0;
    s32 var_s2;

    var_f0 = ((UnkObj12FB60_elem *)(u8 *)(arg0->mField04))->mField194;
    var_s2 = 0;
    if (var_f0 > 0.0f)
    {
        if (curAnimSlot2() == 0)
        {
            var_f0 = ((UnkObj12FB60_elem *)(u8 *)(arg0->mField04))->mField194;
            goto block_3;
        }
        goto block_5;
    }
block_3:
    if (var_f0 == 0.0f)
    {
        if (curAnimSlot1(arg0, arg1) != 0)
        {
block_5:
            var_s2 = 1;
        }
    }
    return var_s2;
}

void func_0012C4F8(void *, u16, s32);
void func_0012C900(u16, s64);
void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x0012C440) */
typedef struct UnkObj12C440_var_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s64 mField08; /* 0x08 */
    u16 mField10; /* 0x10 */
} UnkObj12C440_var_s0;
typedef struct UnkObj12C440_sp0
{
    char pad00[0x80];
} UnkObj12C440_sp0;

void func_0012C440(s32 arg0, void *arg1, s32 arg2)
{
    UnkObj12C440_sp0 sp0;
    s32 var_s1;
    s64 temp_a1;
    u16 temp_a0;

    for (var_s1 = 0; var_s1 < arg2; var_s1++)
    {
        func_005D9A18(&sp0, "%s%s%s", arg0, ((UnkObj12C440_var_s0 *)((void *)((var_s1 * 0x18) + (u8 *)arg1)))->mField00, ".raw");
        func_0012C4F8(&sp0, ((UnkObj12C440_var_s0 *)((void *)((var_s1 * 0x18) + (u8 *)arg1)))->mField10, 0);
        func_0012D140(((UnkObj12C440_var_s0 *)((void *)((var_s1 * 0x18) + (u8 *)arg1)))->mField10, ((UnkObj12C440_var_s0 *)((void *)((var_s1 * 0x18) + (u8 *)arg1)))->mField00);
        temp_a0 = ((UnkObj12C440_var_s0 *)((void *)((var_s1 * 0x18) + (u8 *)arg1)))->mField10;
        temp_a1 = ((UnkObj12C440_var_s0 *)((void *)((var_s1 * 0x18) + (u8 *)arg1)))->mField08;
        func_0012C900(temp_a0, temp_a1);
    }
    return;
}

/* Synthesized from m2c (0x0012F8F0) */
typedef struct UnkObj12F8F0
{
    char pad00[0x120];
    s32 mField120; /* 0x120 */
    char pad124[0x4];
    s32 mField128; /* 0x128 */
    char pad12C[0x4C];
    s32 mField178; /* 0x178 */
} UnkObj12F8F0;

s32 func_0012F8F0(UnkObj12F8F0 *arg0)
{
    s8 var_v0;

    if (((void *)0) != arg0)
    {
        if (!(arg0->mField128))
        {
            return arg0->mField120;
        }
        return arg0->mField178;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_v0;
    }
    return 0;
}

extern char data_006227C0;
extern char data_00624520;

s64 func_0012C948(s32 arg0)
{
    return *(s64 *)(*(s16 *)((arg0 * 2) + &data_00624520) * 8 + &data_006227C0);
}

/* Synthesized from m2c (0x0012D0B8) */
s32 func_0012D0B8(s32 arg0)
{
    s32 sp0;
    s32 sp4;

    func_0012CE48(arg0 + 0xD0, &sp0, &sp4);
    return sp0;
}

typedef struct UnkObj12CF20_sub {
    u8 pad00[0x18];
    f32 mField18;
} UnkObj12CF20_sub;

typedef struct UnkObj12CF20 {
    u8 pad00[0xD4];
    s32 mFieldD4;
    f32 mFieldD8;
    u8 padDC[0x44];
    s32 mField120;
} UnkObj12CF20;

s32 func_0012CF20(UnkObj12CF20 *arg0)
{
    u8 *sub = (u8 *)arg0 + 0xD0;
    if ((*(s32 *)(sub + 0x50) == 0) || !(((UnkObj12CF20_sub **)data_006227BC)[*(s32 *)(sub + 4)]->mField18 <= *(f32 *)(sub + 8)))
    {
        return 0;
    }
    return 1;
}

/* Synthesized from m2c (0x0012F928) */
typedef struct UnkObj12F928
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj12F928;
typedef struct UnkObj12F928_temp_t0
{
    char pad00[0xD4];
    s32 mFieldD4; /* 0xD4 */
    char padD8[0x54];
    s32 mField12C; /* 0x12C */
} UnkObj12F928_temp_t0;

s32 func_0012F928(UnkObj12F928 *arg0, s64 arg1)
{
    UnkObj12F928_temp_t0 *obj = (UnkObj12F928_temp_t0 *)arg0->mField04;

    return (((s32 *)data_006227BC)[obj->mFieldD4] && (((s64 *)&data_006227C0)[obj->mFieldD4] & arg1))
        || (((s32 *)data_006227BC)[obj->mField12C] && (((s64 *)&data_006227C0)[obj->mField12C] & arg1));
}

void func_00130EA0(void *, s32);

/* Synthesized from m2c (0x0012CFB8) */
typedef struct UnkObj12CFB8
{
    char pad00[0x104];
    s32 mField104; /* 0x104 */
} UnkObj12CFB8;

void func_0012CFB8(UnkObj12CFB8 *arg0)
{
    f32 *p = (f32 *)((u8 *)arg0 + 0xD0);

    p[13] = 0.0f;
    ((void (*)(void *, f32))func_00130EA0)(p, 0.0f);
}

/* Synthesized from m2c (0x0012C3E0) */
typedef struct UnkObj12C3E0_record
{
    u16 id;
    char pad02[0x16];
} UnkObj12C3E0_record;

void func_0012C3E0(s32 arg0, s32 arg1)
{
    s32 i;

    for (i = 0; i < arg1; i++)
    {
        (*(s32 **)&data_006227BC)[((s16 *)&data_00624520)[((UnkObj12C3E0_record *)(arg0 + 0x10))[i].id]] = 0;
    }
}

/* Synthesized from m2c (0x0012F9C0) */
typedef struct UnkObj12F9C0
{
    char pad00[0xD4];
    s32 mFieldD4; /* 0xD4 */
    f32 mFieldD8; /* 0xD8 */
} UnkObj12F9C0;
typedef struct UnkObj12F9C0_temp_t3
{
    char pad00[0x18];
    f32 mField18; /* 0x18 */
} UnkObj12F9C0_temp_t3;

f32 func_0012F9C0(UnkObj12F9C0 *arg0)
{
    UnkObj12F9C0_temp_t3 *info = *(UnkObj12F9C0_temp_t3 **)((arg0->mFieldD4 * 4) + data_006227BC);

    if (info == NULL || fabsf(info->mField18) < 1.1920929e-07f)
    {
        return 0.0f;
    }
    return arg0->mFieldD8 / info->mField18;
}
