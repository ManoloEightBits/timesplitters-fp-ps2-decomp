#include "common/types.h"
#include "game/player.h"

// Functions of 0x0032C000..0x0032FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002CDE70(s32, s32, s32 *); // 0x002CDE70
s32 func_00375A08(s32);             // 0x00375A08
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

s32 func_00111A00(void *);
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

extern s32 data_0068BF6C;
void func_001AF010(void *);
void func_001B18D0(void *);
void func_00375FC0(s32, f32);

/* Synthesized from m2c (0x0032E610) */
typedef struct UnkObj32E610_temp_v0
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x194];
    f32 mField1CC; /* 0x1CC */
} UnkObj32E610_temp_v0;
typedef struct UnkObj32E610_sp0
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x18];
    f32 mField20; /* 0x20 */
    char pad24[0x3C];
} UnkObj32E610_sp0;

void func_0032E610(void)
{
    UnkObj32E610_sp0 sp0;
    s32 temp_t1;
    void *temp_v0;

    temp_v0 = func_00286218(0x48544950);
    if (temp_v0 != ((void *)0))
    {
        temp_t1 = ((UnkObj32E610_temp_v0 *)temp_v0)->mField34;
        if ((temp_t1 == 0x4C) && (currentplayer->mFieldDF8 != temp_t1) && (data_0068BF6C != 0))
        {
            func_001AF010(&sp0);
            sp0.mField00 = temp_v0;
            sp0.mField20 = 0.002f;
            sp0.mField04 = currentplayer->prop;
            ((UnkObj32E610_temp_v0 *)temp_v0)->mField1CC = (f32) (((UnkObj32E610_temp_v0 *)temp_v0)->mField1CC - 0.002f);
            func_001B18D0(&sp0);
            func_00375BF8(0xF, 0);
            func_00375FC0(0x10, 0.0f);
        }
    }
    return;
}

f32 func_0032B8D0(void);

/* Synthesized from m2c (0x0032EEE8) */
typedef struct UnkObj32EEE8_arg1
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj32EEE8_arg1;
typedef struct UnkObj32EEE8_var_t2
{
    char pad00[0x118];
    s32 mField118; /* 0x118 */
    char pad11C[0x1280];
    s32 mField139C; /* 0x139C */
} UnkObj32EEE8_var_t2;

void func_0032EEE8(s32 arg0, UnkObj32EEE8_arg1 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    s32 var_a6;
    s32 var_a7;
    s32 var_t1;
    void *var_t2;

    var_a6 = arg6;
    var_a7 = 0;
    if (lvnumplayers > 0)
    {
        var_t1 = lvnumplayers;
        var_a6 = 1;
        var_t2 = players;
        do
        {
            var_t1 -= 1;
            if (((UnkObj32EEE8_var_t2 *)var_t2)->mField118 == 0x100)
            {
                var_a7 = ((((UnkObj32EEE8_var_t2 *)var_t2)->mField139C ^ 0x1C) == 0) ? 1 : var_a7;
            }
            var_t2 += 0x1430;
        } while (var_t1 != 0);
    }
    if ((arg1 != ((void *)0)) && (arg1->mField150 != 0) && (var_a7 == 0) && (func_0032B8D0() > 0.0f))
    {
        func_001CCB98(arg1->mField150, func_001BF4C8(0x4743414D), 0, 2, 0x1C, 0);
        func_00375BF8(0x19, 0);
    }
    return;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;
void propDelete(void *);
void func_0019E470(s32, void *, f32 *, s32, f32);
void func_001E2720(s32, s32, s32, void *, s32, s32, s32, f32);
s32 newrnd();
void *func_00294C28(s32);

/* Synthesized from m2c (0x0032F1C0) */
typedef struct UnkObj32F1C0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x10];
    s32 mField80; /* 0x80 */
    char pad84[0x120];
    f32 mField1A4; /* 0x1A4 */
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0x5C];
    s32 mField210; /* 0x210 */
    char pad214[0x4];
    f32 mField218; /* 0x218 */
} UnkObj32F1C0;
typedef struct UnkObj32F1C0_elem
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj32F1C0_elem;
typedef struct UnkObj32F1C0_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj32F1C0_sp0;
typedef struct UnkObj32F1C0_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj32F1C0_sp10;

