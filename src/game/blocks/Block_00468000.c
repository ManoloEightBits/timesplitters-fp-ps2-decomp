#include "common/types.h"
#include "game/unk_00643674.h"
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
s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);
void func_00159B80(s32, f32);
void func_00468BE8(s32 arg0);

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
extern s32 lvlevelnum;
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
    if (lvlevelnum < 0x65)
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
    if (lvlevelnum < 0x65)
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
    if (lvlevelnum < 0x65)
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
    if (lvlevelnum < 0x65)
    {
        func_00468440();
        return;
    }
    func_001591B8(func_00446218());
    return;
}

struct UnkObj469D38;
void func_00469D38(struct UnkObj469D38 *arg0);

/* Synthesized from m2c (0x0046A3D8) */
void func_0046A3D8(s32 arg0)
{
    func_00469D38(arg0);
    return;
}

/* Synthesized from m2c (0x0046B5B8) */
void func_0046B5B8(void)
{
    func_001591B8(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0));
    return;
}

void setup_setControl();
void setup_setAxis(s32, s32, s32, s32);
void setup_setDPad(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00469288) */
// name: TS2 OPM53 SCUS-97176 symtab setup_setControls (menu/ingame.c)
void setup_setControls(s32 arg0)
{
    setup_setControl(arg0, 3, 4);
    setup_setControl(arg0, 4, 1);
    setup_setControl(arg0, 0x10, 0x200);
    setup_setControl(arg0, 5, 8);
    setup_setControl(arg0, 6, 2);
    setup_setControl(arg0, 0xD, 0x400);
    setup_setControl(arg0, 7, 0x80);
    setup_setControl(arg0, 8, 0x10);
    setup_setControl(arg0, 9, 0x20);
    setup_setControl(arg0, 0xA, 0x40);
    setup_setAxis(arg0, 0xB, 0, 4);
    setup_setAxis(arg0, 0xC, 0, 3);
    setup_setAxis(arg0, 0xE, 0, 2);
    setup_setAxis(arg0, 0xF, 0, 1);
    setup_setDPad(arg0, 0x11, 0, 0x1000, 0x4000);
    setup_setDPad(arg0, 0x12, 0, 0x8000, 0x2000);
    setup_setAxis(arg0, 0xB, 1, 4);
    setup_setAxis(arg0, 0xC, 1, 3);
    setup_setAxis(arg0, 0xE, 1, 2);
    setup_setAxis(arg0, 0xF, 1, 1);
    setup_setDPad(arg0, 0x11, 1, 0x1000, 0x4000);
    setup_setDPad(arg0, 0x12, 1, 0x8000, 0x2000);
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

void *func_00151020(s32, s32);

/* Synthesized from m2c (0x0046A150) */
typedef struct UnkObj46A150
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj46A150;
typedef struct UnkObj46A150_elem
{
    char pad00[0xCC];
    s32 mFieldCC; /* 0xCC */
    char padD0[0x110];
    s32 mField1E0; /* 0x1E0 */
} UnkObj46A150_elem;

void func_0046A150(UnkObj46A150 *arg0)
{
    char *entry = (data_00643670 * 0x1E8) + &data_00643678;

    func_00468950(arg0, ((UnkObj46A150_elem *)(u8 *)(func_00151020(arg0, *(s32 *)(entry + 0x1E0))))->mFieldCC, ((UnkObj46A150_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField1E0);
    func_00158400(arg0->mField2C, &data_006B67F8);
}

void func_0014F3F8();
void func_00151568(s32, s32, s32, f32);
void func_00157B60(s32, s32);

/* Synthesized from m2c (0x00468618) */
void func_00468618(s32 arg0)
{
    func_00151568(1, 1, 1, 2.0f);
    func_0014E8F0(func_00104B28(0x1790), -1, 0x32C04, NULL, 0, 0);
    func_0014F3F8();
    func_0014E8F0(func_00104B28(0x173E), 0, 0x32C00, func_00468308, 0, 0);
    func_0014E8F0(func_00104B28(0x173F), 1, 0x32C00, func_004683B0, 0, 0);
    func_00157B60(arg0, 1);
    return;
}

extern char data_006B6640;
extern char data_0082E9F8;
void func_0014EFF0();
void *func_00150FE0(s32, s32);

/* Synthesized from m2c (0x00468BE8) */
typedef struct UnkObj468BE8_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj468BE8_temp_s0;
typedef struct UnkObj468BE8_temp_s0_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj468BE8_temp_s0_2;
typedef struct UnkObj468BE8_temp_s0_3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj468BE8_temp_s0_3;

void func_00468BE8(s32 arg0)
{
    s32 temp_t2;
    s32 temp_t2_2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2_2;
    s32 var_s2_3;
    u32 var_s2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;

    var_s2 = 1;
    func_0014EFF0();
    temp_s0 = func_00150FE0(arg0, 0);
    ((UnkObj468BE8_temp_s0 *)temp_s0)->mField04 = func_00104B28(0x173D);
    ((UnkObj468BE8_temp_s0 *)temp_s0)->mField08 = 0;
    ((UnkObj468BE8_temp_s0 *)temp_s0)->mField0C = (s32) (((UnkObj468BE8_temp_s0 *)temp_s0)->mField0C | 8);
    do
    {
        var_s2 += 1;
        func_0014EFF0(arg0);
    } while (var_s2 < 9U);
    var_s2_2 = 0;
    var_s1 = 0 * 4;
    do
    {
        var_s1 = var_s2_2 * 4;
        temp_t2 = *(s32 *)(var_s1 + &data_0082E9F8);
        if (temp_t2 != -1)
        {
            temp_s0_2 = func_00150FE0(arg0, temp_t2);
            ((UnkObj468BE8_temp_s0_2 *)temp_s0_2)->mField04 = func_00104B28(*(s32 *)(var_s1 + &data_006B6640));
            ((UnkObj468BE8_temp_s0_2 *)temp_s0_2)->mField08 = (s32) (var_s2_2 + 2);
        }
        var_s2_2 += 1;
    } while (var_s2_2 < 6);
    var_s2_3 = 0xD;
    var_s1_2 = 0xD * 4;
    do
    {
        var_s1_2 = var_s2_3 * 4;
        temp_t2_2 = *(s32 *)(var_s1_2 + &data_0082E9F8);
        if (temp_t2_2 != -1)
        {
            temp_s0_3 = func_00150FE0(arg0, temp_t2_2);
            ((UnkObj468BE8_temp_s0_3 *)temp_s0_3)->mField04 = func_00104B28(*(s32 *)(var_s1_2 + &data_006B6640));
            ((UnkObj468BE8_temp_s0_3 *)temp_s0_3)->mField08 = (s32) (var_s2_3 + 2);
        }
        var_s2_3 += 1;
    } while (var_s2_3 < 0xF);
}

/* Synthesized from m2c (0x004691A0) */
typedef struct UnkObj4691A0
{
    char pad00[0x174];
    void *mField174; /* 0x174 */
    char pad178[0x10];
    s32 mField188; /* 0x188 */
    char pad18C[0x8];
    void *mField194; /* 0x194 */
} UnkObj4691A0;
typedef struct UnkObj4691A0_var_t0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    char pad18[0xA0];
    s32 mFieldB8; /* 0xB8 */
    char padBC[0x10];
    s32 mFieldCC; /* 0xCC */
} UnkObj4691A0_var_t0;
typedef struct UnkObj4691A0_elem
{
    char pad00[0xCC];
    s32 mFieldCC; /* 0xCC */
} UnkObj4691A0_elem;

void func_004691A0(UnkObj4691A0 *arg0)
{
    s32 temp_a7;
    s32 var_t2;

    temp_a7 = ((UnkObj4691A0_elem *)(u8 *)(arg0->mField194))->mFieldCC;
    s32 temp_t1;
    s32 temp_t3;
    temp_t1 = arg0->mField188;
    s32 var_t1;
    void *var_t0;

    var_t0 = arg0->mField174;
    temp_a7 = ((UnkObj4691A0_elem *)(u8 *)(arg0->mField194))->mFieldCC;
    temp_t1 = arg0->mField188;
    if (temp_a7 == 0)
    {
        var_t1 = ((UnkObj4691A0_var_t0 *)var_t0)->mField14;
        if (var_t1 < 0x11)
        {
            do
            {
                if (var_t1 >= 3)
                {
                    ((UnkObj4691A0_var_t0 *)var_t0)->mFieldB8 = (s32) (((UnkObj4691A0_var_t0 *)var_t0)->mFieldB8 & ~0x10);
                }
                var_t0 = ((UnkObj4691A0_var_t0 *)var_t0)->mField04;
                temp_t3 = ((UnkObj4691A0_var_t0 *)var_t0)->mField14;
                var_t1 = temp_t3;
            } while (temp_t3 < 0x11);
        }
    }
    else if (temp_t1 < 0x11)
    {
        if (temp_t1 < 0x11)
        {
            var_t2 = ((UnkObj4691A0_var_t0 *)var_t0)->mField14;
            if (var_t2 < 0x11)
            {
                do
                {
                    if (((UnkObj4691A0_var_t0 *)var_t0)->mFieldCC != temp_a7)
                    {
                        goto block_21;
                    }
                    if (var_t2 < 3)
                    {
                        goto block_21;
                    }
                    if ((var_t2 != temp_t1) && (temp_t1 != -1))
                    {
                        ((UnkObj4691A0_var_t0 *)var_t0)->mFieldB8 = ((UnkObj4691A0_var_t0 *)var_t0)->mFieldB8 | 0x10;
                    }
                    else
                    {
block_21:
                        ((UnkObj4691A0_var_t0 *)var_t0)->mFieldB8 = ((UnkObj4691A0_var_t0 *)var_t0)->mFieldB8 & ~0x10;
                    }
                    var_t0 = ((UnkObj4691A0_var_t0 *)var_t0)->mField04;
                    var_t2 = ((UnkObj4691A0_var_t0 *)var_t0)->mField14;
                } while (var_t2 < 0x11);
            }
        }
    }
}

/* Synthesized from m2c (0x0046AFC8) */
typedef struct UnkObj46AFC8_var_v0
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj46AFC8_var_v0;
typedef struct UnkObj46AFC8_elem
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
    char padCC[0x3A];
    u16 mField106; /* 0x106 */
    char pad108[0x68];
    s32 mField170; /* 0x170 */
    char pad174[0x8];
    s32 mField17C; /* 0x17C */
} UnkObj46AFC8_elem;

void func_0046AFC8(s32 arg0)
{
    s32 temp_t1;
    s32 var_t3;
    u32 temp_s3;
    void *var_v0;

    temp_s3 = ((UnkObj46AFC8_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField106;
    ((UnkObj46AFC8_elem *)(u8 *)(func_00151020(arg0, 1)))->mFieldC8 = (s32) ((UnkObj46AFC8_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField17C;
    ((UnkObj46AFC8_elem *)(u8 *)(func_00151020(arg0, 5)))->mFieldC8 = (s32) ((((s32) temp_s3 >> 1) ^ 1) & 1);
    ((UnkObj46AFC8_elem *)(u8 *)(func_00151020(arg0, 7)))->mFieldC8 = (s32) ((((s32) temp_s3 >> 2) ^ 1) & 1);
    ((UnkObj46AFC8_elem *)(u8 *)(func_00151020(arg0, 4)))->mFieldC8 = (s32) (((s32) temp_s3 >> 3) & 1);
    ((UnkObj46AFC8_elem *)(u8 *)(func_00151020(arg0, 3)))->mFieldC8 = (s32) (temp_s3 & 1);
    ((UnkObj46AFC8_elem *)(u8 *)(func_00151020(arg0, 2)))->mFieldC8 = (s32) (((s32) temp_s3 >> 7) & 1);
    ((UnkObj46AFC8_elem *)(u8 *)(func_00151020(arg0, 6)))->mFieldC8 = (s32) ((UnkObj46AFC8_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField170;
    if (temp_s3 & 0x10)
    {
        temp_t1 = temp_s3 & 0x60;
        switch (temp_t1)                            /* irregular */
        {
        case 0x20:
            var_v0 = func_00151020(arg0, 8);
            var_t3 = 2;
block_6:
            ((UnkObj46AFC8_var_v0 *)var_v0)->mFieldC8 = var_t3;
            break;
        case 0x60:
            var_v0 = func_00151020(arg0, 8);
            var_t3 = 3;
            goto block_6;
        case 0x40:
            var_v0 = func_00151020(arg0, 8);
            var_t3 = 1;
            goto block_6;
        }
    }
    else
    {
        ((UnkObj46AFC8_elem *)(u8 *)(func_00151020(arg0, 8)))->mFieldC8 = 0;
    }
}

/* Synthesized from m2c (0x00469D38) */
typedef struct UnkObj469D38
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj469D38;
typedef struct UnkObj469D38_temp_a1
{
    char pad00[0x104];
    u16 mField104; /* 0x104 */
    char pad106[0xDA];
    s32 mField1E0; /* 0x1E0 */
} UnkObj469D38_temp_a1;
typedef struct UnkObj469D38_elem
{
    char pad00[0xCC];
    s32 mFieldCC; /* 0xCC */
    char padD0[0x110];
    s32 mField1E0; /* 0x1E0 */
} UnkObj469D38_elem;

void func_00469D38(UnkObj469D38 *arg0)
{
    s32 temp_a1_2;
    void *temp_a1;

    temp_a1 = (data_00643670 * 0x1E8) + &data_00643678;
    if (((UnkObj469D38_temp_a1 *)temp_a1)->mField104 == 0)
    {
        temp_a1_2 = ((UnkObj469D38_temp_a1 *)temp_a1)->mField1E0;
        if ((temp_a1_2 >= 3) && (temp_a1_2 != arg0->mField188))
        {
            func_00468950(arg0, ((UnkObj469D38_elem *)(u8 *)(func_00151020(arg0, temp_a1_2)))->mFieldCC, ((UnkObj469D38_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField1E0);
        }
        else
        {
            func_004691A0(arg0);
        }
        ((UnkObj469D38_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField1E0 = (s32) arg0->mField188;
    }
}

/* Synthesized from m2c (0x00469C68) */
typedef struct UnkObj469C68_temp_v0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj469C68_temp_v0;
typedef struct UnkObj469C68_temp_v0_2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj469C68_temp_v0_2;
typedef struct UnkObj469C68_elem
{
    char pad00[0x104];
    u16 mField104; /* 0x104 */
} UnkObj469C68_elem;

void func_00469C68(s32 arg0)
{
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_s0_2;
    void *temp_v0;
    void *temp_v0_2;

    if (((UnkObj469C68_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField104 == 0)
    {
        var_s0 = 2;
        var_a1 = 2;
        do
        {
            var_a1 = var_s0;
            var_s0 = var_s0 + 1;
            temp_v0 = func_00151020(arg0, var_a1);
            if (temp_v0 != ((void *)0))
            {
                ((UnkObj469C68_temp_v0 *)temp_v0)->mField28 = (s32) (((UnkObj469C68_temp_v0 *)temp_v0)->mField28 & ~5);
            }
            var_a1 = var_s0;
        } while (var_s0 < 0x13);
    }
    else
    {
        var_s0_2 = 2;
        var_a1_2 = 2;
        do
        {
            var_a1_2 = var_s0_2;
            var_s0_2 += 1;
            temp_v0_2 = func_00151020(arg0, var_a1_2);
            if (temp_v0_2 != ((void *)0))
            {
                ((UnkObj469C68_temp_v0_2 *)temp_v0_2)->mField28 = (s32) (((UnkObj469C68_temp_v0_2 *)temp_v0_2)->mField28 | 5);
            }
            var_a1_2 = var_s0_2;
        } while (var_s0_2 < 0x13);
    }
    return;
}

s32 netGetNumLocalPlayers();

/* Synthesized from m2c (0x00468A50) */
s32 func_00468A50(void)
{
    if ((lvlevelnum < 0x65) && !(netGetNumLocalPlayers() < 2))
    {
        return 1;
    }
    return 0;
}

void func_00441B18();
void func_00441B48();
void func_0046B440();
void func_00152010();
void func_00158030(s32);
void func_00159588(s32, s32, s32, s32);

/* Synthesized from m2c (0x0046B678) */
void func_0046B678(s32 arg0)
{
    s32 *var_a3;
    s32 *var_a3_2;
    s32 temp_v0;
    s32 temp_v0_2;

    func_00151C98(0, func_00104B28(0x1749), 0, 0, 65.0f);
    func_00151568(1, 1, 1, 2.0f);
    func_0014E8F0(func_00104B28(0x1790), -1, 0x32C04, NULL, 0, 0);
    func_0014F3F8();
    temp_v0 = func_00104B28(0x173E);
    if (!(lvlevelnum >= 0x65))
    {
        var_a3 = func_0046B440;
    }
    else
    {
        var_a3 = func_00441B48;
    }
    func_0014E8F0(temp_v0, 0, 0x32400, var_a3, 0, 0);
    temp_v0_2 = func_00104B28(0x173F);
    if (!(lvlevelnum >= 0x65))
    {
        var_a3_2 = func_0046B5B8;
    }
    else
    {
        var_a3_2 = func_00441B18;
    }
    func_0014E8F0(temp_v0_2, 1, 0x32400, var_a3_2, 0, 0);
    func_00157B60(arg0, 1);
    func_00158030(data_00643674);
    func_00152010();
    func_00159588(0, func_00104B28(0x19C7), 0, 0);
    return;
}

extern f32 data_0074F418;
extern f32 data_0074F41C;
void func_00151FE8(s32);
s32 func_00467FC8(void *);
void func_004684E8(void *);
s32 func_004689D0(s32);

/* Synthesized from m2c (0x00468708) */
typedef struct UnkObj468708
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    char pad3C[0x1A4];
    s32 mField1E0; /* 0x1E0 */
} UnkObj468708;
typedef struct UnkObj468708_elem
{
    char pad00[0x104];
    u16 mField104; /* 0x104 */
} UnkObj468708_elem;
typedef struct UnkObj468708_sp0
{
    char pad00[0x60];
} UnkObj468708_sp0;

void func_00468708(UnkObj468708 *arg0)
{
    UnkObj468708_sp0 sp0;
    s32 temp_s1;

    temp_s1 = func_00467FC8(&sp0);
    if (func_004689D0(arg0->mField38) != 0) func_00151C98(0, func_00104B28(0x1749), 0, func_00468488, 80.0f);
    else func_00151C98(0, func_00104B28(0x1749), 0, func_00468488, 65.0f);
    func_00151FE8(arg0->mField1E0);
    if ((((UnkObj468708_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField104 == 0) && (temp_s1 > 0))
    {
        func_004684E8(arg0);
    }
    else
    {
        func_00468618(arg0);
    }
    func_00158030(data_00643674);
    if ((((UnkObj468708_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField104 != 0) || (temp_s1 <= 0))
    {
        func_00159588(0, func_00104B28(0x19C7), 0, 0);
    }
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    return;
}

extern f32 data_0074F45C;
extern f32 data_0074F460;
extern s32 data_0074F430;
extern s32 data_0074F438;
extern s32 data_0074F440;
extern s32 data_0074F448;
extern s32 data_0074F450;
extern s32 data_0074F458;
void func_0014DF90(s32, f32);
void func_0014E008();
void func_0014E218();
void func_0014E248();
void func_0014F0B8(s32);
void func_00151740(s32);
void func_00468D58(s32, s32, s32);

/* Synthesized from m2c (0x00469E90) */
typedef struct UnkObj469E90_elem
{
    char pad00[0x1E0];
    s32 mField1E0; /* 0x1E0 */
} UnkObj469E90_elem;

void func_00469E90(s32 arg0)
{

    ((UnkObj469E90_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField1E0 = 0;
    func_00151568(1, 1, 1, 0);
    if (func_00468A50() != 0) func_0014DF90(0, 70.0f);
    else func_0014DF90(0, 80.0f);
    func_00151740(0x2100);
    func_0014E218();
    func_00469E18(0x18FC, 1, 3);
    func_00469E18(0x18FD, 1, 4);
    func_00469E18(0x18FE, 1, 5);
    func_00469E18(0x18FF, 1, 6);
    func_00469E18(0x18FA, 1, 7);
    func_00469E18(0x18F8, 1, 8);
    func_00469E18(0x18FB, 1, 9);
    func_00469E18(0x18F9, 0, 0xA);
    func_0014E8F0(&data_0074F430, 0xB, 0, 0, 0, 0);
    func_00468D58(func_0014E360(), 0, 1);
    func_0014E8F0(&data_0074F438, 0xC, 0, 0, 0, 0);
    func_00468D58(func_0014E360(), 0, 0);
    func_00469E18(0x1901, 0, 0xD);
    func_0014E8F0(&data_0074F440, 0xE, 0, 0, 0, 0);
    func_00468D58(func_0014E360(), 0, 1);
    func_0014E8F0(&data_0074F448, 0xF, 0, 0, 0, 0);
    func_00468D58(func_0014E360(), 0, 0);
    func_00469E18(0x1900, 1, 0x10);
    func_0014E8F0(&data_0074F450, 0x11, 4, 0, 0, 0);
    func_00159B80(0, 0);
    func_0014F0B8(func_00104B28(0x1785));
    func_0014E8F0(&data_0074F458, 0x12, 4, 0, 0, 0);
    func_00159B80(0, 0);
    func_0014F0B8(func_00104B28(0x177B));
    func_0014E248();
    func_0014E008();
    setup_setControls(arg0);
    return;
}
