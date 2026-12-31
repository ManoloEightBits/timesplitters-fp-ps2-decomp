#include "common/types.h"
#include "game/view.h"

// Functions of 0x001F8000..0x001FBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32);                                               // 0x001079D8
void gunfxRestart();                                                      // 0x001F8C70
void func_002D9A38(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); // 0x002D9A38
extern char imagefx;
extern s32 data_00658AE0;
extern s32 data_00658AE4;
extern s32 data_0066EBA4;
extern s32 data_008016B0;
extern s32 data_008016B4;

// name: TS2 OPM53 SCUS-97176 symtab gunfxPreload (gun/gunfx.c)
void gunfxPreload()
{
}

// name: TS2 OPM53 SCUS-97176 symtab gunfxReset (gun/gunfx.c)
void gunfxReset()
{
    data_008016B4 = 0xC8;
    data_008016B0 = memAlloc(0x5780, 1);
    gunfxRestart();
}

// name: TS2 OPM53 SCUS-97176 symtab gunfxEnd (gun/gunfx.c)
void gunfxEnd()
{
}

void func_001FAB10()
{
    data_00658AE0 = 0x40;
    if (data_0066EBA4 != 0)
    {
        data_00658AE4 = 0x40;
    }
    else
    {
        data_00658AE4 = 0x38;
    }
}

// name: TS2 OPM53 SCUS-97176 symtab ipGet (fx/imageproc.c)
void *ipGet(s32 arg0)
{
    return (arg0 * 0x1D8) + &imagefx;
}

void func_001FB2F0()
{
}

void func_001FB678()
{
}

void func_001FB698(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    func_002D9A38(0, 1, -6, -2, arg0, arg1, arg2, arg3, arg4, 0, -1);
}


/* Synthesized from m2c (0x001FAB90) */

// name: TS2 OPM53 SCUS-97176 symtab ipCurrent (fx/imageproc.c)
void *ipCurrent(void)
{
    return (currentview->num * 0x1D8) + &imagefx;
}

void func_001FA350(s32 arg0, s32 arg1);
s32 dlSetZB(s32);

/* Synthesized from m2c (0x001FA2F8) */

void func_001FA2F8(void)
{
    s32 temp_s0;

    temp_s0 = dlSetZB(0xB);
    func_001FA350(currentview->modelviewperspmtx, currentview->num);
    dlSetZB(temp_s0);
    return;
}

/* Synthesized from m2c (0x001FA870) */
typedef struct UnkObj1FA870_var_t2
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
} UnkObj1FA870_var_t2;

void func_001FA870(s32 arg0)
{
    s32 var_t1;
    void *var_t2;

    if (data_008016B4 > 0)
    {
        var_t1 = data_008016B4;
        var_t2 = data_008016B0;
        do
        {
            var_t1 -= 1;
            if ((((UnkObj1FA870_var_t2 *)var_t2)->mField18 == 4) && (((UnkObj1FA870_var_t2 *)var_t2)->mField0C == arg0))
            {
                ((UnkObj1FA870_var_t2 *)var_t2)->mField18 = 3;
                ((UnkObj1FA870_var_t2 *)var_t2)->mField0C = -1;
                ((UnkObj1FA870_var_t2 *)var_t2)->mField10 = 8;
            }
            var_t2 += 0x70;
        } while (var_t1 != 0);
    }
}

void dlSelectTextureKick(s32);
s32 dlSetBlend(s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x001FB310) */

// name: TS2 OPM53 SCUS-97176 symtab ipDefocus (fx/imageproc.c)
void ipDefocus(s32 arg0, f32 fparg0)
{
    f32 temp_f0;
    f32 temp_f0_2;
    s32 temp_a5;
    s32 temp_a7;
    s32 var_s0;

    var_s0 = 0;
    dlSelectTextureKick(-6);
    dlSetBlend(1);
    dlSetZB(0);
    if (arg0 > 0)
    {
        do
        {
            temp_a5 = currentwindow->top;
            temp_a7 = currentwindow->bottom;
            temp_f0 = (f32) var_s0;
            var_s0 += 1;
            temp_f0_2 = temp_f0 + fparg0;
            dlTextureRectangle(currentwindow->left, (s32) ((f32) temp_a5 + temp_f0_2), currentwindow->right, (s32) ((f32) temp_a7 + temp_f0_2), currentwindow->left * 0x10, temp_a5 * 0x10, currentwindow->right * 0x10, temp_a7 * 0x10, 0x7F7F7F3F);
        } while (var_s0 < arg0);
    }
}

