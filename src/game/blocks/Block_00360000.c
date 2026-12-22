#include "common/types.h"

// Functions of 0x00360000..0x00363FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_003609F0(void *, s32); // 0x003609F0
extern s32 data_006954E0;

void func_003610E8()
{
    func_003609F0(&data_006954E0, 0xA);
}

void *func_003960C0(s32);

/* Synthesized from m2c (0x00362168) */
typedef struct UnkObj362168_temp_v0
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
} UnkObj362168_temp_v0;

void func_00362168(void)
{
    void *temp_v0;

    temp_v0 = func_003960C0(0x4D544853);
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj362168_temp_v0 *)temp_v0)->mField1A0 = 2;
    }
}

extern f32 data_00828730;

/* Synthesized from m2c (0x00362128) */


f32 func_00362128(void)
{
    return data_00828730 / 3.0f;
}
