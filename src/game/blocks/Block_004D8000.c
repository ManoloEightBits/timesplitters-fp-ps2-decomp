#include "common/types.h"
#include "game/unk_0083138C.h"
#include "game/rsqrt.h"
#include "game/view.h"
#include "game/gun.h"
#include "game/player.h"

// Functions of 0x004D8000..0x004DBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004D7E40();      // 0x004D7E40
void func_004D7F70();      // 0x004D7F70
void func_004D8168(void);      // 0x004D8168
void func_004D81E0(s32);   // 0x004D81E0
void func_004D8530();      // 0x004D8530
void func_004D8628();      // 0x004D8628
s32 func_004DBC18(s32 arg0);      // 0x004DBC18
extern char data_006D1A30;
extern s32 creditsTextIndex;
extern s32 creditspagetime;

void func_004D8110()
{
    func_004D7F70();
}

void func_004D8768(s32 arg0)
{
    func_004D8168();
    func_004D81E0(arg0);
    func_004D8530();
    func_004D8628();
    func_004D7E40();
}

void *func_004D8B28(s32 arg0)
{
    return (arg0 * 0x4C) + &data_006D1A30;
}

void func_004DBCD8(s32 arg0)
{
    func_004DBC18(arg0);
}

// name: TS2 OPM53 SCUS-97176 symtab creditsPreload (fx/credits.c)
void creditsPreload()
{
}

// name: TS2 OPM53 SCUS-97176 symtab creditsEnd (fx/credits.c)
void creditsEnd()
{
}

// name: TS2 OPM53 SCUS-97176 symtab creditsTextReset (fx/credits.c)
void creditsTextReset()
{
    creditspagetime = 0;
    creditsTextIndex = 0;
}

/* Synthesized from m2c (0x004D9D30) */
typedef struct UnkObj4D9D30
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
} UnkObj4D9D30;

s32 func_004D9D30(UnkObj4D9D30 *arg0)
{
    return (u32) (arg0->mField94 - 0x89C) < 0xCU;
}

void func_00295648(s32, s32);
void func_00295688(s32, s32);

/* Synthesized from m2c (0x004D9448) */
typedef struct UnkObj4D9448
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj4D9448;

void func_004D9448(UnkObj4D9448 *arg0)
{
    func_00295688(arg0->mField80, 0x800100);
    func_00295648(arg0->mField80, 0x40400000);
}

extern char data_006E0224;

/* Synthesized from m2c (0x004DBA78) */
typedef struct UnkObj4DBA78
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x144];
    s32 mField150; /* 0x150 */
} UnkObj4DBA78;

void *func_004DBA78(UnkObj4DBA78 *arg0)
{
    s32 temp_t2;
    void *var_v0;

    temp_t2 = arg0->mField08;
    if (temp_t2 == 0x11)
    {
        var_v0 = arg0->mField150 + 0xE0;
    }
    else
    {
        var_v0 = (temp_t2 * 0xA4) + &data_006E0224;
    }
    return var_v0;
}

extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
extern u8 data_006D6AB0;
void dlFillRectangle(s32, s32, s32, s32, s32);
void func_001FB8C8(u8, s32);
void dlSetZB(s32);
void dlSetBlend(s32);
void dlSetClip(s32, s32, s32, s32);
void func_004DC158();

/* Synthesized from m2c (0x004DBED0) */

// name: TS2 OPM53 SCUS-97176 symtab creditsGfx (fx/credits.c)
void creditsGfx(void)
{
    dlSetClip(currentwindow->left, currentwindow->top, currentwindow->right, currentwindow->bottom);
    dlSetBlend(1);
    dlSetZB(0);
    func_004DC158();
    func_001FB8C8(data_006D6AB0, 1);
    dlSetBlend(1);
    dlFillRectangle(0, 0, data_0066EBAC, data_0066EBB0, 0xF);
}

extern s32 roomprops;

/* Synthesized from m2c (0x004DAD78) */
typedef struct UnkObj4DAD78_elem
{
    char pad00[0x8C];
    s32 mField8C; /* 0x8C */
} UnkObj4DAD78_elem;

s32 func_004DAD78(void)
{
    return ((UnkObj4DAD78_elem *)(u8 *)(*(s32 *)((currentplayer->mFieldDF8 * 4) + roomprops)))->mField8C == 0x16;
}

s32 func_004DB220(s32 arg0);

s32 func_004DB370(void *arg0)
{
    s32 ammoType = 0;
    s32 item = func_004DB220(((s16 *)arg0)[7] - 0x17);

    if (item != 0)
    {
        ammoType = data_00682F2C[data_006834A8[item].gunType].ammoType;
    }
    return ammoType != 0;
}


/* Synthesized from m2c (0x004DBB98) */
typedef struct UnkObj4DBB98_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4DBB98_elem;

s32 func_004DBB98(s32 arg0)
{
    {
        UnkObj4DBB98_elem *elem0 = (UnkObj4DBB98_elem *)(data_0083138C->mFieldA0 + (arg0 * 0x10));

        return (((s32) elem0->mField08 >> 3) ^ 1) & 1;
    }
}

/* Synthesized from m2c (0x004DBBD8) */
typedef struct UnkObj4DBBD8_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4DBBD8_elem;

s32 func_004DBBD8(s32 arg0)
{
    {
        UnkObj4DBBD8_elem *elem0 = (UnkObj4DBBD8_elem *)(data_0083138C->mField98 + (arg0 * 0x10));

        return (((s32) elem0->mField08 >> 3) ^ 1) & 1;
    }
}

void func_00276028(s32, void *, s32);
void sceVu0UnitMatrix(void *);

/* Synthesized from m2c (0x004D8838) */
typedef struct UnkObj4D8838
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
} UnkObj4D8838;
typedef struct UnkObj4D8838_temp_t3
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj4D8838_temp_t3;
typedef struct UnkObj4D8838_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4D8838_elem;

void func_004D8838(UnkObj4D8838 *arg0)
{
    char sp[0x40];
    void *temp_t3;

    sceVu0UnitMatrix(sp);
    temp_t3 = arg0->mField04;
    func_00276028(((UnkObj4D8838_temp_t3 *)temp_t3)->mField10, sp, ((UnkObj4D8838_elem *)(u8 *)(((UnkObj4D8838_temp_t3 *)temp_t3)->mField04))->mField04);
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
}

void func_004D8898();

/* Synthesized from m2c (0x004D89F8) */
void func_004D89F8(void)
{
    func_004D8898();
}

void *padPtrFromExtref(s16);

