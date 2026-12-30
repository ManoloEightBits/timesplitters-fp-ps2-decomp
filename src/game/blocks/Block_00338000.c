#include "common/types.h"
#include "game/rsqrt.h"
#include "game/player.h"

// Functions of 0x00338000..0x0033BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00146798(); // 0x00146798
void func_00329FE0(); // 0x00329FE0

void func_003384C8()
{
    func_00146798();
}

void func_003384F0()
{
    func_00329FE0();
}

extern f32 data_00669388;
extern s32 data_0066EBA8;
f32 func_00277F18();
void func_0018C060(void *, s32, s32);
s32 func_002752F8(s32, f32, f32);

/* Synthesized from m2c (0x0033B2E8) */
typedef struct UnkObj33B2E8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x19C];
    f32 mField1A4; /* 0x1A4 */
} UnkObj33B2E8;
typedef struct UnkObj33B2E8_temp_t2
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj33B2E8_temp_t2;

void func_0033B2E8(UnkObj33B2E8 *arg0)
{
    f32 temp_f1;
    void *temp_t2;

    temp_f1 = arg0->mField1A4 - (data_00669388 * (1.0f / (f32) data_0066EBA8));
    arg0->mField1A4 = temp_f1;
    if (temp_f1 <= 0.0f)
    {
        temp_t2 = arg0->mField04;
        ((UnkObj33B2E8_temp_t2 *)temp_t2)->mField40 = (s32) (((UnkObj33B2E8_temp_t2 *)temp_t2)->mField40 ^ 3);
        arg0->mField1A4 = (f32) (func_00277F18() * 0.8f);
    }
}

/* Synthesized from m2c (0x0033BA48) */
typedef struct UnkObj33BA48
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj33BA48;

void func_0033BA48(UnkObj33BA48 *arg0)
{
    if (func_002752F8(arg0->mField7C + 0x40, 3e+01f, data_00669388 * 7.0f * (6e+01f / (f32) data_0066EBA8)) != 0)
    {
        func_0018C060(arg0, 3, 0);
    }
}

void func_00113AC8(void *, void *, s32, s32, f32, f32, f32);
f32 floorf(f32);

/* Synthesized from m2c (0x0033A820) */
typedef struct UnkObj33A820
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
    char pad74[0x5C];
    f32 mFieldD0; /* 0xD0 */
} UnkObj33A820;

void func_0033A820(UnkObj33A820 *arg0)
{
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;

    temp_f24 = 1.0f;
    temp_f23 = 15.0f;
    temp_f22 = 3.6e+02f;
    temp_f21 = data_00669388 * (temp_f24 / (f32) data_0066EBA8);
    func_002752F8(((u8 *)arg0) + 0xD0, temp_f23, temp_f21 * 3.0f);
    temp_f20 = arg0->mField70 + (arg0->mFieldD0 * temp_f21);
    arg0->mField70 = (f32) (temp_f20 - (floorf(temp_f20 / temp_f22) * temp_f22));
    func_00113AC8(((u8 *)arg0) + 0x22C, ((u8 *)arg0) + 0x64, 0x60B, 0, arg0->mFieldD0 / temp_f23, 2e+01f, temp_f24);
}

s32 func_00199580(void *);

/* Synthesized from m2c (0x0033B930) */
typedef struct UnkObj33B930
{
    char pad00[0xC0];
    f32 mFieldC0; /* 0xC0 */
    char padC4[0xC];
    f32 mFieldD0; /* 0xD0 */
} UnkObj33B930;

void func_0033B930(UnkObj33B930 *arg0)
{
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;

    temp_f22 = 1.0f;
    temp_f21 = 5.6e+02f;
    temp_f20 = data_00669388 * (temp_f22 / (f32) data_0066EBA8);
    func_002752F8(((u8 *)arg0) + 0xD0, temp_f21, temp_f20 * 2.4e+02f);
    temp_f0 = arg0->mFieldC0 + (arg0->mFieldD0 * temp_f20);
    arg0->mFieldC0 = temp_f0;
    if (3.6e+02f < temp_f0)
    {
        arg0->mFieldC0 = (f32) (temp_f0 - 3.6e+02f);
    }
    func_00113AC8(((u8 *)arg0) + 0x22C, func_00199580(arg0), 0x611, 0, arg0->mFieldD0 / temp_f21, 5e+01f, temp_f22);
}

void func_001D63B8();
void func_00111F70(s32);
void propAddPreLoad(s32);

