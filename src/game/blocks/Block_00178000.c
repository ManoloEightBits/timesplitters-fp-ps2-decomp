#include "common/types.h"

void func_0017A460(s32, s32, s32);
void func_002CFD50(s32);
void func_002D0960(s32);

/* Synthesized from m2c (0x00179E08) */
void func_00179E08(s32 arg0)
{
    func_002D0960(0);
    func_0017A460(arg0, 0, 0);
    func_002D0960(1);
    func_002CFD50(5);
    func_0017A460(arg0, 2, 0);
    func_002CFD50(2);
    func_0017A460(arg0, 1, 0);
    return;
}

extern s32 data_006460E4;
extern s32 data_006460E8;
extern s32 data_00628F80;
extern s32 data_0066EBA8;
s32 func_001086F0(s32);
void func_002759A8(s32, f32, f32, f32);
void func_00275AD8(s32, f32, f32, f32);
f32 func_005CB560(f32, f32);

/* Synthesized from m2c (0x00178708) */
s32 func_00178708(void)
{
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_v0;

    if (data_006460E4 != data_00628F80)
    {
        temp_f21 = 0.5f;
        temp_f20 = func_005CB560((f32) data_00628F80 * (1.0f / (f32) data_0066EBA8) * temp_f21, 1.0f);
        data_006460E4 = data_00628F80;
        temp_v0 = func_001086F0(0x40);
        data_006460E8 = temp_v0;
        func_002759A8(temp_v0, 0.0f, temp_f20, 0.0f);
        func_00275AD8(data_006460E8, temp_f21, temp_f21, temp_f21);
    }
    else
    {
    }
    return data_006460E8;
}
