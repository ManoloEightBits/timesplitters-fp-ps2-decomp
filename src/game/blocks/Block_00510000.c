#include "common/types.h"
#include "game/player.h"
#include "game/unk_006EC848.h"

// Functions of 0x00510000..0x00513FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void dlSetClip(s32, s32, s32, s32); // 0x002D0BF8
void func_0030D0F8();                   // 0x0030D0F8
void func_00511908();                   // 0x00511908
extern s32 lvlevelnum;
extern s32 data_006EC860;

void func_00511BE0()
{
    if (lvlevelnum == 1)
    {
        func_00511908();
        func_0030D0F8();
    }
}

void func_00512768(s32 arg0)
{
    data_006EC860 = arg0;
}

s32 func_00512C38()
{
    return (s32)data_006EC848;
}

void func_00512C60()
{
    dlSetClip(0, 0, 0xFF, 0xFF);
}

/* Synthesized from m2c (0x00512240) */
typedef struct UnkObj512240
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj512240;

void func_00512240(UnkObj512240 *arg0, s32 arg1)
{
    arg0->mField14 = arg1;
}

/* Synthesized from m2c (0x00512260) */
typedef struct UnkObj512260
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj512260;

void func_00512260(UnkObj512260 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1)
{
    arg0->mField08 = arg1;
    arg0->mField0C = arg2;
    arg0->mField10 = arg3;
    arg0->mField00 = fparg0;
    arg0->mField04 = fparg1;
    arg0->mField14 = data_006EC848->mField00->mField38;
}

/* Synthesized from m2c (0x00512C08) */
s32 func_00512C08(void)
{
    return data_006EC848->mField00->mField10;
}

/* Synthesized from m2c (0x00512990) */
typedef struct UnkObj512990_elem
{
    char pad00[0xB4];
    s32 mFieldB4; /* 0xB4 */
} UnkObj512990_elem;

s32 func_00512990(s32 arg0, s32 arg1)
{
    return data_006EC848->mField0C + (((UnkObj512990_elem *)(u8 *)((arg1 * 4) + arg0))->mFieldB4 * 0x4C);
}

/* Synthesized from m2c (0x00512358) */
typedef struct UnkObj512358
{
    char pad00[0x154];
    s32 mField154; /* 0x154 */
} UnkObj512358;
typedef struct UnkObj512358_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj512358_elem;

s32 func_00512358(UnkObj512358 *arg0)
{
    s32 *var_a0;
    s32 temp_t0;
    s32 temp_t3;
    s32 var_a4;
    s32 var_a5;
    s32 var_t1;

    var_a5 = -1;
    var_t1 = arg0->mField154;
    var_a4 = -1;
    if (var_t1 > 0)
    {
        var_a0 = ((u8 *)arg0) + 0x12C;
        do
        {
            temp_t0 = *var_a0;
            temp_t3 = ((UnkObj512358_elem *)(u8 *)(((temp_t0 * 0x4C) + data_006EC848->mField0C)))->mField18;
            var_a0 = (s32 *)((u8 *)var_a0 + 4);
            if (var_a5 < temp_t3)
            {
                var_a5 = temp_t3;
                var_a4 = temp_t0;
            }
            var_t1 -= 1;
        } while (var_t1 != 0);
    }
    return data_006EC848->mField0C + (var_a4 * 0x4C);
}

extern void * data_006EC858;

/* Synthesized from m2c (0x00512938) */
typedef struct UnkObj512938_temp_t3
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj512938_temp_t3;

