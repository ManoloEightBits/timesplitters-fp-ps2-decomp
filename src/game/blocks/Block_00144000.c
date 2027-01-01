#include "common/types.h"
#include "game/unk_0066B914.h"

// Functions of 0x00144000..0x00147FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32);          // 0x001079D8
s32 lvGetPseudoRandomPadExtref();                  // 0x00144FF0
s32 func_00145A58();                  // 0x00145A58
s32 func_00145C30(s32 arg0);                  // 0x00145C30
void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern s32 data_007BB7E0;
extern s32 data_007BB7E4;
extern s32 data_007BB7F0;

// name: TS2 OPM53 SCUS-97176 symtab lvGetPadExtrefFromData (lv/lvsetup.c)
s32 lvGetPadExtrefFromData(s32 arg0)
{
    if (arg0 < 0)
    {
        return lvGetPseudoRandomPadExtref();
    }
    return arg0;
}

void func_00145D78(s32 arg0)
{
    func_00145C30(arg0);
}

void func_00145DA0()
{
    func_00145A58();
}

void func_00146490()
{
    data_007BB7E0 = 0;
    data_007BB7E4 = memAlloc(0xE0, 1);
}

void func_001464D0()
{
    data_007BB7E0 = 0;
    data_007BB7E4 = memAlloc(0x80, 1);
}

void func_001471B0()
{
    func_005D7F08(&data_007BB7F0, 0, 0x1068);
}

void func_00111F70(s32);
void propAddPreLoad(s32);

/* Synthesized from m2c (0x00145EC8) */
typedef struct UnkObj145EC8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x20];
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
} UnkObj145EC8;

void func_00145EC8(UnkObj145EC8 *arg0)
{
    propAddPreLoad(arg0->mField08);
    func_00111F70(arg0->mField2C);
    func_00111F70(arg0->mField30);
    func_00111F70(arg0->mField34);
    func_00111F70(arg0->mField38);
}

/* Synthesized from m2c (0x00145F20) */
typedef struct UnkObj145F20
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj145F20;

void func_00145F20(UnkObj145F20 *arg0)
{
    propAddPreLoad(arg0->mField08);
}

s32 func_001D6DB0(s32);
s32 func_00144270(s32 arg0, s32 arg1);
s32 func_001BA9F0(s32, s32, s16);
void func_00146E88(u16);

/* Synthesized from m2c (0x00144348) */
typedef struct UnkObj144348
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s16 mField10; /* 0x10 */
    s16 mField12; /* 0x12 */
} UnkObj144348;

s32 func_00144348(UnkObj144348 *arg0)
{
    s32 temp_v0;

    temp_v0 = func_001BA9F0(arg0->mField04, func_00144270(arg0->mField04, arg0->mField10), arg0->mField12);
    if (temp_v0 != 0)
    {
        return func_001D6DB0(temp_v0);
    }
    return -1;
}

/* Synthesized from m2c (0x00146E60) */
typedef struct UnkObj146E60
{
    char pad00[0x96];
    u16 mField96; /* 0x96 */
} UnkObj146E60;

void func_00146E60(UnkObj146E60 *arg0)
{
    func_00146E88(arg0->mField96);
}

void func_001446D8(s32, s32);
void func_00144CE8(s32 arg0)
{
    func_001446D8(arg0, 2);
}

void func_00144D10(s32 arg0)
{
    func_001446D8(arg0, 1);
}

extern s32 data_007BB7D8;
extern s32 data_007BB7DC;
void func_004F7038();
void func_001473D8(s32);
s32 func_003B9140(s32);
s32 netIsNetGame();

/* Synthesized from m2c (0x001466C8) */

void func_001466C8(void)
{
    if (func_003B9140(0) == 0)
    {
        if (data_007BB7D8 != 0)
        {
            func_005D7F08(data_007BB7D8, 0, ((data_0066B914->mField10 * 0x14) + 0xF) & ~0xF);
        }
        if (data_007BB7DC != 0)
        {
            func_005D7F08(data_007BB7DC, 0, ((data_0066B914->mField88 * 0x14) + 0xF) & ~0xF);
        }
    }
    func_001473D8(0);
    data_007BB7E0 = 0;
    if (netIsNetGame() != 0)
    {
        func_004F7038();
    }
}