/* Synthesized from m2c (0x00338BD8) */
void func_00338BD8(void)
{
    propAddPreLoad(0x454);
    propAddPreLoad(0x47F);
    propAddPreLoad(0x480);
    func_00111F70(7);
    func_00111F70(8);
    func_001D63B8();
}

/* Synthesized from m2c (0x0033A800) */
void func_0033A800(void)
{

}

s32 func_0033A940(f32);

/* Synthesized from m2c (0x0033AB90) */
void func_0033AB90(void)
{
    func_0033A940(0.02f);
}

extern s32 data_0068CD68;
extern s32 data_0068CD80;
s32 func_003A6A68(s32);
s32 func_003A6B90(s32);
s32 func_003B9180(s32);

/* Synthesized from m2c (0x003381E0) */
typedef struct UnkObj3381E0_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj3381E0_elem;

s32 func_003381E0(s32 arg0)
{
    if (arg0 != 1)
    {
        return func_003A6A68(data_0068CD80);
    }
    ((UnkObj3381E0_elem *)(u8 *)(&data_0068CD68))->mField18 = func_003A6B90(func_003B9180(0));
    return 1;
}

void func_0033BBF8();
struct UnkObj33BC78;
void func_0033BC78(struct UnkObj33BC78 *arg0);
void func_00375BF8(s32, f32);
void *func_001ACB50(s32);
void func_001ACE08(void *, s32);

/* Synthesized from m2c (0x0033BE58) */
typedef struct UnkObj33BE58_temp_s0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj33BE58_temp_s0;
typedef struct UnkObj33BE58_temp_v0
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
    char pad0C[0x34];
    s32 mField40; /* 0x40 */
} UnkObj33BE58_temp_v0;
typedef struct UnkObj33BE58_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj33BE58_elem;

void func_0033BE58(void)
{
    void *temp_s0;
    void *temp_v0;

    temp_v0 = func_001ACB50(0x42444254);
    temp_s0 = ((UnkObj33BE58_temp_v0 *)temp_v0)->mField08;
    ((UnkObj33BE58_temp_v0 *)temp_v0)->mField40 = 0;
    func_0018C060(temp_s0, 3, func_0033BBF8);
    func_0018C060(temp_s0, 2, func_0033BC78);
    ((UnkObj33BE58_elem *)(u8 *)(((UnkObj33BE58_temp_s0 *)temp_s0)->mField04))->mField40 = 1;
    // The store above comes before the load of players only if both have the same type (docs/MATCHING.md).
    func_001ACE08(temp_v0, ((player_s *)*(s32 *)&players)->prop);
    func_00375BF8(3, 0.0f);
}

/* Synthesized from m2c (0x0033B388) */
typedef struct UnkObj33B388
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x4C];
    f32 mField68; /* 0x68 */
    char pad6C[0x40];
    f32 mFieldAC; /* 0xAC */
    char padB0[0x8];
    f32 mFieldB8; /* 0xB8 */
    char padBC[0xE8];
    f32 mField1A4; /* 0x1A4 */
} UnkObj33B388;

void func_0033B388(UnkObj33B388 *arg0)
{
    f32 temp_f0;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f6;
    f32 var_f0;

    temp_f3 = arg0->mField1A4;
    temp_f4 = data_00669388 * (1.0f / (f32) data_0066EBA8);
    if (temp_f3 > 0.0f)
    {
        arg0->mField1A4 = (f32) (temp_f3 - temp_f4);
    }
    else
    {
        temp_f2 = arg0->mField68;
        temp_f6 = arg0->mFieldAC;
        temp_f3_2 = temp_f2 - temp_f6;
        temp_f0 = temp_f4 * arg0->mFieldB8 * fabsf(temp_f3_2);
        arg0->mField18 = (s32) (arg0->mField18 | 0x40);
        if (0.001f < temp_f0)
        {
            var_f0 = temp_f2 + temp_f0;
        }
        else
        {
            var_f0 = temp_f2 + 0.001f;
        }
        arg0->mField68 = var_f0;
        if (temp_f3_2 >= 0.0f)
        {
            arg0->mField68 = temp_f6;
            func_0018C060(arg0, 3, 0);
        }
    }
}

extern s32 data_0068BC50;

/* Synthesized from m2c (0x00338458) */
typedef struct UnkObj338458_var_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj338458_var_s0;

