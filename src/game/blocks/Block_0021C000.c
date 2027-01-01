#include "common/types.h"

// Functions of 0x0021C000..0x0021FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0021CFB0(s32 *arg0)
{
    *arg0 = 0;
}

void func_0021CFD0(s32 **arg0)
{
    s32 *temp_t3;

    temp_t3 = *arg0;
    if (temp_t3 != NULL)
    {
        *temp_t3 = 0;
    }
    *arg0 = NULL;
}

s32 func_0021D038(s32 arg0)
{
    return arg0 != 0;
}

/* Synthesized from m2c (0x0021D9F8) */
typedef struct UnkObj21D9F8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x80];
    s32 mField88; /* 0x88 */
} UnkObj21D9F8;

void func_0021D9F8(UnkObj21D9F8 *arg0, s32 arg1)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField88 = arg1;
        arg0->mField04 = (s32) (arg0->mField04 | 0x100000);
    }
}

/* Synthesized from m2c (0x0021DB28) */
typedef struct UnkObj21DB28
{
    char pad00[0x12];
    s8 mField12; /* 0x12 */
} UnkObj21DB28;

void func_0021DB28(UnkObj21DB28 *arg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField12 = 1;
    }
}

/* Synthesized from m2c (0x0021DB50) */
typedef struct UnkObj21DB50
{
    char pad00[0x12];
    s8 mField12; /* 0x12 */
} UnkObj21DB50;

void func_0021DB50(UnkObj21DB50 *arg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField12 = 0;
    }
}

/* Synthesized from m2c (0x0021E0D0) */
typedef struct UnkObj21E0D0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x7C];
    f32 mField84; /* 0x84 */
} UnkObj21E0D0;

void func_0021E0D0(UnkObj21E0D0 *arg0, f32 fparg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField84 = fparg0;
        arg0->mField04 = (s32) ((arg0->mField04 | 4) & ~2);
    }
}

/* Synthesized from m2c (0x0021E1A0) */
typedef struct UnkObj21E1A0
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
} UnkObj21E1A0;

void func_0021E1A0(UnkObj21E1A0 *arg0, f32 fparg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField70 = fparg0;
    }
}

/* Synthesized from m2c (0x0021E1F8) */
typedef struct UnkObj21E1F8
{
    char pad00[0x74];
    f32 mField74; /* 0x74 */
} UnkObj21E1F8;

void func_0021E1F8(UnkObj21E1F8 *arg0, f32 fparg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField74 = fparg0;
    }
}

/* Synthesized from m2c (0x0021E220) */
typedef struct UnkObj21E220
{
    char pad00[0x58];
    f32 mField58; /* 0x58 */
} UnkObj21E220;

f32 func_0021E220(UnkObj21E220 *arg0)
{
    f32 var_f0;

    var_f0 = 0.0f;
    if (arg0 != ((void *)0))
    {
        var_f0 = arg0->mField58;
    }
    return var_f0;
}

/* Synthesized from m2c (0x0021E248) */
typedef struct UnkObj21E248
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj21E248;

s32 func_0021E248(UnkObj21E248 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != ((void *)0))
    {
        var_v0 = arg0->mField50 == 2;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0021E3E8) */
typedef struct UnkObj21E3E8
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
} UnkObj21E3E8;

void func_0021E3E8(UnkObj21E3E8 *arg0, f32 fparg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField64 = fparg0;
    }
}

/* Synthesized from m2c (0x0021E278) */
typedef struct UnkObj21E278
{
    char pad00[0x1E8];
    s32 mField1E8; /* 0x1E8 */
    char pad1EC[0x10];
    s32 mField1FC; /* 0x1FC */
} UnkObj21E278;

void func_0021E278(UnkObj21E278 *arg0)
{
    s32 temp_t3;
    s32 var_s1;

    var_s1 = 0;
    if (arg0->mField1E8 > 0)
    {
        do
        {
            temp_t3 = var_s1 * 4;
            var_s1 += 1;
            func_0021DB28(*(s32 *)(temp_t3 + arg0->mField1FC));
        } while (var_s1 < arg0->mField1E8);
    }
}

/* Synthesized from m2c (0x0021E2E8) */
typedef struct UnkObj21E2E8
{
    char pad00[0x1E8];
    s32 mField1E8; /* 0x1E8 */
    char pad1EC[0x10];
    s32 mField1FC; /* 0x1FC */
} UnkObj21E2E8;

void func_0021E2E8(UnkObj21E2E8 *arg0)
{
    s32 temp_t3;
    s32 var_s1;

    var_s1 = 0;
    if (arg0->mField1E8 > 0)
    {
        do
        {
            temp_t3 = var_s1 * 4;
            var_s1 += 1;
            func_0021DB50(*(s32 *)(temp_t3 + arg0->mField1FC));
        } while (var_s1 < arg0->mField1E8);
    }
}

extern void * data_006601B4;

/* Synthesized from m2c (0x0021D140) */
typedef struct UnkObj21D140_data_006601B4
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj21D140_data_006601B4;

void func_0021D140(s32 arg0, s32 arg1)
{
    if (data_006601B4 != ((void *)0))
    {
        ((UnkObj21D140_data_006601B4 *)data_006601B4)->mField08 = (s32) ((((UnkObj21D140_data_006601B4 *)data_006601B4)->mField08 & ~arg1) | arg0);
    }
}

