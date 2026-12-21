#include "common/types.h"

// Functions of 0x00274000..0x00277FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_001086F0(s32);      // 0x001086F0
s32 func_00274328();          // 0x00274328
void func_00277DE0();         // 0x00277DE0
void func_005DA1B8(s32, s32); // 0x005DA1B8
s32 func_005DA340();          // 0x005DA340
s32 func_005DABB8();          // 0x005DABB8
extern s32 data_00669370;
extern s32 data_00669378;
extern s32 data_0066938C;
extern s32 data_006693F0;
extern s32 data_006693F4;
extern s32 data_006693F8;
extern s32 data_0066EBA8;
extern s32 data_0081138C;
extern s32 data_00811390;
extern s32 data_00811394;
extern s32 data_00811398;

void func_00274128()
{
    s32 temp_t2;
    s32 temp_t2_2;
    s32 temp_t3;
    s32 temp_t3_2;

    temp_t3 = data_00811398 + data_00669378;
    data_00811398 = temp_t3;
    if (temp_t3 >= data_0066EBA8)
    {
        data_00811398 = temp_t3 - data_0066EBA8;
        temp_t2 = data_00811394 + 1;
        data_00811394 = temp_t2;
        if (temp_t2 == 0x3C)
        {
            data_00811394 = 0;
            temp_t3_2 = data_00811390 + 1;
            data_00811390 = temp_t3_2;
            if (temp_t3_2 == temp_t2)
            {
                data_00811390 = 0;
                temp_t2_2 = data_0081138C + 1;
                data_0081138C = ((temp_t2_2 ^ 0x18) == 0) ? 0 : temp_t2_2;
            }
        }
    }
}

void func_002741C0(s32 *arg0, s32 *arg1, s32 *arg2)
{
    *arg0 = data_0081138C;
    *arg1 = data_00811390;
    *arg2 = data_00811394;
}

void func_00274388(s32 arg0)
{
    func_00274328(arg0, func_005DA340());
}

s32 func_002743C8(s32 arg0, s32 arg1, s32 arg2)
{
    return func_00274328() == arg2;
}

f32 func_00274EC8(f32 fparg0, f32 fparg1, f32 fparg2)
{
    f32 var_f0;

    var_f0 = fparg0;
    if (!(fparg0 < fparg1))
    {
        var_f0 = fparg1;
    }
    if (!(var_f0 < fparg2))
    {
        var_f0 = fparg2;
    }
    return var_f0;
}

f32 func_00274F00(f32 fparg0, f32 fparg1, f32 fparg2)
{
    f32 var_f0;

    var_f0 = fparg0;
    if (!(fparg1 < fparg0))
    {
        var_f0 = fparg1;
    }
    if (!(fparg2 < var_f0))
    {
        var_f0 = fparg2;
    }
    return var_f0;
}

void func_00274F38(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_v0;

    temp_v0 = func_005DABB8();
    if (temp_v0 != 0)
    {
        func_005DA1B8(temp_v0, arg2);
    }
}

s32 func_00275350(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6, f32 fparg7, f32 arg_sp0, f32 arg_sp8)
{
    f32 temp_f4;
    s32 var_v0;

    var_v0 = 1;
    temp_f4 = arg_sp0;
    if (!((((fparg0 - temp_f4) * -(fparg3 - arg_sp8)) + ((fparg1 - arg_sp8) * (fparg2 - temp_f4))) > 0.0f))
    {
        var_v0 = 0;
    }
    if ((((fparg0 - fparg6) * -(arg_sp8 - fparg7)) + ((fparg1 - fparg7) * (temp_f4 - fparg6))) > 0.0f)
    {
        var_v0 |= 2;
    }
    if ((((fparg0 - fparg4) * -(fparg7 - fparg5)) + ((fparg1 - fparg5) * (fparg6 - fparg4))) > 0.0f)
    {
        var_v0 |= 4;
    }
    if ((((fparg0 - fparg2) * -(fparg5 - fparg3)) + ((fparg1 - fparg3) * (fparg4 - fparg2))) > 0.0f)
    {
        var_v0 |= 8;
    }
    return var_v0;
}

void func_00275420()
{
    func_001086F0(0x40);
}

void func_002777F0()
{
    data_00669370 += 1;
}

s32 func_00277AB8()
{
    return data_0066938C != 0;
}

void func_00277DC0()
{
}

void func_00277E40()
{
    data_006693F0 += 1;
    func_00277DE0();
}

void func_00277F80(s32 arg0)
{
    if (arg0 != 0)
    {
        data_006693F8 = data_006693F4;
    }
    else
    {
        data_006693F4 = data_006693F8;
    }
}

/* Synthesized from m2c (0x00275A10) */
typedef struct UnkObj275A10
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj275A10;

void func_00275A10(UnkObj275A10 *arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    arg0->mField30 = fparg0;
    arg0->mField34 = fparg1;
    arg0->mField38 = fparg2;
}