s32 func_00512938(s32 arg0)
{
    s32 var_t1;
    s32 var_v0;
    void **var_t2;
    void *temp_t3;

    if (arg0 != 0)
    {
        var_t1 = 0;
        var_t2 = &data_006EC858;
loop_2:
        temp_t3 = *var_t2;
        var_t2 = (void **)((u8 *)var_t2 + 4);
        if ((temp_t3 == ((void *)0)) || (var_v0 = 1, (((UnkObj512938_temp_t3 *)temp_t3)->mField7C != arg0)))
        {
            var_t1 += 1;
            if (var_t1 >= 2)
            {
                goto block_5;
            }
            goto loop_2;
        }
    }
    else
    {
block_5:
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_006EC7D4;
void func_00512540();
s32 memAlloc(s32, s32);
s32 func_005124E0(void);
void func_00518C48();

/* Synthesized from m2c (0x005125F0) */
void func_005125F0(void)
{
    if (func_005124E0() != 0)
    {
        data_006EC7D4 = memAlloc(0xAC0, 1);
        func_00518C48();
    }
    func_00512540();
}

void func_00111F70(s32);
s32 func_00511EC0(s32 arg0, s32 arg1);

/* Synthesized from m2c (0x00511F60) */
void func_00511F60(s32 arg0)
{
    func_00111F70(func_00511EC0(arg0, 0));
    func_00111F70(func_00511EC0(arg0, 1));
}

/* Synthesized from m2c (0x00512218) */
typedef struct UnkObj512218
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj512218;

void func_00512218(UnkObj512218 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    arg0->mField24 = arg1;
    arg0->mField28 = arg2;
    arg0->mField2C = arg3;
}

/* Synthesized from m2c (0x005129D0) */
typedef struct UnkObj5129D0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5129D0;

s32 func_005129D0(UnkObj5129D0 *arg0)
{
    return *(s32 *)((arg0->mField04 * 4) + (u8 *)&data_006EC858);
}

/* Synthesized from m2c (0x00512A98) */
typedef struct UnkObj512A98
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x14];
    s32 mField2C; /* 0x2C */
} UnkObj512A98;

void func_00512A98(UnkObj512A98 *arg0)
{
    s32 (*temp_t1)();

    temp_t1 = arg0->mField2C;
    arg0->mField14 = (s32) (arg0->mField14 & ~2);
    if (temp_t1 != ((void *)0))
    {
        temp_t1();
    }
}

void func_002E7840(s32);
void func_001C0EF8(s32, s32, void *);
void func_001D07A0(void *, s32);

/* Synthesized from m2c (0x00512A08) */
typedef struct UnkObj512A08
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj512A08;
typedef struct UnkObj512A08_temp_a0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj512A08_temp_a0;
typedef struct UnkObj512A08_temp_s0
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj512A08_temp_s0;
typedef struct UnkObj512A08_temp_t3
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    void *mField14; /* 0x14 */
} UnkObj512A08_temp_t3;
typedef struct UnkObj512A08_elem
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj512A08_elem;

void func_00512A08(UnkObj512A08 *arg0)
{
    void *temp_a0;
    void *temp_s0;
    void *temp_t3;

    if (arg0 != ((void *)0))
    {
        temp_s0 = arg0->mField7C;
        temp_a0 = ((UnkObj512A08_temp_s0 *)temp_s0)->mField14;
        *(s32 *)((((UnkObj512A08_temp_a0 *)temp_a0)->mField04 * 4) + (u8 *)&data_006EC858) = 0;
        func_001D07A0(temp_a0, 2);
        temp_t3 = ((UnkObj512A08_temp_s0 *)temp_s0)->mField14;
        func_001C0EF8(((UnkObj512A08_temp_t3 *)temp_t3)->mField08, 0, ((UnkObj512A08_temp_t3 *)temp_t3)->mField14);
        func_002E7840(((UnkObj512A08_elem *)(u8 *)((*(void **)((u8 *)(((UnkObj512A08_temp_s0 *)temp_s0)->mField14) + 0x14))))->mField7C);
    }
}

extern void * data_006EC86C;
struct UnkObj5122A8;
void func_005122A8(struct UnkObj5122A8 *arg0);
void func_00517D10(void *, s32);
s32 func_0010E7E8(s32);

