#include "common/types.h"

// Functions of 0x00484000..0x00487FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0049EC28(); // 0x0049EC28

void func_00485278()
{
    func_0049EC28();
}

extern void * data_006C3E60;
extern s32 data_006C3E68;

/* Synthesized from m2c (0x004853C0) */
typedef struct UnkObj4853C0_data_006C3E60
{
    char pad00[0x204];
    s32 mField204; /* 0x204 */
} UnkObj4853C0_data_006C3E60;

s32 func_004853C0(void)
{
    return ((UnkObj4853C0_data_006C3E60 *)data_006C3E60)->mField204 != data_006C3E68;
}

extern s32 data_00643670;
extern char data_00643678;
extern s32 data_006C44E0;
extern s32 data_006C44E4;
extern f32 data_006C44F0;
extern f32 data_006C44F4;
extern f32 data_006C4510;
extern f32 data_006C4514;

/* Synthesized from m2c (0x00484258) */
typedef struct UnkObj484258_data_006C3E60
{
    char pad00[0x2F94];
    f32 mField2F94; /* 0x2F94 */
    f32 mField2F98; /* 0x2F98 */
} UnkObj484258_data_006C3E60;
typedef struct UnkObj484258_temp_t0
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
} UnkObj484258_temp_t0;

void func_00484258(void)
{
    void *temp_t0;

    temp_t0 = (data_00643670 * 0x1E8) + &data_00643678;
    ((UnkObj484258_data_006C3E60 *)data_006C3E60)->mField2F94 = (f32) (data_006C44F0 + ((((UnkObj484258_temp_t0 *)temp_t0)->mField20 - (f32) data_006C44E0) * data_006C4510));
    ((UnkObj484258_data_006C3E60 *)data_006C3E60)->mField2F98 = (f32) (data_006C44F4 + ((((UnkObj484258_temp_t0 *)temp_t0)->mField24 - (f32) data_006C44E4) * data_006C4514));
}

void func_00159100(s32);
s32 func_001589D8(s32);
void func_001503A0(s32, void *, s32);
s32 func_00104B28(s32);
s32 func_00499680(s32);
void func_005D9A18(void *, s32, s32);

/* Synthesized from m2c (0x00485488) */
typedef struct UnkObj485488_data_006C3E60
{
    char pad00[0x238];
    s32 mField238; /* 0x238 */
    char pad23C[0x40];
    s32 mField27C; /* 0x27C */
} UnkObj485488_data_006C3E60;
typedef struct UnkObj485488_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj485488_elem;