void func_0032F1C0(UnkObj32F1C0 *arg0)
{
    UnkObj32F1C0_sp0 sp0;
    UnkObj32F1C0_sp10 sp10;
    f32 temp_f0;

    temp_f0 = arg0->mField1A4 - (data_00669388 * (1.0f / (f32) data_0066EBA8));
    arg0->mField1A4 = temp_f0;
    if (temp_f0 <= 0.0f)
    {
        sp10.mField00 = -((UnkObj32F1C0_elem *)(u8 *)(func_00294C28(arg0->mField80)))->mField10;
        sp10.mField04 = -((UnkObj32F1C0_elem *)(u8 *)(func_00294C28(arg0->mField80)))->mField14;
        sp10.mField08 = -((UnkObj32F1C0_elem *)(u8 *)(func_00294C28(arg0->mField80)))->mField18;
        sp0.mField00 = arg0->mField64 + arg0->mField1A8;
        sp0.mField04 = arg0->mField68 + arg0->mField1AC;
        sp0.mField08 = arg0->mField6C + arg0->mField1B0;
        func_001E2720(0xA, 0x17, &sp0, &sp10, arg0->mField210, arg0, 1, 0.0f);
        func_0019E470(0xD, &sp0, &sp10, (newrnd() & 3) + 4, arg0->mField218);
        propDelete(arg0);
    }
    return;
}

void func_00180648(void *, s32, s32);
void func_00180548(void *);
s32 func_00275420();
void matrixTrans(s32, f32, f32, f32);

/* Synthesized from m2c (0x0032ED08) */
typedef struct UnkObj32ED08
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj32ED08;
typedef struct UnkObj32ED08_temp_t1
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj32ED08_temp_t1;

void func_0032ED08(UnkObj32ED08 *arg0)
{
    s32 temp_s1;
    void *temp_t1;

    temp_s1 = func_00275420();
    func_00180548(arg0->mField04);
    temp_t1 = (*(void **)((u8 *)(arg0->mField04) + 0x1EC));
    ((UnkObj32ED08_temp_t1 *)temp_t1)->mField1C = (s32) (((UnkObj32ED08_temp_t1 *)temp_t1)->mField1C | 0x8000);
    matrixTrans(temp_s1, (func_0032ECA8() * 0.45f) + 0.55f, 0.0f, 0.0f);
    func_00180648(arg0->mField04, 0, temp_s1);
}

void func_00276CF8(s32, void *, s32, f32);
void sceVu0UnitMatrix(s32);

/* Synthesized from m2c (0x0032DA38) */
typedef struct UnkObj32DA38
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj32DA38;
typedef struct UnkObj32DA38_temp_s3
{
    char pad00[0x40];
    f32 mField40; /* 0x40 */
} UnkObj32DA38_temp_s3;
typedef struct UnkObj32DA38_temp_t1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj32DA38_temp_t1;
typedef struct UnkObj32DA38_var_a4
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj32DA38_var_a4;
typedef struct UnkObj32DA38_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x60];
    s32 mField6C; /* 0x6C */
} UnkObj32DA38_elem;
typedef struct UnkObj32DA38_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj32DA38_sp0;

typedef struct { f32 x, y, z; } UnkObj32DA38_copy;
void func_0032DA38(UnkObj32DA38 *arg0)
{
    s32 temp_s2;
    s32 temp_t3;
    s32 var_s0;
    void *temp_s3;
    void *temp_t1;
    void *var_a4;

    var_s0 = 0;
    var_a4 = arg0->mField04;
    temp_t1 = ((UnkObj32DA38_var_a4 *)var_a4)->mField04;
    f32 sp0[3] = {0.0f, 0.0f, 1.0f};
    temp_s3 = arg0->mField7C;
    temp_s2 = ((UnkObj32DA38_elem *)(u8 *)((temp_t1 - (((UnkObj32DA38_temp_t1 *)temp_t1)->mField00 * 0xB0))))->mField6C;
    if (((UnkObj32DA38_temp_t1 *)temp_t1)->mField04 > 0)
    {
        do
        {
            temp_t3 = var_s0 << 6;
            var_s0 += 1;
            sceVu0UnitMatrix(((UnkObj32DA38_var_a4 *)var_a4)->mField10 + temp_t3);
            var_a4 = arg0->mField04;
        } while (var_s0 < ((UnkObj32DA38_elem *)(u8 *)(((UnkObj32DA38_var_a4 *)var_a4)->mField04))->mField04);
    }
    func_00276CF8(((UnkObj32DA38_var_a4 *)var_a4)->mField10 + 0x40, sp0, temp_s2, ((UnkObj32DA38_temp_s3 *)temp_s3)->mField40);
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
    return;
}

