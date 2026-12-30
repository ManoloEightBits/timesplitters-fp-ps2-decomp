#include "common/types.h"
#include "game/clamp.h"
#include "game/rsqrt.h"
#include "game/player.h"

// Functions of 0x003A8000..0x003ABFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_003AAF40();   // 0x003AAF40
extern const f32 data_00749FD8[3];
extern s32 data_006AB830;

s32 func_003AAEA8()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_006AB830 != 0)
    {
        var_v0 = func_003AAF40(data_006AB830 + 0x64) != 0;
    }
    return var_v0;
}

extern f32 data_00669388;
f32 floorf(f32);

/* Synthesized from m2c (0x003AB380) */
typedef struct UnkObj3AB380
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    char pad10[0x4];
    f32 mField14; /* 0x14 */
} UnkObj3AB380;

void func_003AB380(UnkObj3AB380 *arg0)
{
    f32 temp_f20;

    temp_f20 = arg0->mField0C + (data_00669388 * arg0->mField14);
    arg0->mField0C = (f32) (temp_f20 - floorf(temp_f20));
}

void func_00111CB0(s32);
void func_001137D8(s32);
void func_003A8B98(s32, s32);
void func_003AA9B0();

/* Synthesized from m2c (0x003A99B8) */
typedef struct UnkObj3A99B8
{
    char pad00[0x228];
    s32 mField228; /* 0x228 */
    s32 mField22C; /* 0x22C */
} UnkObj3A99B8;

void func_003A99B8(UnkObj3A99B8 *arg0)
{
    s32 temp_t3;
    s32 temp_t3_2;

    func_003AA9B0();
    func_003A8B98(0xA, 0);
    func_001137D8(0);
    temp_t3 = arg0->mField22C;
    currentplayer->mFieldE98 = 0;
    if (temp_t3 >= 0)
    {
        func_00111CB0(temp_t3);
        arg0->mField22C = -1;
    }
    temp_t3_2 = arg0->mField228;
    if (temp_t3_2 >= 0)
    {
        func_00111CB0(temp_t3_2);
        arg0->mField228 = -1;
    }
}

/* Synthesized from m2c (0x003AAEF0) */
typedef struct UnkObj3AAEF0_data_006AB830
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
} UnkObj3AAEF0_data_006AB830;

s32 func_003AAEF0(void)
{
    s32 var_v0;

    var_v0 = 0;
    if (data_006AB830 != ((void *)0))
    {
        var_v0 = 1;
        if (!(((UnkObj3AAEF0_data_006AB830 *)data_006AB830)->mField68 < -1.0f))
        {
            var_v0 = 0;
        }
    }
    return var_v0;
}

extern s32 data_006AB82C;

/* Synthesized from m2c (0x003AB3E0) */
s32 func_003AB3E0(f32 *arg0, f32 fparg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (fabsf(*arg0 - fparg0) < 2.0f)
    {
        var_v0 = data_006AB82C > 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x003AB430) */
s32 func_003AB430(f32 *arg0, f32 fparg0)
{
    s32 var_v0;

    var_v0 = 1;
    if (!(fabsf(*arg0 - fparg0) < 15.0f))
    {
        var_v0 = 0;
    }
    return var_v0;
}

void func_003A8D18();
void func_0018C3A8();

/* Synthesized from m2c (0x003A8C58) */
typedef struct UnkObj3A8C58
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
} UnkObj3A8C58;
typedef struct UnkObj3A8C58_temp_t2
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj3A8C58_temp_t2;
typedef struct UnkObj3A8C58_temp_t2_2
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj3A8C58_temp_t2_2;
typedef struct UnkObj3A8C58_temp_t2_3
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj3A8C58_temp_t2_3;

