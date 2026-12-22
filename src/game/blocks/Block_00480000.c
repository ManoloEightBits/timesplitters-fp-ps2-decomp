#include "common/types.h"

// Functions of 0x00480000..0x00483FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00104B28(s32);            // 0x00104B28
void func_0014FA80(s32, s32, s32); // 0x0014FA80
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

extern void * data_006C3E60;
void func_0048EBF0(s32);

/* Synthesized from m2c (0x00480148) */
typedef struct UnkObj480148_data_006C3E60
{
    char pad00[0x2F7C];
    s32 mField2F7C; /* 0x2F7C */
} UnkObj480148_data_006C3E60;

void func_00480148(void)
{
    func_0048EBF0(((UnkObj480148_data_006C3E60 *)data_006C3E60)->mField2F7C);
    ((UnkObj480148_data_006C3E60 *)data_006C3E60)->mField2F7C = 0;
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
typedef struct UnkObj4810A8_data_006C3E60
{
    char pad00[0x25C];
    s32 mField25C; /* 0x25C */
    char pad260[0x2CB8];
    s32 mField2F18; /* 0x2F18 */
    char pad2F1C[0x60];
    s32 mField2F7C; /* 0x2F7C */
} UnkObj4810A8_data_006C3E60;

void func_004810A8(void)
{
    func_004989F8(-1, 1);
    if (((UnkObj4810A8_data_006C3E60 *)data_006C3E60)->mField2F18 != 0)
    {
        func_0047CF28(1);
        if (((UnkObj4810A8_data_006C3E60 *)data_006C3E60)->mField2F7C != 0)
        {
            ((UnkObj4810A8_data_006C3E60 *)data_006C3E60)->mField25C = (s32) (((UnkObj4810A8_data_006C3E60 *)data_006C3E60)->mField25C | 4);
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
typedef struct UnkObj4800D0_data_006C3E60
{
    char pad00[0x2F7C];
    void *mField2F7C; /* 0x2F7C */
} UnkObj4800D0_data_006C3E60;
typedef struct UnkObj4800D0_var_s0
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
    void *mField40; /* 0x40 */
} UnkObj4800D0_var_s0;

void func_004800D0(void)
{
    void *var_s0;

    var_s0 = ((UnkObj4800D0_data_006C3E60 *)data_006C3E60)->mField2F7C;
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
typedef struct UnkObj480190_data_006C3E60
{
    char pad00[0x1185C];
    s32 mField1185C; /* 0x1185C */
} UnkObj480190_data_006C3E60;

void func_00480190(void)
{
    func_004989F8(1, 2);
    func_004C49F8();
    if (((UnkObj480190_data_006C3E60 *)data_006C3E60)->mField1185C == -1)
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
void func_00158D08(s32, s32, s32);
void func_004C9E28(s32);

/* Synthesized from m2c (0x00480200) */
typedef struct UnkObj480200_data_006C3E60
{
    char pad00[0x200];
    s32 mField200; /* 0x200 */
    char pad204[0x11658];
    s32 mField1185C; /* 0x1185C */
} UnkObj480200_data_006C3E60;

void func_00480200(void)
{
    func_004CA018(5);
    if (((UnkObj480200_data_006C3E60 *)data_006C3E60)->mField200 == 0)
    {
        func_004C9E28(4);
    }
    func_004C9E28(2);
    func_004C9E28(3);
    func_004989F8(2, -1);
    func_004989F8(-1, 1);
    func_004C4CE0();
    func_00158D08(data_006C3E58, 0, -1);
    if (((UnkObj480200_data_006C3E60 *)data_006C3E60)->mField1185C == -1)
    {
        func_0014BF08(&data_006C4098, 0);
    }
    func_00154CB8();
    return;
}

extern char data_006C3DA8;

/* Synthesized from m2c (0x004802C8) */
typedef struct UnkObj4802C8_data_006C3E60
{
    char pad00[0x254];
    s32 mField254; /* 0x254 */
    char pad258[0x4];
    s32 mField25C; /* 0x25C */
} UnkObj4802C8_data_006C3E60;

void func_004802C8(void)
{
    ((UnkObj4802C8_data_006C3E60 *)data_006C3E60)->mField25C = (s32) (((UnkObj4802C8_data_006C3E60 *)data_006C3E60)->mField25C | 0x2080);
    func_00480190();
    func_00158D08(data_006C3E58, *(s32 *)((((UnkObj4802C8_data_006C3E60 *)data_006C3E60)->mField254 * 4) + (u8 *)&data_006C3DA8), -1);
    return;
}

/* Synthesized from m2c (0x00480338) */
typedef struct UnkObj480338_data_006C3E60
{
    char pad00[0x25C];
    s32 mField25C; /* 0x25C */
} UnkObj480338_data_006C3E60;

void func_00480338(void)
{
    ((UnkObj480338_data_006C3E60 *)data_006C3E60)->mField25C = (s32) (((UnkObj480338_data_006C3E60 *)data_006C3E60)->mField25C & 0x9FFFFF7F);
    func_00480200();
    return;
}

/* Synthesized from m2c (0x00480380) */
typedef struct UnkObj480380_data_006C3E60
{
    char pad00[0x25C];
    s32 mField25C; /* 0x25C */
} UnkObj480380_data_006C3E60;

void func_00480380(void)
{
    ((UnkObj480380_data_006C3E60 *)data_006C3E60)->mField25C = (s32) (((UnkObj480380_data_006C3E60 *)data_006C3E60)->mField25C & ~0x80);
    func_00480200();
    return;
}

void func_0047A8E0(s32);
s32 func_0048D9D8(s32);
void func_004CCDF8(s32);

/* Synthesized from m2c (0x00480A10) */
typedef struct UnkObj480A10_data_006C3E60
{
    char pad00[0x238];
    s32 mField238; /* 0x238 */
} UnkObj480A10_data_006C3E60;

void func_00480A10(s32 arg0)
{
    if (!(((UnkObj480A10_data_006C3E60 *)data_006C3E60)->mField238 & 0x20))
    {
        func_004CCDF8(0);
        ((UnkObj480A10_data_006C3E60 *)data_006C3E60)->mField238 = (s32) (((UnkObj480A10_data_006C3E60 *)data_006C3E60)->mField238 | 0x20);
    }
    func_0047A8E0(func_0048D9D8(arg0));
    func_00154CB8();
    return;
}

/* Synthesized from m2c (0x00481118) */
typedef struct UnkObj481118_data_006C3E60
{
    char pad00[0x2F34];
    s32 mField2F34; /* 0x2F34 */
} UnkObj481118_data_006C3E60;

void func_00481118(void)
{
    ((UnkObj481118_data_006C3E60 *)data_006C3E60)->mField2F34 = -1;
    func_00154CB8();
    return;
}

void func_0047A588(s32);

/* Synthesized from m2c (0x004811D0) */
typedef struct UnkObj4811D0_data_006C3E60
{
    char pad00[0x2F78];
    s32 mField2F78; /* 0x2F78 */
} UnkObj4811D0_data_006C3E60;

void func_004811D0(void)
{
    func_0047A588(((UnkObj4811D0_data_006C3E60 *)data_006C3E60)->mField2F78);
    func_00154CB8();
    return;
}

void func_00481150(void *);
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
typedef struct UnkObj481478_data_006C3E60
{
    char pad00[0x2F7C];
    s32 mField2F7C; /* 0x2F7C */
} UnkObj481478_data_006C3E60;

void func_00481478(void)
{
    func_00479CB8(0x1577);
    func_0048EBF0(((UnkObj481478_data_006C3E60 *)data_006C3E60)->mField2F7C);
    func_0047C9E0(data_006C3E60 + 0x3868);
    func_004BAF10();
    return;
}

void func_0047BDC0(void *, s32);

/* Synthesized from m2c (0x00483E08) */
typedef struct UnkObj483E08_data_006C3E60
{
    char pad00[0x11858];
    void *mField11858; /* 0x11858 */
} UnkObj483E08_data_006C3E60;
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

    temp_t1 = data_006C3E60 + (((UnkObj483E08_elem *)(u8 *)(((UnkObj483E08_data_006C3E60 *)data_006C3E60)->mField11858))->mField0C * 0x8C) + 0xDD14;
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