void func_00338458(void)
{
    u8 *var_s0;
    s32 var_s1;

    var_s0 = &data_0068BC50;
    var_s1 = 2;
    do
    {
        if (((s32 (*)())((UnkObj338458_var_s0 *)var_s0)->mField00)(2) != 0)
        {
            ((UnkObj338458_var_s0 *)var_s0)->mField08 = 1;
        }
        var_s1 -= 1;
        var_s0 += 0x10;
    } while (var_s1 >= 0);
}

s32 *func_0012F7A8(void *);
s32 func_0012F7E0(void *, s32);
s32 func_0012F8C0(void *, s32);
s32 func_00133DA8(void *, s32);
void *func_00286218(s32);
void func_002E8248(void *, s32, s32);
void func_00339728(void);
void func_0033A630(void *);
void func_0033D678();

/* Synthesized from m2c (0x00339898) */
typedef struct UnkObj339898_temp_s0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj339898_temp_s0;
typedef struct UnkObj339898_temp_s1
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj339898_temp_s1;
typedef struct UnkObj339898_temp_s2
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj339898_temp_s2;
typedef struct UnkObj339898_temp_s3
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj339898_temp_s3;
typedef struct UnkObj339898_temp_s4
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj339898_temp_s4;
typedef struct UnkObj339898_temp_t2
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4C0];
    s8 mField558; /* 0x558 */
} UnkObj339898_temp_t2;
typedef struct UnkObj339898_temp_t2_10
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
    char pad18[0xDE0];
    s32 mFieldDF8; /* 0xDF8 */
} UnkObj339898_temp_t2_10;
typedef struct UnkObj339898_temp_t2_2
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4C0];
    s8 mField558; /* 0x558 */
} UnkObj339898_temp_t2_2;
typedef struct UnkObj339898_temp_t2_3
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4C0];
    s8 mField558; /* 0x558 */
} UnkObj339898_temp_t2_3;
typedef struct UnkObj339898_temp_t2_4
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4C0];
    s8 mField558; /* 0x558 */
} UnkObj339898_temp_t2_4;
typedef struct UnkObj339898_temp_t2_5
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4C0];
    s8 mField558; /* 0x558 */
} UnkObj339898_temp_t2_5;
typedef struct UnkObj339898_temp_t2_6
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4C0];
    s8 mField558; /* 0x558 */
} UnkObj339898_temp_t2_6;
typedef struct UnkObj339898_temp_t2_7
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4C0];
    s8 mField558; /* 0x558 */
} UnkObj339898_temp_t2_7;
typedef struct UnkObj339898_temp_t2_8
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4C0];
    s8 mField558; /* 0x558 */
} UnkObj339898_temp_t2_8;
typedef struct UnkObj339898_temp_t2_9
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4C0];
    s8 mField558; /* 0x558 */
} UnkObj339898_temp_t2_9;
typedef struct UnkObj339898_temp_t3
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4C2];
    s8 mField55A; /* 0x55A */
} UnkObj339898_temp_t3;
typedef struct UnkObj339898_temp_v0_4
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj339898_temp_v0_4;

