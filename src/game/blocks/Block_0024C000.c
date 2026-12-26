#include "common/types.h"
#include "game/view.h"
#include "game/player.h"

// Functions of 0x0024C000..0x0024FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00104B28(s32);                               // 0x00104B28
s32 func_0024CBE0(s32, s32, s32, s32, f32, f32, f32); // 0x0024CBE0
s32 vafmt(const char *, ...);                 // 0x00274D68
s32 func_0037F1E8();                                  // 0x0037F1E8
extern s32 data_00668718;

void func_0024DBB0(s32 *arg0, f32 fparg0)
{
    s32 temp_s1;

    temp_s1 = func_00104B28(0x663);
    *arg0 += func_0024CBE0(temp_s1, vafmt("%d", func_0037F1E8()), 0, 0x7F7F7F60, (f32) (data_00668718 + currentwindow->left), (f32) *arg0, fparg0);
}

void *func_001FAB90();

/* Synthesized from m2c (0x0024C2D8) */
typedef struct UnkObj24C2D8
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
} UnkObj24C2D8;
typedef struct UnkObj24C2D8_elem
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
} UnkObj24C2D8_elem;

void func_0024C2D8(UnkObj24C2D8 *arg0)
{
    ((UnkObj24C2D8_elem *)(u8 *)(func_001FAB90()))->mField0C = (f32) (arg0->mField04 * 0.5f);
}

f32 func_001BF6C0(s32);
extern f32 data_00661CF8;
s32 func_0037EC08();
s32 func_0037EC30();

/* Synthesized from m2c (0x0024C328) */
typedef struct UnkObj24C328_temp_s0
{
    char pad00[0x384];
    f32 mField384; /* 0x384 */
} UnkObj24C328_temp_s0;
typedef struct UnkObj24C328_temp_s0_2
{
    char pad00[0x394];
    f32 mField394; /* 0x394 */
} UnkObj24C328_temp_s0_2;
typedef struct UnkObj24C328_temp_v0
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj24C328_temp_v0;
typedef struct UnkObj24C328_temp_v0_2
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj24C328_temp_v0_2;
typedef struct UnkObj24C328_temp_v0_3
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj24C328_temp_v0_3;
typedef struct UnkObj24C328_temp_v0_4
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj24C328_temp_v0_4;
typedef struct UnkObj24C328_temp_v0_5
{
    char pad00[0x5C];
    s32 mField5C; /* 0x5C */
} UnkObj24C328_temp_v0_5;

void func_0024C328(void)
{
    f32 temp_f20;
    f32 temp_f20_2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;

    temp_s0 = currentplayer->view;
    temp_f20 = ((UnkObj24C328_temp_s0 *)temp_s0)->mField384 - func_001BF6C0(currentview);
    temp_s0_2 = currentplayer->view;
    temp_f20_2 = temp_f20 / (((UnkObj24C328_temp_s0_2 *)temp_s0_2)->mField394 - func_001BF6C0(currentview));
    temp_v0 = func_001FAB90();
    ((UnkObj24C328_temp_v0 *)temp_v0)->mField24 = (s32) ((f32) ((UnkObj24C328_temp_v0 *)temp_v0)->mField24 + (temp_f20_2 * 127.0f));
    temp_v0_2 = func_001FAB90();
    ((UnkObj24C328_temp_v0_2 *)temp_v0_2)->mField20 = (s32) ((f32) ((UnkObj24C328_temp_v0_2 *)temp_v0_2)->mField20 + (temp_f20_2 * 3e+01f));
    temp_v0_3 = func_001FAB90();
    ((UnkObj24C328_temp_v0_3 *)temp_v0_3)->mField28 = (s32) ((f32) ((UnkObj24C328_temp_v0_3 *)temp_v0_3)->mField28 + (temp_f20_2 * 6e+01f));
    temp_v0_4 = func_001FAB90();
    ((UnkObj24C328_temp_v0_4 *)temp_v0_4)->mField18 = (s32) ((f32) ((UnkObj24C328_temp_v0_4 *)temp_v0_4)->mField18 + (temp_f20_2 * 4e+01f));
    temp_v0_5 = func_001FAB90();
    ((UnkObj24C328_temp_v0_5 *)temp_v0_5)->mField5C = (s32) ((f32) ((UnkObj24C328_temp_v0_5 *)temp_v0_5)->mField5C + (temp_f20_2 * 2e+01f));
}

