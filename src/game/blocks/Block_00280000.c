#include "common/types.h"
#include "game/rsqrt.h"
#include "game/player.h"

// Functions of 0x00280000..0x00283FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern u8 data_00628E9D;

s32 func_00281738()
{
    return data_00628E9D != 0xA;
}

void func_00282260(s32, s32, s32);
void func_00282230(s32 arg0)
{
    func_00282260(arg0, 0, 0);
}

/* Synthesized from m2c (0x00283208) */
f32 func_00283208(void)
{
    return 0.5f;
}

extern s32 levelpads;
extern void * data_00653B00;
s32 padNumFromExtref(s16);
void *padPtrFromNum(s32);
s32 padExtrefFromNum(s32);
s32 func_00281768(void *, void *, s32);
struct UnkObj2824E0;
void func_002824E0(struct UnkObj2824E0 *arg0);
void func_00282650(void *);
s32 func_00282760(void *, s32, s32);
void func_00285748(void *, s32);
void func_00287198(void *);
void setDisableLinks(s32);

/* Synthesized from m2c (0x00282878) */
typedef struct UnkObj282878
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
} UnkObj282878;
typedef struct UnkObj282878_data_00653B00
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
} UnkObj282878_data_00653B00;
typedef struct UnkObj282878_temp_s0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    char pad3C[0x648];
    s32 mField684; /* 0x684 */
    char pad688[0x4];
    s32 mField68C; /* 0x68C */
    s32 mField690; /* 0x690 */
    char pad694[0x320];
    s32 mField9B4; /* 0x9B4 */
    s32 mField9B8; /* 0x9B8 */
    f32 mField9BC; /* 0x9BC */
    char pad9C0[0x114];
    void *mFieldAD4; /* 0xAD4 */
    f32 mFieldAD8; /* 0xAD8 */
    char padADC[0x40];
    f32 mFieldB1C; /* 0xB1C */
} UnkObj282878_temp_s0;
typedef struct UnkObj282878_temp_t0
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj282878_temp_t0;
typedef struct UnkObj282878_temp_t2
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj282878_temp_t2;
typedef struct UnkObj282878_temp_v0
{
    char pad00[0x8];
    s16 mField08; /* 0x08 */
} UnkObj282878_temp_v0;
typedef struct UnkObj282878_var_s3
{
    char pad00[0x8];
    s16 mField08; /* 0x08 */
    char pad0A[0x2];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj282878_var_s3;
typedef struct UnkObj282878_elem
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
} UnkObj282878_elem;

s32 func_00282878(UnkObj282878 *arg0, s32 arg1)
{
    s32 want = arg1;
    typedef struct { s32 id; char pad04[8]; f32 x; f32 y; f32 z; char pad18[8]; } Pad;
    UnkObj282878_temp_s0 *data = (UnkObj282878_temp_s0 *)arg0->mField7C;
    Pad *node = ((void *)0);

    data->mField28 &= ~0x800;
    if ((u32)(arg1 - 0x1F40) < 0x172U)
    {
        node = (Pad *)padPtrFromNum(arg1);
        if (node == ((void *)0))
        {
            want = ((UnkObj282878_data_00653B00 *)data_00653B00)->mField684;
        }
        else
        {
            want = padNumFromExtref(((UnkObj282878_temp_v0 *)node)->mField08);
        }
    }
    if (data->mFieldAD4 != ((void *)0) && data->mFieldAD4 != node && (data->mField690 != want || (data->mField9B4 == 0 && data->mField9B8 == 0)))
    {
        Pad *pad = &((Pad *)levelpads)[data->mField684];
        f32 range = (data->mField2C & 0x100) ? 0.1f : 0.45f;

        if (data->mField9BC > range * range)
        {
            data->mField30 = pad->x;
            data->mField34 = pad->y;
            data->mField38 = pad->z;
            func_00285748(arg0, 1);
            data->mFieldAD8 = data->mFieldB1C;
        }
        else
        {
            data->mFieldAD4 = ((void *)0);
        }
        return 0;
    }
    if (data->mField690 != want && (node == ((void *)0) || padPtrFromNum(data->mField690) != node))
    {
        if (want < 0)
        {
            data->mField690 = ((UnkObj282878_elem *)*(void **)((u8 *)players->prop + 0x7C))->mField684;
        }
        else
        {
            data->mField690 = want;
        }
        data->mField9B8 = 0;
        data->mField9B4 = 0;
    }
    data->mField68C = func_00281768(arg0, &data->mField684, 1);
    if (data->mField68C == -2)
    {
        setDisableLinks(0);
        data->mField9B8 = 0;
        data->mField9B4 = 0;
        data->mField68C = func_00281768(arg0, &data->mField684, 0);
        setDisableLinks(1);
        if (data->mField68C < -1)
        {
            func_00282650(arg0);
        }
        return 0;
    }
    if (data->mField68C >= 0)
    {
        Pad *pad = &((Pad *)levelpads)[data->mField68C];

        data->mField30 = (&((Pad *)levelpads)[data->mField68C])->x;
        data->mField34 = (&((Pad *)levelpads)[data->mField68C])->y;
        data->mField38 = (&((Pad *)levelpads)[data->mField68C])->z;
        func_002824E0(arg0);
    }
    if (data->mField68C == -1 && (data->mField684 == data->mField690 || (node != ((void *)0) && padExtrefFromNum(data->mField684) == ((UnkObj282878_var_s3 *)node)->mField08)))
    {
        if (node != ((void *)0))
        {
            if (((UnkObj282878_var_s3 *)node)->mField08 == ((Pad *)levelpads)[data->mField684].id)
            {
                f32 dx;
                f32 dy;
                f32 dz;

                data->mField30 = ((UnkObj282878_var_s3 *)node)->mField0C;
                data->mField34 = ((UnkObj282878_var_s3 *)node)->mField10;
                data->mField38 = ((UnkObj282878_var_s3 *)node)->mField14;
                dx = arg0->mField64 - data->mField30;
                dy = arg0->mField68 - data->mField34;
                dz = arg0->mField6C - data->mField38;
                if (dx * dx + dy * dy + dz * dz > 1.21f)
                {
                    func_00285748(arg0, 1);
                    data->mFieldAD8 = data->mFieldB1C;
                    return 0;
                }
                data->mFieldAD4 = node;
            }
            else
            {
                data->mFieldAD4 = ((void *)0);
            }
        }
        else
        {
            data->mFieldAD4 = ((void *)0);
        }
        return 1;
    }
    func_00285748(arg0, 1);
    data->mFieldAD8 = data->mFieldB1C;
    if (func_00282760(arg0, data->mField684, data->mField68C) != 0)
    {
        data->mFieldAD4 = ((void *)0);
        data->mField684 = data->mField68C;
        data->mField9B4--;
    }
    func_00287198(arg0);
    return 0;
}

