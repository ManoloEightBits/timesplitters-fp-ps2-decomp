#include "common/types.h"
#include "game/view.h"

// Functions of 0x00164000..0x00167FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001091E8(s32, s32); // 0x001091E8
void func_00116048();         // 0x00116048
void func_00164368(s32);      // 0x00164368
s32 func_00165038(void);          // 0x00165038
s32 func_002C7E20(s32);      // 0x002C7E20
s32 func_002C7EC8(s32);       // 0x002C7EC8
extern s32 data_00645120;
extern s32 data_00645750;
extern s32 data_00645754;
extern s32 data_0064575C;
extern s32 data_00646028;
extern s32 data_0064602C;
extern s32 data_00646034;
extern s32 data_00646040;
extern s32 data_00646044;
extern s32 data_00646050;
extern s32 data_00646070;

void func_00164368(s32 arg0)
{
    data_00645120 = arg0;
}

s32 func_00164390()
{
    return data_00645120;
}

void func_001643B8(s32 arg0)
{
    data_00645750 = arg0;
    data_00645754 = arg0;
    if (arg0 == -1)
    {
        func_00116048();
    }
}

s32 func_00164408()
{
    return data_00645750;
}

void func_00164430(s32 arg0)
{
    data_00645754 = arg0;
}

s32 func_00164458()
{
    return data_00645754;
}

void func_00164480(s32 arg0, s32 arg1)
{
    data_00645750 = arg0;
    data_00645754 = arg1;
}

void func_001644B0(s32 arg0)
{
    if (arg0 == -1)
    {
        func_00164368(1);
    }
    data_0064575C = arg0;
}

s32 func_00164500()
{
    return data_0064575C;
}

void func_00164A00()
{
    if ((data_0064602C != 0) && (func_002C7EC8(data_00646034) != 0))
    {
        data_0064602C = 0;
        func_002C7E20(data_00646034);
        data_00646034 = -1;
    }
}

void func_00164A68()
{
    func_002C7E20(data_00646034);
    data_0064602C = 0;
}

void func_00164D08()
{
}

