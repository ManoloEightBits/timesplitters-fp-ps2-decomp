#include "common/types.h"

// Functions of 0x00108000..0x0010BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAllocAlign64(s32, s32, s32);     // 0x00107B28
s32 memdbAlloc(s32 arg0);              // 0x001086F0
void memDynamicRestart();                 // 0x001087A8
void memDynamicNextFreeNodeMinLength(s32);              // 0x00108A88
void func_0010A1D0();                 // 0x0010A1D0
void func_0010A328(f32, f32, f32);    // 0x0010A328
f32 func_0010A4B8();                  // 0x0010A4B8
void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern char data_00615870;
extern char data_00615A30;
extern f32 data_00615E00;
extern f32 data_00615E04;
extern f32 data_00615E08;
extern f32 data_00615E0C;
extern s32 * data_00615C8C;
extern s32 * data_00615C90;
extern s32 data_00614DB8;
extern s32 data_00614DC8;
extern s32 data_00614DCC;
extern s32 data_00614DD4;
extern s32 data_00614DD8;
extern s32 data_00614DE4;
extern s32 data_00614DF8;
extern s32 data_00614E04;
extern s32 data_00614E08;
extern s32 data_006150E8;
extern s32 data_006158E0;
extern s32 data_00615C88;
extern s32 data_00615DE0;
extern s32 data_00615DE4;
extern s32 data_00615DE8;
extern s32 lvnumplayers;
extern s32 restart;
extern s32 data_00780098;
extern s32 data_007800E8;
extern s32 data_007800F0;
extern s32 data_007808F8;
extern s32 data_00780900;
extern s32 data_00780904;
extern s32 data_00780908;

void func_00108000(s32 arg0)
{
    data_00614DC8 = arg0;
}

s32 func_00108028()
{
    return data_00614DC8;
}

void func_00108050()
{
    func_005D7F08(&data_007800F0, 0, 0x800);
    data_00614DD8 = 0;
    data_00614DD4 = 0;
}

s32 func_00108190()
{
    return data_00614DB8;
}

void func_001081B8()
{
    func_005D7F08(&data_00780098, 0, 0x50);
    data_00614DCC = 0;
    data_007800E8 = 0;
}

void func_00108738(s32 arg0)
{
    data_007808F8 = (data_007808F8 + 0x3F) & ~0x3F;
    memdbAlloc((arg0 + 0x3F) & ~0x3F);
}

void func_00108780()
{
    data_00614DE4 = 1;
}

// name: TS2 OPM53 SCUS-97176 symtab memDynamicReset (mem/memdynamic.c)
void memDynamicReset()
{
    if (lvnumplayers >= 0xB)
    {
        data_00614DF8 = 0x5A800;
    }
    data_00614E04 = memAllocAlign64(0x40, data_00614DF8, 1);
    memDynamicRestart();
}

// name: TS2 OPM53 SCUS-97176 symtab memDynamicEnd (mem/memdynamic.c)
void memDynamicEnd()
{
    if (restart == 0)
    {
        data_00614E04 = 0;
        data_00614E08 = 0;
    }
}

// name: TS2 OPM53 SCUS-97176 symtab memDynamicNextFreeNode (mem/memdynamic.c)
void memDynamicNextFreeNode()
{
    memDynamicNextFreeNodeMinLength(0);
}

void func_00108ED8()
{
    func_005D7F08(&data_00780900, 0, 0x20);
}

s32 func_00109418()
{
    return data_00780904;
}

s32 func_00109440()
{
    return data_00780908;
}

s32 func_00109D88(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = data_006150E8;
    data_006150E8 = arg0;
    return temp_v0;
}

void func_00109DB0()
{
}

s32 func_00109DD0(s32 arg0, s32 arg1)
{
    s32 temp_a0;

    temp_a0 = (arg0 >= arg1) ? arg1 : arg0;
    return temp_a0 == ((arg1 < temp_a0) ? temp_a0 : arg1);
}

// name: TS2 OPM53 SCUS-97176 symtab textPreload (text/text.c)
void textPreload()
{
}

// name: TS2 OPM53 SCUS-97176 symtab textEnd (text/text.c)
void textEnd()
{
}

void func_0010A368(f32 fparg0)
{
    data_00615E0C = fparg0;
}

