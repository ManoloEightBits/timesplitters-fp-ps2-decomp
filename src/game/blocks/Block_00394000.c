#include "common/types.h"

// Functions of 0x00394000..0x00397FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_00687670;
extern s32 data_006A7C28;
extern s32 data_006A7DD0;
extern s32 data_006A7DD8;
extern s32 data_0076E880;

void func_00395848(s32 arg0)
{
    data_006A7C28 = arg0;
}

s32 func_00396B08()
{
    return data_00687670 == 0x18;
}

void func_00397060()
{
    if (data_0076E880 == 0)
    {
        data_006A7DD0 = 0;
        data_006A7DD8 = 0;
    }
}

s32 func_00397098()
{
    return 1;
}

void func_003970B8()
{
}

extern s32 data_006A7C70;
typedef struct UnkObj3966E8
{
    char pad00[0x230];
    s32 mField230; /* 0x230 */
} UnkObj3966E8;
void func_003966E8(UnkObj3966E8 *arg0)
{
    if (arg0 != ((void *)0))
    {
        arg0->mField230 = (s32) data_006A7C70;
        data_006A7C70 += 1;
    }
}
