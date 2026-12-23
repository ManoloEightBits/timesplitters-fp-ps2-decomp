#include "common/types.h"

/* Synthesized from m2c (0x003BE630) */
void func_003BE630(void)
{

}

void func_003BCF38(void *);
void func_00285748();
s32 func_00289120(s32);

/* Synthesized from m2c (0x003BCEA8) */
typedef struct UnkObj3BCEA8
{
    char pad00[0x10];
    u16 mField10; /* 0x10 */
    char pad12[0x6A];
    void *mField7C; /* 0x7C */
} UnkObj3BCEA8;
typedef struct UnkObj3BCEA8_temp_s1
{
    char pad00[0xBF4];
    s32 mFieldBF4; /* 0xBF4 */
    void *mFieldBF8; /* 0xBF8 */
} UnkObj3BCEA8_temp_s1;
typedef struct UnkObj3BCEA8_elem
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
} UnkObj3BCEA8_elem;

void func_003BCEA8(UnkObj3BCEA8 *arg0)
{
    void *temp_s1;

    temp_s1 = arg0->mField7C;
    func_00285748(arg0, 4);
    if ((arg0->mField10 != 0) || ((((UnkObj3BCEA8_elem *)(u8 *)(((UnkObj3BCEA8_temp_s1 *)temp_s1)->mFieldBF8))->mField54 & 0x400) && (func_00289120(((UnkObj3BCEA8_temp_s1 *)temp_s1)->mFieldBF4) != 0)))
    {
        func_003BCF38(arg0);
    }
}

void func_00111A00(void *);
void func_00111B00(void *);
void func_0012D3F0(void *, s32, f32, f32);
u32 func_00277E40();

/* Synthesized from m2c (0x003BEBB0) */
typedef struct UnkObj3BEBB0_temp_s1
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
} UnkObj3BEBB0_temp_s1;
typedef struct UnkObj3BEBB0_temp_s2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj3BEBB0_temp_s2;
typedef struct UnkObj3BEBB0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x18];
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    s8 mField28; /* 0x28 */
    char pad29[0x7];
} UnkObj3BEBB0_sp0;

void func_003BEBB0(void **arg0)
{
    UnkObj3BEBB0_sp0 sp0;
    f32 var_f1;
    f32 var_f1_2;
    s32 temp_s0;
    s32 temp_v0_2;
    u32 temp_v0;
    void *temp_s1;
    void *temp_s2;

    temp_v0 = func_00277E40();
    var_f1 = (f32) (u32) temp_v0;
    if (!(!(0.5f < (var_f1 * 2.3283064e-10f))))
    {
        func_0012D3F0(*arg0, 0x583, 0.0f, 1.3f);
    }
    else
    {
        func_0012D3F0(*arg0, 0x584, 0, 1.3f);
    }
    temp_v0_2 = func_00277E40();
    var_f1_2 = (f32) (u32) temp_v0_2;
    temp_s1 = *arg0;
    temp_s2 = temp_s1 + 0x64;
    temp_s0 = (s32) ((var_f1_2 * 2.3283064e-10f * 5.0f) + 0.5f);
    func_00111B00(&sp0);
    sp0.mField00 = temp_s0 + 0x13F0;
    sp0.mField28 = 1;
    sp0.mField1C = ((UnkObj3BEBB0_temp_s1 *)temp_s1)->mField64;
    sp0.mField20 = ((UnkObj3BEBB0_temp_s2 *)temp_s2)->mField04;
    sp0.mField24 = ((UnkObj3BEBB0_temp_s2 *)temp_s2)->mField08;
    func_00111A00(&sp0);
}
