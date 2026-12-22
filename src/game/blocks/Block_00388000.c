#include "common/types.h"

// Functions of 0x00388000..0x0038BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0038A6B0(s32);   // 0x0038A6B0
void func_0038B2D0();     // 0x0038B2D0
extern s32 data_00687670;
extern s32 data_006A21B8;
extern s32 data_006A21E8;
extern s32 data_006A21EC;

s32 func_00388EC0()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_00687670 != 0x65)
    {
        var_v0 = data_006A21E8;
    }
    return var_v0;
}

s32 func_00388EF8()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_00687670 != 0x65)
    {
        var_v0 = data_006A21EC;
    }
    return var_v0;
}

void func_00388F30()
{
    data_006A21B8 = 0;
}

s32 func_0038A5A0(s32 arg0)
{
    s32 var_s1;

    var_s1 = 0;
    if (func_0038A6B0(arg0 + 0x7C) != 0)
    {
        var_s1 = func_0038A6B0(arg0 + 0x90) != 0;
    }
    return var_s1;
}

void func_0038B2A8()
{
    func_0038B2D0();
}

void func_0038BD10()
{
}

/* Synthesized from m2c (0x003889C0) */
typedef struct UnkObj3889C0
{
    char pad00[0x4];
    s16 mField04; /* 0x04 */
} UnkObj3889C0;

void func_003889C0(UnkObj3889C0 *arg0)
{
    arg0->mField04 = 1;
}

/* Synthesized from m2c (0x00389528) */
typedef struct UnkObj389528
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj389528;

s32 func_00389528(UnkObj389528 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != ((void *)0))
    {
        var_v0 = arg0->mField34 != 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0038A578) */
typedef struct UnkObj38A578
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj38A578;

void func_0038A578(UnkObj38A578 *arg0)
{
    arg0->mField1C = 1;
}

s32 func_003B91D0(s32);

/* Synthesized from m2c (0x00389BC8) */
typedef struct UnkObj389BC8
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s32 mField08; /* 0x08 */
} UnkObj389BC8;

void func_00389BC8(UnkObj389BC8 *arg0, UnkObj3889C0 *arg1)
{
    if ((arg0->mField00 == 0x13) && (func_003B91D0(0) == arg0->mField08))
    {
        func_003889C0(arg1);
    }
}

void func_003B92B8();

/* Synthesized from m2c (0x00388968) */
typedef struct UnkObj388968
{
    void *mField00; /* 0x00 */
    char pad04[0x28];
    s32 mField2C; /* 0x2C */
    char pad30[0x8];
    f32 mField38; /* 0x38 */
} UnkObj388968;
typedef struct UnkObj388968_temp_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x98];
    f32 mFieldA4; /* 0xA4 */
} UnkObj388968_temp_t2;

void func_00388968(UnkObj388968 *arg0)
{
    void *temp_t2;

    arg0->mField2C = 1;
    temp_t2 = arg0->mField00;
    arg0->mField38 = (f32) ((UnkObj388968_temp_t2 *)temp_t2)->mFieldA4;
    if (((UnkObj388968_temp_t2 *)temp_t2)->mField08 == 0x1B)
    {
        func_003B92B8();
    }
}

