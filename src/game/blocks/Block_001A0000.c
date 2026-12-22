#include "common/types.h"

// Functions of 0x001A0000..0x001A3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0018C410(s32);                      // 0x0018C410
void func_001A2428();                         // 0x001A2428
void func_0027C138(void *, s32, void *, s32); // 0x0027C138
void func_0027C190(void *);                   // 0x0027C190
void func_005D7F08();                          // 0x005D7F08
extern s32 data_0064BE18;
extern s32 data_0064BE20;
extern s32 data_007FA2A0;
extern s32 data_007FA2B0;

void func_001A20D0()
{
    func_0027C138(&data_007FA2A0, 0x24, &data_007FA2B0, 0x10);
}

void func_001A2110()
{
    func_0027C190(&data_007FA2A0);
}

void func_001A2400()
{
    func_001A2428();
}

void func_001A2428()
{
    data_0064BE18 = 0;
    func_005D7F08(&data_0064BE20, 0, 0x1E78);
}

void func_001A2568(s32 *arg0)
{
    func_0018C410(*arg0);
}

s32 func_0027C1D0(void *);
void func_0027C210(void *, s32);

/* Synthesized from m2c (0x001A2140) */
typedef struct UnkObj1A2140
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj1A2140;

void func_001A2140(UnkObj1A2140 *arg0)
{
    s32 temp_v0;

    temp_v0 = func_0027C1D0(&data_007FA2A0);
    arg0->mField7C = temp_v0;
    if (temp_v0 != 0)
    {
        func_005D7F08(temp_v0, 0, 0x24);
    }
}

/* Synthesized from m2c (0x001A21A8) */
typedef struct UnkObj1A21A8
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj1A21A8;

void func_001A21A8(UnkObj1A21A8 *arg0)
{
    if (arg0 != ((void *)0))
    {
        func_0027C210(&data_007FA2A0, arg0->mField7C);
        arg0->mField7C = 0;
    }
}

void func_00111CB0(s32);
s32 func_0021D038(s32);
void func_0021D180(s32);

/* Synthesized from m2c (0x001A06C0) */
typedef struct UnkObj1A06C0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A06C0;
typedef struct UnkObj1A06C0_temp_s2
{
    char pad00[0xF0];
    s32 mFieldF0; /* 0xF0 */
} UnkObj1A06C0_temp_s2;
typedef struct UnkObj1A06C0_var_s0
{
    char pad00[0x11C];
    s32 mField11C; /* 0x11C */
} UnkObj1A06C0_var_s0;

void func_001A06C0(UnkObj1A06C0 *arg0)
{
    s32 temp_a0;
    s32 var_s1;
    void *temp_s2;
    void *var_s0;

    var_s1 = 9;
    temp_s2 = arg0->mField7C;
    var_s0 = temp_s2;
    do
    {
        if (func_0021D038(((UnkObj1A06C0_var_s0 *)var_s0)->mField11C) != 0)
        {
            func_0021D180(((UnkObj1A06C0_var_s0 *)var_s0)->mField11C);
        }
        var_s1 -= 1;
        var_s0 += 4;
    } while (var_s1 >= 0);
    temp_a0 = ((UnkObj1A06C0_temp_s2 *)temp_s2)->mFieldF0;
    if (temp_a0 != -1)
    {
        func_00111CB0(temp_a0);
        ((UnkObj1A06C0_temp_s2 *)temp_s2)->mFieldF0 = -1;
    }
}

/* Synthesized from m2c (0x001A2A98) */
typedef struct UnkObj1A2A98
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj1A2A98;
typedef struct UnkObj1A2A98_elem
{
    char pad00[0x74];
    s32 mField74; /* 0x74 */
} UnkObj1A2A98_elem;

s32 func_001A2A98(UnkObj1A2A98 *arg0)
{
    return ((UnkObj1A2A98_elem *)(u8 *)(arg0->mField7C))->mField74;
}

