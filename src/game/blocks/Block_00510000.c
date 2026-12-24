#include "common/types.h"
#include "game/player.h"
#include "game/unk_006EC848.h"

// Functions of 0x00510000..0x00513FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002D0BF8(s32, s32, s32, s32); // 0x002D0BF8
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
    func_002D0BF8(0, 0, 0xFF, 0xFF);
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
s32 func_00511EC0();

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
