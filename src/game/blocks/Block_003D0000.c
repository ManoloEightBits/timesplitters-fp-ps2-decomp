#include "common/types.h"

// Functions of 0x003D0000..0x003D3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAlloc(s32, s32); // 0x001079D8
extern s32 data_0066B95C;
extern s32 data_0066B960;
extern s8 data_00628E52;

void func_003D0778()
{
    data_0066B95C = memAlloc(0x550, 1);
    if (data_00628E52 > 0)
    {
        data_0066B960 = memAlloc(0x970, 1);
    }
}

void func_003D1068(s32, void *);
void *func_003D1378(s32);

/* Synthesized from m2c (0x003D1AF0) */
typedef struct UnkObj3D1AF0
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj3D1AF0;
typedef struct UnkObj3D1AF0_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj3D1AF0_temp_v0;

s32 func_003D1AF0(UnkObj3D1AF0 *arg0, s32 arg1)
{
    s32 temp_s0;
    s32 var_v0;
    void *temp_v0;

    var_v0 = 0;
    if (arg1 == 3)
    {
        temp_s0 = arg0->mField7C;
        temp_v0 = func_003D1378(temp_s0);
        if ((temp_v0 != ((void *)0)) && (((UnkObj3D1AF0_temp_v0 *)temp_v0)->mField04 & 1))
        {
            func_003D1068(temp_s0, temp_v0);
        }
        var_v0 = -2;
    }
    return var_v0;
}

/* Synthesized from m2c (0x003D1AB0) */
typedef struct UnkObj3D1AB0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3D1AB0;
typedef struct UnkObj3D1AB0_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj3D1AB0_elem;

s32 func_003D1AB0(UnkObj3D1AB0 *arg0, s32 arg1)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg1 == 1)
    {
        var_v0 = ((((UnkObj3D1AB0_elem *)(u8 *)(arg0->mField7C))->mField20 ^ 4) != 0) ? 0 : -1;
    }
    return var_v0;
}

s32 func_003D3EF0(s32 arg0);

/* Synthesized from m2c (0x003D3F30) */
void func_003D3F30(s32 arg0)
{
    func_003D3EF0((arg0 == 1) ? 2 : 1);
}

s32 *func_003D04E8();

/* Synthesized from m2c (0x003D04B8) */
s32 func_003D04B8(void)
{
    return *func_003D04E8();
}

/* Synthesized from m2c (0x003D1348) */
typedef struct UnkObj3D1348_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj3D1348_elem;

s32 func_003D1348(s32 arg0)
{
    return ((UnkObj3D1348_elem *)(u8 *)(func_003D1378(arg0)))->mField08;
}

/* Synthesized from m2c (0x003D1240) */
typedef struct UnkObj3D1240_data_0066B960
{
    char pad00[0x960];
    s32 mField960; /* 0x960 */
    s32 mField964; /* 0x964 */
} UnkObj3D1240_data_0066B960;

s32 func_003D1240(s32 arg0, void **arg1)
{
    s32 var_v0;

    var_v0 = 0;
    switch (arg0)
    {
    case 1:
        *arg1 = data_0066B960;
        var_v0 = ((UnkObj3D1240_data_0066B960 *)data_0066B960)->mField960;
        break;
    case 2:
        var_v0 = ((UnkObj3D1240_data_0066B960 *)data_0066B960)->mField964;
        *arg1 = data_0066B960 + 0x4B0;
        break;
    }
    return var_v0;
}

extern char data_0066BBC0;

/* Synthesized from m2c (0x003D3EF0) */
typedef struct UnkObj3D3EF0_elem
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj3D3EF0_elem;

s32 func_003D3EF0(s32 arg0)
{
    int tmp1 = ((arg0 * 8) + &data_0066BBC0);
    return ((UnkObj3D3EF0_elem *)(u8 *)((*(void **)((u8 *)((*(void **)((u8 *)tmp1 + 4))) + 0x7C))))->mFieldA0 & 4;
}

/* Synthesized from m2c (0x003D3F68) */
typedef struct UnkObj3D3F68_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj3D3F68_elem;

s32 func_003D3F68(s32 arg0)
{
    int tmp1 = ((arg0 * 8) + &data_0066BBC0);
    return (((s32) ((UnkObj3D3F68_elem *)(u8 *)((*(void **)((u8 *)tmp1 + 4))))->mField28 >> 7) ^ 1) & 1;
}

/* Synthesized from m2c (0x003D3FA8) */
typedef struct UnkObj3D3FA8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3D3FA8;
typedef struct UnkObj3D3FA8_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj3D3FA8_elem;

s32 func_003D3FA8(UnkObj3D3FA8 *arg0)
{
    char *tmp3 = ((((((*(s32 *)((u8 *)(arg0->mField7C) + 0x84))) * 8)) + &data_0066BBC0));
    {
        s32 value = (((UnkObj3D3FA8_elem *)(u8 *)((*(void **)((u8 *)tmp3 + 4))))->mField28 & 0x80);

        return value == 0;
    }
}
