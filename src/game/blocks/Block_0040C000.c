#include "common/types.h"

// Functions of 0x0040C000..0x0040FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
extern s32 data_006B0D20;
extern s32 data_006B0D34;
extern s32 data_006B0E40;

void func_0040CBD8()
{
    data_006B0D20 = func_001079D8(0x7D00, 1);
}

void func_0040CC10(s32 arg0)
{
    data_006B0D34 = arg0;
}

void func_0040EB88(s32 arg0)
{
    data_006B0E40 = arg0;
}

extern s32 data_006B0D60;
extern f32 data_006B0D6C;

/* Synthesized from m2c (0x0040CB68) */
typedef struct UnkObj40CB68
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj40CB68;
typedef struct UnkObj40CB68_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj40CB68_elem;

void func_0040CB68(UnkObj40CB68 *arg0)
{
    arg0->mField04 = (f32) (((data_006B0D6C - ((((UnkObj40CB68_elem *)(u8 *)(&data_006B0D60))->mField00 * arg0->mField00) + (((UnkObj40CB68_elem *)(u8 *)(&data_006B0D60))->mField08 * arg0->mField08))) / ((UnkObj40CB68_elem *)(u8 *)(&data_006B0D60))->mField04) - 0.1f);
}

s32 func_0040C6D8();

/* Synthesized from m2c (0x0040C4D8) */
typedef struct UnkObj40C4D8_arg2
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
} UnkObj40C4D8_arg2;

s32 func_0040C4D8(s32 arg0, s32 arg1, UnkObj40C4D8_arg2 *arg2)
{
    s32 var_t2;

    var_t2 = 0;
    if (arg1 == 4)
    {
        var_t2 = (func_0040C6D8(arg0, arg2->mField48) == 0) ? 0 : -1;
    }
    return var_t2;
}