/* Synthesized from m2c (0x004DAC88) */
typedef struct UnkObj4DAC88
{
    char pad00[0x8];
    s16 mField08; /* 0x08 */
} UnkObj4DAC88;
typedef struct UnkObj4DAC88_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4DAC88_arg1;
typedef struct UnkObj4DAC88_temp_v0
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj4DAC88_temp_v0;

void func_004DAC88(UnkObj4DAC88 *arg0, UnkObj4DAC88_arg1 *arg1)
{
    void *temp_v0;

    temp_v0 = padPtrFromExtref(arg0->mField08);
    arg1->mField00 = (f32) ((UnkObj4DAC88_temp_v0 *)temp_v0)->mField0C;
    arg1->mField04 = (f32) ((UnkObj4DAC88_temp_v0 *)temp_v0)->mField10;
    arg1->mField08 = (f32) ((UnkObj4DAC88_temp_v0 *)temp_v0)->mField14;
}

s16 func_004DB470(s32 arg0);

/* Synthesized from m2c (0x004DB568) */
typedef struct UnkObj4DB568
{
    char pad00[0x24];
    u16 mField24; /* 0x24 */
} UnkObj4DB568;

s32 func_004DB568(UnkObj4DB568 *arg0)
{
    return ~func_004DB470(arg0->mField24) != 0;
}

extern char data_006B6F48;

/* Synthesized from m2c (0x004DA460) */
typedef struct UnkObj4DA460_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj4DA460_elem;

s32 func_004DA460(s32 arg0, s32 arg1)
{
    {
        UnkObj4DA460_elem *elem0 = (UnkObj4DA460_elem *)((arg1 * 0xC4) + (arg0 * 0x1C) + &data_006B6F48);

        return elem0->mField10;
    }
}

/* Synthesized from m2c (0x004DA4A0) */
typedef struct UnkObj4DA4A0_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj4DA4A0_elem;

s32 func_004DA4A0(s32 arg0, s32 arg1)
{
    {
        UnkObj4DA4A0_elem *elem0 = (UnkObj4DA4A0_elem *)((arg1 * 0xC4) + (arg0 * 0x1C) + &data_006B6F48);

        return elem0->mField10;
    }
}

extern char data_00684510;

/* Synthesized from m2c (0x004DB318) */
typedef struct UnkObj4DB318
{
    char pad00[0xE];
    s16 mField0E; /* 0x0E */
} UnkObj4DB318;
typedef struct UnkObj4DB318_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4DB318_elem;

u32 func_004DB318(UnkObj4DB318 *arg0)
{
    s32 temp_v0;
    s32 var_t3;

    temp_v0 = func_004DB220(arg0->mField0E - 0x11);
    var_t3 = -1;
    if (temp_v0 != 0)
    {
        var_t3 = ((UnkObj4DB318_elem *)(u8 *)(((temp_v0 * 0x54) + &data_00684510)))->mField04;
    }
    return (u32) ~var_t3 >> 0x1F;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;
extern f32 creditstime;
void creditsTextTick();

/* Synthesized from m2c (0x004DBE68) */
// name: TS2 OPM53 SCUS-97176 symtab creditsTick (fx/credits.c)
void creditsTick(void)
{
    creditstime += data_00669388 * (1.0f / (f32) data_0066EBA8);
    creditsTextTick();
}

extern void * data_006D12B4;
extern s32 lvlevelnum;
extern s32 data_006C3E68;
void func_004DA158();

/* Synthesized from m2c (0x004DA2B8) */
typedef struct UnkObj4DA2B8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj4DA2B8;
typedef struct UnkObj4DA2B8_data_006D12B4
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
} UnkObj4DA2B8_data_006D12B4;
typedef struct UnkObj4DA2B8_temp_a0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x38];
    s32 mField40; /* 0x40 */
} UnkObj4DA2B8_temp_a0;
typedef struct UnkObj4DA2B8_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj4DA2B8_elem;

void func_004DA2B8(UnkObj4DA2B8 *arg0)
{
    s32 *temp_t1;
    s32 temp_v0;
    s32 var_s1;
    void *temp_a0;

    if ((data_006D12B4 != ((void *)0)) && (lvlevelnum == 0x66))
    {
        var_s1 = -1;
        temp_v0 = func_004DA4A0(data_006C3E68, ((UnkObj4DA2B8_data_006D12B4 *)data_006D12B4)->mField88);
        temp_a0 = arg0->mField04;
        temp_t1 = ((UnkObj4DA2B8_temp_a0 *)temp_a0)->mField04;
        if (temp_v0 != 0x18)
        {
            if (temp_v0 == 0x19)
            {
                var_s1 = 0xA;
            }
        }
        else
        {
            var_s1 = 0xB;
        }
        {
            UnkObj4DA2B8_elem *elem0 = (UnkObj4DA2B8_elem *)(((u8 *)temp_t1 - (*temp_t1 * 0xB0)) + (var_s1 * 0xB0));

            ((UnkObj4DA2B8_temp_a0 *)temp_a0)->mField40 = (s32) (((UnkObj4DA2B8_temp_a0 *)temp_a0)->mField40 | elem0->mField50);
        }
        return;
    }
    func_004DA158();
}

/* Synthesized from m2c (0x004DBAC0) */
void func_004DBAC0(s32 *arg0, u8 *arg1)
{
    s32 var_t1;
    u16 *var_a0;
    u16 *var_t2;

    *arg0 = (s32) *arg1;
    var_t1 = 0;
    if (*arg1 != 0)
    {
        var_a0 = (u8 *)arg0 + 4;
        var_t2 = arg1 + 2;
        do
        {
            var_t1 += 1;
            *var_a0 = *var_t2;
            var_t2 = (u16 *)((u8 *)var_t2 + 4);
            var_a0 = (u16 *)((u8 *)var_a0 + 8);
        } while (var_t1 < (s32) *arg1);
    }
}

/* Synthesized from m2c (0x004D8138) */
void func_004D8138(void)
{
    func_004D7F70();
    func_004D7E40();
}

/* Synthesized from m2c (0x004D87B8) */
void func_004D87B8(void)
{
    func_004D7F70();
    func_004D8768(0);
}

/* Synthesized from m2c (0x004DBE10) */
// name: TS2 OPM53 SCUS-97176 symtab creditsReset (fx/credits.c)
void creditsReset(void)
{
    creditsTextReset();
    creditstime = 0;
}

void func_001AD710();

/* Synthesized from m2c (0x004D8A20) */
typedef struct UnkObj4D8A20
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
} UnkObj4D8A20;
typedef struct UnkObj4D8A20_elem
{
    char pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
} UnkObj4D8A20_elem;

void func_004D8A20(UnkObj4D8A20 *arg0)
{
    if (!(((UnkObj4D8A20_elem *)(u8 *)(arg0->mField08))->mField1CC <= 0.0f) && !(arg0->mField10 & 1))
    {
        func_001AD710(arg0);
    }
    return;
}

