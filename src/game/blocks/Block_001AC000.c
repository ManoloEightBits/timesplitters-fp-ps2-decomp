#include "common/types.h"

// Functions of 0x001AC000..0x001AFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern char data_0064F108;
extern s32 data_0064F100;

void func_001ACAA8()
{
    func_005D7F08(&data_0064F108, 0, 0x690);
    data_0064F100 = 0;
}

void *func_001ACB18(s32 arg0)
{
    return (arg0 * 0x54) + &data_0064F108;
}

void func_001AD410(s32, s32);
s32 func_001ACB50(s32);

/* Synthesized from m2c (0x001AD370) */
typedef struct UnkObj1AD370
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
} UnkObj1AD370;

void func_001AD370(UnkObj1AD370 *arg0)
{
    func_001AD410(func_001ACB50(arg0->mField40), arg0->mField44);
}

extern s32 data_00687670;

/* Synthesized from m2c (0x001AF9F8) */
typedef struct UnkObj1AF9F8
{
    char pad00[0xBF8];
    void *mFieldBF8; /* 0xBF8 */
    char padBFC[0x7C];
    s32 mFieldC78; /* 0xC78 */
} UnkObj1AF9F8;
typedef struct UnkObj1AF9F8_temp_a0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj1AF9F8_temp_a0;

s32 func_001AF9F8(UnkObj1AF9F8 *arg0)
{
    s32 var_v0;
    void *temp_a0;

    var_v0 = 0;
    if (!(arg0->mFieldC78 & 0x40000) && ((data_00687670 != 9) || (temp_a0 = arg0->mFieldBF8, (temp_a0 == ((void *)0))) || (((UnkObj1AF9F8_temp_a0 *)temp_a0)->mField08 != 0x42524757)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern void * data_00653AAC;
void func_001ACE08(s32, s32);

/* Synthesized from m2c (0x001ACDC8) */
typedef struct UnkObj1ACDC8_data_00653AAC
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj1ACDC8_data_00653AAC;
typedef struct UnkObj1ACDC8_elem
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj1ACDC8_elem;

void func_001ACDC8(void **arg0)
{
    func_001ACE08(func_001ACB50(((UnkObj1ACDC8_elem *)(u8 *)(*arg0))->mField44), ((UnkObj1ACDC8_data_00653AAC *)data_00653AAC)->mField14);
}