/* Synthesized from m2c (0x00512AE0) */
typedef struct UnkObj512AE0_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x20];
    s32 mField24; /* 0x24 */
} UnkObj512AE0_temp_s0;
typedef struct UnkObj512AE0_temp_s1
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
    char pad18[0x18];
    void *mField30; /* 0x30 */
} UnkObj512AE0_temp_s1;
typedef struct UnkObj512AE0_temp_t2
{
    char pad00[0x70];
    s32 mField70; /* 0x70 */
} UnkObj512AE0_temp_t2;
typedef struct UnkObj512AE0_temp_t2_2
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj512AE0_temp_t2_2;
typedef struct UnkObj512AE0_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj512AE0_temp_v0;
typedef struct UnkObj512AE0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj512AE0_elem;

void func_00512AE0(void)
{
    s32 temp_t3;
    void *temp_s0;
    void *temp_s1;
    void *temp_t2;
    void *temp_t2_2;
    void *temp_v0;

    temp_v0 = func_005129D0(currentplayer);
    temp_s1 = ((UnkObj512AE0_temp_v0 *)temp_v0)->mField7C;
    temp_s0 = ((UnkObj512AE0_temp_s1 *)temp_s1)->mField14;
    if (((UnkObj512AE0_temp_s0 *)temp_s0)->mField24 == func_0010E7E8(((UnkObj512AE0_temp_s0 *)temp_s0)->mField00))
    {
        temp_t3 = ((UnkObj512AE0_elem *)(u8 *)(((UnkObj512AE0_temp_s1 *)temp_s1)->mField30))->mField14;
        if (!(temp_t3 & 1))
        {
            if (!(temp_t3 & 2))
            {
                temp_t2 = ((UnkObj512AE0_temp_v0 *)temp_v0)->mField7C;
                if (((UnkObj512AE0_temp_t2 *)temp_t2)->mField70 != 0)
                {
                    func_00517D10(temp_t2, 0);
                    return;
                }
                goto block_7;
            }
block_7:
            temp_t2_2 = data_006EC86C;
            if (!(((UnkObj512AE0_temp_t2_2 *)temp_t2_2)->mField14 & 1))
            {
                func_00512A98(temp_t2_2);
                func_005122A8(((UnkObj512AE0_temp_v0 *)temp_v0)->mField7C);
                return;
            }
            func_00512A08(temp_v0);
        }
    }
}

/* Synthesized from m2c (0x005124E0) */
s32 func_005124E0(void)
{
    s32 var_v0;

    switch (lvlevelnum)
    {
    case 6:
    case 17:
    case 22:
        var_v0 = 1;
        break;
    default:
        var_v0 = 0;
        break;
    }
    return var_v0;
}

extern f32 data_00669388;
void func_00113DD8(void *, f32, f32);
s32 func_00104B28(s32);
s32 func_005DA340(s32);

/* Synthesized from m2c (0x005139E8) */
typedef struct UnkObj5139E8
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    char pad0C[0x18];
    void *mField24; /* 0x24 */
    char pad28[0xC];
    s32 mField34; /* 0x34 */
} UnkObj5139E8;
typedef struct UnkObj5139E8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5139E8_elem;

void func_005139E8(UnkObj5139E8 *arg0)
{
    f32 temp_f1;
    f32 temp_f20;
    f32 var_f0;
    s32 *temp_t1;
    s32 temp_t0;
    s32 temp_t3;
    u32 temp_v0;

    temp_t1 = arg0->mField24;
    if ((temp_t1 != ((void *)0)) && (temp_t0 = *temp_t1, (temp_t0 != 0)))
    {
        temp_t3 = arg0->mField34;
        if (temp_t3 >= temp_t0)
        {
            func_00113DD8(((u8 *)arg0) + 4, 1.0f, 0.05f);
            return;
        }
        temp_f20 = data_00669388 * 0.2f;
        temp_v0 = func_005DA340(func_00104B28(((UnkObj5139E8_elem *)(u8 *)(((temp_t3 * 4) + (u8 *)temp_t1)))->mField04)) + 1;
        var_f0 = (f32) (u32) temp_v0;
        temp_f1 = arg0->mField08 + (temp_f20 / var_f0);
        arg0->mField08 = temp_f1;
        if (1.0f <= temp_f1)
        {
            arg0->mField08 = 0.0f;
            arg0->mField34 = (s32) (arg0->mField34 + 1);
        }
    }
}

