#include "common/types.h"

// Functions of 0x00454000..0x00457FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void func_00456388(s32);     // 0x00456388
extern s32 data_006B63B0;
extern s32 data_006B63B4;

void func_004564E8(s32 arg0)
{
    data_006B63B4 = func_001079D8(0x3B828, 1);
    data_006B63B0 = func_001079D8(0x3B828, 1);
    func_00456388(arg0);
}

void func_0055F740(void *);

/* Synthesized from m2c (0x004565F8) */
typedef struct UnkObj4565F8_data_006B63B0
{
    char pad00[0x3B810];
    s32 mField3B810; /* 0x3B810 */
} UnkObj4565F8_data_006B63B0;

void func_004565F8(void)
{
    func_0055F740(data_006B63B0);
    ((UnkObj4565F8_data_006B63B0 *)data_006B63B0)->mField3B810 = 1;
}

/* Synthesized from m2c (0x00456B60) */
typedef struct UnkObj456B60_data_006B63B0
{
    char pad00[0x3B6D0];
    s32 mField3B6D0; /* 0x3B6D0 */
} UnkObj456B60_data_006B63B0;

void *func_00456B60(void)
{
    return data_006B63B0 + (((UnkObj456B60_data_006B63B0 *)data_006B63B0)->mField3B6D0 * 0x5670);
}

/* Synthesized from m2c (0x00456BA0) */
typedef struct UnkObj456BA0_data_006B63B0
{
    char pad00[0x3B6D4];
    s32 mField3B6D4; /* 0x3B6D4 */
} UnkObj456BA0_data_006B63B0;

void func_00456BA0(s32 arg0)
{
    ((UnkObj456BA0_data_006B63B0 *)data_006B63B0)->mField3B6D4 = arg0;
}

