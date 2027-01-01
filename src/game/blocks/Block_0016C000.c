#include "common/types.h"
#include "game/rsqrt.h"
#include "game/view.h"

// Functions of 0x0016C000..0x0016FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0016C528(s32, s32, s32);                                               // 0x0016C528
void bgLineTest(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); // 0x0016F018
extern s32 roombb;
extern s32 levelportals;
extern s32 roomprops;

s32 func_0016C600(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if (roombb != 0)
    {
        return func_0016C528(arg1, arg2, arg3);
    }
    return 0;
}

s32 func_0016CC48(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + roomprops);
}

void func_0016E218()
{
}

void func_0016E238()
{
}

void func_0016E258()
{
}

void func_0016E278()
{
}

void func_0016E298()
{
}

void func_0016E2B8()
{
}

void func_0016E2D8()
{
}

void func_0016E2F8()
{
}

s32 func_0016E318(s32 arg0, s32 *arg1, s32 *arg2)
{
    *arg1 = 0x7F7F7F19;
    *arg2 = 0x19;
    return 0;
}

s32 func_0016E350()
{
    return 0;
}

void func_0016E370()
{
}

void func_0016E390()
{
}

void func_0016E3B0()
{
}

void func_0016E3D0()
{
}

void func_0016E3F0()
{
}

void func_0016F360(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp8)
{
    bgLineTest(1, arg0, arg1, arg2, arg3, arg4, arg5, arg6, 0, arg7, arg_sp0, arg_sp8);
}

s32 func_0016F910(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + levelportals);
}

extern s32 bgNumRooms;
void func_0016DAD8(s32, s32, s32, s32, s32, s32);
void bgPortalCalcInit();
void func_0016CEF0(void);
void func_00170058();

/* Synthesized from m2c (0x0016E170) */

// name: TS2 OPM53 SCUS-97176 symtab bgPortalTick (bg/bg.c)
void bgPortalTick(void)
{
    s32 var_s0;

    var_s0 = currentview->room;
    if (var_s0 == 0)
    {
        var_s0 = currentview->lastroom;
    }
    if ((var_s0 > 0) && (bgNumRooms >= var_s0))
    {
        func_00170058();
        func_0016CEF0();
        bgPortalCalcInit();
        func_0016DAD8(var_s0, 0, currentwindow->left, currentwindow->right, currentwindow->top, currentwindow->bottom);
    }
}

extern s32 portaldata;

/* Synthesized from m2c (0x0016C658) */
typedef struct UnkObj16C658_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj16C658_arg1;
typedef struct UnkObj16C658_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj16C658_arg2;
typedef struct UnkObj16C658_temp_a0
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
} UnkObj16C658_temp_a0;

void func_0016C658(s32 arg0, UnkObj16C658_arg1 *arg1, UnkObj16C658_arg2 *arg2)
{
    void *temp_a0;

    temp_a0 = (arg0 * 0xB4) + roombb;
    arg1->mField00 = (f32) ((UnkObj16C658_temp_a0 *)temp_a0)->mField10;
    arg1->mField04 = (f32) ((UnkObj16C658_temp_a0 *)temp_a0)->mField14;
    arg1->mField08 = (f32) ((UnkObj16C658_temp_a0 *)temp_a0)->mField18;
    arg2->mField00 = (f32) ((UnkObj16C658_temp_a0 *)temp_a0)->mField1C;
    arg2->mField04 = (f32) ((UnkObj16C658_temp_a0 *)temp_a0)->mField20;
    arg2->mField08 = (f32) ((UnkObj16C658_temp_a0 *)temp_a0)->mField24;
}

/* Synthesized from m2c (0x0016C6B8) */
typedef struct UnkObj16C6B8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj16C6B8_arg1;
typedef struct UnkObj16C6B8_temp_t3
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
} UnkObj16C6B8_temp_t3;

