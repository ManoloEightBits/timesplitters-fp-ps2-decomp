#include "common/types.h"

// Functions of 0x00240000..0x00243FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00240C78()
{
}

void func_0020B648(s32, void *);
void func_00242CB8(s32);

/* Synthesized from m2c (0x00240D18) */
typedef struct UnkObj240D18
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj240D18;

void func_00240D18(UnkObj240D18 *arg0)
{
    func_00242CB8(arg0->mField04);
    func_0020B648(0, arg0);
    arg0->mField00 = 0;
}

