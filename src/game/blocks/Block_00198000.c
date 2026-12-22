#include "common/types.h"

// Functions of 0x00198000..0x0019BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0064A4F4;

void func_00199470()
{
    data_0064A4F4 = 0;
}

void func_00199950()
{
}

s32 func_001C5E28();
s32 func_001C5E50();
void *func_001C64A0();

/* Synthesized from m2c (0x001995D8) */
typedef struct UnkObj1995D8
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj1995D8;
typedef struct UnkObj1995D8_elem
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj1995D8_elem;

s32 func_001995D8(UnkObj1995D8 *arg0)
{
    s32 temp_a0;
    s32 var_s1;
    s32 var_v0;

    var_s1 = 0;
    if ((func_001C5E28() != 0) && (func_001C5E50() == 0))
    {
        var_s1 = ((UnkObj1995D8_elem *)(u8 *)(func_001C64A0()))->mField214;
    }
    temp_a0 = arg0->mField10;
    var_v0 = 0;
    if ((temp_a0 == var_s1) || (temp_a0 == 0))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_00199970();
void func_0019D0B0();
void func_0018B668(s32, s32, void *);

/* Synthesized from m2c (0x00199728) */


void func_00199728(void)
{
    func_0018B668(0x80, 0, func_0019D0B0);
    func_0018B668(0x80, 1, func_00199970);
}