void dlFillRectangle(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x001FB858) */

void func_001FB858(s32 arg0)
{
    dlSetBlend(1);
    dlSetZB(0);
    dlFillRectangle(currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1, arg0 & 0xFF);
    return;
}

void ipRestart();

/* Synthesized from m2c (0x001FAC70) */
void func_001FAC70(void)
{
    ipRestart();
    return;
}

void func_001F8CA0(s32);

/* Synthesized from m2c (0x001F8C70) */
// name: TS2 OPM53 SCUS-97176 symtab gunfxRestart (gun/gunfx.c)
void gunfxRestart(void)
{
    func_001F8CA0(-1);
    return;
}

void func_002DC8C8(s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32, f32);

/* Synthesized from m2c (0x001FB8C8) */
void func_001FB8C8(s32 arg0, s32 arg1)
{
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = (arg0 << 0x18) | 0x7F7F7F;
    temp_s1 = dlSetBlend(arg1);
    dlSelectTextureKick(-5);
    dlSetZB(0);
    temp_a0 = currentwindow->left;
    temp_a1 = currentwindow->top;
    temp_a2 = currentwindow->right;
    func_002DC8C8(temp_a0 * 0x10, temp_a1 * 0x10, temp_a2 * 0x10, currentwindow->bottom * 0x10, temp_s0, temp_s0, temp_s0, temp_s0, (f32) temp_a0, (f32) temp_a1, (f32) temp_a2, (f32) currentwindow->bottom, 1.0f);
    dlSetBlend(temp_s1);
    return;
}

/* Synthesized from m2c (0x001FBD58) */
// name: TS2 OPM53 SCUS-97176 symtab ipContrast (fx/imageproc.c)
void ipContrast(s32 arg0)
{
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;

    temp_s0 = (arg0 << 0x18) | 0x7F7F7F;
    dlSelectTextureKick(-6);
    temp_s2 = dlSetBlend(2);
    temp_s1 = dlSetZB(0);
    temp_a0 = currentwindow->left;
    temp_a1 = currentwindow->top;
    temp_a2 = currentwindow->right;
    func_002DC8C8(temp_a0 * 0x10, temp_a1 * 0x10, temp_a2 * 0x10, currentwindow->bottom * 0x10, temp_s0, temp_s0, temp_s0, temp_s0, (f32) temp_a0, (f32) temp_a1, (f32) temp_a2, (f32) currentwindow->bottom, 1.0f);
    dlSetZB(temp_s1);
    dlSetBlend(temp_s2);
    return;
}

/* Synthesized from m2c (0x001FBE40) */
// name: TS2 OPM53 SCUS-97176 symtab ipColor (fx/imageproc.c)
void ipColor(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2_2;
    s32 temp_a3_2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;

    temp_s0 = (arg1 & 0xFF) | (arg4 << 0x18) | (((arg3 & 0xFF) << 0x10) | ((arg2 & 0xFF) << 8));
    dlSelectTextureKick(-6);
    temp_s2 = dlSetZB(0);
    temp_s1 = dlSetBlend(arg0);
    temp_a0 = currentwindow->left;
    temp_a1 = currentwindow->top;
    temp_a2_2 = currentwindow->right;
    temp_a3_2 = currentwindow->bottom;
    func_002DC8C8(temp_a0 * 0x10, temp_a1 * 0x10, temp_a2_2 * 0x10, temp_a3_2 * 0x10, temp_s0, temp_s0, temp_s0, temp_s0, (f32) temp_a0, (f32) temp_a1, (f32) temp_a2_2, (f32) temp_a3_2, 1.0f);
    dlSetZB(temp_s2);
    dlSetBlend(temp_s1);
    return;
}

struct UnkObj1FA510_arg2;
struct UnkObj1FA510_arg3;
void *func_001FA510(s32 arg0, s32 arg1, struct UnkObj1FA510_arg2 *arg2, struct UnkObj1FA510_arg3 *arg3, f32 fparg0, f32 fparg1, f32 fparg2);
u32 func_00277EC0(void);