void func_00295648(s32, s32);
s32 func_0028EE00(void *, s32);
void func_0028F7C8(s32, void *, u8, s32, s32);
void func_00295688(s32, s32);

/* Synthesized from m2c (0x001456B8) */
typedef struct UnkObj1456B8
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x4];
    s32 mField28; /* 0x28 */
    char pad2C[0x54];
    s32 mField80; /* 0x80 */
    char pad84[0x148];
    f32 mField1CC; /* 0x1CC */
    char pad1D0[0x8];
    s32 mField1D8; /* 0x1D8 */
} UnkObj1456B8;
typedef struct UnkObj1456B8_arg1
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
    s32 mField58; /* 0x58 */
} UnkObj1456B8_arg1;

void func_001456B8(UnkObj1456B8 *arg0, UnkObj1456B8_arg1 *arg1)
{
    s32 temp_t2_2;
    s32 temp_v0;

    if (arg1->mField50 >= 0)
    {
        if (arg0->mField80 == 0)
        {
            if ((arg0->mField1CC < 0.0f) || !(arg0->mField28 & 0x10))
            {
                arg0->mField1D8 = 0;
                arg0->mField28 = (s32) (arg0->mField28 | 0x10);
                arg0->mField1CC = 0.0f;
            }
            temp_v0 = func_0028EE00(arg0, 1);
            arg0->mField80 = temp_v0;
            func_0028F7C8(temp_v0, arg0, (u8) arg1->mField50, arg1->mField54, arg1->mField58);
        }
        temp_t2_2 = arg0->mField20;
        if ((temp_t2_2 != 0x10000000) && (temp_t2_2 != 0x400000) && (netIsNetGame() != 0))
        {
            func_00295688(arg0->mField80, 0x800100);
            func_00295648(arg0->mField80, 0x40400000);
        }
    }
}

/* Synthesized from m2c (0x00145DC8) */
void func_00145DC8(s32 arg0)
{
    propAddPreLoad(func_001D6DB0(arg0));
    return;
}

extern s32 data_0063BAB8;
extern s32 data_0063BABC;
extern s32 data_0063BAC0;
extern s32 lvinfo;
s32 lvGetSTORYSetup(s32);
s32 lvGetARCADESetup(s32 arg0);

/* Synthesized from m2c (0x001441D8) */
typedef struct UnkObj1441D8_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
} UnkObj1441D8_elem;

// name: TS2 OPM53 SCUS-97176 symtab lvGetLevelSetup (lv/lvsetup.c)
s32 lvGetLevelSetup(s32 arg0)
{
    if (data_0063BABC != arg0 || ((UnkObj1441D8_elem *)(u8 *)&lvinfo)->mField4D != data_0063BAC0)
    {
        data_0063BABC = arg0;
        data_0063BAC0 = ((UnkObj1441D8_elem *)(u8 *)&lvinfo)->mField4D;
        if (data_0063BAC0 == 0xA)
        {
            data_0063BAB8 = lvGetSTORYSetup(arg0);
        }
        else
        {
            data_0063BAB8 = lvGetARCADESetup(arg0);
        }
    }
    return data_0063BAB8;
}

extern s32 data_00628EA0;
void *func_00143DC8();
void *func_00380AB0();

/* Synthesized from m2c (0x00144028) */
typedef struct UnkObj144028_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj144028_temp_v0;
typedef struct UnkObj144028_elem
{
    char pad00[0x74];
    s32 mField74; /* 0x74 */
} UnkObj144028_elem;

