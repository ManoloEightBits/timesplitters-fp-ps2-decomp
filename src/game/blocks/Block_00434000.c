#include "common/types.h"
#include "game/view.h"

// Functions of 0x00434000..0x00437FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00114660();     // 0x00114660
void func_00434C98(s32 arg0);  // 0x00434C98
extern s32 data_006B1690;

void func_00434DA0()
{
    s32 var_s0;

    var_s0 = 0;
    data_006B1690 = 0;
    func_00114660();
    do
    {
        func_00434C98(var_s0);
        var_s0 += 1;
    } while (var_s0 < 4);
}

extern s32 data_006B4D80;

/* Synthesized from m2c (0x00435610) */
typedef struct UnkObj435610_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x10];
    s32 mField20; /* 0x20 */
} UnkObj435610_elem;

s32 func_00435610(void)
{
    s32 var_v0;

    var_v0 = 0;
    if (((UnkObj435610_elem *)(u8 *)(&data_006B4D80))->mField0C == 7)
    {
        var_v0 = (u32) (((UnkObj435610_elem *)(u8 *)(&data_006B4D80))->mField20 - 6) < 3U;
    }
    return var_v0;
}

extern s32 data_00685E90;
extern char data_006A7DE8;
extern char data_006B5438;
s32 func_00109BC0(s32, s32);
s32 func_00109CB8(s32, s32, s32, s32);
s32 func_00109D58(s32, s32);

/* Synthesized from m2c (0x00435550) */
typedef struct UnkObj435550_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj435550_temp_s0;
typedef struct UnkObj435550_temp_t1
{
    char pad00[0x160];
    s32 mField160; /* 0x160 */
    s32 mField164; /* 0x164 */
} UnkObj435550_temp_t1;

void func_00435550(s32 arg0, s32 arg1)
{
    s32 temp_v0;
    void *temp_s0;
    void *temp_t1;

    temp_t1 = (arg0 * 0x16C) + &data_006B5438;
    if (arg1 != -1)
    {
        temp_v0 = func_00109CB8(0, ((UnkObj435550_temp_t1 *)temp_t1)->mField160, ((UnkObj435550_temp_t1 *)temp_t1)->mField164, arg1);
        if ((temp_v0 >= 0) && (func_00109BC0(0, temp_v0) != 0))
        {
            temp_s0 = data_00685E90 + (*(s16 *)((arg1 * 2) + (u8 *)&data_006A7DE8) * 0x30);
            ((UnkObj435550_temp_s0 *)temp_s0)->mField04 = func_00109D58(0, temp_v0);
        }
    }
}

extern s32 data_0082BFC0;
void func_0042ADB8(void *);

/* Synthesized from m2c (0x00434DF8) */
typedef struct UnkObj434DF8_temp_t1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x148];
    s32 mField150; /* 0x150 */
} UnkObj434DF8_temp_t1;

void func_00434DF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    void *temp_t1;

    temp_t1 = (arg0 * 0x16C) + &data_006B5438;
    if (((UnkObj434DF8_temp_t1 *)temp_t1)->mField00 == arg1)
    {
        if (((UnkObj434DF8_temp_t1 *)temp_t1)->mField04 == arg2)
        {

        }
        else
        {
            goto block_4;
        }
    }
    else
    {
block_4:
        ((UnkObj434DF8_temp_t1 *)temp_t1)->mField00 = arg1;
        ((UnkObj434DF8_temp_t1 *)temp_t1)->mField04 = arg2;
        ((UnkObj434DF8_temp_t1 *)temp_t1)->mField150 = arg3;
        if (data_0082BFC0 == arg0)
        {
            data_0082BFC0 = -1;
        }
    }
    func_0042ADB8((arg0 * 0x16C) + &data_006B5438);
    return;
}

void func_00109108(s32, s32, s32);

/* Synthesized from m2c (0x004346D0) */
void func_004346D0(void)
{
    func_00109108(0, 8, 0x4B000);
    return;
}

void func_0018F328(void *);
void func_002325E0(void *);
void func_00286888(void *);

/* Synthesized from m2c (0x00434C98) */
typedef struct UnkObj434C98_temp_a0
{
    char pad00[0x48];
    s16 mField48; /* 0x48 */
    char pad4A[0xB82];
    void *mFieldBCC; /* 0xBCC */
} UnkObj434C98_temp_a0;
typedef struct UnkObj434C98_temp_s0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
    char pad24[0x4];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj434C98_temp_s0;
typedef struct UnkObj434C98_temp_s0_2
{
    char pad00[0x140];
    void *mField140; /* 0x140 */
    char pad144[0x14];
    s32 mField158; /* 0x158 */
} UnkObj434C98_temp_s0_2;
typedef struct UnkObj434C98_temp_s2
{
    char pad00[0x154];
    void *mField154; /* 0x154 */
} UnkObj434C98_temp_s2;