void func_00375BF8(s32, f32);

/* Synthesized from m2c (0x004DB0C0) */
typedef struct UnkObj4DB0C0_elem
{
    char pad00[0xB4];
    s32 mFieldB4; /* 0xB4 */
    char padB8[0x80];
    s32 mField138; /* 0x138 */
} UnkObj4DB0C0_elem;

void func_004DB0C0(s32 arg0)
{

    func_00375BF8(((UnkObj4DB0C0_elem *)(u8 *)(((arg0 * 0x8C) + (u8 *)data_0083138C)))->mField138, 0.0f);
    ((UnkObj4DB0C0_elem *)(u8 *)(((arg0 * 0x8C) + (u8 *)data_0083138C)))->mFieldB4 = 3;
}

void func_00375F68(s32, f32);

/* Synthesized from m2c (0x004DB128) */
typedef struct UnkObj4DB128_elem
{
    char pad00[0xB4];
    s32 mFieldB4; /* 0xB4 */
    char padB8[0x80];
    s32 mField138; /* 0x138 */
} UnkObj4DB128_elem;

void func_004DB128(s32 arg0)
{

    func_00375F68(((UnkObj4DB128_elem *)(u8 *)(((arg0 * 0x8C) + (u8 *)data_0083138C)))->mField138, 0.0f);
    ((UnkObj4DB128_elem *)(u8 *)(((arg0 * 0x8C) + (u8 *)data_0083138C)))->mFieldB4 = 8;
}

extern s32 mmtempbuffer;
void *func_00499610(u16);
void *MM_FileGetChunk(s32, s32);

/* Synthesized from m2c (0x004DAEB8) */
typedef struct UnkObj4DAEB8_elem
{
    char pad00[0xA];
    u16 mField0A; /* 0x0A */
} UnkObj4DAEB8_elem;

void func_004DAEB8(s32 arg0)
{
    s32 (*temp_t3)(s32);

    temp_t3 = (*(s32 (**)(s32))((u8 *)(func_00499610(((UnkObj4DAEB8_elem *)(u8 *)(MM_FileGetChunk(mmtempbuffer, 0xC77668)))->mField0A)) + 0x4C));
    if (temp_t3 != ((void *)0))
    {
        temp_t3(arg0);
    }
}

void func_001B2DF0();
void func_0018C060(void *, s32, void *);
void func_0018C3A8(void *, void *);

/* Synthesized from m2c (0x004D9210) */
typedef struct UnkObj4D9210
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x70];
    s32 mField9C; /* 0x9C */
    char padA0[0x12C];
    f32 mField1CC; /* 0x1CC */
    char pad1D0[0x8];
    f32 mField1D8; /* 0x1D8 */
} UnkObj4D9210;

void func_004D9210(UnkObj4D9210 *arg0)
{
    func_004D8898();
    arg0->mField28 = (s32) (arg0->mField28 | 0x14);
    arg0->mField9C = (s32) (arg0->mField9C | 0x2028);
    arg0->mField1D8 = (f32) 2.5f;
    arg0->mField1CC = (f32) 2.5f;
    func_0018C3A8(arg0, func_001B2DF0);
    func_0018C060(arg0, 2, func_004D8838);
}

void func_004D9D58(void *);

/* Synthesized from m2c (0x004D9E80) */
typedef struct UnkObj4D9E80
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8C];
    u16 mField94; /* 0x94 */
} UnkObj4D9E80;
typedef struct UnkObj4D9E80_temp_t2
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj4D9E80_temp_t2;

void func_004D9E80(UnkObj4D9E80 *arg0)
{
    void *temp_t2;

    if ((lvlevelnum == 0x64) && (func_004D9D30(arg0) != 0))
    {
        func_004D9D58(arg0);
    }
    if ((u32) (arg0->mField94 - 0x8A2) < 6U)
    {
        temp_t2 = arg0->mField04;
        ((UnkObj4D9E80_temp_t2 *)temp_t2)->mField40 = (s32) (((UnkObj4D9E80_temp_t2 *)temp_t2)->mField40 | 1);
    }
}

void *lvGetLevelSetup(s32);
s32 func_004DBD00(void *);

/* Synthesized from m2c (0x004DBC18) */
typedef struct UnkObj4DBC18_temp_t3
{
    char pad00[0xC];
    s16 mField0C; /* 0x0C */
} UnkObj4DBC18_temp_t3;
typedef struct UnkObj4DBC18_temp_v0
{
    char pad00[0x12C];
    s32 mField12C; /* 0x12C */
    s32 mField130; /* 0x130 */
} UnkObj4DBC18_temp_v0;

s32 func_004DBC18(s32 arg0)
{
    s32 var_s0;
    s32 var_s2;
    s32 var_s4;
    void *temp_a0;
    void *temp_t3;
    void *temp_v0;

    var_s2 = 0;
    var_s4 = 0;
    temp_v0 = lvGetLevelSetup(lvlevelnum);
    if ((((UnkObj4DBC18_temp_v0 *)temp_v0)->mField12C) > 0)
    {
        var_s0 = 0;
loop_2:
        temp_t3 = ((UnkObj4DBC18_temp_v0 *)temp_v0)->mField130 + var_s0;
        temp_a0 = temp_t3;
        var_s0 += 0xB4;
        if (((UnkObj4DBC18_temp_t3 *)temp_t3)->mField0C == arg0)
        {
            if (func_004DBD00(temp_a0) == 0)
            {
                goto block_8;
            }
            var_s4 = 1;
        }
        else
        {
block_8:
            var_s2 += 1;
            if (var_s2 >= (((UnkObj4DBC18_temp_v0 *)temp_v0)->mField12C))
            {

            }
            else
            {
                goto loop_2;
            }
        }
    }
    return var_s4;
}

/* Synthesized from m2c (0x004D8AD8) */
s32 *func_004D8AD8(s32 arg0)
{
    s32 *var_t2;
    s32 *var_v0;

    var_t2 = &data_006D1A30;
    var_v0 = NULL;
    do
    {
        if (arg0 == *var_t2)
        {
            var_v0 = var_t2;
            break;
        }
        var_t2 += 19;
    } while (!((s32) var_t2 >= (s32) (&data_006D1A30 + 0x2F8)));
    return var_v0;
}

extern s32 data_006D19B8;

