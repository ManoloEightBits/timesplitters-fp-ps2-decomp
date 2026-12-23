#include "common/types.h"

// Functions of 0x0029C000..0x0029FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0029C980(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if ((arg0 != 0x10) && (arg0 != 0x20) && (arg0 != 0x40) && (arg0 != 0x80) && (arg0 != 0x100) && (arg0 != 0x200) && (arg0 != 0x400) && (arg0 != 0x1000) && (arg0 != 0x2000))
    {
        var_v0 = arg0 != 0x8000;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0029E920) */
typedef struct UnkObj29E920
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj29E920;

s32 func_0029E920(UnkObj29E920 *arg0, s32 arg1)
{
    return arg0->mField7C + (arg1 * 0x34) + 0x78;
}

/* Synthesized from m2c (0x0029C690) */
typedef struct UnkObj29C690
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj29C690;
typedef struct UnkObj29C690_elem
{
    char pad00[0x504];
    s32 mField504; /* 0x504 */
} UnkObj29C690_elem;

void func_0029C690(UnkObj29C690 *arg0, s32 arg1, s32 arg2)
{
    ((UnkObj29C690_elem *)(u8 *)((arg1 * 4) + arg0->mField7C))->mField504 = arg2;
}

/* Synthesized from m2c (0x0029E950) */
typedef struct UnkObj29E950
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj29E950;
typedef struct UnkObj29E950_temp_v0
{
    char pad00[0x148];
    s32 mField148; /* 0x148 */
} UnkObj29E950_temp_v0;

void *func_0029E950(UnkObj29E950 *arg0, s32 *arg1)
{
    s32 temp_t2;
    s32 temp_t2_3;
    s32 temp_t3;
    void *temp_v0;

    temp_v0 = arg0->mField7C;
    temp_t3 = ((UnkObj29E950_temp_v0 *)temp_v0)->mField148 - 1;
    temp_t2_3 = ((*arg1) < 0) ? 0 : (*arg1);
    temp_t2 = (temp_t3 < temp_t2_3) ? temp_t3 : temp_t2_3;
    *arg1 = temp_t2;
    *arg1 = (s32) (temp_t2 + 1) % (s32) ((UnkObj29E950_temp_v0 *)temp_v0)->mField148;
    return temp_v0 + (temp_t2 * 0x34) + 0x78;
}

s32 memAlloc(s32, s32);       // 0x001079D8
s32 func_005D7F08(s32, s32, s32); // 0x005D7F08
extern s32 data_00814570;
extern s32 data_00814574;
extern s32 data_00814578;
extern s32 data_0081457C;

/* Synthesized from m2c (0x0029C450) */
void func_0029C450(s32 arg0)
{
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_s1 = arg0 * 0x10;
    temp_s2 = arg0 * 4;
    if (arg0 > 0)
    {
        temp_v0 = memAlloc(temp_s1, 0);
        data_00814570 = temp_v0;
        func_005D7F08(temp_v0, 0, temp_s1);
        temp_v0_2 = memAlloc(temp_s2, 0);
        data_00814574 = temp_v0_2;
        func_005D7F08(temp_v0_2, 0, temp_s2);
        data_0081457C = arg0;
        data_00814578 = 0;
    }
    return;
}
