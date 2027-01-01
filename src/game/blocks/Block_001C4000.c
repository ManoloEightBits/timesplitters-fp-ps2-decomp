#include "common/types.h"
#include "game/prop.h"
#include "game/view.h"
#include "game/player.h"

// Functions of 0x001C4000..0x001C7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00653058;
extern s32 miniView;
extern s32 data_007FAB70;

void func_001C4C60()
{
}

void func_001C4C80()
{
}

void func_001C4CA0()
{
}

s32 func_001C5C78()
{
    return data_007FAB70;
}

// name: TS2 OPM53 SCUS-97176 symtab camMiniViewDoesExist (cam/cam.c)
s32 camMiniViewDoesExist()
{
    return miniView != 0;
}

s32 func_001C64A0()
{
    return miniView;
}

s32 func_001C7C18()
{
    return data_00653058;
}

void func_001C7C40(s32 arg0)
{
    data_00653058 = arg0;
}

void func_001C7F30()
{
}

extern f32 data_007FAB68;
extern f32 data_007FAB6C;
void camSetCamDefPtr(void *, s32, s32);

/* Synthesized from m2c (0x001C5F00) */
typedef struct UnkObj1C5F00_data_006538D4
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
    char pad220[0xDD8];
    s32 mFieldFF8; /* 0xFF8 */
} UnkObj1C5F00_data_006538D4;

// name: TS2 OPM53 SCUS-97176 symtab camMiniViewActivate (cam/cam.c)
void camMiniViewActivate(s32 arg0, s32 arg1, f32 fparg0)
{
    camSetCamDefPtr(miniView, arg0, arg1);
    data_007FAB68 = fparg0;
    ((UnkObj1C5F00_data_006538D4 *)miniView)->mFieldFF8 = 0;
    data_007FAB6C = fparg0;
    ((UnkObj1C5F00_data_006538D4 *)miniView)->mField21C = (s32) (((UnkObj1C5F00_data_006538D4 *)miniView)->mField21C | 1);
}

/* Synthesized from m2c (0x001C5F78) */
typedef struct UnkObj1C5F78_data_006538D4
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
} UnkObj1C5F78_data_006538D4;

void func_001C5F78(s32 arg0, s32 arg1)
{
    ((UnkObj1C5F78_data_006538D4 *)miniView)->mField21C = (s32) ((((UnkObj1C5F78_data_006538D4 *)miniView)->mField21C & ~arg0) | arg1);
}

/* Synthesized from m2c (0x001C5FB0) */
typedef struct UnkObj1C5FB0_data_006538D4
{
    char pad00[0xFF8];
    s32 mFieldFF8; /* 0xFF8 */
} UnkObj1C5FB0_data_006538D4;

void func_001C5FB0(s32 arg0)
{
    ((UnkObj1C5FB0_data_006538D4 *)miniView)->mFieldFF8 = arg0;
}

/* Synthesized from m2c (0x001C60D8) */
typedef struct UnkObj1C60D8_data_006538D4
{
    char pad00[0x384];
    f32 mField384; /* 0x384 */
} UnkObj1C60D8_data_006538D4;

void func_001C60D8(f32 fparg0)
{
    ((UnkObj1C60D8_data_006538D4 *)miniView)->mField384 = fparg0;
}

extern s32 data_00653A88;

/* Synthesized from m2c (0x001C55A8) */
typedef struct UnkObj1C55A8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1C55A8;
typedef struct UnkObj1C55A8_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1C55A8_elem;

void func_001C55A8(UnkObj1C55A8 *arg0)
{
    ((UnkObj1C55A8_elem *)(u8 *)(&data_00653A88))->mField00 = (f32) arg0->mField00;
    ((UnkObj1C55A8_elem *)(u8 *)(&data_00653A88))->mField04 = (f32) arg0->mField04;
    ((UnkObj1C55A8_elem *)(u8 *)(&data_00653A88))->mField08 = (f32) arg0->mField08;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;
extern s32 data_007FAB74;

/* Synthesized from m2c (0x001C5FD8) */
typedef struct UnkObj1C5FD8_data_006538D4
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
} UnkObj1C5FD8_data_006538D4;