/* Synthesized from m2c (0x001FA640) */
typedef struct UnkObj1FA640_arg1
{
    char pad00[0x30];
    s8 mField30; /* 0x30 */
    char pad31[0x3];
    s32 mField34; /* 0x34 */
} UnkObj1FA640_arg1;
typedef struct UnkObj1FA640_elem
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj1FA640_elem;

void func_001FA640(s32 arg0, UnkObj1FA640_arg1 *arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1, f32 fparg2)
{
    s32 var_a1;

    var_a1 = arg1->mField34;
    if (arg1->mField30 > 0)
    {
        var_a1 = ((UnkObj1FA640_elem *)(u8 *)((((func_00277EC0() % (u32) arg1->mField30) * 4) + (u8 *)arg1)))->mField38;
    }
    func_001FA510(arg0, var_a1, arg2, arg3, fparg0, fparg1, fparg2);
}

extern void * data_008014E0;
extern char data_00801530;
extern s32 data_0066B924;
extern char data_0066BF80;
void gunfxGfx(s32, s32, void *, s32);

/* Synthesized from m2c (0x001FA350) */
typedef struct UnkObj1FA350_temp_t2_2
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj1FA350_temp_t2_2;
typedef struct UnkObj1FA350_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj1FA350_elem;

void func_001FA350(s32 arg0, s32 arg1)
{
    s32 temp_s4;
    s32 temp_t2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1_2;
    void **var_s1;
    void *temp_t2_2;
    void *temp_t3;

    temp_s4 = 1 << (arg1 + 0x10);
    var_s1 = &data_008014E0;
    var_s0 = 0;
    do
    {
        temp_t3 = *var_s1;
        var_s1 += 1;
        if (temp_t3 != ((void *)0))
        {
            gunfxGfx(arg0, var_s0, temp_t3, temp_s4);
        }
        var_s0 += 1;
    } while (var_s0 < 0x13);
    {
        for (var_s1_2 = 0; var_s1_2 < data_0066B924; var_s1_2++)
        {
            if (((s32 *)&data_0066BF80)[var_s1_2] != 0)
            {
                var_s0_2 = 0;
                do
                {
                    temp_t2 = ((((UnkObj1FA350_elem *)(u8 *)(((s32 *)&data_0066BF80)[var_s1_2]))->mField08 * 3) + var_s0_2) * 4;
                    var_s0_2 += 1;
                    temp_t2_2 = *(s32 *)(temp_t2 + &data_00801530);
                    if (temp_t2_2 != ((void *)0))
                    {
                        gunfxGfx(arg0, ((UnkObj1FA350_temp_t2_2 *)temp_t2_2)->mField14, temp_t2_2, temp_s4);
                    }
                } while (var_s0_2 < 3);
            }
        }
    }
    return;
}

extern char data_008016C0;
extern u32 data_0066EBAC;
extern u32 data_0066EBB0;

/* Synthesized from m2c (0x001FABD0) */
// name: TS2 OPM53 SCUS-97176 symtab ipGetSector (fx/imageproc.c)
void *ipGetSector(s32 arg0, s32 arg1)
{
    if (arg0 >= 0)
    {
        if ((u32) arg0 < (u32) data_0066EBAC / (u32) data_00658AE0)
        {
            if (arg1 >= 0)
            {
                if ((u32) arg1 < (u32) data_0066EBB0 / (u32) data_00658AE4)
                {
                    return (arg1 * 0x1A0) + (arg0 * 0x34) + &data_008016C0;
                }
            }
        }
    }
    return NULL;
}

void *func_001F8F28(s32, s32, s32, s32);
struct UnkObj1FA4A0;
void func_001FA4A0(struct UnkObj1FA4A0 *arg0, s32 arg1, f32 fparg0);
f32 func_00277F18();

/* Synthesized from m2c (0x001FA510) */
typedef struct UnkObj1FA510_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1FA510_arg2;
typedef struct UnkObj1FA510_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1FA510_arg3;
typedef struct UnkObj1FA510_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    char pad14[0xC];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    char pad38[0x10];
    s32 mField48; /* 0x48 */
} UnkObj1FA510_temp_v0;