s32 func_00164F70(s32 arg0)
{
    s32 var_v0;

    if (data_00646050 != 0)
    {
        var_v0 = *(s32 *)((arg0 * 4) + data_00646040);
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_00164FB8(s32 arg0)
{
    s32 var_v0;

    if (data_00646050 != 0)
    {
        var_v0 = *(s32 *)((arg0 * 8) + data_00646044) != 0;
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_001650F8()
{
    if (data_00646050 != 0)
    {
        func_001091E8(6, func_00165038());
    }
}

s32 func_001654B0(s32 arg0)
{
    return *(s32 *)((arg0 * 8) + data_00646044) != 0;
}

s32 func_00165D30(s32 arg0)
{
    s32 var_v0;

    if ((data_00646070 == 0) || (arg0 < 0x8FF))
    {
        var_v0 = 1;
    }
    else
    {
        var_v0 = *(s32 *)((arg0 * 0x18) + data_00646028) & 2;
    }
    return var_v0;
}

void func_00164848(void *arg0);

/* Synthesized from m2c (0x00164930) */
typedef struct UnkObj164930_temp_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj164930_temp_t2;

void func_00164930(s32 arg0, s32 arg1)
{
    void *temp_t2;

    temp_t2 = arg0 - 0x40;
    if (arg1 != 0)
    {
        ((UnkObj164930_temp_t2 *)temp_t2)->mField08 = 0;
        ((UnkObj164930_temp_t2 *)temp_t2)->mField04 = 1;
        return;
    }
    func_00164848(temp_t2);
}

extern s32 tickframenum;
void func_001652B8();

/* Synthesized from m2c (0x001653E8) */
typedef struct UnkObj1653E8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1653E8_elem;

s32 func_001653E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 temp_s0;
    s32 var_v0;

    temp_s0 = arg2 * 8;
    if ((((UnkObj1653E8_elem *)(u8 *)((temp_s0 + data_00646044)))->mField04 < tickframenum) || (var_v0 = 0, (arg3 != 0)))
    {
        func_001652B8();
        var_v0 = 1;
        *(s32 *)(temp_s0 + data_00646044) = 0;
    }
    return var_v0;
}

extern char data_006451B8;

/* Synthesized from m2c (0x00164528) */
typedef struct UnkObj164528_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj164528_elem;

s32 func_00164528(u32 arg0)
{
    s32 var_v0;

    if (arg0 < 8U)
    {
        var_v0 = ((UnkObj164528_elem *)(u8 *)(((arg0 * 4) + &data_006451B8)))->mField04;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x00165000) */
void func_00165000(s32 arg0, s32 arg1, s32 arg2)
{
    func_005D9A18(arg0, "assets/ts/models/level%d/level%d/ps2/output/block%03d.raw", arg1, arg1, arg2);
}

s32 func_002C99F0(s32);

/* Synthesized from m2c (0x001646D8) */
s32 func_001646D8(void)
{
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;

    var_s0 = 0;
    var_s1 = 0;
    do
    {
        temp_v0 = func_002C99F0(var_s0);
        var_s0 += 1;
        if (temp_v0 != 0)
        {
            var_s1 = (var_s1 + 1);
        }
        else
        {
            var_s1 = var_s1;
        }
    } while (var_s0 < 8);
    return var_s1;
}

extern char data_007CC2D0;

/* Synthesized from m2c (0x00166A60) */
s32 func_00166A60(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + (u8 *)&data_007CC2D0);
}

extern s32 data_00646030;
extern s32 data_007CC2C8;
void func_00166328();
s32 memAlloc(s32, s32);
s32 memAllocAlign64(s32, s32, s32);
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x00166440) */
void func_00166440(void)
{
    s32 temp_v0;

    if (data_00646070 != 0)
    {
        data_007CC2C8 = memAllocAlign64(0x40, 0x500000, 1);
        temp_v0 = memAlloc(0xEAB0, 1);
        data_00646028 = temp_v0;
        func_005D7F08(temp_v0, 0, 0xEAA8);
        func_00166328();
        return;
    }
    data_007CC2C8 = 0;
    data_00646028 = 0;
    data_00646030 = 0;
}

extern char data_006BAC88;
void matrixVecMul(s32, s32);
void matrixVecRot(s32, s32);

/* Synthesized from m2c (0x00166BE8) */
typedef struct UnkObj166BE8
{
    char pad00[0x24];
    f32 mField24; /* 0x24 */
} UnkObj166BE8;
typedef struct UnkObj166BE8_arg1
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj166BE8_arg1;

void func_00166BE8(UnkObj166BE8 *arg0, UnkObj166BE8_arg1 *arg1, s32 arg2)
{
    f32 temp_f0;

    matrixVecMul(arg2, ((u8 *)arg0) + 8);
    matrixVecRot(arg2, ((u8 *)arg0) + 0x14);
    temp_f0 = arg0->mField24 + *(f32 *)((arg1->mField10 * 4) + (u8 *)&data_006BAC88);
    arg0->mField24 = temp_f0;
    if (3.6e+02f <= temp_f0)
    {
        arg0->mField24 = (f32) (temp_f0 - 3.6e+02f);
    }
}

/* Synthesized from m2c (0x00166C88) */
typedef struct UnkObj166C88
{
    char pad00[0x24];
    f32 mField24; /* 0x24 */
} UnkObj166C88;
typedef struct UnkObj166C88_arg1
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj166C88_arg1;

void func_00166C88(UnkObj166C88 *arg0, UnkObj166C88_arg1 *arg1, s32 arg2)
{
    f32 temp_f0;

    matrixVecMul(arg2, ((u8 *)arg0) + 8);
    matrixVecMul(arg2, ((u8 *)arg0) + 0x14);
    temp_f0 = arg0->mField24 + *(f32 *)((arg1->mField10 * 4) + (u8 *)&data_006BAC88);
    arg0->mField24 = temp_f0;
    if (3.6e+02f <= temp_f0)
    {
        arg0->mField24 = (f32) (temp_f0 - 3.6e+02f);
    }
}

/* Synthesized from m2c (0x00167108) */
typedef struct UnkObj167108
{
    char pad00[0x14];
    s16 mField14; /* 0x14 */
} UnkObj167108;

// name: TS2 OPM53 SCUS-97176 symtab bgPortalTransform (bg/bg.c)
void bgPortalTransform(UnkObj167108 *arg0, s32 arg1)
{
    s32 var_s1;
    void *var_s0;

    var_s1 = 0;
    if (arg0->mField14 > 0)
    {
        var_s0 = ((u8 *)arg0) + 0x18;
        do
        {
            matrixVecMul(arg1, var_s0);
            var_s1 += 1;
            var_s0 += 0xC;
        } while (var_s1 < arg0->mField14);
    }
    matrixVecRot(arg1, ((u8 *)arg0) + 8);
    return;
}

extern char data_00645250;

/* Synthesized from m2c (0x00164568) */
s32 *func_00164568(s32 arg0)
{
    s32 *var_v0;

    if (arg0 == -1)
    {
        var_v0 = "";
    }
    else
    {
        var_v0 = (arg0 << 6) + &data_00645250;
    }
    return var_v0;
}

extern char data_00645450;

/* Synthesized from m2c (0x00164600) */
s32 *func_00164600(s32 arg0)
{
    s32 *var_v0;

    if (arg0 == -1)
    {
        var_v0 = "";
    }
    else
    {
        var_v0 = (arg0 << 5) + &data_00645450;
    }
    return var_v0;
}

extern char data_00645550;

/* Synthesized from m2c (0x00164640) */
s32 *func_00164640(s32 arg0)
{
    s32 *var_v0;

    if (arg0 == -1)
    {
        var_v0 = "";
    }
    else
    {
        var_v0 = (arg0 << 6) + &data_00645550;
    }
    return var_v0;
}

s32 func_00109220(void *, void *, s32);

/* Synthesized from m2c (0x00165468) */
s32 func_00165468(s32 arg0)
{
    s32 sp0;
    return (~func_00109220(&sp0, func_001653E8, arg0) == 0) ? 0 : sp0;
}

/* Synthesized from m2c (0x00167260) */
typedef struct UnkObj167260_temp_t3
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0x4];
    f32 mField1C; /* 0x1C */
} UnkObj167260_temp_t3;

