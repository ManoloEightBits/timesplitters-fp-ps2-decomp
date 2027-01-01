#include "common/types.h"
#include "game/unk_006C3E60.h"

// Functions of 0x00480000..0x00483FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00104B28(s32);            // 0x00104B28
void *func_0014FA80(s32, s32, s32); // 0x0014FA80
void func_00479CB8(s32);           // 0x00479CB8
void func_00481570();              // 0x00481570
void func_004989F8(s32, s32);      // 0x004989F8

s32 func_004804F8(s32 arg0)
{
    return arg0 != 0x47;
}

void func_00481428(s32 arg0)
{
    func_0014FA80(arg0, func_00104B28(0x95B), 0);
    func_00479CB8(0x1575);
}

void func_004815D8()
{
    func_004989F8(-1, 1);
    func_00481570();
}

void func_0048EBF0(s32);

/* Synthesized from m2c (0x00480148) */

void func_00480148(void)
{
    func_0048EBF0(data_006C3E60->mField2F7C);
    data_006C3E60->mField2F7C = 0;
}

void *func_00479970(s32);

/* Synthesized from m2c (0x00480520) */
typedef struct UnkObj480520_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj480520_elem;

s32 func_00480520(s32 *arg0)
{
    return ((UnkObj480520_elem *)(u8 *)(func_00479970(*arg0)))->mField08;
}

void func_0047CF28(s32);

/* Synthesized from m2c (0x004810A8) */

void func_004810A8(void)
{
    func_004989F8(-1, 1);
    if (data_006C3E60->mField2F18 != 0)
    {
        func_0047CF28(1);
        if (data_006C3E60->mField2F7C != 0)
        {
            data_006C3E60->mField25C = (s32) (data_006C3E60->mField25C | 4);
        }
    }
}

/* Synthesized from m2c (0x00483EB8) */
typedef struct UnkObj483EB8
{
    char pad00[0x70];
    s32 mField70; /* 0x70 */
} UnkObj483EB8;

void func_00483EB8(UnkObj483EB8 *arg0)
{
    s32 *var_t3;
    s32 var_t2;

    var_t2 = 9;
    var_t3 = ((u8 *)arg0) + 0x20;
    do
    {
        *var_t3 = 0;
        var_t2 -= 1;
        arg0->mField70 = 0;
        var_t3 = (s32 *)((u8 *)var_t3 + 8);
    } while (var_t2 >= 0);
}

void func_0047D610();
void func_0048EFF0(void *, s32);

/* Synthesized from m2c (0x004800D0) */
typedef struct UnkObj4800D0_var_s0
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
    void *mField40; /* 0x40 */
} UnkObj4800D0_var_s0;

void func_004800D0(void)
{
    void *var_s0;

    var_s0 = data_006C3E60->mField2F7C;
    if (var_s0 != ((void *)0))
    {
        do
        {
            if (((UnkObj4800D0_var_s0 *)var_s0)->mField3C != 0)
            {
                do
                {
                    func_0048EFF0(var_s0, ((UnkObj4800D0_var_s0 *)var_s0)->mField3C);
                } while (((UnkObj4800D0_var_s0 *)var_s0)->mField3C != 0);
            }
            var_s0 = ((UnkObj4800D0_var_s0 *)var_s0)->mField40;
        } while (var_s0 != ((void *)0));
    }
    func_0047D610();
    return;
}

void func_004BA728();
void func_004C49F8();
void func_004C4CE0();
void func_004CA018(s32);

/* Synthesized from m2c (0x00480190) */

void func_00480190(void)
{
    func_004989F8(1, 2);
    func_004C49F8();
    if (data_006C3E60->mField1185C == -1)
    {
        func_004BA728();
    }
    func_004CA018(4);
    func_004C4CE0();
    return;
}

extern s32 data_006C3E58;
extern s32 data_006C4098;
void func_0014BF08(void *, s32);
void func_00154CB8();
s32 func_00158D08(s32, s32, s32);
void func_004C9E28(s32);

