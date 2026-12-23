#include "common/types.h"
#include "game/prop.h"
#include "game/chrdata.h"

// Functions of 0x003C4000..0x003C7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_003C5728()
{
}

/* Synthesized from m2c (0x003C7B28) */

void func_003C7B28(prop_s *arg0)
{
    chrdata_s *temp_t1;

    temp_t1 = arg0->chrdata;
    if (temp_t1->curstate == 3)
    {
        temp_t1->mField9DC = 1;
    }
}

extern f32 data_00669388;
extern s32 data_0066EBA8;
void func_0012D3F0(void *, s32, f32, f32);
s32 func_0012F7E0(void *, s32);
void func_00286B48(void *, s32);

/* Synthesized from m2c (0x003C6970) */

void func_003C6970(prop_s *arg0)
{
    s32 temp_t2;
    s32 temp_t3;
    chrdata_s *temp_s0;

    temp_s0 = arg0->chrdata;
    func_00286B48(temp_s0, 1);
    temp_t3 = temp_s0->mField9DC;
    if (temp_t3 >= 0)
    {
        temp_t2 = temp_s0->curstate;
        if (temp_t3 != temp_t2)
        {
            temp_s0->laststate = temp_t2;
            temp_s0->curstate = temp_t3;
            temp_s0->mField9E4 = 0;
        }
        temp_s0->mField9DC = -1;
    }
    if (temp_s0->mField2C & 0x80)
    {
        temp_s0->mFieldA98 = (f32) (temp_s0->mFieldA98 + (data_00669388 * (1.0f / (f32) data_0066EBA8)));
    }
    else
    {
        temp_s0->mFieldA98 = 0.0f;
    }
    if ((func_0012F7E0(arg0, 0x25) == 0) && (*(u16 *)((u8 *)arg0 + 0x94) != 0x5EA))
    {
        func_0012D3F0(arg0, 0x25, 0.0f, 1.0f);
    }
}

extern f32 data_00628F88;

/* Synthesized from m2c (0x003C7760) */
typedef struct UnkObj3C7760
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3C7760;
typedef struct UnkObj3C7760_temp_t2
{
    char pad00[0x9EC];
    f32 mField9EC; /* 0x9EC */
} UnkObj3C7760_temp_t2;

void func_003C7760(UnkObj3C7760 *arg0, f32 fparg0)
{
    f32 temp_f1;
    f32 temp_f5;
    f32 var_f0;
    f32 var_f3;
    void *temp_t2;

    temp_t2 = arg0->mField7C;
    temp_f5 = ((UnkObj3C7760_temp_t2 *)temp_t2)->mField9EC;
    var_f3 = fparg0 - temp_f5;
    temp_f1 = (1.0f / (f32) data_0066EBA8) * data_00669388 * 6e+01f * data_00628F88;
    while (var_f3 <= -1.8e+02f)
    {
        var_f3 += 3.6e+02f;
    }
    while (1.8e+02f < var_f3)
    {
        var_f3 -= 3.6e+02f;
    }
    if (var_f3 < -temp_f1)
    {
        var_f0 = temp_f5 - temp_f1;
block_10:
        ((UnkObj3C7760_temp_t2 *)temp_t2)->mField9EC = var_f0;
    }
    else
    {
        if (temp_f1 < var_f3)
        {
            var_f0 = temp_f5 + temp_f1;
            goto block_10;
        }
        else
        {
            ((UnkObj3C7760_temp_t2 *)temp_t2)->mField9EC = fparg0;
        }
    }
}

void func_00276DC8(s32, s32, void *, s32);
f32 func_005CB530(f32, f32);

/* Synthesized from m2c (0x003C7870) */
typedef struct UnkObj3C7870
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x5C];
    f32 mField64; /* 0x64 */
    char pad68[0x4];
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
    char pad74[0x8];
    void *mField7C; /* 0x7C */
} UnkObj3C7870;
typedef struct UnkObj3C7870_temp_s1
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj3C7870_temp_s1;
typedef struct UnkObj3C7870_temp_t3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x4];
    f32 mField6C; /* 0x6C */
} UnkObj3C7870_temp_t3;
typedef struct UnkObj3C7870_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj3C7870_elem;

f32 func_003C7870(UnkObj3C7870 *arg0)
{
    f32 sp0;
    void *temp_s1;
    void *temp_t3;

    temp_s1 = arg0->mField7C;
    func_00276DC8(((UnkObj3C7870_elem *)(u8 *)(arg0->mField04))->mField10, 0, &sp0, 0);
    temp_t3 = ((UnkObj3C7870_temp_s1 *)temp_s1)->mField04;
    return (((func_005CB530(((UnkObj3C7870_temp_t3 *)temp_t3)->mField64 - arg0->mField64, ((UnkObj3C7870_temp_t3 *)temp_t3)->mField6C - arg0->mField6C) - sp0) * 1.8e+02f) / 3.1415927f) - arg0->mField70;
}