void func_00167260(void **arg0, s32 arg1)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    s32 var_a1;
    void **var_a0;
    void *temp_t3;

    var_a0 = arg0;
    var_a1 = arg1;
    if (var_a1 > 0)
    {
        do
        {
            temp_t3 = *var_a0;
            temp_f1 = ((UnkObj167260_temp_t3 *)temp_t3)->mField08;
            temp_f0 = ((UnkObj167260_temp_t3 *)temp_t3)->mField14;
            var_a0 = (void **)((u8 *)var_a0 + 4);
            if (temp_f1 != temp_f0)
            {
                ((UnkObj167260_temp_t3 *)temp_t3)->mField08 = temp_f0;
                ((UnkObj167260_temp_t3 *)temp_t3)->mField14 = temp_f1;
            }
            temp_f0_2 = ((UnkObj167260_temp_t3 *)temp_t3)->mField10;
            temp_f1_2 = ((UnkObj167260_temp_t3 *)temp_t3)->mField1C;
            if (temp_f0_2 != temp_f1_2)
            {
                ((UnkObj167260_temp_t3 *)temp_t3)->mField10 = temp_f1_2;
                ((UnkObj167260_temp_t3 *)temp_t3)->mField1C = temp_f0_2;
            }
            var_a1 = var_a1 - 1;
        } while (var_a1 != 0);
    }
}

extern s32 updateframesi;
extern s32 lvlevelnum;
void func_00112A78();
void func_00112AC0();
void func_00136D28();
void func_00165798(s32 arg0, s32 arg1);
void func_001659B0();

/* Synthesized from m2c (0x00165C10) */
typedef struct UnkObj165C10_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj165C10_elem;
typedef struct UnkObj165C10_sp0
{
    char pad00[0x40];
} UnkObj165C10_sp0;

