#include "common/types.h"

// Functions of 0x00450000..0x00453FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00159008(s32, void *); // 0x00159008
extern s32 data_006B3CD4;
extern s32 data_006B3F88;

void func_00452190()
{
    func_00159008(data_006B3CD4, &data_006B3F88);
}

void func_00453B68()
{
}

/* Synthesized from m2c (0x00450E38) */
f32 func_00450E38(s32 arg0)
{
    f32 var_f0;

    var_f0 = 0.18f;
    if (arg0 < 2)
    {
        var_f0 = 0.1375f;
    }
    return var_f0;
}

extern void * data_006B622C;
extern s32 data_00643674;
void func_001582D8(s32, f32);

/* Synthesized from m2c (0x004510B0) */
typedef struct UnkObj4510B0
{
    char pad00[0x60];
    f32 mField60; /* 0x60 */
} UnkObj4510B0;
typedef struct UnkObj4510B0_data_006B622C
{
    char pad00[0x644];
    f32 mField644; /* 0x644 */
} UnkObj4510B0_data_006B622C;

void func_004510B0(UnkObj4510B0 *arg0)
{
    f32 temp_f0;

    temp_f0 = (1.5f - ((1.0f - ((UnkObj4510B0_data_006B622C *)data_006B622C)->mField644) * 15.0f)) + 19.5f;
    if (arg0->mField60 < temp_f0)
    {
        func_001582D8(data_00643674, temp_f0);
    }
}

extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
extern s32 data_006B4D8C;
void func_004330A0(s32, s32, s32, f32);
s32 func_00151C38(void *);
void func_00451F38();

/* Synthesized from m2c (0x004520D0) */
typedef struct UnkObj4520D0
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj4520D0;
typedef struct UnkObj4520D0_data_006B622C
{
    char pad00[0x650];
    f32 mField650; /* 0x650 */
} UnkObj4520D0_data_006B622C;

void func_004520D0(UnkObj4520D0 *arg0)
{
    func_00451F38();
    if ((func_00151C38(arg0) == 0) && (data_006B4D8C == 5))
    {
        func_004330A0(0x14, data_0066EBAC - 0x14, (s32) (((1.0f - ((UnkObj4520D0_data_006B622C *)data_006B622C)->mField650) + 0.024f) * (f32) data_0066EBB0), arg0->mFieldF0);
    }
}

/* Synthesized from m2c (0x00451560) */
typedef struct UnkObj451560
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s8 mField0C; /* 0x0C */
} UnkObj451560;

void func_00451560(UnkObj451560 *arg0)
{
    arg0->mField0C = 0;
    arg0->mField00 = 0;
    arg0->mField04 = 0;
}