/* Synthesized from m2c (0x0021D988) */
typedef struct UnkObj21D988_data_006601B4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x80];
    s32 mField88; /* 0x88 */
} UnkObj21D988_data_006601B4;

void func_0021D988(s32 arg0)
{
    if (data_006601B4 != ((void *)0))
    {
        ((UnkObj21D988_data_006601B4 *)data_006601B4)->mField88 = arg0;
        ((UnkObj21D988_data_006601B4 *)data_006601B4)->mField04 = (s32) (((UnkObj21D988_data_006601B4 *)data_006601B4)->mField04 | 0x100000);
    }
}

/* Synthesized from m2c (0x0021D9C8) */
typedef struct UnkObj21D9C8_data_006601B4
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
} UnkObj21D9C8_data_006601B4;

void func_0021D9C8(s32 arg0)
{
    if (data_006601B4 != ((void *)0))
    {
        ((UnkObj21D9C8_data_006601B4 *)data_006601B4)->mField88 = arg0;
    }
}

/* Synthesized from m2c (0x0021DA30) */
typedef struct UnkObj21DA30_data_006601B4
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
} UnkObj21DA30_data_006601B4;

void func_0021DA30(f32 fparg0)
{
    if (data_006601B4 != ((void *)0))
    {
        ((UnkObj21DA30_data_006601B4 *)data_006601B4)->mField64 = fparg0;
    }
}

/* Synthesized from m2c (0x0021DA60) */
typedef struct UnkObj21DA60_data_006601B4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x7C];
    f32 mField84; /* 0x84 */
} UnkObj21DA60_data_006601B4;

void func_0021DA60(f32 fparg0)
{
    if (data_006601B4 != ((void *)0))
    {
        ((UnkObj21DA60_data_006601B4 *)data_006601B4)->mField84 = fparg0;
        ((UnkObj21DA60_data_006601B4 *)data_006601B4)->mField04 = (s32) ((((UnkObj21DA60_data_006601B4 *)data_006601B4)->mField04 | 4) & ~2);
    }
}

/* Synthesized from m2c (0x0021DF00) */
typedef struct UnkObj21DF00_data_006601B4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xA4];
    f32 mFieldAC; /* 0xAC */
} UnkObj21DF00_data_006601B4;

void func_0021DF00(f32 fparg0)
{
    if (data_006601B4 != ((void *)0))
    {
        ((UnkObj21DF00_data_006601B4 *)data_006601B4)->mFieldAC = fparg0;
        ((UnkObj21DF00_data_006601B4 *)data_006601B4)->mField04 = (s32) (((UnkObj21DF00_data_006601B4 *)data_006601B4)->mField04 | 0x20000);
    }
}

/* Synthesized from m2c (0x0021E170) */
typedef struct UnkObj21E170_data_006601B4
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
} UnkObj21E170_data_006601B4;

void func_0021E170(f32 fparg0)
{
    if (data_006601B4 != ((void *)0))
    {
        ((UnkObj21E170_data_006601B4 *)data_006601B4)->mField70 = fparg0;
    }
}

/* Synthesized from m2c (0x0021E1C8) */
typedef struct UnkObj21E1C8_data_006601B4
{
    char pad00[0x74];
    f32 mField74; /* 0x74 */
} UnkObj21E1C8_data_006601B4;

void func_0021E1C8(f32 fparg0)
{
    if (data_006601B4 != ((void *)0))
    {
        ((UnkObj21E1C8_data_006601B4 *)data_006601B4)->mField74 = fparg0;
    }
}

/* Synthesized from m2c (0x0021E050) */
typedef struct UnkObj21E050
{
    char pad00[0x58];
    f32 mField58; /* 0x58 */
    char pad5C[0x4];
    f32 mField60; /* 0x60 */
} UnkObj21E050;

f32 func_0021E050(UnkObj21E050 *arg0)
{
    f32 var_f0;

    if (arg0 != ((void *)0))
    {
        var_f0 = arg0->mField58 / arg0->mField60;
    }
    else
    {
        var_f0 = 1.0f;
    }
    return var_f0;
}

void func_0021D570();

/* Synthesized from m2c (0x0021D8E8) */
typedef struct UnkObj21D8E8_arg2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj21D8E8_arg2;
typedef struct UnkObj21D8E8_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    void *mField0C; /* 0x0C */
    char pad10[0x78];
    void *mField88; /* 0x88 */
    s32 mField8C; /* 0x8C */
} UnkObj21D8E8_temp_s0;
typedef struct UnkObj21D8E8_elem
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
} UnkObj21D8E8_elem;

void func_0021D8E8(void **arg0, s32 arg1, UnkObj21D8E8_arg2 *arg2, s32 arg3)
{
    void *temp_s0;

    func_0021D570(arg0, arg1, 0, 0, 0);
    temp_s0 = *arg0;
    if (temp_s0 != ((void *)0))
    {
        if (((UnkObj21D8E8_elem *)(u8 *)(((UnkObj21D8E8_temp_s0 *)temp_s0)->mField0C))->mField54 < 0)
        {
            ((UnkObj21D8E8_temp_s0 *)temp_s0)->mField04 = (s32) (((UnkObj21D8E8_temp_s0 *)temp_s0)->mField04 | 0x200000);
        }
        ((UnkObj21D8E8_temp_s0 *)temp_s0)->mField88 = arg2;
        arg2->mField28 = (s32) (arg2->mField28 | 0x80000);
        ((UnkObj21D8E8_temp_s0 *)temp_s0)->mField8C = arg3;
    }
}