void func_00165C10(s32 arg0, s32 arg1)
{
    UnkObj165C10_sp0 sp0;
    s32 var_t3;

    if (arg1 != 0)
    {
        func_00112A78();
        var_t3 = data_0064602C;
        if (var_t3 != 0)
        {
            do
            {
                func_001659B0();
                func_00136D28();
            } while (data_0064602C != 0);
            goto block_4;
        }
    }
    else
    {
block_4:
        var_t3 = data_0064602C;
    }
    if (!data_0064602C)
    {
        func_005D9A18(&sp0, "assets/ts/models/level%d/level%d/ps2/output/block%03d.raw", lvlevelnum, lvlevelnum, arg0);
        char *tmp1 = (tickframenum + (updateframesi * 2));
        ((UnkObj165C10_elem *)(u8 *)(((arg0 * 8) + data_00646044)))->mField04 = (s32) tmp1;
        func_00165798(&sp0, arg0);
        if (arg1 != 0)
        {
            while (data_0064602C)
            {
                func_001659B0();
                func_00136D28();
            }
            func_00112AC0();
        }
    }
}

/* Synthesized from m2c (0x00164848) */
typedef struct UnkObj164848_temp_a7
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj164848_temp_a7;
typedef struct UnkObj164848_temp_t2_2
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj164848_temp_t2_2;
typedef struct UnkObj164848_var_a0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj164848_var_a0;
typedef struct UnkObj164848_var_a4
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj164848_var_a4;
typedef struct UnkObj164848_var_a6
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj164848_var_a6;
typedef struct UnkObj164848_var_t3
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj164848_var_t3;

void func_00164848(void *arg0)
{
    s32 temp_a5;
    s32 temp_t2;
    s32 temp_t2_3;
    s32 temp_t3_2;
    u32 temp_t0;
    void *temp_a7;
    void *temp_t2_2;
    void *temp_t3;
    void *var_a0;
    void *var_a4;
    void *var_a6;

    var_a0 = arg0;
    var_a6 = ((void *)0);
    var_a4 = ((void *)0);
    temp_t2 = ((UnkObj164848_var_a0 *)var_a0)->mField10;
    temp_a5 = ((UnkObj164848_var_a0 *)var_a0)->mField0C;
    temp_t0 = data_007CC2C8 + 0x500000;
    temp_a7 = var_a0 + temp_a5;
    temp_t2_2 = (temp_t2 <= 0) ? ((void *)0) : (var_a0 - temp_t2);
    if ((u32) temp_a7 < temp_t0)
    {
        var_a6 = temp_a7;
        temp_t3 = temp_a7 + ((UnkObj164848_temp_a7 *)temp_a7)->mField0C;
        void *tmp1 = ((void *)0);
        var_a4 = ((u32) temp_t3 >= temp_t0) ? tmp1 : temp_t3;
    }
    ((UnkObj164848_var_a0 *)var_a0)->mField04 = 0;
    ((UnkObj164848_var_a0 *)var_a0)->mField00 = 1;
    ((UnkObj164848_var_a0 *)var_a0)->mField08 = 0;
    if ((temp_t2_2 != ((void *)0)) && (((UnkObj164848_temp_t2_2 *)temp_t2_2)->mField00 != 0))
    {
        var_a0 = temp_t2_2;
        temp_t3_2 = ((UnkObj164848_temp_t2_2 *)temp_t2_2)->mField0C + temp_a5;
        ((UnkObj164848_temp_t2_2 *)temp_t2_2)->mField0C = temp_t3_2;
        if (var_a6 != ((void *)0))
        {
            ((UnkObj164848_var_a6 *)var_a6)->mField10 = temp_t3_2;
            goto block_6;
        }
        goto block_10;
    }
block_6:
    if (var_a6 != ((void *)0))
    {
        if (((UnkObj164848_var_a6 *)var_a6)->mField00 != 0)
        {
            temp_t2_3 = ((UnkObj164848_var_a0 *)var_a0)->mField0C + ((UnkObj164848_var_a6 *)var_a6)->mField0C;
            ((UnkObj164848_var_a0 *)var_a0)->mField0C = temp_t2_3;
            if (var_a4 != ((void *)0))
            {
                ((UnkObj164848_var_a4 *)var_a4)->mField10 = temp_t2_3;
            }
block_10:
        }
    }
    if (var_a6 == ((UnkObj164848_var_t3 *)&data_007CC2C8)->mField04)
    {
        ((UnkObj164848_var_t3 *)&data_007CC2C8)->mField04 = var_a0;
    }
}

