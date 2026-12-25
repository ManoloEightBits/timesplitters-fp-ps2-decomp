#include "common/types.h"
#include "game/rsqrt.h"

void matrixRotY(f32);

/* Synthesized from m2c (0x003E75A0) */
typedef struct UnkObj3E75A0_arg1
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
    char pad74[0x8];
    void *mField7C; /* 0x7C */
} UnkObj3E75A0_arg1;
typedef struct UnkObj3E75A0_elem
{
    char pad00[0x9EC];
    f32 mField9EC; /* 0x9EC */
} UnkObj3E75A0_elem;

void func_003E75A0(s32 arg0, UnkObj3E75A0_arg1 *arg1)
{
    matrixRotY(((((UnkObj3E75A0_elem *)(u8 *)(arg1->mField7C))->mField9EC - arg1->mField70) * 3.1415927f) / 1.8e+02f);
}

extern char data_006B0980;
void func_0012D3F0();

/* Synthesized from m2c (0x003E6860) */
void func_003E6860(s32 arg0, s32 arg1, s32 arg2)
{
    s32 *temp_a2;

    temp_a2 = (((arg2 * 8) + arg1) * 4) + &data_006B0980;
    func_0012D3F0(arg0, *temp_a2, temp_a2);
}

s32 func_00277E40();

/* Synthesized from m2c (0x003E74C0) */
typedef struct UnkObj3E74C0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3E74C0;
typedef struct UnkObj3E74C0_arg2
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj3E74C0_arg2;
typedef struct UnkObj3E74C0_temp_s0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x9B8];
    s32 mField9DC; /* 0x9DC */
    char pad9E0[0xC];
    f32 mField9EC; /* 0x9EC */
    char pad9F0[0x148];
    f32 mFieldB38; /* 0xB38 */
} UnkObj3E74C0_temp_s0;

s32 func_003E74C0(UnkObj3E74C0 *arg0, s32 arg1, UnkObj3E74C0_arg2 *arg2)
{
    f32 temp_f20;
    f32 var_f1;
    s32 temp_v0;
    s32 var_v0;
    void *temp_s0;

    var_v0 = 0;
    if (arg1 == 1)
    {
        temp_s0 = arg0->mField7C;
        if (arg2->mField18 == 0x1A)
        {
            if (((UnkObj3E74C0_temp_s0 *)temp_s0)->mField20 != 5)
            {
                temp_f20 = ((UnkObj3E74C0_temp_s0 *)temp_s0)->mFieldB38 + 1.0f;
                temp_v0 = func_00277E40();
                var_f1 = (f32) (u32) temp_v0;
                ((UnkObj3E74C0_temp_s0 *)temp_s0)->mField9EC = (f32) (temp_f20 + (var_f1 * 2.3283064e-10f));
                if (((UnkObj3E74C0_temp_s0 *)temp_s0)->mField20 != 5)
                {
                    ((UnkObj3E74C0_temp_s0 *)temp_s0)->mField9DC = 5;
                }
                var_v0 = -1;
            }
        }
        var_v0 = ((((UnkObj3E74C0_temp_s0 *)temp_s0)->mField20 ^ 5) == 0) ? -1 : var_v0;
    }
    return var_v0;
}

extern char data_006B09E0;
s32 bgPortalCrossed(void *, f32 *, s32, s32, s32, s32, s32);
void func_001DFF18(s32, s32, s32, f32 *, f32 *, s32, f32);
void func_001E62D0(s32, f32 *, f32 *, void *, s32, s32, s32, s32, f32, f32, s32, s32);
void matrixVecMul(void *, f32 *);
void func_00111B00(void *);
void func_00111A00(void *);