extern void * data_00660198;

/* Synthesized from m2c (0x0021CBA8) */
typedef struct UnkObj21CBA8_temp_t1
{
    s32 mField00; /* 0x00 */
    char pad04[0x50];
    s32 mField54; /* 0x54 */
} UnkObj21CBA8_temp_t1;
typedef struct UnkObj21CBA8_var_t2
{
    char pad00[0xC];
    void *mField0C; /* 0x0C */
    s8 mField10; /* 0x10 */
    char pad11[0x1];
    s8 mField12; /* 0x12 */
    char pad13[0x35];
    s32 mField48; /* 0x48 */
    s32 mField4C; /* 0x4C */
    char pad50[0xA4];
    void *mFieldF4; /* 0xF4 */
} UnkObj21CBA8_var_t2;

void func_0021CBA8(void)
{
    void *temp_t0;
    void *temp_t1;
    void *var_t2;

    var_t2 = data_00660198;
    if (var_t2 != ((void *)0))
    {
        do
        {
            temp_t1 = ((UnkObj21CBA8_var_t2 *)var_t2)->mField0C;
            temp_t0 = ((UnkObj21CBA8_var_t2 *)var_t2)->mFieldF4;
            if ((((UnkObj21CBA8_temp_t1 *)temp_t1)->mField54 >= 0) && (((UnkObj21CBA8_temp_t1 *)temp_t1)->mField00 != 7))
            {
                ((UnkObj21CBA8_var_t2 *)var_t2)->mField10 = 0;
                ((UnkObj21CBA8_var_t2 *)var_t2)->mField12 = 0;
                ((UnkObj21CBA8_var_t2 *)var_t2)->mField48 = 0;
                ((UnkObj21CBA8_var_t2 *)var_t2)->mField4C = 0;
            }
            var_t2 = temp_t0;
        } while (temp_t0 != ((void *)0));
    }
}

struct UnkObj21D428;
s32 func_0021D428(struct UnkObj21D428 *arg0);

/* Synthesized from m2c (0x0021DAA0) */
typedef struct UnkObj21DAA0_data_006601B4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x70];
    s32 mField78; /* 0x78 */
    s32 mField7C; /* 0x7C */
} UnkObj21DAA0_data_006601B4;

void func_0021DAA0(s32 arg0)
{
    if (data_006601B4 != ((void *)0))
    {
        ((UnkObj21DAA0_data_006601B4 *)data_006601B4)->mField78 = arg0;
        ((UnkObj21DAA0_data_006601B4 *)data_006601B4)->mField7C = arg0;
        if (!(((UnkObj21DAA0_data_006601B4 *)data_006601B4)->mField04 & 0x1000))
        {
            func_0021D428(data_006601B4);
        }
    }
    return;
}

/* Synthesized from m2c (0x0021DAF8) */
typedef struct UnkObj21DAF8
{
    char pad00[0x78];
    s32 mField78; /* 0x78 */
    s32 mField7C; /* 0x7C */
} UnkObj21DAF8;

void func_0021DAF8(UnkObj21DAF8 *arg0, s32 arg1)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField78 = arg1;
        arg0->mField7C = arg1;
    }
}

void func_0021D1C8();

/* Synthesized from m2c (0x0021DBC8) */
typedef struct UnkObj21DBC8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj21DBC8;
typedef struct UnkObj21DBC8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj21DBC8_arg1;

void func_0021DBC8(UnkObj21DBC8 *arg0, UnkObj21DBC8_arg1 *arg1)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField14 = (f32) arg1->mField00;
        arg0->mField18 = (f32) arg1->mField04;
        arg0->mField1C = (f32) arg1->mField08;
        if (!(arg0->mField04 & 0x1000))
        {
            func_0021D1C8();
        }
    }
    return;
}

/* Synthesized from m2c (0x0021DC20) */
typedef struct UnkObj21DC20
{
    char pad00[0x2C];
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
} UnkObj21DC20;
typedef struct UnkObj21DC20_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj21DC20_arg1;

void func_0021DC20(UnkObj21DC20 *arg0, UnkObj21DC20_arg1 *arg1)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField2C = (f32) arg1->mField00;
        arg0->mField30 = (f32) arg1->mField04;
        arg0->mField34 = (f32) arg1->mField08;
    }
}

/* Synthesized from m2c (0x0021DD18) */
typedef struct UnkObj21DD18
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
} UnkObj21DD18;

void func_0021DD18(UnkObj21DD18 *arg0, s32 arg1, u8 *arg2)
{
    s32 var_a1;
    u8 *var_a0;
    u8 *var_a2;

    var_a1 = arg1;
    var_a2 = arg2;
    if (arg0 != ((void *)0))
    {
        if (var_a1 > 0)
        {
            if (var_a1 >= 0xD)
            {
                var_a1 = 0xC;
            }
        }
        else
        {
            var_a1 = 0;
        }
        arg0->mFieldE0 = var_a1;
        if (var_a1 > 0)
        {
            var_a0 = ((u8 *)arg0) + 0xE4;
            do
            {
                var_a1 -= 1;
                *var_a0 = *var_a2;
                var_a2 += 4;
                var_a0 += 1;
            } while (var_a1 != 0);
        }
    }
}

