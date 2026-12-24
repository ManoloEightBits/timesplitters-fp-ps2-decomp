#include "common/types.h"

// Functions of 0x002A0000..0x002A3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00133DA8(s32, s32); // 0x00133DA8

void func_002A0C60(s32 arg0, s32 arg1)
{
    func_00133DA8(arg1, 1);
}

void matrixVecRotAligned(s32, void *);
void func_002A38A8(s32, void *, s32 *);

/* Synthesized from m2c (0x002A37E8) */
typedef struct UnkObj2A37E8_arg1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x5C];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj2A37E8_arg1;
typedef struct UnkObj2A37E8_temp_t3
{
    char pad00[0xE0];
    f32 mFieldE0; /* 0xE0 */
    f32 mFieldE4; /* 0xE4 */
    f32 mFieldE8; /* 0xE8 */
} UnkObj2A37E8_temp_t3;
typedef struct UnkObj2A37E8_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj2A37E8_sp0;
typedef struct UnkObj2A37E8_sp10
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj2A37E8_sp10;

void func_002A37E8(s32 arg0, UnkObj2A37E8_arg1 *arg1)
{
    UnkObj2A37E8_sp0 sp0;
    UnkObj2A37E8_sp10 sp10;
    void *temp_t3;

    *(f32 *)&sp10.mField00 = 0.0f;
    temp_t3 = arg1->mField04;
    sp10.mField04 = -1e+02f;
    *(f32 *)&sp10.mField08 = 0.0f;
    sp0.mField00 = ((UnkObj2A37E8_temp_t3 *)temp_t3)->mFieldE0;
    sp0.mField04 = ((UnkObj2A37E8_temp_t3 *)temp_t3)->mFieldE4;
    sp0.mField08 = ((UnkObj2A37E8_temp_t3 *)temp_t3)->mFieldE8;
    matrixVecRotAligned(((u8 *)arg1) + 0x280, &sp0);
    sp0.mField00 += arg1->mField64;
    sp0.mField04 += arg1->mField68;
    sp0.mField08 += arg1->mField6C;
    func_002A38A8(arg0, &sp0, &sp10);
    return;
}

void func_0029E578(s32, void *);

/* Synthesized from m2c (0x002A3018) */
typedef struct UnkObj2A3018_arg1
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0x16];
    u16 mField2E; /* 0x2E */
} UnkObj2A3018_arg1;
typedef struct UnkObj2A3018_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj2A3018_sp0;

void func_002A3018(s32 arg0, UnkObj2A3018_arg1 *arg1, f32 fparg0)
{
    UnkObj2A3018_sp0 sp0;
    s32 sp10;
    f32 temp_f1;

    if ((arg1->mField2E == 3) && (fparg0 < 0.0f))
    {
        temp_f1 = -fparg0 * 4e+01f;
        sp0.mField00 = arg1->mField0C * temp_f1;
        sp0.mField04 = arg1->mField10 * temp_f1;
        sp0.mField08 = arg1->mField14 * temp_f1;
        func_002A38A8(arg0, arg1, &sp0);
        func_0029E578(arg0, &sp10);
    }
    return;
}

extern s32 data_00628F80;

/* Synthesized from m2c (0x002A3658) */
typedef struct UnkObj2A3658
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj2A3658;
typedef struct UnkObj2A3658_temp_a7
{
    char pad00[0x9C];
    s32 mField9C; /* 0x9C */
} UnkObj2A3658_temp_a7;
typedef struct UnkObj2A3658_temp_t1
{
    char pad00[0x58];
    void *mField58; /* 0x58 */
    char pad5C[0x4];
    s32 mField60; /* 0x60 */
    char pad64[0x4];
    s32 mField68; /* 0x68 */
    char pad6C[0x4D0];
    f32 mField53C; /* 0x53C */
} UnkObj2A3658_temp_t1;
typedef struct UnkObj2A3658_var_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x20];
    f32 mField30; /* 0x30 */
    char pad34[0x18];
    f32 mField4C; /* 0x4C */
    f32 mField50; /* 0x50 */
    f32 mField54; /* 0x54 */
    f32 mField58; /* 0x58 */
    f32 mField5C; /* 0x5C */
    f32 mField60; /* 0x60 */
} UnkObj2A3658_var_t2;

void func_002A3658(UnkObj2A3658 *arg0)
{
    typedef struct { char pad00[8]; s32 flags; s32 since; char pad10[0x20]; f32 load; char pad34[0x18]; f32 a; f32 b; f32 c; f32 d; f32 turn; f32 push; } Wheel;
    UnkObj2A3658_temp_t1 *data = (UnkObj2A3658_temp_t1 *)arg0->mField7C;
    s32 recent = 0;
    s32 i;

    data->mField60 |= 0x10000;
    UnkObj2A3658_temp_t1 *tmp1 = data;
    for (i = 0; i < ((UnkObj2A3658_temp_a7 *)tmp1->mField58)->mField9C; i++)
    {
        Wheel *wheel = &((Wheel *)((u8 *)data + 0x17C))[i];
        f32 speed = 0.0f;

        if (wheel->load > 0.0f && (u32)(data_00628F80 - wheel->since) < 10)
        {
            recent++;
        }
        if (wheel->flags & 1)
        {
            if (data->mField68 == 2)
            {
                speed -= wheel->turn;
            }
            else
            {
                speed += wheel->turn;
            }
        }
        if (wheel->d > 1.0f)
        {
            speed -= data->mField53C + wheel->push;
        }
        else if (wheel->d < -1.0f)
        {
            speed += data->mField53C + wheel->push;
        }
        else
        {
            wheel->c = wheel->d = 0.0f;
        }
        if (fabsf(wheel->turn) > 0.0f || fabsf(wheel->d) > 1.0f)
        {
            data->mField60 &= ~0x10000;
        }
        wheel->a = speed;
        wheel->b = speed;
        wheel->turn = 0.0f;
        wheel->push = 0.0f;
        wheel->a = speed;
    }
    if (recent != 0)
    {
        data->mField60 &= ~0x80000;
    }
    else
    {
        tmp1->mField60 |= 0x80000;
    }
}
