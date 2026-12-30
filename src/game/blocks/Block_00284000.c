#include "common/types.h"
#include "game/rsqrt.h"
#include "game/prop.h"
#include "game/player.h"

// Functions of 0x00284000..0x00287FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern char data_0066BA08;
extern s32 data_0066B978;
extern u8 data_00628E9D;

s32 func_002863E8()
{
    return 0;
}

s32 func_00286928()
{
    s32 var_v0;

    var_v0 = 0x20;
    if (data_00628E9D != 0xA)
    {
        var_v0 = lvnumplayers + 0xA;
    }
    return var_v0;
}

s32 func_00287140()
{
    return data_0066B978;
}

void *func_00287168(s32 arg0)
{
    return (arg0 * 8) + &data_0066BA08;
}

extern s32 data_0066B924;
extern char data_0066BF80;

/* Synthesized from m2c (0x00286840) */
typedef struct UnkObj286840
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj286840;

void func_00286840(UnkObj286840 *arg0)
{
    s32 *temp_t1;

    temp_t1 = (data_0066B924 * 4) + &data_0066BF80;
    data_0066B924 += 1;
    *temp_t1 = arg0->mField7C;
}

extern char data_0066C008;
extern s32 data_0066C060;

/* Synthesized from m2c (0x00287328) */
typedef struct UnkObj287328_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj287328_elem;

void func_00287328(s32 arg0)
{
    s32 *temp_t1;
    s32 temp_t2;

    temp_t1 = (data_0066C060 * 0x2C) + &data_0066C008;
    temp_t2 = *temp_t1;
    ((UnkObj287328_elem *)(u8 *)(((((data_0066C060 * 0xB) + temp_t2) * 4) + &data_0066C008)))->mField04 = arg0;
    if (temp_t2 < 0xA)
    {
        *temp_t1 = temp_t2 + 1;
    }
}

/* Synthesized from m2c (0x00287628) */
typedef struct UnkObj287628_temp_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x24];
    s32 mField2C; /* 0x2C */
} UnkObj287628_temp_t2;

void func_00287628(s32 arg0)
{
    s32 var_t1;
    void **var_t0;
    void *temp_t2;

    if (data_0066B924 > 0)
    {
        var_t1 = data_0066B924;
        var_t0 = &data_0066BF80;
        do
        {
            temp_t2 = *var_t0;
            var_t0 = (void **)((u8 *)var_t0 + 4);
            if ((temp_t2 != ((void *)0)) && (((UnkObj287628_temp_t2 *)temp_t2)->mField04 == arg0))
            {
                ((UnkObj287628_temp_t2 *)temp_t2)->mField04 = 0;
                ((UnkObj287628_temp_t2 *)temp_t2)->mField2C = (s32) (((UnkObj287628_temp_t2 *)temp_t2)->mField2C & ~0x80);
            }
            var_t1 -= 1;
        } while (var_t1 != 0);
    }
}

extern s32 data_00653B00;
extern s32 data_0066BA00;
s32 func_00283C00(s32, s32, s32);

/* Synthesized from m2c (0x00287698) */
typedef struct UnkObj287698_temp_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x24];
    s32 mField2C; /* 0x2C */
} UnkObj287698_temp_s0;

void func_00287698(s32 arg0)
{
    s32 temp_a0;
    s32 var_s1;
    s32 var_s2;
    void *temp_s0;

    var_s2 = lvnumplayers;
    if (var_s2 < (data_0066BA00 + var_s2))
    {
        var_s1 = var_s2 * 0xEB0;
        do
        {
            temp_s0 = data_00653B00 + var_s1;
            var_s1 += 0xEB0;
            if (temp_s0 != ((void *)0))
            {
                temp_a0 = ((UnkObj287698_temp_s0 *)temp_s0)->mField00;
                if ((temp_a0 != 0) && (((UnkObj287698_temp_s0 *)temp_s0)->mField04 == arg0))
                {
                    ((UnkObj287698_temp_s0 *)temp_s0)->mField04 = func_00283C00(temp_a0, players->prop, 0);
                    ((UnkObj287698_temp_s0 *)temp_s0)->mField2C = (s32) (((UnkObj287698_temp_s0 *)temp_s0)->mField2C & ~0x80);
                }
            }
            var_s2 += 1;
        } while (var_s2 < (data_0066BA00 + lvnumplayers));
    }
}

