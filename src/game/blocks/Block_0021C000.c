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