f32 func_00277820();
f32 func_005CB560(f32, f32);

/* Synthesized from m2c (0x0032C9E8) */
typedef struct UnkObj32C9E8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8C];
    u16 mField94; /* 0x94 */
} UnkObj32C9E8;
typedef struct UnkObj32C9E8_elem
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj32C9E8_elem;

void func_0032C9E8(UnkObj32C9E8 *arg0)
{
    s32 count = 0;
    s32 on = 0;
    s32 off = 0;
    f32 speed = 1.0f;
    s32 i;

    switch (arg0->mField94)
    {
    case 0x32D:
    case 0x32E:
        count = 3;
        break;
    case 0x32C:
        count = 2;
        on = 1;
        break;
    case 0x345:
    case 0x346:
    case 0x348:
        if (((UnkObj32C9E8_elem *)arg0->mField04)->mField40 & 8)
        {
            off = 1;
        }
        else
        {
            on = 1;
        }
        count = 2;
        break;
    case 0x347:
    case 0x349:
        count = 1;
        if (((UnkObj32C9E8_elem *)arg0->mField04)->mField40 & 8)
        {
            off = 1;
        }
        break;
    }
    for (i = 0; i < count; i++)
    {
        if ((func_005CB560(func_00277820() / (f32)data_0066EBA8, speed * 0.5f) < speed * 0.25f || on != 0) && off == 0)
        {
            ((UnkObj32C9E8_elem *)arg0->mField04)->mField40 |= 1 << i;
        }
        else
        {
            ((UnkObj32C9E8_elem *)arg0->mField04)->mField40 &= ~(1 << i);
        }
        speed *= 1.4f;
    }
    return;
}

void func_0032CBC0();
void func_0032CF40();
void func_0032D108();
void func_00295AD8(void *, s32);
void func_0018C060(void *, s32, void *);
s32 func_0028EE00(void *, s32);
void func_0028F7C8(s32, void *, s32, s32, s32);
void func_00290408(s32, void *, void *);
void func_00295490(void *);
f32 func_00295520(s32);

/* Synthesized from m2c (0x0032D1F0) */
typedef struct UnkObj32D1F0
{
    void *mField00; /* 0x00 */
    char pad04[0x1C];
    f32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
} UnkObj32D1F0;
typedef struct UnkObj32D1F0_temp_s1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x78];
    s32 mField80; /* 0x80 */
    char pad84[0x11C];
    s32 mField1A0; /* 0x1A0 */
    f32 mField1A4; /* 0x1A4 */
    char pad1A8[0x24];
    f32 mField1CC; /* 0x1CC */
} UnkObj32D1F0_temp_s1;
typedef struct UnkObj32D1F0_temp_t1
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj32D1F0_temp_t1;

void func_0032D1F0(UnkObj32D1F0 *arg0)
{
    UnkObj32D1F0_temp_s1 *prop = (UnkObj32D1F0_temp_s1 *)arg0->mField00;
    f32 left = 3.4028235e+38f;

    if (prop->mField80 != 0)
    {
        left = func_00295520(prop->mField80);
    }
    if (arg0->mField24 != 0x17 || left < 0.2f)
    {
        prop->mField1CC -= arg0->mField20;
        if (prop->mField1CC < 0.0f && !(((UnkObj32D1F0_temp_t1 *)*(s32 *)((u8 *)prop + 4))->mField40 & 8))
        {
            ((UnkObj32D1F0_temp_t1 *)*(s32 *)((u8 *)prop + 4))->mField40 &= ~4;
            ((UnkObj32D1F0_temp_t1 *)*(s32 *)((u8 *)prop + 4))->mField40 |= 8;
            prop->mField1A4 = (f32)(u32)newrnd() * 2.3283064e-10f + 4.0f;
            prop->mField1A0 = 0;
            func_0018C060(prop, 3, func_0032CBC0);
            func_00295490(prop);
            if (prop->mField80 == 0)
            {
                prop->mField80 = func_0028EE00(prop, 1);
                if (prop->mField80 != 0)
                {
                    func_0028F7C8(prop->mField80, prop, 1, 0x1A, 0xC00);
                }
            }
            if (prop->mField80 != 0)
            {
                func_00290408(prop->mField80, func_0032D108, func_0032CF40);
            }
        }
        if (prop->mField80 != 0)
        {
            func_00295AD8(arg0, 0);
        }
    }
}

