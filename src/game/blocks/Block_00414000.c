#include "common/types.h"
#include "game/vertex.h"
#include "game/view.h"

extern char data_006B0E50;

/* Synthesized from m2c (0x00416998) */
s32 func_00416998(s32 arg0, s32 arg1)
{
    return *(s32 *)((((arg1 * 4) + arg0) * 4) + (u8 *)&data_006B0E50);
}

/* Synthesized from m2c (0x00414B78) */
typedef struct UnkObj414B78_var_a0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj414B78_var_a0;

void func_00414B78(void *arg0)
{
    f32 temp_f2;
    s32 temp_t2;
    void *var_a0;

    var_a0 = arg0;
    temp_t2 = var_a0 + 0x4B0;
    do
    {
        if (18.0f < ((UnkObj414B78_var_a0 *)var_a0)->mField00)
        {
            ((UnkObj414B78_var_a0 *)var_a0)->mField00 = 0.0f;
        }
        temp_f2 = ((UnkObj414B78_var_a0 *)var_a0)->mField04;
        ((UnkObj414B78_var_a0 *)var_a0)->mField00 = (f32) (((UnkObj414B78_var_a0 *)var_a0)->mField00 + temp_f2);
        ((UnkObj414B78_var_a0 *)var_a0)->mField08 = (f32) (((UnkObj414B78_var_a0 *)var_a0)->mField08 + (temp_f2 * 5.0f));
        var_a0 += 0xC;
    } while ((s32) var_a0 < temp_t2);
}

u32 newrnd();

/* Synthesized from m2c (0x00414AC8) */
typedef struct UnkObj414AC8_var_s0
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj414AC8_var_s0;

void func_00414AC8(void *arg0)
{
    f32 temp_f20;
    f32 temp_f21;
    f32 var_f0;
    u32 temp_v0;
    void *var_s0;

    var_s0 = arg0;
    temp_f21 = 2.3283064e-10f;
    temp_f20 = 0.1f;
    do
    {
        ((UnkObj414AC8_var_s0 *)var_s0)->mField00 = 0;
        temp_v0 = newrnd();
        var_f0 = (f32) (u32) temp_v0;
        ((UnkObj414AC8_var_s0 *)var_s0)->mField04 = (f32) (var_f0 * temp_f21 * temp_f20);
        var_s0 += 0xC;
    } while ((s32) var_s0 < (s32) (arg0 + 0x4B0));
    return;
}

void func_00412DA8(void *, f32);

/* Synthesized from m2c (0x00414A40) */
typedef struct UnkObj414A40_var_s0
{
    char pad00[0xF8];
    s32 mFieldF8; /* 0xF8 */
} UnkObj414A40_var_s0;

void func_00414A40(void *arg0)
{
    void *var_s0;

    var_s0 = arg0;
    do
    {
        if (((UnkObj414A40_var_s0 *)var_s0)->mFieldF8 == 5)
        {
            func_00412DA8(var_s0, 0.0f);
            func_00412DA8(var_s0, 0.78539807f);
        }
        var_s0 += 0x168;
    } while ((s32) var_s0 < (s32) (arg0 + 0xB40));
    return;
}

extern char data_00669400;
s32 func_0018B0A0(void *, void *, s32, f32);
void func_0018B128(s32, void *);
s32 func_00279A60(s32, s32);
void dlSetZB(s32);
void func_002E0B58(s32, s32, s32, s32, s32);
void func_002E0F48();
u32 func_00279C78(s32, f32);

/* Synthesized from m2c (0x00416530) */
typedef struct UnkObj416530
{
    f32 mField00; /* 0x00 */
    char pad04[0x8];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
} UnkObj416530;
typedef struct UnkObj416530_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj416530_arg1;
typedef struct UnkObj416530_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    char pad08[0x8];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    char pad18[0x8];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
} UnkObj416530_arg2;
void func_00416530(UnkObj416530 *arg0, UnkObj416530_arg1 *arg1, UnkObj416530_arg2 *arg2)
{
    f32 at[3];
    f32 corner[4][2];
    f32 c[4][3];
    char view[0x60];
    s32 i;
    s32 base;
    f32 step = arg0->mField1C * 0.25f;

    base = func_00279A60(0x7F14641E, 0x7F00007F);
    func_0018B128(currentview, view);
    dlSetZB(2);
    if (func_0018B0A0(view, arg1, 0, arg0->mField0C * (arg0->mField1C * 3.0f + 0.5f)) != 0)
    {
        for (i = 0; i < 4; i++)
        {
            f32 f = i;
            f32 size;
            f32 angle;
            f32 s;
            f32 k;
            s32 turn;
            u32 colour;

            func_002E0B58(1, 0x81, 0, 5, 0);
            angle = arg0->mField00 + 2.0f * (f * step);
            colour = func_00279C78(base, (3 - i) * 0.16666666f + 0.5f);
            turn = (s32)(angle * 325.9493f + 0.5f);
            size = arg0->mField1C * f + 0.5f;
            s = ((f32 *)&data_00669400)[turn & 0x7FF] * arg0->mField0C * size;
            k = ((f32 *)&data_00669400)[(turn + 0x200) & 0x7FF] * arg0->mField0C * size;
            at[0] = arg1->mField00 + arg0->mField10 * step * f;
            at[1] = arg1->mField04 + arg0->mField14 * step * f;
            at[2] = arg1->mField08 + arg0->mField18 * step * f;
            corner[0][0] = k - s;
            corner[0][1] = s + k;
            corner[1][0] = s + k;
            corner[1][1] = s - k;
            corner[2][0] = s - k;
            corner[2][1] = -s - k;
            corner[3][0] = -k - s;
            corner[3][1] = k - s;
            c[0][0] = corner[0][0] * arg2->mField00 + corner[0][1] * arg2->mField04 + at[0];
            c[0][1] = corner[0][0] * arg2->mField10 + corner[0][1] * arg2->mField14 + at[1];
            c[0][2] = corner[0][0] * arg2->mField20 + corner[0][1] * arg2->mField24 + at[2];
            c[1][0] = corner[1][0] * arg2->mField00 + corner[1][1] * arg2->mField04 + at[0];
            c[1][1] = corner[1][0] * arg2->mField10 + corner[1][1] * arg2->mField14 + at[1];
            c[1][2] = corner[1][0] * arg2->mField20 + corner[1][1] * arg2->mField24 + at[2];
            c[2][0] = corner[2][0] * arg2->mField00 + corner[2][1] * arg2->mField04 + at[0];
            c[2][1] = corner[2][0] * arg2->mField10 + corner[2][1] * arg2->mField14 + at[1];
            c[2][2] = corner[2][0] * arg2->mField20 + corner[2][1] * arg2->mField24 + at[2];
            c[3][0] = corner[3][0] * arg2->mField00 + corner[3][1] * arg2->mField04 + at[0];
            c[3][1] = corner[3][0] * arg2->mField10 + corner[3][1] * arg2->mField14 + at[1];
            c[3][2] = corner[3][0] * arg2->mField20 + corner[3][1] * arg2->mField24 + at[2];
            vertexPut(c[0][0], c[0][1], c[0][2]);
            vertexColour(colour);
            vertexPut(c[1][0], c[1][1], c[1][2]);
            vertexColour(colour);
            vertexPut(c[2][0], c[2][1], c[2][2]);
            vertexColour(colour);
            vertexPut(c[3][0], c[3][1], c[3][2]);
            vertexColour(colour);
            vertexPut(c[0][0], c[0][1], c[0][2]);
            vertexColour(colour);
            func_002E0F48();
        }
    }
    return;
}
