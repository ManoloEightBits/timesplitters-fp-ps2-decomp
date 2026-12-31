#include "common/types.h"

// Functions of 0x00320000..0x00323FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00290408(s32, s32, s32); // 0x00290408
void func_00295648(s32, s32);      // 0x00295648
void func_0029A8E0(s32);           // 0x0029A8E0

void func_00322308(s32 arg0, s32 arg1, s32 arg2)
{
    func_00295648(arg1, 0x800100);
    func_0029A8E0(arg0);
    func_00290408(arg1, 0, 0);
}

void func_003E11A0(s32, s32);
void func_003237F8(s32 arg0)
{
    func_003E11A0(arg0, 0x504C4E45);
}

void func_003E1178(s32, s32);
void func_00323828(s32 arg0)
{
    func_003E1178(arg0, 0x504C4E53);
}

void func_00295AB0(void *);
s32 func_0029B438(s32);

/* Synthesized from m2c (0x00322368) */
typedef struct UnkObj322368
{
    void *mField00; /* 0x00 */
    char pad04[0x14];
    s32 mField18; /* 0x18 */
} UnkObj322368;
typedef struct UnkObj322368_temp_s1
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
    char pad64[0x1C];
    s32 mField80; /* 0x80 */
} UnkObj322368_temp_s1;

void func_00322368(UnkObj322368 *arg0)
{
    s32 temp_v0;
    void *temp_s1;

    if (arg0->mField18 == 0x17)
    {
        temp_s1 = arg0->mField00;
        temp_v0 = func_0029B438(((UnkObj322368_temp_s1 *)temp_s1)->mField60);
        if (temp_v0 >= 0)
        {
            func_00322308(temp_v0, ((UnkObj322368_temp_s1 *)temp_s1)->mField80, 0);
        }
        func_00295AB0(arg0);
        return;
    }
}

extern s32 data_00827B90;
s32 memAlloc(s32, s32);
void func_00111F70(s32);
void propAddPreLoad(s32);

/* Synthesized from m2c (0x003236A8) */
void func_003236A8(void)
{
    data_00827B90 = memAlloc(0x7D0, 1);
    propAddPreLoad(0x24D);
    propAddPreLoad(0x24E);
    func_00111F70(0x19C);
    func_00111F70(0xC6F);
    propAddPreLoad(0x26F);
    propAddPreLoad(0x270);
    propAddPreLoad(0x282);
    propAddPreLoad(0x283);
    propAddPreLoad(0x285);
    propAddPreLoad(0x286);
    propAddPreLoad(0x287);
    propAddPreLoad(0x743);
    propAddPreLoad(0x288);
    propAddPreLoad(0x289);
    propAddPreLoad(0x28A);
    propAddPreLoad(0x28B);
    propAddPreLoad(0x28C);
    propAddPreLoad(0x28D);
    propAddPreLoad(0x28E);
    propAddPreLoad(0x28F);
    propAddPreLoad(0x290);
    propAddPreLoad(0x291);
    propAddPreLoad(0x273);
    propAddPreLoad(0x2AB);
    propAddPreLoad(0x295);
    propAddPreLoad(0x297);
    propAddPreLoad(0x298);
    propAddPreLoad(0x281);
    propAddPreLoad(0x272);
    propAddPreLoad(0x25C);
    func_00111F70(0x1A7);
    func_00111F70(0x1A6);
    func_00111F70(0x1E6);
    func_00111F70(0xC6B);
    func_00111F70(0xC47);
    return;
}

extern s32 data_00827D68;
extern s32 data_00827E38;
void func_002219F0(f32, f32, f32, f32);
void func_002217F0(void *, void *, s32, s32, f32, f32, f32);
void func_00221B20(void *, s32, s32, s32, s32, s32, f32, f32);
void func_00221C60(s32, s32, s32, f32, f32, f32, f32);
void func_00221D78(s32, f32);
void func_00221DA8(f32, f32, f32, f32, f32, f32);
void func_00221E18(f32, f32, f32, f32);
void func_00221ED8(f32, f32, f32, f32);
void func_00221F10(f32);