/* Synthesized from m2c (0x00285A18) */
typedef struct UnkObj285A18
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj285A18;
typedef struct UnkObj285A18_arg1
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj285A18_arg1;
typedef struct UnkObj285A18_temp_t0
{
    char pad00[0x9B4];
    s32 mField9B4; /* 0x9B4 */
    s32 mField9B8; /* 0x9B8 */
} UnkObj285A18_temp_t0;
typedef struct UnkObj285A18_var_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj285A18_var_t2;

void func_00285A18(UnkObj285A18 *arg0, UnkObj285A18_arg1 *arg1)
{
    s32 var_t1;
    void *temp_t0;
    void *var_t2;

    temp_t0 = arg0->mField7C;
    var_t1 = 0;
    var_t2 = temp_t0 + 0xE80;
    do
    {
        if (((UnkObj285A18_var_t2 *)var_t2)->mField04 == 0)
        {
            ((UnkObj285A18_var_t2 *)var_t2)->mField04 = (s32) arg1->mField2C;
            break;
        }
        var_t1 += 1;
        var_t2 += 4;
    } while (var_t1 < 3);
    ((UnkObj285A18_temp_t0 *)temp_t0)->mField9B8 = 0;
    ((UnkObj285A18_temp_t0 *)temp_t0)->mField9B4 = 0;
}

extern s32 lvinfo;
void func_00287AA8(s32);

/* Synthesized from m2c (0x00287C68) */
typedef struct UnkObj287C68_temp_a0
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s64 mField10; /* 0x10 */
    s64 mField18; /* 0x18 */
    char pad20[0xC];
    s32 mField2C; /* 0x2C */
} UnkObj287C68_temp_a0;
typedef struct UnkObj287C68_elem
{
    char pad00[0x4D];
    u8 mField4D; /* 0x4D */
} UnkObj287C68_elem;

void func_00287C68(void)
{
    s32 var_s0;
    s32 var_s1;
    s64 var_t3;
    void *temp_a0;

    for (var_s1 = 0; var_s1 < (lvnumplayers + data_0066BA00); var_s1++)
    {
        temp_a0 = data_00653B00 + ((var_s1 * 0xEB0));
        if (!(((UnkObj287C68_temp_a0 *)temp_a0)->mField2C & 2))
        {
            if (!(((UnkObj287C68_elem *)(u8 *)(&lvinfo))->mField4D != 0xA))
            {
                var_t3 = ((UnkObj287C68_temp_a0 *)temp_a0)->mField10;
            }
            else
            {
                var_t3 = ((UnkObj287C68_temp_a0 *)temp_a0)->mField18;
            }
            if (var_t3 || (((UnkObj287C68_temp_a0 *)temp_a0)->mField08 < lvnumplayers))
            {
                func_00287AA8(((UnkObj287C68_temp_a0 *)temp_a0)->mField00);
            }
        }
    }
    return;
}

void func_00286888(void *);

/* Synthesized from m2c (0x00287A30) */
typedef struct UnkObj287A30
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj287A30;
typedef struct UnkObj287A30_temp_a7
{
    void *mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0x20];
    s32 mField2C; /* 0x2C */
} UnkObj287A30_temp_a7;
typedef struct UnkObj287A30_temp_t1
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj287A30_temp_t1;