/* Synthesized from m2c (0x00480200) */

void func_00480200(void)
{
    func_004CA018(5);
    if (data_006C3E60->mField200 == 0)
    {
        func_004C9E28(4);
    }
    func_004C9E28(2);
    func_004C9E28(3);
    func_004989F8(2, -1);
    func_004989F8(-1, 1);
    func_004C4CE0();
    func_00158D08(data_006C3E58, 0, -1);
    if (data_006C3E60->mField1185C == -1)
    {
        func_0014BF08(&data_006C4098, 0);
    }
    func_00154CB8();
    return;
}

extern char data_006C3DA8;

/* Synthesized from m2c (0x004802C8) */

void func_004802C8(void)
{
    data_006C3E60->mField25C = (s32) (data_006C3E60->mField25C | 0x2080);
    func_00480190();
    func_00158D08(data_006C3E58, *(s32 *)((data_006C3E60->mField254 * 4) + (u8 *)&data_006C3DA8), -1);
    return;
}

/* Synthesized from m2c (0x00480338) */

void func_00480338(void)
{
    data_006C3E60->mField25C = (s32) (data_006C3E60->mField25C & 0x9FFFFF7F);
    func_00480200();
    return;
}

/* Synthesized from m2c (0x00480380) */

void func_00480380(void)
{
    data_006C3E60->mField25C = (s32) (data_006C3E60->mField25C & ~0x80);
    func_00480200();
    return;
}

void func_0047A8E0(s32);
s32 func_0048D9D8(s32);
void func_004CCDF8(s32);

/* Synthesized from m2c (0x00480A10) */

void func_00480A10(s32 arg0)
{
    if (!(data_006C3E60->mField238 & 0x20))
    {
        func_004CCDF8(0);
        data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
    }
    func_0047A8E0(func_0048D9D8(arg0));
    func_00154CB8();
    return;
}

/* Synthesized from m2c (0x00481118) */

void func_00481118(s32 arg0)
{
    data_006C3E60->mField2F34 = -1;
    func_00154CB8();
    return;
}

void func_0047A588(s32);

/* Synthesized from m2c (0x004811D0) */

void func_004811D0(s32 arg0)
{
    func_0047A588(data_006C3E60->mField2F78);
    func_00154CB8();
    return;
}

void func_00481150();
void func_004BBCA0();

/* Synthesized from m2c (0x00481210) */
typedef struct UnkObj481210
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj481210;

void func_00481210(UnkObj481210 *arg0)
{
    arg0->mField188 = 1;
    func_004BBCA0();
    func_00481150(arg0);
    return;
}

void func_0047C9E0(void *);
void func_004BAF10();

/* Synthesized from m2c (0x00481478) */

void func_00481478(void)
{
    func_00479CB8(0x1577);
    func_0048EBF0(data_006C3E60->mField2F7C);
    func_0047C9E0((u8 *)data_006C3E60 + 0x3868);
    func_004BAF10();
    return;
}

void func_0047BDC0(void *, s32);

/* Synthesized from m2c (0x00483E08) */
typedef struct UnkObj483E08_temp_t1
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj483E08_temp_t1;
typedef struct UnkObj483E08_elem
{
    char pad00[0xC];
    s16 mField0C; /* 0x0C */
} UnkObj483E08_elem;

void func_00483E08(void)
{
    void *temp_t1;

    temp_t1 = (u8 *)data_006C3E60 + (((UnkObj483E08_elem *)(u8 *)(data_006C3E60->mField11858))->mField0C * 0x8C) + 0xDD14;
    if (((UnkObj483E08_temp_t1 *)temp_t1)->mField80 == 3)
    {
        func_0047BDC0(temp_t1, -1);
    }
    return;
}

void func_004803C0(s32);

/* Synthesized from m2c (0x00483AA8) */
void func_00483AA8(void)
{
    func_004803C0(0);
    return;
}

extern void * data_006C42C4;