s32 func_0016C6B8(s32 arg0, UnkObj16C6B8_arg1 *arg1)
{
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    s32 var_v0;
    void *temp_t3;

    temp_f1 = arg1->mField00;
    temp_t3 = roombb + (arg0 * 0xB4);
    var_v0 = 0;
    if ((((UnkObj16C6B8_temp_t3 *)temp_t3)->mField10 < temp_f1) && (temp_f1 < ((UnkObj16C6B8_temp_t3 *)temp_t3)->mField1C))
    {
        temp_f1_2 = arg1->mField04;
        if ((((UnkObj16C6B8_temp_t3 *)temp_t3)->mField14 < temp_f1_2) && (temp_f1_2 < ((UnkObj16C6B8_temp_t3 *)temp_t3)->mField20))
        {
            temp_f1_3 = arg1->mField08;
            if ((((UnkObj16C6B8_temp_t3 *)temp_t3)->mField18 < temp_f1_3) && (temp_f1_3 < ((UnkObj16C6B8_temp_t3 *)temp_t3)->mField24))
            {
                var_v0 = 1;
            }
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x0016C8E0) */
typedef struct UnkObj16C8E0_temp_a0
{
    char pad00[0xB2];
    u16 mFieldB2; /* 0xB2 */
} UnkObj16C8E0_temp_a0;

void func_0016C8E0(s32 arg0, s32 arg1)
{
    void *temp_a0;

    temp_a0 = (arg0 * 0xB4) + roombb;
    ((UnkObj16C8E0_temp_a0 *)temp_a0)->mFieldB2 = (u16) (((UnkObj16C8E0_temp_a0 *)temp_a0)->mFieldB2 | arg1);
}

/* Synthesized from m2c (0x0016D050) */
typedef struct UnkObj16D050_temp_a0
{
    char pad00[0x16];
    s16 mField16; /* 0x16 */
} UnkObj16D050_temp_a0;

// name: TS2 OPM53 SCUS-97176 symtab bgPortalDisable (bg/bg.c)
void bgPortalDisable(s32 arg0)
{
    void *temp_a0;

    temp_a0 = *(s32 *)((arg0 * 4) + levelportals);
    if (temp_a0 != ((void *)0))
    {
        ((UnkObj16D050_temp_a0 *)temp_a0)->mField16 = -1;
    }
}

/* Synthesized from m2c (0x0016D090) */
typedef struct UnkObj16D090_temp_a0
{
    char pad00[0x16];
    s16 mField16; /* 0x16 */
} UnkObj16D090_temp_a0;

// name: TS2 OPM53 SCUS-97176 symtab bgPortalEnable (bg/bg.c)
void bgPortalEnable(s32 arg0)
{
    void *temp_a0;

    temp_a0 = *(s32 *)((arg0 * 4) + levelportals);
    if (temp_a0 != ((void *)0))
    {
        ((UnkObj16D090_temp_a0 *)temp_a0)->mField16 = 0;
    }
}

/* Synthesized from m2c (0x0016D0C8) */
typedef struct UnkObj16D0C8_temp_a0
{
    char pad00[0x16];
    u16 mField16; /* 0x16 */
} UnkObj16D0C8_temp_a0;

void func_0016D0C8(s32 arg0, s32 arg1)
{
    void *temp_a0;

    temp_a0 = *(s32 *)((arg0 * 4) + levelportals);
    if (temp_a0 != ((void *)0))
    {
        ((UnkObj16D0C8_temp_a0 *)temp_a0)->mField16 = (u16) (((UnkObj16D0C8_temp_a0 *)temp_a0)->mField16 | (1 << arg1));
    }
}

/* Synthesized from m2c (0x0016D110) */
typedef struct UnkObj16D110_temp_a0
{
    char pad00[0x16];
    u16 mField16; /* 0x16 */
} UnkObj16D110_temp_a0;

void func_0016D110(s32 arg0, s32 arg1)
{
    void *temp_a0;

    temp_a0 = *(s32 *)((arg0 * 4) + levelportals);
    if (temp_a0 != ((void *)0))
    {
        ((UnkObj16D110_temp_a0 *)temp_a0)->mField16 = (u16) (((UnkObj16D110_temp_a0 *)temp_a0)->mField16 & ~(1 << arg1));
    }
}

/* Synthesized from m2c (0x0016D160) */
typedef struct UnkObj16D160_temp_t1
{
    char pad00[0x20];
    u16 mField20; /* 0x20 */
    u16 mField22; /* 0x22 */
} UnkObj16D160_temp_t1;

void func_0016D160(s32 arg0, s32 arg1)
{
    s32 temp_t3;
    u16 temp_t0;
    void *temp_t1;

    temp_t1 = portaldata + (arg0 * 0x28);
    temp_t0 = ((UnkObj16D160_temp_t1 *)temp_t1)->mField20;
    if (!(((s32) temp_t0 >> arg1) & 1))
    {
        temp_t3 = 1 << arg1;
        ((UnkObj16D160_temp_t1 *)temp_t1)->mField22 = (u16) (((UnkObj16D160_temp_t1 *)temp_t1)->mField22 | temp_t3);
        ((UnkObj16D160_temp_t1 *)temp_t1)->mField20 = (u16) (temp_t0 | temp_t3);
    }
}

/* Synthesized from m2c (0x0016D1C0) */
typedef struct UnkObj16D1C0_temp_t0
{
    char pad00[0x20];
    u16 mField20; /* 0x20 */
    u16 mField22; /* 0x22 */
} UnkObj16D1C0_temp_t0;

void func_0016D1C0(s32 arg0, s32 arg1)
{
    s32 temp_t1;
    void *temp_t0;

    temp_t1 = 1 << arg1;
    temp_t0 = portaldata + (arg0 * 0x28);
    ((UnkObj16D1C0_temp_t0 *)temp_t0)->mField20 = (u16) (((UnkObj16D1C0_temp_t0 *)temp_t0)->mField20 | temp_t1);
    ((UnkObj16D1C0_temp_t0 *)temp_t0)->mField22 = (u16) (((UnkObj16D1C0_temp_t0 *)temp_t0)->mField22 & ~temp_t1);
}

/* Synthesized from m2c (0x0016CDD0) */
typedef struct UnkObj16CDD0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj16CDD0_elem;

// name: TS2 OPM53 SCUS-97176 symtab bgGetWeather (bg/bg.c)
s32 bgGetWeather(s32 arg0)
{
    return ((UnkObj16CDD0_elem *)(u8 *)(((arg0 * 0xB4) + roombb)))->mField0C;
}

/* Synthesized from m2c (0x0016D010) */
typedef struct UnkObj16D010_elem
{
    char pad00[0x16];
    u16 mField16; /* 0x16 */
} UnkObj16D010_elem;

s32 func_0016D010(s32 arg0)
{
    return ((UnkObj16D010_elem *)(u8 *)(*(s32 *)((arg0 * 4) + levelportals)))->mField16 != 0xFFFF;
}

extern char data_00646080;
void hittestBoxBox();

/* Synthesized from m2c (0x0016C4F0) */
void func_0016C4F0(s32 arg0)
{
    hittestBoxBox(arg0, arg0 + 0xC, &data_00646080, &data_00646080 + 0xC);
}

/* Synthesized from m2c (0x0016CCE8) */
s32 func_0016CCE8(s32 arg0)
{
    s32 *temp_v0;

    temp_v0 = *(s32 *)((arg0 * 0xB4) + roombb);
    return (u8 *)temp_v0 - (*temp_v0 * 0xB0);
}

extern char data_007D1D50;
extern char data_007D3D30;

/* Synthesized from m2c (0x0016FC40) */
typedef struct UnkObj16FC40
{
    char pad00[0x12];
    u16 mField12; /* 0x12 */
} UnkObj16FC40;
typedef struct UnkObj16FC40_temp_t1
{
    char pad00[0x12];
    u16 mField12; /* 0x12 */
} UnkObj16FC40_temp_t1;
typedef struct UnkObj16FC40_temp_t2_2
{
    void *mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj16FC40_temp_t2_2;
typedef struct UnkObj16FC40_temp_t2_3
{
    void *mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj16FC40_temp_t2_3;
typedef struct UnkObj16FC40_temp_t3
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
} UnkObj16FC40_temp_t3;

void func_0016FC40(UnkObj16FC40 *arg0, f32 fparg0)
{
    f32 *var_t1;
    f32 temp_f0;
    f32 var_f1;
    s32 *temp_a7;
    s32 temp_t0;
    s32 temp_t2;
    s32 var_a7;
    s32 var_t0;
    u16 temp_t3_2;
    void *temp_t1;
    void *temp_t2_2;
    void *temp_t2_3;
    void *temp_t3;

    temp_t2 = currentview->num;
    temp_a7 = (temp_t2 * 4) + &data_007D3D30;
    temp_t0 = *temp_a7;
    if (temp_t0 < 0xA)
    {
        arg0->mField12 = (u16) (arg0->mField12 | 1);
        *temp_a7 = temp_t0 + 1;
        temp_t2_2 = (temp_t2 * 0x550) + (temp_t0 * 0x88) + &data_007D1D50;
        ((UnkObj16FC40_temp_t2_2 *)temp_t2_2)->mField00 = arg0;
        ((UnkObj16FC40_temp_t2_2 *)temp_t2_2)->mField04 = fparg0;
    }
    else
    {
        var_a7 = 0;
        var_t0 = 1;
        temp_t3 = (temp_t2 * 0x550) + &data_007D1D50;
        var_f1 = ((UnkObj16FC40_temp_t3 *)temp_t3)->mField04;
        var_t1 = temp_t3 + 0x8C;
        do
        {
            temp_f0 = *var_t1;
            var_t1 = (f32 *)((u8 *)var_t1 + 0x88);
            if (temp_f0 < var_f1)
            {
                var_f1 = temp_f0;
                var_a7 = var_t0;
            }
            var_t0 += 1;
        } while (var_t0 < 0xA);
        if (var_f1 < fparg0)
        {
            arg0->mField12 = (u16) (arg0->mField12 | 1);
            temp_t2_3 = (currentview->num * 0x550) + (var_a7 * 0x88) + &data_007D1D50;
            temp_t1 = ((UnkObj16FC40_temp_t2_3 *)temp_t2_3)->mField00;
            ((UnkObj16FC40_temp_t2_3 *)temp_t2_3)->mField04 = fparg0;
            temp_t3_2 = ((UnkObj16FC40_temp_t1 *)temp_t1)->mField12;
            ((UnkObj16FC40_temp_t2_3 *)temp_t2_3)->mField00 = arg0;
            ((UnkObj16FC40_temp_t1 *)temp_t1)->mField12 = (s16) (temp_t3_2 & 0xFFFE);
        }
    }
}

void func_001659B0();
void func_00165D88();
void func_00166A90();

/* Synthesized from m2c (0x0016F800) */
void func_0016F800(void)
{
    func_00165D88();
    func_001659B0();
    func_00166A90();
    return;
}

struct UnkObj16F598;
struct UnkObj16F598_arg1;
struct UnkObj16F598_arg2;
struct UnkObj16F598_arg3;
f32 func_0016F598(struct UnkObj16F598 *arg0, struct UnkObj16F598_arg1 *arg1, struct UnkObj16F598_arg2 *arg2, struct UnkObj16F598_arg3 *arg3);

/* Synthesized from m2c (0x0016F6E8) */
void func_0016F6E8(s32 arg0, s32 arg1)
{
    char sp[0x10];
    s32 sp10;

    func_0016F598(arg0, arg1, sp, &sp10);
}

/* Synthesized from m2c (0x0016C208) */
void func_0016C208(s32 arg0, s32 arg1)
{
    char sp[0xD0];
    func_0016C600(arg0, arg1, sp, 0x32);
}

/* Synthesized from m2c (0x0016CD80) */
typedef struct UnkObj16CD80_elem
{
    char pad00[0x70];
    s32 mField70; /* 0x70 */
    char pad74[0x17C];
    s32 mField1F0; /* 0x1F0 */
} UnkObj16CD80_elem;

s32 func_0016CD80(s32 arg0, s32 arg1)
{
    s32 var_v0;

    if (arg1 != 0)
    {
        var_v0 = ((UnkObj16CD80_elem *)(u8 *)(*(s32 *)((arg0 * 4) + roomprops)))->mField1F0;
    }
    else
    {
        var_v0 = ((UnkObj16CD80_elem *)(u8 *)(func_0016CCE8(arg0)))->mField70;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0016CC78) */
typedef struct UnkObj16CC78_elem
{
    char pad00[0x6C];
    s32 mField6C; /* 0x6C */
} UnkObj16CC78_elem;

s32 func_0016CC78(s32 arg0, s32 arg1)
{
    s32 *temp_t1;

    temp_t1 = (*(s32 **)((u8 *)((*(void **)((u8 *)(func_0016CC48(arg0)) + 4))) + 4));
    return ((UnkObj16CC78_elem *)(u8 *)((((arg1 >> 0x10) * 0xB0) + ((u8 *)temp_t1 - (*temp_t1 * 0xB0)))))->mField6C + ((arg1 & 0xFFFF) * 0x18);
}

extern s32 bgNumPortals;
s32 bgPortalCrossed(void *, f32 *, s32, s32, s32, void *, f32 *);

/* Synthesized from m2c (0x0016ED18) */
typedef struct UnkObj16ED18
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj16ED18;
typedef struct UnkObj16ED18_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj16ED18_arg2;
typedef struct UnkObj16ED18_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj16ED18_sp0;
typedef struct UnkObj16ED18_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj16ED18_sp10;

// name: TS2 OPM53 SCUS-97176 symtab bgLineGetEndRoom (bg/bg.c)
s32 bgLineGetEndRoom(UnkObj16ED18 *arg0, s32 arg1, UnkObj16ED18_arg2 *arg2, s32 arg3)
{
    UnkObj16ED18_sp0 sp0;
    UnkObj16ED18_sp10 sp10;
    s32 temp_v0;
    s32 var_a2;
    s32 var_a3;
    s32 var_s0;
    s32 var_s1;

    var_s0 = arg1;
    var_a3 = 0;
    if (bgNumPortals > 0)
    {
        sp0.mField00 = arg0->mField00;
        sp0.mField04 = arg0->mField04;
        sp0.mField08 = arg0->mField08;
        sp10.mField00 = arg2->mField00;
        sp10.mField04 = arg2->mField04;
        sp10.mField08 = arg2->mField08;
        if (arg1 != 0)
        {
            var_s1 = 0x63;
            var_a2 = var_s0;
            do
            {
                temp_v0 = bgPortalCrossed(&sp0, &sp10, var_a2, var_a3, arg3, &sp0, &sp10);
                var_a3 = var_s0;
                var_s0 = temp_v0;
                if (temp_v0 == var_a3)
                {
                    break;
                }
                var_s1 -= 1;
                var_a2 = var_s0;
            } while (var_s1 != -1);
        }
    }
    return var_s0;
}

/* Synthesized from m2c (0x0016C870) */
typedef struct UnkObj16C870_arg1
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj16C870_arg1;
typedef struct UnkObj16C870_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0x8];
} UnkObj16C870_sp0;

void func_0016C870(s32 arg0, UnkObj16C870_arg1 *arg1, s32 arg2, s32 arg3)
{
    UnkObj16C870_sp0 sp0;

    sp0.mField00 = arg1->mField00;
    sp0.mField04 = -3.4028235e+38f;
    sp0.mField08 = arg1->mField08;
    sp0.mField0C = arg1->mField0C;
    sp0.mField10 = arg1->mField10;
    sp0.mField14 = arg1->mField14;
    func_0016C528(&sp0, arg2, arg3);
}

f32 func_00278378(f32);

/* Synthesized from m2c (0x0016F598) */
typedef struct UnkObj16F598
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0x4];
    f32 mField1C; /* 0x1C */
} UnkObj16F598;
typedef struct UnkObj16F598_arg1
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0x4];
    f32 mField1C; /* 0x1C */
} UnkObj16F598_arg1;
typedef struct UnkObj16F598_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj16F598_arg2;
typedef struct UnkObj16F598_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj16F598_arg3;