void func_0010A720()
{
    f32 temp_f0;
    f32 temp_f20;

    temp_f20 = data_00615E00;
    temp_f0 = func_0010A4B8() * data_00615E00;
    if (temp_f0 < temp_f20)
    {
        func_0010A328(temp_f0, data_00615E04, data_00615E08);
    }
}

void func_0010A958(f32 fparg0)
{
    func_0010A328(data_00615E00 * fparg0, data_00615E04, data_00615E08);
}

s32 func_0010AAA8(s32 arg0)
{
    s32 *temp_t0;
    s32 temp_s0;

    temp_s0 = data_00615C88;
    temp_t0 = (arg0 * 0x14) + &data_00615A30;
    data_00615C88 = arg0;
    data_00615C90 = temp_t0;
    if (data_006150E8 != 0)
    {
        data_00615C8C = &data_006158E0;
    }
    else
    {
        data_00615C8C = (*temp_t0 * 0x38) + &data_00615870;
    }
    func_0010A1D0();
    return temp_s0;
}

s32 func_0010AB48(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = data_00615DE0;
    data_00615DE0 = arg0;
    return temp_v0;
}

s32 func_0010AB70(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = data_00615DE4;
    data_00615DE4 = arg0;
    return temp_v0;
}

s32 func_0010AB98(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = data_00615DE8;
    data_00615DE8 = arg0;
    return temp_v0;
}

/* Synthesized from m2c (0x00109018) */
typedef struct UnkObj109018_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj109018_elem;

void func_00109018(void)
{
    ((UnkObj109018_elem *)(u8 *)(&data_00780900))->mField08 = 0;
    ((UnkObj109018_elem *)(u8 *)(&data_00780900))->mField0C = 0;
}

extern s32 data_00614DEC;
extern s32 data_007808F0;
extern s32 memdbbuffer;

/* Synthesized from m2c (0x00108698) */
// name: TS2 OPM53 SCUS-97176 symtab memdbTick (mem/memdb.c)
void memdbTick(void)
{
    s32 temp_a7;
    s32 temp_t2;

    temp_t2 = data_007808F8 - data_007808F0;
    temp_a7 = memdbbuffer;
    memdbbuffer = data_007808F0;
    data_00614DEC = (data_00614DEC < temp_t2) ? temp_t2 : data_00614DEC;
    data_007808F0 = temp_a7;
    data_007808F8 = temp_a7;
}

s32 func_00108E98();
void func_00109978(s32, s32);
s32 fileSize(void *);
s32 func_00136B78(void *, s32, const char *, s32);
s32 func_00138890(s32);
s32 func_0018BFE0(s32);
void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x00109AD0) */
typedef struct UnkObj109AD0_temp_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj109AD0_temp_v0;

void func_00109AD0(s32 arg0, s32 arg1, s32 arg2)
{
    char sp[0xd0];
    s32 temp_v0_2;
    void *temp_v0;

    temp_v0 = func_00108E98(arg0, arg1);
    if (((UnkObj109AD0_temp_v0 *)temp_v0)->mField10 != arg2)
    {
        func_00109978(arg0, arg1);
        ((UnkObj109AD0_temp_v0 *)temp_v0)->mField10 = arg2;
        ((UnkObj109AD0_temp_v0 *)temp_v0)->mField14 = 0;
        ((UnkObj109AD0_temp_v0 *)temp_v0)->mField28 = 0;
        temp_v0_2 = func_0018BFE0(arg2);
        func_005D9A18(sp, "assets/ts/models/%s/ps2/output/%s.raw", temp_v0_2, func_00138890(temp_v0_2));
        ((UnkObj109AD0_temp_v0 *)temp_v0)->mField1C = 0;
        ((UnkObj109AD0_temp_v0 *)temp_v0)->mField20 = (s32) ((fileSize(sp) + 0x7FF) & ~0x7FF);
        ((UnkObj109AD0_temp_v0 *)temp_v0)->mField18 = func_00136B78(sp, 0, "mem/memstreamblock.c", 0x20F);
        ((UnkObj109AD0_temp_v0 *)temp_v0)->mField24 = -1;
        ((UnkObj109AD0_temp_v0 *)temp_v0)->mField2C = 4;
    }
}

void func_00108FE0();
void func_001094C8(void);