/* Synthesized from m2c (0x004D87E8) */
s32 *func_004D87E8(s32 arg0)
{
    s32 *var_t2;
    s32 *var_v0;

    var_t2 = &data_006D19B8;
    var_v0 = NULL;
    do
    {
        if (arg0 == *var_t2)
        {
            var_v0 = var_t2;
            break;
        }
        var_t2 = (s32 *)((u8 *)var_t2 + 0x18);
    } while (!((s32) var_t2 >= (s32) ((u8 *)&data_006D19B8 + 0x78)));
    return var_v0;
}

extern s32 data_006D1D28;

/* Synthesized from m2c (0x004DA0B8) */
s32 *func_004DA0B8(s32 arg0)
{
    s32 *var_t2;
    s32 *var_v0;

    var_t2 = &data_006D1D28;
    var_v0 = NULL;
    do
    {
        if (arg0 == *var_t2)
        {
            var_v0 = var_t2;
            break;
        }
        var_t2 = (s32 *)((u8 *)var_t2 + 0x68);
    } while (!((s32) var_t2 >= (s32) ((u8 *)&data_006D1D28 + 0x1A0)));
    return var_v0;
}

extern s32 data_0068766C;
s32 func_00111928(void *, f32);
s32 func_00111A00(void *);
void func_00111B00(void *);
void *func_00199580();

/* Synthesized from m2c (0x004D9098) */
typedef struct UnkObj4D9098_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4D9098_temp_v0;
typedef struct UnkObj4D9098_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x14];
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x3];
    f32 mField2C; /* 0x2C */
} UnkObj4D9098_sp0;

void func_004D9098(void)
{
    UnkObj4D9098_sp0 sp0;
    s32 var_s1;
    void *temp_v0;

    temp_v0 = func_00199580();
    if (func_00111928(temp_v0, 3e+01f) != 0)
    {
        var_s1 = 0xDC2;
        switch (data_0068766C)                         /* irregular */
        {
        case 2:
            var_s1 = 0xDBF;
            break;
        case 5:
            var_s1 = 0xDC1;
            break;
        case 4:
            var_s1 = 0xDC0;
            break;
        }
        func_00111B00(&sp0);
        sp0.mField00 = var_s1;
        sp0.mField2C = 3e+01f;
        sp0.mField28 = 1;
        sp0.mField18 = 1.1f;
        sp0.mField1C = ((UnkObj4D9098_temp_v0 *)temp_v0)->mField00;
        sp0.mField20 = ((UnkObj4D9098_temp_v0 *)temp_v0)->mField04;
        sp0.mField24 = ((UnkObj4D9098_temp_v0 *)temp_v0)->mField08;
        func_00111A00(&sp0);
    }
}

/* Synthesized from m2c (0x004DA4E0) */
typedef struct UnkObj4DA4E0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4DA4E0_elem;

s32 func_004DA4E0(s32 arg0, s32 arg1)
{
    return (!((((UnkObj4DA4E0_elem *)(u8 *)(((arg1 * 0x1C) + (arg0 * 0xC4) + &data_006B6F48)))->mField0C ^ 0x889) == 0)) ? 5 : 3;
}

extern s32 updateframesi;

/* Synthesized from m2c (0x004D8168) */
typedef struct UnkObj4D8168_temp_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj4D8168_temp_t2;

void func_004D8168(void)
{
    s32 temp_t1;
    s32 var_a7;
    void *temp_t2;

    for (var_a7 = 0; var_a7 < data_0083138C->mField9C; var_a7++)
    {
        temp_t1 = var_a7 * 0x10;
        temp_t2 = data_0083138C->mFieldA0 + temp_t1;
        if (((UnkObj4D8168_temp_t2 *)temp_t2)->mField08 & 2)
        {
            ((UnkObj4D8168_temp_t2 *)temp_t2)->mField04 = (s32) (((UnkObj4D8168_temp_t2 *)temp_t2)->mField04 + updateframesi);
        }
    }
}

void sceVu0CopyMatrix(s32, s32);
void matrixTrans(s32, f32, f32, f32);

/* Synthesized from m2c (0x004D8C88) */
typedef struct UnkObj4D8C88
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj4D8C88;
typedef struct UnkObj4D8C88_arg1
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    char pad20[0x4];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj4D8C88_arg1;
typedef struct UnkObj4D8C88_arg2
{
    char pad00[0x24];
    f32 mField24; /* 0x24 */
    char pad28[0x4];
    f32 mField2C; /* 0x2C */
} UnkObj4D8C88_arg2;
typedef struct UnkObj4D8C88_temp_t2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj4D8C88_temp_t2;
typedef struct UnkObj4D8C88_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj4D8C88_elem;

void func_004D8C88(UnkObj4D8C88 *arg0, UnkObj4D8C88_arg1 *arg1, UnkObj4D8C88_arg2 *arg2, s32 arg3)
{
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s1_2;
    void *temp_t2;

    temp_t2 = arg0->mField04;
    func_00276028(((UnkObj4D8C88_temp_t2 *)temp_t2)->mField10, arg3, ((UnkObj4D8C88_elem *)(u8 *)(((UnkObj4D8C88_temp_t2 *)temp_t2)->mField04))->mField04);
    sceVu0UnitMatrix(((UnkObj4D8C88_elem *)(u8 *)(arg0->mField04))->mField10);
    matrixTrans(((UnkObj4D8C88_elem *)(u8 *)(arg0->mField04))->mField10 + (arg1->mField10 << 6), arg2->mField2C * arg2->mField24, 0.0f, 0.0f);
    matrixTrans(((UnkObj4D8C88_elem *)(u8 *)(arg0->mField04))->mField10 + (arg1->mField18 << 6), -arg2->mField2C * arg2->mField24, 0.0f, 0.0f);
    matrixTrans(((UnkObj4D8C88_elem *)(u8 *)(arg0->mField04))->mField10 + (arg1->mField14 << 6), 2.0f * arg2->mField2C * arg2->mField24, 0.0f, 0.0f);
    matrixTrans(((UnkObj4D8C88_elem *)(u8 *)(arg0->mField04))->mField10 + (arg1->mField1C << 6), 2.0f * -arg2->mField2C * arg2->mField24, 0.0f, 0.0f);
    if (arg1->mField44 & 1)
    {
        temp_s1 = ((UnkObj4D8C88_elem *)(u8 *)(arg0->mField04))->mField10;
        temp_s0 = temp_s1 + (arg1->mField14 << 6);
        temp_s1_2 = temp_s1 + (arg1->mField1C << 6);
        sceVu0CopyMatrix(temp_s1 + (arg1->mField28 << 6), temp_s0);
        sceVu0CopyMatrix(((UnkObj4D8C88_elem *)(u8 *)(arg0->mField04))->mField10 + (arg1->mField2C << 6), temp_s0);
        sceVu0CopyMatrix(((UnkObj4D8C88_elem *)(u8 *)(arg0->mField04))->mField10 + (arg1->mField30 << 6), temp_s0);
        sceVu0CopyMatrix(((UnkObj4D8C88_elem *)(u8 *)(arg0->mField04))->mField10 + (arg1->mField24 << 6), temp_s0);
        sceVu0CopyMatrix(((UnkObj4D8C88_elem *)(u8 *)(arg0->mField04))->mField10 + (arg1->mField38 << 6), temp_s1_2);
        sceVu0CopyMatrix(((UnkObj4D8C88_elem *)(u8 *)(arg0->mField04))->mField10 + (arg1->mField3C << 6), temp_s1_2);
        sceVu0CopyMatrix(((UnkObj4D8C88_elem *)(u8 *)(arg0->mField04))->mField10 + (arg1->mField40 << 6), temp_s1_2);
        sceVu0CopyMatrix(((UnkObj4D8C88_elem *)(u8 *)(arg0->mField04))->mField10 + (arg1->mField34 << 6), temp_s1_2);
    }
}

