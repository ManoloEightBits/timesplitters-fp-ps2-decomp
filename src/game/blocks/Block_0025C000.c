#include "common/types.h"

// Functions of 0x0025C000..0x0025FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0025FE10(s32, s32); // 0x0025FE10
void func_0025FEC0(s32, s32); // 0x0025FEC0
extern s32 data_00661CEC;

void func_0025C8C8()
{
    data_00661CEC = -1;
}

void func_0025FF70(s32 arg0, s32 arg1, s32 arg2)
{
    if (arg0 == 0)
    {
        func_0025FE10(arg1, arg2);
        return;
    }
    func_0025FEC0(arg1, arg2);
}

#include "game/prop.h"
#include "game/chrdata.h"

typedef struct hudHealthArmourData_s
{
    s32 healthSeg[20];
    s32 armourSeg[20];
    f32 healthTimer[20];
    f32 armourTimer[20];
    f32 fadeTimer;
} hudHealthArmourData_s;

extern f32 data_00669384;
extern s32 data_0066EBA8;
extern f32 data_00662180[][5];
extern f32 data_00662328[][5];

void func_0025F3B8(hudHealthArmourData_s *arg0, prop_s *arg1)
{
    f32 dt = data_00669384 * (1.0f / (f32)data_0066EBA8);
    s32 i;

    if (arg0->fadeTimer > 0.0f)
    {
        arg0->fadeTimer -= dt;
    }
    for (i = 0; i < 20; i++)
    {
        s32 h = (data_00662180[i][0] * arg1->maxHealth) <= arg1->health;
        s32 a = 0;
        if (arg1->type == 8)
        {
            chrdata_s *chr = arg1->chrdata;
            a = (data_00662328[i][0] * chr->maxArmour) <= chr->armour;
        }
        if (arg0->healthSeg[i] != h)
        {
            arg0->healthSeg[i] = h;
            arg0->fadeTimer = 2.0f;
            arg0->healthTimer[i] = 0.7f;
        }
        if (arg0->armourSeg[i] != a)
        {
            arg0->fadeTimer = 2.0f;
            arg0->armourSeg[i] = a;
            arg0->armourTimer[i] = 0.7f;
        }
    }
    for (i = 0; i < 20; i++)
    {
        if (arg0->healthTimer[i] > 0.0f)
        {
            arg0->healthTimer[i] -= dt;
            if (arg0->healthTimer[i] < 0.0f)
            {
                arg0->healthTimer[i] = 0.0f;
            }
        }
        if (arg0->armourTimer[i] > 0.0f)
        {
            arg0->armourTimer[i] -= dt;
            if (arg0->armourTimer[i] < 0.0f)
            {
                arg0->armourTimer[i] = 0.0f;
            }
        }
    }
}