void func_003A8C58(UnkObj3A8C58 *arg0, s32 *arg1)
{
    void *temp_t2;
    void *temp_t2_2;
    void *temp_t2_3;

    func_0018C3A8(arg0, func_003A8D18);
    arg0->mField28 = (s32) (arg0->mField28 | 0x10);
    if (*arg1 == 0x54435635)
    {
        temp_t2 = arg0->mField04;
        ((UnkObj3A8C58_temp_t2 *)temp_t2)->mField40 = (s32) (((UnkObj3A8C58_temp_t2 *)temp_t2)->mField40 | 1);
    }
    if (*arg1 == 0x54435636)
    {
        temp_t2_2 = arg0->mField04;
        ((UnkObj3A8C58_temp_t2_2 *)temp_t2_2)->mField40 = (s32) (((UnkObj3A8C58_temp_t2_2 *)temp_t2_2)->mField40 | 1);
    }
    if (*arg1 == 0x54435637)
    {
        temp_t2_3 = arg0->mField04;
        ((UnkObj3A8C58_temp_t2_3 *)temp_t2_3)->mField40 = (s32) (((UnkObj3A8C58_temp_t2_3 *)temp_t2_3)->mField40 | 1);
    }
}

extern s32 data_006AB7E0;
void func_00275448(s32, s32);
struct UnkObj3AB310;
struct UnkObj3AB310_arg1;
void func_003AB310(struct UnkObj3AB310 *arg0, struct UnkObj3AB310_arg1 *arg1);
void func_003AD8D8(void *);
void func_003ADA98(void *);

/* Synthesized from m2c (0x003AA070) */
typedef struct UnkObj3AA070
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
} UnkObj3AA070;
typedef struct UnkObj3AA070_temp_t3
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj3AA070_temp_t3;
typedef struct UnkObj3AA070_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj3AA070_elem;

void func_003AA070(UnkObj3AA070 *arg0)
{
    s32 temp_a1;
    s32 var_s1;
    s32 var_s2;
    void *temp_t3;

    var_s2 = 0;
    temp_t3 = arg0->mField04;
    func_00275448(((UnkObj3AA070_temp_t3 *)temp_t3)->mField10, ((UnkObj3AA070_elem *)(u8 *)(((UnkObj3AA070_temp_t3 *)temp_t3)->mField04))->mField04);
    func_003ADA98(arg0);
    for (var_s1 = 0; var_s1 < 0x2; var_s1++)
    {
        temp_a1 = ((UnkObj3AA070_elem *)(u8 *)(&data_006AB7E0))->mField04 + var_s2;
        var_s2 += 0x18;
        func_003AB310(arg0, temp_a1);
    }
    func_003AD8D8(arg0);
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
}

/* Synthesized from m2c (0x003A8B98) */
typedef struct UnkObj3A8B98_elem
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x8];
    s32 mField40; /* 0x40 */
    char pad44[0x1C];
    s32 mField60; /* 0x60 */
} UnkObj3A8B98_elem;

void func_003A8B98(s32 arg0, s32 arg1)
{
    ((UnkObj3A8B98_elem *)(u8 *)(&data_006AB7E0))->mField34 = arg0;
    ((UnkObj3A8B98_elem *)(u8 *)(&data_006AB7E0))->mField40 = arg1;
    ((UnkObj3A8B98_elem *)(u8 *)(&data_006AB7E0))->mField60 = 0;
}

/* Synthesized from m2c (0x003AB8C8) */
typedef struct UnkObj3AB8C8
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
} UnkObj3AB8C8;
typedef struct UnkObj3AB8C8_data_006AB830
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3AB8C8_data_006AB830;
typedef struct UnkObj3AB8C8_temp_t1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xBB0];
    f32 mFieldBBC; /* 0xBBC */
    f32 mFieldBC0; /* 0xBC0 */
    f32 mFieldBC4; /* 0xBC4 */
} UnkObj3AB8C8_temp_t1;
typedef struct UnkObj3AB8C8_temp_t3
{
    char pad00[0xB8];
    f32 mFieldB8; /* 0xB8 */
    f32 mFieldBC; /* 0xBC */
    f32 mFieldC0; /* 0xC0 */
} UnkObj3AB8C8_temp_t3;