void func_00434C98(s32 arg0)
{
    void *temp_a0;
    void *temp_a0_2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s2;
    void *temp_s3;

    temp_s2 = (arg0 * 0x16C) + &data_006B5438;
    temp_s0 = ((UnkObj434C98_temp_s2 *)temp_s2)->mField154;
    if ((temp_s0 != ((void *)0)) && (((UnkObj434C98_temp_s0 *)temp_s0)->mField20 == 8) && (((UnkObj434C98_temp_s0 *)temp_s0)->mField28 >= 0))
    {
        temp_a0 = ((UnkObj434C98_temp_s0 *)temp_s0)->mField7C;
        if ((temp_a0 != (void *)-1) && (temp_a0 != ((void *)0)))
        {
            temp_s3 = ((UnkObj434C98_temp_a0 *)temp_a0)->mFieldBCC;
            if (((UnkObj434C98_temp_a0 *)temp_a0)->mField48 == 0xA0)
            {
                func_002325E0(temp_a0 + 0xC74);
            }
            func_00286888(temp_s0);
            if (temp_s3 != ((void *)0))
            {
                func_0018F328(temp_s3);
                (*(void **)((u8 *)(((UnkObj434C98_temp_s0 *)temp_s0)->mField7C) + 0xBCC)) = ((void *)0);
            }
            func_0018F328(temp_s0);
            ((UnkObj434C98_temp_s2 *)temp_s2)->mField154 = ((void *)0);
        }
    }
    temp_s0_2 = (arg0 * 0x16C) + &data_006B5438;
    ((UnkObj434C98_temp_s0_2 *)temp_s0_2)->mField158 = -2;
    temp_a0_2 = ((UnkObj434C98_temp_s0_2 *)temp_s0_2)->mField140;
    if (temp_a0_2 != ((void *)0))
    {
        func_0018F328(temp_a0_2);
        ((UnkObj434C98_temp_s0_2 *)temp_s0_2)->mField140 = ((void *)0);
    }
}

extern void * data_00644FC4;
extern s32 data_00644FC8;
extern s32 data_006B3DA8;
extern s32 lvlevelnum;
extern s32 data_006B3CD4;
extern s32 data_006B6BB4;
void func_00111A00(s32 *);
void func_00111B00(s32 *);
void func_00159008(s32, void *);
void func_001591B8(s32);
s32 func_00433238();
s32 func_00461108(s32);

/* Synthesized from m2c (0x00434038) */
typedef struct UnkObj434038
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj434038;
typedef struct UnkObj434038_data_00644FC4
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj434038_data_00644FC4;
typedef struct UnkObj434038_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x766C];
    s32 mField7670; /* 0x7670 */
} UnkObj434038_elem;
typedef struct UnkObj434038_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj434038_sp0;
typedef struct UnkObj434038_sp30
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj434038_sp30;

void func_00434038(UnkObj434038 *arg0)
{
    UnkObj434038_sp0 sp0;
    UnkObj434038_sp30 sp30;
    s32 temp_s0;
    s32 temp_s0_2;

    if (func_00433238() != 0)
    {
        if (((UnkObj434038_elem *)(u8 *)(&lvlevelnum))->mField00 < 0x65)
        {
            if (data_00644FC8 != 0)
            {
                temp_s0 = ((UnkObj434038_data_00644FC4 *)data_00644FC4)->mField04;
                func_00111B00(&sp0);
                sp0.mField00 = temp_s0;
                func_00111A00(&sp0);
            }
            func_00159008(func_00461108(arg0->mField38), &data_006B3DA8);
        }
        else
        {
            func_00159008(data_006B3CD4, &data_006B3DA8);
        }
    }
    else if (((UnkObj434038_elem *)(u8 *)(&lvlevelnum))->mField00 < 0x65)
    {
        if (data_00644FC8 != 0)
        {
            temp_s0_2 = ((UnkObj434038_data_00644FC4 *)data_00644FC4)->mField04;
            func_00111B00(&sp30);
            sp30.mField00 = temp_s0_2;
            func_00111A00(&sp30);
        }
        func_001591B8(func_00461108(arg0->mField38));
        data_006B6BB4 = 0;
    }
    else
    {
        func_001591B8(data_006B3CD4);
    }
    return;
}

extern s32 data_006B3D18;
extern s32 data_006B4D8C;

/* Synthesized from m2c (0x004360E8) */
void func_004360E8(void)
{
    func_00434DA0();
    if ((u32) (data_006B4D8C - 0xB) < 3U)
    {
        func_001591B8(data_006B3CD4);
        return;
    }
    func_00159008(data_006B3CD4, &data_006B3D18);
    return;
}

extern u8 flashalpha;
void func_002D29A0(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x004345D0) */
typedef struct UnkObj4345D0
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4345D0;

void func_004345D0(UnkObj4345D0 *arg0)
{
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s3_2;
    s32 temp_s4;
    s32 temp_s5;

    if (arg0->mField188 == 4)
    {
        temp_s4 = flashalpha | 0x7F7F7F00;
        temp_s3 = currentwindow->bottom;
        temp_s2 = currentwindow->top + 5;
        temp_s1 = currentwindow->right - 5;
        temp_s0 = currentwindow->left + 5;
        temp_s5 = temp_s3 - 5;
        func_002D29A0(temp_s0, temp_s2, temp_s1, temp_s2, temp_s4);
        func_002D29A0(temp_s0, temp_s5, temp_s1, temp_s5, temp_s4);
        temp_s3_2 = temp_s3 - 6;
        func_002D29A0(temp_s0, temp_s2, temp_s0, temp_s3_2, temp_s4);
        func_002D29A0(temp_s1, temp_s2, temp_s1, temp_s3_2, temp_s4);
    }
    return;
}