void *func_00479970(s32);
s32 func_004A9DE0(s8);

/* Synthesized from m2c (0x004DBB18) */
typedef struct UnkObj4DBB18
{
    char pad00[0x20];
    s8 mField20; /* 0x20 */
    char pad21[0x3];
    u16 mField24; /* 0x24 */
} UnkObj4DBB18;

s32 func_004DBB18(UnkObj4DBB18 *arg0)
{
    s32 (*temp_t3)(void *, s32);
    s32 var_v0;

    temp_t3 = (*(s32 (**)(void *, s32))((u8 *)(func_00479970(arg0->mField24 + 0x38)) + 0x14));
    var_v0 = 1;
    if (((temp_t3 != ((void *)0)) && (temp_t3(arg0, 0) == 0)) || ((func_004A9DE0(arg0->mField20) == 0)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004DA108) */
typedef struct UnkObj4DA108_var_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4DA108_var_t2;

s32 func_004DA108(void *arg0, s32 arg1)
{
    u32 var_a0;
    s32 temp_t1;
    s32 var_v0;

    var_v0 = 0;
    var_a0 = arg0 + 4;
    void *var_t2 = arg0;
    temp_t1 = var_t2 + 0x60;
    do
    {
        if (arg1 == (((UnkObj4DA108_var_t2 *)var_t2))->mField04)
        {
            var_v0 = var_a0;
            break;
        }
        var_a0 += 0xC;
        var_t2 += 0xC;
    } while ((s32) var_t2 < temp_t1);
    return var_v0;
}

s32 func_00142138(void);

/* Synthesized from m2c (0x004DB3E8) */
typedef struct UnkObj4DB3E8_elem
{
    char pad00[0x18];
    s16 mField18; /* 0x18 */
    char pad1A[0x2B6];
    s16 mField2D0; /* 0x2D0 */
} UnkObj4DB3E8_elem;

s16 func_004DB3E8(s32 arg0, s32 arg1)
{
    s16 var_v0;

    if (arg1 == 5)
    {
        var_v0 = ((UnkObj4DB3E8_elem *)(u8 *)(((arg0 * 4) + MM_FileGetChunk(mmtempbuffer, 0xC77668))))->mField18;
    }
    else
    {
        var_v0 = ((UnkObj4DB3E8_elem *)(u8 *)(((arg0 * 8) + (arg1 * 0xA4) + func_00142138())))->mField2D0;
    }
    return var_v0;
}

void *func_001A8DC8(s32);
s32 func_004D9A50(s32, void *);

/* Synthesized from m2c (0x004D9C30) */
typedef struct UnkObj4D9C30
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x74];
    void *mField7C; /* 0x7C */
} UnkObj4D9C30;
typedef struct UnkObj4D9C30_data_006D12B4
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
} UnkObj4D9C30_data_006D12B4;
typedef struct UnkObj4D9C30_temp_t2
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4D9C30_temp_t2;
typedef struct UnkObj4D9C30_temp_t2_3
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj4D9C30_temp_t2_3;
typedef struct UnkObj4D9C30_temp_v0
{
    char pad00[0x4C];
    s32 mField4C; /* 0x4C */
} UnkObj4D9C30_temp_v0;
typedef struct UnkObj4D9C30_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj4D9C30_elem;

void func_004D9C30(UnkObj4D9C30 *arg0)
{
    s32 *temp_s3;
    s32 *var_v0;
    s32 temp_t2_2;
    s32 temp_t3;
    s32 var_s0;
    s32 var_s2;
    s32 var_t1;
    void *temp_t2;
    void *temp_t2_3;
    void *temp_v0;

    var_s0 = 0;
    var_s2 = -1;
    temp_t2 = arg0->mField7C;
    temp_s3 = (*(s32 **)((u8 *)(arg0->mField04) + 4));
    if (temp_t2 != ((void *)0))
    {
        var_s2 = ((UnkObj4D9C30_temp_t2 *)temp_t2)->mField0C;
    }
    else if ((data_006D12B4 != ((void *)0)) && (lvlevelnum == 0x66))
    {
        var_s2 = func_004DA460(data_006C3E68, ((UnkObj4D9C30_data_006D12B4 *)data_006D12B4)->mField88);
    }
    temp_v0 = func_001A8DC8(var_s2);
    temp_t2_2 = ((UnkObj4D9C30_temp_v0 *)temp_v0)->mField4C;
    if (temp_t2_2 > 0)
    {
        var_v0 = temp_v0 + 0x50;
        var_t1 = temp_t2_2;
        do
        {
            var_t1 -= 1;
            temp_t3 = *var_v0 * 0xB0;
            var_v0 += 3;
            var_s0 |= ((UnkObj4D9C30_elem *)(u8 *)((((u8 *)temp_s3 - (*temp_s3 * 0xB0)) + temp_t3)))->mField50;
        } while (var_t1 != 0);
    }
    var_s0 |= func_004D9A50(var_s2, arg0);
    ((UnkObj4D9C30_temp_t2_3 *)arg0->mField04)->mField40 |= var_s0;
    return;
}

extern s32 levelprops;
void func_00192968(void *);

/* Synthesized from m2c (0x004D8EF8) */
typedef struct UnkObj4D8EF8
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
    char pad80[0x14];
    u16 mField94; /* 0x94 */
} UnkObj4D8EF8;
typedef struct UnkObj4D8EF8_temp_s2
{
    char pad00[0x88];
    u32 mField88; /* 0x88 */
} UnkObj4D8EF8_temp_s2;
typedef struct UnkObj4D8EF8_temp_s3
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
} UnkObj4D8EF8_temp_s3;
typedef struct UnkObj4D8EF8_temp_t3
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4D8EF8_temp_t3;
typedef struct UnkObj4D8EF8_var_s1
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj4D8EF8_var_s1;
typedef struct UnkObj4D8EF8_sp0
{
    char pad00[0x40];
} UnkObj4D8EF8_sp0;