// name: TS2 OPM53 SCUS-97176 symtab camMiniViewTick (cam/cam.c)
void camMiniViewTick(void)
{
    f32 temp_f1;

    data_007FAB74 = 0;
    if (camMiniViewDoesExist() != 0)
    {
        temp_f1 = data_007FAB6C - (data_00669388 * (1.0f / (f32) data_0066EBA8));
        data_007FAB6C = temp_f1;
        if (temp_f1 < 0.0f)
        {
            data_007FAB6C = 0.0f;
            if (data_007FAB68 > 0.0f)
            {
                ((UnkObj1C5FD8_data_006538D4 *)miniView)->mField21C = (s32) (((UnkObj1C5FD8_data_006538D4 *)miniView)->mField21C & ~1);
            }
        }
    }
}

f32 func_00278288(f32);

/* Synthesized from m2c (0x001C65E0) */
typedef struct UnkObj1C65E0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1C65E0;
typedef struct UnkObj1C65E0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1C65E0_arg1;
typedef struct UnkObj1C65E0_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1C65E0_arg2;

void func_001C65E0(UnkObj1C65E0 *arg0, UnkObj1C65E0_arg1 *arg1, UnkObj1C65E0_arg2 *arg2)
{
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;

    temp_f21 = 1.5707964f;
    temp_f20 = arg1->mField08 + temp_f21;
    temp_f22 = func_00278288(temp_f20 - temp_f21);
    arg0->mField00 = (f32) (arg1->mField00 * func_00278288(arg1->mField04) * temp_f22);
    arg0->mField04 = (f32) (arg1->mField00 * func_00278288(temp_f20));
    temp_f1 = arg1->mField00 * func_00278288(arg1->mField04 - temp_f21) * temp_f22;
    arg0->mField08 = temp_f1;
    arg0->mField00 = (f32) (arg0->mField00 + arg2->mField00);
    arg0->mField04 = (f32) (arg0->mField04 + arg2->mField04);
    arg0->mField08 = (f32) (temp_f1 + arg2->mField08);
}

extern s32 viewprop_angx;
extern s32 viewprop_angy;
extern f32 viewprop_dist;
extern s32 data_00653A78;
extern s32 data_00653A80;
extern void * data_007FAB30;
extern s32 data_007FAB34;
void *propGetNext(void *, s32);
void camSetMode(s32);

/* Synthesized from m2c (0x001C4CC0) */
typedef struct UnkObj1C4CC0_temp_v0_5
{
    char pad00[0x1C0];
    f32 mField1C0; /* 0x1C0 */
    f32 mField1C4; /* 0x1C4 */
    f32 mField1C8; /* 0x1C8 */
} UnkObj1C4CC0_temp_v0_5;

// name: TS2 OPM53 SCUS-97176 symtab camResetViewProp (cam/cam.c)
void camResetViewProp(void)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;

    data_00653A80 = 0;
    viewprop_angx = 0;
    viewprop_angy = 0;
    data_00653A78 = 0;
    data_007FAB34 = 0;
    camSetMode(6);
    temp_v0 = propGetNext(((void *)0), 1);
    data_007FAB30 = temp_v0;
    temp_v0_2 = propGetNext(temp_v0, 1);
    data_007FAB30 = temp_v0_2;
    temp_v0_3 = propGetNext(temp_v0_2, 1);
    data_007FAB30 = temp_v0_3;
    temp_v0_4 = propGetNext(temp_v0_3, 1);
    data_007FAB30 = temp_v0_4;
    temp_v0_5 = propGetNext(temp_v0_4, 1);
    data_007FAB30 = temp_v0_5;
    if (temp_v0_5 != ((void *)0))
    {
        temp_f1 = ((UnkObj1C4CC0_temp_v0_5 *)temp_v0_5)->mField1C0;
        temp_f2 = ((UnkObj1C4CC0_temp_v0_5 *)temp_v0_5)->mField1C4;
        temp_f0 = ((UnkObj1C4CC0_temp_v0_5 *)temp_v0_5)->mField1C8;
        viewprop_dist = 2.0f * sqrtf((temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0));
    }
}