void func_003AB8C8(UnkObj3AB8C8 *arg0)
{
    f32 var_f0;
    s32 temp_t0;
    void *temp_t1;
    void *temp_t3;

    if (data_006AB830 != ((void *)0))
    {
        temp_t1 = ((UnkObj3AB8C8_data_006AB830 *)data_006AB830)->mField7C;
        if ((temp_t1 != ((void *)0)) && (temp_t0 = ((UnkObj3AB8C8_temp_t1 *)temp_t1)->mField08, ((temp_t0 < lvnumplayers) != 0)))
        {
            temp_t3 = (temp_t0 * 0x1430) + (s32)players;
            arg0->mField10 = (f32) ((UnkObj3AB8C8_temp_t3 *)temp_t3)->mFieldB8;
            arg0->mField14 = (f32) ((UnkObj3AB8C8_temp_t3 *)temp_t3)->mFieldBC;
            var_f0 = ((UnkObj3AB8C8_temp_t3 *)temp_t3)->mFieldC0;
        }
        else
        {
            arg0->mField10 = (f32) ((UnkObj3AB8C8_temp_t1 *)temp_t1)->mFieldBBC;
            arg0->mField14 = (f32) ((UnkObj3AB8C8_temp_t1 *)temp_t1)->mFieldBC0;
            var_f0 = ((UnkObj3AB8C8_temp_t1 *)temp_t1)->mFieldBC4;
        }
        arg0->mField18 = var_f0;
    }
}

extern s32 data_006AB7A8;

/* Synthesized from m2c (0x003AAF40) */
typedef struct UnkObj3AAF40
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj3AAF40;
typedef struct UnkObj3AAF40_var_t2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj3AAF40_var_t2;

s32 func_003AAF40(UnkObj3AAF40 *arg0)
{
    s32 *var_t2;
    f32 temp_f0;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 var_f0;
    f32 var_f1;
    f32 var_f2;
    f32 var_f3;
    s32 var_t1;
    s32 var_v0;

    temp_f6 = arg0->mField00;
    var_t2 = &data_006AB7A8;
    var_t1 = 0;
loop_1:
    var_f1 = ((UnkObj3AAF40_var_t2 *)var_t2)->mField00;
    var_f0 = ((UnkObj3AAF40_var_t2 *)var_t2)->mField08;
    var_f3 = ((UnkObj3AAF40_var_t2 *)var_t2)->mField04;
    temp_f4 = var_f1;
    temp_f5 = var_f3;
    var_f2 = ((UnkObj3AAF40_var_t2 *)var_t2)->mField0C;
    var_t2 = (s32 *)((u8 *)var_t2 + 0x10);
    if (var_f0 < var_f1)
    {
        var_f1 = var_f0;
        var_f0 = temp_f4;
    }
    if (var_f2 < var_f3)
    {
        var_f3 = var_f2;
        var_f2 = temp_f5;
    }
    if (!(temp_f6 < var_f0) || !(var_f1 < temp_f6) || (temp_f0 = arg0->mField08, !(temp_f0 < var_f2)) || (var_v0 = 1, !(var_f3 < temp_f0)))
    {
        var_t1 += 1;
        if (var_t1 >= 3)
        {
            var_v0 = 0;
        }
        else
        {
            goto loop_1;
        }
    }
    return var_v0;
}

void func_00180648(s32, s32, s32);
s32 func_00275420();
void matrixTrans(s32, f32, f32, f32);

/* Synthesized from m2c (0x003AB310) */
typedef struct UnkObj3AB310
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj3AB310;
typedef struct UnkObj3AB310_arg1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj3AB310_arg1;

void func_003AB310(UnkObj3AB310 *arg0, UnkObj3AB310_arg1 *arg1)
{
    s32 temp_v0;

    temp_v0 = func_00275420();
    matrixTrans(temp_v0, 0.0f, arg1->mField0C, 0.0f);
    func_00180648(arg0->mField04, arg1->mField08, temp_v0);
    return;
}