s32 func_00144028(s32 arg0)
{
    s32 temp_t1;
    s32 var_t2;
    s32 var_v0;
    void *temp_v0;

    temp_v0 = func_00143DC8();
    temp_t1 = ((UnkObj144028_temp_v0 *)temp_v0)->mField04;
    var_t2 = 0;
    if (temp_t1 > 0)
    {
        while (1)
        {
            if (*((s32 *)((u8 *)(temp_v0 + 8) + var_t2 * 4)) == arg0)
            {
                break;
            }
            var_t2 += 1;
            if (var_t2 >= temp_t1)
            {
                goto block_4;
            }
        }
        return 1;
    }
    else
    {
block_4:
        var_v0 = 0;
        if (data_00628EA0 & 0x08000040)
        {
            return ((UnkObj144028_elem *)(u8 *)(func_00380AB0()))->mField74 == arg0;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x001471E8) */
typedef struct UnkObj1471E8_var_t1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj1471E8_var_t1;

void func_001471E8(s32 arg0, s32 arg1, s32 arg2)
{
    s32 *var_t1;
    s32 var_t2;
    s32 var_t3;

    var_t1 = &data_007BB7F0;
    do
    {
        var_t2 = ((UnkObj1471E8_var_t1 *)var_t1)->mField08;
        if (!(var_t2 & 4))
        {
            ((UnkObj1471E8_var_t1 *)var_t1)->mField00 = arg0;
            ((UnkObj1471E8_var_t1 *)var_t1)->mField04 = arg2;
            if (arg1 == 0x20000000)
            {
                var_t3 = 1;
                var_t2 = 1;
                goto block_6;
            }
            if (arg1 == 0x40000000)
            {
                var_t3 = 2;
                var_t2 = 2;
block_6:
                ((UnkObj1471E8_var_t1 *)var_t1)->mField08 = var_t3;
            }
            ((UnkObj1471E8_var_t1 *)var_t1)->mField08 = (s32) (var_t2 | 4);
            break;
        }
        var_t1 = (s32 *)((u8 *)var_t1 + 0xC);
    } while (!((s32) var_t1 >= (s32) ((u8 *)&data_007BB7F0 + 0x1068)));
}

extern u8 data_00628E9D;
void func_0028D548();
s32 func_001BAB08(s32, s32);

/* Synthesized from m2c (0x00145E00) */
typedef struct UnkObj145E00_var_t3
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
    u8 mField4E; /* 0x4E */
} UnkObj145E00_var_t3;

void func_00145E00(void)
{
    s32 var_a1;
    s32 var_s0;

    if (data_00628E9D == 2)
    {
        var_s0 = 0;
        var_a1 = 0;
        do
        {
            var_a1 = var_s0;
            var_s0 += 1;
            func_00145DC8(func_001BAB08(1, var_a1));
            var_a1 = var_s0;
        } while (var_s0 < 2);
    }
    if (((UnkObj145E00_var_t3 *)&lvinfo)->mField4E == 0xA)
    {
        func_00145DC8(func_001BAB08(0x400, 0));
    }
    if (((UnkObj145E00_var_t3 *)&lvinfo)->mField4D == 0xA)
    {
        func_0028D548();
    }
}

extern s32 lvlevelnum;
s32 padNumFromExtref(s32);

/* Synthesized from m2c (0x001455D0) */
typedef struct UnkObj1455D0_temp_s0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj1455D0_temp_s0;
typedef struct UnkObj1455D0_temp_s0_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj1455D0_temp_s0_2;
typedef struct UnkObj1455D0_temp_v0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    char pad1C[0x8];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
} UnkObj1455D0_temp_v0;

// name: TS2 OPM53 SCUS-97176 symtab lvLevelSetPadNumbers (lv/lvsetup.c)
void lvLevelSetPadNumbers(void)
{
    s32 temp_t3;
    s32 var_s1;
    void *temp_a0;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_v0;

    temp_v0 = lvGetLevelSetup(lvlevelnum);
    if (temp_v0 != ((void *)0))
    {
        for (var_s1 = 0; var_s1 < ((UnkObj1455D0_temp_v0 *)temp_v0)->mField18; var_s1++)
        {
            temp_s0 = ((UnkObj1455D0_temp_v0 *)temp_v0)->mField14 + ((var_s1 * 0x58));
            temp_a0 = temp_s0;
            if (func_00144348(temp_a0) >= 0)
            {
                ((UnkObj1455D0_temp_s0 *)temp_s0)->mField18 = padNumFromExtref(((UnkObj1455D0_temp_s0 *)temp_s0)->mField14);
            }
        }
        for (var_s1 = 0; var_s1 < ((UnkObj1455D0_temp_v0 *)temp_v0)->mField28; var_s1++)
        {
            temp_t3 = var_s1 << 5;
            temp_s0_2 = ((UnkObj1455D0_temp_v0 *)temp_v0)->mField24 + temp_t3;
            ((UnkObj1455D0_temp_s0_2 *)temp_s0_2)->mField0C = padNumFromExtref(((UnkObj1455D0_temp_s0_2 *)temp_s0_2)->mField04);
        }
    }
    return;
}

