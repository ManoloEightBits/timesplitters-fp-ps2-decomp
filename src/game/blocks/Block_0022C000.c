#include "common/types.h"

// Functions of 0x0022C000..0x0022FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00229FB0();     // 0x00229FB0
void func_0022A768();     // 0x0022A768
extern s32 data_00805210;
extern s32 data_00805214;
extern s32 data_0080521C;

void func_0022DC88()
{
}

void func_0022E848()
{
}

void func_0022E868()
{
    data_00805210 = 1;
    func_0022A768();
}

void func_0022E898()
{
    data_00805214 = 1;
    func_00229FB0();
}

void func_0022F458(s32 arg0)
{
    data_0080521C = arg0;
}

extern f32 data_00805224;
extern f32 data_00805228;

/* Synthesized from m2c (0x0022DCA8) */


void func_0022DCA8(void)
{
    data_00805224 = 1.0f;
    data_00805228 = 1.0f;
}
