#include "common/types.h"
#include "game/player.h"

// Functions of 0x00468000..0x0046BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0014E2A0(s32);                      // 0x0014E2A0
void func_00469458();                        // 0x00469458
void func_00469548(s32, s32, s32);           // 0x00469548
void func_004695D8(s32, s32, s32, s32);      // 0x004695D8
void func_00469680(s32, s32, s32, s32, s32); // 0x00469680

void func_00469790(s32 arg0)
{
    func_00469458();
    func_00469548(arg0, 3, 4);
    func_00469548(arg0, 0x10, 0x200);
    func_00469548(arg0, 0xD, 0x400);
    func_00469548(arg0, 4, 1);
    func_00469548(arg0, 5, 8);
    func_00469548(arg0, 6, 2);
    func_00469548(arg0, 7, 0x80);
    func_00469548(arg0, 8, 0x10);
    func_00469548(arg0, 9, 0x20);
    func_00469548(arg0, 0xA, 0x40);
    func_004695D8(arg0, 0xB, func_0014E2A0(arg0), 4);
    func_004695D8(arg0, 0xC, func_0014E2A0(arg0), 3);
    func_004695D8(arg0, 0xE, func_0014E2A0(arg0), 2);
    func_004695D8(arg0, 0xF, func_0014E2A0(arg0), 1);
    func_00469680(arg0, 0x11, func_0014E2A0(arg0), 0x1000, 0x4000);
    func_00469680(arg0, 0x12, func_0014E2A0(arg0), 0x8000, 0x2000);
}

extern s32 data_00643670;
extern char data_0064377C;
s32 func_005D7CC0(s32, void *, s32);

/* Synthesized from m2c (0x0046B7E0) */
s32 func_0046B7E0(void)
{
    return func_005D7CC0((s32)currentplayer->mField13A4, (data_00643670 * 0x1E8) + &data_0064377C, 0x80) != 0;
}

extern char data_00643678;
void func_00150970(s32, s32);

/* Synthesized from m2c (0x00469B08) */
typedef struct UnkObj469B08
{
    char pad00[0x174];
    s32 mField174; /* 0x174 */
} UnkObj469B08;
typedef struct UnkObj469B08_elem
{
    char pad00[0x104];
    s16 mField104; /* 0x104 */
} UnkObj469B08_elem;

void func_00469B08(UnkObj469B08 *arg0)
{
    ((UnkObj469B08_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField104 = 0;
    func_00150970(arg0->mField174, 0);
}

extern s32 data_006B67E8;
void func_00158400(s32, void *);

/* Synthesized from m2c (0x0046AB20) */
typedef struct UnkObj46AB20
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x144];
    s32 mField174; /* 0x174 */
} UnkObj46AB20;
typedef struct UnkObj46AB20_elem
{
    char pad00[0x104];
    s16 mField104; /* 0x104 */
} UnkObj46AB20_elem;

