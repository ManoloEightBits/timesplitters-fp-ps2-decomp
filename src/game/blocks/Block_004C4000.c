#include "common/types.h"
#include "game/rsqrt.h"
#include "game/unk_006C3E60.h"

// Functions of 0x004C4000..0x004C7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004C4F08()
{
}

s32 func_0018BFE0(u16);
struct UnkObj4C6190;
s32 func_004C6190(struct UnkObj4C6190 *);
s32 func_004C5F78(s32);
s32 func_00487770();
s32 func_004C5EA0(u32 arg0, s32 arg1);

/* Synthesized from m2c (0x004C4EE0) */
typedef struct UnkObj4C4EE0
{
    char pad00[0x96];
    u16 mField96; /* 0x96 */
} UnkObj4C4EE0;

void func_004C4EE0(UnkObj4C4EE0 *arg0)
{
    func_0018BFE0(arg0->mField96);
}

/* Synthesized from m2c (0x004C6130) */
typedef struct UnkObj4C6130
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj4C6130;

s32 func_004C6130(UnkObj4C6130 *arg0)
{
    if (func_004C5F78(arg0->mField10) == 0)
    {
        return func_004C6190((struct UnkObj4C6190 *)arg0);
    }
    return 1;
}

/* Synthesized from m2c (0x004C6190) */
typedef struct UnkObj4C6190
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj4C6190;

s32 func_004C6190(UnkObj4C6190 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != ((void *)0))
    {
        var_v0 = func_004C5EA0(arg0->mField10, func_00487770()) == 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004C6460) */
typedef struct UnkObj4C6460
{
    s16 mField00; /* 0x00 */
    s16 mField02; /* 0x02 */
    s16 mField04; /* 0x04 */
} UnkObj4C6460;

void func_004C6460(UnkObj4C6460 *arg0)
{
    arg0->mField00 = -0x7FF8;
    arg0->mField02 = -0x7FF8;
    arg0->mField04 = -0x7FF8;
}

/* Synthesized from m2c (0x004C5F40) */
s32 func_004C5F40(s32 arg0)
{
    s32 temp_a0;
    s32 var_v0;

    temp_a0 = arg0 & 0x09000000;
    var_v0 = 5;
    if (temp_a0 != 0x09000000)
    {
        var_v0 = (!(temp_a0 == 0)) ? 4 : 1;
    }
    return var_v0;
}

extern f32 data_0083105C;
extern f32 data_00831060;
extern void * data_006D12B4;

/* Synthesized from m2c (0x004C49F8) */
typedef struct UnkObj4C49F8_data_006D12B4
{
    s32 mField00; /* 0x00 */
    char pad04[0x38];
    s32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
    char pad44[0x30];
    f32 mField74; /* 0x74 */
    s32 mField78; /* 0x78 */
    char pad7C[0xC];
    s32 mField88; /* 0x88 */
    char pad8C[0x4];
    s32 mField90; /* 0x90 */
    s32 mField94; /* 0x94 */
    char pad98[0x4];
    s32 mField9C; /* 0x9C */
} UnkObj4C49F8_data_006D12B4;

void func_004C49F8(void)
{
    data_0083105C = 0.3f;
    data_00831060 = 1.0f;
    ((UnkObj4C49F8_data_006D12B4 *)data_006D12B4)->mField78 = 0;
    ((UnkObj4C49F8_data_006D12B4 *)data_006D12B4)->mField00 = 0;
    ((UnkObj4C49F8_data_006D12B4 *)data_006D12B4)->mField40 = (f32) 2e+01f;
    ((UnkObj4C49F8_data_006D12B4 *)data_006D12B4)->mField3C = 0;
    ((UnkObj4C49F8_data_006D12B4 *)data_006D12B4)->mField90 = -1;
    ((UnkObj4C49F8_data_006D12B4 *)data_006D12B4)->mField74 = (f32) 15656.342f;
    ((UnkObj4C49F8_data_006D12B4 *)data_006D12B4)->mField88 = -1;
    ((UnkObj4C49F8_data_006D12B4 *)data_006D12B4)->mField9C = 0;
    ((UnkObj4C49F8_data_006D12B4 *)data_006D12B4)->mField94 = -1;
}

extern s32 data_00643670;
extern char data_00643678;
extern s32 data_006C44E0;
extern s32 data_006C44E4;
extern f32 data_006C44F0;
extern f32 data_006C44F4;
extern f32 data_006C4510;
extern f32 data_006C4514;