void func_004D8EF8(UnkObj4D8EF8 *arg0)
{
    UnkObj4D8EF8_sp0 sp0;
    u32 temp_t0;
    void *temp_s0;
    void *temp_s2;
    void *temp_s3;
    void *temp_t3;
    void *var_s1;

    temp_s2 = arg0->mField7C;
    temp_s3 = func_004D8AD8(arg0->mField94);
    sceVu0UnitMatrix(&sp0);
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
    func_004D8C88(arg0, temp_s3, temp_s2, &sp0);
    temp_t0 = ((UnkObj4D8EF8_temp_s2 *)temp_s2)->mField88;
    if (temp_t0 != 0)
    {
        temp_t3 = levelprops + ((temp_t0 >> 0x16) * 0x300);
        if (((UnkObj4D8EF8_temp_t3 *)temp_t3)->mField2C != temp_t0)
        {
            ((UnkObj4D8EF8_temp_s2 *)temp_s2)->mField88 = 0U;
            var_s1 = ((void *)0);
        }
        else
        {
            var_s1 = temp_t3;
        }
        if (var_s1 != ((void *)0))
        {
            temp_s0 = func_004D8B28(((UnkObj4D8EF8_temp_s3 *)temp_s3)->mField48);
            func_00192968(var_s1);
            ((UnkObj4D8EF8_var_s1 *)var_s1)->mField28 = (s32) (((UnkObj4D8EF8_var_s1 *)var_s1)->mField28 | 0x200000);
            func_004D8C88(var_s1, temp_s0, temp_s2, &sp0);
        }
    }
    return;
}

void func_004D7500(void *, void *);

/* Synthesized from m2c (0x004D8FF0) */
typedef struct UnkObj4D8FF0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0xC];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj4D8FF0;
typedef struct UnkObj4D8FF0_temp_a6
{
    char pad00[0x88];
    u32 mField88; /* 0x88 */
} UnkObj4D8FF0_temp_a6;
typedef struct UnkObj4D8FF0_temp_t1
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4D8FF0_temp_t1;
typedef struct UnkObj4D8FF0_var_s0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0xC];
    s32 mField28; /* 0x28 */
} UnkObj4D8FF0_var_s0;

void func_004D8FF0(UnkObj4D8FF0 *arg0)
{
    u32 temp_a7;
    u32 temp_t0;
    void *temp_a6;
    void *temp_t1;
    void *var_s0;

    temp_a6 = arg0->mField7C;
    arg0->mField18 = (s32) (arg0->mField18 | 2);
    arg0->mField28 = (s32) (arg0->mField28 | 8);
    temp_t0 = ((UnkObj4D8FF0_temp_a6 *)temp_a6)->mField88;
    temp_a7 = temp_t0 >> 0x16;
    if (temp_t0 != 0)
    {
        temp_t1 = levelprops + (temp_a7 * 0x300);
        if (((UnkObj4D8FF0_temp_t1 *)temp_t1)->mField2C != temp_t0)
        {
            ((UnkObj4D8FF0_temp_a6 *)temp_a6)->mField88 = 0U;
            var_s0 = ((void *)0);
        }
        else
        {
            var_s0 = temp_t1;
        }
        if (var_s0 != ((void *)0))
        {
            func_004D7500(arg0, var_s0);
            ((UnkObj4D8FF0_var_s0 *)var_s0)->mField18 = (s32) (((UnkObj4D8FF0_var_s0 *)var_s0)->mField18 | 2);
            ((UnkObj4D8FF0_var_s0 *)var_s0)->mField28 = (s32) (((UnkObj4D8FF0_var_s0 *)var_s0)->mField28 | 8);
        }
    }
    return;
}

/* Synthesized from m2c (0x004D9188) */
typedef struct UnkObj4D9188
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8C];
    u16 mField94; /* 0x94 */
} UnkObj4D9188;

void func_004D9188(UnkObj4D9188 *arg0)
{
    switch (arg0->mField94)
    {
    case 0x8de:
    case 0x8df:
        break;
    case 0x8E0:
    case 0x8E1:
        ((struct { char pad00[0x40]; s32 flags; } *)arg0->mField04)->flags |= 2;
        break;
    case 0x8E6:
    case 0x8E7:
        ((struct { char pad00[0x40]; s32 flags; } *)arg0->mField04)->flags |= 8;
        break;
    case 0x8EC:
    case 0x8ED:
        ((struct { char pad00[0x40]; s32 flags; } *)arg0->mField04)->flags |= 1;
        break;
    case 0x8F2:
    case 0x8F3:
        ((struct { char pad00[0x40]; s32 flags; } *)arg0->mField04)->flags |= 4;
        break;
    case 0x8f4:
    case 0x8f5:
        break;
    }
}

extern s32 levelpads;

/* Synthesized from m2c (0x004DA6B0) */
typedef struct UnkObj4DA6B0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4DA6B0;
typedef struct UnkObj4DA6B0_arg1
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj4DA6B0_arg1;
typedef struct UnkObj4DA6B0_arg2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj4DA6B0_arg2;


f32 func_004DA6B0(UnkObj4DA6B0 *arg0, UnkObj4DA6B0_arg1 *arg1, UnkObj4DA6B0_arg2 *arg2)
{
    typedef struct { s32 id; s32 unk4[2]; f32 pos[3]; } Node;
    f32 dir[4];
    f32 from[4];
    f32 to[4];
    Node *a = (Node *)(levelpads + (arg2->mField04 << 5));
    Node *b = (Node *)(levelpads + (arg2->mField08 << 5));

    from[0] = arg1->mField0C;
    from[1] = arg1->mField10;
    from[2] = arg1->mField14;
    to[0] = *(arg1->mField00 == a->id ? &b->pos[0] : &a->pos[0]);
    to[1] = *(arg1->mField00 == a->id ? &b->pos[1] : &a->pos[1]);
    to[2] = *(arg1->mField00 == a->id ? &b->pos[2] : &a->pos[2]);
    dir[0] = from[0] - to[0];
    dir[1] = from[1] - to[1];
    dir[2] = from[2] - to[2];
    {
        f32 length = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];
        if (length > 1e-07f)
        {
            f32 scale = rsqrtf(1.0f, length);

            dir[0] *= scale;
            dir[1] *= scale;
            dir[2] *= scale;
        }
    }
    return arg0->mField00 * dir[0] + arg0->mField04 * dir[1] + arg0->mField08 * dir[2];
}