void func_0046AB20(UnkObj46AB20 *arg0)
{
    ((UnkObj46AB20_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField104 = 0;
    func_00150970(arg0->mField174, 0);
    func_00158400(arg0->mField2C, &data_006B67E8);
}

s32 func_0014E360();
s32 func_00104B28();
void func_0014E8F0(s32, s32, s32, s32, s32, f32);
void func_00159B80(s32, f32);
void func_00468BE8(s32);

/* Synthesized from m2c (0x00469E18) */
void func_00469E18(s32 arg0, s32 arg1, s32 arg2)
{
    func_0014E8F0(func_00104B28(), arg2, 0, 0, 0, 0.2f);
    func_00159B80(0, 0.0f);
    func_00468BE8(func_0014E360());
    func_0014E360();
}

extern s32 data_006B67F8;
extern s32 data_006B6BBC;
void func_0014C798(void *, void *, s32);
void func_00151C98(s32, s32, s32, s32, f32);
void func_00152078();

/* Synthesized from m2c (0x0046AF20) */
typedef struct UnkObj46AF20
{
    char pad00[0x20C];
    f32 mField20C; /* 0x20C */
} UnkObj46AF20;

void func_0046AF20(UnkObj46AF20 *arg0)
{
    func_00151C98(0x40000000, 0, 0, 0, 0.0f);
    func_0014C798(arg0, &data_006B67E8, 2);
    func_0014C798(arg0, &data_006B67F8, 2);
    func_00158400(arg0, &data_006B67F8);
    data_006B6BBC = 0;
    func_00152078();
    arg0->mField20C = (f32) 1.5f;
}

/* Synthesized from m2c (0x00468950) */
typedef struct UnkObj468950
{
    char pad00[0x174];
    void *mField174; /* 0x174 */
} UnkObj468950;
typedef struct UnkObj468950_var_t2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    char pad18[0xA0];
    s32 mFieldB8; /* 0xB8 */
    char padBC[0xC];
    s32 mFieldC8; /* 0xC8 */
    s32 mFieldCC; /* 0xCC */
} UnkObj468950_var_t2;

void func_00468950(UnkObj468950 *arg0, s32 arg1, s32 arg2)
{
    s32 var_t1;
    void *var_t2;

    var_t2 = arg0->mField174;
    if (arg2 < 0x11)
    {
        var_t1 = ((UnkObj468950_var_t2 *)var_t2)->mField14;
        if (var_t1 < 0x11)
        {
            do
            {
                if ((((UnkObj468950_var_t2 *)var_t2)->mFieldCC == arg1) && (var_t1 != arg2))
                {
                    ((UnkObj468950_var_t2 *)var_t2)->mFieldC8 = 0;
                    ((UnkObj468950_var_t2 *)var_t2)->mFieldCC = 0;
                    ((UnkObj468950_var_t2 *)var_t2)->mFieldB8 = (s32) (((UnkObj468950_var_t2 *)var_t2)->mFieldB8 & ~0x10);
                }
                var_t2 = ((UnkObj468950_var_t2 *)var_t2)->mField04;
                var_t1 = ((UnkObj468950_var_t2 *)var_t2)->mField14;
            } while (var_t1 < 0x11);
        }
    }
}

extern s32 data_006B6808;
extern s32 data_00687670;
extern char data_0082E9D0;
void func_00159008(s32, void *);
void func_00441A08();
void func_00469AD0();

/* Synthesized from m2c (0x0046BB50) */
typedef struct UnkObj46BB50
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj46BB50;

void func_0046BB50(UnkObj46BB50 *arg0)
{
    if (data_00687670 < 0x65)
    {
        func_00469AD0();
        func_00159008(*(s32 *)((arg0->mField38 * 4) + (u8 *)&data_0082E9D0), &data_006B6808);
        return;
    }
    func_00441A08();
    return;
}

void func_0010AAA8(s32);
f32 func_0010B208(s32);
f32 func_0010B288(s32);
void guiAmountBarGfx(s32, s32, s32, s32, s32, s32, s32, s32, f32);
s32 func_00279C78(s32, f32);
f32 func_00465128(f32);

/* Synthesized from m2c (0x0046BBD8) */
typedef struct UnkObj46BBD8
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
    char padF4[0x94];
    s32 mField188; /* 0x188 */
} UnkObj46BBD8;
typedef struct UnkObj46BBD8_arg1
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x4];
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj46BBD8_arg1;
typedef struct UnkObj46BBD8_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj46BBD8_arg2;
typedef struct UnkObj46BBD8_elem
{
    char pad00[0x180];
    f32 mField180; /* 0x180 */
} UnkObj46BBD8_elem;

