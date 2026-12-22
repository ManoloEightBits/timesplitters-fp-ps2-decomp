#include "common/types.h"

// Functions of 0x002AC000..0x002AFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void func_002ADB88();        // 0x002ADB88
extern char data_0066D820;
extern s32 data_008147E4;
extern s32 data_008147E8;
extern s32 data_008147EC;
extern s32 data_008147F0;
extern s32 data_008147F4;
extern s32 data_008147F8;

void *func_002AD740(s32 arg0)
{
    return (arg0 * 0xD8) + &data_0066D820;
}

void func_002ADAA0()
{
    s32 *temp_s0;
    s32 var_s1;

    var_s1 = 0;
    data_008147E8 = func_001079D8(0x80, 1);
    do
    {
        temp_s0 = (var_s1 * 4) + data_008147E8;
        var_s1 += 1;
        *temp_s0 = func_001079D8(0x40, 1);
    } while (var_s1 < 0x20);
    data_008147EC = func_001079D8(0x2580, 1);
    data_008147E4 = func_001079D8(0x15E0, 1);
    data_008147F0 = func_001079D8(0x2D0, 1);
    data_008147F4 = func_001079D8(0xA00, 1);
    data_008147F8 = func_001079D8(0x30, 1);
    func_002ADB88();
}

void func_002AE078();

/* Synthesized from m2c (0x002AE4A0) */
void func_002AE4A0(s32 arg0, s32 arg1)
{
    func_002AE078(arg0, arg1, 0);
}
