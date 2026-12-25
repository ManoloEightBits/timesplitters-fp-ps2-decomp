#include "common/types.h"

// Functions of 0x001E0000..0x001E3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001E3398();      // 0x001E3398
extern s32 data_007FD314;
extern s32 data_007FD320;
extern s32 data_007FD330;

s32 func_001E3398()
{
    return data_007FD320;
}

s32 func_001E33C0()
{
    return data_007FD330;
}

s32 func_001E33E8()
{
    return 0x1E;
}

s32 func_001E3408(s32 arg0)
{
    return data_007FD314 + ((func_001E3398() + arg0) * 0x230);
}

extern s32 data_00628F80;
extern s32 data_007FD310;
void func_00113C40(s32, f32, f32, f32);

/* Synthesized from m2c (0x001E2698) */
void func_001E2698(void)
{
    if (data_00628F80 >= data_007FD310)
    {
        func_00113C40(0xCFB, 0.1f, 0.95f, 1.05f);
        data_007FD310 = data_00628F80 + 0xA;
    }
}

extern u8 data_00628E9D;
void func_001E37E8();
void func_001E3668();

/* Synthesized from m2c (0x001E39E0) */
void func_001E39E0(void)
{
    if (data_00628E9D == 0xA)
    {
        func_001E37E8();
        return;
    }
    func_001E3668();
    return;
}

/* Synthesized from m2c (0x001E3BC8) */
typedef struct UnkObj1E3BC8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj1E3BC8;

void func_001E3BC8(UnkObj1E3BC8 *arg0, s32 arg1)
{
    switch (arg1)
    {
    case 18:
        arg0->mField00 = (s32) (arg0->mField00 + 1);
        break;
    case 14:
        arg0->mField10 = (s32) (arg0->mField10 + 1);
        break;
    case 16:
        arg0->mField04 = (s32) (arg0->mField04 + 1);
        break;
    case 17:
        arg0->mField08 = (s32) (arg0->mField08 + 1);
        break;
    case 19:
        arg0->mField0C = (s32) (arg0->mField0C + 1);
        break;
    case 32:
        arg0->mField14 = (s32) (arg0->mField14 + 1);
        break;
    case 33:
        arg0->mField18 = (s32) (arg0->mField18 + 1);
        break;
    }
}

void func_005D7F08(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x001E3C78) */
typedef struct UnkObj1E3C78_temp_t3_2
{
    s32 mField00; /* 0x00 */
    char pad04[0x158];
    s32 mField15C; /* 0x15C */
} UnkObj1E3C78_temp_t3_2;

void func_001E3C78(s32 arg0, s32 arg1)
{
    s32 i;
    s32 first = func_001E3398();
    s32 end = func_001E33C0() + 1;

    ((void (*)(s32, s32, s32))func_005D7F08)(arg1, 0, 0x1C);
    for (i = first; i < end; i++)
    {
        s32 *item = (s32 *)(data_007FD314 + i * 0x230);

        if (item[0] != -1 && item[0x15C / 4] == arg0)
        {
            func_001E3BC8(arg1, item[0]);
        }
    }
}