/* Synthesized from m2c (0x0021DF40) */
typedef struct UnkObj21DF40
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x90];
    f32 mField98; /* 0x98 */
    f32 mField9C; /* 0x9C */
    f32 mFieldA0; /* 0xA0 */
} UnkObj21DF40;
typedef struct UnkObj21DF40_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj21DF40_arg1;

void func_0021DF40(UnkObj21DF40 *arg0, UnkObj21DF40_arg1 *arg1)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField98 = (f32) arg1->mField00;
        arg0->mField04 = (s32) (arg0->mField04 | 0x4000);
        arg0->mField9C = (f32) arg1->mField04;
        arg0->mFieldA0 = (f32) arg1->mField08;
    }
}

/* Synthesized from m2c (0x0021DF88) */
typedef struct UnkObj21DF88
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj21DF88;
typedef struct UnkObj21DF88_data_006601B4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x90];
    f32 mField98; /* 0x98 */
    f32 mField9C; /* 0x9C */
    f32 mFieldA0; /* 0xA0 */
} UnkObj21DF88_data_006601B4;

void func_0021DF88(UnkObj21DF88 *arg0)
{
    if (data_006601B4 != ((void *)0))
    {
        ((UnkObj21DF88_data_006601B4 *)data_006601B4)->mField98 = (f32) arg0->mField00;
        ((UnkObj21DF88_data_006601B4 *)data_006601B4)->mField04 = (s32) (((UnkObj21DF88_data_006601B4 *)data_006601B4)->mField04 | 0x4000);
        ((UnkObj21DF88_data_006601B4 *)data_006601B4)->mField9C = (f32) arg0->mField04;
        ((UnkObj21DF88_data_006601B4 *)data_006601B4)->mFieldA0 = (f32) arg0->mField08;
    }
}

/* Synthesized from m2c (0x0021DFD8) */
typedef struct UnkObj21DFD8_data_006601B4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x58];
    f32 mField60; /* 0x60 */
} UnkObj21DFD8_data_006601B4;

void func_0021DFD8(f32 fparg0)
{
    if (data_006601B4 != ((void *)0))
    {
        ((UnkObj21DFD8_data_006601B4 *)data_006601B4)->mField60 = fparg0;
        ((UnkObj21DFD8_data_006601B4 *)data_006601B4)->mField04 = (s32) (((UnkObj21DFD8_data_006601B4 *)data_006601B4)->mField04 | 0x400);
    }
}

/* Synthesized from m2c (0x0021E018) */
typedef struct UnkObj21E018
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x58];
    f32 mField60; /* 0x60 */
} UnkObj21E018;

void func_0021E018(UnkObj21E018 *arg0, f32 fparg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField60 = fparg0;
        arg0->mField04 = (s32) (arg0->mField04 | 0x400);
    }
}

/* Synthesized from m2c (0x0021E098) */
typedef struct UnkObj21E098
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x54];
    f32 mField5C; /* 0x5C */
} UnkObj21E098;

void func_0021E098(UnkObj21E098 *arg0, f32 fparg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField5C = fparg0;
        arg0->mField04 = (s32) (arg0->mField04 | 0x400);
    }
}

/* Synthesized from m2c (0x0021E108) */
typedef struct UnkObj21E108_data_006601B4
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj21E108_data_006601B4;

void func_0021E108(f32 fparg0, f32 fparg1)
{
    if (data_006601B4 != ((void *)0))
    {
        ((UnkObj21E108_data_006601B4 *)data_006601B4)->mField68 = fparg0;
        ((UnkObj21E108_data_006601B4 *)data_006601B4)->mField6C = fparg1;
    }
}

/* Synthesized from m2c (0x0021E140) */
typedef struct UnkObj21E140
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj21E140;

void func_0021E140(UnkObj21E140 *arg0, f32 fparg0, f32 fparg1)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField68 = fparg0;
        arg0->mField6C = fparg1;
    }
}

extern s32 data_00660190;
extern s32 data_006601A4;
s32 memAlloc(s32, s32);
void func_0021CAB0();

/* Synthesized from m2c (0x0021CA68) */
void func_0021CA68(void)
{
    data_006601A4 = 0xFA;
    data_00660190 = memAlloc(0xF230, 1);
    func_0021CAB0();
    return;
}

/* Synthesized from m2c (0x0021D0D8) */
typedef struct UnkObj21D0D8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj21D0D8;

void func_0021D0D8(UnkObj21D0D8 *arg0, s32 arg1, s32 arg2)
{
    if (func_0021D038(arg0) != 0)
    {
        arg0->mField08 = (s32) ((arg0->mField08 & ~arg2) | arg1);
    }
}

/* Synthesized from m2c (0x0021DB78) */
typedef struct UnkObj21DB78
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    char pad54[0x4];
    s32 mField58; /* 0x58 */
} UnkObj21DB78;

