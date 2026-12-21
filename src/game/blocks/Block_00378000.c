#include "common/types.h"

// Functions of 0x00378000..0x0037BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void func_00111F70(s32);     // 0x00111F70
extern s32 * data_0069C7D4;

void func_003787C0()
{
    data_0069C7D4 = func_001079D8(0x19E0, 1);
    func_00111F70(0xD46);
    func_00111F70(0xD6F);
    func_00111F70(0xD70);
}

s32 func_003788B0()
{
    return *data_0069C7D4;
}

/* Synthesized from m2c (0x0037B060) */
typedef struct UnkObj37B060
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj37B060;

s32 func_0037B060(UnkObj37B060 *arg0)
{
    s32 temp_t2;
    s32 var_v0;

    temp_t2 = arg0->mField20;
    if ((temp_t2 == 2) || (var_v0 = 0, (temp_t2 == 4)))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_0018C410(s32);

/* Synthesized from m2c (0x00378810) */
typedef struct UnkObj378810
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj378810;

void func_00378810(UnkObj378810 *arg0)
{
    func_0018C410(arg0->mField04);
}

extern s32 data_00628EB8;
extern void * data_00653AAC;
void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x00378838) */
typedef struct UnkObj378838_data_00653AAC
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj378838_data_00653AAC;

void func_00378838(void)
{
    func_005D7F08(data_0069C7D4, 0, 0x19D4);
    func_005D7F08((char *)data_0069C7D4 + 0xC, 0, 0x19C8);
    if (data_00628EB8 == 4)
    {
        ((UnkObj378838_data_00653AAC *)data_00653AAC)->mField0C = (s32) (((UnkObj378838_data_00653AAC *)data_00653AAC)->mField0C | 0x8000);
    }
}

