#include "common/types.h"

// Functions of 0x0055C000..0x0055FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0056F510(void *, s32); // 0x0056F510
extern char data_00842ED0;
extern char data_00843018;
extern s32 data_006F736C;
extern s32 data_006F7370;
extern s32 data_00842EA8;
extern s32 data_00845CB0;
extern u8 data_006F7360;

void func_0055CC68(s8 arg0)
{
    data_006F7360 = arg0;
}

s32 func_0055CDC0(s32 arg0)
{
    s32 var_v0;

    if ((data_006F7360 == 0) && (data_00845CB0 >= 0) && (data_00845CB0 < data_00842EA8))
    {
        func_0056F510((data_00845CB0 * 0x170) + &data_00843018, 0);
        data_006F736C = arg0;
        var_v0 = 0;
        data_006F7370 = 1;
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

void *func_0055CE98()
{
    return (data_00845CB0 * 0x170) + &data_00842ED0;
}

s32 func_0055F720()
{
    return 0;
}

void func_00560F28(s32, s32);
void func_0055FC48(s32 arg0)
{
    func_00560F28(arg0, 0);
}

void func_005610D0(s32, s32);
void func_0055FC70(s32 arg0)
{
    func_005610D0(arg0, 0);
}
