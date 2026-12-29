#include "common/types.h"
#include "game/view.h"

// Functions of 0x003B0000..0x003B3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern f32 data_0082BAF0;
extern s32 data_006AFF20;
extern s32 data_006AFF24;
extern s32 data_0082BAF4;

s32 func_003B0398(s32 arg0)
{
    s32 var_v0;

    switch (arg0)
    {
    case 0x1E:
        var_v0 = 2;
        break;
    case 0x8:
        var_v0 = 8;
        break;
    case 0x10:
        var_v0 = 0xD;
        break;
    case 0x13:
        var_v0 = 0xA;
        break;
    case 0x17:
        var_v0 = 0xB;
        break;
    case 0x18:
        var_v0 = 0;
        break;
    case 0x20:
        var_v0 = 3;
        break;
    case 0x21:
        var_v0 = 5;
        break;
    case 0x22:
        var_v0 = 6;
        break;
    case 0x23:
        var_v0 = 7;
        break;
    case 0x24:
        var_v0 = 0x12;
        break;
    case 0x25:
        var_v0 = 9;
        break;
    case 0x28:
        var_v0 = 0xE;
        break;
    case 0x29:
        var_v0 = 0x10;
        break;
    case 0x2B:
        var_v0 = 0x11;
        break;
    case 0x2C:
        var_v0 = 1;
        break;
    case 0x2D:
        var_v0 = 4;
        break;
    case 0x2F:
        var_v0 = 0xF;
        break;
    case 0x39:
        var_v0 = 0xC;
        break;
    default:
        var_v0 = -1;
        break;
    case 0x52:
        var_v0 = 0x13;
        break;
    }
    return var_v0;
}

f32 func_003B0518()
{
    return data_0082BAF0;
}

void func_003B1548()
{
    data_0082BAF4 = 0;
    data_006AFF20 = 0;
    data_006AFF24 = 0;
}

void func_003B1580()
{
}

void func_003AFEE0();
struct UnkObj3B0080;
void func_003B0080(struct UnkObj3B0080 *arg0);
void func_003B00E0();
void func_0018C060(void *, s32, void *);
void func_0018C3A8(void *, void *);
s32 func_003AFC68(u16, s32, s32, s32);
s32 func_003AFD38(u16, s32, s32, s32);

/* Synthesized from m2c (0x003B02D8) */
typedef struct UnkObj3B02D8
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x68];
    u16 mField94; /* 0x94 */
    char pad96[0x10A];
    s32 mField1A0; /* 0x1A0 */
} UnkObj3B02D8;

void func_003B02D8(UnkObj3B02D8 *arg0)
{
    if (func_003AFC68(arg0->mField94, 0, 0, 0) != 0)
    {
        func_0018C060(arg0, 0, func_003AFEE0);
        func_0018C060(arg0, 3, func_003B0080);
        arg0->mField1A0 = -1;
        arg0->mField28 = (s32) (arg0->mField28 | 4);
    }
    if (func_003AFD38(arg0->mField94, 0, 0, 0) != 0)
    {
        func_0018C3A8(arg0, func_003B00E0);
        arg0->mField28 = (s32) (arg0->mField28 | 0x10);
    }
}

/* Synthesized from m2c (0x003B1738) */
typedef struct UnkObj3B1738
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
    s32 mField4C; /* 0x4C */
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
    s32 mField58; /* 0x58 */
} UnkObj3B1738;

void func_003B1738(UnkObj3B1738 *arg0)
{
    s32 temp_t0;
    s32 temp_t1;
    s32 temp_t2;

    temp_t1 = arg0->mField44;
    temp_t0 = arg0->mField3C;
    temp_t2 = arg0->mField48;
    arg0->mField50 = (s32) arg0->mField40;
    arg0->mField4C = temp_t0;
    arg0->mField54 = temp_t1;
    arg0->mField58 = temp_t2;
    if (((temp_t2 == 3) && (temp_t1 == 2)) || ((temp_t2 == 1) && (temp_t1 == 4)))
    {
        arg0->mField54 = temp_t0;
        arg0->mField4C = temp_t1;
    }
}