/* Synthesized from m2c (0x0024DA40) */
typedef struct UnkObj24DA40_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj24DA40_elem;

void func_0024DA40(s32 *arg0, f32 fparg0)
{
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s4;
    s32 temp_s6;

    temp_s0 = func_0037EC30();
    temp_s6 = func_0037EC08();
    temp_s4 = func_00104B28(0x666);
    func_0024CBE0(temp_s4, vafmt("%d", temp_s0), 0, 0x7F7F7F60, (f32) (((UnkObj24DA40_elem *)(u8 *)(&data_00668718))->mField00 + currentwindow->left) + (data_00661CF8 * 72.0f), (f32) (((UnkObj24DA40_elem *)(u8 *)(&data_00668718))->mField04 + currentwindow->top), fparg0);
    temp_s0_2 = func_00104B28(0x664);
    *arg0 += func_0024CBE0(temp_s0_2, vafmt("%d", temp_s6), 0, 0x7F7F7F60, (f32) (((UnkObj24DA40_elem *)(u8 *)(&data_00668718))->mField00 + currentwindow->left), (f32) *arg0, fparg0);
}

extern f32 data_00661CFC;
void func_0042CDC0(s32, s32, s32, s32, s32, f32);
s32 func_00381B38();

/* Synthesized from m2c (0x0024D878) */
void func_0024D878(s32 *arg0, f32 fparg0)
{
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    s32 temp_v0;

    temp_f21 = data_00661CF8 * 16.0f;
    temp_f22 = data_00661CFC * 16.0f;
    temp_f20 = (f32) (data_00668718 + currentwindow->left) + (data_00661CF8 * (64.0f - temp_f21) * 0.5f);
    temp_f23 = (f32) *arg0 + (data_00661CFC * (3e+01f - temp_f22) * 0.5f);
    temp_v0 = func_00381B38();
    if (temp_v0 != 0)
    {
        *arg0 += func_0024CBE0(func_00104B28(0x657), 0, 0, 0x7F7F7F60, (f32) (data_00668718 + currentwindow->left), (f32) *arg0, fparg0);
        func_0042CDC0(temp_v0, (s32) temp_f20, (s32) temp_f23, (s32) temp_f21, (s32) temp_f22, fparg0);
    }
}

void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x0024D4F8) */
typedef struct UnkObj24D4F8
{
    char pad00[0xA68];
    s16 mFieldA68; /* 0xA68 */
} UnkObj24D4F8;

void func_0024D4F8(UnkObj24D4F8 *arg0, s32 *arg1, s32 arg2, f32 fparg0)
{
    char sp[0x100];
    func_005D9A18(sp, "%d", arg0->mFieldA68);
    *arg1 += func_0024CBE0(func_00104B28(0x159F), sp, 1, 0x7F7F7F60, (f32) (data_00668718 + currentwindow->left + arg2), (f32) *arg1, fparg0);
}

/* Synthesized from m2c (0x0024C280) */
typedef struct UnkObj24C280_temp_v0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj24C280_temp_v0;
typedef struct UnkObj24C280_temp_v0_2
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj24C280_temp_v0_2;
typedef struct UnkObj24C280_temp_v0_3
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj24C280_temp_v0_3;

void func_0024C280(void)
{
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_v0 = func_001FAB90();
    ((UnkObj24C280_temp_v0 *)temp_v0)->mField2C = (s32) (((UnkObj24C280_temp_v0 *)temp_v0)->mField2C + 5);
    temp_v0_2 = func_001FAB90();
    ((UnkObj24C280_temp_v0_2 *)temp_v0_2)->mField30 = (s32) (((UnkObj24C280_temp_v0_2 *)temp_v0_2)->mField30 + 0x19);
    temp_v0_3 = func_001FAB90();
    ((UnkObj24C280_temp_v0_3 *)temp_v0_3)->mField34 = (s32) (((UnkObj24C280_temp_v0_3 *)temp_v0_3)->mField34 + 0xA);
}

