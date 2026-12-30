#include "common/types.h"
#include "game/view.h"

// Functions of 0x001EC000..0x001EFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0021D570(s32, void *, s32, s32, s32); // 0x0021D570
extern s32 data_008004A8;

void func_001EC508(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_0021D570(0, &data_008004A8, 0, arg2, arg3);
}

u32 newrnd(void);

/* Synthesized from m2c (0x001EE388) */
s32 func_001EE388(f32 fparg0)
{
    f32 temp_f12;
    s32 temp_f0;
    u32 temp_s0;
    u32 var_v0;

    temp_f12 = (fparg0 * 3.0f) + 2.0f;
    temp_f0 = (s32) temp_f12;
    temp_s0 = 5 - temp_f0;
    var_v0 = 0;
    if (temp_s0 != 0)
    {
        var_v0 = newrnd() % temp_s0;
    }
    return temp_f0 + var_v0;
}

void *func_0018E8D0(s32, s32, void *, s32, s32);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x001ED6D0) */
typedef struct UnkObj1ED6D0
{
    char pad00[0x90];
    f32 mField90; /* 0x90 */
    s32 mField94; /* 0x94 */
    f32 mField98; /* 0x98 */
    char pad9C[0x4];
    s32 mFieldA0; /* 0xA0 */
    char padA4[0x8];
    void *mFieldAC; /* 0xAC */
} UnkObj1ED6D0;
typedef struct UnkObj1ED6D0_temp_t1
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj1ED6D0_temp_t1;
typedef struct UnkObj1ED6D0_temp_v0
{
    char pad00[0x32];
    s8 mField32; /* 0x32 */
} UnkObj1ED6D0_temp_v0;

void func_001ED6D0(UnkObj1ED6D0 *arg0)
{
    char sp[0x10];
    f32 var_f1;
    f32 var_f1_2;
    u32 temp_v0_2;
    u32 temp_v0_3;
    void *temp_t1;
    void *temp_v0;

    func_005D7F08(sp, 0, 0xC);
    temp_v0 = func_0018E8D0(0x74C, ((u8 *)arg0) + 0x38, sp, 0, 0);
    arg0->mFieldAC = temp_v0;
    ((UnkObj1ED6D0_temp_v0 *)temp_v0)->mField32 = 2;
    temp_t1 = arg0->mFieldAC;
    ((UnkObj1ED6D0_temp_t1 *)temp_t1)->mField28 = (s32) (((UnkObj1ED6D0_temp_t1 *)temp_t1)->mField28 | 0x40020000);
    temp_v0_2 = newrnd();
    var_f1 = (f32) (u32) temp_v0_2;
    arg0->mField94 = 0;
    arg0->mField90 = (f32) (((var_f1 * 2.3283064e-10f) - 0.5f) * 1e+01f);
    temp_v0_3 = newrnd();
    var_f1_2 = (f32) (u32) temp_v0_3;
    arg0->mFieldA0 = 0;
    arg0->mField98 = (f32) (((var_f1_2 * 2.3283064e-10f) - 0.5f) * 1e+01f);
}

void func_001777E0(s32, s32, f32);

/* Synthesized from m2c (0x001EC708) */
typedef struct UnkObj1EC708
{
    s32 mField00; /* 0x00 */
    char pad04[0xA8];
    void *mFieldAC; /* 0xAC */
} UnkObj1EC708;
typedef struct UnkObj1EC708_temp_t2
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0xA0];
    f32 mFieldCC; /* 0xCC */
    f32 mFieldD0; /* 0xD0 */
} UnkObj1EC708_temp_t2;
typedef struct UnkObj1EC708_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1EC708_temp_v0;
typedef struct UnkObj1EC708_sp0
{
    char pad00[0x10];
} UnkObj1EC708_sp0;

void func_001EC708(UnkObj1EC708 *arg0)
{
    void *temp_v0;
    UnkObj1EC708_sp0 sp0;

    func_005D7F08(&sp0, 0, 0xC);
    temp_v0 = func_0018E8D0((arg0->mField00 ^ 0xF) ? 0x746 : 0x74B, 0x20 + ((u8 *)arg0), &sp0, 0, 0);
    arg0->mFieldAC = temp_v0;
    func_001777E0(((UnkObj1EC708_temp_v0 *)temp_v0)->mField04, 1, 0.0f);
    ((UnkObj1EC708_temp_t2 *)arg0->mFieldAC)->mFieldCC = 0;
    ((UnkObj1EC708_temp_t2 *)arg0->mFieldAC)->mFieldD0 = (f32) 11.5f;
    ((UnkObj1EC708_temp_t2 *)arg0->mFieldAC)->mField28 = (s32) (((UnkObj1EC708_temp_t2 *)arg0->mFieldAC)->mField28 | 0x40020000);
    return;
}

extern s32 data_007FE978;
void func_001D88F8(void *, s32);
void func_001E2720(s32, s32, s32, s32, s32, s32, s32, f32);

/* Synthesized from m2c (0x001EC338) */
typedef struct UnkObj1EC338
{
    char pad00[0x110];
    s32 mField110; /* 0x110 */
} UnkObj1EC338;

void func_001EC338(UnkObj1EC338 *arg0)
{
    typedef struct { f32 x; f32 y; f32 z; } Vec;
    Vec up = { 0.0f, 1.0f, 0.0f };
    s32 pos = (s32)arg0 + 0x20;

    func_001D88F8(arg0, 0);
    func_0021D570(0, &data_007FE978, 0, pos, &up);
    func_001E2720(0xD, 0, pos, 0, arg0->mField110, 0, 1, 1.0f);
    return;
}

extern void * data_00650008;

/* Synthesized from m2c (0x001EE980) */
typedef struct UnkObj1EE980
{
    char pad00[0x10C];
    void *mField10C; /* 0x10C */
} UnkObj1EE980;
typedef struct UnkObj1EE980_temp_t3
{
    char pad00[0x150];
    void *mField150; /* 0x150 */
} UnkObj1EE980_temp_t3;
typedef struct UnkObj1EE980_temp_t3_3
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj1EE980_temp_t3_3;
typedef struct UnkObj1EE980_temp_t3_4
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
    char pad218[0x4];
    s32 mField21C; /* 0x21C */
} UnkObj1EE980_temp_t3_4;

s32 func_001EE980(UnkObj1EE980 *arg0)
{
    s32 kind = -1;
    s32 flag;

    if (arg0->mField10C && *(s32 *)((s32)arg0->mField10C + 0x150))
    {
        s32 *obj = (*(s32 ***)((s32)arg0->mField10C + 0x150))[2];

        if (obj)
        {
            kind = obj[0x85];
        }
    }
    if (*(s32 *)((u8 *)currentview + 0x214) == kind)
    {
        flag = *(s32 *)((u8 *)currentview + 0x21C) & 4;
        return flag != 0;
    }
    return 0;
}
