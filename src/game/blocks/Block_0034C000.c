#include "common/types.h"

// Functions of 0x0034C000..0x0034FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00111F70(s32);    // 0x00111F70
s32 func_00185F38();        // 0x00185F38
s32 func_00186000(s32);     // 0x00186000
s32 func_00189298(s32);     // 0x00189298
void func_0034C360();       // 0x0034C360
extern s32 * data_008286A0;

void func_0034CEE8()
{
    *data_008286A0 = -0x3E8;
    func_0034C360();
}

s32 func_0034D468(s32 arg0)
{
    s32 temp_v0;
    s32 var_v0;
    s32 var_v0_2;

    temp_v0 = func_00189298(func_00185F38());
    switch (temp_v0)
    {
    case 15:
        var_v0_2 = func_00186000(arg0) ^ 0x567;
block_3:
        var_v0 = var_v0_2 == 0;
        break;
    case 17:
        var_v0_2 = func_00186000(arg0) ^ 0x549;
        goto block_3;
    case 33:
        var_v0_2 = func_00186000(arg0) ^ 0x4AD;
        goto block_3;
    case 37:
        var_v0_2 = func_00186000(arg0) ^ 0x4EB;
        goto block_3;
    default:
        var_v0 = 0;
        break;
    case 8:
    case 10:
    case 20:
    case 24:
    case 25:
    case 26:
    case 38:
    case 39:
    case 46:
        var_v0 = 1;
        break;
    }
    return var_v0;
}

void func_0034D788()
{
}

void func_0034DD98()
{
    func_00111F70(0x11);
}
