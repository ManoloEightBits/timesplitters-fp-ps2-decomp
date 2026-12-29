#include "common/types.h"
#include "game/player.h"

// Functions of 0x0028C000..0x0028FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00111CB0(s32);  // 0x00111CB0
void func_00248C28(s32);  // 0x00248C28
extern s32 data_0066CEB0;
extern s32 data_006EDC2C;
extern s32 data_008144FC;
extern s32 data_0081450C;
extern s32 data_00814580;
extern s32 data_00814588;

s32 func_0028C498()
{
    return data_006EDC2C;
}

void func_0028CD58()
{
}

void func_0028CD78()
{
}

s32 func_0028CD98()
{
    return 0;
}

void func_0028CDB8()
{
}

void func_0028CDD8()
{
}

void func_0028CDF8(s32 *arg0)
{
    s32 temp_t3;

    temp_t3 = *arg0;
    if (temp_t3 >= 0)
    {
        func_00111CB0(temp_t3);
        *arg0 = -1;
        func_00248C28(-2);
    }
}

s32 func_0028E4A0()
{
    s32 var_v0;

    var_v0 = 0;
    if ((data_008144FC >= 0) || (data_0081450C != 0))
    {
        var_v0 = 1;
    }
    return var_v0;
}

// name: TS2 OPM53 SCUS-97176 symtab timerRestart (timer/timers.c)
void timerRestart()
{
    data_0066CEB0 = 0;
}

// name: TS2 OPM53 SCUS-97176 symtab timerEnd (timer/timers.c)
void timerEnd()
{
}

s32 func_0028ED60(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9);
}

s32 func_0028ED90(s32 arg0)
{
    return *(s32 *)(((arg0 & 0xFFFF) * 4) + data_00814588);
}

void func_00248C28(s32);
void func_00111CB0(s32);
void func_003027A0(s32);
extern char data_0066CEB8;

/* Synthesized from m2c (0x0028CE60) */
typedef struct UnkObj28CE60
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj28CE60;
typedef struct UnkObj28CE60_temp_s0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xE8C];
    s32 mFieldE98; /* 0xE98 */
} UnkObj28CE60_temp_s0;

void func_0028CE60(UnkObj28CE60 *arg0)
{
    s32 temp_t3;
    void *temp_s0;

    temp_s0 = arg0->mField7C;
    func_003027A0(temp_s0 + 0xE9C);
    temp_t3 = ((UnkObj28CE60_temp_s0 *)temp_s0)->mFieldE98;
    if (temp_t3 >= 0)
    {
        func_00111CB0(temp_t3);
        ((UnkObj28CE60_temp_s0 *)temp_s0)->mFieldE98 = -1;
        func_00248C28(((UnkObj28CE60_temp_s0 *)temp_s0)->mField08);
    }
}

/* Synthesized from m2c (0x0028EC80) */
typedef struct UnkObj28EC80_temp_t0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj28EC80_temp_t0;
typedef struct UnkObj28EC80_temp_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj28EC80_temp_t3;

// name: TS2 OPM53 SCUS-97176 symtab timerRelease (timer/timers.c)
void timerRelease(s32 arg0)
{
    s32 temp_a6;
    void *temp_t0;
    void *temp_t3;

    temp_a6 = data_0066CEB0 - 1;
    if (arg0 != temp_a6)
    {
        temp_t0 = (arg0 * 0x18) + &data_0066CEB8;
        temp_t3 = (data_0066CEB0 * 0x18) + (&data_0066CEB8 - 0x18);
        ((UnkObj28EC80_temp_t0 *)temp_t0)->mField00 = (s32) ((UnkObj28EC80_temp_t3 *)temp_t3)->mField00;
        ((UnkObj28EC80_temp_t0 *)temp_t0)->mField04 = (s32) ((UnkObj28EC80_temp_t3 *)temp_t3)->mField04;
        ((UnkObj28EC80_temp_t0 *)temp_t0)->mField08 = (s32) ((UnkObj28EC80_temp_t3 *)temp_t3)->mField08;
        ((UnkObj28EC80_temp_t0 *)temp_t0)->mField0C = (s32) ((UnkObj28EC80_temp_t3 *)temp_t3)->mField0C;
        ((UnkObj28EC80_temp_t0 *)temp_t0)->mField10 = (s32) ((UnkObj28EC80_temp_t3 *)temp_t3)->mField10;
        ((UnkObj28EC80_temp_t0 *)temp_t0)->mField14 = (s32) ((UnkObj28EC80_temp_t3 *)temp_t3)->mField14;
    }
    data_0066CEB0 = temp_a6;
}

