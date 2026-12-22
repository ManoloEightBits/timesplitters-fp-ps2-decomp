#include "common/types.h"

// Functions of 0x00368000..0x0036BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00697780;

s32 func_0036B568()
{
    return data_00697780;
}

/* Synthesized from m2c (0x0036A9F0) */
void func_0036A9F0(void)
{

}

void func_00366940();

/* Synthesized from m2c (0x00369B18) */
typedef struct UnkObj369B18
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj369B18;

void func_00369B18(UnkObj369B18 *arg0)
{
    s32 temp_a1;

    temp_a1 = arg0->mField7C;
    func_00366940(arg0, temp_a1, temp_a1 + 0xC);
}

void func_00369E28();
void func_0018C3A8();

/* Synthesized from m2c (0x00369F60) */
s32 func_00369F60(s32 arg0, s32 arg1)
{
    if (arg1 == 6)
    {
        func_0018C3A8(arg0, func_00369E28);
    }
    return 0;
}

extern u8 data_00628E9D;
extern s32 data_00687674;
extern s32 data_00697788;
void func_00375BF8(s32, f32);
s32 func_00375A08(s32);

/* Synthesized from m2c (0x00369B48) */
typedef struct UnkObj369B48_arg1
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj369B48_arg1;

void func_00369B48(s32 arg0, UnkObj369B48_arg1 *arg1)
{
    if ((data_00697780 == 0) && (((data_00628E9D == 0xA) && (data_00687674 >= 2)) || (func_00375A08(7) != 0)))
    {
        data_00697788 = arg1->mField150;
        data_00697780 = 1;
        func_00375BF8(5, 0.0f);
    }
}

void func_00111F70(s32);
void func_0018C410(s32);

/* Synthesized from m2c (0x0036B370) */
void func_0036B370(void)
{
    func_0018C410(0x559);
    func_0018C410(0x556);
    func_0018C410(0x557);
    func_0018C410(0x558);
    func_00111F70(0x4E8);
    func_00111F70(0x4E9);
    func_00111F70(0x4E7);
    func_00111F70(0xC55);
    return;
}
