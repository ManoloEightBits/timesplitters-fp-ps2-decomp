#include "common/types.h"
#include "game/view.h"

extern f32 data_006450FC;
extern f32 data_00645100;
extern f32 data_00645104;
extern f32 data_00645108;
extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
extern s32 data_006B4D8C;
s32 func_00151C38();
void func_002D0BF8(s32, s32, s32, s32);
void func_00432F00(s32, s32, f32);

/* Synthesized from m2c (0x0043BA60) */
typedef struct UnkObj43BA60
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj43BA60;

void func_0043BA60(UnkObj43BA60 *arg0)
{
    if (func_00151C38() == 0)
    {
        func_002D0BF8(0, 0, data_0066EBAC, data_0066EBB0);
        if ((u32) (data_006B4D8C - 0xB) >= 3U)
        {
            func_00432F00((s32) (data_006450FC + (data_00645104 * 93.0f)), (s32) (data_00645100 + (data_00645108 * 82.5f)), arg0->mFieldF0);
        }
    }
    return;
}

extern s32 data_006B3D58;
extern s32 data_006B3CD4;
void func_00159008(s32, void *);

/* Synthesized from m2c (0x0043A928) */
void func_0043A928(void)
{
    func_00159008(data_006B3CD4, &data_006B3D58);
    return;
}

extern s32 data_006B3D98;

/* Synthesized from m2c (0x0043A960) */
void func_0043A960(void)
{
    func_00159008(data_006B3CD4, &data_006B3D98);
    return;
}

void func_0043BB28();

/* Synthesized from m2c (0x0043BD00) */
void func_0043BD00(void)
{
    func_0043BB28();
    return;
}

extern s32 data_006B3D18;
void func_00108000(s32);

/* Synthesized from m2c (0x0043BE28) */
void func_0043BE28(void)
{
    func_00108000(0);
    data_006B4D8C = 8;
    func_00159008(data_006B3CD4, &data_006B3D18);
    return;
}

void func_00158D08(s32, void *, s32);

/* Synthesized from m2c (0x0043BE78) */
void func_0043BE78(void)
{
    func_00108000(0);
    data_006B4D8C = 8;
    func_00158D08(data_006B3CD4, &data_006B3D18, -1);
    return;
}

extern s32 data_006F66B0;

/* Synthesized from m2c (0x0043BEC8) */
void func_0043BEC8(void)
{
    func_00159008(data_006B3CD4, &data_006F66B0);
    return;
}

void func_004BF8D8(s32, s32, s32, s32);

/* Synthesized from m2c (0x0043BF80) */
void func_0043BF80(void)
{
    func_004BF8D8(data_006B3CD4, 0, 0, 1);
    return;
}

extern s32 data_0074E4D8;
extern f32 data_0064510C;
void func_0010AAA8(s32);
f32 func_0010B208(void *);

/* Synthesized from m2c (0x0043AA18) */
typedef struct UnkObj43AA18
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
} UnkObj43AA18;
typedef struct UnkObj43AA18_elem
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
} UnkObj43AA18_elem;

f32 func_0043AA18(UnkObj43AA18 *arg0)
{
    func_0010AAA8(((UnkObj43AA18_elem *)(u8 *)(arg0->mField1C))->mField48);
    return func_0010B208(&data_0074E4D8) * data_0064510C;
}

extern f32 data_0060CDB0;
void func_002D0B98(s32 *, s32 *, s32 *, s32 *);
void func_0042BF20(s32, void *, void *, s32, s32);
s32 func_00499648(s32);
s32 miscTextureGetNum(s32);

/* Synthesized from m2c (0x0043BBA8) */
typedef struct UnkObj43BBA8_arg1
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj43BBA8_arg1;
typedef struct UnkObj43BBA8_arg2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj43BBA8_arg2;
typedef struct UnkObj43BBA8_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj43BBA8_sp0;

void func_0043BBA8(s32 arg0, UnkObj43BBA8_arg1 *arg1, UnkObj43BBA8_arg2 *arg2)
{
    UnkObj43BBA8_sp0 sp0;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f2;
    s32 temp_s1;

    temp_f21 = 3.0f;
    temp_s1 = func_00499648(arg1->mField14);
    temp_f20 = arg2->mField0C - arg2->mField04;
    func_002D0B98(&sp10, &sp14, &sp18, &sp1C);
    func_002D0BF8(sp10, sp14, sp18, (s32) ((f32) sp1C + temp_f21));
    temp_f2 = arg2->mField08 - (data_00645104 * 5.0f);
    sp0.mField08 = temp_f2;
    sp0.mField00 = temp_f2 - (temp_f20 * 1.3333333f * data_0060CDB0);
    sp0.mField04 = arg2->mField04 + (temp_f20 * 0.075f);
    sp0.mField0C = arg2->mField0C + temp_f21;
    if (temp_s1 != -1)
    {
        func_0042BF20(arg0, arg1, &sp0, miscTextureGetNum(temp_s1), -1);
    }
}

extern s32 data_006B3CD0;
void func_001226E8(s32, s32, s32, s32);
void func_001229F0();
void dlFillRectangle(s32, s32, u32, s32, s32);

/* Synthesized from m2c (0x00439A70) */
typedef struct UnkObj439A70
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
    char pad20[0x194];
    f32 mField1B4; /* 0x1B4 */
} UnkObj439A70;
typedef struct UnkObj439A70_elem
{
    char pad00[0x80];
    f32 mField80; /* 0x80 */
} UnkObj439A70_elem;

void func_00439A70(UnkObj439A70 *arg0)
{
    s32 temp_a0;
    s32 temp_f0;

    func_001226E8(0, 0, data_0066EBAC - 1, data_0066EBB0 - 1);
    func_002D0BF8(currentwindow->left, currentwindow->top, currentwindow->right, currentwindow->bottom);
    func_001229F0();
    if (data_006B3CD0 >= 2)
    {
        temp_a0 = (s32) data_0066EBAC / 2;
        dlFillRectangle(temp_a0 - 2, 0, temp_a0 + 2, data_0066EBB0, (s32) (arg0->mField1B4 * 127.0f) & 0xFF);
    }
    if (data_006B3CD0 >= 3)
    {
        temp_f0 = (s32) ((data_00645100 + (((UnkObj439A70_elem *)(u8 *)(arg0->mField1C))->mField80 * data_00645108)) * 0.5f);
        dlFillRectangle(0, temp_f0 - 2, data_0066EBAC, temp_f0 + 2, (s32) (arg0->mField1B4 * 127.0f) & 0xFF);
    }
    return;
}