void func_0018C3A8(void *, s32);
void func_0018C060(void *, s32, s32);
void func_00275448(s32, s32);
void func_0028F1F8(s32);
void func_00290600(s32, void *);

/* Synthesized from m2c (0x0028F0E0) */
typedef struct UnkObj28F0E0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x54];
    s32 mField80; /* 0x80 */
} UnkObj28F0E0;
typedef struct UnkObj28F0E0_temp_t1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj28F0E0_temp_t1;
typedef struct UnkObj28F0E0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x1B8];
    s32 mField1C0; /* 0x1C0 */
} UnkObj28F0E0_elem;

void func_0028F0E0(UnkObj28F0E0 *arg0)
{
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s1;
    void *temp_t1;

    temp_a0 = arg0->mField80;
    if (temp_a0 != 0)
    {
        temp_s1 = ((UnkObj28F0E0_elem *)(u8 *)((data_00814580 + ((temp_a0 & 0xFFFF) << 9))))->mField1C0;
        if ((arg0->mField28 >= 0) && (arg0->mField04 != ((void *)0)))
        {
            func_00290600(temp_a0, arg0);
            temp_t1 = arg0->mField04;
            temp_a0_2 = ((UnkObj28F0E0_temp_t1 *)temp_t1)->mField10;
            if ((temp_a0_2 != 0) && (arg0->mField28 & 0x200000))
            {
                func_00275448(temp_a0_2, ((UnkObj28F0E0_elem *)(u8 *)(((UnkObj28F0E0_temp_t1 *)temp_t1)->mField04))->mField04);
            }
        }
        func_0028F1F8(arg0->mField80);
        arg0->mField80 = 0;
        arg0->mField28 = (s32) (arg0->mField28 & 0xFFFF7FFF);
        if (!(temp_s1 & 0x10000))
        {
            func_0018C060(arg0, 2, 0);
            func_0018C060(arg0, 7, 0);
            func_0018C3A8(arg0, 0);
        }
    }
}

extern s32 data_008144D0;
extern f32 data_008144D8;
struct UnkObj28D328;
void *func_0028D328(struct UnkObj28D328 *arg0);
extern s32 data_008144D4;
extern f32 data_008144DC;
s32 func_0028DAE8(void);

/* Synthesized from m2c (0x0028DA90) */
typedef struct UnkObj28DA90
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj28DA90;

void func_0028DA90(UnkObj28DA90 *arg0)
{
    if (func_0028D328(arg0) != 0)
    {
        data_008144D0 = arg0->mField2C;
        data_008144D8 = 1.0f;
    }
}

/* Synthesized from m2c (0x0028DB28) */
typedef struct UnkObj28DB28
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj28DB28;

void func_0028DB28(UnkObj28DB28 *arg0)
{
    if ((func_0028DAE8() != 0) && !(data_008144DC > 0.0f))
    {
        data_008144D4 = arg0->mField2C;
        data_008144DC = 0.2f;
    }
}

extern s32 data_0066C8F8;
extern s32 data_00653B00;

/* Synthesized from m2c (0x0028CD18) */
s32 *func_0028CD18(void)
{
    s32 *temp_v0;

    temp_v0 = data_00653B00 + (data_0066C8F8 * 0xEB0);
    return (*temp_v0 == 0) ? NULL : temp_v0;
}

/* Synthesized from m2c (0x0028EDC8) */
typedef struct UnkObj28EDC8_elem
{
    char pad00[0x1D0];
    s32 mField1D0; /* 0x1D0 */
} UnkObj28EDC8_elem;

s32 func_0028EDC8(s32 arg0)
{
    return ((UnkObj28EDC8_elem *)(u8 *)((data_00814580 + ((arg0 & 0xFFFF) << 9))))->mField1D0 > 0;
}

extern s32 data_0066B924;
extern void * data_0066BF80;
s8 *func_00286A38(s32, s32);

