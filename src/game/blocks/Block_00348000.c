#include "common/types.h"

// Functions of 0x00348000..0x0034BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void func_00111F70(s32);     // 0x00111F70
extern s32 data_0082869C;

void func_0034BBB8()
{
    data_0082869C = func_001079D8(0x10, 1);
    func_00111F70(0x1E);
    func_00111F70(0x1F);
}

void func_0034BDF8()
{
}

/* Synthesized from m2c (0x0034BE18) */
typedef struct UnkObj34BE18
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj34BE18;

s32 func_0034BE18(UnkObj34BE18 *arg0)
{
    return arg0->mField34 != 0x29;
}

/* Synthesized from m2c (0x0034BE40) */
typedef struct UnkObj34BE40
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj34BE40;

s32 func_0034BE40(UnkObj34BE40 *arg0)
{
    return arg0->mField34 != 0x29;
}

extern s32 data_00669380;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x003488F0) */
typedef struct UnkObj3488F0
{
    char pad00[0x1A4];
    f32 mField1A4; /* 0x1A4 */
} UnkObj3488F0;

void func_003488F0(UnkObj3488F0 *arg0)
{
    f32 temp_f0;

    temp_f0 = arg0->mField1A4 + ((1.0f / (f32) data_0066EBA8) * (f32) data_00669380);
    arg0->mField1A4 = temp_f0;
    if (1.0f < temp_f0)
    {
        arg0->mField1A4 = (f32) 1.0f;
    }
}

/* Synthesized from m2c (0x003488D0) */
void func_003488D0(void)
{

}

void func_002759A8(s32, f32, f32, f32);
void func_00580750(s32);

/* Synthesized from m2c (0x0034A7E8) */
typedef struct UnkObj34A7E8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj34A7E8;
typedef struct UnkObj34A7E8_temp_s0
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    char pad38[0x5C];
    s32 mField94; /* 0x94 */
} UnkObj34A7E8_temp_s0;
typedef struct UnkObj34A7E8_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj34A7E8_elem;

void func_0034A7E8(UnkObj34A7E8 *arg0)
{
    void *temp_s0;

    temp_s0 = arg0->mField7C;
    ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField20 = (f32) ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField2C;
    ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField24 = (f32) ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField30;
    ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField28 = (f32) ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField34;
    if (((UnkObj34A7E8_temp_s0 *)temp_s0)->mField94 != 0)
    {
        func_00580750(((UnkObj34A7E8_elem *)(u8 *)(arg0->mField04))->mField10);
        func_002759A8(((UnkObj34A7E8_elem *)(u8 *)(arg0->mField04))->mField10 + 0x40, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField2C, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField30, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField34);
        func_002759A8(((UnkObj34A7E8_elem *)(u8 *)(arg0->mField04))->mField10 + 0x80, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField2C, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField30, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField34);
        func_002759A8(((UnkObj34A7E8_elem *)(u8 *)(arg0->mField04))->mField10 + 0x100, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField2C, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField30, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField34);
        func_002759A8(((UnkObj34A7E8_elem *)(u8 *)(arg0->mField04))->mField10 + 0x140, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField2C, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField30, ((UnkObj34A7E8_temp_s0 *)temp_s0)->mField34);
        func_00580750(((UnkObj34A7E8_elem *)(u8 *)(arg0->mField04))->mField10 + 0xC0);
        arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
    }
}

extern f32 data_00669388;
f32 func_00278288(f32);
void func_00278650(f32, f32, f32);

/* Synthesized from m2c (0x0034BCE8) */
typedef struct UnkObj34BCE8
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
    char pad1C[0xC];
    s32 mField28; /* 0x28 */
    char pad2C[0x3C];
    f32 mField68; /* 0x68 */
    char pad6C[0x40];
    f32 mFieldAC; /* 0xAC */
    char padB0[0xF4];
    f32 mField1A4; /* 0x1A4 */
} UnkObj34BCE8;

void func_0034BCE8(UnkObj34BCE8 *arg0)
{
    f32 temp_f0;
    f32 temp_f2;

    temp_f2 = arg0->mField1A4 + (data_00669388 * (1.0f / (f32) data_0066EBA8) * 32.0f);
    arg0->mField1A4 = temp_f2;
    func_00278650(temp_f2, 0.0f, 3.6e+02f);
    temp_f0 = func_00278288(((arg0->mField1A4 * 3.1415927f) / 1.8e+02f) - 1.5707964f) * 0.5f;
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
    arg0->mField18 = (s32) (arg0->mField18 | 2);
    arg0->mField68 = (f32) (arg0->mFieldAC + temp_f0);
}
