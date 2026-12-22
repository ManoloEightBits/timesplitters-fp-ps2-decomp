#include "common/types.h"

// Functions of 0x0043C000..0x0043FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00159008(s32, void *); // 0x00159008
void func_00304290();           // 0x00304290
extern s32 data_006B3CD4;
extern s32 data_006B3EC0;
extern s32 data_006B4D8C;

void func_0043E8C8()
{
    data_006B4D8C = 6;
    func_00159008(data_006B3CD4, &data_006B3EC0);
}

void func_0043F548()
{
    func_00304290();
}

extern s32 data_006B4DA0;
void func_0053B1B8(s32, s32);
s32 func_00502680();

/* Synthesized from m2c (0x0043D850) */
typedef struct UnkObj43D850
{
    char pad00[0xC0];
    s32 mFieldC0; /* 0xC0 */
} UnkObj43D850;

void func_0043D850(UnkObj43D850 *arg0)
{
    if ((func_00502680() != 0) && (arg0->mFieldC0 & 0x400000))
    {
        func_0053B1B8(data_006B4DA0 + 0x2B, 1);
    }
}

extern s32 data_006B4BF8;

/* Synthesized from m2c (0x0043C188) */
void func_0043C188(void)
{
    func_00159008(data_006B3CD4, &data_006B4BF8);
}

extern s32 data_006B3D18;

/* Synthesized from m2c (0x0043F870) */
void func_0043F870(void)
{
    func_00159008(data_006B3CD4, &data_006B3D18);
}

extern s32 data_006B3ED0;
extern s32 data_006B4D80;

/* Synthesized from m2c (0x0043E878) */
typedef struct UnkObj43E878_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x77];
    s8 mField87; /* 0x87 */
} UnkObj43E878_elem;

void func_0043E878(void)
{
    ((UnkObj43E878_elem *)(u8 *)(&data_006B4D80))->mField0C = 5;
    ((UnkObj43E878_elem *)(u8 *)(&data_006B4D80))->mField87 = 1;
    func_00159008(data_006B3CD4, &data_006B3ED0);
}