void func_0021DB78(UnkObj21DB78 *arg0)
{
    func_0021DB28(arg0);
    if (arg0 != ((void *)0))
    {
        arg0->mField58 = 0;
        if (arg0->mField50 != 3)
        {
            arg0->mField50 = 2;
        }
    }
}

void func_0021CD48(void *);

/* Synthesized from m2c (0x0021D060) */
typedef struct UnkObj21D060
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj21D060;

void func_0021D060(UnkObj21D060 *arg0, s32 arg1, s32 arg2)
{
    if (func_0021D038(arg0) != 0)
    {
        arg0->mField04 = (s32) ((arg0->mField04 & ~arg2) | arg1);
        if (arg1 & 0x10000)
        {
            func_0021CD48(arg0);
        }
    }
    return;
}

struct UnkObj21CDC8_node;
void func_0021CDC8(struct UnkObj21CDC8_node *arg0);

/* Synthesized from m2c (0x0021D180) */
void func_0021D180(s32 arg0)
{
    if (func_0021D038(arg0) != 0)
    {
        func_0021CDC8(arg0);
    }
    return;
}

/* Synthesized from m2c (0x0021DC60) */
void func_0021DC60(s32 arg0, s32 arg1)
{
    func_0021DBC8(arg0, arg1);
    return;
}

/* Synthesized from m2c (0x0021DC90) */
void func_0021DC90(s32 arg0, s32 arg1)
{
    func_0021DC20(arg0, arg1);
    return;
}

f32 func_00277F18();
void func_002B0628(void *, s32, u8);

/* Synthesized from m2c (0x0021F050) */
typedef struct UnkObj21F050
{
    char pad00[0x13];
    u8 mField13; /* 0x13 */
    char pad14[0x70];
    f32 mField84; /* 0x84 */
} UnkObj21F050;
typedef struct UnkObj21F050_arg1
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj21F050_arg1;
typedef struct UnkObj21F050_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj21F050_sp0;

void func_0021F050(UnkObj21F050 *arg0, UnkObj21F050_arg1 *arg1)
{
    UnkObj21F050_sp0 sp0;
    f32 temp_f20;
    f32 temp_f21;

    temp_f20 = 0.5f;
    temp_f21 = 0.3f;
    sp0.mField00 = arg1->mField00 + ((func_00277F18() - temp_f20) * temp_f21);
    sp0.mField04 = arg0->mField84 + 1.0f;
    sp0.mField08 = arg1->mField08 + ((func_00277F18() - temp_f20) * temp_f21);
    func_002B0628(&sp0, 0x78, arg0->mField13);
}

extern void * data_00660194;
extern void * data_0066019C;
extern s32 data_006601A0;
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0021CC10) */
typedef struct UnkObj21CC10_data_0066019C
{
    char pad00[0xF4];
    void *mFieldF4; /* 0xF4 */
} UnkObj21CC10_data_0066019C;
typedef struct UnkObj21CC10_temp_s0
{
    char pad00[0xF0];
    void *mFieldF0; /* 0xF0 */
    void *mFieldF4; /* 0xF4 */
} UnkObj21CC10_temp_s0;
typedef struct UnkObj21CC10_temp_t3
{
    char pad00[0xF0];
    s32 mFieldF0; /* 0xF0 */
} UnkObj21CC10_temp_t3;

void *func_0021CC10(void)
{
    void *temp_a0;
    void *temp_s0;
    void *temp_t3;
    void *var_v0;

    var_v0 = ((void *)0);
    temp_s0 = data_00660194;
    temp_a0 = temp_s0;
    if (temp_s0 != ((void *)0))
    {
        temp_t3 = ((UnkObj21CC10_temp_s0 *)temp_s0)->mFieldF4;
        data_00660194 = temp_t3;
        if (temp_t3 != ((void *)0))
        {
            ((UnkObj21CC10_temp_t3 *)temp_t3)->mFieldF0 = 0;
        }
        func_005D7F08(temp_a0, 0, 0xF8);
        ((UnkObj21CC10_temp_s0 *)temp_s0)->mFieldF0 = (void *) data_0066019C;
        if (data_0066019C != ((void *)0))
        {
            ((UnkObj21CC10_data_0066019C *)data_0066019C)->mFieldF4 = temp_s0;
        }
        data_00660198 = (data_00660198 == ((void *)0)) ? temp_s0 : data_00660198;
        data_0066019C = temp_s0;
        var_v0 = temp_s0;
        data_006601A0 += 1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0021E358) */
typedef struct UnkObj21E358
{
    char pad00[0x1E8];
    s32 mField1E8; /* 0x1E8 */
    char pad1EC[0x10];
    void *mField1FC; /* 0x1FC */
} UnkObj21E358;
typedef struct UnkObj21E358_temp_s0
{
    char pad00[0xC];
    void *mField0C; /* 0x0C */
} UnkObj21E358_temp_s0;
typedef struct UnkObj21E358_temp_s0_2
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
} UnkObj21E358_temp_s0_2;
typedef struct UnkObj21E358_elem
{
    char pad00[0x34];
    f32 mField34; /* 0x34 */
} UnkObj21E358_elem;

