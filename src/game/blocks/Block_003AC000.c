#include "common/types.h"
#include "game/clamp.h"
#include "game/player.h"
#include "game/rsqrt.h"

// Functions of 0x003AC000..0x003AFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern char data_006ABE70;
extern s32 data_006AB814;
extern s32 data_006AC0E0;
extern s32 data_006AC0E4;

s32 func_003AE9C0()
{
    return 0;
}

s32 func_003AE9E0()
{
    return data_006AB814 == 0xA;
}

void *func_003AED10(s32 arg0)
{
    u32 temp_a0;
    void *var_v0;

    temp_a0 = arg0 & 0xFF;
    if (temp_a0 < 0x1AU)
    {
        var_v0 = (temp_a0 * 0x18) + &data_006ABE70;
    }
    else
    {
        var_v0 = NULL;
    }
    return var_v0;
}

void func_003AFC38()
{
    data_006AC0E0 = 0;
    data_006AC0E4 = -1;
}

extern s32 data_006AB7E0;

/* Synthesized from m2c (0x003ACDF0) */
typedef struct UnkObj3ACDF0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3ACDF0;
typedef struct UnkObj3ACDF0_elem
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
} UnkObj3ACDF0_elem;

void func_003ACDF0(UnkObj3ACDF0 *arg0)
{
    ((UnkObj3ACDF0_elem *)(u8 *)(&data_006AB7E0))->mField20 = (f32) arg0->mField00;
    ((UnkObj3ACDF0_elem *)(u8 *)(&data_006AB7E0))->mField24 = (f32) arg0->mField04;
    ((UnkObj3ACDF0_elem *)(u8 *)(&data_006AB7E0))->mField28 = (f32) arg0->mField08;
}

/* Synthesized from m2c (0x003AE9A0) */
void func_003AE9A0(void)
{

}

extern s32 data_006AB7D8;
void func_003ADEC0();

/* Synthesized from m2c (0x003ADE88) */
typedef struct UnkObj3ADE88_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj3ADE88_elem;

void func_003ADE88(s32 arg0, s32 arg1)
{
    func_003ADEC0(arg0, arg1, ((UnkObj3ADE88_elem *)(u8 *)(&data_006AB7D8))->mField00, ((UnkObj3ADE88_elem *)(u8 *)(&data_006AB7D8))->mField04);
    return;
}

extern f32 data_00669388;
extern s32 data_0066EBA8;
void propDelete(void *);
void func_0019E470(s32, void *, s32 *, s32, f32);
void func_001E2720(s32, s32, void *, s32 *, s32, s32, s32, f32);
u32 newrnd();

/* Synthesized from m2c (0x003AE700) */
typedef struct UnkObj3AE700
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x134];
    f32 mField1A4; /* 0x1A4 */
    f32 mField1A8; /* 0x1A8 */
    f32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    char pad1B4[0x64];
    f32 mField218; /* 0x218 */
} UnkObj3AE700;
typedef struct UnkObj3AE700_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj3AE700_elem;
typedef struct UnkObj3AE700_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3AE700_sp0;
typedef struct UnkObj3AE700_sp10
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3AE700_sp10;

void func_003AE700(UnkObj3AE700 *arg0)
{
    UnkObj3AE700_sp0 sp0;
    f32 temp_f0;
    f32 temp_f21;

    temp_f21 = 1.0f;
    temp_f0 = arg0->mField1A4 - (data_00669388 * (temp_f21 / (f32) data_0066EBA8));
    arg0->mField1A4 = temp_f0;
    if (temp_f0 <= 0.0f)
    {
        f32 sp10[3] = {1.0f, 0.4f, 0.0f};
        sp0.mField00 = arg0->mField64 + arg0->mField1A8;
        sp0.mField04 = arg0->mField68 + arg0->mField1AC;
        sp0.mField08 = arg0->mField6C + arg0->mField1B0;
        func_0019E470(0, &sp0, sp10, (newrnd() % 6U) + 8, arg0->mField218);
        func_001E2720(0x12, 0x17, &sp0, sp10, 0, 0, 1, 0.0f);
        sp0.mField04 -= temp_f21;
        func_001E2720(0x16, 0x17, &sp0, sp10, 0, 0, 1, 0.4f);
        propDelete(arg0);
    }
}

