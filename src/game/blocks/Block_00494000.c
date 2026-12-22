#include "common/types.h"

// Functions of 0x00494000..0x00497FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00494E60(s32 arg0, s32 arg1)
{
    return arg0 + (arg1 * 0x10) + 0x124;
}

/* Synthesized from m2c (0x00494E90) */
typedef struct UnkObj494E90
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj494E90;

s32 func_00494E90(UnkObj494E90 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != ((void *)0))
    {
        var_v0 = arg0->mField08 == 0;
    }
    return var_v0;
}

f32 func_0010B208(s32);

/* Synthesized from m2c (0x00495270) */


void func_00495270(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    f32 temp_f20;

    if (arg4 == 2)
    {
        temp_f20 = (f32) *arg0;
        *arg0 = (s32) (temp_f20 - func_0010B208(arg2));
    }
}

extern f32 data_00645104;
extern f32 data_00645108;

/* Synthesized from m2c (0x00494FF8) */


void func_00494FF8(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
    *arg1 = (s32) ((f32) *arg1 + ((data_00645108 * 0.2f) + 22.0f));
    *arg0 = (s32) ((f32) arg3 + (data_00645104 * 5.0f * 0.5f));
}

extern s32 data_00615DDC;
f32 func_0010B288(s32);

/* Synthesized from m2c (0x00494EF0) */


void func_00494EF0(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
    f32 var_f1;
    s32 temp_f20;

    if (data_00615DDC == 1)
    {
        var_f1 = func_0010B208(arg2) * 0.5f;
    }
    else
    {
        var_f1 = 0.0f;
    }
    *arg0 = (s32) ((f32) (arg3 + 0x18) + var_f1 + (data_00645108 * 0.2f));
    temp_f20 = *arg1;
    *arg1 = (s32) ((f32) temp_f20 + ((22.0f - func_0010B288(arg2)) * 0.5f));
}


/* Synthesized from m2c (0x00495098) */


void func_00495098(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
    f32 temp_f20;

    temp_f20 = (f32) *arg1;
    *arg1 = (s32) (temp_f20 - (func_0010B288(arg2) + (data_00645108 * 0.2f)));
    *arg0 = (s32) ((f32) arg3 + (data_00645104 * 5.0f * 0.5f));
}


/* Synthesized from m2c (0x00495168) */


void func_00495168(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
    f32 var_f0;
    s32 temp_f20;

    if (data_00615DDC == 1)
    {
        var_f0 = func_0010B208(arg2) * 0.5f;
    }
    else
    {
        var_f0 = func_0010B208(arg2);
    }
    *arg0 = (s32) (((f32) arg3 - var_f0) - (data_00645108 * 0.2f));
    temp_f20 = *arg1;
    *arg1 = (s32) ((f32) temp_f20 + ((22.0f - func_0010B288(arg2)) * 0.5f));
}