extern s32 data_0064604C;
extern s32 data_00646054;
extern s32 bgNumRooms;
void func_00165150(s32 arg0);

/* Synthesized from m2c (0x00165200) */
typedef struct UnkObj165200_var_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj165200_var_t3;

void func_00165200(void)
{
    s32 var_s0;

    if (data_00646050 != 0)
    {
        data_00646054 = 0;
        for (var_s0 = 0; var_s0 < data_0064604C; var_s0++)
        {
            ((UnkObj165200_var_t3 *)data_00646044)[var_s0].mField04 = tickframenum - 1;
            ((UnkObj165200_var_t3 *)data_00646044)[var_s0].mField00 = 0;
        }
        var_s0 = 1;
        if (bgNumRooms > 0)
        {
            do
            {
                func_00165150(var_s0);
                var_s0 += 1;
            } while (bgNumRooms >= var_s0);
        }
    }
    return;
}

u32 fileSize();

/* Synthesized from m2c (0x00165038) */
typedef struct UnkObj165038_sp0
{
    char pad00[0x40];
} UnkObj165038_sp0;

s32 func_00165038(void)
{
    UnkObj165038_sp0 sp0;
    s32 i;
    u32 n;
    u32 most = 0x96000;
    s32 level = lvlevelnum;
    for (i = 0; i < data_0064604C; i++)
    {
        func_00165000(&sp0, level, i);
        n = fileSize(&sp0);
        if (most < n)
        {
            most = n;
        }
    }
    most = (most < 0x113000U) ? most : 0x113000U;
    return (most + 0x7FF) & ~0x7FF;
}

/* Synthesized from m2c (0x00167190) */
typedef struct UnkObj167190
{
    char pad00[0x14];
    s16 mField14; /* 0x14 */
    char pad16[0xE];
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    char pad30[0xC];
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
} UnkObj167190;

typedef struct UnkObj167190_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj167190_vec;

void func_00167190(UnkObj167190 *arg0, s32 arg1)
{
    UnkObj167190_vec vec0;
    s32 var_s1;
    void *var_s0;

    var_s1 = 0;
    if (arg0->mField14 > 0)
    {
        var_s0 = ((u8 *)arg0) + 0x18;
        do
        {
            matrixVecMul(arg1, var_s0);
            var_s1 += 1;
            var_s0 += 0xC;
        } while (var_s1 < arg0->mField14);
    }
    vec0.x = arg0->mField24;
    vec0.y = arg0->mField28;
    vec0.z = arg0->mField2C;
    arg0->mField24 = (f32) arg0->mField3C;
    arg0->mField28 = (f32) arg0->mField40;
    arg0->mField2C = (f32) arg0->mField44;
    arg0->mField3C = vec0.x;
    arg0->mField40 = vec0.y;
    arg0->mField44 = vec0.z;
    matrixVecRot(arg1, ((u8 *)arg0) + 8);
    return;
}

/* Synthesized from m2c (0x001645A8) */
s32 *func_001645A8(void)
{
    if (func_00164500() == -1)
    {
        return "";
    }
    return (func_00164500() << 6) + &data_00645250;
}

/* Synthesized from m2c (0x00164680) */
s32 *func_00164680(void)
{
    if (func_00164500() == -1)
    {
        return "";
    }
    return (func_00164500() << 6) + &data_00645550;
}

typedef struct UnkObj166D28_box {
    f32 mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    f32 mField10;
    f32 mField14;
} UnkObj166D28_box;

