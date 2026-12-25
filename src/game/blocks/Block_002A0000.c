#include "common/types.h"
#include "game/rsqrt.h"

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

void func_00191DF8(void *, s32, s32, s32);
void matrixRotZXY(void *, f32, f32, f32);
void matrixVecRot(void *, f32 *);
void *func_001A8DC8(s32);
void *func_0029E7C8(s32);
void **func_0029E870(s32);
void func_00399FE0(s32, void *, void *);
void func_001A8E08(s32, s32, s32, s32, void *);
void func_0039A710(s32, void *);

/* Synthesized from m2c (0x002A0C90) */
typedef struct UnkObj2A0C90
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj2A0C90;
typedef struct UnkObj2A0C90_arg1
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
    char pad80[0xD0];
    void *mField150; /* 0x150 */
} UnkObj2A0C90_arg1;
typedef struct UnkObj2A0C90_temp_s0_2
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj2A0C90_temp_s0_2;
typedef struct UnkObj2A0C90_temp_s1
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
} UnkObj2A0C90_temp_s1;
typedef struct UnkObj2A0C90_temp_s3
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
    char pad10[0xC];
    f32 mField1C; /* 0x1C */
    char pad20[0x4];
    f32 mField24; /* 0x24 */
    char pad28[0x4];
    f32 mField2C; /* 0x2C */
} UnkObj2A0C90_temp_s3;
typedef struct UnkObj2A0C90_temp_s4
{
    char pad00[0x8];
    void *mField08; /* 0x08 */
    char pad0C[0xAC];
    f32 mFieldB8; /* 0xB8 */
    f32 mFieldBC; /* 0xBC */
    f32 mFieldC0; /* 0xC0 */
    f32 mFieldC4; /* 0xC4 */
    f32 mFieldC8; /* 0xC8 */
    f32 mFieldCC; /* 0xCC */
} UnkObj2A0C90_temp_s4;
typedef struct UnkObj2A0C90_temp_t2
{
    char pad00[0x26C];
    void *mField26C; /* 0x26C */
    char pad270[0xC4];
    f32 mField334; /* 0x334 */
    f32 mField338; /* 0x338 */
    f32 mField33C; /* 0x33C */
    char pad340[0x24];
    f32 mField364; /* 0x364 */
    f32 mField368; /* 0x368 */
    f32 mField36C; /* 0x36C */
    f32 mField370; /* 0x370 */
    f32 mField374; /* 0x374 */
    f32 mField378; /* 0x378 */
} UnkObj2A0C90_temp_t2;
typedef struct UnkObj2A0C90_temp_v0
{
    char pad00[0x40];
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
    f32 mField48; /* 0x48 */
} UnkObj2A0C90_temp_v0;
typedef struct UnkObj2A0C90_elem
{
    s32 mField00; /* 0x00 */
} UnkObj2A0C90_elem;
typedef struct UnkObj2A0C90_sp0
{
    char pad00[0x20];
} UnkObj2A0C90_sp0;

void func_002A0C90(UnkObj2A0C90 *arg0, UnkObj2A0C90_arg1 *arg1)
{
    f32 mtx[4][4];
    f32 org[4];
    f32 at[4];
    f32 way[4];
    void *ride = arg1->mField7C;
    UnkObj2A0C90_temp_s4 *eye = (UnkObj2A0C90_temp_s4 *)arg1->mField150;
    void **slot;
    UnkObj2A0C90_temp_s3 *car;
    UnkObj2A0C90_temp_s0_2 *seat;
    UnkObj2A0C90_temp_s1 *data;
    UnkObj2A0C90_temp_v0 *kind;

    slot = func_0029E870(ride);
    seat = (UnkObj2A0C90_temp_s0_2 *)func_0029E7C8(ride);
    car = (UnkObj2A0C90_temp_s3 *)*slot;
    data = (UnkObj2A0C90_temp_s1 *)arg0->mField7C;
    kind = (UnkObj2A0C90_temp_v0 *)func_001A8DC8(car->mField0C);
    if (seat->mField30 == 4)
    {
        ((void (*)(s32, void *, void *))func_00399FE0)(((UnkObj2A0C90_elem *)*slot)->mField00, (u8 *)kind + 0x40, (u8 *)eye + 0xB8);
        func_001A8E08(((UnkObj2A0C90_elem *)*slot)->mField00, 0, 0, 0, (u8 *)eye + 0xC4);
    }
    else
    {
        at[0] = kind->mField40;
        at[1] = kind->mField44;
        at[2] = kind->mField48;
        matrixRotZXY(mtx, car->mField1C * 3.1415927f / 180.0f, car->mField24 * 3.1415927f / 180.0f, car->mField2C * 3.1415927f / 180.0f);
        matrixVecRotAligned(mtx, at);
        way[0] = mtx[2][0];
        way[1] = mtx[2][1];
        way[2] = mtx[2][2];
        func_00191DF8(mtx, car->mField00, 0, 0);
        matrixVecRotAligned(mtx, at);
        matrixVecRot(mtx, way);
        func_0039A710(car->mField00, org);
        eye->mFieldB8 = at[0] + org[0];
        eye->mFieldBC = at[1] + org[1];
        eye->mFieldC0 = at[2] + org[2];
        eye->mFieldC4 = way[0];
        eye->mFieldC8 = way[1];
        eye->mFieldCC = way[2];
    }
    if (eye->mField08 != ((void *)0))
    {
        UnkObj2A0C90_temp_t2 *gun = (UnkObj2A0C90_temp_t2 *)eye->mField08;

        if (gun->mField26C != ((void *)0) && *(s32 *)gun->mField26C == 0)
        {
            gun->mField334 = eye->mFieldC4;
            gun->mField338 = eye->mFieldC8;
            gun->mField33C = eye->mFieldCC;
            gun->mField364 = data->mField20;
            gun->mField368 = data->mField24;
            gun->mField36C = data->mField28;
            {
                f32 x = gun->mField368 * gun->mField33C - gun->mField36C * gun->mField338;
                f32 y = gun->mField36C * gun->mField334 - gun->mField364 * gun->mField33C;
                f32 z = gun->mField364 * gun->mField338 - gun->mField368 * gun->mField334;

                gun->mField370 = x;
                gun->mField374 = y;
                gun->mField378 = z;
            }
            {
                f32 length = gun->mField370 * gun->mField370 + gun->mField374 * gun->mField374 + gun->mField378 * gun->mField378;
                if (length > 1e-07f)
                {
                    f32 scale = rsqrtf(1.0f, length);

                    gun->mField370 *= scale;
                    gun->mField374 *= scale;
                    gun->mField378 *= scale;
                }
            }
            {
                f32 x = gun->mField338 * gun->mField378 - gun->mField33C * gun->mField374;
                f32 y = gun->mField33C * gun->mField370 - gun->mField334 * gun->mField378;
                f32 z = gun->mField334 * gun->mField374 - gun->mField338 * gun->mField370;

                gun->mField364 = x;
                gun->mField368 = y;
                gun->mField36C = z;
            }
            {
                f32 length = gun->mField364 * gun->mField364 + gun->mField368 * gun->mField368 + gun->mField36C * gun->mField36C;
                if (length > 1e-07f)
                {
                    f32 scale = rsqrtf(1.0f, length);

                    gun->mField364 *= scale;
                    gun->mField368 *= scale;
                    gun->mField36C *= scale;
                }
            }
        }
    }
}