/* Synthesized from m2c (0x004C6360) */
typedef struct UnkObj4C6360
{
    s16 mField00; /* 0x00 */
    s16 mField02; /* 0x02 */
    u16 mField04; /* 0x04 */
} UnkObj4C6360;
typedef struct UnkObj4C6360_data_006C3E60
{
    char pad00[0x264];
    u16 mField264; /* 0x264 */
} UnkObj4C6360_data_006C3E60;
typedef struct UnkObj4C6360_temp_t0
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
} UnkObj4C6360_temp_t0;

void func_004C6360(UnkObj4C6360 *arg0)
{
    void *temp_t0;

    temp_t0 = (data_00643670 * 0x1E8) + &data_00643678;
    arg0->mField04 = (u16) ((UnkObj4C6360_data_006C3E60 *)data_006C3E60)->mField264;
    arg0->mField00 = (s16) (s32) (data_006C44F0 + ((((UnkObj4C6360_temp_t0 *)temp_t0)->mField20 - (f32) data_006C44E0) * data_006C4510));
    arg0->mField02 = (s16) (s32) (data_006C44F4 + ((((UnkObj4C6360_temp_t0 *)temp_t0)->mField24 - (f32) data_006C44E4) * data_006C4514));
    arg0->mField00 = (s16) (s32) (data_006C44F0 + ((((UnkObj4C6360_temp_t0 *)temp_t0)->mField20 - (f32) data_006C44E0) * data_006C4510));
}

extern char tileset1;

/* Synthesized from m2c (0x004C5F00) */
typedef struct UnkObj4C5F00_elem
{
    char pad00[0x12];
    u8 mField12; /* 0x12 */
} UnkObj4C5F00_elem;

s32 func_004C5F00(s32 arg0)
{
    int tmp3 = ((u8) (((UnkObj4C5F00_elem *)(u8 *)((((arg0 * 0x140) + &tileset1)))))->mField12 >> 1);
    return tmp3 & 1;
}

void func_004C4F78(s32, s32);

/* Synthesized from m2c (0x004C4F28) */
void func_004C4F28(void)
{
    s32 var_a0;
    s32 var_s0;

    var_s0 = 0;
    var_a0 = 0;
    do
    {
        var_a0 = var_s0;
        func_004C4F78(var_a0, 0);
        var_s0 += 1;
        var_a0 = var_s0;
    } while (var_s0 < 0x2D);
}

extern char data_00653A58;
void matrixTrans(void *, f32, f32, f32);
void matrixVecMul(void *, void *);
void func_00276CF8(void *, s32 *, void *, f32);
void func_004C3D50(f32 *, f32 *);
void func_004C3FC0(f32 *, f32 *);
void func_004C4240();
void func_004C4468();
void sceVu0MulMatrix(void *, void *, void *);
void sceVu0UnitMatrix(void *);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x004C4648) */
typedef struct UnkObj4C4648_data_006D12B4
{
    char pad00[0x3C];
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
    char pad44[0x10];
    f32 mField54; /* 0x54 */
} UnkObj4C4648_data_006D12B4;


void func_004C4648(void)
{
    f32 mtx[4][4];
    f32 yaw[4][4];
    f32 pitch[4][4];
    f32 dir[3];
    f32 turn[3];

    func_005D7F08(dir, 0, 0xC);
    func_005D7F08(turn, 0, 0xC);

    f32 up[3] = {0.0f, 1.0f, 0.0f};
    f32 side[3] = {1.0f, 0.0f, 0.0f};
    f32 *box = (f32 *)&data_00653A58;
    f32 height = ((UnkObj4C4648_data_006D12B4 *)data_006D12B4)->mField54;
    f32 angle = ((UnkObj4C4648_data_006D12B4 *)data_006D12B4)->mField3C;
    f32 tilt = ((UnkObj4C4648_data_006D12B4 *)data_006D12B4)->mField40;

    dir[0] = box[3] - box[0];
    dir[1] = box[4] - box[1];
    dir[2] = box[5] - box[2];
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
    if (data_006C3E60->mField200 != 0)
    {
        func_004C4240();
    }
    func_004C4468();
    func_004C3D50(dir, turn);
    func_004C3FC0(dir, turn);
    matrixTrans(mtx, turn[0], turn[1], turn[2]);
    matrixVecMul(mtx, box);
    matrixVecMul(mtx, box + 3);
    matrixVecMul(mtx, data_006D12B4 + 0x50);
    ((UnkObj4C4648_data_006D12B4 *)data_006D12B4)->mField54 = height;
    sceVu0UnitMatrix(mtx);
    sceVu0UnitMatrix(yaw);
    sceVu0UnitMatrix(pitch);
    func_00276CF8(pitch, side, box + 3, (((UnkObj4C4648_data_006D12B4 *)data_006D12B4)->mField40 - tilt) * 3.1415927f / 180.0f);
    func_00276CF8(yaw, up, box + 3, (((UnkObj4C4648_data_006D12B4 *)data_006D12B4)->mField3C - angle) * 3.1415927f / 180.0f);
    sceVu0MulMatrix(mtx, mtx, yaw);
    sceVu0MulMatrix(mtx, mtx, pitch);
    matrixVecMul(mtx, box);
}