/* Synthesized from m2c (0x0028C4C0) */
typedef struct UnkObj28C4C0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj28C4C0;
typedef struct UnkObj28C4C0_temp_s0
{
    void *mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0x3C];
    s16 mField48; /* 0x48 */
} UnkObj28C4C0_temp_s0;
typedef struct UnkObj28C4C0_temp_s3
{
    void *mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0x3C];
    s16 mField48; /* 0x48 */
} UnkObj28C4C0_temp_s3;
typedef struct UnkObj28C4C0_temp_t2_2
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj28C4C0_temp_t2_2;
typedef struct UnkObj28C4C0_temp_t3_2
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj28C4C0_temp_t3_2;

void *func_0028C4C0(UnkObj28C4C0 *arg0)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f20;
    s32 temp_t2;
    s32 temp_t3;
    s32 var_s2;
    void **var_s1;
    void *temp_s0;
    void *temp_s3;
    void *temp_t2_2;
    void *temp_t3_2;
    void *var_s5;
    void *var_v0;

    temp_s3 = arg0->mField7C;
    if (func_0028C498() != 0)
    {
        var_v0 = players->prop;
    }
    else
    {
        var_s2 = 0;
        var_f20 = 3.4028235e+38f;
        var_s5 = players->prop;
        if (data_0066B924 > 0)
        {
            var_s1 = &data_0066BF80;
            do
            {
                temp_s0 = *var_s1;
                temp_t2 = ((UnkObj28C4C0_temp_s3 *)temp_s3)->mField08;
                temp_t3 = ((UnkObj28C4C0_temp_s0 *)temp_s0)->mField08;
                var_s1 = (void **)((u8 *)var_s1 + 4);
                if ((temp_t3 != temp_t2) && (*func_00286A38(temp_t2, temp_t3) != 0))
                {
                    if ((((UnkObj28C4C0_temp_s3 *)temp_s3)->mField48 != 0x4D) && (((UnkObj28C4C0_temp_s0 *)temp_s0)->mField48 != 0x4D))
                    {
                        if (temp_s0 != ((void *)0))
                        {
                            if (((UnkObj28C4C0_temp_s0 *)temp_s0)->mField08 < lvnumplayers)
                            {
                                goto block_11;
                            }
                        }
                    }
                    else
                    {
block_11:
                        temp_t2_2 = ((UnkObj28C4C0_temp_s0 *)temp_s0)->mField00;
                        temp_t3_2 = ((UnkObj28C4C0_temp_s3 *)temp_s3)->mField00;
                        temp_f2 = ((UnkObj28C4C0_temp_t2_2 *)temp_t2_2)->mField64 - ((UnkObj28C4C0_temp_t3_2 *)temp_t3_2)->mField64;
                        temp_f1 = ((UnkObj28C4C0_temp_t2_2 *)temp_t2_2)->mField68 - ((UnkObj28C4C0_temp_t3_2 *)temp_t3_2)->mField68;
                        temp_f0 = ((UnkObj28C4C0_temp_t2_2 *)temp_t2_2)->mField6C - ((UnkObj28C4C0_temp_t3_2 *)temp_t3_2)->mField6C;
                        temp_f0_2 = (temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
                        if (temp_f0_2 < var_f20)
                        {
                            var_f20 = temp_f0_2;
                            var_s5 = temp_t2_2;
                        }
                    }
                }
                var_s2 += 1;
            } while (var_s2 < data_0066B924);
        }
        var_v0 = var_s5;
    }
    return var_v0;
}

extern s32 lvlevelnum;

/* Synthesized from m2c (0x0028C7E0) */
s32 func_0028C7E0(void)
{
    return (!(lvlevelnum != 4)) ? 7 : 8;
}

/* Synthesized from m2c (0x0028E9F0) */
// name: TS2 OPM53 SCUS-97176 symtab timerReset (timer/timers.c)
void timerReset(void)
{
    timerRestart();
    return;
}

extern s32 data_0066C900;
extern char data_0066CBF8;
extern u32 data_00814500;
extern u32 data_00814504;
extern s32 lvinfo;
extern s32 data_00628F80;
extern s32 data_00628F8C;
extern s32 data_0066EBA8;
s32 func_00111EE8(s32);
s32 newrnd();

