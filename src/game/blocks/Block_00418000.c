#include "common/types.h"

// Functions of 0x00418000..0x0041BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_003D0778();    // 0x003D0778
void func_003D4450();    // 0x003D4450
s32 func_003D65E8();     // 0x003D65E8
extern u8 data_00628E9D;

void func_0041A938()
{
    if (data_00628E9D == 3)
    {
        func_003D0778();
    }
    if (func_003D65E8() != 0)
    {
        func_003D4450();
    }
}

extern s32 data_0066B96C;
extern s32 data_0066B970;
extern s32 data_006B0F50;
extern s32 data_0082BB00;
extern s32 data_00628E50;
extern s32 * data_0066B95C;
extern s32 * data_0066B960;
void func_003D4400();
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0041A880) */
typedef struct UnkObj41A880_elem
{
    char pad00[0x2];
    s8 mField02; /* 0x02 */
    char pad03[0x4A];
    u8 mField4D; /* 0x4D */
} UnkObj41A880_elem;

void func_0041A880(void)
{

    if (((UnkObj41A880_elem *)(u8 *)(&data_00628E50))->mField4D == 3)
    {
        func_005D7F08(data_0066B95C, 0, 0x548);
        if (((UnkObj41A880_elem *)(u8 *)(&data_00628E50))->mField02 > 0)
        {
            func_005D7F08(data_0066B960, 0, 0x96C);
        }
    }
    if (func_003D65E8() != 0)
    {
        func_003D4400();
    }
    data_0066B96C = 0;
    data_0066B970 = 0;
    func_005D7F08(&data_0082BB00, 0, 0x78);
    data_006B0F50 = 0;
}