extern s32 data_0063BAC4;

/* Synthesized from m2c (0x001457B8) */
typedef struct UnkObj1457B8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x70];
    s32 mField9C; /* 0x9C */
    char padA0[0x12C];
    f32 mField1CC; /* 0x1CC */
    char pad1D0[0x8];
    f32 mField1D8; /* 0x1D8 */
    f32 mField1DC; /* 0x1DC */
} UnkObj1457B8;
typedef struct UnkObj1457B8_arg1
{
    char pad00[0x44];
    f32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
    s32 mField4C; /* 0x4C */
} UnkObj1457B8_arg1;
typedef struct UnkObj1457B8_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1457B8_elem;

void func_001457B8(UnkObj1457B8 *arg0, UnkObj1457B8_arg1 *arg1)
{
    f32 temp_f1;
    s32 temp_t2;
    s32 temp_t3;

    if ((arg1 != ((void *)0)) && (arg1 == data_0063BAC4))
    {
        temp_f1 = arg1->mField44;
        data_0063BAC4 = 0;
        if (temp_f1 >= 0.0f)
        {
            temp_t3 = arg0->mField28;
            if (!(temp_t3 & 0x10))
            {
                arg0->mField28 = (s32) (temp_t3 | 0x10);
                arg0->mField1D8 = temp_f1;
                arg0->mField1CC = temp_f1;
                arg0->mField1DC = (f32) (temp_f1 * 0.5f);
            }
        }
        arg0->mField9C = (s32) (arg0->mField9C | arg1->mField48);
        temp_t2 = arg1->mField4C;
        if (temp_t2 != 0)
        {
            ((UnkObj1457B8_elem *)(u8 *)(arg0->mField04))->mField40 = temp_t2;
        }
        if (lvlevelnum != 0x64)
        {
            func_001456B8(arg0, arg1);
        }
    }
}

extern s32 levelpads;
extern s32 numpads;
u32 newrnd();

/* Synthesized from m2c (0x00144F48) */
s32 func_00144F48(s32 arg0)
{
    s16 *var_t2;
    s32 *var_t0;
    s32 var_t1;
    s32 var_s0;

    var_s0 = var_t1 = 0;
    s32 sp0[20];
    s32 tmp1 = var_s0;
    var_t2 = (s16 *)((u8 *)levelpads + 0xA);
    u32 var_v0;
    var_t0 = sp0;
    do
    {
        if (*var_t2 == arg0)
        {
            *var_t0 = var_t1;
            var_t0 += 1;
            tmp1 += 1;
        }
        var_t2 += 16;
        var_t1 += 1;
    } while ((var_t1 < numpads) && (tmp1 < 0x14));
    var_v0 = -1;
    if (tmp1)
    {
        var_v0 = sp0[(newrnd() % (u32) tmp1)];
    }
    return var_v0;
}

extern char data_006A4510;

/* Synthesized from m2c (0x001440C0) */
typedef struct UnkObj1440C0_var_t1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x18];
    s32 mField24; /* 0x24 */
} UnkObj1440C0_var_t1;
typedef struct UnkObj1440C0_var_t3
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj1440C0_var_t3;
typedef struct UnkObj1440C0_elem
{
    char pad00[0x4];
    s16 mField04; /* 0x04 */
    char pad06[0x86];
    s32 mField8C; /* 0x8C */
} UnkObj1440C0_elem;