/* Synthesized from m2c (0x0028E070) */
typedef struct UnkObj28E070_temp_s1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj28E070_temp_s1;
typedef struct UnkObj28E070_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x45];
    u8 mField4D; /* 0x4D */
    char pad4E[0x2];
    s32 mField50; /* 0x50 */
} UnkObj28E070_elem;

void func_0028E070(s32 arg0)
{
    f32 var_f1;
    s32 temp_t1;
    s32 temp_t2;
    s32 temp_v0;
    void *temp_s1;

    if (((((UnkObj28E070_elem *)(u8 *)(&lvinfo))->mField4D != 0xA) || (((UnkObj28E070_elem *)(u8 *)(&lvinfo))->mField50 & 0x40)) && (arg0 >= 0) && (arg0 < 0x37) && ((data_00628F8C == 5) || (data_0066C900 == 0)) && (data_0081450C <= 0) && ((temp_s1 = (arg0 * 0xC) + &data_0066CBF8, ((((UnkObj28E070_temp_s1 *)temp_s1)->mField04 < 0x32) == 0)) || !((f32) (data_00628F80 - ((UnkObj28E070_temp_s1 *)temp_s1)->mField08) < ((f32) data_0066EBA8 * 3e+01f))) && ((func_00111EE8(data_008144FC) == 0) || ((u32) data_00814500 >= 0x37U) || (((UnkObj28E070_temp_s1 *)temp_s1)->mField04 >= ((UnkObj28E070_elem *)(u8 *)(((data_00814500 * 0xC) + &data_0066CBF8)))->mField04)))
    {
        if ((u32) data_00814504 < 0x37U)
        {
            temp_t1 = ((UnkObj28E070_temp_s1 *)temp_s1)->mField04;
            temp_t2 = ((UnkObj28E070_elem *)(u8 *)(((data_00814504 * 0xC) + &data_0066CBF8)))->mField04;
            if (temp_t1 >= temp_t2)
            {
                if ((temp_t1 < 0x32) && (temp_t2 == temp_t1))
                {
                    temp_v0 = newrnd();
                    var_f1 = (f32) (u32) temp_v0;
                    if ((s32) ((var_f1 * 2.3283064e-10f) + 0.5f) != 0)
                    {
                        goto block_19;
                    }
                }
                else
                {
                    goto block_20;
                }
            }
        }
        else
        {
block_19:
block_20:
            data_00814504 = (u32) arg0;
        }
    }
}

/* Synthesized from m2c (0x0028DAE8) */
s32 func_0028DAE8(void)
{
    s32 var_v0;

    var_v0 = 0x1AC5;
    switch (lvlevelnum)
    {
    case 4:
        return var_v0;
    case 6:
        return 0x108D;
    default:
        return 0;
    }
}

extern void * data_0066D5D8;
extern s32 data_00814590;

/* Synthesized from m2c (0x0028F068) */
typedef struct UnkObj28F068_var_t1
{
    char pad00[0x1CD];
    u8 mField1CD; /* 0x1CD */
    char pad1CE[0x16];
    s32 mField1E4; /* 0x1E4 */
    char pad1E8[0xC];
    void *mField1F4; /* 0x1F4 */
} UnkObj28F068_var_t1;