s32 func_0039A8E0(void *);

/* Synthesized from m2c (0x0024C078) */
typedef struct UnkObj24C078_temp_s0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0x14];
    u16 mField94; /* 0x94 */
} UnkObj24C078_temp_s0;
typedef struct UnkObj24C078_temp_s0_2
{
    char pad00[0x384];
    f32 mField384; /* 0x384 */
} UnkObj24C078_temp_s0_2;
typedef struct UnkObj24C078_temp_s0_3
{
    char pad00[0x394];
    f32 mField394; /* 0x394 */
} UnkObj24C078_temp_s0_3;
typedef struct UnkObj24C078_temp_t3
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0xC8];
    f32 mFieldDC; /* 0xDC */
} UnkObj24C078_temp_t3;
typedef struct UnkObj24C078_temp_v0
{
    char pad00[0x5C];
    s32 mField5C; /* 0x5C */
} UnkObj24C078_temp_v0;
typedef struct UnkObj24C078_temp_v0_2
{
    char pad00[0x5C];
    s32 mField5C; /* 0x5C */
} UnkObj24C078_temp_v0_2;
typedef struct UnkObj24C078_temp_v0_3
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj24C078_temp_v0_3;
typedef struct UnkObj24C078_temp_v0_4
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj24C078_temp_v0_4;
typedef struct UnkObj24C078_temp_v0_5
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj24C078_temp_v0_5;
typedef struct UnkObj24C078_temp_v0_6
{
    char pad00[0x5C];
    s32 mField5C; /* 0x5C */
} UnkObj24C078_temp_v0_6;
typedef struct UnkObj24C078_var_v0
{
    char pad00[0x5C];
    s32 mField5C; /* 0x5C */
} UnkObj24C078_var_v0;

void func_0024C078(void)
{
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 temp_f21;
    s32 var_t3;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_t3;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *var_v0;

    temp_s0 = (*(void **)((u8 *)((*(void **)((u8 *)(currentplayer->prop) + 0x7C))) + 0xC1C));
    if (temp_s0 != ((void *)0))
    {
        temp_t3 = ((UnkObj24C078_temp_s0 *)temp_s0)->mField7C;
        temp_f20 = ((UnkObj24C078_temp_t3 *)temp_t3)->mFieldDC;
        if (((UnkObj24C078_temp_t3 *)temp_t3)->mField10 == 1)
        {
            var_v0 = func_001FAB90();
            var_t3 = 0x7F;
            goto block_3;
        }
        if (func_0039A8E0(temp_s0) != 0)
        {
            var_v0 = func_001FAB90();
            var_t3 = ((UnkObj24C078_var_v0 *)var_v0)->mField5C + 0x50;
block_3:
            ((UnkObj24C078_var_v0 *)var_v0)->mField5C = var_t3;
        }
        else
        {
            temp_v0 = func_001FAB90();
            temp_f21 = 1.0f;
            ((UnkObj24C078_temp_v0 *)temp_v0)->mField5C = (s32) (((UnkObj24C078_temp_v0 *)temp_v0)->mField5C + 0x14);
            if (temp_f20 < temp_f21)
            {
                temp_v0_2 = func_001FAB90();
                ((UnkObj24C078_temp_v0_2 *)temp_v0_2)->mField5C = (s32) (((UnkObj24C078_temp_v0_2 *)temp_v0_2)->mField5C + (s32) ((temp_f21 - temp_f20) * 1e+02f));
            }
        }
        if (((UnkObj24C078_temp_s0 *)temp_s0)->mField94 == 0)
        {
            temp_s0_2 = currentplayer->view;
            temp_f20_2 = ((UnkObj24C078_temp_s0_2 *)temp_s0_2)->mField384 - func_001BF6C0(currentview);
            temp_s0_3 = currentplayer->view;
            temp_f20_3 = temp_f20_2 / (((UnkObj24C078_temp_s0_3 *)temp_s0_3)->mField394 - func_001BF6C0(currentview));
            temp_v0_3 = func_001FAB90();
            ((UnkObj24C078_temp_v0_3 *)temp_v0_3)->mField34 = (s32) ((f32) ((UnkObj24C078_temp_v0_3 *)temp_v0_3)->mField34 + (temp_f20_3 * 127.0f));
            temp_v0_4 = func_001FAB90();
            ((UnkObj24C078_temp_v0_4 *)temp_v0_4)->mField18 = (s32) ((f32) ((UnkObj24C078_temp_v0_4 *)temp_v0_4)->mField18 + (temp_f20_3 * 3e+01f));
            temp_v0_5 = func_001FAB90();
            ((UnkObj24C078_temp_v0_5 *)temp_v0_5)->mField14 = (s32) ((f32) ((UnkObj24C078_temp_v0_5 *)temp_v0_5)->mField14 + (temp_f20_3 * 37.0f));
            temp_v0_6 = func_001FAB90();
            ((UnkObj24C078_temp_v0_6 *)temp_v0_6)->mField5C = (s32) ((f32) ((UnkObj24C078_temp_v0_6 *)temp_v0_6)->mField5C + (temp_f20_3 * 1e+01f));
        }
    }
}