/* Synthesized from m2c (0x00109498) */
void func_00109498(void)
{
    func_001094C8();
    func_00108FE0();
}

/* Synthesized from m2c (0x00109AA0) */
typedef struct UnkObj109AA0_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj109AA0_elem;

s32 func_00109AA0(s32 arg0, s32 arg1)
{
    return ((UnkObj109AA0_elem *)(u8 *)(func_00108E98(arg0, arg1)))->mField10;
}

/* Synthesized from m2c (0x00109BF0) */
typedef struct UnkObj109BF0_temp_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj109BF0_temp_v0;

s32 func_00109BF0(s32 arg0, s32 arg1)
{
    s32 var_t1;
    void *temp_v0;

    temp_v0 = func_00108E98(arg0, arg1);
    var_t1 = 0;
    if (((UnkObj109BF0_temp_v0 *)temp_v0)->mField10 != -1)
    {
        var_t1 = ((UnkObj109BF0_temp_v0 *)temp_v0)->mField14 == 0;
    }
    return var_t1;
}

void memDynamicFreeInternal(); // 0x001088E0

// name: TS2 OPM53 SCUS-97176 symtab memDynamicFree (mem/memdynamic.c)
void memDynamicFree(s32 arg0)
{
    if (arg0 != 0)
    {
        memDynamicFreeInternal();
    }
}

void memdbRestart();

/* Synthesized from m2c (0x00108510) */
// name: TS2 OPM53 SCUS-97176 symtab memdbReset (mem/memdb.c)
void memdbReset(void)
{
    memdbRestart();
    return;
}

void textRestart(void);

/* Synthesized from m2c (0x0010A180) */
// name: TS2 OPM53 SCUS-97176 symtab textReset (text/text.c)
void textReset(void)
{
    textRestart();
    return;
}

f32 func_0010A390();

/* Synthesized from m2c (0x0010A7A0) */
void func_0010A7A0(void)
{
    f32 temp_f0;

    temp_f0 = func_0010A390();
    if ((temp_f0 < 1.0f) || (1.0f < temp_f0))
    {
        func_0010A328(data_00615E00 * temp_f0, data_00615E04 * temp_f0, data_00615E08);
    }
    return;
}

/* Synthesized from m2c (0x00109BC0) */
typedef struct UnkObj109BC0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj109BC0_elem;

s32 func_00109BC0(s32 arg0, s32 arg1)
{
    return ((UnkObj109BC0_elem *)(u8 *)(func_00108E98(arg0, arg1)))->mField14;
}

/* Synthesized from m2c (0x00109D58) */
typedef struct UnkObj109D58_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj109D58_elem;

s32 func_00109D58(s32 arg0, s32 arg1)
{
    return ((UnkObj109D58_elem *)(u8 *)(func_00108E98(arg0, arg1)))->mField28;
}

void func_00108F10(s32);

/* Synthesized from m2c (0x00108FE0) */
void func_00108FE0(void)
{
    func_00108F10(0);
    func_00108F10(1);
    return;
}

void func_00109108(s32, s32, s32);

/* Synthesized from m2c (0x001091E8) */
void func_001091E8(s32 arg0, s32 arg1)
{
    func_00109108(0, arg0, arg1);
    return;
}

/* Synthesized from m2c (0x0010A328) */
void func_0010A328(f32 fparg0, f32 fparg1, f32 fparg2)
{
    data_00615E00 = fparg0;
    data_00615E04 = fparg1;
    data_00615E08 = fparg2;
    func_0010A1D0();
    return;
}

void func_0010A8A8(s32 arg0, s32 arg1, s32 arg2, f32 fparg0);

/* Synthesized from m2c (0x0010A928) */
void func_0010A928(s32 arg0, s32 arg1, f32 fparg0)
{
    func_0010A8A8(arg0, arg1, 0, fparg0);
    return;
}

extern char data_00615D98;
extern s32 data_00615DA4;

/* Synthesized from m2c (0x00109F58) */
s32 func_00109F58(s32 arg0)
{
    s32 temp_hi;
    s32 var_v0;

    if ((u32) (arg0 - 4) < 0x11U)
    {
        goto block_7;
    }
    temp_hi = arg0 % 10;
    if (temp_hi != 0)
    {
        var_v0 = *(s32 *)(((((temp_hi * 4) - 4) >= 0xD) ? 0xC : ((temp_hi * 4) - 4)) + (u8 *)&data_00615D98);
    }
    else
    {
block_7:
        var_v0 = data_00615DA4;
    }
    return var_v0;
}