s32 func_0028F068(void)
{
    s32 temp_t0;
    s32 var_v0;
    u32 temp_t3;
    u32 var_a5;
    void *var_t1;

    var_a5 = -1U;
    var_t1 = data_0066D5D8;
    var_v0 = 0;
    while (var_t1 != ((void *)0))
    {
        if (!(((UnkObj28F068_var_t1 *)var_t1)->mField1CD != 2))
        {
            temp_t0 = ((UnkObj28F068_var_t1 *)var_t1)->mField1E4;
            temp_t3 = *(s32 *)(((temp_t0 & 0xFFFF) * 4) + data_00814590);
            var_t1 = ((UnkObj28F068_var_t1 *)var_t1)->mField1F4;
            if (var_a5 > temp_t3)
            {
                var_v0 = temp_t0;
                var_a5 = temp_t3;
            }
        }
        else
        {
            var_t1 = ((UnkObj28F068_var_t1 *)var_t1)->mField1F4;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x0028C638) */
typedef struct UnkObj28C638_temp_t3
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj28C638_temp_t3;
typedef struct UnkObj28C638_temp_v0
{
    s32 mField00; /* 0x00 */
    char pad04[0x20];
    s32 mField24; /* 0x24 */
    char pad28[0xBD0];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj28C638_temp_v0;

s32 func_0028C638(s32 arg0)
{
    s32 i;
    for (i = lvnumplayers; i < data_0066B924; i++)
    {
        UnkObj28C638_temp_v0 *item = ((void **)&data_0066BF80)[i];
        if (!(item->mField24 & 8) && item->mFieldBF8 != 0 && ((UnkObj28C638_temp_t3 *)item->mFieldBF8)->mField08 == arg0) return item->mField00;
    }
    return 0;
}

extern s32 data_00814510;

/* Synthesized from m2c (0x0028E950) */
void func_0028E950(void)
{
    s32 var_t3;

    data_008144FC = -1;
    data_00814500 = -1;
    data_00814504 = -1;
    data_0081450C = 0;
    data_00814510 = 0;
    for (var_t3 = 0; var_t3 < 55; var_t3++)
    {
        ((struct { char a[0x8]; s32 v; } *)&data_0066CBF8)[var_t3].v = -0x3E8;
    }
}

s32 func_0028BD40();

/* Synthesized from m2c (0x0028C3D8) */
typedef struct UnkObj28C3D8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj28C3D8;
typedef struct UnkObj28C3D8_temp_a0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xBEC];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj28C3D8_temp_a0;
typedef struct UnkObj28C3D8_temp_a3
{
    char pad00[0x74];
    s32 mField74; /* 0x74 */
} UnkObj28C3D8_temp_a3;
typedef struct UnkObj28C3D8_temp_t0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xBEC];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj28C3D8_temp_t0;
typedef struct UnkObj28C3D8_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj28C3D8_elem;

s32 func_0028C3D8(UnkObj28C3D8 *arg0, s32 arg1, s32 arg2, s32 arg3, void **arg4, s32 arg5, void **arg6)
{
    char sp[0x80];
    s32 var_a1;
    s32 var_a5;
    s32 var_v0;
    s32 var_a7;
    void **var_a6;
    void **var_a4;
    void *temp_a0;
    void *temp_a3;
    void *temp_t0;

    var_a4 = arg4;
    var_a6 = arg6;
    temp_a0 = arg0->mField7C;
    __typeof__(((UnkObj28C3D8_temp_a0 *)temp_a0)) tmp2 = ((UnkObj28C3D8_temp_a0 *)temp_a0);
    temp_a3 = tmp2->mFieldBF8;
    var_a5 = arg5;
    var_a1 = 0;
    void *tmp1 = temp_a3;
    if (((UnkObj28C3D8_temp_a3 *)temp_a3)->mField74 >= 0)
    {
        var_a7 = lvnumplayers;
        if (var_a7 < data_0066B924)
        {
            var_a5 = ((UnkObj28C3D8_temp_a0 *)temp_a0)->mField08;
            var_a6 = (var_a7 * 4) + (s32)&data_0066BF80;
            var_a7 = data_0066B924 - var_a7;
            var_a4 = sp;
            do
            {
                temp_t0 = *var_a6;
                var_a6 += 1;
                if ((((UnkObj28C3D8_temp_t0 *)temp_t0)->mField08 != var_a5) && (((UnkObj28C3D8_elem *)(u8 *)(((UnkObj28C3D8_temp_t0 *)temp_t0)->mFieldBF8))->mField08 == ((UnkObj28C3D8_temp_a3 *)tmp1)->mField74))
                {
                    *var_a4 = temp_t0;
                    var_a1 += 1;
                    var_a4 += 1;
                }
                var_a7 -= 1;
            } while (var_a7);
        }
        var_v0 = func_0028BD40(temp_a0, var_a1, sp, 0, var_a4, var_a5, var_a6, var_a7);
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_00814508;
extern s32 data_00628EA0;
void func_0028DE78();
s32 func_001D2820(s16);

/* Synthesized from m2c (0x0028E260) */
typedef struct UnkObj28E260
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    char pad18[0xC];
    s32 mField24; /* 0x24 */
    char pad28[0x14];
    s32 mField3C; /* 0x3C */
    char pad40[0x4];
    u32 mField44; /* 0x44 */
} UnkObj28E260;
typedef struct UnkObj28E260_temp_a7
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x58];
    void *mField7C; /* 0x7C */
} UnkObj28E260_temp_a7;
typedef struct UnkObj28E260_temp_s1
{
    void *mField00; /* 0x00 */
    char pad04[0x44];
    s16 mField48; /* 0x48 */
} UnkObj28E260_temp_s1;
typedef struct UnkObj28E260_temp_t2
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x58];
    void *mField7C; /* 0x7C */
} UnkObj28E260_temp_t2;
typedef struct UnkObj28E260_temp_t3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj28E260_temp_t3;

