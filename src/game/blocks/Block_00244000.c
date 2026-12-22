#include "common/types.h"

// Functions of 0x00244000..0x00247FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern char data_0080D250;
extern s32 data_0080D248;

void func_00245110()
{
}

void func_002461F8()
{
}

void func_00246250()
{
}

void func_00246270()
{
}

void func_00246290()
{
}

void *func_002470B0()
{
    s32 temp_t2;
    void *var_v0;

    temp_t2 = data_0080D248;
    if (temp_t2 < 0x11)
    {
        data_0080D248 = temp_t2 + 1;
        var_v0 = (temp_t2 * 0x144) + &data_0080D250;
    }
    else
    {
        var_v0 = NULL;
    }
    return var_v0;
}

extern s32 data_0066B778;
void func_00123430(void *, s32, s32, f32);
void func_0027DA50(s32, s32, s32, f32);

/* Synthesized from m2c (0x00245240) */
typedef struct UnkObj245240
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x20];
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
} UnkObj245240;

void func_00245240(UnkObj245240 *arg0, s32 arg1)
{
    func_0027DA50(arg0->mField04, ((u8 *)arg0) + 8, ((u8 *)arg0) + 0x14, arg0->mField30 * arg0->mField2C);
    func_00123430(&data_0066B778, arg1, 0x10, arg0->mField28);
}

