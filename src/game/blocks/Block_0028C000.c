#include "common/types.h"

// Functions of 0x0028C000..0x0028FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00111CB0(s32);  // 0x00111CB0
void func_00248C28(s32);  // 0x00248C28
extern s32 data_0066CEB0;
extern s32 data_006EDC2C;
extern s32 data_008144FC;
extern s32 data_0081450C;
extern s32 data_00814580;
extern s32 data_00814588;

s32 func_0028C498()
{
    return data_006EDC2C;
}

void func_0028CD58()
{
}

void func_0028CD78()
{
}

s32 func_0028CD98()
{
    return 0;
}

void func_0028CDB8()
{
}

void func_0028CDD8()
{
}

void func_0028CDF8(s32 *arg0)
{
    s32 temp_t3;

    temp_t3 = *arg0;
    if (temp_t3 >= 0)
    {
        func_00111CB0(temp_t3);
        *arg0 = -1;
        func_00248C28(-2);
    }
}

s32 func_0028E4A0()
{
    s32 var_v0;

    var_v0 = 0;
    if ((data_008144FC >= 0) || (data_0081450C != 0))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_0028E9C8()
{
    data_0066CEB0 = 0;
}

void func_0028EC60()
{
}

s32 func_0028ED60(s32 arg0)
{
    return data_00814580 + ((arg0 & 0xFFFF) << 9);
}

s32 func_0028ED90(s32 arg0)
{
    return *(s32 *)(((arg0 & 0xFFFF) * 4) + data_00814588);
}

void func_00248C28(s32);
void func_00111CB0(s32);
void func_003027A0(s32);
extern char data_0066CEB8;

/* Synthesized from m2c (0x0028CE60) */
typedef struct UnkObj28CE60
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj28CE60;
typedef struct UnkObj28CE60_temp_s0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xE8C];
    s32 mFieldE98; /* 0xE98 */
} UnkObj28CE60_temp_s0;

void func_0028CE60(UnkObj28CE60 *arg0)
{
    s32 temp_t3;
    void *temp_s0;

    temp_s0 = arg0->mField7C;
    func_003027A0(temp_s0 + 0xE9C);
    temp_t3 = ((UnkObj28CE60_temp_s0 *)temp_s0)->mFieldE98;
    if (temp_t3 >= 0)
    {
        func_00111CB0(temp_t3);
        ((UnkObj28CE60_temp_s0 *)temp_s0)->mFieldE98 = -1;
        func_00248C28(((UnkObj28CE60_temp_s0 *)temp_s0)->mField08);
    }
}

/* Synthesized from m2c (0x0028EC80) */
typedef struct UnkObj28EC80_temp_t0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj28EC80_temp_t0;
typedef struct UnkObj28EC80_temp_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj28EC80_temp_t3;

void func_0028EC80(s32 arg0)
{
    s32 temp_a6;
    void *temp_t0;
    void *temp_t3;

    temp_a6 = data_0066CEB0 - 1;
    if (arg0 != temp_a6)
    {
        temp_t0 = (arg0 * 0x18) + &data_0066CEB8;
        temp_t3 = (data_0066CEB0 * 0x18) + (&data_0066CEB8 - 0x18);
        ((UnkObj28EC80_temp_t0 *)temp_t0)->mField00 = (s32) ((UnkObj28EC80_temp_t3 *)temp_t3)->mField00;
        ((UnkObj28EC80_temp_t0 *)temp_t0)->mField04 = (s32) ((UnkObj28EC80_temp_t3 *)temp_t3)->mField04;
        ((UnkObj28EC80_temp_t0 *)temp_t0)->mField08 = (s32) ((UnkObj28EC80_temp_t3 *)temp_t3)->mField08;
        ((UnkObj28EC80_temp_t0 *)temp_t0)->mField0C = (s32) ((UnkObj28EC80_temp_t3 *)temp_t3)->mField0C;
        ((UnkObj28EC80_temp_t0 *)temp_t0)->mField10 = (s32) ((UnkObj28EC80_temp_t3 *)temp_t3)->mField10;
        ((UnkObj28EC80_temp_t0 *)temp_t0)->mField14 = (s32) ((UnkObj28EC80_temp_t3 *)temp_t3)->mField14;
    }
    data_0066CEB0 = temp_a6;
}

