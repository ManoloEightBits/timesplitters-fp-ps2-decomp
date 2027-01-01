#include "common/types.h"
#include "game/player.h"

// Functions of 0x00390000..0x00393FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0038B9B0(s32);    // 0x0038B9B0
void func_00391D30();      // 0x00391D30
extern char data_006A2338;
extern s32 data_00628EA0;
extern s32 data_006A2C0C;
extern s32 data_006A2C10;
extern s32 data_008293A8;

void func_003910D8(s32 arg0, s32 arg1, f32 fparg0)
{
    f32 *temp_t3;

    if ((func_0038B9B0(arg1) != 0) && (data_00628EA0 & 0x40))
    {
        temp_t3 = (arg0 * 4) + &data_006A2338;
        *temp_t3 += fparg0;
    }
}

void func_00391D08()
{
    func_00391D30();
}

s32 func_003927A0()
{
    return data_006A2C0C;
}

s32 func_003927C8()
{
    return data_008293A8;
}

s32 func_00392828(s32 arg0)
{
    return data_006A2C10 & (1 << arg0);
}

void func_00392858(s32 arg0)
{
    data_006A2C10 |= 1 << arg0;
}

void func_00392890(s32 arg0)
{
    data_006A2C10 = arg0;
}

s32 func_003928B8()
{
    return data_006A2C10;
}

extern u8 data_00628E9D;
void func_00392A48(u8 *arg0);
void func_00392AD8(s32 arg0);

/* Synthesized from m2c (0x00392B78) */
typedef struct UnkObj392B78
{
    char pad00[0x14];
    s16 mField14; /* 0x14 */
} UnkObj392B78;

void func_00392B78(UnkObj392B78 *arg0)
{
    s16 temp_a0;

    temp_a0 = arg0->mField14;
    if (data_00628E9D == 0xA)
    {
        if (temp_a0 == 0x11)
        {
            func_00392A48(((u8 *)arg0) + 0x16);
            return;
        }
        func_00392AD8(temp_a0);
    }
}

void *func_003960C0();

/* Synthesized from m2c (0x00392758) */
typedef struct UnkObj392758_temp_v0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj392758_temp_v0;
typedef struct UnkObj392758_elem
{
    char pad00[0xD8];
    f32 mFieldD8; /* 0xD8 */
} UnkObj392758_elem;

void func_00392758(s32 arg0, f32 fparg0)
{
    void *temp_v0;

    temp_v0 = func_003960C0(arg0);
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj392758_elem *)(u8 *)(((UnkObj392758_temp_v0 *)temp_v0)->mField04))->mFieldD8 = fparg0;
    }
}

extern char data_006A2368;

/* Synthesized from m2c (0x003927F0) */
typedef struct UnkObj3927F0_elem
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
} UnkObj3927F0_elem;

s32 func_003927F0(s32 arg0)
{
    return ((UnkObj3927F0_elem *)(u8 *)(((arg0 * 0x5C) + &data_006A2368)))->mField58;
}

/* Synthesized from m2c (0x00391068) */
void func_00391068(s32 arg0, s32 arg1, f32 fparg0)
{
    if ((func_0038B9B0(arg1) != 0) && (data_00628EA0 & 0x40))
    {
        *(f32 *)((arg0 * 4) + (u8 *)&data_006A2338) = fparg0;
    }
}

/* Synthesized from m2c (0x00391270) */
f32 func_00391270(s32 arg0, s32 arg1)
{
    f32 var_f0;

    if ((func_0038B9B0(arg1) != 0) && (data_00628EA0 & 0x40))
    {
        var_f0 = *(f32 *)((arg0 * 4) + (u8 *)&data_006A2338);
    }
    else
    {
        var_f0 = 0.0f;
    }
    return var_f0;
}

extern char data_008292D8;

/* Synthesized from m2c (0x00391BF8) */
s32 func_00391BF8(u32 arg0, s32 arg1)
{
    if ((arg0 < 8U) && (arg1 >= 0) && (arg1 < 3))
    {
        return *(s32 *)((((arg0 * 3) + arg1) * 4) + (u8 *)&data_008292D8);
    }
    return 0;
}

extern s32 data_006A2C08;

/* Synthesized from m2c (0x00391D30) */
void func_00391D30(void)
{
    data_008293A8 = -1;
    data_006A2C10 = 0;
    data_006A2C08 = 0;
    data_006A2C0C = -1;
}