extern f32 data_00749E30;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x003A8BC8) */
typedef struct UnkObj3A8BC8_elem
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x4];
    s32 mField3C; /* 0x3C */
} UnkObj3A8BC8_elem;

f32 func_003A8BC8(void)
{
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f0;

    if (((UnkObj3A8BC8_elem *)(u8 *)(&data_006AB7E0))->mField34 == 9)
    {
        temp_f2 = (f32) ((UnkObj3A8BC8_elem *)(u8 *)(&data_006AB7E0))->mField3C;
        temp_f1 = (f32) data_0066EBA8 * 12.0f;
        if (temp_f2 < temp_f1)
        {
            var_f0 = 1.0f - (temp_f2 / temp_f1);
        }
        else
        {
            goto block_5;
        }
    }
    else
    {
block_5:
        var_f0 = -1.0f;
    }
    return var_f0;
}

extern s32 data_006AB820;
extern s32 updateframesi;
void func_003ABD90(s32, s32);
void func_003AC378(s32, s32);

/* Synthesized from m2c (0x003A9CD0) */
typedef struct UnkObj3A9CD0_elem
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj3A9CD0_elem;

void func_003A9CD0(s32 arg0)
{
    s32 temp_t3;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_s0_2;

    if (data_006AB820 == 0)
    {
        var_s0 = 0;
        var_a1 = 0;
        do
        {
            var_a1 = var_s0;
            func_003AC378(arg0, var_a1);
            var_s0 += 1;
            var_a1 = var_s0;
        } while (var_s0 < 4);
        temp_t3 = ((UnkObj3A9CD0_elem *)(u8 *)(&data_006AB7E0))->mField60 + updateframesi;
        ((UnkObj3A9CD0_elem *)(u8 *)(&data_006AB7E0))->mField60 = temp_t3;
        if (temp_t3 > 0)
        {
            var_s0_2 = 0;
            var_a1_2 = 0;
            do
            {
                var_a1_2 = var_s0_2;
                func_003ABD90(arg0, var_a1_2);
                var_s0_2 += 1;
                var_a1_2 = var_s0_2;
            } while (var_s0_2 < 4);
        }
        if (data_0066EBA8 < ((UnkObj3A9CD0_elem *)(u8 *)(&data_006AB7E0))->mField60)
        {
            ((UnkObj3A9CD0_elem *)(u8 *)(&data_006AB7E0))->mField60 = (s32) -((s32) data_0066EBA8 / 2);
        }
    }
}

s32 func_00111A00(s32 *);
void func_00111B00(s32 *);
void func_001E62D0(s32, void *, s32, void *, s32, s32, s32, s32, f32, f32, s32, s32);

/* Synthesized from m2c (0x003AB478) */
typedef struct UnkObj3AB478
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj3AB478;
typedef struct UnkObj3AB478_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3AB478_arg1;
typedef struct UnkObj3AB478_elem
{
    char pad00[0x14];
    f32 mField14; /* 0x14 */
    char pad18[0x4];
    f32 mField1C; /* 0x1C */
} UnkObj3AB478_elem;
typedef struct UnkObj3AB478_sp10
{
    s32 mField00; /* 0x00 */
    char pad04[0x14];
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj3AB478_sp10;

void func_003AB478(UnkObj3AB478 *arg0, UnkObj3AB478_arg1 *arg1, s32 arg2)
{
    UnkObj3AB478_sp10 sp10;

    func_00111B00(&sp10);
    sp10.mField28 = 1;
    sp10.mField00 = 0xC47;
    sp10.mField1C = arg1->mField00;
    sp10.mField18 = 2.0f;
    sp10.mField20 = arg1->mField04;
    sp10.mField24 = arg1->mField08;
    func_00111A00(&sp10);
    func_001E62D0(8, arg1, arg2, arg0, 0, 6, 0, arg0->mField34, 1.0f, 0.1f, 0x10000E, 2);
    ((UnkObj3AB478_elem *)(u8 *)(&data_006AB7E0))->mField14 = (f32) 1.5f;
    ((UnkObj3AB478_elem *)(u8 *)(&data_006AB7E0))->mField1C = (f32) 1.2f;
}

extern s32 data_0082B7C8;
void func_0021D570(s32, void *, s32, s32, void *);

/* Synthesized from m2c (0x003AA948) */
typedef struct UnkObj3AA948_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x30];
    f32 mField3C; /* 0x3C */
} UnkObj3AA948_elem;
typedef struct UnkObj3AA948_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3AA948_sp0;