s32 func_00287A30(UnkObj287A30 *arg0)
{
    s32 temp_t3;
    s8 var_v0;
    void *temp_a7;
    void *temp_t1;

    temp_a7 = arg0->mField7C;
    temp_t3 = ((UnkObj287A30_temp_a7 *)temp_a7)->mField2C;
    var_v0 = 0;
    if (!(4 & temp_t3))
    {
        temp_t1 = ((UnkObj287A30_temp_a7 *)temp_a7)->mField00;
        ((UnkObj287A30_temp_a7 *)temp_a7)->mField2C = (s32) (4 | temp_t3);
        ((UnkObj287A30_temp_t1 *)temp_t1)->mField28 = (s32) (((UnkObj287A30_temp_t1 *)temp_t1)->mField28 & ~0x61);
        if (((UnkObj287A30_temp_a7 *)temp_a7)->mField08 >= lvnumplayers)
        {
            func_00286888(temp_t1);
            var_v0 = 1;
        }
    }
    return var_v0;
}

s32 func_003DE068(void *, s32, s32, s32);
void func_003DE1C8();
s32 func_003DE738(void *, s32, s32, s32);

/* Synthesized from m2c (0x00287938) */
typedef struct UnkObj287938
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj287938;

s32 func_00287938(UnkObj287938 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 (*temp_t3)(void *, s32, s32, s32);
    s32 var_s1;
    void *temp_s0;

    var_s1 = 0;
    temp_s0 = arg0->mField7C;
    func_003DE1C8();
    temp_t3 = (*(s32 (**)(void *, s32, s32, s32))((u8 *)temp_s0 + 0x74));
    if (temp_t3 != ((void *)0))
    {
        var_s1 = temp_t3(arg0, arg1, arg2, arg3);
    }
    if ((var_s1 == 0) || (var_s1 == -2))
    {
        var_s1 = func_003DE738(arg0, arg1, arg2, arg3);
    }
    if ((var_s1 == 0) || (var_s1 == -2))
    {
        var_s1 = func_003DE068(arg0, arg1, arg2, arg3);
    }
    if ((var_s1 == -3) || (var_s1 == -2))
    {
        var_s1 = 0;
    }
    return var_s1;
}

/* Synthesized from m2c (0x00285748) */
typedef struct UnkObj285748
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj285748;
typedef struct UnkObj285748_temp_t0
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj285748_temp_t0;

void func_00285748(UnkObj285748 *arg0, u32 arg1)
{
    s32 var_t2;
    s32 var_t3;
    s32 var_t3_2;
    void *temp_t0;

    temp_t0 = arg0->mField7C;
    switch (arg1)
    {
    case 1:
        var_t2 = -0x17;
        var_t3 = ((UnkObj285748_temp_t0 *)temp_t0)->mField24 | 1;
block_3:
        var_t3_2 = var_t3 & var_t2;
block_4:
        ((UnkObj285748_temp_t0 *)temp_t0)->mField24 = var_t3_2;
        break;
    case 2:
        var_t3_2 = ((UnkObj285748_temp_t0 *)temp_t0)->mField24 | 2;
        goto block_4;
    case 4:
        var_t2 = -0x12;
        var_t3 = ((UnkObj285748_temp_t0 *)temp_t0)->mField24 | 4;
        goto block_3;
    case 8:
        var_t3_2 = (((UnkObj285748_temp_t0 *)temp_t0)->mField24 & ~0x40) | 8;
        goto block_4;
    case 16:
        var_t2 = -6;
        var_t3 = ((UnkObj285748_temp_t0 *)temp_t0)->mField24 | 0x10;
        goto block_3;
    }
}

extern s32 data_0066B920;
extern s32 levelpads;
s32 padNumFromExtref(s16);
void propDelete(void *);
void func_001D3A68(void *);
void func_001D4D20(void *);
void func_001D71C8(void *);
void func_001F6A20(void *);
void func_00288FC0(void *, s32);
void func_002A59B0(void *);
void func_003027A0(void *);
void func_00523F08(s32);
void func_005DA918(void *, const char *, s32);