void func_00339898(void)
{
    s32 *temp_v0;
    s32 *temp_v0_2;
    s32 *temp_v0_3;
    u8 *temp_v0_4;
    s32 temp_t1;
    s32 var_t2;
    s32 var_t2_2;
    s32 var_t2_3;
    void *temp_s0;
    void *temp_s1;
    void *temp_s2;
    void *temp_s3;
    void *temp_s4;
    void *temp_t2;
    void *temp_t2_10;
    void *temp_t2_2;
    void *temp_t2_3;
    void *temp_t2_4;
    void *temp_t2_5;
    void *temp_t2_6;
    void *temp_t2_7;
    void *temp_t2_8;
    void *temp_t2_9;
    void *temp_t3;

    temp_s0 = func_00286218(0x48544950);
    temp_s1 = func_00286218(0x44503037);
    temp_s2 = func_00286218(0x44503038);
    temp_s4 = func_00286218(0x44503039);
    temp_s3 = func_00286218(0x44503130);
    func_00339728();
    func_0033D678();
    if (temp_s0 != ((void *)0))
    {
        func_0033A630(temp_s0);
        if (func_0012F7E0(temp_s0, 0x644) != 0)
        {
            if ((func_00133DA8(temp_s0, 1) != 0) || (func_0012F8C0(temp_s0, 0x644) != 0))
            {
                temp_t3 = ((UnkObj339898_temp_s0 *)temp_s0)->mField7C;
                ((UnkObj339898_temp_t3 *)temp_t3)->mField55A = 0;
                ((UnkObj339898_temp_t3 *)temp_t3)->mField94 = 0;
            }
        }
        else if ((func_0012F7E0(temp_s0, 0x645) != 0) && ((func_00133DA8(temp_s0, 1) != 0) || (func_0012F8C0(temp_s0, 0x645) != 0)))
        {
            temp_t2 = ((UnkObj339898_temp_s0 *)temp_s0)->mField7C;
            ((UnkObj339898_temp_t2 *)temp_t2)->mField94 = 2;
            ((UnkObj339898_temp_t2 *)temp_t2)->mField558 = 0;
            func_002E8248(temp_t2, 1, 0x3E8);
        }
    }
    if ((temp_s1 != ((void *)0)) && (func_00133DA8(temp_s1, 1) != 0))
    {
        temp_v0 = func_0012F7A8(temp_s1);
        var_t2 = *temp_v0;
        if (var_t2 == 0x693)
        {
            temp_t2_2 = ((UnkObj339898_temp_s1 *)temp_s1)->mField7C;
            ((UnkObj339898_temp_t2_2 *)temp_t2_2)->mField94 = 2;
            ((UnkObj339898_temp_t2_2 *)temp_t2_2)->mField558 = 0;
            func_002E8248(temp_t2_2, 1, 0x3E8);
            var_t2 = *temp_v0;
        }
        if (var_t2 == 0x695)
        {
            temp_t2_3 = ((UnkObj339898_temp_s1 *)temp_s1)->mField7C;
            ((UnkObj339898_temp_t2_3 *)temp_t2_3)->mField94 = 2;
            ((UnkObj339898_temp_t2_3 *)temp_t2_3)->mField558 = 0;
            func_002E8248(temp_t2_3, 1, 0x3E8);
        }
    }
    if ((temp_s2 != ((void *)0)) && (func_00133DA8(temp_s2, 1) != 0))
    {
        temp_v0_2 = func_0012F7A8(temp_s2);
        var_t2_2 = *temp_v0_2;
        if (var_t2_2 == 0x693)
        {
            temp_t2_4 = ((UnkObj339898_temp_s2 *)temp_s2)->mField7C;
            ((UnkObj339898_temp_t2_4 *)temp_t2_4)->mField94 = 2;
            ((UnkObj339898_temp_t2_4 *)temp_t2_4)->mField558 = 0;
            func_002E8248(temp_t2_4, 1, 0x3E8);
            var_t2_2 = *temp_v0_2;
        }
        if (var_t2_2 == 0x695)
        {
            temp_t2_5 = ((UnkObj339898_temp_s2 *)temp_s2)->mField7C;
            ((UnkObj339898_temp_t2_5 *)temp_t2_5)->mField94 = 2;
            ((UnkObj339898_temp_t2_5 *)temp_t2_5)->mField558 = 0;
            func_002E8248(temp_t2_5, 1, 0x3E8);
            var_t2_2 = *temp_v0_2;
        }
        if (var_t2_2 == 0x696)
        {
            temp_t2_6 = ((UnkObj339898_temp_s2 *)temp_s2)->mField7C;
            ((UnkObj339898_temp_t2_6 *)temp_t2_6)->mField94 = 2;
            ((UnkObj339898_temp_t2_6 *)temp_t2_6)->mField558 = 0;
            func_002E8248(temp_t2_6, 1, 0x3E8);
        }
    }
    if ((temp_s3 != ((void *)0)) && (func_00133DA8(temp_s3, 1) != 0) && (*func_0012F7A8(temp_s3) == 0x693))
    {
        temp_t2_7 = ((UnkObj339898_temp_s3 *)temp_s3)->mField7C;
        ((UnkObj339898_temp_t2_7 *)temp_t2_7)->mField94 = 2;
        ((UnkObj339898_temp_t2_7 *)temp_t2_7)->mField558 = 0;
        func_002E8248(temp_t2_7, 1, 0x3E8);
    }
    if (temp_s4 != ((void *)0))
    {
        if (func_00133DA8(temp_s4, 1) != 0)
        {
            temp_v0_3 = func_0012F7A8(temp_s4);
            var_t2_3 = *temp_v0_3;
            if (var_t2_3 == 0x693)
            {
                temp_t2_8 = ((UnkObj339898_temp_s4 *)temp_s4)->mField7C;
                ((UnkObj339898_temp_t2_8 *)temp_t2_8)->mField94 = 2;
                ((UnkObj339898_temp_t2_8 *)temp_t2_8)->mField558 = 0;
                func_002E8248(temp_t2_8, 1, 0x3E8);
                var_t2_3 = *temp_v0_3;
            }
            if (var_t2_3 == 0x694)
            {
                temp_t2_9 = ((UnkObj339898_temp_s4 *)temp_s4)->mField7C;
                ((UnkObj339898_temp_t2_9 *)temp_t2_9)->mField94 = 2;
                ((UnkObj339898_temp_t2_9 *)temp_t2_9)->mField558 = 0;
                func_002E8248(temp_t2_9, 1, 0x3E8);
                goto block_29;
            }
        }
    }
    else
    {
block_29:
    }
    temp_t2_10 = currentplayer;
    if ((temp_t2_10 != ((void *)0)) && ((temp_t1 = ((UnkObj339898_temp_t2_10 *)temp_t2_10)->mFieldDF8, (temp_t1 == 0x15)) || (temp_t1 == 0x1A)))
    {
        temp_v0_4 = func_0012F7A8(((UnkObj339898_temp_t2_10 *)temp_t2_10)->mField14);
        if ((((UnkObj339898_temp_v0_4 *)temp_v0_4)->mField00 == 0x667) && (3.0f < ((UnkObj339898_temp_v0_4 *)temp_v0_4)->mField08))
        {
            func_00375BF8(8, 0);
        }
    }
}