extern s32 updateframesi;

/* Synthesized from m2c (0x0032EBB0) */
typedef struct UnkObj32EBB0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj32EBB0;
typedef struct UnkObj32EBB0_temp_t0
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    char pad14[0x8C];
    u32 mFieldA0; /* 0xA0 */
} UnkObj32EBB0_temp_t0;

void func_0032EBB0(UnkObj32EBB0 *arg0)
{
    f32 temp_f0;
    f32 temp_f0_2;
    u32 temp_t2;
    void *temp_t0;

    temp_t0 = arg0->mField7C;
    temp_t2 = ((UnkObj32EBB0_temp_t0 *)temp_t0)->mFieldA0;
    switch (temp_t2)
    {
    case 4:
        break;
    case 1:
        ((UnkObj32EBB0_temp_t0 *)arg0->mField7C)->mField10 = (f32) 256.0f;
        arg0->mField28 = (s32) (arg0->mField28 & 0xFBFFFFFF);
        break;
    case 0:
        ((UnkObj32EBB0_temp_t0 *)temp_t0)->mField10 = 0.0f;
        arg0->mField28 = (s32) (arg0->mField28 & 0xFBFFFFFF);
        break;
    case 2:
        temp_f0 = ((UnkObj32EBB0_temp_t0 *)temp_t0)->mField10 + (f32) updateframesi;
        ((UnkObj32EBB0_temp_t0 *)temp_t0)->mField10 = temp_f0;
        if (temp_f0 >= 256.0f)
        {
            ((UnkObj32EBB0_temp_t0 *)temp_t0)->mField10 = (f32) 256.0f;
            ((UnkObj32EBB0_temp_t0 *)temp_t0)->mFieldA0 = 1U;
        }
        break;
    case 3:
        temp_f0_2 = ((UnkObj32EBB0_temp_t0 *)temp_t0)->mField10 - (f32) updateframesi;
        ((UnkObj32EBB0_temp_t0 *)temp_t0)->mField10 = temp_f0_2;
        if (temp_f0_2 <= 0.0f)
        {
            ((UnkObj32EBB0_temp_t0 *)temp_t0)->mField10 = 0.0f;
            ((UnkObj32EBB0_temp_t0 *)temp_t0)->mFieldA0 = 0U;
        }
        break;
    }
}

void matrixRotY(s32, f32);
void func_00580458(s32, s32, void *);
void func_00580750(s32);

/* Synthesized from m2c (0x0032C888) */
typedef struct UnkObj32C888
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj32C888;
typedef struct UnkObj32C888_temp_s2
{
    char pad00[0x18];
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    char pad20[0x30];
    f32 mField50; /* 0x50 */
} UnkObj32C888_temp_s2;
typedef struct UnkObj32C888_temp_t1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj32C888_temp_t1;
typedef struct UnkObj32C888_var_a3
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj32C888_var_a3;
typedef struct UnkObj32C888_var_a4
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj32C888_var_a4;
typedef struct UnkObj32C888_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    char pad14[0x58];
    s32 mField6C; /* 0x6C */
} UnkObj32C888_elem;
typedef struct UnkObj32C888_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj32C888_sp0;
typedef struct UnkObj32C888_sp10
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj32C888_sp10;

