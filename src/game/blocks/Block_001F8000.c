#include "common/types.h"

// Functions of 0x001F8000..0x001FBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32);                                               // 0x001079D8
void func_001F8C70();                                                      // 0x001F8C70
void func_002D9A38(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); // 0x002D9A38
extern char data_00802560;
extern s32 data_00658AE0;
extern s32 data_00658AE4;
extern s32 data_0066EBA4;
extern s32 data_008016B0;
extern s32 data_008016B4;

void func_001F8C08()
{
}

void func_001F8C28()
{
    data_008016B4 = 0xC8;
    data_008016B0 = func_001079D8(0x5780, 1);
    func_001F8C70();
}

void func_001F8E58()
{
}

void func_001FAB10()
{
    data_00658AE0 = 0x40;
    if (data_0066EBA4 != 0)
    {
        data_00658AE4 = 0x40;
    }
    else
    {
        data_00658AE4 = 0x38;
    }
}

void *func_001FAB58(s32 arg0)
{
    return (arg0 * 0x1D8) + &data_00802560;
}

void func_001FB2F0()
{
}

void func_001FB678()
{
}

void func_001FB698(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    func_002D9A38(0, 1, -6, -2, arg0, arg1, arg2, arg3, arg4, 0, -1);
}

extern void * data_00653A50;

/* Synthesized from m2c (0x001FAB90) */
typedef struct UnkObj1FAB90_data_00653A50
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj1FAB90_data_00653A50;

void *func_001FAB90(void)
{
    return (((UnkObj1FAB90_data_00653A50 *)data_00653A50)->mField214 * 0x1D8) + &data_00802560;
}

void func_001FA350(s32, s32);
s32 func_002CFD50(s32);

/* Synthesized from m2c (0x001FA2F8) */
typedef struct UnkObj1FA2F8_data_00653A50
{
    char pad00[0x20C];
    s32 mField20C; /* 0x20C */
    char pad210[0x4];
    s32 mField214; /* 0x214 */
} UnkObj1FA2F8_data_00653A50;

void func_001FA2F8(void)
{
    s32 temp_s0;

    temp_s0 = func_002CFD50(0xB);
    func_001FA350(((UnkObj1FA2F8_data_00653A50 *)data_00653A50)->mField20C, ((UnkObj1FA2F8_data_00653A50 *)data_00653A50)->mField214);
    func_002CFD50(temp_s0);
    return;
}

/* Synthesized from m2c (0x001FA870) */
typedef struct UnkObj1FA870_var_t2
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
} UnkObj1FA870_var_t2;

void func_001FA870(s32 arg0)
{
    s32 var_t1;
    void *var_t2;

    if (data_008016B4 > 0)
    {
        var_t1 = data_008016B4;
        var_t2 = data_008016B0;
        do
        {
            var_t1 -= 1;
            if ((((UnkObj1FA870_var_t2 *)var_t2)->mField18 == 4) && (((UnkObj1FA870_var_t2 *)var_t2)->mField0C == arg0))
            {
                ((UnkObj1FA870_var_t2 *)var_t2)->mField18 = 3;
                ((UnkObj1FA870_var_t2 *)var_t2)->mField0C = -1;
                ((UnkObj1FA870_var_t2 *)var_t2)->mField10 = 8;
            }
            var_t2 += 0x70;
        } while (var_t1 != 0);
    }
}

extern void * data_0061ED4C;
void func_002CFAC0(s32);
void func_002D0960(s32);
void func_002D3698(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x001FB310) */
typedef struct UnkObj1FB310_temp_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj1FB310_temp_t3;

void func_001FB310(s32 arg0, f32 fparg0)
{
    f32 temp_f0;
    f32 temp_f0_2;
    s32 temp_a5;
    s32 temp_a7;
    s32 var_s0;

    var_s0 = 0;
    func_002CFAC0(-6);
    func_002D0960(1);
    func_002CFD50(0);
    if (arg0 > 0)
    {
        do
        {
            temp_a5 = ((UnkObj1FB310_temp_t3 *)data_0061ED4C)->mField14;
            temp_a7 = ((UnkObj1FB310_temp_t3 *)data_0061ED4C)->mField18;
            temp_f0 = (f32) var_s0;
            var_s0 += 1;
            temp_f0_2 = temp_f0 + fparg0;
            func_002D3698(((UnkObj1FB310_temp_t3 *)data_0061ED4C)->mField00, (s32) ((f32) temp_a5 + temp_f0_2), ((UnkObj1FB310_temp_t3 *)data_0061ED4C)->mField04, (s32) ((f32) temp_a7 + temp_f0_2), ((UnkObj1FB310_temp_t3 *)data_0061ED4C)->mField00 * 0x10, temp_a5 * 0x10, ((UnkObj1FB310_temp_t3 *)data_0061ED4C)->mField04 * 0x10, temp_a7 * 0x10, 0x7F7F7F3F);
        } while (var_s0 < arg0);
    }
}

void func_002D19D0(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x001FB858) */
typedef struct UnkObj1FB858_data_0061ED4C
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj1FB858_data_0061ED4C;

void func_001FB858(s32 arg0)
{
    func_002D0960(1);
    func_002CFD50(0);
    func_002D19D0(((UnkObj1FB858_data_0061ED4C *)data_0061ED4C)->mField00, ((UnkObj1FB858_data_0061ED4C *)data_0061ED4C)->mField14, ((UnkObj1FB858_data_0061ED4C *)data_0061ED4C)->mField04 + 1, ((UnkObj1FB858_data_0061ED4C *)data_0061ED4C)->mField18 + 1, arg0 & 0xFF);
    return;
}

void func_001FACA0();

/* Synthesized from m2c (0x001FAC70) */
void func_001FAC70(void)
{
    func_001FACA0();
    return;
}

void func_001F8CA0(s32);

/* Synthesized from m2c (0x001F8C70) */
void func_001F8C70(void)
{
    func_001F8CA0(-1);
    return;
}