void func_0046BBD8(UnkObj46BBD8 *arg0, UnkObj46BBD8_arg1 *arg1, UnkObj46BBD8_arg2 *arg2)
{
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 var_f20;
    f32 var_f20_2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;

    temp_f22 = ((UnkObj46BBD8_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField180;
    if (arg0->mField188 == arg1->mField14)
    {
        var_f20 = func_00465128(arg0->mFieldF0);
    }
    else
    {
        var_f20 = arg0->mFieldF0;
    }
    temp_s2 = func_00279C78(0x11193C7F, var_f20);
    temp_s1 = func_00279C78(0x11193C7F, var_f20);
    temp_s0 = func_00279C78(0x69737F7F, var_f20);
    temp_f21 = func_0010B288(arg1->mField20);
    func_0010AAA8(arg1->mField1C);
    temp_f20 = arg2->mField08 - arg2->mField00;
    var_f20_2 = (temp_f20 - func_0010B208(arg1->mField20)) - 25.0f;
    if (2e+02f < var_f20_2)
    {
        var_f20_2 = 2e+02f;
    }
    guiAmountBarGfx((s32) ((arg2->mField08 - var_f20_2) - 5.0f), (s32) (arg2->mField04 + (((arg2->mField0C - arg2->mField04) - temp_f21) * 0.5f)), (s32) var_f20_2, (s32) temp_f21, temp_s2, temp_s1, temp_s0, 0, temp_f22);
    return;
}

extern s32 data_006B6828;
void func_001591B8(s32);
s32 func_00446218();
void func_00468180(s32);

/* Synthesized from m2c (0x00468308) */
void func_00468308(void)
{
    if (data_00687670 < 0x65)
    {
        func_00468180(1);
        func_00159008(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0), &data_006B6828);
        return;
    }
    data_006B6BBC = 1;
    func_00468180(0);
    func_001591B8(func_00446218());
    func_001591B8(func_00446218());
    return;
}

/* Synthesized from m2c (0x004683B0) */
void func_004683B0(void)
{
    if (data_00687670 < 0x65)
    {
        func_00159008(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0), &data_006B6828);
        return;
    }
    data_006B6BBC = 0;
    func_001591B8(func_00446218());
    func_001591B8(func_00446218());
    return;
}

/* Synthesized from m2c (0x00468440) */
void func_00468440(void)
{
    func_001591B8(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0));
    return;
}

/* Synthesized from m2c (0x00468488) */
void func_00468488(void)
{
    if (data_00687670 < 0x65)
    {
        func_00468440();
        return;
    }
    func_001591B8(func_00446218());
    return;
}

void func_00469D38();

/* Synthesized from m2c (0x0046A3D8) */
void func_0046A3D8(void)
{
    func_00469D38();
    return;
}

/* Synthesized from m2c (0x0046B5B8) */
void func_0046B5B8(void)
{
    func_001591B8(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0));
    return;
}

void func_00468EB8();
void func_00468F70(s32, s32, s32, s32);
void func_00469060(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00469288) */
void func_00469288(s32 arg0)
{
    func_00468EB8(arg0, 3, 4);
    func_00468EB8(arg0, 4, 1);
    func_00468EB8(arg0, 0x10, 0x200);
    func_00468EB8(arg0, 5, 8);
    func_00468EB8(arg0, 6, 2);
    func_00468EB8(arg0, 0xD, 0x400);
    func_00468EB8(arg0, 7, 0x80);
    func_00468EB8(arg0, 8, 0x10);
    func_00468EB8(arg0, 9, 0x20);
    func_00468EB8(arg0, 0xA, 0x40);
    func_00468F70(arg0, 0xB, 0, 4);
    func_00468F70(arg0, 0xC, 0, 3);
    func_00468F70(arg0, 0xE, 0, 2);
    func_00468F70(arg0, 0xF, 0, 1);
    func_00469060(arg0, 0x11, 0, 0x1000, 0x4000);
    func_00469060(arg0, 0x12, 0, 0x8000, 0x2000);
    func_00468F70(arg0, 0xB, 1, 4);
    func_00468F70(arg0, 0xC, 1, 3);
    func_00468F70(arg0, 0xE, 1, 2);
    func_00468F70(arg0, 0xF, 1, 1);
    func_00469060(arg0, 0x11, 1, 0x1000, 0x4000);
    func_00469060(arg0, 0x12, 1, 0x8000, 0x2000);
    return;
}

extern s32 data_006B6BC0;
void func_00468868();
void func_00469A40();

/* Synthesized from m2c (0x00469AD0) */
void func_00469AD0(void)
{
    data_006B6BC0 = 0;
    func_00468868();
    func_00469A40();
    return;
}