void func_0028E260(UnkObj28E260 *arg0)
{
    UnkObj28E260_temp_t2 *from;
    UnkObj28E260_temp_a7 *to;
    UnkObj28E260_temp_s1 *chr;
    void **target;

    if (data_00628EA0 & 0x40)
    {
        return;
    }
    from = (void *)arg0->mField00;
    if (from == NULL || from->mField20 != 8)
    {
        return;
    }
    to = (void *)arg0->mField04;
    chr = (void *)from->mField7C;
    if (to == NULL || to->mField20 != 8)
    {
        return;
    }
    target = (void **)to->mField7C;
    if (data_00628F80 - data_00814508 < data_0066EBA8 * 8)
    {
        return;
    }
    if (((UnkObj28E260_temp_t3 *)*(void **)((u8 *)chr->mField00 + 0x150)) != NULL && ((UnkObj28E260_temp_t3 *)*(void **)((u8 *)chr->mField00 + 0x150))->mField04 >= 0)
    {
        if ((void *)target == (void *)chr)
        {
            func_0028DE78(0x26, 0x27);
            return;
        }
        func_0028DE78(0x2F, 0x30);
    }
    if (((UnkObj28E260_temp_t3 *)*(void **)((u8 *)(*target) + 0x150)) != NULL && ((UnkObj28E260_temp_t3 *)*(void **)((u8 *)(*target) + 0x150))->mField04 >= 0)
    {
        if (func_001D2820(chr->mField48))
        {
            func_0028E070(0x35);
        }
        switch (arg0->mField24)
        {
        case -1:
        case 0:
        case 21:
        case 22:
        case 23:
        case 30:
            break;
        default:
            if ((u32) (arg0->mField44 - 3) < 2)
            {
                func_0028DE78(0x1F, 0x22);
            }
            break;
        }
    }
    if ((((UnkObj28E260_temp_t3 *)*(void **)((u8 *)(*target) + 0x150)) != NULL && ((UnkObj28E260_temp_t3 *)*(void **)((u8 *)(*target) + 0x150))->mField04 >= 0) || (((UnkObj28E260_temp_t3 *)*(void **)((u8 *)chr->mField00 + 0x150)) != NULL && ((UnkObj28E260_temp_t3 *)*(void **)((u8 *)chr->mField00 + 0x150))->mField04 >= 0))
    {
        if ((u32) arg0->mField44 < 2)
        {
            func_0028DE78(0x31, 0x33);
        }
        switch (arg0->mField14)
        {
        case 0:
            func_0028E070(0x23);
            break;
        case 0x21:
            func_0028E070(0x28);
            break;
        }
        if (arg0->mField24 == 0x15)
        {
            func_0028DE78(0x2C, 0x2D);
        }
        if (arg0->mField3C & 1)
        {
            func_0028E070(0x29);
        }
    }
}

extern char data_0066C908;
s32 func_00375A08(s32);
s32 func_003DBE50(void *);
s32 func_004EDEF0(void *, s32);