/* Synthesized from m2c (0x00282BE8) */
typedef struct UnkObj282BE8
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
} UnkObj282BE8;
typedef struct UnkObj282BE8_data_00653B00
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
} UnkObj282BE8_data_00653B00;
typedef struct UnkObj282BE8_temp_s0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    char pad3C[0x648];
    s32 mField684; /* 0x684 */
    char pad688[0x4];
    s32 mField68C; /* 0x68C */
    s32 mField690; /* 0x690 */
    char pad694[0x320];
    s32 mField9B4; /* 0x9B4 */
    s32 mField9B8; /* 0x9B8 */
    f32 mField9BC; /* 0x9BC */
    char pad9C0[0x114];
    void *mFieldAD4; /* 0xAD4 */
    f32 mFieldAD8; /* 0xAD8 */
    char padADC[0x40];
    f32 mFieldB1C; /* 0xB1C */
} UnkObj282BE8_temp_s0;
typedef struct UnkObj282BE8_temp_t0
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj282BE8_temp_t0;
typedef struct UnkObj282BE8_temp_t2
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj282BE8_temp_t2;
typedef struct UnkObj282BE8_temp_v0
{
    char pad00[0x8];
    s16 mField08; /* 0x08 */
} UnkObj282BE8_temp_v0;
typedef struct UnkObj282BE8_var_s3
{
    char pad00[0x8];
    s16 mField08; /* 0x08 */
    char pad0A[0x2];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj282BE8_var_s3;
typedef struct UnkObj282BE8_elem
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
} UnkObj282BE8_elem;

