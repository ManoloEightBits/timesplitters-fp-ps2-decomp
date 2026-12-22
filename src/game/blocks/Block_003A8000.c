#include "common/types.h"
#include "game/player.h"

// Functions of 0x003A8000..0x003ABFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_003AAF40(s32);   // 0x003AAF40
extern s32 data_006AB830;

s32 func_003AAEA8()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_006AB830 != 0)
    {
        var_v0 = func_003AAF40(data_006AB830 + 0x64) != 0;
    }
    return var_v0;
}

extern f32 data_00669388;
f32 func_005CB300(f32);

/* Synthesized from m2c (0x003AB380) */
typedef struct UnkObj3AB380
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    char pad10[0x4];
    f32 mField14; /* 0x14 */
} UnkObj3AB380;

void func_003AB380(UnkObj3AB380 *arg0)
{
    f32 temp_f20;

    temp_f20 = arg0->mField0C + (data_00669388 * arg0->mField14);
    arg0->mField0C = (f32) (temp_f20 - func_005CB300(temp_f20));
}

void func_00111CB0(s32);
void func_001137D8(s32);
void func_003A8B98(s32, s32);
void func_003AA9B0();

/* Synthesized from m2c (0x003A99B8) */
typedef struct UnkObj3A99B8
{
    char pad00[0x228];
    s32 mField228; /* 0x228 */
    s32 mField22C; /* 0x22C */
} UnkObj3A99B8;

void func_003A99B8(UnkObj3A99B8 *arg0)
{
    s32 temp_t3;
    s32 temp_t3_2;

    func_003AA9B0();
    func_003A8B98(0xA, 0);
    func_001137D8(0);
    temp_t3 = arg0->mField22C;
    currentplayer->mFieldE98 = 0;
    if (temp_t3 >= 0)
    {
        func_00111CB0(temp_t3);
        arg0->mField22C = -1;
    }
    temp_t3_2 = arg0->mField228;
    if (temp_t3_2 >= 0)
    {
        func_00111CB0(temp_t3_2);
        arg0->mField228 = -1;
    }
}

/* Synthesized from m2c (0x003AAEF0) */
typedef struct UnkObj3AAEF0_data_006AB830
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
} UnkObj3AAEF0_data_006AB830;

s32 func_003AAEF0(void)
{
    s32 var_v0;

    var_v0 = 0;
    if (data_006AB830 != ((void *)0))
    {
        var_v0 = 1;
        if (!(((UnkObj3AAEF0_data_006AB830 *)data_006AB830)->mField68 < -1.0f))
        {
            var_v0 = 0;
        }
    }
    return var_v0;
}

extern s32 data_006AB82C;

/* Synthesized from m2c (0x003AB3E0) */


s32 func_003AB3E0(f32 *arg0, f32 fparg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (fabsf(*arg0 - fparg0) < 2.0f)
    {
        var_v0 = data_006AB82C > 0;
    }
    return var_v0;
}


/* Synthesized from m2c (0x003AB430) */


s32 func_003AB430(f32 *arg0, f32 fparg0)
{
    s32 var_v0;

    var_v0 = 1;
    if (!(fabsf(*arg0 - fparg0) < 15.0f))
    {
        var_v0 = 0;
    }
    return var_v0;
}