/* Synthesized from m2c (0x004C48F8) */
typedef struct UnkObj4C48F8_data_006D12B4
{
    char pad00[0x3C];
    f32 mField3C; /* 0x3C */
    char pad40[0x34];
    f32 mField74; /* 0x74 */
    f32 mField78; /* 0x78 */
    char pad7C[0x4];
    s32 mField80; /* 0x80 */
} UnkObj4C48F8_data_006D12B4;

void func_004C48F8(s32 arg0)
{
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f0;

    if (((UnkObj4C48F8_data_006D12B4 *)data_006D12B4)->mField80 & 4)
    {
        ((UnkObj4C48F8_data_006D12B4 *)data_006D12B4)->mField3C = (f32) (((UnkObj4C48F8_data_006D12B4 *)data_006D12B4)->mField3C + (data_0083105C * data_00831060));
    }
    temp_f2 = ((UnkObj4C48F8_data_006D12B4 *)data_006D12B4)->mField74;
    if ((temp_f2 != 15656.342f) && (((UnkObj4C48F8_data_006D12B4 *)data_006D12B4)->mField80 & 0x80))
    {
        if ((temp_f2 > 1.0f) || ((temp_f2 < -1.0f)))
        {
            temp_f1 = temp_f2 / 5.0f;
            var_f0 = ((UnkObj4C48F8_data_006D12B4 *)data_006D12B4)->mField3C + temp_f1;
            ((UnkObj4C48F8_data_006D12B4 *)data_006D12B4)->mField74 = (f32) (temp_f2 - temp_f1);
            ((UnkObj4C48F8_data_006D12B4 *)data_006D12B4)->mField3C = var_f0;
        }
        else
        {
            var_f0 = ((UnkObj4C48F8_data_006D12B4 *)data_006D12B4)->mField78;
            ((UnkObj4C48F8_data_006D12B4 *)data_006D12B4)->mField74 = (f32) 15656.342f;
            ((UnkObj4C48F8_data_006D12B4 *)data_006D12B4)->mField3C = var_f0;
        }
    }
    if (arg0 != 0)
    {
        func_004C4648();
    }
}

void func_0048E498(s32, void *);

/* Synthesized from m2c (0x004C7F60) */
typedef struct UnkObj4C7F60
{
    u16 mField00; /* 0x00 */
    char pad02[0x2];
    u16 mField04; /* 0x04 */
    char pad06[0x2];
    u16 mField08; /* 0x08 */
} UnkObj4C7F60;

void func_004C7F60(UnkObj4C7F60 *arg0, s32 arg1)
{
    s16 v[3];

    v[0] = *(s32 *)&arg0->mField00;
    v[1] = *(s32 *)&arg0->mField04;
    v[2] = *(s32 *)&arg0->mField08;
    func_0048E498(arg1, v);
    *(s32 *)&arg0->mField00 = v[0];
    *(s32 *)&arg0->mField04 = v[1];
    *(s32 *)&arg0->mField08 = v[2];
}

void propDelete(s32);
void particleFree(s32);

/* Synthesized from m2c (0x004C4CE0) */
typedef struct UnkObj4C4CE0_data_006D12B4
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
} UnkObj4C4CE0_data_006D12B4;
typedef struct UnkObj4C4CE0_temp_a0
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
    char pad80[0x14];
    u16 mField94; /* 0x94 */
} UnkObj4C4CE0_temp_a0;
typedef struct UnkObj4C4CE0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x8];
    s32 mField10; /* 0x10 */
    char pad14[0x68];
    s32 mField7C; /* 0x7C */
    char pad80[0x40D0];
    s32 mField4150; /* 0x4150 */
} UnkObj4C4CE0_elem;

