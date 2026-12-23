#include "common/types.h"
#include "game/view.h"
#include "game/player.h"

/* Synthesized from m2c (0x00258918) */
void func_00258918(void)
{

}

extern f32 data_00661CF8;
extern f32 data_00661CFC;
extern s32 * data_00671420;
s32 miscTextureGetNum(s32);
void dlSelectTextureKick(s32);
void func_002D0960(s32);
void func_002DB640(s32, s32, s32, s32, s32, f32, f32, f32, f32);

/* Synthesized from m2c (0x002596D8) */
typedef struct UnkObj2596D8_temp_s0
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj2596D8_temp_s0;
typedef struct UnkObj2596D8_temp_t3
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
} UnkObj2596D8_temp_t3;

void func_002596D8(f32 fparg0, f32 fparg1)
{
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f20;
    s32 temp_v0;
    void *temp_s0;
    void *temp_t3;

    temp_t3 = (*(void **)((u8 *)((*(void **)((u8 *)(currentplayer->prop) + 0x7C))) + 0xC1C));
    if ((temp_t3 != ((void *)0)) && (((UnkObj2596D8_temp_t3 *)temp_t3)->mField94 == 0))
    {
        temp_f20 = 15.0f;
        temp_v0 = miscTextureGetNum(0x119);
        dlSelectTextureKick(temp_v0);
        func_002D0960(2);
        temp_f12 = data_00661CF8 * temp_f20;
        temp_f13 = data_00661CFC * temp_f20;
        temp_s0 = (temp_v0 * 0x68) + *data_00671420;
        func_002DB640(0, 0, ((UnkObj2596D8_temp_s0 *)temp_s0)->mField4C * 0x10, ((UnkObj2596D8_temp_s0 *)temp_s0)->mField52 * 0x10, 0x4B141464, fparg0 - temp_f12, fparg1 - temp_f13, fparg0 + temp_f12, fparg1 + temp_f13);
    }
    return;
}

void func_002D19D0(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x0025BF88) */
void func_0025BF88(void)
{
    s32 temp_f0;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_s4;

    temp_s4 = currentwindow->right;
    temp_s3 = currentwindow->left;
    temp_f0 = (s32) ((f32) currentwindow->height * 0.15f);
    char *tmp1 = currentwindow->bottom;
    temp_s1 = currentwindow->top + temp_f0;
    temp_s0 = tmp1 - temp_f0;
    func_002D0960(1);
    func_002D19D0(currentwindow->left, currentwindow->top, currentwindow->right + 1, temp_s1, 0x7F);
    func_002D19D0(currentwindow->left, temp_s0, currentwindow->right + 1, currentwindow->bottom + 1, 0x7F);
    func_002D19D0(currentwindow->left, temp_s1, temp_s3, temp_s0, 0x7F);
    func_002D19D0(temp_s4, temp_s1, currentwindow->right + 1, temp_s0, 0x7F);
    return;
}

extern s32 data_00668718;
s32 func_00104B28(s32);
void func_0010AAA8(s32);
void func_0010D118(s32, s32, f32, f32);
void func_002577E8();
void func_002597D0(s32, f32);
s32 func_003071D8();
s32 func_0039A8E0(void *);

/* Synthesized from m2c (0x0025A808) */
typedef struct UnkObj25A808_temp_a0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj25A808_temp_a0;
typedef struct UnkObj25A808_temp_a7
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    s32 mField14; /* 0x14 */
} UnkObj25A808_temp_a7;
typedef struct UnkObj25A808_temp_s0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj25A808_temp_s0;
typedef struct UnkObj25A808_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj25A808_elem;

void func_0025A808(void)
{
    void *temp_a0;
    void *temp_a7;
    void *temp_s0;

    temp_a0 = (*(void **)((u8 *)((*(void **)((u8 *)(currentplayer->prop) + 0x7C))) + 0xC1C));
    temp_s0 = ((UnkObj25A808_temp_a0 *)temp_a0)->mField7C;
    if (func_0039A8E0(temp_a0) != 0)
    {
        func_002D19D0(currentwindow->left, currentwindow->top, currentwindow->right + 1, currentwindow->bottom + 1, 0x7F);
    }
    else
    {
        func_002597D0(0x7F, 0.59f);
    }
    func_0010AAA8(!(func_003071D8() < 3) ? 3 : 7);
    func_0010D118(func_00104B28(((UnkObj25A808_temp_s0 *)temp_s0)->mField14), 0x64645064, (f32) (((UnkObj25A808_elem *)(u8 *)(&data_00668718))->mField00 + ((UnkObj25A808_temp_a7 *)currentwindow)->mField00) + 1e+01f, (f32) (((UnkObj25A808_elem *)(u8 *)(&data_00668718))->mField04 + ((UnkObj25A808_temp_a7 *)currentwindow)->mField14) + 1e+01f);
    func_002577E8();
    return;
}

extern f32 data_00615DD8;
extern s32 data_00662678;
void func_0010CE38(s32 *, s32 *, void *, s32);
void func_0010D158(void *, s32, s32, f32, f32);
void func_0010F408(s32, void *);
void func_0035A268();
void func_005DA1B8(void *, s32);

/* Synthesized from m2c (0x00259FC0) */
typedef struct UnkObj259FC0_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj259FC0_elem;
typedef struct UnkObj259FC0_sp0
{
    char pad00[0x100];
} UnkObj259FC0_sp0;

void func_00259FC0(void)
{
    UnkObj259FC0_sp0 sp0;
    s32 sp100;
    s32 sp104;
    s32 temp_s0;
    s32 x;
    s32 temp_s0_2;
    s32 temp_s4;

    temp_s0 = ((UnkObj259FC0_elem *)(u8 *)(&data_00668718))->mField00 + currentwindow->left;
    func_0035A268();
    x = temp_s0 + 0xA;
    temp_s0_2 = temp_s0 + 0x23;
    func_002597D0(0x7F, 0.69f);
    func_0010AAA8(data_00662678);
    temp_s4 = func_00104B28(0x15D9);
    sp100 = x;
    sp104 = (s32) ((f32) (currentwindow->bottom - ((UnkObj259FC0_elem *)(u8 *)(&data_00668718))->mField0C) - (data_00615DD8 * 1.1f));
    func_0010F408(currentplayer->mField24, &sp0);
    func_0010CE38(&sp100, &sp104, &sp0, 0x64646480);
    func_005DA1B8(&sp0, temp_s4);
    sp100 = temp_s0_2;
    func_0010D158(&sp0, 0x64646480, 0x1E1E1E80, (f32) temp_s0_2, (f32) sp104);
    return;
}