void func_0021E358(UnkObj21E358 *arg0)
{
    f32 temp_f0;
    s32 var_t3;
    void **temp_t3;
    void **var_a0;
    void *temp_s0;

    temp_t3 = arg0->mField1FC;
    if (temp_t3 != ((void *)0))
    {
        temp_s0 = *temp_t3;
        if (temp_s0 != ((void *)0))
        {
            temp_f0 = func_00277F18() * ((UnkObj21E358_elem *)(u8 *)(((UnkObj21E358_temp_s0 *)temp_s0)->mField0C))->mField34;
            if (arg0->mField1E8 > 0)
            {
                var_a0 = arg0->mField1FC;
                var_t3 = arg0->mField1E8;
                do
                {
                    temp_s0 = *var_a0;
                    var_a0 += 1;
                    if (temp_s0 != ((void *)0))
                    {
                        ((UnkObj21E358_temp_s0_2 *)temp_s0)->mField64 = temp_f0;
                    }
                    var_t3 -= 1;
                } while (var_t3 != 0);
            }
        }
    }
    return;
}

typedef struct UnkObj21C400_elem {
    f32 mField00;
    f32 mField04;
} UnkObj21C400_elem;

f32 func_0021C400(UnkObj21C400_elem *arg0, s32 arg1, f32 fparg0)
{
    f32 temp_f3;
    s32 var_a1;
    f32 temp_f4;
    void *temp_t3;
    f32 *var_t3;
    void *temp_t2;
    f32 var_f0;
    void *temp_t3_2;
    s32 tmp1;

    var_f0 = 0.5f;
    if (arg1)
    {
        if ((1 == arg1) || (fparg0 <= arg0->mField00))
        {
            var_f0 = arg0->mField04;
        }
        else
        {
            temp_t3 = ((u8 *)arg0) + (arg1 * 8);
            if ((*(f32 *)((u8 *)temp_t3 - 0x8)) <= fparg0)
            {
                var_f0 = ((UnkObj21C400_elem *)((u8 *)temp_t3 - 8))->mField04;
            }
            else
            {
                var_a1 = arg1 - 1;
                if (var_a1)
                {
                    var_t3 = (f32 *)((8 * var_a1) + (s32)arg0);
                    do
                    {
                        if (!(!(*var_t3 <= fparg0)))
                        {
                            break;
                        }
                        var_t3 -= 2;
                        var_a1 -= 1;
                    } while (var_a1);
                }
                temp_t3_2 = (void *)((8 * var_a1) + (u32)arg0);
                tmp1 = 1 + var_a1;
                temp_t2 = (void *)((tmp1 * 8) + (u32)arg0);
                temp_f3 = ((UnkObj21C400_elem *)temp_t3_2)->mField00;
                temp_f4 = ((UnkObj21C400_elem *)temp_t3_2)->mField04;
                var_f0 = temp_f4 + ((((UnkObj21C400_elem *)temp_t2)->mField04 - temp_f4) * ((fparg0 - temp_f3) / (((UnkObj21C400_elem *)temp_t2)->mField00 - temp_f3)));
            }
        }
    }
    return var_f0;
}

/* Synthesized from m2c (0x0021DCC0) */
typedef struct UnkObj21DCC0
{
    char pad00[0x13];
    s8 mField13; /* 0x13 */
} UnkObj21DCC0;

void func_0021DCC0(UnkObj21DCC0 *arg0, s32 arg1)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField13 = arg1;
    }
}

/* Synthesized from m2c (0x0021DD80) */
typedef struct UnkObj21DD80
{
    char pad00[0xE0];
    s32 mFieldE0; /* 0xE0 */
    s8 mFieldE4; /* 0xE4 */
} UnkObj21DD80;

void func_0021DD80(UnkObj21DD80 *arg0, s32 arg1)
{
    if (arg0 != ((void *)0))
    {
        arg0->mFieldE0 = 0;
        if (arg1 > 0)
        {
            arg0->mFieldE4 = arg1;
            arg0->mFieldE0 = 1;
        }
    }
}

#include "game/vertex.h"

typedef struct UnkObj21F110
{
    char pad00[0xC];
    void *mField0C; /* 0x0C */
    char pad10[0x1C];
    f32 mField2C; /* 0x2C: the direction the squares face */
    f32 mField30;
    f32 mField34;
    char pad38[0x8];
    s32 mField40; /* 0x40: ring of UnkObj21F110_spark */
    s32 mField44; /* 0x44: its size */
    s32 mField48; /* 0x48: the first one in use */
    s32 mField4C; /* 0x4C: how many are in use */
    char pad50[0x18];
    f32 mField68; /* 0x68: scale */
} UnkObj21F110;

typedef struct UnkObj21F110_spark
{
    f32 mField00[3]; /* 0x00: position */
    char pad0C[0x10];
    f32 mField1C; /* 0x1C: angle */
    f32 mField20; /* 0x20: turn per unit of age */
    f32 mField24; /* 0x24: life */
    f32 mField28; /* 0x28: age */
    char pad2C[0x4];
    f32 mField30; /* 0x30: random share of the sizes */
} UnkObj21F110_spark;

typedef struct UnkObj21F110_kind
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x28];
    f32 mField60; /* 0x60: size at birth, and its random part */
    f32 mField64;
    f32 mField68; /* 0x68: size at the end, and its random part */
    f32 mField6C;
    f32 mField70; /* 0x70: height for a width of one */
} UnkObj21F110_kind;