/* Synthesized from m2c (0x00320BC0) */
void func_00320BC0(void)
{
    f32 temp_f21;
    f32 temp_f22;

    temp_f21 = 1.0f;
    func_00221B20(&data_00827D68, 0, 0, 1, 0x324, 0, 1.5f, temp_f21);
    temp_f22 = 0.5f;
    func_00221C60(0x2A2A2700, 0xFF, 0, 0.9f, 0.0f, 0.0f, 0.1f);
    func_00221D78(0x24221D00, 0.3f);
    func_00221DA8(temp_f21, 0.0f, 3.0f, 0.0f, temp_f21, temp_f22);
    func_00221E18(1.8e+02f, 3.6e+02f, 0.0f, 2.0f);
    func_00221ED8(0.4f, 0.0f, temp_f21, 0.0f);
    func_00221F10(2e+01f);
    func_002217F0(&data_00827E38, &data_00827D68, 0, 1, 0.0f, 0.0f, 0.06f);
    func_002219F0(5.0f, temp_f22, 5e+01f, 0.0f);
}

void func_0029B2B0(s32, void *);
void func_0029B3C8(s32, f32, f32);

/* Synthesized from m2c (0x003223F0) */
typedef struct UnkObj3223F0
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj3223F0;
typedef struct UnkObj3223F0_arg1
{
    char pad00[0x24];
    void *mField24; /* 0x24 */
    void *mField28; /* 0x28 */
    char pad2C[0x2];
    u16 mField2E; /* 0x2E */
} UnkObj3223F0_arg1;
typedef struct UnkObj3223F0_var_t2
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj3223F0_var_t2;

void func_003223F0(UnkObj3223F0 *arg0, UnkObj3223F0_arg1 *arg1, f32 fparg0)
{
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_v0;
    u16 temp_t2;
    void *temp_t3;
    void *var_t2;

    temp_t2 = arg1->mField2E;
    if ((temp_t2 == 1) || (temp_t2 == 4))
    {
        temp_t3 = arg1->mField28;
        if (arg0 == temp_t3)
        {
            var_t2 = arg1->mField24;
        }
        else
        {
            var_t2 = temp_t3;
        }
        if (((UnkObj3223F0_var_t2 *)var_t2)->mField20 == 0x400000)
        {
            temp_v0 = func_0029B438(arg0->mField60);
            temp_s0 = temp_v0;
            temp_a0 = temp_v0;
            if (fparg0 < -4.8f)
            {
                func_0029B3C8(temp_a0, -0.3926991f, 0.3926991f);
                func_0029B2B0(temp_s0, func_00322308);
            }
        }
    }
}

extern s32 gameframe;
extern char data_00669400;

/* Synthesized from m2c (0x00320FC8) */
typedef struct UnkObj320FC8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj320FC8;
typedef struct UnkObj320FC8_temp_t1
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x20];
    f32 mField34; /* 0x34 */
} UnkObj320FC8_temp_t1;

typedef struct UnkObj320FC8_record
{
    char pad00[0x10];
    s32 kind;  /* 0x10 */
    char pad14[0x20];
    f32 base;  /* 0x34 */
} UnkObj320FC8_record;

f32 func_00320FC8(UnkObj320FC8 *arg0, f32 fparg0, f32 fparg1)
{
    UnkObj320FC8_record *state = (UnkObj320FC8_record *)arg0->mField7C;
    f32 x;

    if (state->kind == 1)
    {
        return (((((*(f32 *)((((s32)(((f32)gameframe * 0.22f * 325.9493f) + 0.5f) & 0x7FF) * 4) + (s32)&data_00669400)) * 0.5f) + 0.5f) * 0.1f) + state->base) + 0.02f;
    }
    x = fparg0 * fparg1;
    return (x * x) + state->base;
}