/* Synthesized from m2c (0x00285DE0) */
typedef struct UnkObj285DE0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj285DE0;
typedef struct UnkObj285DE0_temp_a7
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj285DE0_temp_a7;
typedef struct UnkObj285DE0_temp_s0
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s64 mField10; /* 0x10 */
    s64 mField18; /* 0x18 */
    char pad20[0x8];
    s32 mField28; /* 0x28 */
    char pad2C[0x658];
    s32 mField684; /* 0x684 */
    char pad688[0x344];
    void *mField9CC; /* 0x9CC */
    char pad9D0[0x228];
    void *mFieldBF8; /* 0xBF8 */
    void *mFieldBFC; /* 0xBFC */
    char padC00[0x10];
    u32 mFieldC10; /* 0xC10 */
} UnkObj285DE0_temp_s0;
typedef struct UnkObj285DE0_temp_t1
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x1A0];
    s32 mField1CC; /* 0x1CC */
} UnkObj285DE0_temp_t1;
typedef struct UnkObj285DE0_temp_t3
{
    char pad00[0x8];
    s16 mField08; /* 0x08 */
} UnkObj285DE0_temp_t3;
typedef struct UnkObj285DE0_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj285DE0_temp_v0;
typedef struct UnkObj285DE0_elem
{
    char pad00[0x70];
    s32 mField70; /* 0x70 */
} UnkObj285DE0_elem;

void func_00285DE0(UnkObj285DE0 *arg0)
{
    s32 temp_a1;
    void *temp_a7;
    void *temp_s0;
    void *temp_t1;
    void *temp_t3;
    void *temp_v0;
    void *var_t3;

    temp_s0 = arg0->mField7C;
    func_00523F08(temp_s0 + 0xD30);
    func_00287938(arg0, 5, 0, 0);
    func_00287698(arg0);
    func_00287628(arg0);
    func_00286888(arg0);
    temp_t1 = ((UnkObj285DE0_temp_s0 *)temp_s0)->mField00;
    ((UnkObj285DE0_temp_s0 *)temp_s0)->mField18 = 0;
    ((UnkObj285DE0_temp_t1 *)temp_t1)->mField1CC = 0;
    ((UnkObj285DE0_temp_s0 *)temp_s0)->mField10 = 0;
    ((UnkObj285DE0_temp_t1 *)temp_t1)->mField28 = (s32) (((UnkObj285DE0_temp_t1 *)temp_t1)->mField28 & ~0x61);
    func_001D4D20(temp_s0);
    ((UnkObj285DE0_temp_s0 *)temp_s0)->mField684 = -1;
    func_005DA918(temp_s0 + 0x50, "", 0x1E);
    temp_a7 = ((UnkObj285DE0_temp_s0 *)temp_s0)->mFieldBFC;
    if (temp_a7 != ((void *)0))
    {
        ((UnkObj285DE0_temp_s0 *)temp_s0)->mFieldBFC = ((void *)0);
        data_0066B920 -= 1;
        ((UnkObj285DE0_temp_a7 *)temp_a7)->mField04 = (s32) (((UnkObj285DE0_temp_a7 *)temp_a7)->mField04 - 1);
        ((UnkObj285DE0_temp_a7 *)temp_a7)->mField08 = (s32) (((UnkObj285DE0_temp_a7 *)temp_a7)->mField08 + 1);
    }
    if (((UnkObj285DE0_temp_s0 *)temp_s0)->mField28 & 0x400000)
    {
        data_0066B920 -= 1;
    }
    if (data_00628E9D == 0xA)
    {
        func_001F6A20(temp_s0);
        temp_a1 = ((UnkObj285DE0_elem *)(u8 *)(((UnkObj285DE0_temp_s0 *)temp_s0)->mFieldBF8))->mField70;
        if (temp_a1 != 0)
        {
            func_00288FC0(arg0, temp_a1);
        }
    }
    temp_t3 = ((UnkObj285DE0_temp_s0 *)temp_s0)->mField9CC;
    if (temp_t3 != ((void *)0))
    {
        temp_v0 = (padNumFromExtref(((UnkObj285DE0_temp_t3 *)temp_t3)->mField08) << 5) + ((s32)*(void **)&levelpads);
        ((UnkObj285DE0_temp_s0 *)temp_s0)->mField9CC = ((void *)0);
        ((UnkObj285DE0_temp_v0 *)temp_v0)->mField04 = (s32) (((UnkObj285DE0_temp_v0 *)temp_v0)->mField04 & 0xBFFFFFFF);
    }
    var_t3 = propFromHandle64A4D4((u32 *)&((UnkObj285DE0_temp_s0 *)temp_s0)->mFieldC10);
    if (var_t3 != ((void *)0))
    {
        func_002A59B0(temp_s0);
    }
    ((UnkObj285DE0_temp_s0 *)temp_s0)->mFieldBF8 = ((void *)0);
    func_001D3A68(temp_s0);
    ((UnkObj285DE0_temp_s0 *)temp_s0)->mField04 = 0;
    func_003027A0(temp_s0 + 0xE9C);
    func_001D71C8(((UnkObj285DE0_temp_s0 *)temp_s0)->mField00);
    propDelete(((UnkObj285DE0_temp_s0 *)temp_s0)->mField00);
    ((UnkObj285DE0_temp_s0 *)temp_s0)->mField00 = ((void *)0);
    return;
}