void func_003AA948(s32 arg0, f32 fparg0)
{
    UnkObj3AA948_sp0 sp0;

    sp0.mField00 = ((UnkObj3AA948_elem *)(u8 *)(&data_00749FD8))->mField00;
    sp0.mField04 = ((UnkObj3AA948_elem *)(u8 *)(&data_00749FD8))->mField04;
    sp0.mField08 = ((UnkObj3AA948_elem *)(u8 *)(&data_00749FD8))->mField08;
    ((UnkObj3AA948_elem *)(u8 *)(&data_0082B7C8))->mField3C = fparg0;
    func_0021D570(0, &data_0082B7C8, 0, arg0 + 0x64, &sp0);
    return;
}

extern s32 data_006AB560;
extern s32 data_0082B6F0;
extern s32 data_0082B780;
void func_0021CFB0(void *);
void func_003A88B8(s32);

/* Synthesized from m2c (0x003A8AA0) */

typedef struct { f32 x, y, z; } UnkObj3A8AA0_copy;
void func_003A8AA0(s32 arg0)
{
    UnkObj3A8AA0_copy sp0 = { 0.0f, 0.0f, 1.0f };
    s32 temp_s1;
    s32 var_s1;
    void *temp_s1_2;
    void *temp_s2;

    var_s1 = 0;
    if (data_006AB560 == 0)
    {
        var_s1 = 1;
        goto block_2;
    }
    if (data_006AB560 < 2)
    {
block_2:
        temp_s1 = var_s1 * 8;
        temp_s2 = temp_s1 + (u8 *)&data_0082B780;
        func_0021CFB0(temp_s2);
        temp_s1_2 = temp_s1 + ((u8 *)&data_0082B780 + 4);
        func_0021CFB0(temp_s1_2);
        func_0021D570(temp_s2, &data_0082B6F0, 0x1000, &sp0, &sp0);
        func_0021D570(temp_s1_2, &data_0082B6F0, 0x1000, &sp0, &sp0);
        func_003A88B8(arg0);
    }
    return;
}

void func_001FA640(s32, void *, void *, void *, f32, f32, f32);
s32 newrnd();
void propDelete(void *);

/* Synthesized from m2c (0x003A8450) */
typedef struct UnkObj3A8450
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x2C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
    char pad74[0x40];
    f32 mFieldB4; /* 0xB4 */
    f32 mFieldB8; /* 0xB8 */
    f32 mFieldBC; /* 0xBC */
    f32 mFieldC0; /* 0xC0 */
    char padC4[0x4];
    f32 mFieldC8; /* 0xC8 */
    char padCC[0x4];
    f32 mFieldD0; /* 0xD0 */
    char padD4[0xC];
    f32 mFieldE0; /* 0xE0 */
    f32 mFieldE4; /* 0xE4 */
    f32 mFieldE8; /* 0xE8 */
} UnkObj3A8450;