/* Synthesized from m2c (0x00393A78) */
f32 func_00393A78(s32 arg0)
{
    f32 var_f1;
    u32 temp_t3;

    temp_t3 = 8 - arg0;
    var_f1 = (f32) (u32) temp_t3;
    return var_f1 * 45.0f;
}

extern s32 data_008292D0;
extern s32 data_00628F8C;

/* Synthesized from m2c (0x00391150) */
void func_00391150(s32 arg0, s32 arg1, f32 fparg0)
{
    f32 *temp_t0;

    if ((func_0038B9B0(arg1) != 0) && (data_00628F8C == 7))
    {
        int tmp1 = ((arg1 * 0x90C) + data_008292D0);
        temp_t0 = (arg0 * 4) + tmp1;
        *temp_t0 += fparg0;
    }
}

/* Synthesized from m2c (0x003911E0) */
void func_003911E0(s32 arg0, s32 arg1, f32 fparg0)
{
    f32 *temp_t0;

    if ((func_0038B9B0(arg1) != 0) && (data_00628F8C == 8))
    {
        int tmp1 = ((arg1 * 0x90C) + data_008292D0);
        temp_t0 = (arg0 * 4) + tmp1;
        *temp_t0 += fparg0;
    }
}

/* Synthesized from m2c (0x00391470) */
typedef struct UnkObj391470_temp_t3
{
    char pad00[0x184];
    f32 mField184; /* 0x184 */
} UnkObj391470_temp_t3;

void func_00391470(s32 arg0, s32 arg1, s32 arg2, f32 fparg0)
{
    void *temp_t3;

    if ((func_0038B9B0(arg1) != 0) && (arg2 < 0x46) && (data_00628F8C == 7))
    {
        int tmp1 = ((arg1 * 0x90C) + data_008292D0);
        temp_t3 = (((arg2 * 5) + arg0) * 4) + tmp1;
        ((UnkObj391470_temp_t3 *)temp_t3)->mField184 = (f32) (((UnkObj391470_temp_t3 *)temp_t3)->mField184 + fparg0);
    }
}

/* Synthesized from m2c (0x003912D8) */
f32 func_003912D8(s32 arg0, s32 arg1)
{
    f32 var_f0;

    if (func_0038B9B0(arg1) != 0)
    {
        char *tmp1 = ((arg1 * 0x90C) + data_008292D0);
        var_f0 = *(f32 *)(tmp1 + (arg0 * 4));
    }
    else
    {
        var_f0 = 0.0f;
    }
    return var_f0;
}

/* Synthesized from m2c (0x00391348) */
typedef struct UnkObj391348_elem
{
    char pad00[0x184];
    f32 mField184; /* 0x184 */
} UnkObj391348_elem;

f32 func_00391348(s32 arg0, s32 arg1, s32 arg2)
{
    f32 var_f0;

    if ((func_0038B9B0(arg1) != 0) && (arg2 < 0x46))
    {
        char *tmp1 = ((arg1 * 0x90C) + data_008292D0);
        var_f0 = ((UnkObj391348_elem *)(u8 *)(((((arg2 * 5) + arg0) * 4) + tmp1)))->mField184;
    }
    else
    {
        var_f0 = 0.0f;
    }
    return var_f0;
}

extern char data_006A7BF8;
void func_004CE018(s32);

/* Synthesized from m2c (0x003929C8) */
typedef struct UnkObj3929C8
{
    char pad00[0x12];
    u8 mField12; /* 0x12 */
    char pad13[0x231];
    s32 mField244; /* 0x244 */
} UnkObj3929C8;

void func_003929C8(UnkObj3929C8 *arg0)
{
    s32 (*temp_t3)();
    char *tmp1 = ((arg0->mField12 * 8) + &data_006A7BF8);
    temp_t3 = (*(s32 (**)())((u8 *)tmp1 + 4));
    if (temp_t3 != ((void *)0))
    {
        temp_t3();
    }
    if (!(arg0->mField244 & 0x20000))
    {
        func_004CE018(*(s32 *)((arg0->mField12 * 8) + &data_006A7BF8));
    }
    else
    {
        func_004CE018(-1);
    }
}

/* Synthesized from m2c (0x003913D8) */
typedef struct UnkObj3913D8_elem
{
    char pad00[0x6FC];
    f32 mField6FC; /* 0x6FC */
} UnkObj3913D8_elem;