/* Synthesized from m2c (0x00287DE0) */
typedef struct UnkObj287DE0
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj287DE0;
typedef struct UnkObj287DE0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj287DE0_arg1;
typedef struct UnkObj287DE0_arg2
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj287DE0_arg2;

s32 func_00287DE0(UnkObj287DE0 *arg0, UnkObj287DE0_arg1 *arg1, UnkObj287DE0_arg2 *arg2, f32 fparg0)
{
    f32 dir[3];

    dir[0] = arg2->mField00 - arg0->mField00;
    dir[1] = 0.0f;
    dir[2] = arg2->mField08 - arg0->mField08;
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
    return dir[0] * arg1->mField00 + dir[1] * arg1->mField04 + dir[2] * arg1->mField08 > fparg0;
}

void func_00191DF8(void *, void *, s32, s32);

/* Synthesized from m2c (0x00287EA0) */
typedef struct UnkObj287EA0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x4];
    f32 mField6C; /* 0x6C */
} UnkObj287EA0;
typedef struct UnkObj287EA0_arg1
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
} UnkObj287EA0_arg1;

s32 func_00287EA0(UnkObj287EA0 *arg0, UnkObj287EA0_arg1 *arg1, f32 fparg0)
{
    f32 mtx[4][4];
    f32 dir[4];

    dir[0] = arg1->mField00 - arg0->mField64;
    dir[1] = 0.0f;
    dir[2] = arg1->mField08 - arg0->mField6C;
    if (fparg0 != 0.0f)
    {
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
    }
    func_00191DF8(mtx, arg0, 0, 0);
    if (dir[0] * mtx[2][0] + dir[1] * mtx[2][1] + dir[2] * mtx[2][2] > fparg0)
    {
        return 1;
    }
    return 0;
}

extern s32 data_0066B910;

extern s32 data_0066B910;

/* Synthesized from m2c (0x00286A38) */
s32 func_00286A38(s32 arg0, s32 arg1)
{
    s32 hi;
    s32 lo;

    if (arg0 > arg1)
    {
        hi = arg0;
        lo = arg1;
    }
    else
    {
        hi = arg1;
        lo = arg0;
    }
    return data_0066B910 + ((((hi * (hi - 1)) >> 1) + lo) * 0xC);
}