void func_0010B6C8(void *, f32 *, s32, s32);

/* Synthesized from m2c (0x0010B288) */
f32 func_0010B288(s32 arg0)
{
    f32 sp[2];

    func_0010B6C8(&sp[0], &sp[1], arg0, 0);
    return sp[1];
}

/* Synthesized from m2c (0x0010B208) */
f32 func_0010B208(s32 arg0)
{
    f32 sp[2];

    func_0010B6C8(&sp[0], &sp[1], arg0, 0);
    return sp[0];
}

extern s32 data_00614DF4;

/* Synthesized from m2c (0x001086F0) */
// name: TS2 OPM53 SCUS-97176 symtab memdbAlloc (mem/memdb.c)
s32 memdbAlloc(s32 arg0)
{
    s32 old = data_007808F8;

    arg0 = (arg0 + 0xF) & ~0xF;
    data_007808F8 += arg0;
    data_00614DF4 += arg0;
    return old;
}

extern s32 data_00614E18;
extern s32 lvlevelnum;

/* Synthesized from m2c (0x001090A8) */
typedef struct UnkObj1090A8_var_t2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj1090A8_var_t2;

s32 func_001090A8(void)
{
    s32 var_t1;
    s32 var_v0;

    var_t1 = 0;
    while (1)
    {
        if (((UnkObj1090A8_var_t2 *)((s32 *)((u8 *)(&data_00614E18) + var_t1 * 8)))->mField00 == lvlevelnum)
        {
            var_v0 = (((UnkObj1090A8_var_t2 *)((s32 *)((u8 *)(&data_00614E18) + var_t1 * 8)))->mField04 + 0x7FF) & ~0x7FF;
            break;
        }
        var_t1 += 1;
        if (var_t1 >= 0xD)
        {
            var_v0 = -1;
            break;
        }
    }
    return var_v0;
}

extern u8 data_00780920;
void func_005D7D54(u8 *, s32, s32);
s32 func_005DA340();

/* Synthesized from m2c (0x0010AD48) */
u8 *func_0010AD48(s32 arg0)
{
    s32 temp_v0;
    s32 var_a7;
    u8 *var_t0;
    u8 temp_t1;

    data_00780920 = 0;
    if (arg0 != 0)
    {
        temp_v0 = func_005DA340();
        func_005D7D54(&data_00780920, arg0, temp_v0);
        var_a7 = 0;
        if (temp_v0 > 0)
        {
            var_t0 = &data_00780920;
            do
            {
                var_t0 = &(&data_00780920)[var_a7];
                temp_t1 = *var_t0;
                var_a7 += 1;
                if (((u32) (temp_t1 - 0x61) < 0x1AU) || ((u32) ((temp_t1 + 0x20) & 0xFF) < 0x1FU))
                {
                    *var_t0 = temp_t1 - 0x20;
                }
                var_t0 = &(&data_00780920)[var_a7];
            } while (var_a7 < temp_v0);
        }
        (&data_00780920)[var_a7] = 0;
    }
    return &data_00780920;
}

void func_0010B588(u8 *, void *);

/* Synthesized from m2c (0x0010B448) */
s32 func_0010B448(u8 *arg0)
{
    u8 *sp0;
    s32 var_s1;
    s32 var_v0;
    u8 *var_s0;
    u8 var_t3;

    var_s0 = arg0;
    if (data_006150E8 != 0)
    {
        var_t3 = *arg0;
        var_s1 = 0;
        if (var_t3 != 0)
        {
            do
            {
                if ((s8) var_t3 == 0x2C)
                {
                    sp0 = var_s0;
                    func_0010B588(var_s0, &sp0);
                }
                var_s0 += 1;
                var_t3 = *var_s0;
                var_s1 += 1;
            } while (var_t3 != 0);
        }
        var_v0 = var_s1;
    }
    else
    {
        var_v0 = func_005DA340();
    }
    return var_v0;
}