/* Synthesized from m2c (0x0028D328) */
typedef struct UnkObj28D328
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj28D328;
typedef struct UnkObj28D328_temp_a0_2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj28D328_temp_a0_2;
typedef struct UnkObj28D328_temp_s0
{
    char pad00[0xBF8];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj28D328_temp_s0;
typedef struct UnkObj28D328_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj28D328_elem;

void *func_0028D328(UnkObj28D328 *arg0)
{
    s32 var_s1;
    void *temp_s0;
    void *var_v0;

    var_s1 = -1;
    temp_s0 = arg0->mField7C;
    switch (lvlevelnum)
    {
    case 0x2:
        var_s1 = 0;
block_3:
        if (var_s1 >= 0)
        {
            var_v0 = (var_s1 * 0x2C) + &data_0066C908;
        }
        else
        {
        default:
            var_v0 = ((void *)0);
        }
        break;
    case 0x1:
        if (func_003DBE50(temp_s0) != 0)
        {
            var_s1 = 0xE;
        }
        goto block_3;
    case 0x4:
        if (func_003DBE50(temp_s0) != 0)
        {
            var_s1 = 1;
        }
        goto block_3;
    case 0x5:
        if (func_004EDEF0(temp_s0, 1) != 0)
        {
            var_s1 = 7;
        }
        if ((((UnkObj28D328_elem *)(u8 *)(((UnkObj28D328_temp_s0 *)temp_s0)->mFieldBF8))->mField08 == 0x52534247) || (((UnkObj28D328_elem *)(u8 *)(((UnkObj28D328_temp_s0 *)temp_s0)->mFieldBF8))->mField08 == 0x52533032))
        {
            var_s1 = 6;
        }
        goto block_3;
    case 0x6:
        if (func_003DBE50(temp_s0) != 0)
        {
            var_s1 = 5;
        }
        goto block_3;
    case 0x9:
        if (func_003DBE50(temp_s0) != 0)
        {
            var_s1 = 0xB;
        }
        goto block_3;
    case 0xB:
        var_s1 = (func_003DBE50(temp_s0) != 0) ? 3 : 4;
        goto block_3;
    case 0xE:
        if (func_003DBE50(temp_s0) != 0)
        {
            if (func_00375A08(0xB) != 0)
            {
                var_s1 = 0xA;
            }
        }
        goto block_3;
    case 0x11:
        if (func_003DBE50(temp_s0) != 0)
        {
            var_s1 = 0xF;
        }
        goto block_3;
    case 0x12:
        if (func_003DBE50(temp_s0) != 0)
        {
            var_s1 = 2;
        }
        goto block_3;
    case 0x16:
        if (func_003DBE50(temp_s0) != 0)
        {
            var_s1 = 0x10;
        }
        goto block_3;
    case 0x1A:
        var_s1 = ((((UnkObj28D328_elem *)(u8 *)(((UnkObj28D328_temp_s0 *)temp_s0)->mFieldBF8))->mField08 ^ 0x5054435A) == 0) ? 9 : 8;
        goto block_3;
    case 0x51:
        if ((func_003DBE50(temp_s0) != 0) || (((UnkObj28D328_temp_a0_2 *)((UnkObj28D328_temp_s0 *)temp_s0)->mFieldBF8)->mField08 == 0x52313142))
        {
            var_s1 = 0xC;
        }
        if (((UnkObj28D328_temp_a0_2 *)((UnkObj28D328_temp_s0 *)temp_s0)->mFieldBF8)->mField08 == 0x4352545A)
        {
            var_s1 = 0xD;
        }
        goto block_3;
    }
    return var_v0;
    return;
}

/* Synthesized from m2c (0x0028C168) */
typedef struct UnkObj28C168
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj28C168;
typedef struct UnkObj28C168_temp_a0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xBEC];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj28C168_temp_a0;
typedef struct UnkObj28C168_temp_a3
{
    char pad00[0x74];
    s32 mField74; /* 0x74 */
} UnkObj28C168_temp_a3;

s32 func_0028C168(UnkObj28C168 *arg0, s32 arg1, s32 arg2, s32 arg3, void **arg4, s32 arg5, void **arg6)
{
    typedef struct { char pad00[8]; s32 id; char pad0C[0xBEC]; struct { char pad00[0x28]; s32 team; } *info; } Chr;
    Chr *list[32];
    UnkObj28C168_temp_a0 *data = (UnkObj28C168_temp_a0 *)arg0->mField7C;
    s32 count = 0;
    s32 i;

    if (((UnkObj28C168_temp_a3 *)data->mFieldBF8)->mField74 >= 0)
    {
    for (i = lvnumplayers; i < data_0066B924; i++)
    {
        Chr *chr = ((Chr **)&data_0066BF80)[i];

        if (chr->id != data->mField08 && chr->info->team == ((UnkObj28C168_temp_a3 *)data->mFieldBF8)->mField74)
        {
            list[count++] = chr;
        }
    }
    return func_0028BD40(data, count, list, 0);
    }
    return 0;
}

