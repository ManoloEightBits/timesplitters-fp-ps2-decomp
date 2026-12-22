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
typedef struct UnkObj26A490_elem
{
    char pad00[0x1750];
    s32 mField1750; /* 0x1750 */
} UnkObj26A490_elem;

void func_0026A490(void)
{
    s32 temp_t3;

    temp_t3 = currentplayer->localnum;
    if (temp_t3 >= 0)
    {
        ((UnkObj26A490_elem *)(u8 *)(((temp_t3 * 0x177C) + &data_00662908)))->mField1750 = 3;
    }
}

/* Synthesized from m2c (0x0026A2E0) */
typedef struct UnkObj26A2E0_currentplayer
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj26A2E0_currentplayer;
typedef struct UnkObj26A2E0_elem
{
    char pad00[0x1764];
    s32 mField1764; /* 0x1764 */
} UnkObj26A2E0_elem;

void func_0026A2E0(void)
{
    s32 temp_t2;

    temp_t2 = ((UnkObj26A2E0_currentplayer *)currentplayer)->mField04;
    if (temp_t2 >= 0)
    {
        ((UnkObj26A2E0_elem *)(u8 *)(((temp_t2 * 0x177C) + &data_00662908)))->mField1764 = 0;
    }
    func_0026A288(currentplayer);
    return;
}

/* Synthesized from m2c (0x0026A338) */
typedef struct UnkObj26A338_currentplayer
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj26A338_currentplayer;
typedef struct UnkObj26A338_elem
{
    char pad00[0x1764];
    s32 mField1764; /* 0x1764 */
} UnkObj26A338_elem;

void func_0026A338(void)
{
    s32 temp_t2;

    temp_t2 = ((UnkObj26A338_currentplayer *)currentplayer)->mField04;
    if (temp_t2 >= 0)
    {
        ((UnkObj26A338_elem *)(u8 *)(((temp_t2 * 0x177C) + &data_00662908)))->mField1764 = 0;
    }
    func_0026A288(currentplayer);
    return;
}

/* Synthesized from m2c (0x0026A390) */
typedef struct UnkObj26A390_currentplayer
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj26A390_currentplayer;
typedef struct UnkObj26A390_temp_t2
{
    char pad00[0x1764];
    f32 mField1764; /* 0x1764 */
} UnkObj26A390_temp_t2;

void func_0026A390(void)
{
    f32 temp_f0;
    f32 var_f2;
    s32 temp_t3;
    void *temp_t2;

    temp_t3 = ((UnkObj26A390_currentplayer *)currentplayer)->mField04;
    if (temp_t3 >= 0)
    {
        temp_t2 = (temp_t3 * 0x177C) + &data_00662908;
        temp_f0 = ((UnkObj26A390_temp_t2 *)temp_t2)->mField1764 + 1.0f;
        var_f2 = 1.0f;
        if (!(1.0f < temp_f0))
        {
            var_f2 = temp_f0;
        }
        ((UnkObj26A390_temp_t2 *)temp_t2)->mField1764 = var_f2;
    }
    func_0026A288(currentplayer);
    return;
}

/* Synthesized from m2c (0x0026A410) */
typedef struct UnkObj26A410_currentplayer
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj26A410_currentplayer;
typedef struct UnkObj26A410_temp_t2
{
    char pad00[0x1764];
    f32 mField1764; /* 0x1764 */
} UnkObj26A410_temp_t2;

void func_0026A410(void)
{
    f32 temp_f0;
    f32 var_f2;
    s32 temp_t3;
    void *temp_t2;

    temp_t3 = ((UnkObj26A410_currentplayer *)currentplayer)->mField04;
    if (temp_t3 >= 0)
    {
        temp_t2 = (temp_t3 * 0x177C) + &data_00662908;
        temp_f0 = ((UnkObj26A410_temp_t2 *)temp_t2)->mField1764 + -1.0f;
        var_f2 = -1.0f;
        if (!(temp_f0 < -1.0f))
        {
            var_f2 = temp_f0;
        }
        ((UnkObj26A410_temp_t2 *)temp_t2)->mField1764 = var_f2;
    }
    func_0026A288(currentplayer);
    return;
}