extern s32 * thistexbuf;
s32 miscTextureGetNum(s32);
u32 func_00277EC0();
void func_002CDFA8(s32);
void dlSelectTextureKick(s32);
s32 func_002D0488(s32);
void dlSetBlend(s32);
void dlSetClip(s32, s32, s32, s32);
void dlFillRectangle(s32, s32, s32, s32, s32);
void dlTextureRectangle(s32, s32, s32, s32, u32, u32, s32, s32, s32);

/* Synthesized from m2c (0x001C6100) */
typedef struct UnkObj1C6100_data_006538D4
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
} UnkObj1C6100_data_006538D4;
typedef struct UnkObj1C6100_temp_t3
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj1C6100_temp_t3;

void func_001C6100(void)
{
    s32 temp_s3;
    s32 temp_s5;
    s32 temp_v0;
    u16 temp_s0;
    u32 temp_s0_2;
    u32 temp_s1;
    u32 temp_s2;
    u32 temp_s4;

    if ((camMiniViewDoesExist() != 0) && !(((UnkObj1C6100_data_006538D4 *)miniView)->mField21C & 1) && (data_007FAB74 == 1))
    {
        temp_s5 = func_002D0488(2);
        temp_v0 = miscTextureGetNum(0x331);
        temp_s3 = temp_v0;
        temp_s0 = ((UnkObj1C6100_temp_t3 *)((temp_v0 * 0x68) + *thistexbuf))->mField4C;
        temp_s1 = ((UnkObj1C6100_temp_t3 *)((temp_v0 * 0x68) + *thistexbuf))->mField52 << 5;
        temp_s0_2 = temp_s0 << 5;
        temp_s4 = func_00277EC0() % temp_s0_2;
        temp_s2 = func_00277EC0() % temp_s1;
        dlSetClip(0, 0, 0xFF, 0xFF);
        dlSelectTextureKick(temp_s3);
        dlSetBlend(1);
        dlFillRectangle(0, 0, 0x100, 0x100, 0);
        dlTextureRectangle(0, 0, 0x100, 0x100, temp_s4, temp_s2, temp_s0_2 + temp_s4, temp_s1 + temp_s2, 0x5A5A5A7F);
        func_002D0488(temp_s5);
        func_002CDFA8(func_001C5C78());
    }
    return;
}

extern u8 data_00628E9D;
void func_003B63F0(s32, void *);

/* Synthesized from m2c (0x001C7E70) */
typedef struct UnkObj1C7E70_temp_a7
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x1428];
    void *mField1438; /* 0x1438 */
    s32 mField143C; /* 0x143C */
} UnkObj1C7E70_temp_a7;
typedef struct UnkObj1C7E70_temp_t1
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
} UnkObj1C7E70_temp_t1;
typedef struct UnkObj1C7E70_temp_t2
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
} UnkObj1C7E70_temp_t2;