typedef struct UnkObj4C4CE0_record
{
    char pad00[0x7C];
    s32 at;
} UnkObj4C4CE0_record;

void func_004C4CE0(void)
{
    s32 *obj;
    s32 *state;

    if (*(s32 *)((u8 *)data_006D12B4 + 0x84) == (s32)(*(s32 **)((u8 *)data_006C3E60 + 0x4150)) || *(s32 *)((u8 *)data_006D12B4 + 0x84) == (s32)(*(s32 **)((u8 *)data_006C3E60 + 0x4154)))
    {
        *(s32 *)((u8 *)data_006D12B4 + 0x84) = 0;
    }
    if ((*(s32 **)((u8 *)data_006C3E60 + 0x4150)) != NULL)
    {
        if (((u16 *)(*(s32 **)((u8 *)data_006C3E60 + 0x4150)))[0x4A] == 0x798 && (*(s32 **)((u8 *)data_006C3E60 + 0x4150))[0x1F] != 0)
        {
            particleFree((*(s32 **)((u8 *)data_006C3E60 + 0x4150))[0x1F]);
            state = (s32 *)&data_00653A58;
            obj = (*(s32 **)((u8 *)data_006C3E60 + 0x4150));
            state[4] = 0;
            obj[0x1F] = 0;
            state[1] = 0;
        }
        propDelete((s32)(*(s32 **)((u8 *)data_006C3E60 + 0x4150)));
        (*(s32 **)((u8 *)data_006C3E60 + 0x4150)) = NULL;
    }
    if ((*(s32 **)((u8 *)data_006C3E60 + 0x4154)) != NULL)
    {
        propDelete((s32)(*(s32 **)((u8 *)data_006C3E60 + 0x4154)));
        (*(s32 **)((u8 *)data_006C3E60 + 0x4154)) = NULL;
    }
}

s32 func_004C5E38(s32 arg0);

/* Synthesized from m2c (0x004C5EA0) */
s32 func_004C5EA0(u32 arg0, s32 arg1)
{
    if (arg0 >= 0x2D)
    {
        return 0;
    }
    if (func_004C5E38(arg0))
    {
        return (arg1 & 0x09000000) == 0;
    }
    return 0;
}

s32 func_0048E9C8(f32, f32, f32);

/* Synthesized from m2c (0x004C61E0) */
typedef struct UnkObj4C61E0
{
    s16 mField00; /* 0x00 */
    s16 mField02; /* 0x02 */
    s16 mField04; /* 0x04 */
} UnkObj4C61E0;
typedef struct UnkObj4C61E0_temp_s0
{
    char pad00[0x264];
    s16 mField264; /* 0x264 */
    char pad266[0x2D1A];
    s32 mField2F80; /* 0x2F80 */
} UnkObj4C61E0_temp_s0;
typedef struct UnkObj4C61E0_temp_t0
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
} UnkObj4C61E0_temp_t0;
typedef struct UnkObj4C61E0_temp_t0_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4C61E0_temp_t0_2;

void func_004C61E0(UnkObj4C61E0 *arg0)
{
    s16 temp_f0;
    void *temp_s0;
    void *temp_t0;
    s16 temp_t3;

    temp_s0 = data_006C3E60;
    void *temp_t0_2;
    temp_t0 = (data_00643670 * 0x1E8) + &data_00643678;
    temp_t3 = ((UnkObj4C61E0_temp_s0 *)temp_s0)->mField264;
    UnkObj4C61E0 *self = arg0;
    arg0 = self->mField00 = (s32)((s32) ((*(&data_006C44F0)) + ((((UnkObj4C61E0_temp_t0 *)temp_t0)->mField20 - (f32) data_006C44E0) * data_006C4510)));
    *(volatile s16 *)&self->mField04 = temp_t3;
    *(volatile s16 *)&self->mField02 = temp_f0 = (data_006C44F4 + ((((UnkObj4C61E0_temp_t0 *)temp_t0)->mField24 - (f32) data_006C44E4) * data_006C4514));
    *(void **)&((UnkObj4C61E0_temp_s0 *)temp_s0)->mField2F80 = (void *)(func_0048E9C8((f32) (s16) arg0, (f32) temp_f0, (f32) temp_t3));
    temp_t0_2 = data_006C3E60->mField2F80;
    if (!(!(((void *)0) == temp_t0_2)))
    {
        return;
    }
    self->mField00 = ((f32) self->mField00 - ((UnkObj4C61E0_temp_t0_2 *)temp_t0_2)->mField00);
    self->mField02 = ((f32) self->mField02 - ((UnkObj4C61E0_temp_t0_2 *)temp_t0_2)->mField04);
    self->mField04 = ((f32) self->mField04 - ((UnkObj4C61E0_temp_t0_2 *)temp_t0_2)->mField08);
}