f32 func_003913D8(s32 arg0, s32 arg1, s32 arg2)
{
    f32 var_f0;

    if ((func_0038B9B0(arg1) != 0) && (func_0038B9B0(arg2) != 0))
    {
        char *tmp1 = ((arg1 * 0x90C) + data_008292D0);
        var_f0 = ((UnkObj3913D8_elem *)(u8 *)(((((arg2 * 6) + arg0) * 4) + tmp1)))->mField6FC;
    }
    else
    {
        var_f0 = 0.0f;
    }
    return var_f0;
}

/* Synthesized from m2c (0x00391680) */
typedef struct UnkObj391680_temp_t3
{
    char pad00[0x6FC];
    f32 mField6FC; /* 0x6FC */
} UnkObj391680_temp_t3;

void func_00391680(s32 arg0, s32 arg1, s32 arg2, f32 fparg0)
{
    void *temp_t3;

    if ((func_0038B9B0(arg1) != 0) && (func_0038B9B0(arg2) != 0) && (data_00628F8C == 7))
    {
        int tmp1 = ((arg1 * 0x90C) + data_008292D0);
        temp_t3 = (((arg2 * 6) + arg0) * 4) + tmp1;
        ((UnkObj391680_temp_t3 *)temp_t3)->mField6FC = (f32) (((UnkObj391680_temp_t3 *)temp_t3)->mField6FC + fparg0);
    }
    return;
}

void chrPreload(s16, s16);

/* Synthesized from m2c (0x00392A48) */
void func_00392A48(u8 *arg0)
{
    s16 temp_t3;
    s32 var_s1;
    u8 var_t2;

    var_s1 = 0;
    var_t2 = *arg0;
    while (var_s1 < (var_t2 & 0xFF))
    {
        temp_t3 = *((s16 *)((var_s1 * 4) + (u8 *)(arg0 + 2)));
        if (temp_t3 != -1)
        {
            chrPreload(temp_t3, temp_t3);
            var_t2 = *arg0;
        }
        var_s1++;
        var_t2 = *arg0;
    }
    return;
}

extern s32 lvinfo;
void func_001C7C68(s32);
s32 func_00100A50();
void joySetShock(s32, s32);
void func_001414E8();
void func_0025C850(s32, s32);
void func_002E77A8(s32);
void func_003B4388(void *);

/* Synthesized from m2c (0x00391D70) */
typedef struct UnkObj391D70_temp_a0
{
    char pad00[0x1418];
    s32 mField1418; /* 0x1418 */
} UnkObj391D70_temp_a0;
typedef struct UnkObj391D70_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    char pad54[0x28];
    s32 mField7C; /* 0x7C */
} UnkObj391D70_elem;

void func_00391D70(void)
{
    s32 var_s1;
    void *temp_a0;

    ((UnkObj391D70_elem *)(u8 *)(&lvinfo))->mField50 = (s32) (((UnkObj391D70_elem *)(u8 *)(&lvinfo))->mField50 | 0x200);
    func_001414E8();
    for (var_s1 = 0; var_s1 < lvnumplayers; var_s1++)
    {
        joySetShock(var_s1, 0);
        func_002E77A8(((UnkObj391D70_elem *)(u8 *)((*(void **)((u8 *)((((var_s1 * 0x1430)) + (s32)players)) + 0x14))))->mField7C);
        temp_a0 = ((var_s1 * 0x1430)) + (s32)players;
        ((UnkObj391D70_temp_a0 *)temp_a0)->mField1418 = 1;
        func_003B4388(temp_a0);
    }
    func_0025C850(0x7FFFFFFF, func_00100A50());
    func_001C7C68(players);
}

void func_00389270(s32, s32);

/* Synthesized from m2c (0x00392670) */
void func_00392670(void)
{
    f32 temp_f20;
    u32 temp_v0;

    func_00389270(0x53465831, 1);
    temp_v0 = func_003927A0();
    switch (temp_v0)
    {
    case 2:
        temp_f20 = 2.5f;
        func_00392758(0x4F544830, temp_f20);
        func_00392758(0x4F544831, temp_f20);
        func_00392758(0x4F544832, temp_f20);
        func_00392758(0x4F544833, temp_f20);
        func_00392758(0x4F544834, temp_f20);
        func_00392758(0x41544352, temp_f20);
        return;
    default:
    case 0:
    case 1:
    case 3:
    case 4:
        return;
    }
}

extern char data_006A2C28;
extern s32 data_006A2EA8;
s32 func_00170598();