/* Synthesized from m2c (0x003E7B40) */
typedef struct UnkObj3E7B40
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    char pad14[0x20];
    s32 mField34; /* 0x34 */
    char pad38[0x2C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    s32 mField7C; /* 0x7C */
} UnkObj3E7B40;
typedef struct UnkObj3E7B40_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3E7B40_arg3;
typedef struct UnkObj3E7B40_temp_a5
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj3E7B40_temp_a5;
typedef struct UnkObj3E7B40_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3E7B40_temp_t3;
typedef struct UnkObj3E7B40_elem
{
    char pad00[0x6C];
    s32 mField6C; /* 0x6C */
} UnkObj3E7B40_elem;
typedef struct UnkObj3E7B40_sp20
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    char pad1C[0x4];
} UnkObj3E7B40_sp20;
typedef struct UnkObj3E7B40_sp40
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3E7B40_sp40;
typedef struct UnkObj3E7B40_sp50
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj3E7B40_sp50;

typedef struct UnkObj3E7B40_vec
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj3E7B40_vec;

void func_003E7B40(UnkObj3E7B40 *arg0, s32 arg1, s32 arg2, UnkObj3E7B40_arg3 *arg3)
{
    f32 at[4];
    f32 dir[4];
    f32 to[4];
    f32 rel[4];
    UnkObj3E7B40_sp50 fx;
    s32 packed = ((s32 *)&data_006B09E0)[arg1];
    s32 *kind = (s32 *)((UnkObj3E7B40_temp_a5 *)arg0->mField04)->mField04;
    u8 *spot = (u8 *)((UnkObj3E7B40_elem *)((u8 *)kind - *kind * 0xB0 + (packed >> 16) * 0xB0))->mField6C + (packed & 0xFFFF) * 0x18;
    s32 room;

    at[0] = ((f32 *)spot)[0];
    at[1] = ((f32 *)spot)[1];
    at[2] = ((f32 *)spot)[2];
    if ((arg0->mField10 | arg0->mField0C) & 0xFFFF)
    {
        u8 *mtx = (u8 *)((UnkObj3E7B40_temp_a5 *)arg0->mField04)->mField10;

        matrixVecMul(arg1 < 2 ? mtx + 0x100 : mtx + 0xC0, at);
    }
    matrixVecMul(arg2, at);
    to[0] = arg3->mField00 + arg0->mField64;
    to[1] = arg3->mField04 + arg0->mField68;
    to[2] = arg3->mField08 + arg0->mField6C;
    to[1] += at[1];
    at[0] += arg0->mField64;
    at[1] += arg0->mField68;
    at[2] += arg0->mField6C;
    dir[0] = to[0] - at[0];
    dir[1] = to[1] - at[1];
    dir[2] = to[2] - at[2];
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
    at[0] += dir[0] * 0.2f;
    at[1] += dir[1] * 0.2f;
    at[2] += dir[2] * 0.2f;
    rel[0] = at[0] - arg0->mField64;
    rel[1] = at[1] - arg0->mField68;
    rel[2] = at[2] - arg0->mField6C;
    room = bgPortalCrossed((u8 *)arg0 + 0x64, rel, arg0->mField34, 0, 0, 0, 0);
    func_001DFF18(0, 2, -1, at, dir, -1, 1.0f);
    func_001E62D0(0x1E, at, dir, arg0, arg0->mField7C, 2, 0, room, 1.0f, 0.1f, 0x184, 1);
    func_00111B00(&fx);
    fx.mField28 = 1;
    fx.mField00 = 0x4C4;
    fx.mField1C = at[0];
    fx.mField20 = at[1];
    fx.mField24 = at[2];
    func_00111A00(&fx);
}

void func_001278D8();
void func_003E7600(void *, void *);
void func_00580458(s32, void *, s32);
void func_00580570(void *, void *);
void func_005806E8(void *, s32);
void matrixRotX(void *, f32);
void matrixRotZ(void *, f32);

/* Synthesized from m2c (0x003E7878) */
typedef struct UnkObj3E7878
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    char pad14[0x5C];
    f32 mField70; /* 0x70 */
    char pad74[0x8];
    void *mField7C; /* 0x7C */
} UnkObj3E7878;
typedef struct UnkObj3E7878_temp_s3
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x9C4];
    f32 mField9E8; /* 0x9E8 */
    f32 mField9EC; /* 0x9EC */
} UnkObj3E7878_temp_s3;
typedef struct UnkObj3E7878_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
} UnkObj3E7878_elem;
typedef struct UnkObj3E7878_sp0
{
    char pad00[0x40];
} UnkObj3E7878_sp0;
typedef struct UnkObj3E7878_sp40
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj3E7878_sp40;
typedef struct UnkObj3E7878_sp80
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj3E7878_sp80;
typedef struct UnkObj3E7878_spC0
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj3E7878_spC0;
typedef struct UnkObj3E7878_sp100
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj3E7878_sp100;

