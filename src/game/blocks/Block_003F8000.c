#include "common/types.h"
#include "game/player.h"

// Functions of 0x003F8000..0x003FBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void func_003F9FA8();        // 0x003F9FA8
extern s32 data_006B0A3C;

void func_003FA028()
{
    data_006B0A3C = func_001079D8(0x4C, 1);
    func_003F9FA8();
}

extern u8 data_00628E9D;
extern void * data_00653A50;
extern s32 data_00687674;
void func_0040E550(s32, f32);
void func_002D0960(s32);
s32 func_003960C0(s32);

/* Synthesized from m2c (0x003FA060) */
typedef struct UnkObj3FA060_data_00653A50
{
    char pad00[0x208];
    s32 mField208; /* 0x208 */
} UnkObj3FA060_data_00653A50;
typedef struct UnkObj3FA060_data_006B0A3C
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
} UnkObj3FA060_data_006B0A3C;

void func_003FA060(void)
{
    if ((func_003960C0(0x4D454348) != 0) && (data_006B0A3C != ((void *)0)) && (((UnkObj3FA060_data_006B0A3C *)data_006B0A3C)->mField48 == 1) && ((data_00628E9D != 0xA) || (data_00687674 < 2)))
    {
        func_002D0960(1);
        func_0040E550(((UnkObj3FA060_data_00653A50 *)data_00653A50)->mField208, 2.5f);
    }
}

/* Synthesized from m2c (0x003FB5D0) */
typedef struct UnkObj3FB5D0
{
    void *mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
    char pad10[0x10];
    f32 mField20; /* 0x20 */
} UnkObj3FB5D0;
typedef struct UnkObj3FB5D0_data_006B0A3C
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
} UnkObj3FB5D0_data_006B0A3C;
typedef struct UnkObj3FB5D0_temp_t3
{
    char pad00[0x1CC];
    f32 mField1CC; /* 0x1CC */
} UnkObj3FB5D0_temp_t3;

void func_003FB5D0(UnkObj3FB5D0 *arg0)
{
    f32 temp_f0;
    void *temp_t3;

    temp_t3 = arg0->mField00;
    temp_f0 = ((UnkObj3FB5D0_temp_t3 *)temp_t3)->mField1CC - arg0->mField20;
    ((UnkObj3FB5D0_temp_t3 *)temp_t3)->mField1CC = temp_f0;
    if (temp_f0 < 0.0f)
    {
        ((UnkObj3FB5D0_temp_t3 *)temp_t3)->mField1CC = 0.0f;
    }
    if (arg0->mField0C == players->prop)
    {
        ((UnkObj3FB5D0_data_006B0A3C *)data_006B0A3C)->mField3C = 0.0f;
        ((UnkObj3FB5D0_data_006B0A3C *)data_006B0A3C)->mField38 = 1;
        ((UnkObj3FB5D0_data_006B0A3C *)data_006B0A3C)->mField40 = (f32) 1.5f;
    }
}

void func_003FADB0();

/* Synthesized from m2c (0x003FB550) */
typedef struct UnkObj3FB550_data_006B0A3C
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
    char pad38[0x4];
    f32 mField3C; /* 0x3C */
} UnkObj3FB550_data_006B0A3C;

s32 func_003FB550(void)
{
    s32 var_v0;

    ((UnkObj3FB550_data_006B0A3C *)data_006B0A3C)->mField3C = (f32) (((UnkObj3FB550_data_006B0A3C *)data_006B0A3C)->mField3C + 0.0075f);
    func_003FADB0();
    var_v0 = 1;
    if (1.0f < ((UnkObj3FB550_data_006B0A3C *)data_006B0A3C)->mField3C)
    {
        ((UnkObj3FB550_data_006B0A3C *)data_006B0A3C)->mField3C = 0.0f;
        ((UnkObj3FB550_data_006B0A3C *)data_006B0A3C)->mField34 = 0;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}