void func_00111A00(void *);
void func_00111B00(void *);
u32 func_00277E40();

/* Synthesized from m2c (0x00513F10) */
typedef struct UnkObj513F10_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj513F10_sp0;

void func_00513F10(void)
{
    UnkObj513F10_sp0 sp0;
    u32 temp_s0;

    temp_s0 = func_00277E40() % 3U;
    func_00111B00(&sp0);
    sp0.mField00 = temp_s0 + 0x156B;
    func_00111A00(&sp0);
}

extern s32 data_00836E94;

/* Synthesized from m2c (0x00512430) */
typedef struct UnkObj512430_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x6E90];
    s32 mField6E94; /* 0x6E94 */
} UnkObj512430_elem;

s32 func_00512430(s32 (*arg0)(s32, s32), s32 arg1)
{
    s32 var_s1;
    s32 var_v0;

    var_s1 = 0;
    if (((UnkObj512430_elem *)(u8 *)(&data_00836E94))->mField00 > 0)
    {
        while (1)
        {
            if (!(!(arg0(data_006EC7D4 + ((var_s1 * 0x158)), arg1) != 0)))
            {
                var_v0 = data_006EC7D4 + ((var_s1 * 0x158));
                break;
            }
            var_s1 += 1;
            if (var_s1 >= ((UnkObj512430_elem *)(u8 *)(&data_00836E94))->mField00)
            {
                goto block_6;
            }
        }
    }
    else
    {
block_6:
        var_v0 = 0;
    }
    return var_v0;
}

void func_00516238(void *, s32);

/* Synthesized from m2c (0x005122A8) */
typedef struct UnkObj5122A8
{
    char pad00[0x154];
    s32 mField154; /* 0x154 */
} UnkObj5122A8;
typedef struct UnkObj5122A8_temp_t2
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj5122A8_temp_t2;

void func_005122A8(UnkObj5122A8 *arg0)
{
    s32 found = -1;
    s32 best = -1;
    s32 i;
    for (i = 0; i < arg0->mField154; i++)
    {
        s32 id = ((s32 *)((u8 *)arg0 + 0x12C))[i];
        UnkObj5122A8_temp_t2 *item = (UnkObj5122A8_temp_t2 *)(id * 0x4C + (s32)data_006EC848->mField0C);
        if (best < item->mField18 && (item->mField14 & 2))
        {
            best = item->mField18;
            found = id;
        }
    }
    if (best != -1) func_00516238(arg0, found);
}

/* Synthesized from m2c (0x00511DE0) */
typedef struct UnkObj511DE0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj511DE0;
typedef struct UnkObj511DE0_arg1
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
} UnkObj511DE0_arg1;
typedef struct UnkObj511DE0_arg2
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj511DE0_arg2;

void func_00511DE0(UnkObj511DE0 *arg0, UnkObj511DE0_arg1 *arg1, UnkObj511DE0_arg2 *arg2)
{
    f32 s;
    if (arg2->mField00 == 0.0f) s = 1.0f / fabsf(arg2->mField08 * arg1->mField04);
    else if (arg2->mField08 == 0.0f) s = 1.0f / fabsf(arg2->mField00 * arg1->mField04);
    else s = 1.0f / sqrtf(arg0->mField00 * arg0->mField00 + arg0->mField04 * arg0->mField04 + arg0->mField08 * arg0->mField08);
    arg0->mField00 *= s;
    arg0->mField04 *= s;
    arg0->mField08 *= s;
}