void func_00381AC0(void *, s32 *, s32);

/* Synthesized from m2c (0x0024D678) */
void func_0024D678(s32 *arg0, f32 fparg0)
{
    s32 sp0;
    s32 sp4;

    func_00381AC0(&sp0, &sp4, 1);
    if (sp0 != 0)
    {
        *arg0 += func_0024CBE0(sp0, sp4, 0, 0x7F7F7F60, (f32) (data_00668718 + currentwindow->left), (f32) *arg0, fparg0);
    }
}

extern s32 lvlevelnum;
void func_0024E9D8(s32 *arg0, f32 fparg0);
void func_0024EBF8(void *, f32);
void func_0024F350(s32 *arg0, f32 fparg0);
void func_0024F600(void *, f32);

/* Synthesized from m2c (0x0024F858) */
void func_0024F858(s32 arg0, f32 fparg0)
{
    s32 sp0;

    sp0 = arg0;
    func_0024E9D8(&sp0, fparg0);
    func_0024EBF8(&sp0, fparg0);
    func_0024F350(&sp0, fparg0);
    if (lvlevelnum == 0x64)
    {
        func_0024F600(&sp0, fparg0);
    }
}

extern s32 * thistexbuf;
s32 func_0010AAA8(s32);
void func_0010A328(f32, f32, f32);
void func_0010A928(s32, s32, f32);
f32 func_0010B208(s32);
f32 func_0010B288(s32);
void func_0010D158(s32, s32, s32, f32, f32);
s32 miscTextureGetNum(s32);
s32 func_00247688(s32);
void func_0024F8D0(f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32, s32);
void dlSelectTextureKick(s32);
void func_00247710(f32, f32, f32, f32, f32, s32);
void func_002DB8F0(f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x0024FDF0) */
typedef struct UnkObj24FDF0_temp_t2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj24FDF0_temp_t2;

