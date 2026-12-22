#include "common/types.h"
#include "game/unk_00643674.h"

// Functions of 0x0043C000..0x0043FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00159008(s32, void *); // 0x00159008
void func_00304290();           // 0x00304290
extern s32 data_006B3CD4;
extern s32 data_006B3EC0;
extern s32 data_006B4D8C;

void func_0043E8C8()
{
    data_006B4D8C = 6;
    func_00159008(data_006B3CD4, &data_006B3EC0);
}

void func_0043F548()
{
    func_00304290();
}

extern s32 data_006B4DA0;
void func_0053B1B8(s32, s32);
s32 func_00502680();

/* Synthesized from m2c (0x0043D850) */
typedef struct UnkObj43D850
{
    char pad00[0xC0];
    s32 mFieldC0; /* 0xC0 */
} UnkObj43D850;

void func_0043D850(UnkObj43D850 *arg0)
{
    if ((func_00502680() != 0) && (arg0->mFieldC0 & 0x400000))
    {
        func_0053B1B8(data_006B4DA0 + 0x2B, 1);
    }
}

extern s32 data_006B4BF8;

/* Synthesized from m2c (0x0043C188) */
void func_0043C188(void)
{
    func_00159008(data_006B3CD4, &data_006B4BF8);
}

extern s32 data_006B3D18;

/* Synthesized from m2c (0x0043F870) */
void func_0043F870(void)
{
    func_00159008(data_006B3CD4, &data_006B3D18);
}

extern s32 data_006B3ED0;
extern s32 data_006B4D80;

/* Synthesized from m2c (0x0043E878) */
typedef struct UnkObj43E878_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x77];
    s8 mField87; /* 0x87 */
} UnkObj43E878_elem;

void func_0043E878(void)
{
    ((UnkObj43E878_elem *)(u8 *)(&data_006B4D80))->mField0C = 5;
    ((UnkObj43E878_elem *)(u8 *)(&data_006B4D80))->mField87 = 1;
    func_00159008(data_006B3CD4, &data_006B3ED0);
}

extern s32 data_006B3EA0;
extern s32 data_006B4D98;

/* Synthesized from m2c (0x0043C440) */
typedef struct UnkObj43C440
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj43C440;

void func_0043C440(UnkObj43C440 *arg0)
{
    data_006B4D98 = arg0->mField188;
    func_00159008(data_006B3CD4, &data_006B3EA0);
    return;
}

extern f32 data_00645108;
void func_0010AAA8(s32);
void func_002D0960(s32);
void func_00383558(s32, s32, void *, void *, s32, s32);
s32 func_00383E48(s32);

/* Synthesized from m2c (0x0043D788) */
typedef struct UnkObj43D788_arg1
{
    char pad00[0x70];
    f32 mField70; /* 0x70 */
} UnkObj43D788_arg1;
typedef struct UnkObj43D788_arg2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
} UnkObj43D788_arg2;

void func_0043D788(s32 arg0, UnkObj43D788_arg1 *arg1, UnkObj43D788_arg2 *arg2)
{
    s32 temp_s0;
    s32 temp_s3;

    temp_s3 = func_00383E48(data_006B4DA0);
    temp_s0 = (s32) (arg2->mField04 + (arg1->mField70 * data_00645108 * 0.1f));
    func_0010AAA8(0xF);
    func_002D0960(1);
    func_00383558(temp_s3, arg0, arg1, arg2, temp_s0, 1);
    return;
}

extern s32 data_006B4DA4;
extern s32 data_006B3E80;

/* Synthesized from m2c (0x0043DBC0) */
typedef struct UnkObj43DBC0
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj43DBC0;

void func_0043DBC0(UnkObj43DBC0 *arg0)
{
    data_006B4DA4 = arg0->mField188;
    func_00159008(data_006B3CD4, &data_006B3E80);
    return;
}

void func_00158D08(s32, void *, s32);

/* Synthesized from m2c (0x0043CA60) */
void func_0043CA60(void)
{
    data_006B4D8C = 7;
    func_00158D08(data_006B3CD4, &data_006B3E80, -1);
    return;
}

extern s32 data_006B3EF0;
extern s8 data_006B4E04;
void func_00159190();

/* Synthesized from m2c (0x0043E708) */
void func_0043E708(s32 arg0)
{
    if (((data_006B4D8C == 0xB) || (data_006B4D8C == 0xD) || (data_006B4D8C == 0xC)) && (data_006B4E04 == 0x64))
    {
        func_00159008(data_006B3CD4, &data_006B3EF0);
        return;
    }
    func_00159190(arg0);
}

extern s32 data_006B3E38;
void func_0042BA40(s32);
void func_00434828();

/* Synthesized from m2c (0x0043D240) */
void func_0043D240(void)
{
    func_0042BA40(1);
    func_00434828();
    func_00159008(data_006B3CD4, &data_006B3E38);
    return;
}

void func_0043DDA8();
s32 func_00104B28(s32);
void func_0014DF50(s32, f32);
void func_0014E008();
void func_001516F0(s32, f32, f32);
void func_00151C98(s32, s32, s32, void *, f32);
void func_00152078();
void func_00158030(s32);
void func_0043E2B0(void *, s32, void *);

/* Synthesized from m2c (0x0043E788) */
typedef struct UnkObj43E788
{
    char pad00[0x200];
    s32 mField200; /* 0x200 */
    char pad204[0x10];
    s32 mField214; /* 0x214 */
} UnkObj43E788;

void func_0043E788(UnkObj43E788 *arg0)
{
    s32 var_a0;

    var_a0 = 0xC000;
    if ((data_006B4D8C != 0xB) && (data_006B4D8C != 0xD))
    {
        var_a0 = ((data_006B4D8C ^ 0xC) != 0) ? 0x0800C000 : 0xC000;
    }
    func_00151C98(var_a0, 0, 0, func_0043E708, 72.0f);
    arg0->mField200 = func_00104B28(0x35E);
    arg0->mField214 = 0x21;
    func_001516F0(1, 4.0f, 9.0f);
    func_0014DF50(3, 0.0f);
    func_0043E2B0(arg0, 0, func_0043DDA8);
    func_0014E008();
    func_00158030(data_00643674);
    func_00152078();
    return;
}
