#include "common/types.h"

// Functions of 0x0041C000..0x0041FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0041D828()
{
    return -1;
}

s32 func_0041D848()
{
    return 0;
}

/* Synthesized from m2c (0x0041E720) */
typedef struct UnkObj41E720
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
} UnkObj41E720;
typedef struct UnkObj41E720_temp_t1
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj41E720_temp_t1;

void func_0041E720(UnkObj41E720 *arg0)
{
    void *temp_t1;

    temp_t1 = arg0->mField04;
    arg0->mField28 = (s32) (arg0->mField28 | 0x11);
    ((UnkObj41E720_temp_t1 *)temp_t1)->mField40 = (s32) (((UnkObj41E720_temp_t1 *)temp_t1)->mField40 | 1);
}

extern s32 data_0066B924;
extern void * data_0066BF80;

/* Synthesized from m2c (0x0041E6A8) */
typedef struct UnkObj41E6A8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj41E6A8;
typedef struct UnkObj41E6A8_temp_a5
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
} UnkObj41E6A8_temp_a5;
typedef struct UnkObj41E6A8_temp_t2
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
    char pad88[0xA70];
    s32 mFieldAF8; /* 0xAF8 */
} UnkObj41E6A8_temp_t2;

s32 func_0041E6A8(UnkObj41E6A8 *arg0, s32 arg1)
{
    s32 var_t0;
    s32 var_v0;
    void *temp_a5;
    void *temp_t2;

    temp_a5 = arg0->mField7C;
    var_t0 = 0;
    if (data_0066B924 > 0)
    {
        while (1)
        {
            temp_t2 = *((void **)((u8 *)(&data_0066BF80) + var_t0 * 4));
            if (!((((UnkObj41E6A8_temp_t2 *)temp_t2)->mField84 != ((UnkObj41E6A8_temp_a5 *)temp_a5)->mField84) || (temp_t2 == temp_a5) || (var_v0 = 1, (((UnkObj41E6A8_temp_t2 *)temp_t2)->mFieldAF8 != arg1))))
            {
                break;
            }
            var_t0 += 1;
            if (var_t0 >= data_0066B924)
            {
                goto block_6;
            }
        }
    }
    else
    {
block_6:
        var_v0 = 0;
    }
    return var_v0;
}