/* Synthesized from m2c (0x00392930) */
s32 *func_00392930(s32 arg0)
{
    if (func_00170598() != 0)
    {
        return &data_006A2EA8;
    }
    return (arg0 * 0x14) + &data_006A2C28;
}

extern s32 data_0064A160;
extern s32 data_00653B00;
void func_00287B50();
void func_002E7A88(s32, s32);
void func_0035BF98();
s32 func_004DCB50(s32, void *, s32, f32, f32);
void func_004DCDD8(s32, f32);
void func_004DF830(s32);
void func_004DF940(s32);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x00391E60) */

void func_00391E60(s32 arg0, s32 arg1)
{
    struct { s32 a; s32 b; s32 c; } sp0;
    s32 obj;
    s32 i;
    s32 k;

    data_006A2C0C = arg0;
    data_008293A8 = arg1;
    func_00287B50();
    for (i = 0; i < lvnumplayers; i++)
    {
        joySetShock(i, 0);
    }
    switch (data_006A2C0C)
    {
    case 2:
        obj = data_0064A160;
        func_005D7F08(&sp0, 0, 0xC);
        data_006A2C08 = func_004DCB50(1, &sp0, 0xD5, 0.0f, -1.0f);
        func_004DCDD8(data_006A2C08, 0.5f);
        func_004DF830(data_006A2C08);
        func_004DF940(obj + 0xB4);
        break;
    case 18:
        data_006A2C08 = 0;
        break;
    case 5:
        func_0035BF98();
        break;
    case 3:
        for (k = 0; k < lvnumplayers; k++)
        {
            func_002E7A88(data_00653B00 + k * 0xEB0, 0x1D);
        }
        break;
    }
    return;
}

extern char data_006DF0D8;

/* Synthesized from m2c (0x00392AD8) */
void func_00392AD8(s32 arg0)
{
    s16 temp_t3;
    s32 *temp_s2;
    s32 var_s1;

    int tmp2 = ((u8) 0x1B + arg0);
    temp_s2 = ((tmp2 * 0xA4)) + &data_006DF0D8;
    var_s1 = 0;
    while (var_s1 < *temp_s2)
    {
        temp_t3 = *((s16 *)((var_s1 * 8) + (u8 *)((u8 *)temp_s2 + 4)));
        if (temp_t3 != -1)
        {
            chrPreload(temp_t3, temp_t3);
        }
        var_s1++;
    }
}

/* Synthesized from m2c (0x003928E0) */
typedef struct UnkObj3928E0_elem
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
} UnkObj3928E0_elem;

s32 func_003928E0(s32 arg0)
{
    s32 i;

    for (i = 0; i < 24; i++)
    {
        if (arg0 == ((UnkObj3928E0_elem *)&data_006A2368)[i].mField58)
        {
            return 1;
        }
    }
    return 0;
}

/* Synthesized from m2c (0x00393AD8) */
typedef struct UnkObj393AD8_arg2
{
    char pad00[0x3];
    u8 mField03; /* 0x03 */
} UnkObj393AD8_arg2;
typedef struct { s32 kind; s32 a; s32 b; } UnkObj393AD8_e;

void func_00393AD8(s32 arg0, s32 *arg1, UnkObj393AD8_arg2 *arg2, s32 arg3, s32 arg4)
{
    UnkObj393AD8_e *e = (UnkObj393AD8_e *)arg0;
    s32 n = *arg1;

    e[n].kind = 1;
    e[n].a = arg3;
    e[n].b = arg4;
    n++;
    if (arg2->mField03 & 1)
    {
        e[n].kind = 0x11;
    }
    else
    {
        e[n].kind = 0x10;
    }
    e[n].a = arg4;
    e[n++].b = -1;
    *arg1 = n;
}

/* Synthesized from m2c (0x00390FE0) */
void func_00390FE0(s32 arg0, s32 arg1, f32 fparg0)
{
    typedef struct
    {
        f32 v[0x243];
    }
    Row;
    if (func_0038B9B0(arg1) && data_00628F8C == 7)
    {
        ((Row *)data_008292D0)[arg1].v[arg0] = fparg0;
    }
}

/* Synthesized from m2c (0x00390F58) */
void func_00390F58(s32 arg0, s32 arg1, f32 fparg0)
{
    typedef struct
    {
        f32 v[0x243];
    }
    Row;
    if (func_0038B9B0(arg1) && data_00628F8C == 8)
    {
        ((Row *)data_008292D0)[arg1].v[arg0] = fparg0;
    }
}
