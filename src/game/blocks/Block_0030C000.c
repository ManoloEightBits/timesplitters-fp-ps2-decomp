#include "common/types.h"
#include "game/player.h"

// Functions of 0x0030C000..0x0030FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0030C180();       // 0x0030C180

void func_0030C130()
{
    if (currentplayer->mField00 == 0)
    {
        func_0030C180();
    }
}

extern void * data_00688428;
extern void * data_00653A50;
extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
extern s32 data_0068A078;
extern s32 data_0068A080;
f32 func_002D0FD0();

/* Synthesized from m2c (0x0030D138) */
typedef struct UnkObj30D138
{
    char pad00[0x28];
    void *mField28; /* 0x28 */
} UnkObj30D138;
typedef struct UnkObj30D138_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj30D138_temp_t3;
typedef struct UnkObj30D138_var_t1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x10];
    f32 mField1C; /* 0x1C */
    char pad20[0x4];
    s32 mField24; /* 0x24 */
} UnkObj30D138_var_t1;

void func_0030D138(UnkObj30D138 *arg0)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    s32 temp_t2;
    s32 var_t0;
    void *temp_t3;
    void *var_t1;

    if (data_00688428 != ((void *)0))
    {
        var_t1 = data_00688428;
        var_t0 = 4;
        do
        {
            temp_t2 = ((UnkObj30D138_var_t1 *)var_t1)->mField24;
            if (((u32) (temp_t2 - 4) >= 2U) && (temp_t2 < 8))
            {
                temp_t3 = arg0->mField28;
                temp_f1 = ((UnkObj30D138_temp_t3 *)temp_t3)->mField00 - ((UnkObj30D138_var_t1 *)var_t1)->mField00;
                temp_f2 = ((UnkObj30D138_temp_t3 *)temp_t3)->mField04 - ((UnkObj30D138_var_t1 *)var_t1)->mField04;
                temp_f0 = ((UnkObj30D138_temp_t3 *)temp_t3)->mField08 - ((UnkObj30D138_var_t1 *)var_t1)->mField08;
                if (sqrtf((temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0)) <= 1.0f)
                {
                    ((UnkObj30D138_var_t1 *)var_t1)->mField1C = (f32) (((UnkObj30D138_var_t1 *)var_t1)->mField1C + 1.5707964f);
                }
            }
            var_t0 -= 1;
            var_t1 += 0x450;
        } while (var_t0 >= 0);
    }
}

/* Synthesized from m2c (0x0030DB68) */
typedef struct UnkObj30DB68_data_00653A50
{
    char pad00[0x27C];
    f32 mField27C; /* 0x27C */
} UnkObj30DB68_data_00653A50;
typedef struct UnkObj30DB68_elem
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj30DB68_elem;

f32 func_0030DB68(f32 fparg0, f32 fparg1)
{
    f32 temp_f1;
    f32 var_f5;

    var_f5 = func_002D0FD0();
    if ((((UnkObj30DB68_elem *)(u8 *)(&data_0068A078))->mField00 != ((UnkObj30DB68_elem *)(u8 *)(&data_0068A078))->mField04) && (-53.9f < ((UnkObj30DB68_data_00653A50 *)data_00653A50)->mField27C))
    {
        temp_f1 = ((((((fparg1 * (f32) data_0066EBAC) - ((UnkObj30DB68_elem *)(u8 *)(&data_0068A078))->mField00) / (((UnkObj30DB68_elem *)(u8 *)(&data_0068A078))->mField04 - ((UnkObj30DB68_elem *)(u8 *)(&data_0068A078))->mField00)) * (((UnkObj30DB68_elem *)(u8 *)(&data_0068A080))->mField04 - ((UnkObj30DB68_elem *)(u8 *)(&data_0068A080))->mField00)) + ((UnkObj30DB68_elem *)(u8 *)(&data_0068A080))->mField00) / (f32) data_0066EBB0) - 0.005f;
        if (temp_f1 < var_f5)
        {
            var_f5 = temp_f1;
        }
    }
    return var_f5;
}