void func_0024FDF0(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6, f32 fparg7)
{
    f32 temp_f29;
    f32 sp10;
    f32 sp14;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f20_3;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f21_3;
    f32 temp_f22;
    f32 temp_f25;
    f32 temp_f26;
    f32 temp_f27;
    f32 temp_f28;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s2_2;
    s32 temp_s3;
    s32 temp_v0;
    u16 temp_s1;
    u16 temp_s2;
    void *temp_t2;

    temp_f21 = data_00661CFC;
    sp10 = fparg5;
    sp14 = fparg6;
    temp_f20 = data_00661CF8;
    temp_v0 = miscTextureGetNum(0xDB);
    temp_s3 = temp_v0;
    temp_f22 = temp_f21 * 6.0f;
    temp_t2 = (temp_v0 * 0x68) + *(s32 *)thistexbuf;
    temp_s2 = ((UnkObj24FDF0_temp_t2 *)temp_t2)->mField52;
    temp_s1 = ((UnkObj24FDF0_temp_t2 *)temp_t2)->mField4C;
    temp_f26 = fparg3 + temp_f22;
    temp_f22 = fparg1 - temp_f22;
    temp_s2_2 = temp_s2 * 0x10;
    temp_f21_2 = temp_f21 * ((f32) temp_s2 - 6.0f);
    temp_f28 = fparg1 + temp_f21_2;
    temp_f20_2 = temp_f20 * (f32) (temp_s1 * 2);
    temp_f25 = fparg3 - temp_f21_2;
    temp_f29 = fparg0 + temp_f20_2;
    temp_f27 = fparg2 - temp_f20_2;
    temp_s0 = func_00247688((u32) (fparg7 * 48.0f));
    func_00247710(fparg0, fparg1, fparg2, fparg3, fparg7, 3);
    dlSelectTextureKick(temp_s3);
    temp_s1_2 = temp_s1 << 5;
    func_002DB8F0(fparg0, temp_f22, temp_f29, temp_f28, temp_s1_2, 0, 0, temp_s2_2, temp_s0, temp_s0, temp_s0, temp_s0);
    func_002DB8F0(fparg2, temp_f22, temp_f27, temp_f28, temp_s1_2, 0, 0, temp_s2_2, temp_s0, temp_s0, temp_s0, temp_s0);
    func_002DB8F0(fparg0, temp_f26, temp_f29, temp_f25, temp_s1_2, 0, 0, temp_s2_2, temp_s0, temp_s0, temp_s0, temp_s0);
    func_002DB8F0(fparg2, temp_f26, temp_f27, temp_f25, temp_s1_2, 0, 0, temp_s2_2, temp_s0, temp_s0, temp_s0, temp_s0);
    func_0024F8D0(fparg0, fparg1, fparg2, fparg3, fparg4, fparg5, fparg6, 0.0f, fparg7, arg0, 0, 0);
    if (arg1 != 0)
    {
        temp_s1_3 = func_0010AAA8(2);
        temp_f21_3 = temp_f28 - func_0010B288(arg1);
        func_0010A928(arg1, 0, temp_f27 - temp_f29);
        temp_f20_3 = ((fparg0 + fparg2) - func_0010B208(arg1)) * 0.5f;
        temp_s0_2 = ((u32) (fparg7 * 96.0f) & 0xFF) | 0x7F7F7F00;
        func_0010D158(arg1, temp_s0_2, (u32) (fparg7 * 64.0f) & 0xFF, temp_f20_3, temp_f21_3);
        func_0010A328(1.0f, 1.0f, 1.0f);
        func_0010AAA8(temp_s1_3);
    }
}

void gameConvertRankToString(void *, s32, s32, s32);

/* Synthesized from m2c (0x0024D5B8) */
typedef struct UnkObj24D5B8
{
    char pad00[0xA70];
    s32 mFieldA70; /* 0xA70 */
} UnkObj24D5B8;
typedef struct UnkObj24D5B8_sp0
{
    char pad00[0x10];
} UnkObj24D5B8_sp0;

void func_0024D5B8(UnkObj24D5B8 *arg0, s32 *arg1, s32 arg2, f32 fparg0)
{
    char text[16];
    s32 score = arg0->mFieldA70;

    gameConvertRankToString(text, score, 0, 1);
    *arg1 += func_0024CBE0(func_00104B28(0x15F8), text, 0, 0x7F7F7F60, (f32)(data_00668718 + currentwindow->left + arg2), (f32)*arg1, fparg0);
}

extern s32 data_00627F14;
extern s32 data_00628F94;
extern s32 data_00628F80;
extern char data_00669400;
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 netGetNumLocalPlayers();
extern s32 data_00628F98;
static inline s32 grey(s32 level, s32 alpha)
{
    return (level << 0x10) | alpha | (level << 8) | 0x7F000000;
}

/* Synthesized from m2c (0x0024F350) */
typedef struct UnkObj24F350_temp_s0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x100];
    s32 mField118; /* 0x118 */
} UnkObj24F350_temp_s0;
typedef struct UnkObj24F350_temp_t3_2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj24F350_temp_t3_2;