void func_001C7E70(void)
{
    void *temp_t1;
    void *temp_t2;

    if ((data_00628E9D == 0xA) && (lvnumplayers >= 2))
    {
        temp_t1 = players->view;
        ((UnkObj1C7E70_temp_t1 *)temp_t1)->mField21C = (s32) (((UnkObj1C7E70_temp_t1 *)temp_t1)->mField21C | 1);
        func_003B63F0(0, temp_t1 + 0x224);
        temp_t2 = ((UnkObj1C7E70_temp_a7 *)players)->mField1438;
        if (temp_t2 != ((void *)0))
        {
            ((UnkObj1C7E70_temp_t2 *)temp_t2)->mField21C = (s32) (((UnkObj1C7E70_temp_t2 *)temp_t2)->mField21C | 1);
            func_003B63F0(1, temp_t2 + 0x224);
        }
        players->flags = (s32) (players->flags & ~1);
        ((UnkObj1C7E70_temp_a7 *)players)->mField143C = (s32) (((UnkObj1C7E70_temp_a7 *)players)->mField143C & ~2);
        data_00653058 = 0;
    }
}

s32 camMiniViewDoesExist(); // 0x001C5E28

// name: TS2 OPM53 SCUS-97176 symtab camMiniViewIsAvailable (cam/cam.c)
s32 camMiniViewIsAvailable()
{
    s32 var_v0;

    if ((camMiniViewDoesExist() == 0) || (var_v0 = 1, !(data_007FAB6C <= 0.0f)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x001C5EA8) */
// name: TS2 OPM53 SCUS-97176 symtab camMiniViewActivateIfAvailable (cam/cam.c)
void camMiniViewActivateIfAvailable(s32 arg0, f32 fparg0)
{
    if (camMiniViewIsAvailable() != 0)
    {
        camMiniViewActivate(arg0, 0, fparg0);
    }
    return;
}

/* Synthesized from m2c (0x001C6088) */
typedef struct UnkObj1C6088_data_006538D4
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
    char pad220[0xDD8];
    s32 mFieldFF8; /* 0xFF8 */
} UnkObj1C6088_data_006538D4;

void func_001C6088(void)
{
    ((UnkObj1C6088_data_006538D4 *)miniView)->mFieldFF8 = 0;
    ((UnkObj1C6088_data_006538D4 *)miniView)->mField21C = (s32) (((UnkObj1C6088_data_006538D4 *)miniView)->mField21C & ~1);
    data_007FAB6C = -1.0f;
}

extern s32 data_006538E8;
extern f32 data_0061ECD8;
extern s32 data_00628EA0;
extern s32 lvlevelnum;
void windowSetZBEx(void *, f32, f32, f32);
void *camCreateView(s32);
void camSetType(void *, s32);
void emCreateRenderTexture(s32, s32, void *, void *);

/* Synthesized from m2c (0x001C5D20) */
typedef struct UnkObj1C5D20_data_006538D4
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
} UnkObj1C5D20_data_006538D4;

// name: TS2 OPM53 SCUS-97176 symtab camMiniViewCreate (cam/cam.c)
void camMiniViewCreate(void)
{
    f32 temp_f12;
    void *temp_v0;

    if (miniView == ((void *)0))
    {
        if (!(data_00628EA0 & 0x20000000))
        {
            if (lvlevelnum != 0x64)
            {
                temp_v0 = camCreateView(0);
                miniView = temp_v0;
                if (temp_v0 != ((void *)0))
                {
                    camSetType(temp_v0, 3);
                    camSetCamDefPtr(miniView, &data_006538E8, 0);
                    temp_f12 = data_0061ECD8 + 8355841.0f;
                    ((UnkObj1C5D20_data_006538D4 *)miniView)->mField21C = (s32) (((UnkObj1C5D20_data_006538D4 *)miniView)->mField21C & ~1);
                    windowSetZBEx(miniView + 0x224, temp_f12, -temp_f12, 256.0f);
                    emCreateRenderTexture(0x100, 0x100, miniView, &data_007FAB70);
                }
            }
        }
    }
    data_007FAB68 = 0;
    data_007FAB6C = 0;
}

void windowSetCurrent(void *);
void windowGfx();
void func_00308ED0();

/* Synthesized from m2c (0x001C40F8) */
typedef struct UnkObj1C40F8_temp_t3_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj1C40F8_temp_t3_2;