void func_003A8450(UnkObj3A8450 *arg0)
{
    struct { f32 x; f32 y; f32 z; } move;

    if (arg0->mFieldD0 == 0.0f)
    {
        move.x = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
        move.y = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
        move.z = 2.0f * ((f32)(u32)newrnd() * 2.3283064e-10f - 0.5f);
        move.x *= 0.3f;
        move.y *= 0.3f;
        move.z *= 0.3f;
        func_001FA640(1, arg0, (u8 *)arg0 + 0x64, &move, 1.3f, 0.0f, 0.2f);
    }
    arg0->mField34 = 0xD5;
    arg0->mFieldB4 -= (arg0->mFieldB4 + -180.0f) * 0.001f;
    arg0->mFieldB8 -= (f32)updateframesi * 9.8f * (1.0f / (f32)data_0066EBA8);
    move.x = arg0->mFieldB4 * ((f32)updateframesi * (1.0f / (f32)data_0066EBA8));
    move.y = arg0->mFieldB8 * ((f32)updateframesi * (1.0f / (f32)data_0066EBA8));
    move.z = arg0->mFieldBC * ((f32)updateframesi * (1.0f / (f32)data_0066EBA8));
    arg0->mField64 += move.x;
    arg0->mField68 += move.y;
    arg0->mField6C += move.z;
    arg0->mFieldC0 += arg0->mFieldE0 * (f32)updateframesi * (1.0f / (f32)data_0066EBA8);
    arg0->mField70 += arg0->mFieldE4 * (f32)updateframesi * (1.0f / (f32)data_0066EBA8);
    arg0->mFieldC8 += arg0->mFieldE8 * (f32)updateframesi * (1.0f / (f32)data_0066EBA8);
    if (arg0->mField68 < -6.0f)
    {
        propDelete(arg0);
    }
    return;
}

extern void * data_006AB7E4;
extern f32 data_00749EE0;
extern f32 data_00749EEC;
extern f32 data_00749F00;
extern f32 data_00749F04;
extern f32 data_00749F08;
extern char data_00669400;
void func_001AF010(void **);
void func_001B18D0(void **);
f32 func_00278378(f32);
/* Synthesized from m2c (0x003A9578) */
typedef struct UnkObj3A9578
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
} UnkObj3A9578;
typedef struct UnkObj3A9578_data_006AB7E4
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x14];
    s32 mField28; /* 0x28 */
} UnkObj3A9578_data_006AB7E4;
typedef struct UnkObj3A9578_temp_s2
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj3A9578_temp_s2;
typedef struct UnkObj3A9578_sp20
{
    void *mField00; /* 0x00 */
    char pad04[0x4];
    void *mField08; /* 0x08 */
    char pad0C[0xC];
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    char pad2C[0x4];
    s32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    char pad38[0x10];
    s32 mField48; /* 0x48 */
    f32 mField4C; /* 0x4C */
    f32 mField50; /* 0x50 */
    char pad54[0xC];
} UnkObj3A9578_sp20;


