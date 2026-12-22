#include "common/types.h"
#include "game/prop.h"
#include "game/chrdata.h"

// Functions of 0x003C4000..0x003C7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_003C5728()
{
}

/* Synthesized from m2c (0x003C7B28) */

void func_003C7B28(prop_s *arg0)
{
    chrdata_s *temp_t1;

    temp_t1 = arg0->chrdata;
    if (temp_t1->curstate == 3)
    {
        temp_t1->mField9DC = 1;
    }
}

extern f32 data_00669388;
extern s32 data_0066EBA8;
void func_0012D3F0(void *, s32, f32, f32);
s32 func_0012F7E0(void *, s32);
void func_00286B48(void *, s32);

/* Synthesized from m2c (0x003C6970) */

void func_003C6970(prop_s *arg0)
{
    s32 temp_t2;
    s32 temp_t3;
    chrdata_s *temp_s0;

    temp_s0 = arg0->chrdata;
    func_00286B48(temp_s0, 1);
    temp_t3 = temp_s0->mField9DC;
    if (temp_t3 >= 0)
    {
        temp_t2 = temp_s0->curstate;
        if (temp_t3 != temp_t2)
        {
            temp_s0->laststate = temp_t2;
            temp_s0->curstate = temp_t3;
            temp_s0->mField9E4 = 0;
        }
        temp_s0->mField9DC = -1;
    }
    if (temp_s0->mField2C & 0x80)
    {
        temp_s0->mFieldA98 = (f32) (temp_s0->mFieldA98 + (data_00669388 * (1.0f / (f32) data_0066EBA8)));
    }
    else
    {
        temp_s0->mFieldA98 = 0.0f;
    }
    if ((func_0012F7E0(arg0, 0x25) == 0) && (*(u16 *)((u8 *)arg0 + 0x94) != 0x5EA))
    {
        func_0012D3F0(arg0, 0x25, 0.0f, 1.0f);
    }
}