extern char data_006EC7D8;
void func_00517DA0(s32);
void *lvGetLevelSetup(s32);
void func_00160E20(s32);

/* Synthesized from m2c (0x00511FB0) */
typedef struct UnkObj511FB0_data_006EC848
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj511FB0_data_006EC848;
typedef struct UnkObj511FB0_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
} UnkObj511FB0_temp_s0;
typedef struct UnkObj511FB0_temp_v0
{
    char pad00[0x118];
    void *mField118; /* 0x118 */
} UnkObj511FB0_temp_v0;
typedef struct UnkObj511FB0_var_t2
{
    void *mField00; /* 0x00 */
    char pad04[0x28];
    s32 mField2C; /* 0x2C */
} UnkObj511FB0_var_t2;
typedef struct UnkObj511FB0_var_t3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj511FB0_var_t3;
typedef struct UnkObj511FB0_elem
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj511FB0_elem;

typedef struct UnkObj511FB0_t
{
    s32 mField00;
    s32 mField04;
    s32 mField08;
    s32 mField0C;
    s32 mField10;
    s32 mField14;
    s32 mField18;
    s32 mField1C;
    s32 mField20;
    s32 mField24;
    s32 mField28;
    s32 mField2C;
    s32 mField30;
    s32 mField34;
} UnkObj511FB0_t;

typedef struct UnkObj511FB0_h
{
    char pad00[0x4];
    s32 mField04;
    char pad08[0x4];
    s32 mField0C;
    char pad10[0x38];
    void (**mField48)();
    char pad4C[0x14];
    s32 mField60;
} UnkObj511FB0_h;

typedef struct UnkObj511FB0_lev
{
    char pad00[0x118];
    void *mField118;
} UnkObj511FB0_lev;

void func_00511FB0(void)
{
    s32 i;
    UnkObj511FB0_lev *lev = lvGetLevelSetup(lvlevelnum);
    data_006EC848 = lev != 0 ? lev->mField118 : 0;
    if (data_006EC848 != 0)
    {
        if ((*(void ** *)((u8 *)data_006EC848 + 0x2C)) != 0) ((void (*)())(*(void ** *)((u8 *)data_006EC848 + 0x2C)))();
        if (((UnkObj511FB0_h *)data_006EC848->mField00)->mField60 != 0)
        {
            UnkObj511FB0_t *t = &((UnkObj511FB0_t *)&data_006EC7D8)[((UnkObj511FB0_h *)data_006EC848->mField00)->mField60];
            func_00160E20(t->mField04);
            func_00160E20(t->mField08);
            func_00160E20(t->mField0C);
            func_00160E20(t->mField10);
            func_00160E20(t->mField14);
            func_00160E20(t->mField18);
            func_00160E20(t->mField1C);
            func_00160E20(t->mField20);
            func_00160E20(t->mField24);
            func_00160E20(t->mField28);
            func_00160E20(t->mField2C);
            func_00160E20(t->mField30);
            func_00160E20(t->mField34);
        }
        if (((UnkObj511FB0_h *)data_006EC848->mField00)->mField04 != -1) func_00160E20(((UnkObj511FB0_h *)data_006EC848->mField00)->mField04);
        if (((UnkObj511FB0_h *)data_006EC848->mField00)->mField0C != -1) func_00160E20(((UnkObj511FB0_h *)data_006EC848->mField00)->mField0C);
        if (((UnkObj511FB0_h *)data_006EC848->mField00)->mField48 != 0 && *((UnkObj511FB0_h *)data_006EC848->mField00)->mField48 != 0) (*((UnkObj511FB0_h *)data_006EC848->mField00)->mField48)();
        func_00160E20(0x384);
        func_00160E20(0x381);
        func_00160E20(0x382);
        func_00160E20(0x383);
        for (i = 0; i < 3; i++) func_00111F70(i + 0x156B);
    }
    func_00517DA0(data_006EC848 != 0 ? (*(s32 *)((u8 *)data_006EC848 + 0x4)) : 0);
}

