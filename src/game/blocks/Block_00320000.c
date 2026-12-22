#include "common/types.h"

// Functions of 0x00320000..0x00323FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00290408(s32, s32, s32); // 0x00290408
void func_00295648(s32, s32);      // 0x00295648
void func_0029A8E0(s32);           // 0x0029A8E0

void func_00322308(s32 arg0, s32 arg1)
{
    func_00295648(arg1, 0x800100);
    func_0029A8E0(arg0);
    func_00290408(arg1, 0, 0);
}

void func_003E11A0(s32, s32);
void func_003237F8(s32 arg0)
{
    func_003E11A0(arg0, 0x504C4E45);
}

void func_003E1178(s32, s32);
void func_00323828(s32 arg0)
{
    func_003E1178(arg0, 0x504C4E53);
}

void func_00295AB0(void *);
s32 func_0029B438(s32);

/* Synthesized from m2c (0x00322368) */
typedef struct UnkObj322368
{
    void *mField00; /* 0x00 */
    char pad04[0x14];
    s32 mField18; /* 0x18 */
} UnkObj322368;
typedef struct UnkObj322368_temp_s1
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
    char pad64[0x1C];
    s32 mField80; /* 0x80 */
} UnkObj322368_temp_s1;

#ifdef NON_MATCHING
// 0x00322368: still differs from the game.
void func_00322368(UnkObj322368 *arg0)
{
    s32 temp_v0;
    void *temp_s1;

    if (arg0->mField18 == 0x17)
    {
        temp_s1 = arg0->mField00;
        temp_v0 = func_0029B438(((UnkObj322368_temp_s1 *)temp_s1)->mField60);
        if (temp_v0 >= 0)
        {
            func_00322308(temp_v0, ((UnkObj322368_temp_s1 *)temp_s1)->mField80);
        }
        func_00295AB0(arg0);
    }
}
#endif

