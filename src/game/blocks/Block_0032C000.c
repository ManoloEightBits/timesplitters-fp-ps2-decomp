#include "common/types.h"
#include "game/player.h"

// Functions of 0x0032C000..0x0032FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002CDE70(s32, s32, s32 *); // 0x002CDE70
void func_00375A08(s32);             // 0x00375A08
extern s32 data_008285F0;

void func_0032E5E8()
{
    func_00375A08(2);
}

void func_0032E950()
{
    data_008285F0 = -1;
    func_002CDE70(0x40, 0x100, &data_008285F0);
}

extern s32 data_008285EC;
void *func_00286218(s32);

/* Synthesized from m2c (0x0032E4A8) */
typedef struct UnkObj32E4A8_temp_v0
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj32E4A8_temp_v0;

s32 func_0032E4A8(void)
{
    s32 var_s0;
    void *temp_v0;

    var_s0 = 1;
    temp_v0 = func_00286218(0x47415330);
    if (temp_v0 != ((void *)0))
    {
        var_s0 = 0;
        if (((UnkObj32E4A8_temp_v0 *)temp_v0)->mField34 == 0x4C)
        {
            var_s0 = data_008285EC == 0;
        }
    }
    return var_s0;
}

/* Synthesized from m2c (0x0032E508) */
typedef struct UnkObj32E508_temp_v0
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj32E508_temp_v0;

s32 func_0032E508(void)
{
    s32 var_s0;
    void *temp_v0;

    var_s0 = 1;
    temp_v0 = func_00286218(0x47415331);
    if (temp_v0 != ((void *)0))
    {
        var_s0 = 0;
        if (((UnkObj32E508_temp_v0 *)temp_v0)->mField34 == 0x4C)
        {
            var_s0 = data_008285EC == 0;
        }
    }
    return var_s0;
}

void *func_003960C0(s32);
s32 func_00389528(s32);

/* Synthesized from m2c (0x0032ECA8) */
typedef struct UnkObj32ECA8_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj32ECA8_temp_v0;
typedef struct UnkObj32ECA8_temp_v0_2
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    char pad14[0x8C];
    s32 mFieldA0; /* 0xA0 */
} UnkObj32ECA8_temp_v0_2;

f32 func_0032ECA8(void)
{
    f32 var_f0;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_003960C0(0x53485554);
    var_f0 = 0.0f;
    if (temp_v0 != ((void *)0))
    {
        temp_v0_2 = ((UnkObj32ECA8_temp_v0 *)temp_v0)->mField7C;
        if ((temp_v0_2 != ((void *)0)) && (((UnkObj32ECA8_temp_v0_2 *)temp_v0_2)->mFieldA0 != 4))
        {
            var_f0 = ((UnkObj32ECA8_temp_v0_2 *)temp_v0_2)->mField10 * 0.00390625f;
        }
    }
    return var_f0;
}

/* Synthesized from m2c (0x0032F838) */
typedef struct UnkObj32F838_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj32F838_temp_v0;
typedef struct UnkObj32F838_elem
{
    char pad00[0x9C];
    f32 mField9C; /* 0x9C */
} UnkObj32F838_elem;

void func_0032F838(s32 arg0)
{
    void *temp_v0;

    temp_v0 = func_003960C0(0x41525452);
    if ((temp_v0 != ((void *)0)) && (func_00389528(arg0) != 0))
    {
        ((UnkObj32F838_elem *)(u8 *)(((UnkObj32F838_temp_v0 *)temp_v0)->mField7C))->mField9C = (f32) 1.7f;
    }
}

/* Synthesized from m2c (0x0032F6D0) */
typedef struct UnkObj32F6D0_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj32F6D0_temp_v0;
typedef struct UnkObj32F6D0_temp_v0_2
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    char pad14[0x88];
    f32 mField9C; /* 0x9C */
} UnkObj32F6D0_temp_v0_2;

s32 func_0032F6D0(void)
{
    s32 var_t3;
    s32 var_v0;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_003960C0(0x41525452);
    var_t3 = 0;
    if (temp_v0 != ((void *)0))
    {
        temp_v0_2 = ((UnkObj32F6D0_temp_v0 *)temp_v0)->mField7C;
        if ((fabsf(1e+01f - ((UnkObj32F6D0_temp_v0_2 *)temp_v0_2)->mField10) < 0.08f) && (fabsf(((UnkObj32F6D0_temp_v0_2 *)temp_v0_2)->mField9C) < 0.1f))
        {
            var_t3 = 1;
        }
        var_v0 = var_t3;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0032FE38) */
typedef struct UnkObj32FE38_temp_t3
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
} UnkObj32FE38_temp_t3;
typedef struct UnkObj32FE38_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj32FE38_temp_v0;
typedef struct UnkObj32FE38_temp_v0_2
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    char pad14[0x4];
    f32 mField18; /* 0x18 */
    char pad1C[0x80];
    f32 mField9C; /* 0x9C */
} UnkObj32FE38_temp_v0_2;

void func_0032FE38(void **arg0)
{
    void *temp_t3;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_003960C0(0x4C505452);
    if ((temp_v0 != ((void *)0)) && (func_00389528(arg0) != 0))
    {
        temp_t3 = *arg0;
        temp_v0_2 = ((UnkObj32FE38_temp_v0 *)temp_v0)->mField7C;
        ((UnkObj32FE38_temp_v0_2 *)temp_v0_2)->mField10 = (f32) (((UnkObj32FE38_temp_t3 *)temp_t3)->mField0C + -5.4599996f);
        if (((UnkObj32FE38_temp_t3 *)temp_t3)->mField0C == 0.0f)
        {
            ((UnkObj32FE38_temp_v0_2 *)temp_v0_2)->mField10 = 0.0f;
        }
        ((UnkObj32FE38_temp_v0_2 *)temp_v0_2)->mField9C = 0.0f;
        ((UnkObj32FE38_temp_v0_2 *)temp_v0_2)->mField18 = (f32) ((UnkObj32FE38_temp_v0_2 *)temp_v0_2)->mField10;
    }
}