/* Synthesized from m2c (0x00481570) */
typedef struct UnkObj481570_var_t1
{
    char pad00[0x14];
    u8 mField14; /* 0x14 */
    char pad15[0x2B];
    void *mField40; /* 0x40 */
} UnkObj481570_var_t1;

void func_00481570(void)
{
    u8 temp_t0;
    u8 var_t2;
    void *var_t1;

    var_t1 = data_006C42C4;
    if (var_t1 != ((void *)0))
    {
        do
        {
            var_t2 = ((UnkObj481570_var_t1 *)var_t1)->mField14;
            temp_t0 = var_t2 & ~2;
            if (var_t2 & 2)
            {
                ((UnkObj481570_var_t1 *)var_t1)->mField14 = temp_t0;
                var_t2 = temp_t0;
            }
            if (var_t2 & 4)
            {
                ((UnkObj481570_var_t1 *)var_t1)->mField14 = (u8) (var_t2 & ~4);
            }
            var_t1 = ((UnkObj481570_var_t1 *)var_t1)->mField40;
        } while (var_t1 != ((void *)0));
    }
}

/* Synthesized from m2c (0x00481258) */
typedef struct UnkObj481258
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj481258;

void func_00481258(UnkObj481258 *arg0)
{
    arg0->mField188 = 1;
    func_004BBCA0();
    func_00481118(arg0);
    return;
}

/* Synthesized from m2c (0x004812A0) */
typedef struct UnkObj4812A0
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4812A0;

void func_004812A0(UnkObj4812A0 *arg0)
{
    arg0->mField188 = 1;
    func_004BBCA0();
    func_004811D0(arg0);
    return;
}

void *func_004B89D8(void *, s32);

/* Synthesized from m2c (0x00483BB0) */
typedef struct UnkObj483BB0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj483BB0;
typedef struct UnkObj483BB0_temp_v0
{
    s16 mField00; /* 0x00 */
    s16 mField02; /* 0x02 */
    s16 mField04; /* 0x04 */
} UnkObj483BB0_temp_v0;

s32 func_00483BB0(UnkObj483BB0 *arg0, s32 arg1)
{
    s32 var_s2;
    s32 var_v0;
    void *temp_v0;

    var_s2 = 0;
    if (arg0->mField20 > 0)
    {
        while (1)
        {
            temp_v0 = func_004B89D8(arg0, var_s2);
            if (!(!((data_006C3E60->mField2F18 == *((s32 *)((u8 *)(((u8 *)arg0) + 0x24) + var_s2 * 8))) && (data_006C3E60->mField2F28 == ((UnkObj483BB0_temp_v0 *)temp_v0)->mField00) && (data_006C3E60->mField2F2A == ((UnkObj483BB0_temp_v0 *)temp_v0)->mField02) && (data_006C3E60->mField2F2C == ((UnkObj483BB0_temp_v0 *)temp_v0)->mField04))))
            {
                if (arg1 != 0)
                {
                    func_0047BDC0(arg0, var_s2);
                }
                var_v0 = 1;
                break;
            }
            var_s2 += 1;
            if (var_s2 >= arg0->mField20)
            {
                goto block_11;
            }
        }
    }
    else
    {
block_11:
        var_v0 = 0;
    }
    return var_v0;
}

void func_00481780(s32 arg0);
void func_0047BC90(void *);

/* Synthesized from m2c (0x00481608) */
typedef struct UnkObj481608_var_s0
{
    char pad00[0x14];
    u8 mField14; /* 0x14 */
    char pad15[0x27];
    s32 mField3C; /* 0x3C */
    void *mField40; /* 0x40 */
} UnkObj481608_var_s0;