void func_00485488(void)
{
    s32 temp_a0;
    s32 temp_t2;

    temp_t2 = ((UnkObj485488_data_006C3E60 *)data_006C3E60)->mField27C + 1;
    ((UnkObj485488_data_006C3E60 *)data_006C3E60)->mField27C = temp_t2;
    if (temp_t2 == 0x1D)
    {
        temp_a0 = func_001589D8(((UnkObj485488_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C);
        ((UnkObj485488_data_006C3E60 *)data_006C3E60)->mField27C = 0;
        ((UnkObj485488_data_006C3E60 *)data_006C3E60)->mField238 = (s32) (((UnkObj485488_data_006C3E60 *)data_006C3E60)->mField238 & ~2);
        func_00159100(temp_a0);
    }
}

/* Synthesized from m2c (0x004855C0) */
typedef struct UnkObj4855C0_data_006C3E60
{
    char pad00[0x238];
    s32 mField238; /* 0x238 */
} UnkObj4855C0_data_006C3E60;
typedef struct UnkObj4855C0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4855C0_elem;

void func_004855C0(s32 arg0)
{
    s32 temp_s0;
    s32 temp_s0_2;

    ((UnkObj4855C0_data_006C3E60 *)data_006C3E60)->mField238 = (s32) (((UnkObj4855C0_data_006C3E60 *)data_006C3E60)->mField238 | 8);
    temp_s0 = func_00104B28(0x9CF);
    func_005D9A18(data_006C3E60, temp_s0, func_00499680(arg0));
    temp_s0_2 = func_001589D8(((UnkObj4855C0_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C);
    func_001503A0(temp_s0_2, data_006C3E60, func_00104B28(0x9CE));
}

/* Synthesized from m2c (0x004873C8) */
typedef struct UnkObj4873C8_temp_a0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj4873C8_temp_a0;

s32 func_004873C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    void *temp_a0;

    temp_a0 = arg0 + arg1;
    ((UnkObj4873C8_temp_a0 *)temp_a0)->mField00 = arg2;
    ((UnkObj4873C8_temp_a0 *)temp_a0)->mField04 = arg3;
    return arg1 + 8;
}

/* Synthesized from m2c (0x00485448) */
typedef struct UnkObj485448_data_006C3E60
{
    char pad00[0x238];
    s32 mField238; /* 0x238 */
    char pad23C[0x20];
    s32 mField25C; /* 0x25C */
} UnkObj485448_data_006C3E60;

s32 func_00485448(void)
{
    s32 var_v0;

    var_v0 = 0;
    if (((UnkObj485448_data_006C3E60 *)data_006C3E60)->mField238 & 2)
    {
        {
            s32 value = (((UnkObj485448_data_006C3E60 *)data_006C3E60)->mField25C & 0x800);

            var_v0 = value == 0;
        }
    }
    return var_v0;
}

void func_004850E0();

/* Synthesized from m2c (0x00485350) */
typedef struct UnkObj485350_data_006C3E60
{
    char pad00[0x11854];
    s8 mField11854; /* 0x11854 */
} UnkObj485350_data_006C3E60;

void func_00485350(void)
{
    s8 temp_t2;

    temp_t2 = ((UnkObj485350_data_006C3E60 *)data_006C3E60)->mField11854;
    switch (temp_t2)
    {
    case 0:
        func_004850E0();
        break;
    case 1:
        func_00485278();
        break;
    }
}

/* Synthesized from m2c (0x00485528) */
typedef struct UnkObj485528_data_006C3E60
{
    char pad00[0x238];
    s32 mField238; /* 0x238 */
} UnkObj485528_data_006C3E60;
typedef struct UnkObj485528_temp_t1
{
    char pad00[0x1AC];
    s32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
} UnkObj485528_temp_t1;
typedef struct UnkObj485528_temp_v0
{
    char pad00[0x2C];
    void *mField2C; /* 0x2C */
    char pad30[0x17C];
    s32 mField1AC; /* 0x1AC */
} UnkObj485528_temp_v0;
typedef struct UnkObj485528_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj485528_elem;

void func_00485528(void)
{
    void *temp_t1;
    void *temp_v0;

    temp_v0 = func_001589D8(((UnkObj485528_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C);
    temp_t1 = ((UnkObj485528_temp_v0 *)temp_v0)->mField2C;
    if (((((UnkObj485528_temp_v0 *)temp_v0)->mField1AC) == 3) && (((UnkObj485528_temp_t1 *)temp_t1)->mField1AC == (((UnkObj485528_temp_v0 *)temp_v0)->mField1AC)) && (1.0f < ((UnkObj485528_temp_t1 *)temp_t1)->mField1B0))
    {
        ((UnkObj485528_data_006C3E60 *)data_006C3E60)->mField238 = (s32) ((((UnkObj485528_data_006C3E60 *)data_006C3E60)->mField238 | 4) & ~8);
    }
}

extern s32 data_006C3E58;

/* Synthesized from m2c (0x004852A0) */
typedef struct UnkObj4852A0_temp_t1
{
    char pad00[0x25C];
    s32 mField25C; /* 0x25C */
    char pad260[0x115F4];
    s8 mField11854; /* 0x11854 */
} UnkObj4852A0_temp_t1;
typedef struct UnkObj4852A0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4852A0_elem;

void func_004852A0(void)
{

    if (!(((UnkObj4852A0_temp_t1 *)data_006C3E60)->mField25C & 0x04044088))
    {
        if (func_001589D8(((UnkObj4852A0_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C) != data_006C3E58)
        {
            goto block_3;
        }
    }
    else
    {
block_3:
        if (((UnkObj4852A0_temp_t1 *)data_006C3E60)->mField11854 == 1)
        {
            func_00485278();
        }
    }
}

void func_00109108(s32, s32, s32);

/* Synthesized from m2c (0x004857A0) */
void func_004857A0(void)
{
    func_00109108(1, 6, 0x3E800);
    return;
}