void func_001C40F8(void)
{
    s32 temp_t3;
    void *temp_t3_2;

    if (currentview != ((void *)0))
    {
        temp_t3 = currentview->flags;
        s32 tmp1 = temp_t3;
        if ((tmp1 & 1) && !(temp_t3 & 8))
        {
            windowSetCurrent((u8 *)currentview + 0x224);
            windowGfx();
            temp_t3_2 = (u8 *)currentview + 0x224;
            char *tmp3 = (((UnkObj1C40F8_temp_t3_2 *)temp_t3_2))->mField14;
            dlSetClip(currentview->window.left, tmp3, ((UnkObj1C40F8_temp_t3_2 *)temp_t3_2)->mField04, ((UnkObj1C40F8_temp_t3_2 *)temp_t3_2)->mField18);
            func_00308ED0();
        }
    }
    return;
}

extern char data_006539A8;

/* Synthesized from m2c (0x001C7B98) */
typedef struct UnkObj1C7B98
{
    char pad00[0x2E8];
    f32 mField2E8; /* 0x2E8 */
    f32 mField2EC; /* 0x2EC */
    f32 mField2F0; /* 0x2F0 */
    f32 mField2F4; /* 0x2F4 */
    f32 mField2F8; /* 0x2F8 */
    f32 mField2FC; /* 0x2FC */
    f32 mField300; /* 0x300 */
    char pad304[0xCD8];
    f32 mFieldFDC; /* 0xFDC */
    f32 mFieldFE0; /* 0xFE0 */
    char padFE4[0x8];
    f32 mFieldFEC; /* 0xFEC */
    f32 mFieldFF0; /* 0xFF0 */
    f32 mFieldFF4; /* 0xFF4 */
} UnkObj1C7B98;
typedef struct UnkObj1C7B98_temp_a1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj1C7B98_temp_a1;

void func_001C7B98(UnkObj1C7B98 *arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    void *temp_a1;

    temp_a1 = (arg1 << 5) + &data_006539A8;
    arg0->mField2E8 = (f32) ((UnkObj1C7B98_temp_a1 *)temp_a1)->mField08;
    arg0->mField2EC = (f32) ((UnkObj1C7B98_temp_a1 *)temp_a1)->mField0C;
    arg0->mField2F0 = (f32) ((UnkObj1C7B98_temp_a1 *)temp_a1)->mField14;
    arg0->mField2F4 = (f32) ((UnkObj1C7B98_temp_a1 *)temp_a1)->mField10;
    arg0->mField2F8 = fparg3;
    arg0->mField2FC = fparg2;
    arg0->mField300 = (f32) ((UnkObj1C7B98_temp_a1 *)temp_a1)->mField18;
    arg0->mFieldFEC = (f32) ((UnkObj1C7B98_temp_a1 *)temp_a1)->mField00;
    arg0->mFieldFF0 = (f32) ((UnkObj1C7B98_temp_a1 *)temp_a1)->mField04;
    arg0->mFieldFF4 = (f32) ((UnkObj1C7B98_temp_a1 *)temp_a1)->mField1C;
    arg0->mFieldFE0 = fparg0;
    arg0->mFieldFDC = fparg1;
}

extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
void windowSetEx(s32, s32, s32, s32, s32);
void func_0029FD00(void *, s32, s32, s32, s32);

/* Synthesized from m2c (0x001C7C68) */
typedef struct UnkObj1C7C68
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj1C7C68;
typedef struct UnkObj1C7C68_players
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x1428];
    void *mField1438; /* 0x1438 */
    s32 mField143C; /* 0x143C */
} UnkObj1C7C68_players;
typedef struct UnkObj1C7C68_temp_t0
{
    char pad00[0xC10];
    u32 mFieldC10; /* 0xC10 */
} UnkObj1C7C68_temp_t0;
typedef struct UnkObj1C7C68_temp_t1_2
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
} UnkObj1C7C68_temp_t1_2;
typedef struct UnkObj1C7C68_temp_t1_3
{
    char pad00[0x21C];
    s32 mField21C; /* 0x21C */
} UnkObj1C7C68_temp_t1_3;
typedef struct UnkObj1C7C68_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    s32 mField14; /* 0x14 */
} UnkObj1C7C68_elem;