void func_00481608(void)
{
    void *var_s0;

    func_004989F8(-1, 1);
    if (!(data_006C3E60->mField238 & 0x20))
    {
        func_004CCDF8(6);
        data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
    }
    var_s0 = data_006C42C4;
    if (var_s0 != ((void *)0))
    {
        do
        {
            if (((UnkObj481608_var_s0 *)var_s0)->mField14 & 2)
            {
                if (((UnkObj481608_var_s0 *)var_s0)->mField3C != 0)
                {
                    do
                    {
                        func_0048EFF0(var_s0, ((UnkObj481608_var_s0 *)var_s0)->mField3C);
                    } while (((UnkObj481608_var_s0 *)var_s0)->mField3C != 0);
                }
                func_0047BC90(var_s0);
                ((UnkObj481608_var_s0 *)var_s0)->mField14 = (u8) (((UnkObj481608_var_s0 *)var_s0)->mField14 & ~2);
            }
            var_s0 = ((UnkObj481608_var_s0 *)var_s0)->mField40;
        } while (var_s0 != ((void *)0));
    }
    func_00481780(5);
}

void func_0047CAD8(void);
void func_0048EAC8(void *);

/* Synthesized from m2c (0x004814D0) */
typedef struct UnkObj4814D0_temp_a0
{
    char pad00[0x14];
    u8 mField14; /* 0x14 */
} UnkObj4814D0_temp_a0;

void func_004814D0(void)
{
    void *temp_a0;

    if (!(data_006C3E60->mField238 & 0x20))
    {
        func_004CCDF8(4);
        data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
    }
    func_00479CB8(0x1577);
    temp_a0 = data_006C3E60->mField2F18;
    if (((UnkObj4814D0_temp_a0 *)temp_a0)->mField14 & 2)
    {
        func_0047CAD8();
    }
    else
    {
        func_0048EAC8(temp_a0);
    }
    func_004BAF10();
    return;
}

struct UnkObj4816E0;
void func_004816E0(struct UnkObj4816E0 *arg0, s32 arg1);
void *func_0049FE00(void *, s32);

/* Synthesized from m2c (0x00481780) */
typedef struct UnkObj481780_temp_v0
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj481780_temp_v0;
typedef struct UnkObj481780_var_s0
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    char pad0C[0x34];
    void *mField40; /* 0x40 */
} UnkObj481780_var_s0;

void func_00481780(s32 arg0)
{
    f32 var_f0;
    void *temp_v0;
    void *var_a0;
    void *var_s0;

    var_s0 = data_006C42C4;
    if (var_s0 != ((void *)0))
    {
        var_a0 = var_s0;
        do
        {
            temp_v0 = func_0049FE00(var_a0, arg0);
            if (!(temp_v0 == ((void *)0)))
            {
                var_f0 = ((UnkObj481780_temp_v0 *)temp_v0)->mField08;
            }
            else
            {
                var_f0 = ((UnkObj481780_var_s0 *)var_s0)->mField08;
            }
            func_004816E0(var_s0, (s32) var_f0);
            var_s0 = ((UnkObj481780_var_s0 *)var_s0)->mField40;
            var_a0 = var_s0;
        } while (var_s0 != ((void *)0));
    }
}

void func_0048E378(s32, s32, s32, s32);
s32 func_0048E5C8(s32, s32);

/* Synthesized from m2c (0x00480E58) */
typedef struct UnkObj480E58
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x2C];
    void *mField3C; /* 0x3C */
} UnkObj480E58;
typedef struct UnkObj480E58_var_s0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    void *mField14; /* 0x14 */
} UnkObj480E58_var_s0;
typedef struct UnkObj480E58_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj480E58_elem;

void func_00480E58(UnkObj480E58 *arg0, s32 arg1)
{
    void *var_s0;

    var_s0 = arg0->mField3C;
    while (var_s0 != ((void *)0))
    {
        func_0048E378(var_s0 + 0xC, var_s0 + 0xE, ((UnkObj480E58_elem *)(u8 *)(((arg0->mField0C * 4) + (u8 *)arg0)))->mField2C, arg1);
        ((UnkObj480E58_var_s0 *)var_s0)->mField08 = func_0048E5C8(((UnkObj480E58_var_s0 *)var_s0)->mField08, arg1);
        var_s0 = ((UnkObj480E58_var_s0 *)var_s0)->mField14;
    }
}