extern s32 lvlevelnum;
void propAddPreLoad(s32);

/* Synthesized from m2c (0x003B0540) */
void func_003B0540(void)
{
    if (lvlevelnum == 0x1E)
    {
        propAddPreLoad(0x24D);
        propAddPreLoad(0x24E);
    }
    return;
}

extern s32 data_006AFED0;
extern s32 data_006AFEE0;
extern s32 data_006AFEF0;
extern s32 data_0082BAE8;
extern s32 data_0082BAEC;
void func_0016C8E0(s32, s32);
void func_0023FAA0(s32, s32, s32, void *, void *);
void func_003384F0();

/* Synthesized from m2c (0x003B0588) */
void func_003B0588(void)
{
    data_0082BAE8 = -0xA;
    data_0082BAEC = 0;
    data_0082BAF0 = 0;
    if (lvlevelnum == 0x1E)
    {
        func_0023FAA0(1, 0x24D, 0, &data_006AFED0, &data_006AFEF0);
        func_0023FAA0(3, 0x24E, 0, &data_006AFEE0, &data_006AFEF0);
        func_0016C8E0(2, 8);
        return;
    }
    if ((u32) (lvlevelnum - 0x21) < 2U)
    {
        func_003384F0();
    }
    return;
}

void func_003B15A0(s32, s32);
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x003B17A8) */
void func_003B17A8(s32 arg0, s32 arg1)
{
    func_005D7F08(arg1, 0, 0x5C);
    func_003B15A0(arg0, arg1);
    func_003B1738(arg1);
    return;
}

extern f32 data_00653AB4;
extern f32 data_00653AB8;
extern f32 data_00669388;
extern s32 data_0066EBA8;
f32 func_001BF6C0(void *);
f32 func_00278650(f32, f32, f32);

/* Synthesized from m2c (0x003B27C8) */
typedef struct UnkObj3B27C8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3B27C8;
typedef struct UnkObj3B27C8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj3B27C8_arg1;
typedef struct UnkObj3B27C8_temp_s1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x10];
    f32 mField1C; /* 0x1C */
    char pad20[0x4];
    f32 mField24; /* 0x24 */
    char pad28[0x4];
    f32 mField2C; /* 0x2C */
    char pad30[0x4];
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
    f32 mField48; /* 0x48 */
    char pad4C[0x10];
    f32 mField5C; /* 0x5C */
} UnkObj3B27C8_temp_s1;