void matrixTrans(void *, f32, f32, f32);
void func_003AD2E0(void *, s32, s32, f32, f32, f32);
void sceVu0MulMatrix(s32, s32, void *);

/* Synthesized from m2c (0x003AD8D8) */
typedef struct UnkObj3AD8D8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj3AD8D8;
typedef struct UnkObj3AD8D8_temp_s0
{
    f32 mField00; /* 0x00 */
    char pad04[0x8];
    f32 mField0C; /* 0x0C */
    char pad10[0x14];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
} UnkObj3AD8D8_temp_s0;
typedef struct UnkObj3AD8D8_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
    char pad14[0x8];
    f32 mField1C; /* 0x1C */
} UnkObj3AD8D8_elem;
typedef struct UnkObj3AD8D8_sp0
{
    char pad00[0x40];
} UnkObj3AD8D8_sp0;

void func_003AD8D8(UnkObj3AD8D8 *arg0)
{
    UnkObj3AD8D8_sp0 sp0;
    f32 temp_f21;
    f32 temp_f22;
    s32 temp_a0;
    s32 var_s2;
    void *temp_s0;

    var_s2 = 0;
    temp_f22 = 3.1415927f;
    temp_f21 = 1.8e+02f;
    do
    {
        temp_s0 = ((UnkObj3AD8D8_elem *)(u8 *)(&data_006AB7E0))->mField00 + (var_s2 * 0x4C);
        func_003AD2E0(arg0, ((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField24, ((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField2C, 0.0f, (((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField00 * temp_f22) / temp_f21, 0.0f);
        func_003AD2E0(arg0, ((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField28, ((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField2C, 0.0f, (((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField00 * temp_f22) / temp_f21, 0.0f);
        func_003AD2E0(arg0, ((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField28, ((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField30, (((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField0C * temp_f22) / temp_f21, 0.0f, 0.0f);
        if (var_s2 == 4)
        {
            matrixTrans(&sp0, 0.0f, 0.0f, ((UnkObj3AD8D8_elem *)(u8 *)(&data_006AB7E0))->mField1C);
            temp_a0 = ((UnkObj3AD8D8_elem *)(u8 *)(arg0->mField04))->mField10 + 0x180;
            sceVu0MulMatrix(temp_a0, temp_a0, &sp0);
            func_003AD2E0(arg0, 5, ((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField2C, 0.0f, (((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField00 * temp_f22) / temp_f21, 0.0f);
            func_003AD2E0(arg0, 5, ((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField30, (((UnkObj3AD8D8_temp_s0 *)temp_s0)->mField0C * temp_f22) / temp_f21, 0.0f, 0.0f);
        }
        var_s2 += 1;
    } while (var_s2 < 5);
    return;
}

extern s32 data_0074A340;
extern s32 data_0082BA60;
void func_0021D570(s32, void *, s32, void *, s32 *);

/* Synthesized from m2c (0x003AEB00) */
typedef struct UnkObj3AEB00_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj3AEB00_elem;
typedef struct UnkObj3AEB00_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3AEB00_sp0;
typedef struct UnkObj3AEB00_sp10
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3AEB00_sp10;

void func_003AEB00(void)
{

    f32 sp0[3] = {-1.51f, 0.4f, 15.14f};
    f32 sp10[3] = {0.0f, 1.0f, 0.0f};
    func_0021D570(0, &data_0082BA60, 0, sp0, sp10);
    func_001E2720(0x13, 0, sp0, sp10, 0, 0, 1, 0);
    return;
}

extern s32 data_0074A360;

/* Synthesized from m2c (0x003AEBB0) */
typedef struct UnkObj3AEBB0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj3AEBB0_elem;
typedef struct UnkObj3AEBB0_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3AEBB0_sp0;
typedef struct UnkObj3AEBB0_sp10
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3AEBB0_sp10;

void func_003AEBB0(void)
{

    f32 sp0[3] = {-0.81f, 0.4f, 1.98f};
    f32 sp10[3] = {0.0f, 1.0f, 0.0f};
    func_0021D570(0, &data_0082BA60, 0, sp0, sp10);
    func_001E2720(0x13, 0, sp0, sp10, 0, 0, 1, 0);
    return;
}

extern s32 data_0074A380;

/* Synthesized from m2c (0x003AEC60) */
typedef struct UnkObj3AEC60_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj3AEC60_elem;
typedef struct UnkObj3AEC60_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3AEC60_sp0;
typedef struct UnkObj3AEC60_sp10
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj3AEC60_sp10;

void func_003AEC60(void)
{

    f32 sp0[3] = {-10.2f, -0.85f, 17.11f};
    f32 sp10[3] = {0.0f, 1.0f, 0.0f};
    func_0021D570(0, &data_0082BA60, 0, sp0, sp10);
    func_001E2720(0x13, 0, sp0, sp10, 0, 0, 1, 0);
    return;
}

void matrixRotX(void *, f32);

/* Synthesized from m2c (0x003ADA98) */
typedef struct UnkObj3ADA98
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj3ADA98;
typedef struct UnkObj3ADA98_temp_s0_2
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
} UnkObj3ADA98_temp_s0_2;
typedef struct UnkObj3ADA98_temp_s2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3ADA98_temp_s2;
typedef struct UnkObj3ADA98_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    f32 mField18; /* 0x18 */
} UnkObj3ADA98_elem;
typedef struct UnkObj3ADA98_sp0
{
    char pad00[0x40];
} UnkObj3ADA98_sp0;
typedef struct UnkObj3ADA98_sp40
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj3ADA98_sp40;

void func_003ADA98(UnkObj3ADA98 *arg0)
{
    UnkObj3ADA98_sp0 sp0;
    UnkObj3ADA98_sp40 sp40;
    s32 *temp_a0;
    s32 *temp_a0_2;
    s32 *temp_a0_3;
    s32 *temp_a0_4;
    s32 *temp_a0_5;
    s32 *temp_t1;
    s32 temp_t3;
    s32 var_s4;
    s32 var_s5;
    void *temp_s0_2;
    void *temp_s2;

    var_s4 = 0;
    var_s5 = 0;
    temp_t1 = (*(s32 **)((u8 *)(arg0->mField04) + 4));
    temp_s2 = (*(void **)((u8 *)(((u8 *)temp_t1 - (*temp_t1 * 0xB0))) + 0x27C));
    matrixTrans(&sp40, ((UnkObj3ADA98_temp_s2 *)temp_s2)->mField00, ((UnkObj3ADA98_temp_s2 *)temp_s2)->mField04, ((UnkObj3ADA98_temp_s2 *)temp_s2)->mField08);
    matrixRotX(&sp0, (((UnkObj3ADA98_elem *)(u8 *)(&data_006AB7E0))->mField18 * 3.1415927f) / 1.8e+02f);
    sceVu0MulMatrix(&sp40, &sp40, &sp0);
    matrixTrans(&sp0, -((UnkObj3ADA98_temp_s2 *)temp_s2)->mField00, -((UnkObj3ADA98_temp_s2 *)temp_s2)->mField04, -((UnkObj3ADA98_temp_s2 *)temp_s2)->mField08);
    sceVu0MulMatrix(&sp40, &sp40, &sp0);
    temp_a0 = ((UnkObj3ADA98_elem *)(u8 *)(arg0->mField04))->mField10 + 0x3C0;
    sceVu0MulMatrix(temp_a0, temp_a0, &sp40);
    temp_a0_2 = ((UnkObj3ADA98_elem *)(u8 *)(arg0->mField04))->mField10 + 0x440;
    sceVu0MulMatrix(temp_a0_2, temp_a0_2, &sp40);
    temp_a0_3 = ((UnkObj3ADA98_elem *)(u8 *)(arg0->mField04))->mField10 + 0x140;
    sceVu0MulMatrix(temp_a0_3, temp_a0_3, &sp40);
    do
    {
        var_s4 += 1;
        temp_s0_2 = ((UnkObj3ADA98_elem *)(u8 *)(&data_006AB7E0))->mField00 + var_s5;
        temp_t3 = ((UnkObj3ADA98_temp_s0_2 *)temp_s0_2)->mField24;
        var_s5 += 0x4C;
        temp_a0_4 = ((UnkObj3ADA98_elem *)(u8 *)(arg0->mField04))->mField10 + (temp_t3 << 6);
        sceVu0MulMatrix(temp_a0_4, temp_a0_4, &sp40);
        temp_a0_5 = ((UnkObj3ADA98_elem *)(u8 *)(arg0->mField04))->mField10 + (((UnkObj3ADA98_temp_s0_2 *)temp_s0_2)->mField28 << 6);
        sceVu0MulMatrix(temp_a0_5, temp_a0_5, &sp40);
    } while (var_s4 < 5);
    return;
}

/* Synthesized from m2c (0x003AEA10) */

typedef struct UnkObj3AEA10_copy
{
    f32 x;
    f32 y;
    f32 z;
} UnkObj3AEA10_copy;

void func_003AEA10(s32 arg0)
{
    UnkObj3AEA10_copy sp0 = { 0.0f, 1.0f, 0.0f };

    s32 tmp1 = arg0;
    func_001E2720(0x1C, 0, tmp1, &sp0, 0, 0, 1, 0);
    return;
}

void matrixRotY(void *, f32);
void matrixRotZXY(void *, f32, f32, f32);
void matrixVecMul(void *, f32 *);
f32 atan2f(f32, f32);
f32 floorf(f32);

/* Synthesized from m2c (0x003AC378) */
typedef struct UnkObj3AC378
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x5C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
} UnkObj3AC378;
typedef struct UnkObj3AC378_temp_s2
{
    f32 mField00; /* 0x00 */
    char pad04[0x8];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    char pad1C[0x10];
    s32 mField2C; /* 0x2C */
} UnkObj3AC378_temp_s2;
typedef struct UnkObj3AC378_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x60];
    s32 mField6C; /* 0x6C */
} UnkObj3AC378_elem;

void func_003AC378(UnkObj3AC378 *arg0, s32 arg1)
{
    f32 axis[3] = {0.0f, 0.0f, 1.0f};
    f32 at[4];
    f32 way[4];
    f32 turn[4][4];
    f32 mtx[4][4];
    UnkObj3AC378_temp_s2 *gun = (UnkObj3AC378_temp_s2 *)((u8 *)data_006AB7E0 + arg1 * 0x4C);
    s32 packed;
    s32 *kind;
    f32 *spot;
    f32 pitch;
    f32 yaw;

    if (arg1 != 4)
    {
        (*(void (**)(void *))((u8 *)gun + 0x38))(gun);
    }
    matrixRotZXY(mtx, gun->mField0C * 3.1415927f / 180.0f, (gun->mField00 + arg0->mField70) * 3.1415927f / 180.0f, 0.0f);
    matrixVecMul(mtx, axis);
    packed = gun->mField2C;
    kind = *(s32 **)((u8 *)arg0->mField04 + 4);
    spot = (f32 *)((u8 *)((UnkObj3AC378_elem *)((u8 *)kind - *kind * 0xB0 + (packed >> 16) * 0xB0))->mField6C + (packed & 0xFFFF) * 0x18);
    at[0] = spot[0];
    at[1] = spot[1];
    at[2] = spot[2];
    matrixTrans(mtx, arg0->mField64, arg0->mField68, arg0->mField6C);
    matrixRotY(turn, arg0->mField70 * 3.1415927f / 180.0f);
    sceVu0MulMatrix(mtx, mtx, turn);
    matrixVecMul(mtx, at);
    if (arg1 != 4)
    {
        at[1] += 0.7f;
    }
    way[0] = gun->mField10 - at[0];
    way[1] = gun->mField14 - at[1];
    way[2] = gun->mField18 - at[2];
    {
        f32 length = way[0] * way[0] + way[1] * way[1] + way[2] * way[2];
        if (length > 1e-07f)
        {
            f32 scale = rsqrtf(1.0f, length);

            way[0] *= scale;
            way[1] *= scale;
            way[2] *= scale;
        }
    }
    {
        f32 length = axis[0] * axis[0] + axis[1] * axis[1] + axis[2] * axis[2];
        if (length > 1e-07f)
        {
            f32 scale = rsqrtf(1.0f, length);

            axis[0] *= scale;
            axis[1] *= scale;
            axis[2] *= scale;
        }
    }
    pitch = atan2f(way[1], sqrtf(way[0] * way[0] + way[2] * way[2])) * 180.0f / 3.1415927f;
    yaw = atan2f(way[0], way[2]) * 180.0f / 3.1415927f - arg0->mField70;
    yaw += 180.0f;
    yaw = yaw - floorf((yaw - -180.0f) / 360.0f) * 360.0f;
    (*(void (**)(void *, void *, s32, f32, f32))((u8 *)gun + 0x40))(arg0, gun, way[2] * axis[0] - way[0] * axis[2] < 0.0f, yaw, pitch);
}

extern char data_00669400;
f32 func_00278378(f32);
typedef struct UnkObj3AC700_state
{
    char pad00[0x50];
    void *mField50; /* 0x50 */
    f32 mField54; /* 0x54 */
} UnkObj3AC700_state;

/* Synthesized from m2c (0x003AC700) */
typedef struct UnkObj3AC700
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
} UnkObj3AC700;
typedef struct UnkObj3AC700_temp_s0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0x15C];
    f32 mField1CC; /* 0x1CC */
} UnkObj3AC700_temp_s0;


void func_003AC700(UnkObj3AC700 *arg0)
{
    f32 look[4];
    f32 dir[4];
    f32 best = 0.0f;
    s32 i;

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
    ((UnkObj3AC700_state *)&data_006AB7E0)->mField50 = ((void *)0);
    for (i = 0; i < lvnumplayers; i++)
    {
        UnkObj3AC700_temp_s0 *who = (UnkObj3AC700_temp_s0 *)*(void **)((u8 *)players + i * 0x1430 + 0x14);

        if (who->mField1CC > 0.0f)
        {
            f32 angle;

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
            {
                f32 low = -180.0f;
                f32 range = 360.0f;

                angle = angle - floorf((angle - low) / range) * range;
            }
            if (__builtin_fabsf(best) < __builtin_fabsf(angle) || ((UnkObj3AC700_state *)&data_006AB7E0)->mField50 == ((void *)0))
            {
                best = angle;
                ((UnkObj3AC700_state *)&data_006AB7E0)->mField50 = who;
                ((UnkObj3AC700_state *)&data_006AB7E0)->mField54 = angle;
            }
        }
    }
}


/* Synthesized from m2c (0x003ADC58) */
typedef struct { s32 m00; u8 *m04; s32 m08; s32 m0C; s32 m10; f32 m14; f32 m18; } UnkObj3ADC58_t;
#define STATE_3ADC58 ((UnkObj3ADC58_t *)&data_006AB7E0)
#define COS_3ADC58(x) (((f32 *)&data_00669400)[((s32)((x) * 325.9493f + 0.5f) + 0x200) & 0x7FF])

void func_003ADC58(void)
{
    f32 a = *(f32 *)(STATE_3ADC58->m04 + 0x14);
    f32 b = *(f32 *)(STATE_3ADC58->m04 + 0x2C);
    f32 m;
    s32 n;

    m = a > b ? a : b;
    n = STATE_3ADC58->m10 + 1;
    STATE_3ADC58->m14 = STATE_3ADC58->m14 * 0.99f + (COS_3ADC58(6.2831855f * n / 6e+01f) - COS_3ADC58(STATE_3ADC58->m10 * 6.2831855f / 6e+01f)) * 1.5f * m / 0.05f;
    STATE_3ADC58->m10 = n;
    if (fabsf(STATE_3ADC58->m18 - STATE_3ADC58->m14) < 0.6f)
    {
        STATE_3ADC58->m18 = STATE_3ADC58->m14;
    }
    else if (STATE_3ADC58->m18 < STATE_3ADC58->m14)
    {
        STATE_3ADC58->m18 += 0.5f;
    }
    else
    {
        STATE_3ADC58->m18 -= 0.5f;
    }
}

s32 func_00111A00(void *);
void func_00111B00(void *);
void *func_00199580(void *);
u32 func_00277EC0();
f32 func_00277F18();
void func_003AFC68(u16, s32 *, s32 *, f32 *);

/* Synthesized from m2c (0x003AFEE0) */
typedef struct UnkObj3AFEE0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x78];
    u16 mField94; /* 0x94 */
    char pad96[0x10A];
    s32 mField1A0; /* 0x1A0 */
    char pad1A4[0x88];
    s32 mField22C; /* 0x22C */
} UnkObj3AFEE0;
typedef struct UnkObj3AFEE0_temp_s0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3AFEE0_temp_s0;
typedef struct UnkObj3AFEE0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x3];
    f32 mField2C; /* 0x2C */
} UnkObj3AFEE0_sp0;

void func_003AFEE0(UnkObj3AFEE0 *arg0)
{
    UnkObj3AFEE0_sp0 sp0;
    s32 first;
    s32 last;
    f32 range;
    s32 sound;
    f32 pitch;
    UnkObj3AFEE0_temp_s0 *pos;
    s32 before;
    s32 pick;

    if (arg0->mField22C >= 0)
    {
        return;
    }
    func_003AFC68(arg0->mField94, &first, &last, &range);
    s32 hi = last;
    before = arg0->mField1A0;
    s32 lo = first;
    if (lo > before || hi < before || lo >= hi)
    {
        sound = (func_00277EC0() % ((hi - lo) + 1)) + lo;
    }
    else
    {
        pick = func_00277EC0() % (hi - lo);
        pick += lo;
        sound = (pick >= before) + pick;
    }
    arg0->mField1A0 = sound;
    pitch = ((func_00277F18() - 0.5f) * range) + 1.0f;
    pos = func_00199580(arg0);
    func_00111B00(&sp0);
    sp0.mField14 = pitch;
    sp0.mField00 = sound;
    sp0.mField2C = 25.0f;
    *(f32 *)&sp0.mField08 = 0;
    sp0.mField28 = 1;
    sp0.mField18 = 1.8f;
    sp0.mField1C = pos->mField00;
    sp0.mField20 = pos->mField04;
    sp0.mField10 |= 0x2A0;
    sp0.mField24 = pos->mField08;
    arg0->mField22C = func_00111A00(&sp0);
    arg0->mField18 |= 0x40;
}


/* Synthesized from m2c (0x003AF7F8) */
s32 func_003AF7F8(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3)
{
    switch (arg0)
    {
    case 0x183:
    case 0x189:
    case 0x1B1:
    case 0x2A9:
    case 0x2AA:
    case 0x2AB:
    case 0x456:
    case 0x457:
        if (arg1)
        {
            *arg1 = 0xCE1;
        }
        if (arg2)
        {
            *arg2 = 0xCE2;
        }
        if (arg3)
        {
            *(f32 *)arg3 = 2.0f;
        }
        break;
    default:
        if (arg1)
        {
            *arg1 = -1;
        }
        if (arg2)
        {
            *arg2 = -1;
        }
        if (arg3)
        {
            *(f32 *)arg3 = 0.0f;
        }
        break;
    }
    return 1;
}