s32 func_00282BE8(UnkObj282BE8 *arg0, s32 arg1)
{
    s32 want = arg1;
    UnkObj282BE8_temp_s0 *data = (UnkObj282BE8_temp_s0 *)arg0->mField7C;
    data->mField28 = data->mField28 & (~0x800);
    typedef struct { s32 id; char pad04[8]; f32 x; f32 y; f32 z; char pad18[8]; } Pad;
    Pad *node = ((void *)0);

    if ((u32)(arg1 - 0x1F40) < 0x172U)
    {
        node = (Pad *)padPtrFromNum(arg1);
        if (node == ((void *)0))
        {
            want = ((UnkObj282BE8_data_00653B00 *)data_00653B00)->mField684;
        }
        else
        {
            want = padNumFromExtref(((UnkObj282BE8_temp_v0 *)node)->mField08);
        }
    }
    if (data->mFieldAD4 != ((void *)0) && data->mFieldAD4 != node && (data->mField690 != want || (data->mField9B4 == 0 && data->mField9B8 == 0)))
    {
        Pad *pad = &((Pad *)levelpads)[data->mField684];
        f32 range = (data->mField2C & 0x100) ? 0.1f : 0.45f;

        if (data->mField9BC > range * range)
        {
            data->mField30 = pad->x;
            data->mField34 = pad->y;
            data->mField38 = pad->z;
            func_00285748(arg0, 1);
            data->mFieldAD8 = data->mFieldB1C;
        }
        else
        {
            data->mFieldAD4 = ((void *)0);
        }
        return 0;
    }
    if (data->mField690 != want && (node == ((void *)0) || padPtrFromNum(data->mField690) != node))
    {
        if (want < 0)
        {
            data->mField690 = ((UnkObj282BE8_elem *)*(void **)((u8 *)players->prop + 0x7C))->mField684;
        }
        else
        {
            data->mField690 = want;
        }
        data->mField9B8 = 0;
        data->mField9B4 = 0;
    }
    data->mField68C = func_00281768(arg0, &data->mField684, 1);
    if (data->mField68C == -2)
    {
        setDisableLinks(0);
        data->mField9B8 = 0;
        data->mField9B4 = 0;
        data->mField68C = func_00281768(arg0, &data->mField684, 0);
        setDisableLinks(1);
        if (data->mField68C < -1)
        {
            func_00282650(arg0);
        }
        return 0;
    }
    if (data->mField68C >= 0)
    {
        Pad *pad = &((Pad *)levelpads)[data->mField68C];

        data->mField30 = (&((Pad *)levelpads)[data->mField68C])->x;
        data->mField34 = (&((Pad *)levelpads)[data->mField68C])->y;
        data->mField38 = (&((Pad *)levelpads)[data->mField68C])->z;
        func_002824E0(arg0);
    }
    if (data->mField68C == -1 && (data->mField684 == data->mField690 || (node != ((void *)0) && padExtrefFromNum(data->mField684) == ((UnkObj282BE8_var_s3 *)node)->mField08)))
    {
        if (node != ((void *)0))
        {
            if (((UnkObj282BE8_var_s3 *)node)->mField08 == ((Pad *)levelpads)[data->mField684].id)
            {
                f32 dx;
                f32 dy;
                f32 dz;

                data->mField30 = ((UnkObj282BE8_var_s3 *)node)->mField0C;
                data->mField34 = ((UnkObj282BE8_var_s3 *)node)->mField10;
                data->mField38 = ((UnkObj282BE8_var_s3 *)node)->mField14;
                dx = arg0->mField64 - data->mField30;
                dy = arg0->mField68 - data->mField34;
                dz = arg0->mField6C - data->mField38;
                if (dx * dx + dy * dy + dz * dz > 1.21f)
                {
                    func_00285748(arg0, 1);
                    data->mFieldAD8 = data->mFieldB1C;
                    return 0;
                }
                data->mFieldAD4 = node;
            }
            else
            {
                data->mFieldAD4 = ((void *)0);
            }
        }
        else
        {
            data->mFieldAD4 = ((void *)0);
        }
        return 1;
    }
    func_00285748(arg0, 1);
    data->mFieldAD8 = data->mFieldB1C;
    if (func_00282760(arg0, data->mField684, data->mField68C) != 0)
    {
        data->mFieldAD4 = ((void *)0);
        data->mField684 = data->mField68C;
        data->mField9B4--;
    }
    func_00287198(arg0);
    return 0;
}

extern s32 data_00628E50;
extern f32 data_00628F88;
extern s32 updateframesi;
extern f32 data_00669388;
void *func_001BF528();
f32 func_005CB530(f32, f32);

/* Synthesized from m2c (0x00280C00) */
typedef struct UnkObj280C00
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x4];
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
    char pad74[0x8];
    void *mField7C; /* 0x7C */
    char pad80[0x44];
    f32 mFieldC4; /* 0xC4 */
} UnkObj280C00;
typedef struct UnkObj280C00_temp_s1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0xAE0];
    f32 mFieldAE8; /* 0xAE8 */
    char padAEC[0x48];
    f32 mFieldB34; /* 0xB34 */
} UnkObj280C00_temp_s1;
typedef struct UnkObj280C00_temp_t3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x4];
    f32 mField6C; /* 0x6C */
} UnkObj280C00_temp_t3;
typedef struct UnkObj280C00_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
    char pad58[0x1C0];
    s32 mField218; /* 0x218 */
} UnkObj280C00_elem;