typedef struct UnkObj166D28_tr {
    s32 mField00;
    f32 mField04;
    f32 mField08;
    f32 mField0C;
    s32 mField10;
} UnkObj166D28_tr;

void func_00166D28(UnkObj166D28_box *arg0, UnkObj166D28_tr *arg1)
{
    UnkObj166D28_box orig;
    orig.mField00 = arg0->mField00;
    orig.mField08 = arg0->mField08;
    orig.mField0C = arg0->mField0C;
    orig.mField14 = arg0->mField14;
    switch (arg1->mField10)
    {
    case 0:
        arg0->mField00 = orig.mField00 + arg1->mField04;
        arg0->mField04 += arg1->mField08;
        arg0->mField08 = orig.mField08 + arg1->mField0C;
        arg0->mField0C = orig.mField0C + arg1->mField04;
        arg0->mField10 += arg1->mField08;
        arg0->mField14 = orig.mField14 + arg1->mField0C;
        break;
    case 3:
        arg0->mField00 = orig.mField08 + arg1->mField04;
        arg0->mField04 += arg1->mField08;
        arg0->mField08 = arg1->mField0C - orig.mField0C;
        arg0->mField0C = orig.mField14 + arg1->mField04;
        arg0->mField10 += arg1->mField08;
        arg0->mField14 = arg1->mField0C - orig.mField00;
        break;
    case 2:
        arg0->mField00 = arg1->mField04 - orig.mField0C;
        arg0->mField04 += arg1->mField08;
        arg0->mField08 = arg1->mField0C - orig.mField14;
        arg0->mField0C = arg1->mField04 - orig.mField00;
        arg0->mField10 += arg1->mField08;
        arg0->mField14 = arg1->mField0C - orig.mField08;
        break;
    case 1:
        arg0->mField00 = arg1->mField04 - orig.mField14;
        arg0->mField04 += arg1->mField08;
        arg0->mField08 = orig.mField00 + arg1->mField0C;
        arg0->mField0C = arg1->mField04 - orig.mField08;
        arg0->mField10 += arg1->mField08;
        arg0->mField14 = orig.mField0C + arg1->mField0C;
        break;
    }
}

extern f32 D_00714AF0;
extern f32 D_00714AF4;
void matrixScaleSet(void *, f32, f32, f32);

#ifdef NON_MATCHING
/* 138/140 insns; swap-branch & constant-load scheduling diff */
void func_00166ED8(UnkObj166D28_box *arg0, UnkObj166D28_tr *arg1)
{
    UnkObj166D28_box orig;
    f32 mat[16];
    f32 x0, x1, z0, z1;
    matrixScaleSet(mat, D_00714AF4, D_00714AF0, D_00714AF0);
    matrixVecMul((s32)mat, (s32)&arg0->mField00);
    matrixVecMul((s32)mat, (s32)&arg0->mField0C);
    x0 = arg0->mField00;
    x1 = arg0->mField0C;
    if (x0 > x1)
    {
        f32 tmp = x0;
        arg0->mField0C = x0;
        arg0->mField00 = x1;
        x0 = x1;
        x1 = tmp;
    }
    z0 = arg0->mField08;
    z1 = arg0->mField14;
    orig.mField00 = x0;
    orig.mField08 = z0;
    orig.mField0C = x1;
    orig.mField14 = z1;
    switch (arg1->mField10)
    {
    case 0:
        arg0->mField00 = orig.mField00 + arg1->mField04;
        arg0->mField04 += arg1->mField08;
        arg0->mField08 = orig.mField08 + arg1->mField0C;
        arg0->mField0C = orig.mField0C + arg1->mField04;
        arg0->mField10 += arg1->mField08;
        arg0->mField14 = orig.mField14 + arg1->mField0C;
        break;
    case 3:
        arg0->mField00 = orig.mField08 + arg1->mField04;
        arg0->mField04 += arg1->mField08;
        arg0->mField08 = arg1->mField0C - orig.mField0C;
        arg0->mField0C = orig.mField14 + arg1->mField04;
        arg0->mField10 += arg1->mField08;
        arg0->mField14 = arg1->mField0C - orig.mField00;
        break;
    case 2:
        arg0->mField00 = arg1->mField04 - orig.mField0C;
        arg0->mField04 += arg1->mField08;
        arg0->mField08 = arg1->mField0C - orig.mField14;
        arg0->mField0C = arg1->mField04 - orig.mField00;
        arg0->mField10 += arg1->mField08;
        arg0->mField14 = arg1->mField0C - orig.mField08;
        break;
    case 1:
        arg0->mField00 = arg1->mField04 - orig.mField14;
        arg0->mField04 += arg1->mField08;
        arg0->mField08 = orig.mField00 + arg1->mField0C;
        arg0->mField0C = arg1->mField04 - orig.mField08;
        arg0->mField10 += arg1->mField08;
        arg0->mField14 = orig.mField0C + arg1->mField0C;
        break;
    }
}
#endif