s32 func_0047AD00(s32);

/* Synthesized from m2c (0x004816E0) */
typedef struct UnkObj4816E0
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    char pad0C[0x30];
    void *mField3C; /* 0x3C */
} UnkObj4816E0;
typedef struct UnkObj4816E0_var_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    void *mField14; /* 0x14 */
    char pad18[0x20];
    s8 mField38; /* 0x38 */
} UnkObj4816E0_var_s0;

void func_004816E0(UnkObj4816E0 *arg0, s32 arg1)
{
    f32 temp_f0;
    f32 temp_f1;
    s32 var_t3;
    void *var_s0;

    var_s0 = arg0->mField3C;
    if (var_s0 != ((void *)0))
    {
        do
        {
            if (func_0047AD00(((UnkObj4816E0_var_s0 *)var_s0)->mField00) != 0)
            {
                temp_f1 = arg0->mField08;
                temp_f0 = (f32) arg1;
                if (!(temp_f1 != temp_f0))
                {
                    ((UnkObj4816E0_var_s0 *)var_s0)->mField38 = 0;
                }
                else
                {
                    var_t3 = (s32) (temp_f1 - temp_f0);
                    if (var_t3 < 0)
                    {
                        var_t3 = -var_t3;
                    }
                    ((UnkObj4816E0_var_s0 *)var_s0)->mField38 = (s8) var_t3;
                }
            }
            var_s0 = ((UnkObj4816E0_var_s0 *)var_s0)->mField14;
        } while (var_s0 != ((void *)0));
    }
}

extern char data_006C3DD8;
s32 func_00150C60(s32, s32);
void func_00479EE8();

/* Synthesized from m2c (0x004806C8) */
typedef struct UnkObj4806C8_temp_s0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj4806C8_temp_s0;
typedef struct UnkObj4806C8_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4806C8_elem;

void func_004806C8(s32 arg0)
{
    s32 (*temp_t3_2)();
    s32 (*temp_t3)();
    s32 temp_s1;
    s32 var_s4;
    void *temp_s0;

    var_s4 = 0;
    temp_s0 = (data_006C3E60->mField254 * 0x18) + &data_006C3DD8;
    temp_t3 = ((UnkObj4806C8_temp_s0 *)temp_s0)->mField14;
    temp_s1 = ~((UnkObj4806C8_temp_s0 *)temp_s0)->mField08 != 0;
    if (temp_t3 != ((void *)0))
    {
        var_s4 = temp_t3() != 0;
    }
    data_006C3E60->mField25C = (s32) (data_006C3E60->mField25C & 0xFBFFFFFF);
    if ((temp_s1 != 0) && ((func_00150C60(arg0, 1) != 0) || (var_s4 != 0)) && !(data_006C3E60->mField238 & 0x20))
    {
        func_004CCDF8(((UnkObj4806C8_elem *)(u8 *)(((data_006C3E60->mField254 * 0x18) + &data_006C3DD8)))->mField08);
        data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
    }
    temp_t3_2 = ((UnkObj4806C8_temp_s0 *)temp_s0)->mField10;
    if (temp_t3_2 != ((void *)0))
    {
        temp_t3_2();
    }
    func_00480200();
    func_00479EE8();
    return;
}

/* Synthesized from m2c (0x00481150) */

void func_00481150()
{

    func_00479CB8(0x1577);
    if (!(data_006C3E60->mField238 & 0x20))
    {
        func_004CCDF8(0);
        data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
    }
    func_0048EFF0(data_006C3E60->mField2F18, data_006C3E60->mField2F1C);
    *(f32 *)&data_006C3E60->mField2F1C = 0.0f;
    func_00154CB8();
    return;
}

void func_00480A90(void *, s32);
void func_00480C38(void *, s32);
struct UnkObj480D40;
void func_00480D40(struct UnkObj480D40 *arg0, s32 arg1);
void func_0048E2F8(void *, void *, s32, s32, s32);
s32 func_0048E610(s32, s32, s32);

