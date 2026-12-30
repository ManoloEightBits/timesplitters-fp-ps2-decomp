#include "common/types.h"
#include "game/view.h"

void func_0017A460(s32, s32, s32);
void dlSetZB(s32);
void dlSetBlend(s32);

/* Synthesized from m2c (0x00179E08) */
void func_00179E08(s32 arg0)
{
    dlSetBlend(0);
    func_0017A460(arg0, 0, 0);
    dlSetBlend(1);
    dlSetZB(5);
    func_0017A460(arg0, 2, 0);
    dlSetZB(2);
    func_0017A460(arg0, 1, 0);
    return;
}

extern s32 data_006460E4;
extern s32 data_006460E8;
extern s32 gameframe;
extern s32 data_0066EBA8;
s32 memdbAlloc(s32);
void matrixTrans(s32, f32, f32, f32);
void func_00275AD8(s32, f32, f32, f32);
f32 func_005CB560(f32, f32);

/* Synthesized from m2c (0x00178708) */
s32 func_00178708(void)
{
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_v0;

    if (data_006460E4 != gameframe)
    {
        temp_f21 = 0.5f;
        temp_f20 = func_005CB560((f32) gameframe * (1.0f / (f32) data_0066EBA8) * temp_f21, 1.0f);
        data_006460E4 = gameframe;
        temp_v0 = memdbAlloc(0x40);
        data_006460E8 = temp_v0;
        matrixTrans(temp_v0, 0.0f, temp_f20, 0.0f);
        func_00275AD8(data_006460E8, temp_f21, temp_f21, temp_f21);
    }
    else
    {
    }
    return data_006460E8;
}

extern s32 data_006460AC;
extern s32 data_00672E14;
extern s32 data_00672E18;
extern s32 data_00672E1C;
void func_00178130();
void func_001FE9F8(s32, s32, s32, f32);
void func_002D03C8(s32);
void func_002D0488(s32);
void func_002D08A0(s32);
void func_002D1048(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00178600) */
static inline void Action002D1048(s32 left, s32 top, s32 right, s32 bottom)
{
    func_002D1048(8, data_00672E14, data_00672E18, data_00672E1C, left, top, right, bottom, 0);
}

void func_00178600(void)
{
    if (data_006460AC)
    {
        dlSetZB(2);
        func_002D08A0(0xFF);
        dlSetBlend(0xF);
        func_002D03C8(1);
        func_002D0488(3);
        func_00178130();
        func_002D03C8(0);
        func_002D0488(1);
        func_001FE9F8(2, 0x3F7F7F7F, 1, 6.2831855f);
        Action002D1048(currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1);
        dlSetZB(4);
        dlSetBlend(1);
        func_002D0488(1);
        func_00178130();
        data_006460AC = 0;
    }
}

/* Synthesized from m2c (0x0017A860) */
typedef struct UnkObj17A860_var_a1
{
    char pad00[0x3C];
    s8 mField3C; /* 0x3C */
} UnkObj17A860_var_a1;

s32 func_0017A860(s32 arg0, void *arg1)
{
    s32 n = 0;

    while ((s32)arg1 != arg0)
    {
        if (((s8 *)arg1)[0x3C] == 0)
        {
            n++;
        }
        arg1 = (u8 *)arg1 + 0xB0;
    }
    return n;
}