/* Synthesized from m2c (0x0028C228) */
typedef struct UnkObj28C228
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj28C228;
typedef struct UnkObj28C228_temp_a0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xBEC];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj28C228_temp_a0;
typedef struct UnkObj28C228_temp_t0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xBEC];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj28C228_temp_t0;
typedef struct UnkObj28C228_temp_v1
{
    char pad00[0x74];
    s32 mField74; /* 0x74 */
} UnkObj28C228_temp_v1;
typedef struct UnkObj28C228_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj28C228_elem;

s32 func_0028C228(UnkObj28C228 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, void **arg5, s32 arg6, void **arg7)
{
    UnkObj28C228_temp_a0 *self = (UnkObj28C228_temp_a0 *)arg0->mField7C;
    UnkObj28C228_temp_v1 *held = (UnkObj28C228_temp_v1 *)self->mFieldBF8;
    s32 count = 0;
    void *found[32];
    s32 i;

    UnkObj28C228_temp_v1 *own = held;
    if (held->mField74 >= 0)
    {
    for (i = 0; i < data_0066B924; i++)
    {
        UnkObj28C228_temp_t0 *other = (UnkObj28C228_temp_t0 *)(&data_0066BF80)[i];

        if (other->mField08 != self->mField08
            && (i < lvnumplayers || ((UnkObj28C228_elem *)other->mFieldBF8)->mField08 == own->mField74))
        {
            found[count++] = other;
        }
    }
    return func_0028BD40(self, count, found, players->prop);
    }
    return (s32)players->prop;
}

/* Synthesized from m2c (0x0028C300) */
typedef struct UnkObj28C300
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj28C300;
typedef struct UnkObj28C300_temp_a0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xBEC];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj28C300_temp_a0;
typedef struct UnkObj28C300_temp_t0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xBEC];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj28C300_temp_t0;
typedef struct UnkObj28C300_temp_v1
{
    char pad00[0x74];
    s32 mField74; /* 0x74 */
} UnkObj28C300_temp_v1;
typedef struct UnkObj28C300_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj28C300_elem;

s32 func_0028C300(UnkObj28C300 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, void **arg5, s32 arg6, void **arg7)
{
    UnkObj28C300_temp_a0 *self = (UnkObj28C300_temp_a0 *)arg0->mField7C;
    UnkObj28C300_temp_v1 *held = (UnkObj28C300_temp_v1 *)self->mFieldBF8;
    s32 count = 0;
    void *found[32];
    s32 i;

    UnkObj28C300_temp_v1 *own = held;
    if (held->mField74 >= 0)
    {
    for (i = 0; i < data_0066B924; i++)
    {
        UnkObj28C300_temp_t0 *other = (UnkObj28C300_temp_t0 *)(&data_0066BF80)[i];

        if (other->mField08 != self->mField08
            && (i < lvnumplayers || ((UnkObj28C300_elem *)other->mFieldBF8)->mField28 == own->mField74))
        {
            found[count++] = other;
        }
    }
    return func_0028BD40(self, count, found, players->prop);
    }
    return (s32)players->prop;
}

extern char data_00814518;

/* Synthesized from m2c (0x0028ED00) */
f32 func_0028ED00(void)
{
    void *tmp1 = &data_00814518;
    f32 *var_t3;
    f32 var_f1;
    s32 var_t2;

    var_f1 = 0.0f;
    var_t2 = 0xE;
    var_t3 = tmp1 + 0x38;
    do
    {
        var_t2 -= 1;
        var_f1 += *var_t3;
        var_t3 -= 1;
    } while (var_t2 != -1);
    return var_f1 / 15.0f;
}

extern s32 data_00814554;
extern s32 data_0066D5DC;
void func_0028F438();

/* Synthesized from m2c (0x0028F748) */
void func_0028F748(void)
{
    func_0028F438();
    void *tmp3 = &data_00814518;
    __typeof__(data_0066D5D8) *tmp2 = &data_0066D5D8;
    f32 *var_t3;
    s32 var_t2;

    (*(&data_0066D5DC)) = 0;
    var_t2 = 0xE;
    (*tmp2) = 0;
    var_t3 = tmp3 + 0x38;
    do
    {
        *var_t3 = 1.0f;
        var_t2 -= 1;
        var_t3 -= 1;
    } while (var_t2 != -1);
    data_00814554 = 0;
}
