#include "common/types.h"

// Functions of 0x00160000..0x00163FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001597B0();         // 0x001597B0
void func_001634E0(s32);      // 0x001634E0
void func_00163570(s32);      // 0x00163570
void func_00164228(s32);      // 0x00164228
void func_002C8248();         // 0x002C8248
extern s32 * data_007CB19C;
extern s32 data_00644E40;
extern s32 data_00644E50;
extern s32 data_00645760;
extern s32 data_00687670;

s32 func_00160070()
{
    return data_00644E50;
}

s32 func_00160180()
{
    return data_00644E40;
}

void func_001603E0(s32 arg0)
{
    *data_007CB19C = arg0;
}

void func_00163378()
{
    s32 var_s0;

    if (((u32) (data_00687670 - 0x65) < 2U) || (data_00687670 == 0x6A) || (data_00687670 == 0x6B) || (data_00687670 == 0x67))
    {
        var_s0 = 0;
        func_002C8248();
        do
        {
            func_00164228(var_s0);
            var_s0 += 1;
        } while (var_s0 < 4);
    }
}

void func_001633F8()
{
}

void func_00163418()
{
    data_00645760 = 0;
}

void func_00163440()
{
    data_00645760 = 1;
}

void func_00163538(s32 arg0)
{
    func_001597B0();
    func_001634E0(arg0);
}

void func_001635C8(s32 arg0)
{
    func_001597B0();
    func_00163570(arg0);
}
