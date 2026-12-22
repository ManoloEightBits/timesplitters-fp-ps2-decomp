#include "common/types.h"

// Functions of 0x002B0000..0x002B3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002B3C50()
{
}

void func_002B3C70()
{
}

void func_002B3C90()
{
}

void func_002B3CB0()
{
}

s32 func_002B3CD0()
{
    return 0;
}

void func_002B3CF0()
{
}

void func_002B3D10()
{
}

void func_002B3D30()
{
}

void func_002B3D50()
{
}

void func_002B3D70()
{
}

void func_002B3D90()
{
}

void func_002B3DB0()
{
}

void func_002B3F10()
{
}

void func_002B3F30()
{
}

void func_002B3F50()
{
}

void func_002B3F70()
{
}

void func_002B3F90()
{
}

void func_002B3FB0()
{
}

void func_002B3FD0()
{
}

void func_002B3FF0()
{
}

/* Synthesized from m2c (0x002B3C30) */


void func_002B3C30(void)
{

}

extern char data_0066E040;
extern char data_0066E860;
extern s32 data_008147D8;
extern s32 data_008147E0;
extern s32 data_008147E4;

/* Synthesized from m2c (0x002B0F70) */
typedef struct UnkObj2B0F70_elem
{
    char pad00[0x20];
    s16 mField20; /* 0x20 */
} UnkObj2B0F70_elem;

void func_002B0F70(s32 arg0)
{
    s32 *temp_a0;
    s32 *temp_t1_2;
    s32 temp_t1;
    s32 temp_t3;

    temp_t1 = data_008147E0 - 1;
    data_008147E0 = temp_t1;
    {
        UnkObj2B0F70_elem *elem0 = (UnkObj2B0F70_elem *)(data_008147E4 + (arg0 * 0x38));

        elem0->mField20 = -1;
    }
    if (temp_t1 == 0)
    {
        data_008147D8 = 1;
    }
    temp_a0 = (arg0 * 4) + &data_0066E860;
    temp_t3 = *temp_a0;
    if (temp_t3 != -1)
    {
        *temp_a0 = -1;
        temp_t1_2 = (temp_t3 * 0x68) + &data_0066E040;
        *temp_t1_2 -= 1;
    }
}

void func_002B0850(f32);

/* Synthesized from m2c (0x002B0820) */


void func_002B0820(void)
{
    func_002B0850(1.5f);
}