void *func_001FA510(s32 arg0, s32 arg1, UnkObj1FA510_arg2 *arg2, UnkObj1FA510_arg3 *arg3, f32 fparg0, f32 fparg1, f32 fparg2)
{
    void *temp_v0;

    temp_v0 = func_001F8F28(arg0, 0, -1, -1);
    ((UnkObj1FA510_temp_v0 *)temp_v0)->mField20 = fparg1;
    ((UnkObj1FA510_temp_v0 *)temp_v0)->mField24 = fparg2;
    ((UnkObj1FA510_temp_v0 *)temp_v0)->mField10 = 8;
    ((UnkObj1FA510_temp_v0 *)temp_v0)->mField48 = arg1;
    ((UnkObj1FA510_temp_v0 *)temp_v0)->mField00 = (f32) arg2->mField00;
    ((UnkObj1FA510_temp_v0 *)temp_v0)->mField04 = (f32) arg2->mField04;
    ((UnkObj1FA510_temp_v0 *)temp_v0)->mField08 = (f32) arg2->mField08;
    ((UnkObj1FA510_temp_v0 *)temp_v0)->mField28 = (f32) arg3->mField00;
    ((UnkObj1FA510_temp_v0 *)temp_v0)->mField2C = (f32) arg3->mField04;
    ((UnkObj1FA510_temp_v0 *)temp_v0)->mField30 = (f32) arg3->mField08;
    ((UnkObj1FA510_temp_v0 *)temp_v0)->mField34 = (f32) (((func_00277F18() - 0.5f) * 3.6e+02f * 3.1415927f) / 1.8e+02f);
    func_001FA4A0(temp_v0, 0, fparg0);
    return temp_v0;
    return;
}

/* Synthesized from m2c (0x001FA708) */
typedef struct UnkObj1FA708_arg1
{
    void *mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj1FA708_arg1;
typedef struct UnkObj1FA708_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1FA708_arg2;
typedef struct UnkObj1FA708_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1FA708_arg3;
typedef struct UnkObj1FA708_temp_s0
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x118];
    void *mField150; /* 0x150 */
} UnkObj1FA708_temp_s0;
typedef struct UnkObj1FA708_temp_t3
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
} UnkObj1FA708_temp_t3;
typedef struct UnkObj1FA708_temp_t3_2
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj1FA708_temp_t3_2;
typedef struct UnkObj1FA708_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    char pad14[0xC];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    char pad38[0x10];
    s32 mField48; /* 0x48 */
} UnkObj1FA708_temp_v0;

void *func_001FA708(s32 arg0, UnkObj1FA708_arg1 *arg1, UnkObj1FA708_arg2 *arg2, UnkObj1FA708_arg3 *arg3, f32 fparg0, f32 fparg1, f32 fparg2)
{
    void *temp_s0;
    void *temp_t3;
    void *temp_t3_2;
    void *temp_v0;

    temp_v0 = func_001F8F28(arg0, 4, arg1->mField08, -1);
    temp_s0 = arg1->mField00;
    ((UnkObj1FA708_temp_v0 *)temp_v0)->mField10 = 4;
    temp_t3 = ((UnkObj1FA708_temp_s0 *)temp_s0)->mField150;
    if (temp_t3 != ((void *)0))
    {
        temp_t3_2 = ((UnkObj1FA708_temp_t3 *)temp_t3)->mField08;
        if (temp_t3_2 != ((void *)0))
        {
            ((UnkObj1FA708_temp_v0 *)temp_v0)->mField10 = (s32) ((1 << (((UnkObj1FA708_temp_t3_2 *)temp_t3_2)->mField214 + 0x10)) | 4);
        }
    }
    ((UnkObj1FA708_temp_v0 *)temp_v0)->mField20 = fparg1;
    ((UnkObj1FA708_temp_v0 *)temp_v0)->mField24 = fparg2;
    ((UnkObj1FA708_temp_v0 *)temp_v0)->mField48 = (s32) ((UnkObj1FA708_temp_s0 *)temp_s0)->mField34;
    ((UnkObj1FA708_temp_v0 *)temp_v0)->mField00 = (f32) arg2->mField00;
    ((UnkObj1FA708_temp_v0 *)temp_v0)->mField04 = (f32) arg2->mField04;
    ((UnkObj1FA708_temp_v0 *)temp_v0)->mField08 = (f32) arg2->mField08;
    ((UnkObj1FA708_temp_v0 *)temp_v0)->mField28 = (f32) arg3->mField00;
    ((UnkObj1FA708_temp_v0 *)temp_v0)->mField2C = (f32) arg3->mField04;
    ((UnkObj1FA708_temp_v0 *)temp_v0)->mField30 = (f32) arg3->mField08;
    ((UnkObj1FA708_temp_v0 *)temp_v0)->mField34 = (f32) (((func_00277F18() - 0.5f) * 3.6e+02f * 3.1415927f) / 1.8e+02f);
    func_001FA4A0(temp_v0, 0, fparg0);
    return temp_v0;
    return;
}

