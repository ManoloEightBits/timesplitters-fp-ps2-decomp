#include "common/types.h"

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
void func_003B0080();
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

extern s32 data_00687670;
void func_0018C410(s32);

/* Synthesized from m2c (0x003B0540) */
void func_003B0540(void)
{
    if (data_00687670 == 0x1E)
    {
        func_0018C410(0x24D);
        func_0018C410(0x24E);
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
    if (data_00687670 == 0x1E)
    {
        func_0023FAA0(1, 0x24D, 0, &data_006AFED0, &data_006AFEF0);
        func_0023FAA0(3, 0x24E, 0, &data_006AFEE0, &data_006AFEF0);
        func_0016C8E0(2, 8);
        return;
    }
    if ((u32) (data_00687670 - 0x21) < 2U)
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