/* Synthesized from m2c (0x001089C0) */
typedef struct UnkObj1089C0_temp_t2
{
    char pad00[0xC];
    void *mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj1089C0_temp_t2;

// name: TS2 OPM53 SCUS-97176 symtab memDynamicEvict (mem/memdynamic.c)
void memDynamicEvict(void *arg0)
{
    s32 (*temp_t3)(s32 *);
    s32 *temp_t3_2;
    void *temp_t2;

    temp_t2 = arg0 - 0x20;
    if ((arg0 != ((void *)0)) && ((*(s32 *)((u8 *)arg0 - 0x20)) != 0))
    {
        temp_t3 = ((UnkObj1089C0_temp_t2 *)temp_t2)->mField10;
        if (!(temp_t3 == ((void *)0)))
        {
            temp_t3(((UnkObj1089C0_temp_t2 *)temp_t2)->mField0C);
        }
        else
        {
            temp_t3_2 = ((UnkObj1089C0_temp_t2 *)temp_t2)->mField0C;
            if (temp_t3_2 != ((void *)0))
            {
                *temp_t3_2 = 0;
            }
        }
        memDynamicFreeInternal(arg0);
    }
}

/* Synthesized from m2c (0x0010B4E8) */
s8 *func_0010B4E8(s8 *arg0, s32 arg1)
{
    s8 *sp0;
    s32 var_s1;
    s8 *var_s0;
    s8 *var_v0;
    s8 var_t3;

    var_v0 = arg0 + arg1;
    var_s0 = arg0;
    var_s1 = arg1;
    if (data_006150E8 != 0)
    {
        var_t3 = *arg0;
        if ((var_t3 != 0) && (arg1 > 0))
        {
            do
            {
                if (var_t3 == 0x2C)
                {
                    sp0 = var_s0;
                    func_0010B588(var_s0, &sp0);
                }
                var_s0 += 1;
                var_t3 = *var_s0;
                var_s1 -= 1;
            } while ((var_t3 != 0) && (var_s1 > 0));
        }
        var_v0 = var_s0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00108E98) */
typedef struct UnkObj108E98_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj108E98_elem;

s32 func_00108E98(s32 arg0, s32 arg1)
{
    return ((UnkObj108E98_elem *)(u8 *)(((arg0 * 0x10) + (u8 *)&data_00780900)))->mField0C + (arg1 * 0x30);
}

extern s32 data_007810F0;
void func_0010AE68(s32, void *);

/* Synthesized from m2c (0x0010AE18) */
s32 *func_0010AE18(s32 *arg0, f32 fparg0)
{
    s32 *var_v0;

    var_v0 = arg0;
    if (fparg0 != 0.0f)
    {
        func_0010AE68(arg0, &data_007810F0);
        var_v0 = &data_007810F0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00109468) */
s32 func_00109468(s32 arg0, s32 arg1)
{
    return *(s32 *)func_00108E98(arg0, arg1);
}

extern s32 data_0060CD0C;

/* Synthesized from m2c (0x00109FD0) */
typedef struct UnkObj109FD0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj109FD0;

s32 func_00109FD0(UnkObj109FD0 *arg0)
{
    s32 f = arg0->mField04;
    if (f & 0x40)
        return 0;
    if ((f & 0x20) && data_0060CD0C > 0)
        return 1;
    switch (lvlevelnum)
    {
    case 0x67:
    case 0x69:
        return f & 1;
    case 0x65:
        return (f >> 1) & 1;
    case 0x66:
        return (f >> 3) & 1;
    case 0x68:
        return (f >> 4) & 1;
    case 0x6A:
    case 0x6B:
        return (f >> 7) & 1;
    }
    if ((lvlevelnum >= 1 && lvlevelnum <= 0x53) || lvlevelnum == 0x64)
        return (f >> 2) & 1;
    return 0;
}

/* Synthesized from m2c (0x0010A810) */
f32 func_0010A810(s32 arg0, s32 arg1, f32 fparg0)
{
    f32 w = func_0010B208(arg0);
    if (w > 0.0f && fparg0 > 0.0f)
    {
        f32 s = fparg0 / w;
        if (arg1 != 0 || s < 1.0f)
            return s;
    }
    return 1.0f;
}

s32 func_002C7E20(s32);

/* Synthesized from m2c (0x001094C8) */
typedef struct UnkObj1094C8_temp_s1
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj1094C8_temp_s1;

void func_001094C8(void)
{
    s32 temp_a1;
    s32 var_a1;
    s32 var_s0;
    s32 var_s2;
    s32 var_t1;
    void *temp_s1;

    var_s2 = 0;
    var_t1 = 0 * 0x10;
    do
    {
        var_t1 = var_s2 * 0x10;
        var_a1 = 0;
        for (var_s0 = 0; var_s0 < *(s32 *)(var_t1 + (u8 *)&data_00780900); var_s0++)
        {
            var_a1 = temp_a1 = var_s0;
            void *temp_s1 = func_00108E98(var_s2, var_a1);
            if (func_00109BF0(var_s2, temp_a1))
            {
                func_002C7E20((((UnkObj1094C8_temp_s1 *)temp_s1))->mField18);
            }
        }
        var_s2 += (1);
    } while (var_s2 < 2);
    return;
}

extern s32 data_00615DDC;
s32 miscTextureGetNum(s32);

/* Synthesized from m2c (0x0010A0B8) */
typedef struct UnkObj10A0B8_var_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x30];
    s32 mField34; /* 0x34 */
} UnkObj10A0B8_var_s0;

// name: TS2 OPM53 SCUS-97176 symtab textRestart (text/text.c)
void textRestart(void)
{
    s32 *var_s0;

    var_s0 = &data_00615870;
    do
    {
        if (func_00109FD0(var_s0))
        {
            ((UnkObj10A0B8_var_s0 *)var_s0)->mField34 = miscTextureGetNum(((UnkObj10A0B8_var_s0 *)var_s0)->mField00);
        }
        var_s0 += 14;
    } while ((s32) var_s0 < (s32) (&data_00615870 + 0x1C0));
    data_00615DE8 = data_00615DE0 = 0;
    data_00615DE4 = 1;
    data_00615E04 = data_00615E00 = 1.0f;
    data_00615E0C = data_00615E08 = 1.0f;
    func_0010AAA8(0x15);
    data_00615DDC = 0;
    func_00109D88(0);
    return;
}

/* Synthesized from m2c (0x0010B248) */
f32 func_0010B248(s32 arg0)
{
    f32 sp0;
    s32 sp4;

    func_0010B6C8(&sp0, &sp4, arg0, 1);
    return sp0;
}

/* Synthesized from m2c (0x00109048) */
typedef struct UnkObj109048_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj109048_elem;

void func_00109048(s32 arg0)
{
    arg0 += 0x8000;
    if (((UnkObj109048_elem *)&data_00780900)->mField08 == 0 && ((UnkObj109048_elem *)&data_00780900)->mField0C == 0)
    {
        func_001091E8(1, arg0);
    }
}

/* Synthesized from m2c (0x0010A8A8) */
void func_0010A8A8(s32 arg0, s32 arg1, s32 arg2, f32 fparg0)
{
    f32 scale = func_0010A810(arg0, arg1, fparg0);

    if (scale < 1.0f || scale > 1.0f)
    {
        func_0010A328(data_00615E00 * scale, arg2 ? data_00615E04 : data_00615E04 * scale, data_00615E08);
    }
    return;
}

/* Synthesized from m2c (0x00108200) */
typedef struct UnkObj108200_temp_t1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj108200_temp_t1;

s32 func_00108200(s32 arg0)
{
    struct { void *at; s32 size; } *e = (void *)&data_00780098;
    s32 from = data_00614DB8 + data_007800E8;

    data_007800E8 += arg0;
    e[data_00614DCC].at = (void *)from;
    e[data_00614DCC].size = arg0;
    data_00614DCC++;
    return from;
}

s32 func_005D9EE4(s32, s32);
void func_005DA1B8(s32, s32);

/* Synthesized from m2c (0x0010B2C8) */
void func_0010B2C8(s32 arg0, s32 arg1, s32 arg2)
{
    s32 next = 0;
    s32 i;
    s32 n;

    for (i = 0; i < arg1 && arg0 != 0; i++)
    {
        if (next)
        {
            arg0 = next;
        }
        next = func_005D9EE4(arg0, 0xA);
        n = next - arg0;
        if (next)
        {
            func_005D7D54(arg2, arg0, n);
            ((u8 *)arg2)[n] = 0;
            next++;
        }
        else
        {
            next = arg0;
            func_005DA1B8(arg2, arg0);
        }
    }
}