void func_003A9578(UnkObj3A9578 *arg0, void **arg1)
{
    f32 look[4];
    f32 dir[4];
    UnkObj3A9578_sp20 blow;
    s32 back = 0;
    UnkObj3A9578_temp_s2 *who = (UnkObj3A9578_temp_s2 *)*arg1;
    s32 right = ((UnkObj3A9578_data_006AB7E4 *)data_006AB7E4)->mField28;
    s32 left = ((UnkObj3A9578_data_006AB7E4 *)data_006AB7E4)->mField10;
    f32 harm = -1.0f;
    f32 angle;

    look[1] = 0.0f;
    {
        s32 turn = arg0->mField70 * 3.1415927f / 180.0f * 325.9493f + 0.5f;

        look[0] = ((f32 *)&data_00669400)[turn & 0x7FF] * 5.0f;
        look[2] = ((f32 *)&data_00669400)[(turn + 0x200) & 0x7FF] * 5.0f;
    }
    {
        f32 length = look[0] * look[0] + look[1] * look[1] + look[2] * look[2];
        if (length > 1e-07f)
        {
            f32 scale = rsqrtf(1.0f, length);

            look[0] *= scale;
            look[1] *= scale;
            look[2] *= scale;
        }
    }
    dir[0] = arg0->mField64 - who->mField64;
    dir[1] = arg0->mField68 - who->mField68;
    dir[2] = arg0->mField6C - who->mField6C;
    {
        f32 length = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];
        if (length > 1e-07f)
        {
            f32 scale = rsqrtf(1.0f, length);

            dir[0] *= scale;
            dir[1] *= scale;
            dir[2] *= scale;
        }
    }
    angle = (1.5707964f - func_00278378(clampf(dir[0] * look[0] + dir[2] * look[2], -1.0f, 1.0f))) * 180.0f / 3.1415927f;
    angle = angle - floorf((angle - -180.0f) / 360.0f) * 360.0f;
    if (look[2] * dir[0] - look[0] * dir[2] > 0.0f)
    {
        back = 1;
    }
    if (angle < 45.0f)
    {
        if (back && left == 1)
        {
            harm = 1.0f;
        }
        else if (!back && right == 1)
        {
            harm = 1.0f;
        }
        else if (right == 1 && left == right)
        {
            harm = 1.0f;
        }
    }
    else if (angle < 90.0f)
    {
        if (back)
        {
            if (left == 2)
            {
                harm = 0.7f;
            }
        }
        else if (right == 2)
        {
            harm = 0.7f;
        }
    }
    else if (angle < 135.0f)
    {
        if (back)
        {
            if (right == 2)
            {
                harm = 0.7f;
            }
        }
        else if (left == 2)
        {
            harm = 0.7f;
        }
    }
    else
    {
        if (back && left == 2)
        {
            harm = 1.0f;
        }
        else if (!back && right == 2)
        {
            harm = 1.0f;
        }
        else if (right == 2 && left == right)
        {
            harm = 1.0f;
        }
    }
    if (harm > 0.0f)
    {
        func_001AF010(&blow);
        blow.mField08 = arg0;
        blow.mField18 = 0x24;
        blow.mField00 = who;
        blow.mField34 = 0.0f;
        blow.mField20 = harm;
        blow.mField48 = 0;
        blow.mField4C = 0.85f;
        blow.mField24 = 0;
        blow.mField28 = 0;
        blow.mField50 = 4.0f;
        blow.mField30 = 0;
        func_001B18D0(&blow);
    }
}

/* Synthesized from m2c (0x003A9A48) */
typedef struct UnkObj3A9A48
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x15C];
    f32 mField1CC; /* 0x1CC */
} UnkObj3A9A48;
typedef struct UnkObj3A9A48_elem
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x24];
    s32 mField5C; /* 0x5C */
} UnkObj3A9A48_elem;
typedef struct UnkObj3A9A48_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj3A9A48_sp0;

static inline s32 UnkObj3A9A48_play(s32 id, f32 *pos)
{
    UnkObj3A9A48_sp0 block;

    func_00111B00(&block);
    block.mField00 = id;
    block.mField28 = 1;
    block.mField1C = pos[0];
    block.mField20 = pos[1];
    block.mField24 = pos[2];
    return func_00111A00(&block);
}

void func_003A9A48(UnkObj3A9A48 *arg0, f32 fparg0)
{
    arg0->mField1CC -= fparg0;
    if (arg0->mField1CC <= 0.0f)
    {
        func_003A99B8(arg0);
    }
    else if (((UnkObj3A9A48_elem *)&data_006AB7E0)->mField34 != 9 && ((UnkObj3A9A48_elem *)&data_006AB7E0)->mField34 != 1 && ((UnkObj3A9A48_elem *)&data_006AB7E0)->mField5C == 0)
    {
        func_003AA948(arg0, (f32)data_0066EBA8 * 12.0f / (f32)data_0066EBA8 * 0.8f);
        func_003A8B98(9, 0);
        UnkObj3A9A48_play(0x207, (f32 *)&arg0->mField64);
    }
}