void func_001C7C68(UnkObj1C7C68 *arg0)
{
    void *sp0;
    s32 var_s2;
    void *temp_t0;
    void *temp_t1_2;
    void *temp_t1_3;
    void *var_a0;

    sp0 = arg0;
    for (var_s2 = 0; var_s2 < lvnumplayers; var_s2++)
    {
        temp_t0 = (*(void **)((u8 *)((*(void **)((u8 *)((((var_s2 * 0x1430)) + (u8 *)players)) + 0x14))) + 0x7C));
        var_a0 = propFromHandle64A4D4((u32 *)&((UnkObj1C7C68_temp_t0 *)temp_t0)->mFieldC10);
        if (var_a0 != ((void *)0))
        {
            func_0029FD00(var_a0, ((UnkObj1C7C68_elem *)(u8 *)((((var_s2 * 0x1430)) + (u8 *)players)))->mField14, 0, 0, 0);
        }
    }
    if ((data_00628E9D == 0xA) && (lvnumplayers >= 2))
    {
        if (arg0->mField00 == 0)
        {
            windowSetEx(arg0->mField08 + 0x224, 0, 0, ((UnkObj1C7C68_elem *)(u8 *)(&data_0066EBAC))->mField00 - 1, data_0066EBB0 - 1);
            temp_t1_2 = ((UnkObj1C7C68_players *)players)->mField1438;
            if (temp_t1_2 != ((void *)0))
            {
                ((UnkObj1C7C68_temp_t1_2 *)temp_t1_2)->mField21C = (s32) (((UnkObj1C7C68_temp_t1_2 *)temp_t1_2)->mField21C & ~1);
                ((UnkObj1C7C68_players *)players)->mField143C = (s32) (((UnkObj1C7C68_players *)players)->mField143C | 2);
            }
        }
        else
        {
            windowSetEx(arg0->mField08 + 0x224, 0, 0, (*(s32 *)((u8 *)&data_0066EBAC)) - 1, data_0066EBB0 - 1);
            temp_t1_3 = players->view;
            if (temp_t1_3 != ((void *)0))
            {
                ((UnkObj1C7C68_temp_t1_3 *)temp_t1_3)->mField21C = (s32) (((UnkObj1C7C68_temp_t1_3 *)temp_t1_3)->mField21C & ~1);
                players->flags = (s32) (players->flags | 1);
            }
        }
        data_00653058 = 1 << arg0->mField00;
    }
    return;
}

s32 moveFindRoom(void *, f32, f32);

/* Synthesized from m2c (0x001C4208) */
typedef struct UnkObj1C4208
{
    char pad00[0x26C];
    void *mField26C; /* 0x26C */
    char pad270[0xC];
    f32 mField27C; /* 0x27C */
    f32 mField280; /* 0x280 */
    f32 mField284; /* 0x284 */
    f32 mField288; /* 0x288 */
    f32 mField28C; /* 0x28C */
    f32 mField290; /* 0x290 */
    char pad294[0xC];
    s32 mField2A0; /* 0x2A0 */
    s32 mField2A4; /* 0x2A4 */
    char pad2A8[0x8C];
    f32 mField334; /* 0x334 */
    f32 mField338; /* 0x338 */
    f32 mField33C; /* 0x33C */
    char pad340[0xC78];
    s32 mFieldFB8; /* 0xFB8 */
    void *mFieldFBC; /* 0xFBC */
    s32 mFieldFC0; /* 0xFC0 */
    s32 mFieldFC4; /* 0xFC4 */
    s32 mFieldFC8; /* 0xFC8 */
    s32 mFieldFCC; /* 0xFCC */
} UnkObj1C4208;
typedef struct UnkObj1C4208_temp_t1
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj1C4208_temp_t1;
typedef struct UnkObj1C4208_temp_t2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1C4208_temp_t2;
typedef struct UnkObj1C4208_temp_t3
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj1C4208_temp_t3;
typedef struct UnkObj1C4208_elem
{
    char pad00[0xA8];
    s32 mFieldA8; /* 0xA8 */
    char padAC[0x168];
    s32 mField214; /* 0x214 */
} UnkObj1C4208_elem;