s32 fptoui(f32);
u32 func_0021C808(void *, void *);
void matrixVecMul(void *, f32 *);
void func_002770C0(void *, void *, f32);
void func_002E0B18(s32, s32, s32, s32);
void func_002E0F48();

/* 0x0021F110: draws the live sparks of a ring with the texture arg1, each a square across the ring's direction,
   turned and sized by its age. */
void func_0021F110(UnkObj21F110 *arg0, s32 arg1)
{
    f32 m[4][4];
    UnkObj21F110_kind *kind = *(UnkObj21F110_kind **)((u8 *)arg0->mField0C + 0x4C);
    s32 k = arg0->mField48;
    f32 up[3] = {0.0f, 1.0f, 0.0f};
    f32 across[3] = {1.0f, 0.0f, 0.0f};
    f32 v[4][4];
    f32 side[3];
    f32 top[3];
    f32 w[3];
    f32 h[3];
    s32 i;
    s32 zero = 0;

    if (fabsf(arg0->mField30) > 0.70710677f)
    {
        side[0] = arg0->mField30 * across[2] - arg0->mField34 * across[1];
        side[1] = arg0->mField34 * across[0] - arg0->mField2C * across[2];
        side[2] = arg0->mField2C * across[1] - arg0->mField30 * across[0];
    }
    else
    {
        side[0] = arg0->mField30 * up[2] - arg0->mField34 * up[1];
        side[1] = arg0->mField34 * up[0] - arg0->mField2C * up[2];
        side[2] = arg0->mField2C * up[1] - arg0->mField30 * up[0];
    }
    top[0] = side[1] * arg0->mField34 - side[2] * arg0->mField30;
    top[1] = side[2] * arg0->mField2C - side[0] * arg0->mField34;
    top[2] = side[0] * arg0->mField30 - side[1] * arg0->mField2C;
    for (i = 0; i < arg0->mField4C; i++)
    {
        UnkObj21F110_spark *p = &((UnkObj21F110_spark *)arg0->mField40)[k];

        if (p->mField28 < p->mField24)
        {
            f32 t = p->mField28 * (1.0f / p->mField24);
            f32 turn = -(p->mField1C + p->mField20 * p->mField28);
            f32 from = kind->mField60 + p->mField30 * kind->mField64;
            f32 to = kind->mField68 + p->mField30 * kind->mField6C;
            f32 size = (from + (to - from) * t) * arg0->mField68;
            f32 high = size * kind->mField70;
            u32 c = func_0021C808(arg0, p);
            u32 r = c >> 24;
            u32 g = (c >> 16) & 0xFF;
            u32 b = (c >> 8) & 0xFF;
            u32 colour = r | ((u32)(func_0021C400((UnkObj21C400_elem *)((u8 *)kind + 0x38), kind->mField34, t) * 127.0f) << 24) | ((b << 16) | (g << 8));

            w[0] = size * side[0];
            w[1] = size * side[1];
            w[2] = size * side[2];
            h[0] = high * top[0];
            h[1] = high * top[1];
            h[2] = high * top[2];
            v[0][0] = h[0] - w[0];
            v[0][1] = h[1] - w[1];
            v[0][2] = h[2] - w[2];
            v[1][0] = w[0] + h[0];
            v[1][1] = w[1] + h[1];
            v[1][2] = w[2] + h[2];
            v[2][0] = -w[0] - h[0];
            v[2][1] = -w[1] - h[1];
            v[2][2] = -w[2] - h[2];
            v[3][0] = w[0] - h[0];
            v[3][1] = w[1] - h[1];
            v[3][2] = w[2] - h[2];
            func_002770C0(m, &arg0->mField2C, turn);
            matrixVecMul(m, v[0]);
            matrixVecMul(m, v[1]);
            matrixVecMul(m, v[2]);
            matrixVecMul(m, v[3]);
            v[0][0] += p->mField00[0];
            v[0][1] += p->mField00[1];
            v[0][2] += p->mField00[2];
            v[1][0] += p->mField00[0];
            v[1][1] += p->mField00[1];
            v[1][2] += p->mField00[2];
            v[2][0] += p->mField00[0];
            v[2][1] += p->mField00[1];
            v[2][2] += p->mField00[2];
            v[3][0] += p->mField00[0];
            v[3][1] += p->mField00[1];
            v[3][2] += p->mField00[2];
            func_002E0B18(0x91, 0, 4, arg1);
            {
                f32 *q = (f32 *)data_00672E24;
                u32 *cp;
                f32 *uv;

                *q++ = v[0][0];
                *q++ = v[0][1];
                *q++ = v[0][2];
                *(s32 *)q++ = 0x8000;
                *q++ = v[1][0];
                *q++ = v[1][1];
                *q++ = v[1][2];
                *(s32 *)q++ = 0x8000;
                *q++ = v[2][0];
                *q++ = v[2][1];
                *q++ = v[2][2];
                *(s32 *)q++ = 0;
                *q++ = v[3][0];
                *q++ = v[3][1];
                *q++ = v[3][2];
                *(s32 *)q++ = 0;
                data_00672E24 = (Vertex *)q;
                cp = data_00672E28;
                *cp++ = colour;
                *cp++ = colour;
                *cp++ = colour;
                *cp++ = colour;
                data_00672E28 = cp;
                uv = data_00672E2C;
                *uv++ = zero;
                *uv++ = zero;
                *uv++ = 1.0f;
                *uv++ = 1.0f;
                *uv++ = zero;
                *uv++ = 1.0f;
                *uv++ = zero;
                *uv++ = 1.0f;
                *uv++ = 1.0f;
                *uv++ = 1.0f;
                *uv++ = 1.0f;
                *uv++ = 1.0f;
                data_00672E2C = uv;
            }
            func_002E0F48();
        }
        k++;
        if (k >= arg0->mField44)
        {
            k -= arg0->mField44;
        }
    }
}

