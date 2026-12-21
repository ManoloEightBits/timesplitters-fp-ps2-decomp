#include "common/types.h"

// Functions of 0x00484000..0x00487FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0049EC28(); // 0x0049EC28

void func_00485278()
{
    func_0049EC28();
}

extern void * data_006C3E60;
extern s32 data_006C3E68;

/* Synthesized from m2c (0x004853C0) */
typedef struct UnkObj4853C0_data_006C3E60
{
    char pad00[0x204];
    s32 mField204; /* 0x204 */
} UnkObj4853C0_data_006C3E60;

s32 func_004853C0(void)
{
    return ((UnkObj4853C0_data_006C3E60 *)data_006C3E60)->mField204 != data_006C3E68;
}