extern s32 lvlevelnum;
void func_00329810();
void *func_00183250();
void func_00329EC0(f32);

/* Synthesized from m2c (0x00338518) */
typedef struct UnkObj338518_temp_v0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj338518_temp_v0;

void func_00338518(void)
{
    void *temp_v0;

    if (lvlevelnum == 0x22)
    {
        temp_v0 = func_00183250();
        if (temp_v0 != ((void *)0))
        {
            if ((u32) (((UnkObj338518_temp_v0 *)temp_v0)->mField0C - 0x9DF) < 0xB7U)
            {
                func_00329EC0(0.0f);
            }
            else
            {
                func_00329EC0(4.0f);
            }
        }
    }
    func_00329810();
}

/* Synthesized from m2c (0x0033ABC0) */
typedef struct UnkObj33ABC0
{
    char pad00[0x22C];
    s32 mField22C; /* 0x22C */
} UnkObj33ABC0;

void func_0033ABC0(UnkObj33ABC0 *arg0)
{
    if ((func_0033A940(0) != 0) && (arg0->mField22C < 0))
    {
        func_0018C060(arg0, 3, 0);
    }
}

extern s32 data_0068CDB8;
void *func_003960C0(s32);

/* Synthesized from m2c (0x00338148) */
typedef struct UnkObj338148_temp_v0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
    char pad74[0x4C];
    f32 mFieldC0; /* 0xC0 */
    char padC4[0x4];
    f32 mFieldC8; /* 0xC8 */
} UnkObj338148_temp_v0;
typedef struct UnkObj338148_elem
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
} UnkObj338148_elem;

s32 func_00338148(s32 arg0)
{
    s32 var_t2;
    void *temp_v0;

    if (arg0 == 1)
    {
        temp_v0 = func_003960C0(0x54524350);
        if (temp_v0 != ((void *)0))
        {
            ((UnkObj338148_elem *)(u8 *)(&data_0068CDB8))->mField48 = arg0;
            ((UnkObj338148_elem *)(u8 *)(&data_0068CDB8))->mField3C = (f32) ((UnkObj338148_temp_v0 *)temp_v0)->mField64;
            ((UnkObj338148_elem *)(u8 *)(&data_0068CDB8))->mField40 = (f32) ((UnkObj338148_temp_v0 *)temp_v0)->mField68;
            ((UnkObj338148_elem *)(u8 *)(&data_0068CDB8))->mField44 = (f32) ((UnkObj338148_temp_v0 *)temp_v0)->mField6C;
            ((UnkObj338148_elem *)(u8 *)(&data_0068CDB8))->mField30 = (f32) ((UnkObj338148_temp_v0 *)temp_v0)->mFieldC0;
            ((UnkObj338148_elem *)(u8 *)(&data_0068CDB8))->mField34 = (f32) ((UnkObj338148_temp_v0 *)temp_v0)->mField70;
            ((UnkObj338148_elem *)(u8 *)(&data_0068CDB8))->mField38 = (f32) ((UnkObj338148_temp_v0 *)temp_v0)->mFieldC8;
        }
        var_t2 = 1;
    }
    else
    {
        var_t2 = 0;
    }
    return var_t2;
}

