#include "common/types.h"

// Functions of 0x0038C000..0x0038FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

f32 func_003912D8(s32, s32); // 0x003912D8
s32 func_004F6C18(s32);      // 0x004F6C18

s32 func_0038C480(s32 arg0, s32 arg1)
{
    f32 var_f20;
    s32 var_s0;
    s32 var_s3;

    var_s0 = 0;
    var_s3 = -1;
    var_f20 = 3.4028235e+38f;
    if (arg1 > 0)
    {
        do
        {
            if ((func_004F6C18(var_s0) != 0) && (func_003912D8(arg0, var_s0) < var_f20))
            {
                var_s3 = var_s0;
                var_f20 = func_003912D8(arg0, var_s0);
            }
            var_s0 += 1;
        } while (var_s0 < arg1);
    }
    return var_s3;
}

/* Synthesized from m2c (0x0038C3C8) */
s32 func_0038C3C8(s32 arg0, s32 arg1)
{
    f32 var_f20;
    s32 var_s0;
    s32 var_s3;

    var_s0 = 0;
    var_s3 = -1;
    var_f20 = -1.0f;
    if (arg1 > 0)
    {
        do
        {
            if ((func_004F6C18(var_s0) != 0) && (var_f20 < func_003912D8(arg0, var_s0)))
            {
                var_s3 = var_s0;
                var_f20 = func_003912D8(arg0, var_s0);
            }
            var_s0 += 1;
        } while (var_s0 < arg1);
    }
    return var_s3;
}

/* Synthesized from m2c (0x0038CC48) */
s32 func_0038CC48(f32 fparg0)
{
    return (*(s32 *)&fparg0);
}

/* Synthesized from m2c (0x0038C538) */
f32 func_0038C538(s32 arg0, s32 arg1)
{
    f32 var_f20;
    s32 temp_a1;
    s32 var_s0;
    s32 var_s2;

    var_s2 = 0;
    var_f20 = 0.0f;
    for (var_s0 = 0; var_s0 < arg1; var_s0++)
    {
        temp_a1 = var_s0;
        if (func_004F6C18(var_s0) != 0)
        {
            var_s2 += 1;
            var_f20 += func_003912D8(arg0, temp_a1);
        }
    }
    return var_f20 / (f32) var_s2;
}

extern s32 data_008293A4;

/* Synthesized from m2c (0x0038CBF0) */
s32 func_0038CBF0(void)
{
    switch (data_008293A4)
    {
    case 1:
        return 0;
    case 2:
        return 1;
    case 3:
        return 2;
    default:
        return 3;
    }
}