/* Synthesized from m2c (0x0032E568) */
typedef struct UnkObj32E568_temp_s0
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj32E568_temp_s0;
typedef struct UnkObj32E568_temp_v0
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj32E568_temp_v0;

s32 func_0032E568(void)
{
    s32 var_s1;
    void *temp_s0;
    void *temp_v0;

    var_s1 = 0;
    temp_s0 = func_00286218(0x47415330);
    temp_v0 = func_00286218(0x47415331);
    if (temp_s0 != ((void *)0))
    {
        var_s1 = ((UnkObj32E568_temp_s0 *)temp_s0)->mField34 == 0x4C;
    }
    if (temp_v0 != ((void *)0))
    {
        var_s1 = ((((UnkObj32E568_temp_v0 *)temp_v0)->mField34 ^ 0x4C) == 0) ? 1 : var_s1;
    }
    return var_s1;
}

/* Synthesized from m2c (0x0032FD18) */
typedef struct UnkObj32FD18_temp_v0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj32FD18_temp_v0;
typedef struct UnkObj32FD18_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x30];
    s32 mField40; /* 0x40 */
} UnkObj32FD18_elem;

void func_0032FD18(void **arg0)
{
    void *temp_v0;

    temp_v0 = func_003960C0(0x41525452);
    if ((temp_v0 != ((void *)0)) && (func_00389528(arg0) != 0))
    {
        ((UnkObj32FD18_elem *)(u8 *)(((UnkObj32FD18_temp_v0 *)temp_v0)->mField04))->mField40 = (s32) ((UnkObj32FD18_elem *)(u8 *)(*arg0))->mField0C;
    }
}

void func_00375BF8(s32, f32);

/* Synthesized from m2c (0x0032F768) */
void func_0032F768(s32 arg0)
{
    if (func_00389528(arg0) != 0)
    {
        func_00375BF8(0xA, 0.0f);
    }
}

void func_001AE160(s32, s32);
void *func_001ACB50(s32);

/* Synthesized from m2c (0x0032D3C0) */
typedef struct UnkObj32D3C0_temp_v0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj32D3C0_temp_v0;

void func_0032D3C0(void)
{
    void *temp_v0;

    temp_v0 = func_001ACB50(0x54525354);
    if (currentplayer != ((void *)0))
    {
        func_001AE160(((UnkObj32D3C0_temp_v0 *)temp_v0)->mField08, currentplayer->prop);
    }
    else
    {
        func_001AE160(((UnkObj32D3C0_temp_v0 *)temp_v0)->mField08, 0);
    }
}

void func_00111A00(void *);
void func_00111B00(void *);
s32 func_001BF4C8(s32);
void func_001CCB98(void *, s32, s32, s32, s32, s32);
s32 func_0039BC90();
void func_0039BCB8(void *);
void func_0039C510(s32, void *);

/* Synthesized from m2c (0x0032EFC8) */
typedef struct UnkObj32EFC8_arg1
{
    char pad00[0x150];
    void *mField150; /* 0x150 */
} UnkObj32EFC8_arg1;
typedef struct UnkObj32EFC8_temp_t3
{
    char pad00[0x118];
    s32 mField118; /* 0x118 */
} UnkObj32EFC8_temp_t3;
typedef struct UnkObj32EFC8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj32EFC8_sp0;

void func_0032EFC8(s32 arg0, UnkObj32EFC8_arg1 *arg1)
{
    UnkObj32EFC8_sp0 sp0;
    void *temp_t3;

    if (arg1 != ((void *)0))
    {
        temp_t3 = arg1->mField150;
        if (temp_t3 != ((void *)0))
        {
            if ((((UnkObj32EFC8_temp_t3 *)temp_t3)->mField118 != 0x100) && (func_0039BC90() != 0))
            {
                func_001CCB98(arg1->mField150, func_001BF4C8(0x4643414D), 0, 2, 0x1D, 0);
                func_00111B00(&sp0);
                sp0.mField00 = 0x39F;
                func_00111A00(&sp0);
                func_00375BF8(0x1A, 0);
                func_0039BCB8(arg1);
            }
            else
            {
                func_0039C510(arg0, arg1);
            }
        }
    }
}

void func_0012D3F0(s32, s32, f32, f32);

/* Synthesized from m2c (0x0032E260) */
typedef struct UnkObj32E260_arg2
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj32E260_arg2;

s32 func_0032E260(s32 arg0, s32 arg1, UnkObj32E260_arg2 *arg2)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 1)
    {
        if ((arg1 == 4) && (arg2 != ((void *)0)) && (arg2->mField18 == 0x15))
        {
            func_0012D3F0(arg0, 0xBEA, 0.0f, 1.0f);
            var_v0 = -1;
        }
    }
    else
    {
        var_v0 = (arg2->mField18 == 0x15) ? -1 : 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0032E2E0) */
typedef struct UnkObj32E2E0_arg2
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj32E2E0_arg2;

s32 func_0032E2E0(s32 arg0, s32 arg1, UnkObj32E2E0_arg2 *arg2)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 1)
    {
        if ((arg1 == 4) && (arg2 != ((void *)0)) && (arg2->mField18 == 0x15))
        {
            func_0012D3F0(arg0, 0xBE9, 0.0f, 1.0f);
            var_v0 = -1;
        }
    }
    else
    {
        var_v0 = (arg2->mField18 == 0x15) ? -1 : 0;
    }
    return var_v0;
}
