#include "common/types.h"

// Functions of 0x00440000..0x00443FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void *func_00141CD8(s32);            // 0x00141CD8
s32 func_005D7CC0(s32, void *, s32); // 0x005D7CC0
extern char data_0064377C;
extern s32 data_00643670;
extern s32 data_006B4D80;
extern s32 data_006B4D94;

s32 func_004402D0()
{
    return data_006B4D80;
}

s32 func_00440970()
{
    return 0;
}

s32 func_00440990()
{
    return 0;
}

s32 func_00440CA8()
{
    return data_006B4D80 != 4;
}

s32 func_00441900()
{
    return func_005D7CC0(func_00141CD8(data_006B4D94), (data_00643670 * 0x1E8) + &data_0064377C, 0x80) != 0;
}

/* Synthesized from m2c (0x00441CD0) */
typedef struct UnkObj441CD0_arg1
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj441CD0_arg1;

void func_00441CD0(s32 arg0, UnkObj441CD0_arg1 *arg1)
{
    data_006B4D94 = arg1->mFieldC8;
}

extern s32 data_006B4DA0;
extern s32 data_0082C0E0;
void *func_00142078(s32, s32);

/* Synthesized from m2c (0x004403F0) */
typedef struct UnkObj4403F0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4403F0_elem;

void func_004403F0(void)
{
    data_0082C0E0 = ((UnkObj4403F0_elem *)(u8 *)(func_00142078(0, data_006B4DA0)))->mField0C;
}

s32 func_004405C8(s32);
s32 func_004406B0(s32);
s32 func_004407A0(s32);
s32 func_00440890(s32);
s32 func_004409B0(s32);
s32 func_00440A98(s32);

/* Synthesized from m2c (0x00440B80) */
s32 func_00440B80(void)
{
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_v0;

    temp_v0 = func_004405C8(0);
    temp_s0_2 = temp_v0 + func_004406B0(temp_v0);
    temp_s0_3 = temp_s0_2 + func_004407A0(temp_s0_2);
    temp_s0_4 = temp_s0_3 + func_00440890(temp_s0_3);
    temp_s0_5 = temp_s0_4 + func_00440970(temp_s0_4);
    temp_s0_6 = temp_s0_5 + func_00440990(temp_s0_5);
    temp_s0 = temp_s0_6 + func_004409B0(temp_s0_6);
    return temp_s0 + func_00440A98(temp_s0);
}

extern s32 data_006B3CD4;
extern s32 data_006B3F58;
void *func_001591B8(s32);

/* Synthesized from m2c (0x00443648) */
typedef struct UnkObj443648_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj443648_elem;

void func_00443648(void)
{
    if (((UnkObj443648_elem *)(u8 *)(func_001591B8(data_006B3CD4)))->mField04 != &data_006B3F58)
    {
        data_006B4D94 = 0;
    }
}

extern s32 data_006B3D18;
void func_0014B2A0(s32, s32);
s32 func_00108190();
s32 func_0014B1F0();
void func_00159008(s32, void *);

/* Synthesized from m2c (0x004421C0) */
typedef struct UnkObj4421C0
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4421C0;
typedef struct UnkObj4421C0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0xC];
    s32 mField1C; /* 0x1C */
} UnkObj4421C0_elem;

void func_004421C0(UnkObj4421C0 *arg0)
{
    if (func_0014B1F0() != 0)
    {
        func_0014B2A0(arg0->mField188, func_00108190());
        return;
    }
    ((UnkObj4421C0_elem *)(u8 *)(&data_006B4D80))->mField0C = 0xE;
    ((UnkObj4421C0_elem *)(u8 *)(&data_006B4D80))->mField1C = (s32) arg0->mField188;
    func_00159008(data_006B3CD4, &data_006B3D18);
    return;
}
