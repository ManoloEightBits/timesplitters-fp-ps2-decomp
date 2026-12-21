#include "common/types.h"

// Functions of 0x0018C000..0x0018FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0018C3C8();                              // 0x0018C3C8
void func_0018D880();                             // 0x0018D880
void func_0018E768(s32, s32, s32, s32, s32, s32); // 0x0018E768
extern s32 data_007DDF08;

void func_0018D8D0()
{
    data_007DDF08 = 0;
    func_0018D880();
}

void func_0018E8D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    func_0018E768(func_0018C3C8(), arg0, arg1, arg2, arg3, arg4);
}

/* Synthesized from m2c (0x0018C3A8) */
typedef struct UnkObj18C3A8
{
    char pad00[0x19C];
    s32 mField19C; /* 0x19C */
} UnkObj18C3A8;

void func_0018C3A8(UnkObj18C3A8 *arg0, s32 arg1)
{
    arg0->mField19C = arg1;
}

void func_00191DF8(void *, void *, s32, s32);
void func_0021E410(void *, s32, void *, s32);
s32 func_0018EB80();

/* Synthesized from m2c (0x0018CE60) */
typedef struct UnkObj18CE60
{
    char pad00[0x1E8];
    s32 mField1E8; /* 0x1E8 */
    char pad1EC[0x10];
    s32 mField1FC; /* 0x1FC */
} UnkObj18CE60;

void func_0018CE60(UnkObj18CE60 *arg0, s32 arg1)
{
    char sp[0x40];
    s32 temp_t1;
    s32 temp_t2;
    s32 var_s0;

    if (arg0->mField1E8 != 0)
    {
        func_00191DF8(sp, arg0, 1, 0);
        var_s0 = 0;
        if (arg0->mField1E8 > 0)
        {
            do
            {
                temp_t2 = var_s0 * 4;
                var_s0 += 1;
                temp_t1 = *(s32 *)(temp_t2 + arg0->mField1FC);
                if (temp_t1 != 0)
                {
                    func_0021E410(arg0, temp_t1, sp, arg1);
                }
            } while (var_s0 < arg0->mField1E8);
        }
    }
}

/* Synthesized from m2c (0x0018EA60) */
typedef struct UnkObj18EA60
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj18EA60;

void func_0018EA60(UnkObj18EA60 *arg0)
{
    arg0->mFieldA4 = func_0018EB80();
}

