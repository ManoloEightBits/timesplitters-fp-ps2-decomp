#include "common/types.h"

// Functions of 0x00310000..0x00313FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00688430;

void func_00310610()
{
    data_00688430 = 1;
}

extern void * data_008275F0;

/* Synthesized from m2c (0x00313258) */
typedef struct UnkObj313258_data_008275F0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj313258_data_008275F0;

void func_00313258(void)
{
    if (((UnkObj313258_data_008275F0 *)data_008275F0)->mField20 == 1)
    {
        ((UnkObj313258_data_008275F0 *)data_008275F0)->mField20 = 2;
    }
}

extern s32 data_00688428;

/* Synthesized from m2c (0x00310638) */
typedef struct UnkObj310638
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj310638;
typedef struct UnkObj310638_elem
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj310638_elem;

void func_00310638(UnkObj310638 *arg0)
{
    {
        UnkObj310638_elem *elem0 = (UnkObj310638_elem *)(data_00688428 + (arg0->mField60 * 0x450) + 0x6D131CB0);

        elem0->mField24 = 4;
    }
}

extern s32 data_0068A0A0;

/* Synthesized from m2c (0x00313050) */
typedef struct UnkObj313050_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    f32 mField10; /* 0x10 */
} UnkObj313050_elem;

void func_00313050(void)
{
    if (((UnkObj313050_elem *)(u8 *)(&data_0068A0A0))->mField00 != 1)
    {
        ((UnkObj313050_elem *)(u8 *)(&data_0068A0A0))->mField00 = 1;
        ((UnkObj313050_elem *)(u8 *)(&data_0068A0A0))->mField10 = (f32) 0.1f;
    }
}