// name: TS2 OPM53 SCUS-97176 symtab camResetFlyData (cam/cam.c)
void camResetFlyData(UnkObj1C4208 *arg0)
{
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f0;
    s32 temp_a7;
    s32 temp_v0;
    void *temp_t2;
    void *temp_t3;

    temp_a7 = ((UnkObj1C4208_elem *)(u8 *)(arg0->mField26C))->mFieldA8;
    if (*(s32 *)&data_00628EA0 & 0x40000000)
    {
        arg0->mFieldFCC = (s32) ((UnkObj1C4208_elem *)(u8 *)(players->view))->mField214;
    }
    else
    {
        arg0->mFieldFCC = (s32) currentview->num;
    }
    *(f32 *)&arg0->mFieldFC8 = 0.0f;
    temp_t2 = ((UnkObj1C4208_temp_t1 *)(temp_a7 + (arg0->mFieldFB8 * 0x14)))->mField00;
    temp_f2 = ((UnkObj1C4208_temp_t2 *)temp_t2)->mField00;
    arg0->mFieldFC0 = (s32) ((UnkObj1C4208_temp_t1 *)(temp_a7 + (arg0->mFieldFB8 * 0x14)))->mField04;
    arg0->mField27C = temp_f2;
    arg0->mFieldFBC = temp_t2;
    temp_f1 = ((UnkObj1C4208_temp_t2 *)temp_t2)->mField04;
    arg0->mFieldFC4 = 1;
    arg0->mField280 = temp_f1;
    temp_f0 = ((UnkObj1C4208_temp_t2 *)temp_t2)->mField08;
    arg0->mField288 = temp_f2;
    arg0->mField28C = temp_f1;
    arg0->mField290 = arg0->mField284 = temp_f0;
    if (0x65 != *(s32 *)&lvlevelnum)
    {
        temp_v0 = moveFindRoom(((u8 *)arg0) + 0x27C, 1.0f, 0.5f);
        if (temp_v0)
        {
            arg0->mField2A0 = arg0->mField2A4 = temp_v0;
        }
    }
    temp_t3 = arg0->mFieldFBC;
    arg0->mField334 = (f32) ((UnkObj1C4208_temp_t3 *)temp_t3)->mField0C;
    arg0->mField338 = (f32) ((UnkObj1C4208_temp_t3 *)temp_t3)->mField10;
    arg0->mField33C = (f32) ((UnkObj1C4208_temp_t3 *)temp_t3)->mField14;
    return;
}

/* Synthesized from m2c (0x001C7B38) */
typedef struct UnkObj1C7B38
{
    char pad00[0x2E8];
    f32 mField2E8; /* 0x2E8 */
    f32 mField2EC; /* 0x2EC */
    f32 mField2F0; /* 0x2F0 */
    f32 mField2F4; /* 0x2F4 */
    f32 mField2F8; /* 0x2F8 */
    f32 mField2FC; /* 0x2FC */
    f32 mField300; /* 0x300 */
    char pad304[0xCD8];
    f32 mFieldFDC; /* 0xFDC */
    f32 mFieldFE0; /* 0xFE0 */
    char padFE4[0x8];
    f32 mFieldFEC; /* 0xFEC */
    f32 mFieldFF0; /* 0xFF0 */
    f32 mFieldFF4; /* 0xFF4 */
} UnkObj1C7B38;