/* Synthesized from m2c (0x00511EC0) */
s32 func_00511EC0(s32 arg0, s32 arg1)
{
    switch (arg0)
    {
    case 0x1E9:
    case 0x1EA:
        return arg1 ? 0x5CB : -1;
    case 0x395:
    case 0x3A1:
    case 0x4E4:
    case 0x4EA:
    case 0x4EB:
    case 0x4FB:
        return arg1 ? 0x1567 : 0x1568;
    default:
        return -1;
    }
}

extern void * data_006EC6C8;
extern s32 * data_006EC6CC;
void func_0021D570(s32, void *, s32, void *, void *);

/* Synthesized from m2c (0x00511C38) */
typedef struct UnkObj511C38
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj511C38;
typedef struct UnkObj511C38_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj511C38_arg1;
typedef struct UnkObj511C38_data_006EC6C8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj511C38_data_006EC6C8;
typedef struct UnkObj511C38_temp_s1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x20];
    s32 mField2C; /* 0x2C */
} UnkObj511C38_temp_s1;
typedef struct UnkObj511C38_temp_t0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj511C38_temp_t0;
typedef struct UnkObj511C38_sp10
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj511C38_sp10;

typedef struct UnkObj511C38_item
{
    f32 mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    s32 mField10;
    s32 mField14;
    s32 mField18;
    s32 mField1C;
    s32 mField20;
    s32 mField24;
    void (*mField28)(void *, void *, s32, void *);
    s32 mField2C;
    s32 mField30;
    f32 mField34;
    f32 mField38;
    f32 mField3C;
    f32 mField40;
    f32 mField44;
    f32 mField48;
} UnkObj511C38_item;

typedef struct UnkObj511C38_info
{
    char pad00[0x10];
    s32 mField10;
    char pad14[0x1C];
    s32 mField30;
    char pad34[0x14];
    void (**mField48)();
} UnkObj511C38_info;

typedef struct UnkObj511C38_menu
{
    UnkObj511C38_info *mField00;
    char pad04[0x8];
    UnkObj511C38_item *mField0C;
    s32 mField10;
    void (*mField14)(void *, s32);
    char pad18[0xC];
    void *mField24;
    s32 mField28;
} UnkObj511C38_menu;

typedef struct UnkObj511C38_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj511C38_vec;

typedef struct UnkObj511C38_p
{
    f32 mField00;
    f32 mField04;
    f32 mField08;
    char pad0C[0x20];
    s32 mField2C;
    char pad30[0x1C];
} UnkObj511C38_p;

void func_00511C38(UnkObj511C38 *arg0, UnkObj511C38_arg1 *arg1)
{
    s32 i;
    for (i = 0; i < ((UnkObj511C38_data_006EC6C8 *)data_006EC6C8)->mField04; i++)
    {
        UnkObj511C38_p *it = &((UnkObj511C38_p *)*data_006EC6CC)[i];
        UnkObj511C38_vec d;
        d.x = it->mField00 - arg0->mField00;
        d.y = it->mField04 - arg0->mField04;
        d.z = it->mField08 - arg0->mField08;
        if (it->mField2C == 1 && ((arg1->mField00 * it->mField00) + (arg1->mField04 * it->mField04) + (arg1->mField08 * it->mField08)) > 0.0f)
        {
            if (((arg0->mField00 - it->mField00) * (arg0->mField00 - it->mField00)) + ((arg0->mField04 - it->mField04) * (arg0->mField04 - it->mField04)) + ((arg0->mField08 - it->mField08) * (arg0->mField08 - it->mField08)) < 1.0f)
            {
                UnkObj511C38_sp10 snd;
                s32 r;
                func_0021D570(0, (u8 *)data_006EC6C8 + 0x34EC, 1, it, (u8 *)it + 0x18);
                it->mField2C = 3;
                r = func_00277E40() & 3;
                func_00111B00(&snd);
                snd.mField00 = r + 0x156;
                snd.mField28 = 1;
                snd.mField1C = it->mField00;
                snd.mField20 = it->mField04;
                snd.mField24 = it->mField08;
                func_00111A00(&snd);
            }
        }
    }
}

