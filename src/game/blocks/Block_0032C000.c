#include "common/types.h"

// Functions of 0x0032C000..0x0032FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002CDE70(s32, s32, s32 *); // 0x002CDE70
void func_00375A08(s32);             // 0x00375A08
extern s32 data_008285F0;

void func_0032E5E8()
{
    func_00375A08(2);
}

void func_0032E950()
{
    data_008285F0 = -1;
    func_002CDE70(0x40, 0x100, &data_008285F0);
}

extern s32 data_008285EC;
void *func_00286218(s32);

/* Synthesized from m2c (0x0032E4A8) */
typedef struct UnkObj32E4A8_temp_v0
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj32E4A8_temp_v0;

s32 func_0032E4A8(void)
{
    s32 var_s0;
    void *temp_v0;

    var_s0 = 1;
    temp_v0 = func_00286218(0x47415330);
    if (temp_v0 != ((void *)0))
    {
        var_s0 = 0;
        if (((UnkObj32E4A8_temp_v0 *)temp_v0)->mField34 == 0x4C)
        {
            var_s0 = data_008285EC == 0;
        }
    }
    return var_s0;
}

/* Synthesized from m2c (0x0032E508) */
typedef struct UnkObj32E508_temp_v0
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj32E508_temp_v0;

s32 func_0032E508(void)
{
    s32 var_s0;
    void *temp_v0;

    var_s0 = 1;
    temp_v0 = func_00286218(0x47415331);
    if (temp_v0 != ((void *)0))
    {
        var_s0 = 0;
        if (((UnkObj32E508_temp_v0 *)temp_v0)->mField34 == 0x4C)
        {
            var_s0 = data_008285EC == 0;
        }
    }
    return var_s0;
}