void func_0024F350(s32 *arg0, f32 fparg0)
{
    UnkObj24F350_temp_s0 *player = (UnkObj24F350_temp_s0 *)currentplayer;
    s32 prop = (s32)player->mField14;
    u32 alpha = (u32)(fparg0 * 127.0f);
    s32 colour;
    s32 texture;
    s32 width;
    s32 height;
    s32 size;
    s32 half;
    s32 x;
    s32 high;

    if (player->mField118 == 0x10 || data_00627F14 == 0)
    {
        return;
    }
    if (prop == data_00628F94)
    {
        colour = (alpha & 0xFF) | 0x7F7F7F00;
    }
    else if (prop == data_00628F98)
    {
        s32 wave = (s32)((((f32 *)&data_00669400)[(s32)((f32)data_00628F80 * 0.12f * 325.9493f + 0.5f) & 0x7FF] + 1.0f) * 100.0f * 0.5f) + 0x1B;

        colour = grey(wave, alpha);
    }
    else
    {
        return;
    }
    texture = miscTextureGetNum(0x1E2);
    width = ((UnkObj24F350_temp_t3_2 *)((u8 *)*(s32 *)thistexbuf + texture * 0x68))->mField4C;
    height = ((UnkObj24F350_temp_t3_2 *)((u8 *)*(s32 *)thistexbuf + texture * 0x68))->mField52;
    size = netGetNumLocalPlayers() >= 3 ? 0x1E : 0x28;
    half = size >> 1;
    high = (s32)((f32)(s32)((f32)size * ((f32)height / (f32)width)) * data_00661CFC);
    x = (s32)((f32)(data_00668718 + currentwindow->left) + data_00661CF8 * 64.0f * 0.5f);

    dlSelectTextureKick(texture);
    dlTextureRectangle(x - half, *arg0, x + half, *arg0 + high, 0, 0, width * 0x10, height * 0x10, colour);
    *arg0 += high + (4 >> currentwindow->scaleshifty);
    return;
}

extern s32 data_0066EBA8;
s32 func_00381820();
s32 func_00381770();
void func_0024D720(s32 *arg0, s32 arg1, f32 fparg0)
{
    s32 time = arg1 ? func_00381820() : func_00381770();
    s32 seconds;
    s32 text;

    seconds = time / data_0066EBA8;
    text = vafmt("%02d:%02d.%01d", seconds / 60 % 60, seconds % 60, (s32)((f32)time / (f32)data_0066EBA8 * 10.0f) % 10);
    *arg0 += func_0024CBE0(func_00104B28(arg1 != 0 ? 0x15F6 : 0x15F4), text, 1, 0x7F7F7F60, (f32)(data_00668718 + currentwindow->left), (f32)*arg0, fparg0);
}

extern u8 data_00628E9D;
s32 func_004CE840();

/* Synthesized from m2c (0x0024D2A0) */
typedef struct UnkObj24D2A0
{
    char pad00[0xA74];
    s32 mFieldA74; /* 0xA74 */
} UnkObj24D2A0;
typedef struct UnkObj24D2A0_sp0
{
    char pad00[0x100];
} UnkObj24D2A0_sp0;

void func_0024D2A0(UnkObj24D2A0 *arg0, s32 *arg1, s32 arg2, f32 fparg0)
{
    UnkObj24D2A0_sp0 text;
    s32 value = arg0->mFieldA74;
    s32 colour = value < 0 ? 0x7F000060 : 0x7F7F7F60;

    if (data_00628E9D == 0xA && lvlevelnum == 0x64)
    {
        func_005D9A18(&text, "%d", func_004CE840());
    }
    else
    {
        func_005D9A18(&text, "%d", value);
    }
    *arg1 += func_0024CBE0(func_00104B28(0x15F3), &text, 1, colour, (f32)(data_00668718 + currentwindow->left + arg2), (f32)*arg1, fparg0);
}

extern s32 data_00628BE0;
s32 func_0013A260(s32);
void gameFormatBagTagTime(void *, s32);
extern s32 data_00628F8C;