/* Synthesized from m2c (0x00513F70) */
typedef struct UnkObj513F70
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    void *mField24; /* 0x24 */
    char pad28[0xC];
    s32 mField34; /* 0x34 */
    char pad38[0x8];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    f32 mField48; /* 0x48 */
} UnkObj513F70;
typedef struct UnkObj513F70_data_006EC848
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
} UnkObj513F70_data_006EC848;

typedef struct UnkObj513F70_item
{
    f32 mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    s32 mField10;
    s32 mField14;
    s32 mField18;
    s32 mField1C;
    s32 mField20;
    s32 mField24;
    void (*mField28)(void *, void *, s32, void *);
    s32 mField2C;
    s32 mField30;
    f32 mField34;
    f32 mField38;
    f32 mField3C;
    f32 mField40;
    f32 mField44;
    f32 mField48;
} UnkObj513F70_item;

typedef struct UnkObj513F70_info
{
    char pad00[0x10];
    s32 mField10;
    char pad14[0x1C];
    s32 mField30;
    char pad34[0x14];
    void (**mField48)();
} UnkObj513F70_info;

typedef struct UnkObj513F70_menu
{
    UnkObj513F70_info *mField00;
    char pad04[0x8];
    UnkObj513F70_item *mField0C;
    s32 mField10;
    void (*mField14)(void *, s32);
    char pad18[0xC];
    void *mField24;
    s32 mField28;
} UnkObj513F70_menu;

s32 func_00513F70(UnkObj513F70 *v, s32 arg1)
{
    s32 done = 0;
    s32 len;
    s32 max;
    s32 n = v->mField24 != 0 ? *(s32 *)v->mField24 : 0;
    if (!(v->mField34 < n) && v->mField40 != -1)
    {
    len = func_005DA340(func_00104B28(v->mField40));
    max = (s32) v->mField48 - 5;
    if (max < 0) max = 0;
    else max = len + 1 < max ? len + 1 : max;
    if (func_00512938(v) != 0)
    {
        if ((*(UnkObj513F70_menu **)&data_006EC848)->mField00->mField48 != 0 && v->mField20 >= 0x7D1) return done;
        if (max != v->mField44)
        {
            func_00513F10();
            v->mField44 = max;
            v->mField20 = 0;
        }
        else if (max == 0) v->mField40 = arg1;
        else if ((f32) (len + 10) < v->mField48) done = 1;
        if (v->mField40 == arg1) v->mField48 += (f32) func_00277E40() * 2.3283064e-10f * 0.2f * data_00669388;
        else v->mField48 -= (f32) func_00277E40() * 2.3283064e-10f * 0.2f * data_00669388;
    }
    }
    else
    {
        v->mField40 = arg1;
        v->mField44 = 0;
    }
    return done;
}

/* Synthesized from m2c (0x005123E0) */
typedef struct UnkObj5123E0
{
    char pad00[0x12C];
    s32 mField12C; /* 0x12C */
    char pad130[0x24];
    s32 mField154; /* 0x154 */
} UnkObj5123E0;

s32 func_005123E0(UnkObj5123E0 *arg0, s32 arg1)
{
    s32 i;

    for (i = 0; i < arg0->mField154; i++)
    {
        if ((&arg0->mField12C)[i] == arg1)
        {
            return 1;
        }
    }
    return 0;
}