void func_003E7878(UnkObj3E7878 *arg0)
{
    typedef struct { f32 m[16]; } Mtx;
    f32 a[16];
    f32 b[16];
    f32 root[16];
    f32 inverse[16];
    f32 turn[16];
    UnkObj3E7878_temp_s3 *data = (UnkObj3E7878_temp_s3 *)arg0->mField7C;
    s32 i;

    func_001278D8();
    if (!((arg0->mField10 | arg0->mField0C) & 0xFFFF))
    {
        return;
    }
    switch (data->mField20)
    {
    case 9:
        func_003E75A0(a, arg0);
        for (i = 1; i < 5; i++)
        {
            func_00580458((s32)&((Mtx *)((UnkObj3E7878_elem *)arg0->mField04)->mField10)[i], a, (s32)&((Mtx *)((UnkObj3E7878_elem *)arg0->mField04)->mField10)[i]);
        }
        break;
    case 4:
        func_005806E8(root, (s32)((Mtx *)((UnkObj3E7878_elem *)arg0->mField04)->mField10));
        func_00580570(inverse, root);
        matrixRotX(a, (data->mField9EC - arg0->mField70) * 3.1415927f / 180.0f);
        for (i = 1; i < 5; i++)
        {
            func_00580458((s32)&((Mtx *)((UnkObj3E7878_elem *)arg0->mField04)->mField10)[i], inverse, (s32)&((Mtx *)((UnkObj3E7878_elem *)arg0->mField04)->mField10)[i]);
            func_00580458((s32)&((Mtx *)((UnkObj3E7878_elem *)arg0->mField04)->mField10)[i], a, (s32)&((Mtx *)((UnkObj3E7878_elem *)arg0->mField04)->mField10)[i]);
            func_00580458((s32)&((Mtx *)((UnkObj3E7878_elem *)arg0->mField04)->mField10)[i], root, (s32)&((Mtx *)((UnkObj3E7878_elem *)arg0->mField04)->mField10)[i]);
        }
        /* fallthrough */
    case 3:
        matrixRotZ(turn, -(data->mField9E8 * 3.1415927f / 180.0f));
        for (i = 0; i < ((UnkObj3E7878_elem *)*(void **)((u8 *)arg0->mField04 + 4))->mField04; i++)
        {
            func_00580458((s32)&((Mtx *)((UnkObj3E7878_elem *)arg0->mField04)->mField10)[i], turn, (s32)&((Mtx *)((UnkObj3E7878_elem *)arg0->mField04)->mField10)[i]);
        }
        /* Not the original source: it gives no instruction, but without it the loop above loads the model in another order.
           The game had something here that the compiler removed. */
        i = 0;
        break;
    case 5:
    case 6:
    case 7:
    case 8:
        func_003E75A0(a, arg0);
        func_003E7600(b, arg0);
        func_00580458((s32)&((Mtx *)((UnkObj3E7878_elem *)arg0->mField04)->mField10)[1], a, (s32)&((Mtx *)((UnkObj3E7878_elem *)arg0->mField04)->mField10)[1]);
        for (i = 2; i < 5; i++)
        {
            func_00580458((s32)&((Mtx *)((UnkObj3E7878_elem *)arg0->mField04)->mField10)[i], b, (s32)&((Mtx *)((UnkObj3E7878_elem *)arg0->mField04)->mField10)[i]);
            func_00580458((s32)&((Mtx *)((UnkObj3E7878_elem *)arg0->mField04)->mField10)[i], a, (s32)&((Mtx *)((UnkObj3E7878_elem *)arg0->mField04)->mField10)[i]);
        }
        break;
    }
    return;
}