typedef struct UnkObj4DB020_world
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
    s32 mField8C; /* 0x8C */
} UnkObj4DB020_world;
typedef struct UnkObj4DB020_row
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    u8 mField0C; /* 0x0C */
    char pad0D[0x3];
    void (*mField10)(); /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0xC];
} UnkObj4DB020_row;
s32 func_004D0BA0();

/* Synthesized from m2c (0x004DB020) */

s32 func_004DB020(s32 arg0)
{
    s32 i;
    s32 open = 0;

    for (i = 0; i < ((UnkObj4DB020_world *)data_0083138C)->mField88; i++)
    {
        UnkObj4DB020_row *item = (UnkObj4DB020_row *)(i * 0x24 + ((UnkObj4DB020_world *)data_0083138C)->mField8C);

        if (item->mField14 == arg0 && item->mField04 == 2 && item->mField10 == func_004D0BA0)
        {
            if (item->mField0C & 4)
            {
                return 1;
            }
            open++;
        }
    }
    return open == 0;
}

extern s32 data_006A7C78;

/* Synthesized from m2c (0x004D8A78) */
typedef struct UnkObj4D8A78
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
} UnkObj4D8A78;
typedef struct UnkObj4D8A78_var_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x38];
    f32 mField3C; /* 0x3C */
} UnkObj4D8A78_var_t2;
typedef struct UnkObj4D8A78_elem
{
    char pad00[0xB0];
    s32 mFieldB0; /* 0xB0 */
} UnkObj4D8A78_elem;

void func_004D8A78(UnkObj4D8A78 *arg0)
{
    void *tmp1 = &data_006A7C78;
    s32 var_t1;
    void *var_t2;

    var_t1 = 0;
    if (((UnkObj4D8A78_elem *)(u8 *)(tmp1))->mFieldB0 > 0)
    {
        var_t2 = (*(void **)((u8 *)tmp1 + 0xAC));
        while (!(var_t1 >= ((UnkObj4D8A78_elem *)(u8 *)(tmp1))->mFieldB0))
        {
            if (((UnkObj4D8A78_var_t2 *)var_t2)->mField00 == arg0->mField00)
            {
                arg0->mField20 = (f32) ((UnkObj4D8A78_var_t2 *)var_t2)->mField3C;
                break;
            }
            var_t1 += 1;
            var_t2 += 0x4C;
        }
    }
}

extern char data_006DF0D8;
extern u8 data_00628E9D;
extern s32 data_006B4D74;
s32 func_0042F1D0(s32, s32);

/* Synthesized from m2c (0x004DB470) */
typedef struct UnkObj4DB470_temp_v0
{
    char pad00[0x14];
    s16 mField14; /* 0x14 */
} UnkObj4DB470_temp_v0;
typedef struct UnkObj4DB470_elem
{
    char pad00[0x4];
    s16 mField04; /* 0x04 */
    char pad06[0x6A2];
    s32 mField6A8; /* 0x6A8 */
    char pad6AC[0xAA4];
    s16 mField1150; /* 0x1150 */
} UnkObj4DB470_elem;

s16 func_004DB470(s32 arg0)
{
    s16 temp_v0_2;
    s16 var_a0;
    s16 var_a1;
    s16 var_v0;
    s32 var_a1_2;
    void *temp_v0;

    temp_v0 = MM_FileGetChunk(mmtempbuffer, 0xC77668);
    if (data_006B4D74 != 0)
    {
        s32 var_a0 = (data_00628E9D == 0xA) ? ((UnkObj4DB470_temp_v0 *)temp_v0)->mField14 : ((UnkObj4DB470_elem *)(u8 *)(func_00142138()))->mField6A8;
        var_a1 = -1;
        if (var_a0 != 0)
        {
            var_a1_2 = var_a0 - 0xC;
            if (var_a0 < 0xC)
            {
                var_v0 = ((UnkObj4DB470_elem *)(u8 *)(((arg0 * 8) + func_0042F1D0((s32) var_a0, var_a1_2))))->mField04;
            }
            else
            {
                goto block_8;
            }
            goto block_6;
        }
    }
    else
    {
        temp_v0_2 = ((UnkObj4DB470_temp_v0 *)temp_v0)->mField14;
        var_a1 = -1;
        if (temp_v0_2 != 0)
        {
            if (temp_v0_2 >= 0xC)
            {
                var_a1_2 = temp_v0_2 - 0xC;
block_8:
                var_v0 = func_004DB3E8(arg0, var_a1_2);
            }
            else
            {
                var_v0 = ((UnkObj4DB470_elem *)(u8 *)(((temp_v0_2 * 0xA4) + (arg0 * 8) + &data_006DF0D8)))->mField1150;
            }
block_6:
            var_a1 = var_v0;
        }
    }
    return var_a1;
}

void func_001E2720(s32, s32, s32, void *, s32, s32, s32, f32);

/* Synthesized from m2c (0x004DADC0) */
typedef struct UnkObj4DADC0
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj4DADC0;
typedef struct UnkObj4DADC0_temp_t3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x138];
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
} UnkObj4DADC0_temp_t3;
typedef struct UnkObj4DADC0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x1C0];
    f32 mField1CC; /* 0x1CC */
} UnkObj4DADC0_elem;
typedef struct UnkObj4DADC0_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj4DADC0_sp0;
typedef struct UnkObj4DADC0_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj4DADC0_sp10;

void func_004DADC0(UnkObj4DADC0 *arg0)
{
    f32 sp0[3] = {0.0f, 1.0f, 0.0f};
    UnkObj4DADC0_sp10 sp10;
    void *temp_a4;
    void *temp_t3;

    if ((((UnkObj4DADC0_elem *)(u8 *)(arg0->mField14))->mField1CC > 0.0f) && (func_004DAD78() != 0))
    {
        temp_t3 = arg0->mField14;
        sp10.mField00 = ((UnkObj4DADC0_temp_t3 *)temp_t3)->mField64 + ((UnkObj4DADC0_temp_t3 *)temp_t3)->mField1A8;
        sp10.mField04 = ((UnkObj4DADC0_temp_t3 *)temp_t3)->mField68 + ((UnkObj4DADC0_temp_t3 *)temp_t3)->mField1AC;
        sp10.mField08 = ((UnkObj4DADC0_temp_t3 *)temp_t3)->mField6C + ((UnkObj4DADC0_temp_t3 *)temp_t3)->mField1B0;
        func_001E2720(0xB, 0, ((u8 *)arg0) + 0xAC, sp0, ((void *)0), temp_t3, 1, 0.0f);
        temp_a4 = arg0->mField14;
        func_001E2720(0x2C, 0, &sp10, sp0, temp_a4, temp_a4, 1, 0.0f);
    }
}

