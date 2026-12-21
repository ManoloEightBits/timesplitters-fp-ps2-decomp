#include "common/types.h"

// Functions of 0x001D4000..0x001D7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00111F70(s32);    // 0x00111F70

void func_001D63B8()
{
    func_00111F70(0x5F3);
    func_00111F70(0x5F4);
    func_00111F70(0x5F5);
    func_00111F70(0x5F6);
    func_00111F70(0x5F7);
    func_00111F70(0x5F8);
    func_00111F70(0x5F9);
}

void func_00580458(s32, s32, s32);
void func_00275780(s32, f32, f32, f32, f32);

/* Synthesized from m2c (0x001D6958) */
typedef struct UnkObj1D6958
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1D6958;

void func_001D6958(UnkObj1D6958 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0)
{
    func_00275780(arg3, arg0->mField00, arg0->mField04, arg0->mField08, fparg0);
    func_00580458(arg3, arg3, arg1);
}