extern f32 data_00828688;
extern f32 data_00828690;
void *func_001109A8(s32);

/* Synthesized from m2c (0x00339728) */
typedef struct UnkObj339728_currentplayer
{
    char pad00[0xDF8];
    u32 mFieldDF8; /* 0xDF8 */
} UnkObj339728_currentplayer;
typedef struct UnkObj339728_temp_v0
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj339728_temp_v0;

void func_00339728(void)
{
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f20;
    f32 var_f22;
    u32 temp_t2;
    void *temp_v0;

    var_f22 = 0.0f;
    temp_t2 = ((UnkObj339728_currentplayer *)currentplayer)->mFieldDF8;
    var_f20 = 0.0f;
    switch (temp_t2)
    {
    case 1:
        temp_v0 = func_001109A8(0x3EC);
        if (temp_v0 != ((void *)0))
        {
            if (!(((UnkObj339728_temp_v0 *)temp_v0)->mField60 & 1))
            {
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 20:
            case 21:
            case 26:
                goto block_5;
            }
        }
        else
        {
block_5:
            var_f20 = 1.0f;
        case 23:
        case 37:
        case 38:
        case 39:
        case 40:
block_6:
        }
        break;
    default:
        var_f22 = 0.6f;
        goto block_6;
    }
    temp_f20 = 5e+01f;
    temp_f21 = 1.0f;
    func_002752F8(&data_00828688, var_f20, 0.03f);
    func_002752F8(&data_00828690, var_f22, 0.02f);
    func_00113AC8((u8 *)&data_00828688 + 4, 0, 7, 0, data_00828688, temp_f20, temp_f21);
    func_00113AC8((u8 *)&data_00828690 + 4, 0, 8, 0, data_00828690, temp_f20, temp_f21);
}

void matrixRotZXY(void *, f32, f32, f32);
void matrixSetTrans(void *, f32, f32, f32);
void func_00276028(s32, void *, s32);
void matrixVecRotAligned(void *, f32 *);
void func_00276CF8(void *, s32 *, s32, f32);
void sceVu0MulMatrix(s32, s32, void *);

/* Synthesized from m2c (0x0033AC30) */
typedef struct UnkObj33AC30
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0xB4];
    f32 mFieldE0; /* 0xE0 */
    f32 mFieldE4; /* 0xE4 */
    f32 mFieldE8; /* 0xE8 */
    char padEC[0xD4];
    f32 mField1C0; /* 0x1C0 */
    char pad1C4[0x4];
    f32 mField1C8; /* 0x1C8 */
} UnkObj33AC30;
typedef struct UnkObj33AC30_temp_s2
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
} UnkObj33AC30_temp_s2;
typedef struct UnkObj33AC30_temp_t3
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj33AC30_temp_t3;
typedef struct UnkObj33AC30_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    char pad14[0x58];
    s32 mField6C; /* 0x6C */
} UnkObj33AC30_elem;
typedef struct UnkObj33AC30_sp0
{
    char pad00[0x40];
} UnkObj33AC30_sp0;
typedef struct UnkObj33AC30_sp40
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj33AC30_sp40;

typedef struct UnkObj33AC30_copy
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj33AC30_copy;