void func_001C7B38(UnkObj1C7B38 *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6, f32 fparg7, f32 arg_sp0, f32 arg_sp8, f32 arg_sp10, f32 arg_sp18)
{
    arg0->mField2E8 = fparg2;
    arg0->mField2EC = fparg3;
    arg0->mField2F4 = fparg4;
    arg0->mFieldFF4 = arg_sp18;
    arg0->mField2F8 = arg_sp8;
    arg0->mField2FC = (f32) arg_sp0;
    arg0->mFieldFEC = fparg0;
    arg0->mFieldFF0 = fparg1;
    arg0->mField300 = arg_sp10;
    arg0->mFieldFE0 = fparg6;
    arg0->mFieldFDC = fparg7;
    arg0->mField2F0 = fparg5;
    return;
}

f32 func_00278378(f32);
f32 atan2f(f32, f32);

/* Synthesized from m2c (0x001C64F8) */
typedef struct UnkObj1C64F8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1C64F8;
typedef struct UnkObj1C64F8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1C64F8_arg1;
typedef struct UnkObj1C64F8_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1C64F8_arg2;

typedef struct UnkObj1C64F8_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj1C64F8_vec;

void func_001C64F8(UnkObj1C64F8 *arg0, UnkObj1C64F8_arg1 *arg1, UnkObj1C64F8_arg2 *arg2)
{
    UnkObj1C64F8_vec vec0;
    f32 temp_f2_2;

    vec0.x = arg2->mField00 - arg1->mField00;
    vec0.y = arg2->mField04 - arg1->mField04;
    vec0.z = arg2->mField08 - arg1->mField08;
    temp_f2_2 = (vec0.x * vec0.x) + (vec0.y * vec0.y) + (vec0.z * vec0.z);
    if (fabsf(temp_f2_2) < 1.1920929e-07f)
    {
        arg0->mField00 = 0.0f;
        arg0->mField04 = 0.0f;
        arg0->mField08 = 0.0f;
    }
    else
    {
        arg0->mField00 = sqrtf(temp_f2_2);
        arg0->mField04 = atan2f(-vec0.z, -vec0.x);
        arg0->mField08 = (f32) ((1.5707964f - func_00278378(-vec0.y / arg0->mField00)) - 1.5707964f);
    }
    return;
}

/* Synthesized from m2c (0x001C5CA0) */
typedef struct UnkObj1C5CA0_data_006538D4
{
    char pad00[0x220];
    void *mField220; /* 0x220 */
} UnkObj1C5CA0_data_006538D4;
typedef struct UnkObj1C5CA0_temp_t2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj1C5CA0_temp_t2;

void func_001C5CA0(s32 arg0)
{
    void *temp_a7;
    void *temp_t2;

    if (((void *)0) != miniView)
    {
        temp_t2 = (arg0 * 0x68) + *(s32 *)(*(&thistexbuf));
        temp_a7 = miniView + 0x224;
        ((UnkObj1C5CA0_data_006538D4 *)miniView)->mField220 = arg0;
        windowSetEx(temp_a7, 0, 0, ((UnkObj1C5CA0_temp_t2 *)temp_t2)->mField4C - 1, ((UnkObj1C5CA0_temp_t2 *)temp_t2)->mField52 - 1);
    }
}

extern s32 data_007FAB60;

/* Synthesized from m2c (0x001C64C8) */
typedef struct UnkObj1C64C8_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj1C64C8_elem;

void func_001C64C8(f32 fparg0, f32 fparg1)
{
    *(volatile f32 *)&((UnkObj1C64C8_elem *)&data_007FAB60)->mField00 = fparg0;
    ((UnkObj1C64C8_elem *)&data_007FAB60)->mField04 = fparg1;
}
