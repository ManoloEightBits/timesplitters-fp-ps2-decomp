#include "common/types.h"
#include "game/player.h"
#include "game/gun.h"

// Functions of 0x002EC000..0x002EFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002EF018()
{
}

void func_002EFFF8()
{
}

void func_002ADEF8(s32);
void func_0018F328(s32);
void func_002E5160(s32, s32, void *, void *, s32);

/* Synthesized from m2c (0x002ED010) */
typedef struct UnkObj2ED010
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj2ED010;

void func_002ED010(UnkObj2ED010 *arg0)
{
    s32 temp_t3;

    temp_t3 = arg0->mFieldC8;
    if (temp_t3 != -1)
    {
        func_002ADEF8(temp_t3);
        arg0->mFieldC8 = -1;
    }
}

/* Synthesized from m2c (0x002EEF20) */
typedef struct UnkObj2EEF20
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0x20];
    s32 mField54; /* 0x54 */
    s32 mField58; /* 0x58 */
} UnkObj2EEF20;
typedef struct UnkObj2EEF20_arg1
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj2EEF20_arg1;

void func_002EEF20(UnkObj2EEF20 *arg0, UnkObj2EEF20_arg1 *arg1)
{
    s32 temp_t3;
    s32 temp_t3_2;
    s32 var_a1;

    if (arg0 != ((void *)0))
    {
        var_a1 = arg0->mField30;
    }
    else
    {
        var_a1 = arg1->mField30;
    }
    func_002E5160(6, var_a1, arg0, arg1, 0);
    temp_t3 = arg0->mField54;
    if (temp_t3 != 0)
    {
        func_0018F328(temp_t3);
        arg0->mField54 = 0;
    }
    temp_t3_2 = arg0->mField58;
    if (temp_t3_2 != 0)
    {
        func_0018F328(temp_t3_2);
        arg0->mField58 = 0;
    }
}

/* Synthesized from m2c (0x002EF390) */
s32 func_002EF390(chrgun_s *arg0)
{
    s32 temp_t2;
    s32 var_v0;

    temp_t2 = arg0->gunType;
    if ((temp_t2 == -1) || (var_v0 = 1, ((data_00682F2C[temp_t2].gunFlags & 0x100000) == 0)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x002EE710) */
typedef struct UnkObj2EE710_temp_a0
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
    char pad58[0x10];
    s32 mField68; /* 0x68 */
} UnkObj2EE710_temp_a0;

s32 func_002EE710(s32 arg0, s32 arg1)
{
    s32 var_v0;
    void *temp_a0;

    temp_a0 = (!(arg1 != 0)) ? (arg0 + 0x190) : (arg0 + 0x4F0);
    var_v0 = 0;
    if (((UnkObj2EE710_temp_a0 *)temp_a0)->mField54 != 0)
    {
        var_v0 = ((UnkObj2EE710_temp_a0 *)temp_a0)->mField68;
    }
    return var_v0;
}

extern char data_00673748;
void func_0018C060(s32, s32, s32);
void func_002EED08(void *, s32, s32);

/* Synthesized from m2c (0x002EED98) */
typedef struct UnkObj2EED98
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj2EED98;
typedef struct UnkObj2EED98_arg1
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
    char pad40[0x14];
    s32 mField54; /* 0x54 */
    s32 mField58; /* 0x58 */
    char pad5C[0x2F8];
    s32 mField354; /* 0x354 */
} UnkObj2EED98_arg1;

void func_002EED98(UnkObj2EED98 *arg0, UnkObj2EED98_arg1 *arg1)
{
    s32 temp_t3;
    s32 temp_t3_2;
    s32 var_a0;

    temp_t3 = arg0->mField04;
    if (temp_t3 >= 0)
    {
        var_a0 = arg1->mField54;
        if (var_a0 != 0)
        {
            if (*(s32 *)((temp_t3 * 4) + (u8 *)&data_00673748) >= 0)
            {
                func_0018C060(var_a0, 8, 0);
                goto block_4;
            }
            goto block_5;
        }
    }
    else
    {
block_4:
        var_a0 = arg1->mField54;
block_5:
        if (var_a0 != 0)
        {
            func_0018F328(var_a0);
        }
    }
    temp_t3_2 = arg1->mField58;
    if (temp_t3_2 != 0)
    {
        func_0018F328(temp_t3_2);
    }
    func_002EED08(arg1, arg1->mField354, arg1->mField3C);
    return;
}