void func_0033AC30(UnkObj33AC30 *arg0)
{
    UnkObj33AC30_sp0 sp0;
    UnkObj33AC30_sp40 sp40;
    UnkObj33AC30_copy sp50 = { 1.0f, 0.0f, 0.0f };
    f32 temp_f0;
    s32 *temp_t1;
    s32 temp_a0;
    s32 temp_s0;
    void *temp_s2;
    void *temp_t3;

    temp_t1 = (*(s32 **)((u8 *)(arg0->mField04) + 4));
    temp_s0 = ((UnkObj33AC30_elem *)(u8 *)(((u8 *)temp_t1 - (*temp_t1 * 0xB0))))->mField6C;
    temp_s2 = func_003960C0(0x5455524E);
    matrixRotZXY(&sp0, arg0->mFieldE0, 0.0f, arg0->mFieldE4);
    sp40.mField00 = arg0->mField1C0;
    sp40.mField08 = arg0->mField1C8;
    sp40.mField04 = 0.0f;
    matrixVecRotAligned(&sp0, &sp40);
    temp_f0 = fabsf(sp40.mField04);
    arg0->mFieldE8 = temp_f0;
    matrixSetTrans(&sp0, 0.0f, temp_f0, 0.0f);
    temp_t3 = arg0->mField04;
    func_00276028(((UnkObj33AC30_temp_t3 *)temp_t3)->mField10, &sp0, ((UnkObj33AC30_elem *)(u8 *)(((UnkObj33AC30_temp_t3 *)temp_t3)->mField04))->mField04);
    if (temp_s2 != ((void *)0))
    {
        func_00276CF8(&sp0, &sp50, temp_s0 + 0x18, ((UnkObj33AC30_temp_s2 *)temp_s2)->mField70 * 3.1415927f);
        temp_a0 = ((UnkObj33AC30_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40;
        sceVu0MulMatrix(temp_a0, temp_a0, &sp0);
    }
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
    return;
}

extern char data_00669400;

/* Synthesized from m2c (0x0033B470) */
typedef struct UnkObj33B470
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0x4C];
    f32 mFieldCC; /* 0xCC */
    f32 mFieldD0; /* 0xD0 */
    char padD4[0xD0];
    f32 mField1A4; /* 0x1A4 */
} UnkObj33B470;
typedef struct UnkObj33B470_temp_t0
{
    char pad00[0x40];
    f32 mField40; /* 0x40 */
} UnkObj33B470_temp_t0;

void func_0033B470(UnkObj33B470 *arg0)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_t0;

    temp_t0 = arg0->mField7C;
    temp_f3 = data_00669388 * (1.0f / (f32) data_0066EBA8);
    temp_f2 = arg0->mField1A4 - temp_f3;
    arg0->mField1A4 = temp_f2;
    temp_f1 = (*(f32 *)((((s32) ((temp_f2 * 1.6f * 3.1415927f * 325.9493f) + 0.5f) & 0x7FF) * 4) + &data_00669400) + 1.3f) * arg0->mFieldD0 * temp_f3;
    arg0->mFieldCC = (f32) (arg0->mFieldCC + temp_f1);
    temp_f0 = ((UnkObj33B470_temp_t0 *)temp_t0)->mField40 + (temp_f1 * 0.16f);
    ((UnkObj33B470_temp_t0 *)temp_t0)->mField40 = temp_f0;
    if (1.98f <= temp_f0)
    {
        arg0->mField1A4 = 0.0f;
        ((UnkObj33B470_temp_t0 *)temp_t0)->mField40 = (f32) 1.98f;
        func_0018C060(arg0, 3, 0);
    }
}

void func_002041B0(s32, f32);
s32 func_00206910(s32, s32, s32, void *, void *, f32);
void matrixRotY(void *, f32);
void matrixVecMul(void *, f32 *);
s32 netGetNumLocalPlayers();

/* Synthesized from m2c (0x0033AF08) */
typedef struct UnkObj33AF08
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x5C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
    char pad74[0x5C];
    f32 mFieldD0; /* 0xD0 */
    char padD4[0xD0];
    f32 mField1A4; /* 0x1A4 */
} UnkObj33AF08;
typedef struct UnkObj33AF08_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj33AF08_elem;