void func_00280C00(UnkObj280C00 *arg0, s32 arg1)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 var_f0;
    f32 var_f1_2;
    f32 var_f1;
    f32 var_f20;
    f32 var_f1_3;
    void *temp_s1;
    void *temp_t3;

    temp_s1 = arg0->mField7C;
    if (updateframesi != 0)
    {
        temp_t3 = ((UnkObj280C00_temp_s1 *)temp_s1)->mField04;
        if (temp_t3 != ((void *)0))
        {
            var_f1 = (func_005CB530(((UnkObj280C00_temp_t3 *)temp_t3)->mField64 - arg0->mField64, ((UnkObj280C00_temp_t3 *)temp_t3)->mField6C - arg0->mField6C) * 1.8e+02f) / 3.1415927f;
            if (var_f1 < 0.0f)
            {
                var_f1 += 3.6e+02f;
            }
            var_f1_2 = var_f1 - arg0->mField70;
            while (var_f1_2 <= -1.8e+02f)
            {
                var_f1_2 += 3.6e+02f;
            }
            while (1.8e+02f < var_f1_2)
            {
                var_f1_2 -= 3.6e+02f;
            }
            ((UnkObj280C00_temp_s1 *)temp_s1)->mFieldAE8 = var_f1_2;
            if (arg1 != 1)
            {
                var_f20 = ((UnkObj280C00_temp_s1 *)temp_s1)->mFieldB34 * data_00669388;
                if ((((UnkObj280C00_elem *)(u8 *)(&data_00628E50))->mField50 & 0x800) && !(((UnkObj280C00_elem *)(u8 *)(&data_00628E50))->mField54 & 0x02000000) && (func_001BF528() != ((void *)0)) && (((UnkObj280C00_elem *)(u8 *)(func_001BF528()))->mField218 != 0x1B))
                {
                    var_f20 *= data_00628F88;
                }
                var_f1_2 = ((UnkObj280C00_temp_s1 *)temp_s1)->mFieldAE8;
                if (var_f20 <= fabsf(var_f1_2))
                {
                    temp_f0 = arg0->mFieldC4;
                    if (var_f1_2 > 0.0f)
                    {
                        var_f0 = arg0->mFieldC4 + var_f20;
                    }
                    else
                    {
                        var_f0 = arg0->mFieldC4 - var_f20;
                    }
                }
                else
                {
                    goto block_25;
                }
                arg0->mFieldC4 = var_f0;
            }
            else
            {
block_25:
                var_f0 = arg0->mFieldC4 + var_f1_2;
                arg0->mFieldC4 = var_f0;
            }
            var_f1_3 = arg0->mFieldC4;
            if (3.6e+02f < var_f1_3)
            {
                temp_f0_2 = var_f1_3 - 3.6e+02f;
                var_f1_3 = arg0->mFieldC4 = temp_f0_2;
            }
            if (var_f1_3 < 0.0f)
            {
                arg0->mFieldC4 = (f32) (var_f1_3 + 3.6e+02f);
            }
        }
    }
    return;
}

/* Synthesized from m2c (0x002824E0) */
typedef struct UnkObj2824E0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj2824E0;
typedef struct UnkObj2824E0_temp_s0
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    char pad3C[0x648];
    s32 mField684; /* 0x684 */
    char pad688[0x4];
    s32 mField68C; /* 0x68C */
} UnkObj2824E0_temp_s0;
typedef struct UnkObj2824E0_temp_t1
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj2824E0_temp_t1;
typedef struct UnkObj2824E0_temp_t2
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj2824E0_temp_t2;
typedef struct UnkObj2824E0_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2824E0_elem;
typedef struct UnkObj2824E0_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj2824E0_vec;

void func_002824E0(UnkObj2824E0 *arg0)
{
    UnkObj2824E0_temp_s0 *data = (UnkObj2824E0_temp_s0 *)arg0->mField7C;

    if (func_00281738(arg0))
    {
        f32 dir[4];
        f32 up[3] = { 0.0f, 1.0f, 0.0f };
        f32 side[4];

        dir[0] = ((UnkObj2824E0_temp_t2 *)((data->mField68C << 5) + levelpads))->mField0C - ((UnkObj2824E0_temp_t2 *)((data->mField684 << 5) + levelpads))->mField0C;
        dir[1] = ((UnkObj2824E0_temp_t2 *)((data->mField68C << 5) + levelpads))->mField10 - ((UnkObj2824E0_temp_t2 *)((data->mField684 << 5) + levelpads))->mField10;
        dir[2] = ((UnkObj2824E0_temp_t2 *)((data->mField68C << 5) + levelpads))->mField14 - ((UnkObj2824E0_temp_t2 *)((data->mField684 << 5) + levelpads))->mField14;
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
        side[0] = dir[1] * up[2] - dir[2] * up[1];
        side[1] = dir[2] * up[0] - dir[0] * up[2];
        side[2] = dir[0] * up[1] - dir[1] * up[0];
        side[0] *= 0.5f;
        side[1] *= 0.5f;
        side[2] *= 0.5f;
        data->mField30 += side[0];
        data->mField34 += side[1];
        data->mField38 += side[2];
    }
    return;
}
