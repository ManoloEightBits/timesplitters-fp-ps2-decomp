#include "common/types.h"

extern s32 updateframesi;
extern s32 data_0066EBA8;
void func_00180278(s32, s32, s32, s32, s32);
void propDelete(void *);

/* Synthesized from m2c (0x001EA4A0) */
typedef struct UnkObj1EA4A0
{
    s32 mField00; /* 0x00 */
    char pad04[0x158];
    s32 mField15C; /* 0x15C */
    s32 mField160; /* 0x160 */
} UnkObj1EA4A0;
typedef struct UnkObj1EA4A0_arg1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x198];
    s32 mField1A0; /* 0x1A0 */
    s32 mField1A4; /* 0x1A4 */
} UnkObj1EA4A0_arg1;

s32 func_001EA4A0(UnkObj1EA4A0 *arg0, UnkObj1EA4A0_arg1 *arg1)
{
    f32 temp_f1;
    f32 temp_f2;
    s32 temp_t3;
    s32 var_v0;

    if (((u32) (arg0->mField00 - 0x20) < 2U) && (arg1->mField1A0 != 0))
    {
        temp_f1 = (f32) data_0066EBA8 * 1.5f;
        temp_t3 = arg1->mField1A4 - updateframesi;
        temp_f2 = (f32) temp_t3;
        arg1->mField1A4 = temp_t3;
        if (temp_f2 <= temp_f1)
        {
            func_00180278(arg1->mField04, 0xF, -1, -1, (s32) ((temp_f2 * 127.0f) / temp_f1) & 0xFF);
        }
        var_v0 = 0;
        if (arg1->mField1A4 <= 0)
        {
            arg0->mField15C = 0;
            arg0->mField160 = -1;
            propDelete(arg1);
            var_v0 = 1;
        }
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x001E8CF8) */
typedef struct UnkObj1E8CF8_elem
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
} UnkObj1E8CF8_elem;

void func_001E8CF8(void **arg0)
{
    ((UnkObj1E8CF8_elem *)(u8 *)(*arg0))->mField1A0 = 1;
}

s32 func_001B5190(s32);
void *func_001B5638(s32, s32, s32, s32, void *, s32, s32, s32, s32, s32);
f32 func_005CB530(f32, f32);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x001EA340) */
typedef struct UnkObj1EA340
{
    s32 mField00; /* 0x00 */
    char pad04[0x64];
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
    char pad74[0x38];
    void *mFieldAC; /* 0xAC */
} UnkObj1EA340;
void func_001EA340(UnkObj1EA340 *arg0)
{
    f32 rot[3];
    s32 model = 0x3A;
    s32 kind = 0x21;
    u8 *p;
    u8 *q;

    func_005D7F08(rot, 0, 0xC);
    if ((*(s32 *)((u8 *)arg0 + 0)) == 0x21)
    {
        model = 0x15;
        kind = 0x20;
    }
    rot[0] = func_005CB530((*(f32 *)((u8 *)arg0 + 0x6C)), sqrtf((*(f32 *)((u8 *)arg0 + 0x68)) * (*(f32 *)((u8 *)arg0 + 0x68)) + (*(f32 *)((u8 *)arg0 + 0x70)) * (*(f32 *)((u8 *)arg0 + 0x70)))) * 180.0f / 3.1415927f;
    rot[1] = -90.0f - func_005CB530((*(f32 *)((u8 *)arg0 + 0x70)), (*(f32 *)((u8 *)arg0 + 0x68))) * 180.0f / 3.1415927f;
    rot[2] = 0.0f;
    p = (u8 *)func_001B5638(1, 0x40, model, 0, (u8 *)arg0 + 0x38, func_001B5190(2), kind, 1, 0, 0);
    (*(s32 *)((u8 *)arg0 + 0xAC)) = (s32)p;
    (*(f32 *)((u8 *)p + 0xC0)) = rot[0];
    (*(f32 *)((u8 *)p + 0x70)) = rot[1];
    (*(f32 *)((u8 *)p + 0xC8)) = rot[2];
    (*(u8 *)((u8 *)p + 0x32)) = 2;
    q = (u8 *)(*(s32 *)((u8 *)p + 0x7C));
    (*(s32 *)((u8 *)q + 0xBC)) = (s32)arg0;
    (*(s32 *)((u8 *)q + 0xC0)) = 0;
}