extern s32 data_00646038;
extern s32 data_0064603C;
void func_00164980(s32, s32, s32);
s32 func_00109418();

/* Synthesized from m2c (0x00165798) */
typedef struct UnkObj165798_temp_t2
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj165798_temp_t2;

void func_00165798(s32 arg0, s32 arg1)
{
    s32 size = fileSize();
    s32 buffer;

    if (size > 0 && func_00109418() >= size)
    {
        buffer = func_00165468(arg1);
        data_0064603C = buffer;
        if (buffer != 0)
        {
            s32 time = tickframenum + updateframesi * 2;
            data_00646038 = size;
            ((UnkObj165798_temp_t2 *)(arg1 * 8 + data_00646044))->mField00 = buffer;
            ((UnkObj165798_temp_t2 *)(arg1 * 8 + data_00646044))->mField04 = time;
            func_00164980(arg0, buffer, size);
        }
    }
}

extern s32 roombb;

/* Synthesized from m2c (0x00165150) */
typedef struct UnkObj165150_temp_a0
{
    void *mField00; /* 0x00 */
    char pad04[0xAE];
    u16 mFieldB2; /* 0xB2 */
} UnkObj165150_temp_a0;
typedef struct UnkObj165150_temp_a7
{
    s32 mField00; /* 0x00 */
    char pad04[0x14];
    s32 mField18; /* 0x18 */
} UnkObj165150_temp_a7;
typedef struct UnkObj165150_var_t0
{
    char pad00[0x9C];
    s32 mField9C; /* 0x9C */
} UnkObj165150_var_t0;
typedef struct UnkObj165150_var_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj165150_var_t3;

typedef struct UnkObj165150_record
{
    f32 a[3][5];  /* 0x00 */
    char pad3C[0x18];
    s32 b[3];     /* 0x54 */
    char pad60[0x3C];
    s32 c;        /* 0x9C */
    char padA0[0x10];
} UnkObj165150_record;

void func_00165150(s32 arg0)
{
    s32 i;
    s32 j;
    s32 *set = *(s32 **)((arg0 * 0xB4) + roombb);
    UnkObj165150_record *e;

    ((u16 *)((arg0 * 0xB4) + roombb))[0x59] |= 0x40;
    e = (UnkObj165150_record *)((s32)set - (set[0] * 0xB0));
    for (i = 0; i < set[0]; i++)
    {
        UnkObj165150_record *q = &e[i];

        q->c = 0;
        for (j = 0; j < 3; j++)
        {
            q->b[j] = 0;
            q->a[j][0] = 0.0f;
            q->a[j][1] = 0.0f;
            q->a[j][2] = 0.0f;
            q->a[j][4] = 0.0f;
            q->a[j][3] = 0.0f;
        }
    }
    set[6] = 0;
}