void func_003B27C8(UnkObj3B27C8 *arg0, UnkObj3B27C8_arg1 *arg1)
{
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f13_3;
    f32 temp_f14;
    f32 temp_f14_2;
    f32 temp_f14_3;
    f32 temp_f2;
    f32 var_f6;
    f32 var_f7;
    f32 var_f8;
    void *temp_s1;

    temp_s1 = arg0->mField7C;
    if (currentview != ((void *)0))
    {
        var_f8 = currentview->fovy / func_001BF6C0(currentview);
    }
    else
    {
        var_f8 = 1.0f;
    }
    var_f6 = arg1->mField04;
    var_f7 = arg1->mField00;
    if (((UnkObj3B27C8_temp_s1 *)temp_s1)->mField08 & 0x01000000)
    {
        temp_f0 = ((UnkObj3B27C8_temp_s1 *)temp_s1)->mField5C;
        var_f6 *= temp_f0;
        var_f7 *= temp_f0;
    }
    temp_f13 = ((UnkObj3B27C8_temp_s1 *)temp_s1)->mField34;
    temp_f14 = ((UnkObj3B27C8_temp_s1 *)temp_s1)->mField38;
    temp_f2 = 1.0f / (f32) data_0066EBA8;
    temp_f12 = ((UnkObj3B27C8_temp_s1 *)temp_s1)->mField1C - (var_f6 * (data_00653AB4 * temp_f2) * var_f8 * data_00669388);
    ((UnkObj3B27C8_temp_s1 *)temp_s1)->mField1C = temp_f12;
    ((UnkObj3B27C8_temp_s1 *)temp_s1)->mField24 = (f32) (((UnkObj3B27C8_temp_s1 *)temp_s1)->mField24 + (var_f7 * (data_00653AB8 * temp_f2) * var_f8 * data_00669388));
    if (temp_f13 == temp_f14)
    {
        ((UnkObj3B27C8_temp_s1 *)temp_s1)->mField1C = temp_f13;
    }
    else
    {
        ((UnkObj3B27C8_temp_s1 *)temp_s1)->mField1C = func_00278650(temp_f12, temp_f13, temp_f14);
    }
    temp_f13_2 = ((UnkObj3B27C8_temp_s1 *)temp_s1)->mField3C;
    temp_f14_2 = ((UnkObj3B27C8_temp_s1 *)temp_s1)->mField40;
    if (temp_f13_2 == temp_f14_2)
    {
        ((UnkObj3B27C8_temp_s1 *)temp_s1)->mField24 = temp_f13_2;
    }
    else
    {
        ((UnkObj3B27C8_temp_s1 *)temp_s1)->mField24 = func_00278650(((UnkObj3B27C8_temp_s1 *)temp_s1)->mField24, temp_f13_2, temp_f14_2);
    }
    temp_f13_3 = ((UnkObj3B27C8_temp_s1 *)temp_s1)->mField44;
    temp_f14_3 = ((UnkObj3B27C8_temp_s1 *)temp_s1)->mField48;
    if (temp_f13_3 == temp_f14_3)
    {
        ((UnkObj3B27C8_temp_s1 *)temp_s1)->mField2C = temp_f13_3;
    }
    else
    {
        ((UnkObj3B27C8_temp_s1 *)temp_s1)->mField2C = func_00278650(((UnkObj3B27C8_temp_s1 *)temp_s1)->mField2C, temp_f13_3, temp_f14_3);
    }
}

s32 func_00111EE8(s32);

/* Synthesized from m2c (0x003B0080) */
typedef struct UnkObj3B0080
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0x210];
    s32 mField22C; /* 0x22C */
} UnkObj3B0080;

void func_003B0080(UnkObj3B0080 *arg0)
{
    s32 temp_t3;

    temp_t3 = arg0->mField22C;
    if (temp_t3 >= 0)
    {
        if (!(func_00111EE8(temp_t3) != 0))
        {
            arg0->mField22C = -1;
        }
        else
        {
            arg0->mField18 = (s32) (arg0->mField18 | 0x40);
        }
    }
}

void func_001E2720(s32, s32, s32, void *, s32, s32, s32, f32);
void func_003B0C60(s32, void *, s32, s32, void *, void *);

/* Synthesized from m2c (0x003B0DE0) */
typedef struct UnkObj3B0DE0_arg2
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj3B0DE0_arg2;
typedef struct UnkObj3B0DE0_sp0
{
    char pad00[0x10];
} UnkObj3B0DE0_sp0;

s32 func_003B0DE0(s32 arg0, s32 arg1, UnkObj3B0DE0_arg2 *arg2, s32 arg3, s32 arg4)
{
    UnkObj3B0DE0_sp0 sp0;
    s8 sp10;

    if ((u32) (arg3 - 1) < 2U)
    {
        func_003B0C60(arg0, arg2, arg1, arg4, &sp0, &sp10);
        func_001E2720(arg2->mField3C, 0x17, &sp0, 0, 0, 0, 1, 0.0f);
    }
    return 1;
}

/* Synthesized from m2c (0x003B0D70) */
s32 func_003B0D70(s32 *arg0, s32 arg1, f32 fparg0)
{
    s32 i;
    for (i = 0; i < arg1; i++)
    {
        if ((f32) arg0[i] <= fparg0 && arg0[i] >= data_0082BAE8)
            return (s32) fparg0;
    }
    return -1;
}