void func_0032C888(UnkObj32C888 *arg0)
{
    f32 sp0[3] = {1.0f, 0.0f, 0.0f};
    s32 temp_a0;
    s32 temp_s3;
    UnkObj32C888_sp10 sp10;
    s32 temp_a0_2;
    s32 temp_t3;
    void *temp_s2;
    void *temp_t1;
    s32 var_s0;
    void *var_a3;

    var_s0 = 0;
    temp_t1 = ((UnkObj32C888_var_a4 *)arg0->mField04)->mField04;
    var_a3 = arg0->mField04;
    temp_s2 = arg0->mField7C;
    temp_s3 = ((UnkObj32C888_elem *)(u8 *)((temp_t1 - (((UnkObj32C888_temp_t1 *)temp_t1)->mField00 * 0xB0))))->mField6C + 0x18;
    if (((UnkObj32C888_temp_t1 *)temp_t1)->mField04 > 0)
    {
        do
        {
            temp_t3 = var_s0 << 6;
            var_s0 += (1);
            func_00580750(((UnkObj32C888_var_a3 *)var_a3)->mField10 + temp_t3);
            var_a3 = arg0->mField04;
        } while (var_s0 < ((UnkObj32C888_elem *)(u8 *)(((UnkObj32C888_var_a4 *)arg0->mField04)->mField04))->mField04);
    }
    matrixRotY(((UnkObj32C888_var_a4 *)arg0->mField04)->mField10 + 0x40, ((UnkObj32C888_temp_s2 *)temp_s2)->mField1C);
    matrixRotY(((UnkObj32C888_elem *)(u8 *)(arg0->mField04))->mField10 + 0x80, ((UnkObj32C888_temp_s2 *)temp_s2)->mField1C);
    func_00276CF8(&sp10, sp0, temp_s3, -((UnkObj32C888_temp_s2 *)temp_s2)->mField18);
    temp_a0 = ((UnkObj32C888_elem *)(u8 *)(arg0->mField04))->mField10 + 0x80;
    func_00580458(temp_a0, temp_a0, &sp10);
    matrixTrans(&sp10, 0, 0, -((UnkObj32C888_temp_s2 *)temp_s2)->mField50);
    temp_a0_2 = ((UnkObj32C888_elem *)(u8 *)(arg0->mField04))->mField10 + 0x80;
    func_00580458(temp_a0_2, temp_a0_2, &sp10);
    arg0->mField28 = 0x200000 | arg0->mField28;
}

/* Synthesized from m2c (0x0032E090) */
typedef struct UnkObj32E090
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj32E090;
typedef struct UnkObj32E090_temp_s1
{
    char pad00[0xBF8];
    void *mFieldBF8; /* 0xBF8 */
} UnkObj32E090_temp_s1;
typedef struct UnkObj32E090_elem
{
    char pad00[0x94];
    s16 mField94; /* 0x94 */
} UnkObj32E090_elem;

s32 func_0032E090(UnkObj32E090 *arg0, s32 arg1)
{
    void *temp_s1;
    s32 var_v0;

    var_v0 = 0;
    if (arg1 == 4)
    {
        temp_s1 = arg0->mField7C;
        if ((((UnkObj32E090_elem *)((UnkObj32E090_temp_s1 *)temp_s1)->mFieldBF8)->mField94 != 0 && (s32)(((f32)(u32)newrnd() * 2.3283064e-10f * 2.0f) + 0.5f) == 0) || func_00375A08(0xB) != 0)
        {
            func_0012D3F0(arg0, ((UnkObj32E090_elem *)((UnkObj32E090_temp_s1 *)temp_s1)->mFieldBF8)->mField94, 0, 1.0f);
            var_v0 = -1;
        }
        else
        {
            var_v0 = -3;
        }
    }
    return var_v0;
}

void func_003324E0();
extern u8 data_00628E9D;
void func_0018C3A8(void *);

/* Synthesized from m2c (0x0032E180) */
typedef struct UnkObj32E180
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x6];
    s8 mField32; /* 0x32 */
    char pad33[0x49];
    void *mField7C; /* 0x7C */
    char pad80[0x14C];
    f32 mField1CC; /* 0x1CC */
    char pad1D0[0x8];
    f32 mField1D8; /* 0x1D8 */
} UnkObj32E180;
extern u8 data_00628E9D;
static inline s32 allowed(u8 *p, s64 bit) { if ((data_00628E9D == 0xA && ((*(s64 *)((u8 *)p + 0x10)) & bit)) || (data_00628E9D != 0xA && ((*(s64 *)((u8 *)p + 0x18)) & bit))) { return 1; } return 0; }

s32 func_0032E180(UnkObj32E180 *arg0, s32 arg1)
{
    u8 *p;
    s32 r = 0;

    if (arg1 == 6)
    {
        (*(s32 *)((u8 *)arg0 + 0x28)) |= 0x20001;
        (*(f32 *)((u8 *)arg0 + 0x1D8)) = (*(f32 *)((u8 *)arg0 + 0x1CC)) = 50.0f;
        ((void (*)(void *, s32))func_0018C3A8)(arg0, (s32)func_003324E0);
        p = (u8 *)(*(s32 *)((u8 *)arg0 + 0x7C));
        if ((*(s64 *)((u8 *)p + 0xAB0)) != 1 || allowed(p, 1))
        {
            (*(s64 *)((u8 *)p + 0xAB0)) = (s64)1 << 35;
        }
        (*(u8 *)((u8 *)arg0 + 0x32)) = 2;
        r = -1;
    }
    return r;
}
