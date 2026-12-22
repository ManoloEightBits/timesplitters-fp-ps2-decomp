#include "common/types.h"

// Functions of 0x00508000..0x0050BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_002CDE70(s32, s32, void *); // 0x002CDE70
extern s32 data_006EC5E0;
extern u16 data_006EC198;

s32 func_0050A350(f32 fparg0, f32 fparg1)
{
    s32 var_v0;

    var_v0 = 1;
    if (!(fparg0 < 0.0f))
    {
        var_v0 = 0;
        if (!(fparg1 < 0.0f))
        {
            var_v0 = 3;
            if (!((f32) data_006EC198 <= fparg0))
            {
                var_v0 = 2;
            }
        }
    }
    return var_v0;
}

void func_0050AED0()
{
}

void func_0050B460()
{
    func_002CDE70(0x80, 0x80, &data_006EC5E0);
}

void func_0050B3D8();
void func_0050B578();
void func_0050B640();
void func_0050B8B8();
extern s32 data_00836D38;
void func_0050B158(s32);
void func_0018C060(void *, s32, void *);
void func_0018C3A8(void *, void *);

/* Synthesized from m2c (0x0050B498) */
typedef struct UnkObj50B498
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0x14C];
    f32 mField1CC; /* 0x1CC */
} UnkObj50B498;
typedef struct UnkObj50B498_temp_t1
{
    char pad00[0x98];
    s32 mField98; /* 0x98 */
    char pad9C[0x4];
    s32 mFieldA0; /* 0xA0 */
    char padA4[0x18];
    s32 mFieldBC; /* 0xBC */
    char padC0[0x24];
    s32 mFieldE4; /* 0xE4 */
} UnkObj50B498_temp_t1;

void func_0050B498(UnkObj50B498 *arg0, s32 arg1, s32 arg2)
{
    s32 *var_t3;
    s32 var_a1;
    s32 var_t2;
    void *temp_t1;

    var_a1 = arg1;
    temp_t1 = arg0->mField7C;
    if (arg2 > 0)
    {
        var_t2 = arg2;
        var_t3 = &data_00836D38;
        do
        {
            *var_t3 = var_a1;
            var_t2 -= 1;
            var_t3 = (s32 *)((u8 *)var_t3 + 4);
            var_a1 += 0x2D;
        } while (var_t2 != 0);
    }
    ((UnkObj50B498_temp_t1 *)temp_t1)->mFieldE4 = arg2;
    ((UnkObj50B498_temp_t1 *)temp_t1)->mFieldBC = 0;
    ((UnkObj50B498_temp_t1 *)temp_t1)->mField98 = 0;
    ((UnkObj50B498_temp_t1 *)temp_t1)->mFieldA0 = 1;
    func_0018C060(arg0, 8, func_0050B8B8);
    func_0018C060(arg0, 3, func_0050B640);
    func_0018C060(arg0, 0xC, func_0050B3D8);
    func_0018C3A8(arg0, func_0050B578);
    arg0->mField1CC = (f32) 1.0f;
    func_0050B158(arg2);
}

extern char data_00836CE8;
s32 func_00160B68(s32);
void func_002CD908(s32);

/* Synthesized from m2c (0x0050B370) */
typedef struct UnkObj50B370_temp_s0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj50B370_temp_s0;

void func_0050B370(s32 arg0)
{
    void *temp_s0;

    temp_s0 = (arg0 * 0x24) + &data_00836CE8;
    if ((((UnkObj50B370_temp_s0 *)temp_s0)->mField14) != func_00160B68(0))
    {
        func_002CD908((((UnkObj50B370_temp_s0 *)temp_s0)->mField14));
    }
    ((UnkObj50B370_temp_s0 *)temp_s0)->mField14 = func_00160B68(0);
}

void func_0050B248();
void func_001469F8();

/* Synthesized from m2c (0x0050BE58) */
void func_0050BE58(void)
{
    func_001469F8();
    func_0050B248();
}
