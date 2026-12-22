#include "common/types.h"

// Functions of 0x0044C000..0x0044FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00158D08(s32, void *, s32); // 0x00158D08
s32 func_00159008(s32, void *);       // 0x00159008
extern s32 data_006B3CD0;
extern s32 data_006B3CD4;
extern s32 data_006B3E80;
extern s32 data_006B4D8C;

void func_0044C8A8()
{
}

void func_0044DAE8()
{
    if (data_006B3CD0 < 2)
    {
        data_006B4D8C = 7;
        func_00159008(data_006B3CD4, &data_006B3E80);
    }
}

void func_0044DB50()
{
    if (data_006B3CD0 < 2)
    {
        data_006B4D8C = 7;
        func_00158D08(data_006B3CD4, &data_006B3E80, -1);
    }
}

void func_00151C98(s32, s32, s32, s32, f32);

/* Synthesized from m2c (0x0044DD60) */
typedef struct UnkObj44DD60
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj44DD60;

void func_0044DD60(UnkObj44DD60 *arg0)
{
    func_00151C98(0, 0, 0, 0, 7e+01f);
    arg0->mField40 = (s32) ((arg0->mField40 & ~2) | 0x40);
}

extern char data_006283D0;
extern u8 data_00628E9D;

/* Synthesized from m2c (0x0044C8F8) */
typedef struct UnkObj44C8F8_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj44C8F8_elem;

s32 func_0044C8F8(s32 arg0, s32 arg1)
{
    s32 var_v0;

    var_v0 = ((data_00628E9D ^ 0xA) == 0) ? 0 : 0x20000;
    if (((UnkObj44C8F8_elem *)(u8 *)(((arg1 << 5) + &data_006283D0)))->mField10 == 0)
    {
        var_v0 |= 0x02000000;
    }
    return var_v0;
}

extern s32 data_006B6230;
extern s32 data_006B638C;

/* Synthesized from m2c (0x0044DBB8) */
void func_0044DBB8(void)
{
    s32 *var_t3;
    s32 var_t2;

    var_t2 = 0x56;
    var_t3 = &data_006B6230;
    do
    {
        *var_t3 = 0;
        var_t2 -= 1;
        var_t3 = (s32 *)((u8 *)var_t3 + 4);
    } while (var_t2 >= 0);
    data_006B638C = -0x40;
}