f32 func_0016F598(UnkObj16F598 *arg0, UnkObj16F598_arg1 *arg1, UnkObj16F598_arg2 *arg2, UnkObj16F598_arg3 *arg3)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 var_f12;

    temp_f3 = arg0->mField1C - arg0->mField10;
    arg2->mField00 = temp_f3;
    temp_f0 = arg0->mField08 - arg0->mField14;
    temp_f1 = sqrtf((temp_f3 * temp_f3) + (temp_f0 * temp_f0));
    arg2->mField00 = (f32) (temp_f3 / temp_f1);
    arg2->mField04 = (f32) (temp_f0 / temp_f1);
    arg2->mField00 = (f32) (temp_f3 / temp_f1);
    temp_f2 = arg1->mField1C - arg1->mField10;
    arg3->mField00 = temp_f2;
    temp_f1_2 = arg1->mField08 - arg1->mField14;
    temp_f0_2 = sqrtf((temp_f2 * temp_f2) + (temp_f1_2 * temp_f1_2));
    temp_f2_2 = temp_f2 / temp_f0_2;
    temp_f1_3 = temp_f1_2 / temp_f0_2;
    temp_f2_2 = temp_f2 / temp_f0_2;
    arg3->mField04 = temp_f1_3;
    arg3->mField00 = temp_f2_2;
    var_f12 = (arg2->mField00 * temp_f2_2) + (arg2->mField04 * temp_f1_3);
    if (var_f12 > 1.0f)
    {
        var_f12 = 1.0f;
    }
    else
    {
        temp_f0_3 = -1.0f;
        if (var_f12 < temp_f0_3)
        {
            var_f12 = temp_f0_3;
        }
    }
    return ((1.5707964f - func_00278378(var_f12)) * 1.8e+02f) / 3.1415927f;
}