/* Synthesized from m2c (0x00167440) */
typedef struct UnkObj167440_arg3
{
    char pad00[0x178];
    s32 mField178; /* 0x178 */
} UnkObj167440_arg3;
typedef struct UnkObj167440_temp_s0
{
    char pad00[0xC];
    void *mField0C; /* 0x0C */
} UnkObj167440_temp_s0;
typedef struct UnkObj167440_temp_s0_2
{
    char pad00[0xC];
    void *mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj167440_temp_s0_2;
typedef struct UnkObj167440_temp_s1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj167440_temp_s1;
typedef struct UnkObj167440_temp_v0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj167440_temp_v0;

void func_00167440(s32 *arg0, s32 arg1, s32 (*arg2)(void *, void *, s32), UnkObj167440_arg3 *arg3, s32 arg4)
{
    s32 offset = arg1 * 0xB4;
    void *room = (void *)(offset + *arg0);

    ((UnkObj167440_temp_s0 *)room)->mField0C = memAlloc(0x10, 1);
    if (arg3->mField178 != 0)
    {
        s32 copy;
        UnkObj167440_temp_s1 *from;
        s32 *list;
        void *again = (void *)(offset + *arg0);

        list = ((UnkObj167440_temp_s0_2 *)again)->mField0C;
        from = (UnkObj167440_temp_s1 *)((u8 *)again + 0x10);
        copy = (s32)memAlloc(0x20, 1);
        *list = copy;
        ((UnkObj167440_temp_v0 *)copy)->mField00 = ((UnkObj167440_temp_s0_2 *)again)->mField10;
        ((UnkObj167440_temp_v0 *)copy)->mField04 = from->mField04;
        ((UnkObj167440_temp_v0 *)copy)->mField08 = from->mField08;
        ((UnkObj167440_temp_v0 *)copy)->mField0C = from->mField0C;
        ((UnkObj167440_temp_v0 *)copy)->mField10 = from->mField10;
        ((UnkObj167440_temp_v0 *)copy)->mField14 = from->mField14;
        arg2(*list, arg3, arg4);
        return;
    }
    return;
}

extern s32 data_00646048;
extern s32 data_00628EA0;

/* Synthesized from m2c (0x00165878) */
void func_00165878(void)
{
    typedef struct
    {
        s32 v[6];
    }
    Row;
    s32 any = 0;
    s32 i;
    s32 j;
    u8 *v;
    Row *row;
    if (data_00646050 && !(data_00628EA0 & 0x20000000))
    {
        for (i = 0; i < camNumViews && any == 0; i++)
        {
            v = (u8 *)camAllViews + (i << 12);
            if (((*(s32 *)((u8 *)v + 0x21C)) & 1) && (*(s32 *)((u8 *)v + 0x2A0)))
            {
                any = 1;
                row = &((Row *)data_00646048)[((s32 *)data_00646040)[(*(s32 *)((u8 *)v + 0x2A0))]];
                for (j = 0; j < 6; j++)
                {
                    if (row->v[j] != -1)
                    {
                        func_00165C10(row->v[j], 1);
                    }
                }
            }
        }
    }
}

extern s32 data_00646078;
extern s32 data_0066EBAC;
extern s32 data_0066EBB0;

/* Synthesized from m2c (0x00166A90) */
void func_00166A90(void)
{
    typedef struct
    {
        s16 x4, y6, x8, yA;
    }
    R4;
    typedef struct
    {
        s32 x0;
        s16 l, t, r, b;
    }
    Rect;
    typedef struct
    {
        char pad[0x21C];
        s32 flags;
        char pad220[0x19C];
        Rect room[0x40];
        char pad6BC[0xD2C - 0x6BC];
        u8 seen[0x2D4];
    }
    View;
    s32 i;
    s32 v;
    s32 any;
    View *c;
    Rect *r;
    for (i = 1; i < bgNumRooms + 1; i++)
    {
        any = 0;
        for (v = 0; v < camNumViews; v++)
        {
            c = &((View *)camAllViews)[v];
            r = &c->room[i];
            if (c->flags & 0x20)
            {
                c->seen[i] = r->r >= 0 && r->l < data_0066EBAC && r->l < r->r && r->b >= 0 && r->t < data_0066EBB0 && r->t < r->b;
                if (c->seen[i])
                {
                    any = 1;
                }
            }
        }
        ((u8 *)data_00646078)[i] = any;
    }
}
