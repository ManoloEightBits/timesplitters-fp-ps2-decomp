#include "common/types.h"
#include "game/player.h"

// Functions of 0x00268000..0x0026BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0026A4D8()
{
}

extern char data_00662908;

/* Synthesized from m2c (0x0026A288) */
typedef struct UnkObj26A288
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj26A288;
typedef struct UnkObj26A288_temp_t2
{
    char pad00[0x1750];
    s32 mField1750; /* 0x1750 */
    s32 mField1754; /* 0x1754 */
    char pad1758[0x4];
    s32 mField175C; /* 0x175C */
    s32 mField1760; /* 0x1760 */
} UnkObj26A288_temp_t2;

void func_0026A288(UnkObj26A288 *arg0)
{
    s32 temp_t3;
    void *temp_t2;

    temp_t3 = arg0->mField04;
    if (temp_t3 >= 0)
    {
        temp_t2 = (temp_t3 * 0x177C) + &data_00662908;
        if (((UnkObj26A288_temp_t2 *)temp_t2)->mField1750 == 0)
        {
            ((UnkObj26A288_temp_t2 *)temp_t2)->mField175C = 0;
            ((UnkObj26A288_temp_t2 *)temp_t2)->mField1760 = 0;
        }
        ((UnkObj26A288_temp_t2 *)temp_t2)->mField1754 = 0;
        ((UnkObj26A288_temp_t2 *)temp_t2)->mField1750 = 1;
    }
}

/* Synthesized from m2c (0x0026A490) */
typedef struct UnkObj26A490_currentplayer
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj26A490_currentplayer;
typedef struct UnkObj26A490_elem
{
    char pad00[0x1750];
    s32 mField1750; /* 0x1750 */
} UnkObj26A490_elem;

void func_0026A490(void)
{
    s32 temp_t3;

    temp_t3 = ((UnkObj26A490_currentplayer *)currentplayer)->mField04;
    if (temp_t3 >= 0)
    {
        ((UnkObj26A490_elem *)(u8 *)(((temp_t3 * 0x177C) + &data_00662908)))->mField1750 = 3;
    }
}

