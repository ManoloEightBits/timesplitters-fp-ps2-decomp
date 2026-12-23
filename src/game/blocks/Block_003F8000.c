#include "common/types.h"
#include "game/view.h"
#include "game/player.h"

// Functions of 0x003F8000..0x003FBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32); // 0x001079D8
void func_003F9FA8(void);        // 0x003F9FA8
extern s32 data_006B0A3C;

void func_003FA028()
{
    data_006B0A3C = memAlloc(0x4C, 1);
    func_003F9FA8();
}

extern u8 data_00628E9D;
void func_0040E550(s32, f32);
void dlSetBlend(s32);
s32 func_003960C0(s32);

/* Synthesized from m2c (0x003FA060) */
typedef struct UnkObj3FA060_data_006B0A3C
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
} UnkObj3FA060_data_006B0A3C;

void func_003FA060(void)
{
    if ((func_003960C0(0x4D454348) != 0) && (data_006B0A3C != ((void *)0)) && (((UnkObj3FA060_data_006B0A3C *)data_006B0A3C)->mField48 == 1) && ((data_00628E9D != 0xA) || (lvnumplayers < 2)))
    {
        dlSetBlend(1);
        func_0040E550(currentview->modelviewmtx, 2.5f);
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

/* Synthesized from m2c (0x003F9FA8) */
typedef struct UnkObj3F9FA8_data_006B0A3C
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
} UnkObj3F9FA8_data_006B0A3C;

void func_003F9FA8(void)
{
    ((UnkObj3F9FA8_data_006B0A3C *)data_006B0A3C)->mField00 = 0;
    ((UnkObj3F9FA8_data_006B0A3C *)data_006B0A3C)->mField04 = 0;
    ((UnkObj3F9FA8_data_006B0A3C *)data_006B0A3C)->mField40 = (f32) 1.0f;
    ((UnkObj3F9FA8_data_006B0A3C *)data_006B0A3C)->mField30 = 1;
    ((UnkObj3F9FA8_data_006B0A3C *)data_006B0A3C)->mField08 = 0;
    ((UnkObj3F9FA8_data_006B0A3C *)data_006B0A3C)->mField0C = 0;
    ((UnkObj3F9FA8_data_006B0A3C *)data_006B0A3C)->mField10 = 0;
    ((UnkObj3F9FA8_data_006B0A3C *)data_006B0A3C)->mField14 = 0;
    ((UnkObj3F9FA8_data_006B0A3C *)data_006B0A3C)->mField18 = 0;
    ((UnkObj3F9FA8_data_006B0A3C *)data_006B0A3C)->mField1C = 0;
    ((UnkObj3F9FA8_data_006B0A3C *)data_006B0A3C)->mField20 = 0;
    ((UnkObj3F9FA8_data_006B0A3C *)data_006B0A3C)->mField28 = 0;
    ((UnkObj3F9FA8_data_006B0A3C *)data_006B0A3C)->mField24 = 0;
    ((UnkObj3F9FA8_data_006B0A3C *)data_006B0A3C)->mField2C = 0;
    ((UnkObj3F9FA8_data_006B0A3C *)data_006B0A3C)->mField34 = 0;
    ((UnkObj3F9FA8_data_006B0A3C *)data_006B0A3C)->mField3C = 0;
    ((UnkObj3F9FA8_data_006B0A3C *)data_006B0A3C)->mField38 = 0;
    ((UnkObj3F9FA8_data_006B0A3C *)data_006B0A3C)->mField44 = 0;
    ((UnkObj3F9FA8_data_006B0A3C *)data_006B0A3C)->mField48 = 0;
}