s32 lvGetARCADESetup(s32 arg0)
{
    s32 *var_t1;
    s32 temp_t3;
    s32 var_a7;
    s32 var_t0;
    s32 var_v0;
    void *var_t3;

    var_v0 = 0;
    var_a7 = 0;
    if (((UnkObj1440C0_elem *)(u8 *)(&data_006A4510))->mField04 != 0)
    {
        var_t0 = 0;
        var_t1 = &data_006A4510;
        do
        {
            var_t1 = var_t0 + &data_006A4510;
            if (((UnkObj1440C0_var_t1 *)var_t1)->mField08 == arg0)
            {
                if (lvlevelnum < 0x65)
                {
                    if (((UnkObj1440C0_elem *)(u8 *)(&lvinfo))->mField8C)
                    {
                        var_v0 = ((UnkObj1440C0_var_t1 *)var_t1)->mField24;
                    }
                    else
                    {
                        goto block_10;
                    }
                }
                else
                {
                    var_t3 = var_t0 + &data_006A4510;
block_10:
                    var_t3 = var_t3 = var_t0 + &data_006A4510;
                    var_v0 = ((UnkObj1440C0_var_t3 *)var_t3)->mField28;
                }
                break;
            }
            var_a7 += 1;
            temp_t3 = var_a7 << 7;
            var_t0 = temp_t3;
        } while (!(((UnkObj1440C0_elem *)(u8 *)((temp_t3 + &data_006A4510)))->mField04 == 0));
    }
    return var_v0;
}

s32 func_0018C3C8(s32);
void *func_0019CF90(s32, void *, void *, s32, s32, s32, void *);
void *func_0018E8D0(s32, void *, void *, s32, void *);
void func_00148D80(void *, s32, s32);
void func_00288988(void *, void *);
void func_00288938(void *, s32);
void func_00376488(void *);
s32 func_00188DA0(void *, void *, s32);
void func_00396720(s32, void *);
void func_003966E8(void *);
void func_00396830(s32, void *);
void func_0012D6B8(void *, s16, f32, f32, f32);

typedef struct UnkObj145888_arg0
{
    s32 mField00;    /* 0x00 */
    s32 mField04;    /* 0x04 */
    s32 mField08;    /* 0x08 */
    s32 mField0C;    /* 0x0C */
    u8 mField10[0x0C];
    u8 mField1C[0x0C];
    s32 mField28;    /* 0x28 */
    s32 mField2C;    /* 0x2C */
    s32 mField30;    /* 0x30 */
    u8 pad34[0x04];
    s16 mField38;    /* 0x38 */
    u8 pad3A[0x02];
    f32 mField3C;    /* 0x3C */
} UnkObj145888_arg0;

typedef struct UnkObj145888_ret
{
    u8 pad00[0x2C];
    s32 mField2C;    /* 0x2C */
    s8 mField30;     /* 0x30 */
    u8 pad31[0x07];
    u8 mField38[0x2C];
    u8 mField64[0x1C];
    s32 mField80;    /* 0x80 */
    u8 pad84[0x8C];
    s32 mField110;   /* 0x110 */
    s32 mField114;   /* 0x114 */
    u8 pad118[0x1CC];
    void *mField2E4; /* 0x2E4 */
} UnkObj145888_ret;

#ifdef NON_MATCHING
/* 114 vs 116 insns; switch (0x400/0x80) tree emits slti 0x401 in game */
void *func_00145888(UnkObj145888_arg0 *arg0, s32 arg1, s32 arg2)
{
    UnkObj145888_ret *ret = NULL;
    s16 a38;

    data_0063BAC4 = (s32)arg0;
    switch (func_0018C3C8(arg0->mField0C))
    {
    case 0x400:
        break;
    case 0x80:
        ret = (UnkObj145888_ret *)func_0019CF90(arg0->mField0C, arg0->mField10, arg0->mField1C, arg0->mField28, 0, 0, arg0);
        break;
    default:
        ret = (UnkObj145888_ret *)func_0018E8D0(arg0->mField0C, arg0->mField10, arg0->mField1C, 0, arg0);
        break;
    }
    if (ret != NULL)
    {
        ret->mField2E4 = arg0;
        if (ret->mField80 != 0)
        {
            arg0->mField08 |= 0x10000;
        }
        func_00148D80(ret, arg0->mField08, arg0->mField2C);
        func_00288988(arg0, ret);
        if (arg0->mField08 & 1)
        {
            if (arg0->mField0C == 0x34)
            {
                func_00288938(ret, padNumFromExtref(arg0->mField28));
            }
        }
        if (arg0->mField08 & 0x4000)
        {
            func_00376488(ret);
        }
        ret->mField110 = func_00188DA0(ret->mField64, ret->mField38, ret->mField30);
        ret->mField114 = arg0->mField30;
        func_00396720(arg0->mField00, ret);
        func_003966E8(ret);
        func_00396830(arg0->mField04, ret);
        if (arg2 != 0 && data_007BB7D8 != 0)
        {
            *(s32 *)(arg1 * 0x14 + data_007BB7D8) = ret->mField2C;
        }
        a38 = arg0->mField38;
        if (a38 >= 0)
        {
            func_0012D6B8(ret, a38, 0.0f, arg0->mField3C, 1.0f);
        }
    }
    return ret;
}
#endif

