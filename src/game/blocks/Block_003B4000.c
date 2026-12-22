#include "common/types.h"
#include "game/chrdata.h"
#include "game/player.h"

void func_003B4130(s32);

/* Synthesized from m2c (0x003B5EB8) */

void func_003B5EB8(void)
{
    currentplayer->mFieldE00 = 0;
    if ((currentplayer->flags & 0x20) && !(currentplayer->mField118 & 0x650))
    {
        currentplayer->mFieldE00 = 1;
    }
}

/* Synthesized from m2c (0x003B7278) */

s32 func_003B7278(s32 arg0, s32 arg1, s32 arg2)
{
    s32 var_v0;

    var_v0 = 0;
    if (currentplayer->mField118 == 0x200)
    {
        func_003B4130(arg2);
        var_v0 = 1;
    }
    return var_v0;
}

void func_003B76C8(void)
{
    s32 last = currentplayer->mField1400;
    chrdata_s *chr = (chrdata_s *)currentplayer->prop->chrdata;

    if (chr->mField684 != last)
    {
        s32 previous = currentplayer->mField1404;

        currentplayer->mField1404 = last;
        currentplayer->mField1408 = previous;
        currentplayer->mField1400 = chr->mField684;
    }
}

extern void * data_00653A50;
extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x003B62E8) */
typedef struct UnkObj3B62E8_currentplayer
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0xE4C];
    f32 mFieldE5C; /* 0xE5C */
} UnkObj3B62E8_currentplayer;
typedef struct UnkObj3B62E8_data_00653A50
{
    char pad00[0x384];
    f32 mField384; /* 0x384 */
} UnkObj3B62E8_data_00653A50;

void func_003B62E8(void)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f2;

    temp_f1 = ((UnkObj3B62E8_data_00653A50 *)data_00653A50)->mField384;
    if (((UnkObj3B62E8_currentplayer *)currentplayer)->mField0C & 0x40)
    {
        var_f2 = temp_f1 - temp_f1;
        if (var_f2 < 0.0f)
        {
            var_f2 = -var_f2;
        }
        if (var_f2 == 0.0f)
        {
            temp_f2 = ((UnkObj3B62E8_currentplayer *)currentplayer)->mFieldE5C - (data_00669388 * 0.45f * (1.0f / (f32) data_0066EBA8));
            ((UnkObj3B62E8_currentplayer *)currentplayer)->mFieldE5C = temp_f2;
            if (temp_f2 < 0.0f)
            {
                ((UnkObj3B62E8_currentplayer *)currentplayer)->mFieldE5C = 0.0f;
            }
        }
        else
        {
            temp_f0 = ((UnkObj3B62E8_currentplayer *)currentplayer)->mFieldE5C + ((var_f2 * 2.5f) / 6e+01f);
            ((UnkObj3B62E8_currentplayer *)currentplayer)->mFieldE5C = temp_f0;
            if (1.0f < temp_f0)
            {
                ((UnkObj3B62E8_currentplayer *)currentplayer)->mFieldE5C = (f32) 1.0f;
            }
        }
    }
    else
    {
        ((UnkObj3B62E8_currentplayer *)currentplayer)->mFieldE5C = 0.0f;
    }
}