/* Synthesized from m2c (0x00480EE0) */
typedef struct UnkObj480EE0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj480EE0;
typedef struct UnkObj480EE0_var_s1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x30];
    void *mField40; /* 0x40 */
} UnkObj480EE0_var_s1;
typedef struct UnkObj480EE0_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj480EE0_elem;

void func_00480EE0(UnkObj480EE0 *arg0, s32 arg1)
{
    s32 temp_s0;
    s32 temp_s0_2;
    void *var_s1;

    var_s1 = arg0;
    if (var_s1 != ((void *)0))
    {
        temp_s0 = ((UnkObj480EE0_elem *)(u8 *)(((((UnkObj480EE0 *)var_s1)->mField0C * 4) + (u8 *)var_s1)))->mField2C;
        func_00479CB8(0x1579);
        func_00480A90(temp_s0, arg1);
        var_s1 = data_006C3E60->mField2F7C;
        if (var_s1 != ((void *)0))
        {
            do
            {
                temp_s0_2 = func_0048E610(((UnkObj480EE0_var_s1 *)var_s1)->mField0C, arg1, 1);
                func_00480C38(var_s1, arg1);
                func_00480D40(var_s1, arg1);
                func_00480E58(var_s1, arg1);
                func_0048E2F8(var_s1, var_s1 + 4, ((UnkObj480EE0_elem *)(u8 *)(((((UnkObj480EE0_var_s1 *)var_s1)->mField0C * 4) + var_s1)))->mField2C, arg1, -1);
                ((UnkObj480EE0_var_s1 *)var_s1)->mField0C = temp_s0_2;
                var_s1 = ((UnkObj480EE0_var_s1 *)var_s1)->mField40;
            } while (var_s1 != ((void *)0));
        }
    }
    return;
}

/* Synthesized from m2c (0x00480550) */
typedef struct UnkObj480550
{
    u16 mField00; /* 0x00 */
    u16 mField02; /* 0x02 */
    s16 mField04; /* 0x04 */
} UnkObj480550;
typedef struct UnkObj480550_data_006C3E60
{
    char pad00[0x264];
    s32 mField264; /* 0x264 */
    char pad268[0x2CC6];
    u16 mField2F2E; /* 0x2F2E */
    u16 mField2F30; /* 0x2F30 */
} UnkObj480550_data_006C3E60;

void func_00480550(UnkObj480550 *arg0)
{
    u16 y = arg0->mField02;
    u16 x = arg0->mField00;
    data_006C3E60->mField264 = arg0->mField04;
    ((UnkObj480550_data_006C3E60 *)data_006C3E60)->mField2F30 = y;
    ((UnkObj480550_data_006C3E60 *)data_006C3E60)->mField2F2E = x;
}

extern f32 data_006450FC;
extern f32 data_00645100;
extern f32 data_00645104;
extern f32 data_00645108;
void func_00479E50();
void func_00479F78(s32, f32, f32, f32, f32);

/* Synthesized from m2c (0x00480590) */
typedef struct UnkObj480590_temp_t0
{
    char pad00[0x254];
    s32 mField254; /* 0x254 */
    char pad258[0x4];
    s32 mField25C; /* 0x25C */
} UnkObj480590_temp_t0;
typedef struct UnkObj480590_elem
{
    char pad00[0x4C];
    f32 mField4C; /* 0x4C */
} UnkObj480590_elem;