/* Synthesized from m2c (0x0021CE80) */
typedef struct UnkObj21CE80
{
    char pad00[0x1E8];
    s32 mField1E8; /* 0x1E8 */
    char pad1EC[0x10];
    s32 mField1FC; /* 0x1FC */
} UnkObj21CE80;
typedef struct UnkObj21CE80_temp_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x6];
    s8 mField12; /* 0x12 */
    char pad13[0x75];
    s32 mField88; /* 0x88 */
} UnkObj21CE80_temp_t2;
typedef struct UnkObj21CE80_var_a0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x6];
    s8 mField12; /* 0x12 */
    char pad13[0x75];
    s32 mField88; /* 0x88 */
    char pad8C[0x68];
    void *mFieldF4; /* 0xF4 */
} UnkObj21CE80_var_a0;
typedef struct UnkObj21CE80_var_t2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x1BC];
    s32 mField1E8; /* 0x1E8 */
} UnkObj21CE80_var_t2;

void func_0021CE80(UnkObj21CE80 *arg0)
{
    UnkObj21CE80_temp_t2 *item;
    UnkObj21CE80_var_a0 *obj;
    UnkObj21CE80_var_a0 *next;
    s32 i;

    for (i = 0; i < arg0->mField1E8; i++)
    {
        item = *(UnkObj21CE80_temp_t2 **)((i * 4) + arg0->mField1FC);
        if (item->mField08 & 2)
        {
            item->mField12 = 0;
            item->mField88 = 0;
        }
        else
        {
            func_0021CDC8(item);
        }
    }
    arg0->mField1E8 = 0;
    if (((UnkObj21CE80_var_t2 *)arg0)->mField28 & 0x80000)
    {
        for (obj = data_00660198; obj != NULL; obj = next)
        {
            next = obj->mFieldF4;
            if (obj->mField88 == (s32)arg0 && !(obj->mField04 & 0x100000))
            {
                if (obj->mField08 & 2)
                {
                    obj->mField12 = 0;
                    obj->mField88 = 0;
                }
                else
                {
                    func_0021CDC8(obj);
                }
            }
        }
        ((UnkObj21CE80_var_t2 *)arg0)->mField28 &= 0xFFF7FFFF;
    }
}

void func_0021A818();

/* Synthesized from m2c (0x0021CDC8) */
typedef struct UnkObj21CDC8_node
{
    /* 0x00 */ s32 *mField00;
    /* 0x04 */ u8 pad04[0xEC];
    /* 0xF0 */ struct UnkObj21CDC8_node *mFieldF0;
    /* 0xF4 */ struct UnkObj21CDC8_node *mFieldF4;
} UnkObj21CDC8_node;

void func_0021CDC8(UnkObj21CDC8_node *arg0)
{
    UnkObj21CDC8_node *prev;
    UnkObj21CDC8_node *head;

    func_0021A818();
    if (arg0->mField00 != NULL)
    {
        *arg0->mField00 = 0;
    }
    prev = arg0->mFieldF4;
    if (prev != NULL)
    {
        prev->mFieldF0 = arg0->mFieldF0;
    }
    else
    {
        *(UnkObj21CDC8_node **)&data_0066019C = arg0->mFieldF0;
    }
    if (arg0->mFieldF0 != NULL)
    {
        arg0->mFieldF0->mFieldF4 = prev;
    }
    else
    {
        *(UnkObj21CDC8_node **)&data_00660198 = prev;
    }
    *(s32 *)&arg0->mFieldF0 = 0;
    head = *(UnkObj21CDC8_node **)&data_00660194;
    arg0->mFieldF4 = head;
    if (head != NULL)
    {
        head->mFieldF0 = arg0;
    }
    *(UnkObj21CDC8_node **)&data_00660194 = arg0;
    data_006601A0--;
    if (arg0 == *(UnkObj21CDC8_node **)&data_006601B4)
    {
        *(UnkObj21CDC8_node **)&data_006601B4 = NULL;
    }
}

s32 func_0021D320();

/* Synthesized from m2c (0x0021D428) */
typedef struct UnkObj21D428
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x74];
    s32 mField7C; /* 0x7C */
} UnkObj21D428;

s32 func_0021D428(UnkObj21D428 *arg0)
{
    if (arg0->mField04 & 1)
    {
        if (func_0021D320(arg0) == 0)
        {
            func_0021CDC8(data_006601B4);
            return 1;
        }
    }
    else
    {
        arg0->mField04 |= 0x40000000;
        arg0->mField7C = 0;
    }
    return 0;
}