typedef struct UnkObj4D9F00_sub
{
    u8 pad00[0x04];
    s32 *mField04; /* 0x04 */
    u8 pad08[0x38];
    s32 mField40;  /* 0x40 */
} UnkObj4D9F00_sub;

typedef struct UnkObj4D9F00
{
    u8 pad00[0x04];
    UnkObj4D9F00_sub *mField04; /* 0x04 */
} UnkObj4D9F00;

typedef struct UnkObj4D9F00_info
{
    u8 pad00[0x10];
    s32 mField10;  /* 0x10 */
    u8 pad14[0x0C];
    s32 mField20;  /* 0x20 */
    s32 mField24;  /* 0x24 */
    u8 pad28[0x08];
    s32 mField30;  /* 0x30 */
    s32 mField34;  /* 0x34 */
    u8 pad38[0x44];
    s32 mField7C;  /* 0x7C */
    u8 pad80[0x04];
    s32 mField84;  /* 0x84 */
    u8 pad88[0x04];
    s32 mField8C;  /* 0x8C */
    u8 pad90[0x20];
    void (*mFieldB0)(void *); /* 0xB0 */
} UnkObj4D9F00_info;

typedef struct UnkObj4D9F00_item
{
    u8 pad00[0x50];
    s32 mField50;  /* 0x50 */
    u8 pad54[0x5C];
} UnkObj4D9F00_item;

UnkObj4D9F00_info *func_00397230(s32);

#ifdef NON_MATCHING
/* 107 vs 109 insns; commutative addu + lw $v0 scheduling */
void func_004D9F00(UnkObj4D9F00 *arg0)
{
    f32 mtx[16];
    s32 flags = 0;
    s32 idx = -1;
    s32 *base = arg0->mField04->mField04;

    if (lvlevelnum == 0x64 && func_004D9D30((void *)arg0) != 0)
    {
        func_004D9D58(arg0);
    }
    sceVu0UnitMatrix(mtx);
    if (lvlevelnum == 0x66)
    {
        UnkObj4D9F00_info *info;
        s32 i10;
        s32 i20;
        s32 i24;
        s32 n;

        if (data_006D12B4 != NULL)
        {
            idx = func_004DA4A0(data_006C3E68, ((UnkObj4DA2B8_data_006D12B4 *)data_006D12B4)->mField88);
        }
        info = func_00397230(idx);
        i10 = info->mField10;
        if (i10 >= 0)
        {
            flags = ((UnkObj4D9F00_item *)((u8 *)base - (*base * 0xB0)))[i10].mField50;
        }
        i20 = info->mField20;
        if (i20 >= 0)
        {
            flags |= ((UnkObj4D9F00_item *)((u8 *)base - (*base * 0xB0)))[i20].mField50;
        }
        i24 = info->mField24;
        if (i24 >= 0)
        {
            flags |= ((UnkObj4D9F00_item *)((u8 *)base - (*base * 0xB0)))[i24].mField50;
            flags |= info->mField8C;
            flags |= info->mField7C;
        }
        n = info->mField30;
        flags |= info->mField84;
        if (n > 0)
        {
            s32 *p = &info->mField34;
            do
            {
                n--;
                flags |= ((UnkObj4D9F00_item *)((u8 *)base - (*base * 0xB0)))[*p].mField50;
                p += 3;
            } while (n != 0);
        }
        arg0->mField04->mField40 |= flags;
        if (info->mFieldB0 != NULL)
        {
            info->mFieldB0(arg0);
        }
    }
}
#endif

s32 func_004D9490(void *, s32);
s32 netIsNetGame();

/* Synthesized from m2c (0x004D9568) */
typedef struct UnkObj4D9568
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj4D9568;

void func_004D9568(UnkObj4D9568 *arg0, s32 arg1)
{
    if (arg0->mField20 != 0x400000 && arg0->mField20 != 0x10000000)
    {
        if (netIsNetGame())
        {
            func_004D9448(arg0);
        }
        else if (data_00628E9D == 3 && func_004D9490(arg0, arg1))
        {
            func_004D9448(arg0);
        }
    }
}

extern char data_006A7110;
s32 func_0042B608(s32, s32);
s32 func_004DB190(s32, s32);

/* Synthesized from m2c (0x004DB220) */
typedef struct UnkObj4DB220_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x34];
    s16 mField40; /* 0x40 */
    char pad42[0x2F6];
    s32 mField338; /* 0x338 */
    char pad33C[0x368];
    s32 mField6A4; /* 0x6A4 */
} UnkObj4DB220_elem;

typedef struct UnkObj4DB220_record
{
    char pad00[0x338];
    s32 mField338; /* 0x338 */
} UnkObj4DB220_record;

s32 func_004DB220(s32 arg0)
{
    s32 result = 0;
    s32 n;

    if (arg0 != -1)
    {
        if (data_006B4D74 != 0)
        {
            n = *(s32 *)((u8 *)func_00142138() + 0x6A4);
            if (data_00628E9D == 0xA)
            {
                n = *(s16 *)((u8 *)MM_FileGetChunk(mmtempbuffer, 0xC77668) + 0x40);
            }
            if (n < 10)
            {
                result = *(s32 *)((arg0 * 4) + (s32)func_0042B608(0, n - 10) + 8);
            }
            else
            {
                result = func_004DB190(arg0, n - 10);
            }
        }
        else
        {
            n = *(s16 *)((u8 *)MM_FileGetChunk(mmtempbuffer, 0xC77668) + 0x40);
            if (n < 10)
            {
                result = ((UnkObj4DB220_record *)((((n * 17) + arg0) * 4) + (s32)&data_006A7110))->mField338;
            }
            else
            {
                result = func_004DB190(arg0, n - 10);
            }
        }
    }
    return result;
}

s32 func_004DB708(s32);

/* Synthesized from m2c (0x004DB848) */
s32 func_004DB848(s32 arg0)
{
    u8 *at;
    u8 *end;
    u8 *h;
    s32 n;

    if (arg0 != -1)
    {
        n = 0;
        at = (u8 *)mmtempbuffer + 8;
        end = (u8 *)mmtempbuffer + (*(s32 *)((u8 *)(MM_FileGetChunk(mmtempbuffer, 0xC77668)) + 0x248));
        while ((u32)at < (u32)end)
        {
            h = at;
            at += 8;
            if ((*(s32 *)((u8 *)h + 0)) == 0xC7766D)
            {
                if ((*(s16 *)((u8 *)at + 0xC)) == arg0 && func_004DB708(n))
                {
                    return 1;
                }
                n++;
            }
            at += (*(s32 *)((u8 *)h + 4));
        }
    }
    return 0;
}
