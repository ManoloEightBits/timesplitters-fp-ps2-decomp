#include "common/types.h"

// Functions of 0x0046C000..0x0046FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0046CD80(s32); // 0x0046CD80
void func_0046CF68();    // 0x0046CF68
s32 func_004F5858();     // 0x004F5858

void func_0046CE08(s32 arg0)
{
    if (func_004F5858() != 0)
    {
        func_0046CD80(arg0);
    }
}

void func_0046D040()
{
    func_0046CF68();
}

void func_0046D8A8()
{
}

void func_0046E828()
{
}

s32 func_0046F508()
{
    return 0;
}

void func_0046F6D8()
{
}

void func_0046E050();
void func_0046E278();
void func_0046DF38(s32, s32, void *, void *, s32);

/* Synthesized from m2c (0x0046E370) */


void func_0046E370(void)
{
    func_0046DF38(0x1752, -1, func_0046E278, func_0046E050, 0x80200);
}

void func_00461F68();
void func_00462010();
extern s32 data_00643674;
extern s32 data_0066EBA8;
extern s32 data_006B68B0;
extern s32 data_006B68B8;
void func_00151C98(s32, s32, s32, s32, f32);
void func_00158030(s32);

/* Synthesized from m2c (0x0046F378) */
typedef struct UnkObj46F378
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x158];
    void *mField1C0; /* 0x1C0 */
    void *mField1C4; /* 0x1C4 */
    char pad1C8[0x44];
    f32 mField20C; /* 0x20C */
} UnkObj46F378;

void func_0046F378(UnkObj46F378 *arg0)
{
    arg0->mField1C0 = func_00461F68;
    data_006B68B0 = data_0066EBA8 * 0xA;
    arg0->mField1C4 = func_00462010;
    func_00151C98(0, 0, 0, 0, 8e+01f);
    arg0->mField64 = (f32) 65.0f;
    func_00158030(data_00643674);
    data_006B68B8 = 0;
    arg0->mField20C = (f32) 2.5f;
}
