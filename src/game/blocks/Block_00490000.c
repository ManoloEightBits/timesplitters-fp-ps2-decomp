#include "common/types.h"

// Functions of 0x00490000..0x00493FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern f32 data_006C44F0;
extern f32 data_006C44F4;
extern f32 data_006C44F8;
extern f32 data_006C44FC;
extern f32 data_006C4500;
extern f32 data_006C4504;

void func_00490700(f32 fparg0, f32 fparg1)
{
    f32 temp_f0;
    f32 temp_f1;

    temp_f0 = data_006C44F0 + fparg0;
    temp_f1 = data_006C44F4 + fparg1;
    data_006C44F0 = temp_f0;
    data_006C44F4 = temp_f1;
    data_006C44F8 = temp_f0 + data_006C4500;
    data_006C44FC = temp_f1 + data_006C4504;
}
