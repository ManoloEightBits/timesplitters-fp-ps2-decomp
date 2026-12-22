#include "common/types.h"

extern s32 data_0068CD74;
void *func_003960C0(s32);

/* Synthesized from m2c (0x00337E68) */
typedef struct UnkObj337E68_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj337E68_temp_v0;
typedef struct UnkObj337E68_temp_v0_2
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj337E68_temp_v0_2;

s32 func_00337E68(s32 arg0)
{
    s32 var_t3;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_003960C0(0x524F434B);
    var_t3 = 0;
    if (temp_v0 != ((void *)0))
    {
        temp_v0_2 = ((UnkObj337E68_temp_v0 *)temp_v0)->mField7C;
        if (arg0 == 1)
        {
            data_0068CD74 = ((UnkObj337E68_temp_v0_2 *)temp_v0_2)->mFieldA0;
            goto block_3;
        }
        var_t3 = 1;
        if (arg0 == 0)
        {
            ((UnkObj337E68_temp_v0_2 *)temp_v0_2)->mFieldA0 = (s32) data_0068CD74;
block_3:
            var_t3 = 1;
        }
    }
    return var_t3;
}

extern s32 data_0068C384;
void func_00111CB0(s32);

/* Synthesized from m2c (0x00337E18) */


void func_00337E18(void)
{
    if (data_0068C384 >= 0)
    {
        func_00111CB0(data_0068C384);
        data_0068C384 = -1;
    }
}

extern f32 data_0068BE54;
extern f32 data_0068BE58;
extern s32 data_0068C388;
void func_00113AC8(void *, s32, s32, s32, f32, f32, f32);

/* Synthesized from m2c (0x00336830) */


void func_00336830(void)
{
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;

    temp_f22 = 1e+02f;
    temp_f20 = 5e+01f;
    temp_f21 = 1.0f;
    func_00113AC8(&data_0068C384, 0, 4, 0, data_0068BE54 / temp_f22, temp_f20, temp_f21);
    func_00113AC8(&data_0068C388, 0, 0x3A2, 0, data_0068BE58 / temp_f22, temp_f20, temp_f21);
}
