#include "common/types.h"

// Functions of 0x00138000..0x0013BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00136D50();                 // 0x00136D50
void func_00136D88();                 // 0x00136D88
void func_001384D0();                 // 0x001384D0
void func_00138740();                 // 0x00138740
void func_001398A8();                 // 0x001398A8
void func_005D7D54(s32, s32, s32);    // 0x005D7D54
void func_005D7F08(void *, s32, s32); // 0x005D7F08
s32 func_005DA074(s32);               // 0x005DA074
void func_005DA1B8(s32, s32);         // 0x005DA1B8
extern char data_00627E38;
extern s32 data_0060CD08;
extern s32 data_00627DF8;
extern s32 data_00627DFC;
extern s32 data_00628EA0;
extern s32 data_00628F8C;
extern s32 data_00628F90;
extern s32 data_006B3CC8;
extern s32 data_007A099C;
extern s32 data_007A09A0;
extern s32 data_007A09A4;
extern s32 data_007A09A8;
extern s32 data_007A09AC;
extern s32 data_007A09B0;
extern s32 data_007A09B4;
extern s32 data_007BA1A8;

void func_00138458()
{
    s32 temp_t3;

    if (data_007A09AC != 0)
    {
        func_005D7D54(data_007A09B4 + data_007A09B0, data_007A09A8, data_007A09AC);
        temp_t3 = data_007A09B0 + data_007A09AC;
        data_007A09AC = 0;
        data_007A09B0 = temp_t3;
    }
}

s32 func_001387E0(s32 arg0, s32 arg1, s32 arg2)
{
    func_00136D50();
    data_007A09B0 = 0;
    data_007A09A8 = data_0060CD08;
    data_007A09B4 = arg2;
    data_007A099C = arg0;
    data_007A09A4 = arg1;
    data_007A09AC = 0;
    data_007A09A0 = 0;
    func_001384D0();
    func_00138740();
    func_00136D88();
    return data_007A09B0;
}

s8 func_001397F8(s8 **arg0)
{
    return **arg0;
}

s32 func_00139BB0(s32 arg0)
{
    s32 temp_s1;

    temp_s1 = arg0 + 8;
    func_001398A8();
    func_005DA1B8(temp_s1, arg0 + 0x88);
    return temp_s1;
}

s32 func_00139C38(s32 arg0)
{
    return func_005DA074(arg0 + 8) == 0;
}

void func_0013A000()
{
    func_005D7F08(&data_007BA1A8, 0, 0x578);
    data_00627DF8 = 0;
}

void func_0013A040()
{
    data_00627DFC = 0;
}

s32 func_0013A068()
{
    return data_00627DF8;
}

void func_0013A208(s32 arg0, s32 arg1)
{
    s32 *temp_t3;
    u32 temp_a0;

    temp_a0 = arg0 - 1;
    if ((data_00628EA0 & 1) && (temp_a0 < 4U))
    {
        temp_t3 = (temp_a0 * 4) + &data_00627E38;
        *temp_t3 += arg1;
    }
}

s32 func_0013B318()
{
    return data_006B3CC8;
}

s32 func_0013B400()
{
    return (data_00628EA0 & 0x800040) == 0x800040;
}

s32 func_0013B628(s32 arg0)
{
    s32 var_v0;

    switch (arg0)
    {
    case 7:
    case 9:
        var_v0 = 2;
        break;
    case 12:
        var_v0 = 3;
        break;
    default:
    case 3:
    case 4:
    case 5:
    case 6:
    case 8:
    case 10:
    case 11:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
        var_v0 = 1;
        break;
    }
    return var_v0;
}

s32 func_0013BB60()
{
    return 0;
}

void func_0013BB80(s32 arg0)
{
    if (arg0 != data_00628F8C)
    {
        data_00628F8C = arg0;
        data_00628F90 = 0;
    }
}

/* Synthesized from m2c (0x00139C08) */
typedef struct UnkObj139C08
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj139C08;

s32 func_00139C08(UnkObj139C08 *arg0)
{
    return arg0->mField00 == arg0->mField04;
}

/* Synthesized from m2c (0x00139C68) */
typedef struct UnkObj139C68
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj139C68;

void func_00139C68(UnkObj139C68 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField00 = arg1;
    arg0->mField04 = (s32) (arg1 + arg2);
}

/* Synthesized from m2c (0x0013AA90) */
typedef struct UnkObj13AA90
{
    char pad00[0xA68];
    s16 mFieldA68; /* 0xA68 */
} UnkObj13AA90;

s16 func_0013AA90(UnkObj13AA90 *arg0)
{
    return arg0->mFieldA68;
}