/* Synthesized from m2c (0x00145C30) */
s32 func_00145C30(s32 arg0)
{
    if (data_00628EA0 & 0x20000000)
    {
        s32 flag = arg0 & 0x40000;

        return flag != 0;
    }
    return func_00145A58(arg0);
}

/* Synthesized from m2c (0x00144270) */
typedef struct UnkObj144270_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj144270_elem;

s32 func_00144270(s32 arg0, s32 arg1)
{
    s32 id;

    switch (arg0)
    {
    case 2:
    case 0x40:
    case 0x800:
        if (arg1 >= ((UnkObj144270_elem *)func_00143DC8())->mField04)
        {
            return -1;
        }
        if (arg1 == 0 && (data_00628EA0 & 0x400) && arg0 == 2 && lvlevelnum != 0x64)
        {
            return -1;
        }
        id = ((UnkObj144270_elem *)(arg1 * 4 + (s32)func_00143DC8()))->mField08;
        return id ? id : -1;
    }
    return arg1;
}

extern char data_006B6F48;
s32 func_00134EB8();
s32 func_001B5230(s32);

/* Synthesized from m2c (0x00144510) */
typedef struct UnkObj144510
{
    char pad00[0x2];
    s16 mField02; /* 0x02 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0xA8];
    s32 mFieldB8; /* 0xB8 */
} UnkObj144510;
s32 func_00144510(UnkObj144510 *arg0, s32 arg1)
{
    s32 id;
    s32 kind = 0;
    s32 value = 0;
    u8 *o;

    if ((*(s32 *)((u8 *)arg0 + 0xB8)) & 0x200)
    {
        id = (*(s32 *)((u8 *)arg0 + 8));
    }
    else if ((*(s32 *)((u8 *)arg0 + 0xB8)) & 4)
    {
        id = (*(s32 *)((u8 *)((arg1 * 0x1C) + (u8 *)arg0) + 0xC));
    }
    else if ((*(s32 *)((u8 *)arg0 + 0xB8)) & 8)
    {
        id = (*(s32 *)((u8 *)arg0 + 0xC));
    }
    else
    {
        id = (*(s32 *)((u8 *)arg0 + 8));
    }
    if (id == 0x80000000)
    {
        return -1;
    }
    switch ((*(s16 *)((u8 *)arg0 + 2)))
    {
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 33:
    case 34:
    case 35:
    case 36:
        return id;
    case 4:
    case 5:
    case 6:
    case 7:
        value = id;
        kind = 0x20;
        break;
    case 30:
        return -1;
    case 8:
        value = id;
        kind = 2;
        break;
    case 9:
        value = id;
        kind = 0x40;
        break;
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
        value = id;
        kind = 0x100;
        break;
    case 19:
        value = id;
        kind = 8;
        break;
    case 20:
        kind = 0x10;
        value = func_001B5230(id);
        break;
    case 21:
        value = id;
        kind = 0x80;
        break;
    case 22:
    case 23:
        value = id;
        kind = 1;
        break;
    case 10:
    case 11:
    case 12:
    case 13:
    case 31:
        value = id;
        kind = 0x200;
        break;
    }
    o = (u8 *)func_001BAB08(kind, func_00144270(kind, value));
    if (o)
    {
        if ((*(s32 *)((u8 *)o + 4)))
        {
            if (func_00134EB8())
            {
                if ((*(s32 *)((u8 *)o + 0x48)))
                {
                    u8 *e = (u8 *)(((*(s32 *)((u8 *)o + 4)) * 0xC4) + (arg1 * 0x1C) + (u32)&data_006B6F48);
                    return (*(s32 *)((u8 *)e + 0xC));
                }
                return (*(s32 *)((u8 *)o + 4));
            }
            return func_001D6DB0(o);
        }
    }
    return -1;
}