extern s32 camNumViews;

/* Synthesized from m2c (0x0016CEF0) */
typedef struct UnkObj16CEF0_temp_t2
{
    char pad00[0x20];
    u16 mField20; /* 0x20 */
    u16 mField22; /* 0x22 */
} UnkObj16CEF0_temp_t2;

void func_0016CEF0(void)
{
    s32 i;
    s32 j;
    u16 temp_s1;
    void *temp_t2;

    for (i = 1; i <= bgNumPortals; i++)
    {
        temp_t2 = (i * 0x28) + portaldata;
        temp_s1 = ((UnkObj16CEF0_temp_t2 *)temp_t2)->mField20;
        if (temp_s1 != 0)
        {
            for (j = 0; j < camNumViews; j++)
            {
                if ((temp_s1 >> j) & 1)
                {
                    if ((((UnkObj16CEF0_temp_t2 *)temp_t2)->mField22 >> j) & 1)
                    {
                        func_0016D0C8(i, j);
                    }
                    else
                    {
                        func_0016D110(i, j);
                    }
                }
            }
            ((UnkObj16CEF0_temp_t2 *)temp_t2)->mField20 = 0;
            ((UnkObj16CEF0_temp_t2 *)temp_t2)->mField22 = 0;
        }
    }
}

/* Synthesized from m2c (0x0016F718) */
typedef struct UnkObj16F718
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0x4];
    f32 mField1C; /* 0x1C */
} UnkObj16F718;
typedef struct UnkObj16F718_arg1
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
} UnkObj16F718_arg1;
typedef struct UnkObj16F718_sp0
{
    char pad00[0x10];
} UnkObj16F718_sp0;