void func_00480590(s32 arg0)
{
    f32 temp_f21;
    s32 (*temp_t3)();

    void *tmp4 = ((0x18 * (((UnkObj480590_temp_t0 *)data_006C3E60))->mField254) + &data_006C3DD8);
    temp_t3 = (*(s32 (**)())((u8 *)tmp4 + 0xC));
    if (!(!(((void *)0) != temp_t3)))
    {
        temp_t3();
    }
    temp_f21 = 0.5f;
    ((UnkObj480590_temp_t0 *)data_006C3E60)->mField25C = (s32) (((UnkObj480590_temp_t0 *)data_006C3E60)->mField25C | 0x04000000);
    func_00480190();
    f32 temp_f20 = ((UnkObj480590_elem *)(u8 *)((func_00158D08(data_006C3E58, arg0, -1))))->mField4C + 1e+02f;
    func_00479E50();
    f32 tmp8 = (temp_f21 * temp_f20 * (*(&data_00645104)));
    func_00479F78(data_006C3E60->mField264, (f32) data_006C3E60->mField2F2E + temp_f21, (f32) data_006C3E60->mField2F30 + temp_f21, data_006450FC + tmp8, (*(&data_00645100)) + (data_00645108 * 45.0f));
    return;
}

extern f32 data_006C3EA8;
extern s32 data_0066EBA8;
extern s32 * data_006D12B4;
void func_00154E70(s32);
void *func_00158A30();
void func_004C9D80();

/* Synthesized from m2c (0x00480800) */
typedef struct UnkObj480800_elem
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj480800_elem;

void func_00480800(void)
{
    *(f32 *)data_006D12B4 = 0;
    func_00154E70(data_006C3E58);
    func_004C9D80();
    if (func_00158A30() != ((void *)0) && (((UnkObj480800_elem *)func_00158A30())->mField214 & 1) == 0
        && func_00158A30() != data_006C3E58 && !(data_006C3E60->mField238 & 0x8000))
    {
        data_006C3EA8 += 2.0f * (1.0f / (f32)data_0066EBA8);
        if (data_006C3EA8 > 1.0f)
        {
            data_006C3EA8 = 1.0f;
        }
    }
    else
    {
        data_006C3EA8 -= 2.0f * (1.0f / (f32)data_0066EBA8);
        if (data_006C3EA8 < 0.0f)
        {
            data_006C3EA8 = 0.0f;
        }
    }
}

/* Synthesized from m2c (0x00480D40) */
typedef struct UnkObj480D40
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj480D40;
typedef struct { void *obj; s32 m04; } UnkObj480D40_l;
typedef struct { char pad[0x20]; s32 n; UnkObj480D40_l list[11]; char pad7C[4]; s32 kind; s32 m84; s32 m88; } UnkObj480D40_e;
typedef struct { char pad[0xDD10]; s32 n; UnkObj480D40_e e[1]; } UnkObj480D40_t;
#define WORK_480D40 (*(UnkObj480D40_t **)&data_006C3E60)

void func_00480D40(UnkObj480D40 *arg0, s32 arg1)
{
    s32 i;
    s32 j;
    s32 n = WORK_480D40->n;

    for (i = 0; i < n; i++)
    {
        UnkObj480D40_e *e = &WORK_480D40->e[i];
        if (e->kind == 3)
        {
            s32 m = e->n;
            for (j = 0; j < m; j++)
            {
                if (e->list[j].obj == arg0)
                {
                    s32 v = (s32)func_004B89D8(e, j);
                    func_0048E378(v, v + 2, *(s32 *)(arg0->mField0C * 4 + (u8 *)arg0 + 0x2C), arg1);
                }
            }
        }
    }
}

void *func_0048D5A0(void *, s32);

/* Synthesized from m2c (0x00480930) */
typedef struct { s32 v[15]; } UnkObj480930_s60;
void func_00480930(s32 arg0)
{
    s32 sp0;
    void *temp_v0;
    void *var_t1;
    void *var_t2;

    temp_v0 = func_0048D5A0(&sp0, arg0);
    var_t1 = temp_v0;
    var_t2 = (u8 *)data_006C3E60 + 0x2F34;
    *(UnkObj480930_s60 *)(var_t2) = *(UnkObj480930_s60 *)(var_t1);

    if (!(data_006C3E60->mField238 & 0x20))
    {
        func_004CCDF8(0);
        data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x20);
    }
    func_0048EFF0(sp0, temp_v0);
    func_00154CB8();
    return;
}
