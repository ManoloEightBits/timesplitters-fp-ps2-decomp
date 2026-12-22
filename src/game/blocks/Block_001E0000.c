#include "common/types.h"

// Functions of 0x001E0000..0x001E3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001E3398();      // 0x001E3398
extern s32 data_007FD314;
extern s32 data_007FD320;
extern s32 data_007FD330;

s32 func_001E3398()
{
    return data_007FD320;
}

s32 func_001E33C0()
{
    return data_007FD330;
}

s32 func_001E33E8()
{
    return 0x1E;
}

s32 func_001E3408(s32 arg0)
{
    return data_007FD314 + ((func_001E3398() + arg0) * 0x230);
}

extern s32 data_00628F80;
extern s32 data_007FD310;
void func_00113C40(s32, f32, f32, f32);

/* Synthesized from m2c (0x001E2698) */
void func_001E2698(void)
{
    if (data_00628F80 >= data_007FD310)
    {
        func_00113C40(0xCFB, 0.1f, 0.95f, 1.05f);
        data_007FD310 = data_00628F80 + 0xA;
    }
}

extern u8 data_00628E9D;
void func_001E37E8();
void func_001E3668();

/* Synthesized from m2c (0x001E39E0) */
void func_001E39E0(void)
{
    if (data_00628E9D == 0xA)
    {
        func_001E37E8();
        return;
    }
    func_001E3668();
    return;
}
