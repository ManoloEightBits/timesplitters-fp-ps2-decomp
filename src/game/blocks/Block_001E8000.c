#include "common/types.h"

extern s32 updateframesi;
extern s32 data_0066EBA8;
void func_00180278(s32, s32, s32, s32, s32);
void func_0018F328(void *);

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
            func_0018F328(arg1);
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
