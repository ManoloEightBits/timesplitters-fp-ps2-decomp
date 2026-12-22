#include "common/types.h"

// Functions of 0x001B4000..0x001B7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern char data_00650490;
extern s32 data_00650420;
extern s32 data_0076E880;

void *func_001B5190(s32 arg0)
{
    return (arg0 * 0x24) + &data_00650490;
}

void func_001B5490()
{
    if (data_0076E880 == 0)
    {
        data_00650420 = 0;
    }
}

void func_001D8D68(void *);

/* Synthesized from m2c (0x001B5E98) */
typedef struct UnkObj1B5E98
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x2C];
    s32 mField40; /* 0x40 */
    char pad44[0x78];
    void *mFieldBC; /* 0xBC */
} UnkObj1B5E98;
typedef struct UnkObj1B5E98_temp_t3
{
    char pad00[0xAC];
    s32 mFieldAC; /* 0xAC */
} UnkObj1B5E98_temp_t3;

s32 func_001B5E98(UnkObj1B5E98 *arg0)
{
    void *temp_t3;

    if ((u32) (arg0->mField40 - 0x20) < 2U)
    {
        if (arg0->mField10 & 1)
        {
            temp_t3 = arg0->mFieldBC;
            if (temp_t3 != ((void *)0))
            {
                ((UnkObj1B5E98_temp_t3 *)temp_t3)->mFieldAC = 0;
                func_001D8D68(temp_t3);
                arg0->mFieldBC = ((void *)0);
            }
        }
    }
    return 1;
}

