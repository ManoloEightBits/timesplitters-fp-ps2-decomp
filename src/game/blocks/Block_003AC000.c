#include "common/types.h"

// Functions of 0x003AC000..0x003AFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern char data_006ABE70;
extern s32 data_006AB814;
extern s32 data_006AC0E0;
extern s32 data_006AC0E4;

s32 func_003AE9C0()
{
    return 0;
}

s32 func_003AE9E0()
{
    return data_006AB814 == 0xA;
}

void *func_003AED10(s32 arg0)
{
    u32 temp_a0;
    void *var_v0;

    temp_a0 = arg0 & 0xFF;
    if (temp_a0 < 0x1AU)
    {
        var_v0 = (temp_a0 * 0x18) + &data_006ABE70;
    }
    else
    {
        var_v0 = NULL;
    }
    return var_v0;
}

void func_003AFC38()
{
    data_006AC0E0 = 0;
    data_006AC0E4 = -1;
}

extern s32 data_006AB7E0;

/* Synthesized from m2c (0x003ACDF0) */
typedef struct UnkObj3ACDF0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3ACDF0;
typedef struct UnkObj3ACDF0_elem
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
} UnkObj3ACDF0_elem;

void func_003ACDF0(UnkObj3ACDF0 *arg0)
{
    ((UnkObj3ACDF0_elem *)(u8 *)(&data_006AB7E0))->mField20 = (f32) arg0->mField00;
    ((UnkObj3ACDF0_elem *)(u8 *)(&data_006AB7E0))->mField24 = (f32) arg0->mField04;
    ((UnkObj3ACDF0_elem *)(u8 *)(&data_006AB7E0))->mField28 = (f32) arg0->mField08;
}

/* Synthesized from m2c (0x003AE9A0) */
void func_003AE9A0(void)
{

}

extern s32 data_006AB7D8;
void func_003ADEC0();

/* Synthesized from m2c (0x003ADE88) */
typedef struct UnkObj3ADE88_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj3ADE88_elem;

void func_003ADE88(s32 arg0, s32 arg1)
{
    func_003ADEC0(arg0, arg1, ((UnkObj3ADE88_elem *)(u8 *)(&data_006AB7D8))->mField00, ((UnkObj3ADE88_elem *)(u8 *)(&data_006AB7D8))->mField04);
    return;
}