/* Synthesized from m2c (0x0024D3B0) */
typedef struct UnkObj24D3B0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj24D3B0;
typedef struct UnkObj24D3B0_elem
{
    s32 mField00; /* 0x00 */
} UnkObj24D3B0_elem;
typedef struct UnkObj24D3B0_sp0
{
    char pad00[0x100];
} UnkObj24D3B0_sp0;

void func_0024D3B0(UnkObj24D3B0 *arg0, s32 *arg1, s32 arg2, f32 fparg0)
{
    UnkObj24D3B0_sp0 text;
    s32 value = 0;
    s32 label = 0;

    switch (data_00628E9D)
    {
    case 1:
        value = func_0013A260(arg0->mField08);
        label = func_00104B28(0x15F2);
        break;
    case 3:
        if (data_00628F8C == 8)
        {
            value = data_00628BE0 - data_0066EBA8 * 3;
        }
        else
        {
            value = data_00628F80 - data_0066EBA8 * 3;
        }
        label = func_00104B28(0x15A0);
        break;
    }
    if (value < 0)
    {
        value = 0;
    }
    gameFormatBagTagTime(&text, value);
    *arg1 += func_0024CBE0(label, &text, 1, 0x7F7F7F60, (f32)(data_00668718 + currentwindow->left + arg2), (f32)*arg1, fparg0);
}

extern char data_0062827C;
extern s32 data_00628EA0;
extern u8 flashalpha;

/* Synthesized from m2c (0x0024E9D8) */
typedef struct UnkObj24E9D8_temp_a7
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj24E9D8_temp_a7;
typedef struct UnkObj24E9D8_temp_s0
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj24E9D8_temp_s0;
typedef struct UnkObj24E9D8_temp_t2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj24E9D8_temp_t2;
typedef struct UnkObj24E9D8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj24E9D8_elem;

void func_0024E9D8(s32 *arg0, f32 fparg0)
{
    UnkObj24E9D8_temp_a7 *held = (UnkObj24E9D8_temp_a7 *)*(void **)((u8 *)*(void **)((u8 *)currentplayer->prop + 0x7C) + 0x80);

    if (held != NULL)
    {
        UnkObj24E9D8_temp_s0 *gun = (UnkObj24E9D8_temp_s0 *)held->mField7C;
        s32 y = *arg0;
        s32 x = (s32)((f32)(data_00668718 + currentwindow->left) + data_00661CF8 * 64.0f * 0.5f);
        s32 alpha = (u32)(fparg0 * (f32)flashalpha);
        s32 colour;
        s32 texture;
        s32 w;
        s32 h;
        s32 width;
        s32 height;

        if (data_00628EA0 & 1)
        {
            colour = ((UnkObj24E9D8_elem *)(gun->mField1C * 0x14 + &data_0062827C))->mField04;
        }
        else
        {
            colour = 0x7F7F7F80;
        }
        colour = (colour & ~0xFF) | alpha;
        texture = miscTextureGetNum(0xDE);
        w = ((UnkObj24E9D8_temp_t2 *)(texture * 0x68 + *(s32 *)thistexbuf))->mField4C;
        height = ((UnkObj24E9D8_temp_t2 *)(texture * 0x68 + *(s32 *)thistexbuf))->mField52;
        h = height;
        width = (s32)((f32)w * data_00661CF8);
        height = (s32)((f32)height * data_00661CFC);
        x -= width / 2;
        if (fparg0 > 0.0f)
        {
            dlSelectTextureKick(texture);
            dlTextureRectangle(x, y, x + width, y + height, 0, 0, w * 0x10, h * 0x10, colour);
        }
        *arg0 += height + (4 >> currentwindow->scaleshifty);
    }
}

typedef struct UnkObj24F8D0_temp_t2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj24F8D0_temp_t2;
typedef struct UnkObj24F8D0_temp_t2_2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj24F8D0_temp_t2_2;

extern s32 * data_00671420;
s32 fptoui(f32);