void func_0033AF08(UnkObj33AF08 *arg0)
{
    f32 mtx[4][4];
    f32 from[4];
    f32 at[4];
    f32 to[4];
    f32 dir[4];
    f32 time = data_00669388 * (1.0f / (f32)data_0066EBA8);

    to[0] = arg0->mField64;
    to[1] = arg0->mField68;
    to[2] = arg0->mField6C;
    to[2] += 1.5f;
    at[0] = to[0] - arg0->mField64;
    at[1] = to[1] - arg0->mField68;
    at[2] = to[2] - arg0->mField6C;
    matrixRotY(mtx, arg0->mField70);
    matrixVecMul(mtx, at);
    from[0] = arg0->mField64 + at[0];
    from[1] = arg0->mField68 + at[2];
    from[2] = arg0->mField6C + at[2];
    if (arg0->mField1A4 >= 0.0f)
    {
        f32 step = time * 5.0f;

        if (fabsf(arg0->mFieldD0 - 15.0f) < step)
        {
            arg0->mFieldD0 = 15.0f;
        }
        else if (arg0->mFieldD0 < 15.0f)
        {
            arg0->mFieldD0 += step;
        }
        else if (arg0->mFieldD0 > 15.0f)
        {
            arg0->mFieldD0 -= step;
        }
        arg0->mField1A4 -= time;
        arg0->mField70 += arg0->mFieldD0 * time;
    }
    else if (arg0->mField1A4 >= -2.0f)
    {
        if (arg0->mFieldD0 > 0.0f)
        {
            f32 near[4];
            f32 tip[4];
            s32 spark;

            arg0->mFieldD0 -= time * 5.0f;
            arg0->mField70 += arg0->mFieldD0 * time;
            tip[0] = arg0->mField64;
            tip[1] = arg0->mField68;
            tip[2] = arg0->mField6C;
            tip[2] += 1.5f;
            near[0] = tip[0] - arg0->mField64;
            near[1] = tip[1] - arg0->mField68;
            near[2] = tip[2] - arg0->mField6C;
            matrixRotY(mtx, arg0->mField70);
            matrixVecMul(mtx, near);
            to[0] = arg0->mField64 + near[0];
            to[1] = arg0->mField68 + near[2];
            to[2] = arg0->mField6C + near[2];
            dir[0] = to[0] - from[0];
            dir[1] = to[1] - from[1];
            dir[2] = to[2] - from[2];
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
            spark = func_00206910(0, 0x36, netGetNumLocalPlayers() == 1 ? 0 : 0x80000, to, dir, 0.0f);
            func_002041B0(spark, func_00277F18());
            arg0->mField1A4 -= time;
        }
        else
        {
            ((UnkObj33AF08_elem *)arg0->mField04)->mField40 = 0x23;
            func_0018C060(arg0, 3, 0);
        }
    }
    return;
}

void matrixRotX(void *, f32);
void matrixTrans(void *, f32, f32, f32);
void func_00580458(s32, s32, void *);
void func_00580750(s32);

/* Synthesized from m2c (0x0033BC78) */
typedef struct UnkObj33BC78
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj33BC78;
typedef struct UnkObj33BC78_temp_s1
{
    char pad00[0x40];
    f32 mField40; /* 0x40 */
} UnkObj33BC78_temp_s1;
typedef struct UnkObj33BC78_temp_t3
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj33BC78_temp_t3;
typedef struct UnkObj33BC78_temp_t3_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj33BC78_temp_t3_2;
typedef struct UnkObj33BC78_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj33BC78_elem;
typedef struct UnkObj33BC78_sp0
{
    char pad00[0x40];
} UnkObj33BC78_sp0;
typedef struct UnkObj33BC78_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj33BC78_vec;

void func_0033BC78(UnkObj33BC78 *arg0)
{
    UnkObj33BC78_sp0 m;
    UnkObj33BC78_vec pos;
    UnkObj33BC78_temp_t3 *model;
    UnkObj33BC78_temp_t3_2 *from;
    void *temp_s1;
    s32 *temp_t1;

    model = arg0->mField04;
    temp_s1 = arg0->mField7C;
    temp_t1 = model->mField04;
    from = *(UnkObj33BC78_temp_t3_2 **)((u8 *)temp_t1 - (*temp_t1 * 0xB0) + 0x6C);
    pos.x = from->mField00;
    pos.y = from->mField04;
    pos.z = from->mField08;
    func_00580750(model->mField10 + 0xC0);
    matrixTrans(&m, pos.x, pos.y, pos.z);
    func_00580458(((UnkObj33BC78_elem *)arg0->mField04)->mField10 + 0xC0, ((UnkObj33BC78_elem *)arg0->mField04)->mField10 + 0xC0, &m);
    matrixRotX(&m, (((UnkObj33BC78_temp_s1 *)temp_s1)->mField40 * 3.1415927f) / 180.0f);
    func_00580458(((UnkObj33BC78_elem *)arg0->mField04)->mField10 + 0xC0, ((UnkObj33BC78_elem *)arg0->mField04)->mField10 + 0xC0, &m);
    matrixTrans(&m, -pos.x, -pos.y, -pos.z);
    func_00580458(((UnkObj33BC78_elem *)arg0->mField04)->mField10 + 0xC0, ((UnkObj33BC78_elem *)arg0->mField04)->mField10 + 0xC0, &m);
    func_00580750(((UnkObj33BC78_elem *)arg0->mField04)->mField10);
    func_00580750(((UnkObj33BC78_elem *)arg0->mField04)->mField10 + 0x40);
    func_00580750(((UnkObj33BC78_elem *)arg0->mField04)->mField10 + 0x80);
    arg0->mField28 |= 0x200000;
}
