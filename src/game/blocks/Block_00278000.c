#include "common/types.h"

// Functions of 0x00278000..0x0027BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00279F50();     // 0x00279F50
extern s32 data_0066B400;
extern s32 data_0066B404;
extern s32 data_0066B408;
extern s32 data_0066B40C;
extern s32 data_0066B410;
extern s32 data_0066B414;
extern s32 data_0066B418;
extern s32 data_0066B54C;

s32 func_0027B920()
{
    return data_0066B54C == 0;
}

void func_0027B948(s32 arg0)
{
    data_0066B414 = arg0;
}

void func_0027B9C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    data_0066B400 = arg0;
    data_0066B404 = arg1;
    data_0066B408 = arg2;
    data_0066B40C = arg3;
}

void func_0027BA00(s32 arg0)
{
    data_0066B418 = arg0;
    data_0066B410 = 0;
}

void func_0027BF18()
{
    func_00279F50();
}

f32 func_00279640(f32 fparg0, f32 fparg1, f32 fparg2);

/* Synthesized from m2c (0x00279710) */
typedef struct UnkObj279710
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj279710;
typedef struct UnkObj279710_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj279710_arg1;

void func_00279710(UnkObj279710 *arg0, UnkObj279710_arg1 *arg1)
{
    f32 temp_f13;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 var_f0;
    f32 var_f22;

    temp_f13 = arg1->mField04;
    if (temp_f13 == 0.0f)
    {
        arg0->mField00 = (f32) arg1->mField08;
        arg0->mField04 = (f32) arg1->mField08;
        var_f0 = arg1->mField08;
    }
    else
    {
        temp_f20 = arg1->mField08;
        if (temp_f20 <= 0.5f)
        {
            var_f22 = temp_f20 * (temp_f13 + 1.0f);
        }
        else
        {
            var_f22 = (temp_f20 + temp_f13) - (temp_f20 * temp_f13);
        }
        temp_f21 = 1.2e+02f;
        temp_f20_2 = (2.0f * temp_f20) - var_f22;
        arg0->mField00 = func_00279640(temp_f20_2, var_f22, arg1->mField00 + temp_f21);
        arg0->mField04 = func_00279640(temp_f20_2, var_f22, arg1->mField00);
        var_f0 = func_00279640(temp_f20_2, var_f22, arg1->mField00 - temp_f21);
    }
    arg0->mField08 = var_f0;
}

extern s32 data_00628EE8;

/* Synthesized from m2c (0x0027B8D0) */
typedef struct UnkObj27B8D0_elem
{
    char pad00[0x4C];
    s8 mField4C; /* 0x4C */
    char pad4D[0x3];
    s32 mField50; /* 0x50 */
} UnkObj27B8D0_elem;

void func_0027B8D0(void)
{
    if ((((UnkObj27B8D0_elem *)(u8 *)(&data_00628EE8))->mField4C != 0x67) && (((UnkObj27B8D0_elem *)(u8 *)(&data_00628EE8))->mField4C != 0x6A) && !(((UnkObj27B8D0_elem *)(u8 *)(&data_00628EE8))->mField50 & 0x100000))
    {
        data_0066B54C = 0;
    }
}

extern s32 data_0066B560;
extern s32 data_0066B564;
extern s32 data_008129A0;

/* Synthesized from m2c (0x00279EF8) */
void func_00279EF8(void)
{
    s32 *var_t3;
    s32 var_t2;

    data_0066B560 = 0;
    data_0066B564 = 0;
    var_t3 = &data_008129A0;
    var_t2 = 0xE;
    do
    {
        *var_t3 = 0;
        var_t2 -= 1;
        var_t3 = (s32 *)((u8 *)var_t3 + 4);
    } while (var_t2 >= 0);
}

extern s32 data_00812AE8;

/* Synthesized from m2c (0x00279F50) */
void func_00279F50(void)
{
    s32 *var_t1;
    s32 var_t2;

    var_t2 = 0;
    var_t1 = &data_00812AE8;
    do
    {
        *var_t1 = var_t2 + 0x162F;
        var_t2 += 1;
        var_t1 = (s32 *)((u8 *)var_t1 + 4);
    } while (var_t2 < 0x18);
}

extern s32 data_0066B55C;
void func_00279F98();
void func_0027A0D8(s32);

/* Synthesized from m2c (0x0027A048) */
void func_0027A048(s32 arg0)
{
    s32 *var_s0;

    if ((data_0066B55C == 0) || (var_s0 = (s32 *)0x670000, (arg0 != 0)))
    {
        var_s0 = &data_0066B55C;
        func_00279F98();
    }
    s32 temp_t3;
    var_s0 = &data_0066B55C;
    func_0027A0D8(*(s32 *)((*var_s0 * 4) + (u8 *)&data_00812AE8));
    temp_t3 = *var_s0 + 1;
    *var_s0 = temp_t3;
    *var_s0 = temp_t3 % 24;
}

/* Synthesized from m2c (0x00279640) */
f32 func_00279640(f32 fparg0, f32 fparg1, f32 fparg2)
{
    if (3.6e+02f < fparg2)
    {
        fparg2 -= 3.6e+02f;
    }
    if (fparg2 < 0.0f)
    {
        fparg2 += 3.6e+02f;
    }
    if (fparg2 < 6e+01f)
    {
        return fparg0 + (fparg1 - fparg0) * 0.016666666f * fparg2;
    }
    if (fparg2 < 1.8e+02f)
    {
        return fparg1;
    }
    if (fparg2 < 2.4e+02f)
    {
        return fparg0 + (fparg1 - fparg0) * 0.016666666f * (2.4e+02f - fparg2);
    }
    return fparg0;
}