typedef struct UnkObj16F718_sp10_f
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    char pad08[0x8];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0x8];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    char pad28[0x8];
} UnkObj16F718_sp10_f;

s32 func_0016F718(UnkObj16F718 *arg0, UnkObj16F718_arg1 *arg1, f32 *arg2)
{
    UnkObj16F718_sp0 sp0;
    UnkObj16F718_sp10_f sp10;
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f5;
    s32 var_v0;

    if ((arg0 != ((void *)0)) && (arg1 != ((void *)0)))
    {
        temp_f0 = func_0016F598(arg0, arg1, &sp0, &sp10);
        var_v0 = 1;
        if (arg2 != ((void *)0))
        {
            *arg2 = temp_f0;
        }
        temp_f2 = arg0->mField08;
        temp_f3 = arg0->mField10;
        temp_f3_2 = temp_f3 + ((arg0->mField1C - temp_f3) * 0.5f);
        temp_f4 = (temp_f2 + ((arg0->mField14 - temp_f2) * 0.5f)) - arg1->mField08;
        temp_f5 = temp_f3_2 - arg1->mField10;
        sp10.mField10 = (temp_f2 + ((arg0->mField14 - temp_f2) * 0.5f));
        sp10.mField14 = temp_f3_2;
        sp10.mField20 = temp_f4;
        sp10.mField24 = temp_f5;
        if (!(((sp10.mField00 * temp_f4) + (sp10.mField04 * temp_f5)) >= 0.0f))
        {
            var_v0 = 2;
        }
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0016CB70) */
typedef struct UnkObj16CB70_temp_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj16CB70_temp_t3;

// name: TS2 OPM53 SCUS-97176 symtab bgGetNeighbours (bg/bg.c)
s32 bgGetNeighbours(s32 arg0, s32 *arg1, s32 arg2)
{
    s32 *temp_t1;
    s32 *var_a3;
    s32 *var_a4;
    s32 temp_t2;
    s32 temp_t2_3;
    s32 temp_t3_2;
    s32 var_a5;
    s32 var_a7;
    s32 var_t0;
    s32 var_t2;
    s32 var_v0;
    s32 var_v1;
    void *temp_t3;

    var_v1 = 0;
    temp_t1 = (*(s32 **)((u8 *)(((arg0 * 0xB4) + ((s32)*(void **)&roombb))) + 4));
    var_v0 = 0;
    if (temp_t1 != ((void *)0))
    {
        temp_t2 = *temp_t1;
        temp_t2 = (arg2 < temp_t2) ? arg2 : temp_t2;
        if (temp_t2 > 0)
        {
            var_a4 = (u8 *)temp_t1 + 4;
            var_a5 = temp_t2;
            var_a3 = arg1;
            do
            {
                temp_t3 = *(s32 *)((*var_a4 * 4) + ((s32)*(void **)&levelportals));
                temp_t2_3 = ((UnkObj16CB70_temp_t3 *)temp_t3)->mField00;
                if (temp_t2_3 == arg0)
                {
                    var_a7 = ((UnkObj16CB70_temp_t3 *)temp_t3)->mField04;
                }
                else
                {
                    var_a7 = temp_t2_3;
                }
                var_t0 = 0;
                for (var_t2 = 0; var_t2 < var_v1; var_t2++)
                {
                    temp_t3_2 = *((s32 *)((var_t2 * 4) + (u8 *)arg1)) ^ var_a7;
                    var_t0 = (temp_t3_2 == 0) ? 1 : var_t0;
                }
                var_a5 -= 1;
                if (var_t0 == 0)
                {
                    *var_a3 = var_a7;
                    var_v1 += 1;
                    var_a3 += 1;
                }
                var_a4 += 1;
            } while (var_a5 != 0);
        }
        var_v0 = var_v1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0016F940) */
typedef struct UnkObj16F940
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj16F940;
typedef struct UnkObj16F940_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj16F940_arg1;
typedef struct UnkObj16F940_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj16F940_arg2;
typedef struct UnkObj16F940_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj16F940_arg3;

void func_0016F940(UnkObj16F940 *arg0, UnkObj16F940_arg1 *arg1, UnkObj16F940_arg2 *arg2, UnkObj16F940_arg3 *arg3)
{
    f32 a[4];
    f32 b[4];
    f32 length;

    a[0] = arg2->mField00 - arg1->mField00;
    a[1] = arg2->mField04 - arg1->mField04;
    a[2] = arg2->mField08 - arg1->mField08;
    b[0] = arg3->mField00 - arg2->mField00;
    b[1] = arg3->mField04 - arg2->mField04;
    b[2] = arg3->mField08 - arg2->mField08;
    arg0->mField00 = a[1] * b[2] - a[2] * b[1];
    arg0->mField04 = a[2] * b[0] - a[0] * b[2];
    arg0->mField08 = a[0] * b[1] - a[1] * b[0];
    length = arg0->mField00 * arg0->mField00 + arg0->mField04 * arg0->mField04 + arg0->mField08 * arg0->mField08;
    if (length > 1e-07f)
    {
        f32 scale = rsqrtf(1.0f, length);

        arg0->mField00 *= scale;
        arg0->mField04 *= scale;
        arg0->mField08 *= scale;
    }
    arg0->mField0C = -(arg0->mField00 * arg1->mField00 + arg0->mField04 * arg1->mField04 + arg0->mField08 * arg1->mField08);
}

/* Synthesized from m2c (0x0016CD30) */
typedef struct UnkObj16CD30_elem
{
    char pad00[0x44];
    s16 mField44; /* 0x44 */
    char pad46[0x19A];
    s32 mField1E0; /* 0x1E0 */
} UnkObj16CD30_elem;

s32 func_0016CD30(s32 arg0, s32 arg1)
{
    s32 var_v0;

    var_v0 = (arg1) ? ((UnkObj16CD30_elem *)(u8 *)(*(s32 *)((arg0 * 4) + *(s32 *)&roomprops)))->mField1E0 : ((UnkObj16CD30_elem *)(u8 *)(func_0016CCE8(arg0)))->mField44;
    return var_v0;
}

/* Synthesized from m2c (0x0016CA38) */
typedef struct UnkObj16CA38_temp_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj16CA38_temp_t3;

s32 func_0016CA38(s32 arg0, s32 *arg1, s32 arg2)
{
    s32 *sp0;
    s32 *temp_a0;
    s32 *var_s2;
    s32 *var_s4;
    s32 temp_t2;
    s32 temp_t2_3;
    s32 temp_t3_2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;
    s32 var_s5;
    s32 var_t2;
    s32 var_v0;
    void *temp_t3;

    var_s5 = 0;
    sp0 = arg1;
    temp_a0 = (*(s32 **)((u8 *)(((arg0 * 0xB4) + roombb)) + 4));
    var_v0 = 0;
    if (temp_a0 != ((void *)0))
    {
        temp_t2 = *temp_a0;
        temp_t2 = (arg2 < temp_t2) ? arg2 : temp_t2;
        var_s4 = sp0;
        if (temp_t2 > 0)
        {
            var_s2 = (u8 *)temp_a0 + 4;
            var_s3 = temp_t2;
            do
            {
                temp_t3 = *(s32 *)((*var_s2 * 4) + levelportals);
                temp_t2_3 = ((UnkObj16CA38_temp_t3 *)temp_t3)->mField00;
                if (temp_t2_3 == arg0)
                {
                    var_s1 = ((UnkObj16CA38_temp_t3 *)temp_t3)->mField04;
                }
                else
                {
                    var_s1 = temp_t2_3;
                }
                var_s0 = 0;
                if (func_0016D010(*var_s2) != 0)
                {
                    for (var_t2 = 0; var_t2 < var_s5; var_t2++)
                    {
                        temp_t3_2 = *((s32 *)((var_t2 * 4) + (u8 *)sp0)) ^ var_s1;
                        var_s0 = (temp_t3_2 == 0) ? 1 : var_s0;
                    }
                    var_s3 -= 1;
                    if (var_s0 == 0)
                    {
                        *var_s4 = var_s1;
                        var_s5 += 1;
                        var_s4 += 1;
                    }
                }
                else
                {
                    var_s3 -= 1;
                }
                var_s2 += 1;
            } while (var_s3 != 0);
        }
        var_v0 = var_s5;
    }
    return var_v0;
}
