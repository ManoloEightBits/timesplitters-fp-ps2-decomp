#include "common/types.h"
#include "game/view.h"

// Functions of 0x0044C000..0x0044FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00158D08(s32, void *, s32); // 0x00158D08
s32 func_00159008(s32, void *);       // 0x00159008
extern s32 data_006B3CD0;
extern s32 data_006B3CD4;
extern s32 data_006B3E80;
extern s32 data_006B4D8C;

void func_0044C8A8()
{
}

void func_0044DAE8()
{
    if (data_006B3CD0 < 2)
    {
        data_006B4D8C = 7;
        func_00159008(data_006B3CD4, &data_006B3E80);
    }
}

void func_0044DB50()
{
    if (data_006B3CD0 < 2)
    {
        data_006B4D8C = 7;
        func_00158D08(data_006B3CD4, &data_006B3E80, -1);
    }
}

void func_00151C98(s32, s32, s32, s32, f32);

/* Synthesized from m2c (0x0044DD60) */
typedef struct UnkObj44DD60
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj44DD60;

void func_0044DD60(UnkObj44DD60 *arg0)
{
    func_00151C98(0, 0, 0, 0, 7e+01f);
    arg0->mField40 = (s32) ((arg0->mField40 & ~2) | 0x40);
}

extern char data_006283D0;
extern u8 data_00628E9D;

/* Synthesized from m2c (0x0044C8F8) */
typedef struct UnkObj44C8F8_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj44C8F8_elem;

s32 func_0044C8F8(s32 arg0, s32 arg1)
{
    s32 var_v0;

    var_v0 = ((data_00628E9D ^ 0xA) == 0) ? 0 : 0x20000;
    if (((UnkObj44C8F8_elem *)(u8 *)(((arg1 << 5) + &data_006283D0)))->mField10 == 0)
    {
        var_v0 |= 0x02000000;
    }
    return var_v0;
}

extern s32 data_006B6230;
extern s32 data_006B638C;

/* Synthesized from m2c (0x0044DBB8) */
void func_0044DBB8(void)
{
    s32 *var_t3;
    s32 var_t2;

    var_t2 = 0x56;
    var_t3 = &data_006B6230;
    do
    {
        *var_t3 = 0;
        var_t2 -= 1;
        var_t3 = (s32 *)((u8 *)var_t3 + 4);
    } while (var_t2 >= 0);
    data_006B638C = -0x40;
}

extern f32 data_0061ECD8;
extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
extern s32 lvlevelnum;
extern s32 data_006B59F0;
void windowSetCurrent(void *);
void func_001226E8(s32, s32, s32, s32);
void func_00122868(f32, f32, f32);
void windowGfx();
void func_00158500(s32, s32);
void dlSetBlend(s32);
void dlSetClip(s32, s32, s32, s32);
void func_00453A80();
void func_00453B68();

/* Synthesized from m2c (0x0044C7C0) */

void func_0044C7C0(void)
{
    f32 temp_f12;

    dlSetBlend(1);
    windowSetCurrent(&data_006B59F0);
    func_001226E8(0, 0, data_0066EBAC, data_0066EBB0);
    temp_f12 = data_0061ECD8 + 8355841.0f;
    func_00122868(temp_f12, -temp_f12, 256.0f);
    windowGfx();
    dlSetClip(currentwindow->left, currentwindow->top, currentwindow->right, currentwindow->bottom);
    if ((lvlevelnum == 0x65) || (lvlevelnum == 0x6A) || (lvlevelnum == 0x6B))
    {
        func_00453A80();
    }
    func_00453B68();
    func_00158500(data_006B3CD4, 0);
    return;
}

extern s32 data_006B4D80;

/* Synthesized from m2c (0x0044C8C8) */
typedef struct UnkObj44C8C8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj44C8C8_elem;

void func_0044C8C8(s32 arg0)
{
    ((UnkObj44C8C8_elem *)(u8 *)(&data_006B4D80))->mField04 = (s32) (((UnkObj44C8C8_elem *)(u8 *)(&data_006B4D80))->mField04 | arg0);
}

extern s32 data_006B622C;
void func_00429FC8(s32);

/* Synthesized from m2c (0x0044DC80) */
typedef struct UnkObj44DC80_elem
{
    char pad00[0xD4];
    s32 mFieldD4; /* 0xD4 */
    s32 mFieldD8; /* 0xD8 */
} UnkObj44DC80_elem;

void func_0044DC80(void)
{
    UnkObj44DC80_elem *tmp2 = ((UnkObj44DC80_elem *)(u8 *)(&data_006B4D80));
    *(f32 *)&tmp2->mFieldD8 = 0.0f;
    *(f32 *)&tmp2->mFieldD4 = 0.0f;
    func_00429FC8(data_006B622C + 0x654);
    return;
}

extern f32 data_006B6210;
extern f32 data_00669384;
extern s32 data_0066EBA8;
s32 func_00151C38();
void func_0042BE68();

/* Synthesized from m2c (0x0044DCC8) */
void func_0044DCC8(void)
{
    data_006B6210 += data_00669384 * (1.0f / (f32) data_0066EBA8);
    if ((func_00151C38() == 0) && (0.25f < data_006B6210))
    {
        func_0042BE68();
    }
    return;
}

void *func_00383E48(s32);

/* Synthesized from m2c (0x0044C948) */
typedef struct UnkObj44C948_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
    char pad10[0x76];
    u8 mField86; /* 0x86 */
} UnkObj44C948_elem;

s32 func_0044C948(void)
{
    s32 *tmp1 = &data_006B4D80;
    if (!((((UnkObj44C948_elem *)(u8 *)(tmp1))->mField0C - 6) >= 2U))
    {
        return ((UnkObj44C948_elem *)(u8 *)(func_00383E48((*(s32 *)((u8 *)tmp1 + 0x20)))))->mField04;
    }
    return ((UnkObj44C948_elem *)(u8 *)(tmp1))->mField86;
}

/* Synthesized from m2c (0x0044C998) */
typedef struct UnkObj44C998_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x74];
    s8 mField84; /* 0x84 */
} UnkObj44C998_elem;

s32 func_0044C998(void)
{
    s32 *tmp1 = &data_006B4D80;
    if (!((((UnkObj44C998_elem *)(u8 *)(tmp1))->mField0C - 6) >= 2U))
    {
        return ((UnkObj44C998_elem *)(u8 *)(func_00383E48((*(s32 *)((u8 *)tmp1 + 0x20)))))->mField08;
    }
    return ((UnkObj44C998_elem *)(u8 *)(tmp1))->mField84;
}
