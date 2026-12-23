#include "common/types.h"
#include "game/gun.h"

// Functions of 0x00418000..0x0041BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_003D0778();    // 0x003D0778
void func_003D4450();    // 0x003D4450
s32 func_003D65E8();     // 0x003D65E8
extern u8 data_00628E9D;

void func_0041A938()
{
    if (data_00628E9D == 3)
    {
        func_003D0778();
    }
    if (func_003D65E8() != 0)
    {
        func_003D4450();
    }
}

extern s32 data_0066B96C;
extern s32 data_0066B970;
extern s32 data_006B0F50;
extern s32 data_0082BB00;
extern s32 data_00628E50;
extern s32 * data_0066B95C;
extern s32 * data_0066B960;
void func_003D4400();
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0041A880) */
typedef struct UnkObj41A880_elem
{
    char pad00[0x2];
    s8 mField02; /* 0x02 */
    char pad03[0x4A];
    u8 mField4D; /* 0x4D */
} UnkObj41A880_elem;

void func_0041A880(void)
{

    if (((UnkObj41A880_elem *)(u8 *)(&data_00628E50))->mField4D == 3)
    {
        func_005D7F08(data_0066B95C, 0, 0x548);
        if (((UnkObj41A880_elem *)(u8 *)(&data_00628E50))->mField02 > 0)
        {
            func_005D7F08(data_0066B960, 0, 0x96C);
        }
    }
    if (func_003D65E8() != 0)
    {
        func_003D4400();
    }
    data_0066B96C = 0;
    data_0066B970 = 0;
    func_005D7F08(&data_0082BB00, 0, 0x78);
    data_006B0F50 = 0;
}

extern s32 data_006B0E50;
void func_0012D3F0(void *, s32, f32, f32);
s32 func_0012F7E0(void *, s32);

/* Synthesized from m2c (0x00418240) */
typedef struct UnkObj418240
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj418240;
typedef struct UnkObj418240_temp_t0
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x178];
    s32 mField210; /* 0x210 */
} UnkObj418240_temp_t0;
typedef struct UnkObj418240_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj418240_elem;

void func_00418240(UnkObj418240 *arg0)
{
    s32 *temp_s1;
    s32 temp_t2;
    s32 var_a7;
    void *temp_t0;

    var_a7 = 0;
    temp_t0 = arg0->mField7C;
    if (((UnkObj418240_elem *)(u8 *)(((((UnkObj418240_temp_t0 *)temp_t0)->mField210 * 0x29C) + (s32)data_00682F2C)))->mField0C & 1)
    {
        var_a7 = 1;
        goto block_2;
    }
    temp_t2 = ((UnkObj418240_temp_t0 *)temp_t0)->mField94;
    switch (temp_t2)
    {
    case 14:
    case 53:
        var_a7 = 2;
block_2:
        break;
    }
    temp_s1 = (var_a7 * 4) + (u8 *)&data_006B0E50;
    if (func_0012F7E0(arg0, *temp_s1) == 0)
    {
        func_0012D3F0(arg0, *temp_s1, 0.33f, 1.0f);
    }
}