extern char data_006C42D8;

/* Synthesized from m2c (0x004C5E38) */
typedef struct UnkObj4C5E38_temp_a0
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
    u8 mField48; /* 0x48 */
} UnkObj4C5E38_temp_a0;

s32 func_004C5E38(s32 arg0)
{
    s32 temp_t1;
    s32 var_t2;
    u8 var_t3;
    void *temp_a0;

    temp_a0 = *(void **)((arg0 * 4) + &data_006C42D8);
    temp_t1 = ((UnkObj4C5E38_temp_a0 *)temp_a0)->mField44;
    for (var_t2 = 0; var_t2 < temp_t1; var_t2 += 1)
    {
        var_t3 = *((u8 *)(temp_a0 + 0x48) + var_t2 * 6);
        if (var_t3 == 6)
        {
            return 1;
        }
    }
    return 0;
}

extern f32 data_00645100;
extern f32 data_00645108;
extern s32 data_0066EBA8;
extern u32 data_0066EBAC;
void func_0014D040();
void func_004989F8(s32, s32);
void func_0049DE00();
void func_004C0940(s32, s32, u32, s32);
void func_004C09E8(s32, s32, u32, s32, s32);
void func_004C0D38(s32, f32);
void func_004C3C40();
void func_004C9E28(s32);
void func_004CA018(s32);

/* Synthesized from m2c (0x004C4A88) */
typedef struct UnkObj4C4A88
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4C4A88;
typedef struct UnkObj4C4A88_data_006D12B4
{
    s32 mField00; /* 0x00 */
    char pad04[0x84];
    s32 mField88; /* 0x88 */
    void *mField8C; /* 0x8C */
    s32 mField90; /* 0x90 */
} UnkObj4C4A88_data_006D12B4;

void func_004C4A88(UnkObj4C4A88 *arg0)
{
    f32 tall;
    f32 top2;
    f32 top;
    f32 high;
    f32 tall2;
    f32 half;
    f32 low;
    f32 gap;
    f32 down;
    s32 set;

    set = -1;
    data_006C3E60->mField238 = (s32) (data_006C3E60->mField238 | 0x400);
    func_004C49F8();
    if (arg0 != ((void *)0))
    {
        set = ((s32) (arg0->mField2C - (s32)&tileset1) >> 6) * 0xCCCCCCCD;
    }
    low = 6.5f;
    high = 93.5f;
    top = data_00645100 + (data_00645108 * low);
    gap = 2.0f;
    half = 0.5f;
    down = 4.0f;
    tall = ((data_00645100 + (data_00645108 * high)) - top) - gap;
    func_004C0940(data_0066EBAC - ((s32) (data_0066EBAC + ((u32) data_0066EBAC >> 0x1F)) >> 1), (s32) (top + (tall * half) + down), data_0066EBAC, (s32) tall);
    func_004C0D38(set, 45.0f);
    func_004C3C40();
    func_004989F8(1, -1);
    ((UnkObj4C4A88_data_006D12B4 *)data_006D12B4)->mField88 = -1;
    ((UnkObj4C4A88_data_006D12B4 *)data_006D12B4)->mField8C = arg0;
    ((UnkObj4C4A88_data_006D12B4 *)data_006D12B4)->mField00 = 1;
    ((UnkObj4C4A88_data_006D12B4 *)data_006D12B4)->mField90 = -1;
    ((UnkObj4C4A88_data_006D12B4 *)data_006D12B4)->mField88 = -1;
    func_0049DE00();
    top2 = data_00645100 + (data_00645108 * low);
    tall2 = ((data_00645100 + (data_00645108 * high)) - top2);
    tall2 -= gap;
    func_004C09E8(data_0066EBAC - ((s32) (data_0066EBAC + ((u32) data_0066EBAC >> 0x1F)) >> 1), (s32) (top2 + (tall2 * half) + down), data_0066EBAC, (s32) tall2, data_0066EBA8 / 4);
    func_0014D040();
    data_006C3E60->mField25C = (s32) (data_006C3E60->mField25C | 0x02000000);
    func_004C9E28(6);
    func_004CA018(2);
    func_004CA018(3);
    func_004CA018(4);
    return;
}