void func_0024F8D0(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6, f32 fparg7, f32 fparg8, s32 arg0, s32 arg1, s32 arg2)
{
    f32 sx = data_00661CF8;
    f32 sy = data_00661CFC;
    s32 id = miscTextureGetNum(0xD9);
    s32 h = ((UnkObj24F8D0_temp_t2 *)(id * 0x68 + *(s32 *)thistexbuf))->mField52;
    s32 w = ((UnkObj24F8D0_temp_t2 *)(id * 0x68 + *(s32 *)thistexbuf))->mField4C;
    f32 wide = fparg2 - fparg0;
    f32 left = (fparg0 + fparg2) * 0.5f - wide * 0.5f;
    f32 middle = (fparg1 + fparg3) * 0.5f;
    f32 capw = sx * (f32)w;
    f32 caph = sy * (f32)(h >> 1);
    f32 right = left + wide;
    f32 x1 = left + capw;
    f32 top = middle - caph;
    f32 bottom = middle + caph;
    f32 x2 = right - capw;
    f32 from = left + sx * 10.0f;
    f32 to = right - sx * 9.0f;
    s32 colour;
    s32 bar;
    f32 span;
    f32 high;
    s32 u;
    s32 v;

    if (arg1 != 0)
    {
        colour = (u32)(fparg8 * 48.0f) << 0x18;
    }
    else if (arg2 != 0)
    {
        colour = ((u32)(fparg8 * 48.0f) << 0x18) | 0x7F7F7F;
    }
    else
    {
        colour = func_00247688((u32)(fparg8 * 48.0f));
    }
    span = to - from;
    dlSelectTextureKick(id);
    u = w * 0x10;
    v = h * 0x10;
    func_002DB8F0(left, top, x1, bottom, 0, 0, u, v, colour, colour, colour, colour);
    func_002DB8F0(right, top, x2, bottom, 0, 0, u, v, colour, colour, colour, colour);
    func_002DB8F0(x1, top, x2, bottom, u, 0, u, v, colour, colour, colour, colour);
    if (arg0 != 0)
    {
        colour = arg0;
    }
    id = miscTextureGetNum(0xDA);
    h = ((UnkObj24F8D0_temp_t2 *)(id * 0x68 + *(s32 *)thistexbuf))->mField52;
    w = ((UnkObj24F8D0_temp_t2 *)(id * 0x68 + *(s32 *)thistexbuf))->mField4C;
    left = from + span * fparg7;
    x1 = left + span * fparg4;
    high = sy * (f32)(h >> 1);
    top = middle - high;
    bottom = middle + high;
    dlSelectTextureKick(id);
    if (fparg5 < 0.0f)
    {
        func_002DB8F0(left, top, x1, bottom, w * 0x10, 0, w * 0x10, h * 0x10, colour, colour, colour, colour);
    }
    else
    {
        f32 pulse = ((f32 *)&data_00669400)[(s32)(((2.0f * fparg6 - 0.5f) * 3.1415927f) * 325.9493f + 0.5f) & 0x7FF] * 0.5f + 0.5f;
        s32 alpha = (s32)(fparg8 * (pulse * 79.0f + 48.0f));
        f32 change = fabsf(fabsf(fparg4) - fparg5);
        s32 glow;
        s32 barWide;
        s32 barHigh;

        alpha = alpha < 0 ? 0 : alpha > 0x7F ? 0x7F : alpha;
        glow = (s32)(fparg8 * pulse * 127.0f);
        glow = glow < 0 ? 0 : glow > 0x7F ? 0x7F : glow;
        colour = (glow << 0x18) | 0x60;
        if (arg1 != 0)
        {
            bar = alpha << 0x18;
        }
        else if (arg2 != 0)
        {
            bar = (alpha << 0x18) | 0x7F7F7F;
        }
        else
        {
            bar = func_00247688(alpha);
        }
        barWide = w * 0x10;
        barHigh = h * 0x10;
        func_002DB8F0(left, top, x1, bottom, barWide, 0, barWide, barHigh, bar, bar, bar, bar);
        left = from + span * (fparg7 + fparg4);
        x1 = left + (fparg4 >= 0.0f ? span * change : span * -change);
        func_002DB8F0(left, top, x1, bottom, barWide, 0, barWide, barHigh, colour, colour, colour, colour);
    }
}
