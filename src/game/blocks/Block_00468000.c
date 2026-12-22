#include "common/types.h"
#include "game/player.h"

// Functions of 0x00468000..0x0046BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0014E2A0(s32);                      // 0x0014E2A0
void func_00469458();                        // 0x00469458
void func_00469548(s32, s32, s32);           // 0x00469548
void func_004695D8(s32, s32, s32, s32);      // 0x004695D8
void func_00469680(s32, s32, s32, s32, s32); // 0x00469680

void func_00469790(s32 arg0)
{
    func_00469458();
    func_00469548(arg0, 3, 4);
    func_00469548(arg0, 0x10, 0x200);
    func_00469548(arg0, 0xD, 0x400);
    func_00469548(arg0, 4, 1);
    func_00469548(arg0, 5, 8);
    func_00469548(arg0, 6, 2);
    func_00469548(arg0, 7, 0x80);
    func_00469548(arg0, 8, 0x10);
    func_00469548(arg0, 9, 0x20);
    func_00469548(arg0, 0xA, 0x40);
    func_004695D8(arg0, 0xB, func_0014E2A0(arg0), 4);
    func_004695D8(arg0, 0xC, func_0014E2A0(arg0), 3);
    func_004695D8(arg0, 0xE, func_0014E2A0(arg0), 2);
    func_004695D8(arg0, 0xF, func_0014E2A0(arg0), 1);
    func_00469680(arg0, 0x11, func_0014E2A0(arg0), 0x1000, 0x4000);
    func_00469680(arg0, 0x12, func_0014E2A0(arg0), 0x8000, 0x2000);
}

extern s32 data_00643670;
extern char data_0064377C;
s32 func_005D7CC0(s32, void *, s32);

/* Synthesized from m2c (0x0046B7E0) */
s32 func_0046B7E0(void)
{
    return func_005D7CC0((s32)currentplayer->mField13A4, (data_00643670 * 0x1E8) + &data_0064377C, 0x80) != 0;
}

extern char data_00643678;
void func_00150970(s32, s32);

/* Synthesized from m2c (0x00469B08) */
typedef struct UnkObj469B08
{
    char pad00[0x174];
    s32 mField174; /* 0x174 */
} UnkObj469B08;
typedef struct UnkObj469B08_elem
{
    char pad00[0x104];
    s16 mField104; /* 0x104 */
} UnkObj469B08_elem;

void func_00469B08(UnkObj469B08 *arg0)
{
    ((UnkObj469B08_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField104 = 0;
    func_00150970(arg0->mField174, 0);
}

extern s32 data_006B67E8;
void func_00158400(s32, void *);

/* Synthesized from m2c (0x0046AB20) */
typedef struct UnkObj46AB20
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x144];
    s32 mField174; /* 0x174 */
} UnkObj46AB20;
typedef struct UnkObj46AB20_elem
{
    char pad00[0x104];
    s16 mField104; /* 0x104 */
} UnkObj46AB20_elem;

void func_0046AB20(UnkObj46AB20 *arg0)
{
    ((UnkObj46AB20_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField104 = 0;
    func_00150970(arg0->mField174, 0);
    func_00158400(arg0->mField2C, &data_006B67E8);
}

s32 func_0014E360();
s32 func_00104B28();
void func_0014E8F0(s32, s32, s32, s32, s32, f32);
void func_00159B80(f32, s32);
void func_00468BE8(s32);

/* Synthesized from m2c (0x00469E18) */
void func_00469E18(s32 arg0, s32 arg1, s32 arg2)
{
    func_0014E8F0(func_00104B28(), arg2, 0, 0, 0, 0.2f);
    func_00159B80(0.0f, 0);
    func_00468BE8(func_0014E360());
    func_0014E360();
}

extern s32 data_006B67F8;
extern s32 data_006B6BBC;
void func_0014C798(void *, void *, s32);
void func_00151C98(s32, f32, s32, s32, s32);
void func_00152078();

/* Synthesized from m2c (0x0046AF20) */
typedef struct UnkObj46AF20
{
    char pad00[0x20C];
    f32 mField20C; /* 0x20C */
} UnkObj46AF20;

void func_0046AF20(UnkObj46AF20 *arg0)
{
    func_00151C98(0x40000000, 0.0f, 0, 0, 0);
    func_0014C798(arg0, &data_006B67E8, 2);
    func_0014C798(arg0, &data_006B67F8, 2);
    func_00158400(arg0, &data_006B67F8);
    data_006B6BBC = 0;
    func_00152078();
    arg0->mField20C = (f32) 1.5f;
}