/* Synthesized from m2c (0x001FA8E8) */
s32 func_001FA8E8(void)
{
    s32 n = func_00277EC0() % 15U;

    switch (n)
    {
    case 0:
    case 1:
    case 2:
        return 0;
    case 3:
        return 3;
    }
    return 2;
}

extern char data_00657690;

/* Synthesized from m2c (0x001FA4A0) */
typedef struct UnkObj1FA4A0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x20];
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
} UnkObj1FA4A0;
typedef struct UnkObj1FA4A0_temp_t2
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
} UnkObj1FA4A0_temp_t2;
typedef struct UnkObj1FA4A0_temp_t2_2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj1FA4A0_temp_t2_2;

void func_001FA4A0(UnkObj1FA4A0 *arg0, s32 arg1, f32 fparg0)
{
    void *temp_t2;
    void *temp_t2_2;
    void *tmp3 = ((arg0->mField14 * 0xEC) + (&data_00657690));
    temp_t2 = (arg1 * 0x10) + tmp3;

    arg0->mField38 = (f32) ((((UnkObj1FA4A0_temp_t2 *)temp_t2))->mField10 * fparg0);
    temp_t2_2 = temp_t2 + 0x10;
    arg0->mField3C = (f32) (((UnkObj1FA4A0_temp_t2_2 *)temp_t2_2)->mField04 * fparg0);
    arg0->mField40 = (f32) (((UnkObj1FA4A0_temp_t2_2 *)temp_t2_2)->mField08 * fparg0);
    arg0->mField44 = (f32) (((UnkObj1FA4A0_temp_t2_2 *)temp_t2_2)->mField0C * fparg0);
}

extern f32 data_008016BC;
extern f32 data_00669388;

/* Synthesized from m2c (0x001F9040) */
void gunfxTickPlayer(void)
{
    data_008016BC += (func_00277F18() + 0.3f) * data_00669388;
    while (data_008016BC >= 360.0f)
    {
        data_008016BC -= 360.0f;
    }
}

void matrixRotZXY(void *, f32, f32, f32);
void func_00580458(void *, void *, void *);

/* Synthesized from m2c (0x001F87C8) */
typedef union UnkObj1F87C8_cell
{
    f32 f;
    s32 n;
} UnkObj1F87C8_cell;

typedef struct UnkObj1F87C8_model
{
    /* 0x00 */ u8 pad00[0x10];
    /* 0x10 */ UnkObj1F87C8_cell *mField10;
} UnkObj1F87C8_model;

typedef struct UnkObj1F87C8_prop
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ UnkObj1F87C8_model *mField04;
    /* 0x08 */ u8 pad08[0x10];
    /* 0x18 */ s32 mField18;
    /* 0x1C */ u8 pad1C[0xC];
    /* 0x28 */ s32 mField28;
    /* 0x2C */ u8 pad2C[0x50];
    /* 0x7C */ void *mField7C;
    /* 0x80 */ u8 pad80[0x40];
    /* 0xC0 */ f32 mFieldC0;
    /* 0xC4 */ f32 mFieldC4;
    /* 0xC8 */ f32 mFieldC8;
} UnkObj1F87C8_prop;

void func_001F87C8(UnkObj1F87C8_prop *arg0)
{
    f32 rot[4][4];
    void *base = arg0->mField7C;

    if (base != NULL && arg0->mField04->mField10 != NULL)
    {
        matrixRotZXY(rot, arg0->mFieldC0 * 3.1415927f / 180.0f, 0.0f, arg0->mFieldC8 * 3.1415927f / 180.0f);
        func_00580458(arg0->mField04->mField10, rot, base);
        arg0->mField04->mField10[12].f = 0.0f;
        arg0->mField04->mField10[13].f = 0.0f;
        arg0->mField04->mField10[14].f = 0.0f;
        arg0->mField18 |= 2;
        arg0->mField28 |= 0x200000;
    }
}
