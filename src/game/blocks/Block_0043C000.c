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
s32 func_0010AAA8(s32);
void dlSetBlend(s32);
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
    dlSetBlend(1);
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
void func_00151C98(s32, s32, s32, s32, f32);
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

extern s32 data_006B3BE0;
extern s32 data_006B3BF8;
s32 func_0014E360();
void func_0014ECB8(s32, void *);
void func_00151568(s32, s32, s32, f32);
void func_00151740(s32);
void func_00151798(s32, s32);
s32 func_00306998(void *);
s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);

/* Synthesized from m2c (0x0043DC08) */
typedef struct UnkObj43DC08
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj43DC08;

void func_0043DC08(UnkObj43DC08 *arg0)
{

    func_00151C98(0x0800A000, func_00104B28(0x422), 0, 0, 6e+01f);
    arg0->mField214 = 1;
    func_00151740(0x32200);
    func_00151568(2, 1, 1, 7.8f);
    func_0014E8F0(func_00104B28(0x423), 0, 0, func_0043DBC0, 0, 0.0f);
    func_0014E8F0(func_00104B28(0x424), 1, 0, func_0043DBC0, 0, 0.0f);
    if (func_00306998(&data_006B3BE0) == 0)
    {
        func_00151798(func_0014E360(), 1);
        func_0014ECB8(func_0014E360(), &data_006B3BE0);
    }
    func_0014E8F0(func_00104B28(0x425), 2, 0, func_0043DBC0, 0, 0.0f);
    if (func_00306998(&data_006B3BF8) == 0)
    {
        func_00151798(func_0014E360(), 1);
        func_0014ECB8(func_0014E360(), &data_006B3BF8);
    }
    func_00158030(data_00643674);
    return;
}

void func_0043BEC8();
void func_0014F210();
void func_0014F430(s32);

/* Synthesized from m2c (0x0043CAA8) */
typedef struct UnkObj43CAA8
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj43CAA8;

void func_0043CAA8(UnkObj43CAA8 *arg0)
{
    func_00151C98(0xA000, func_00104B28(0x361), 0, 0, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    arg0->mField214 = 1;
    func_0014E8F0(func_00104B28(4), 0, 0x20C04, ((void *)0), 0, 0);
    func_0014F210();
    func_0014F430(0);
    func_0014E8F0(func_00104B28(5), 0, 0x20400, func_0043BEC8, 0, 0);
    func_0014E8F0(func_00104B28(7), 0, 0x400, func_0043CA60, 0, 0);
    func_00158030(data_00643674);
    func_00152078();
    return;
}

extern s32 data_006B3CD0;
void func_0014EC98(s32, s32);

/* Synthesized from m2c (0x0043E908) */
void func_0043E908(void)
{
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;

    func_00151C98(0x0800A000, func_00104B28(0x28D), 0, 0, 4e+01f);
    func_00151568(1, 1, 1, 2.0f);
    func_0014E8F0(func_00104B28(0x3FD), 0, 0x32200, func_0043E878, 0, 0);
    temp_s0 = func_0014E360();
    func_0014EC98(temp_s0, func_00104B28(0x1651));
    func_0014E8F0(func_00104B28(0x3FE), 1, 0x32200, func_0043E8C8, 0, 0);
    if (data_006B3CD0 >= 2)
    {
        temp_s0_2 = func_0014E360();
        func_0014EC98(temp_s0_2, func_00104B28(0x1655));
        func_00151798(func_0014E360(), 1);
    }
    else
    {
        temp_s0_3 = func_0014E360();
        func_0014EC98(temp_s0_3, func_00104B28(0x1652));
    }
    func_00158030(data_00643674);
    func_00152078();
    return;
}

void func_0043F9F8();
void func_0043FA70();
void func_00157B20(void *, s32);
s32 func_003065F0(s32, s32, s32);
s32 func_00440098(s32);

/* Synthesized from m2c (0x0043FD68) */
typedef struct UnkObj43FD68
{
    char pad00[0x200];
    s32 mField200; /* 0x200 */
    char pad204[0x10];
    s32 mField214; /* 0x214 */
} UnkObj43FD68;
typedef struct UnkObj43FD68_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj43FD68_elem;

void func_0043FD68(UnkObj43FD68 *arg0)
{
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1;

    temp_s1 = data_006B3CD0 >= 2;
    func_00151C98(0x0800A000, 0, func_0043F9F8, 0, 42.0f);
    arg0->mField200 = func_00104B28(0x421);
    arg0->mField214 = 0x50;
    func_00151568(1, 1, 1, 2.3f);
    func_001516F0(1, 9.0f, 0);
    func_00151740(0x22200);
    func_0014E8F0(func_00104B28(0x3CE), 0, 0, 0, func_0043FA70, 0);
    temp_s0 = func_0014E360();
    func_00151798(temp_s0, func_003065F0(((UnkObj43FD68_elem *)(u8 *)(&data_006B4D80))->mField28, 0, temp_s1) == 0);
    func_0014E8F0(func_00104B28(0x3CF), 1, 0, 0, func_0043FA70, 0);
    temp_s0_2 = func_0014E360();
    func_00151798(temp_s0_2, func_003065F0(((UnkObj43FD68_elem *)(u8 *)(&data_006B4D80))->mField28, 1, temp_s1) == 0);
    func_0014E8F0(func_00104B28(0x3D0), 2, 0, 0, func_0043FA70, 0);
    temp_s0_3 = func_0014E360();
    func_00151798(temp_s0_3, func_003065F0(((UnkObj43FD68_elem *)(u8 *)(&data_006B4D80))->mField28, 2, temp_s1) == 0);
    func_00158030(data_00643674);
    func_00157B20(arg0, func_00440098(((UnkObj43FD68_elem *)(u8 *)(&data_006B4D80))->mField28));
    return;
}

extern s32 data_006B3F10;
s32 func_00111A00(void *);
void func_00111B00(void *);

/* Synthesized from m2c (0x0043FF68) */
typedef struct UnkObj43FF68
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj43FF68;
typedef struct UnkObj43FF68_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x18];
    s32 mField28; /* 0x28 */
    char pad2C[0xB4];
    s32 mFieldE0; /* 0xE0 */
} UnkObj43FF68_elem;
typedef struct UnkObj43FF68_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj43FF68_sp0;

void func_0043FF68(UnkObj43FF68 *arg0)
{
    UnkObj43FF68_sp0 sp0;

    ((UnkObj43FF68_elem *)(u8 *)(&data_006B4D80))->mField0C = 4;
    func_00111B00(&sp0);
    sp0.mField00 = 0xD1E;
    func_00111A00(&sp0);
    ((UnkObj43FF68_elem *)(u8 *)(&data_006B4D80))->mField28 = (s32) arg0->mField188;
    ((UnkObj43FF68_elem *)(u8 *)(&data_006B4D80))->mFieldE0 = 1;
    func_00159008(data_006B3CD4, &data_006B3F10);
}

/* Synthesized from m2c (0x0043FFF0) */
s32 func_0043FFF0(void)
{
    s32 var_a0;
    s32 temp_s2;
    s32 var_s1;
    s32 var_s3;
    s32 var_s0;
    s32 var_v0;

    var_s1 = 0;
    temp_s2 = data_006B3CD0 >= 2;
    var_s3 = 0;
    var_s0 = 0;
loop_1:
    var_a0 = 0;
    int tmp1 = var_s0;
    do
    {
        var_a0 = tmp1;
        var_s1 = (func_003065F0(var_a0, 0, temp_s2) != 0) ? tmp1 : var_s1;
        tmp1 = tmp1 + 1;
    } while (tmp1 < 0xD);
    var_v0 = var_s1;
    if (var_s1 >= 0xC)
    {
        var_s3 += 1;
        var_s0 = 0;
        if (var_s3 >= 3)
        {
            var_v0 = 0;
        }
        else
        {
            goto loop_1;
        }
    }
    return var_v0;
}

struct UnkObj43F570;
struct UnkObj43F570_arg1;
struct UnkObj43F570_arg2;
void func_0043F570(struct UnkObj43F570 *arg0, struct UnkObj43F570_arg1 *arg1, struct UnkObj43F570_arg2 *arg2);
extern char data_00627F18;

/* Synthesized from m2c (0x0043F8A8) */
typedef struct UnkObj43F8A8
{
    char pad00[0x200];
    s32 mField200; /* 0x200 */
    char pad204[0x10];
    s32 mField214; /* 0x214 */
} UnkObj43F8A8;
typedef struct UnkObj43F8A8_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x8];
    s32 mField1C; /* 0x1C */
    char pad20[0x8];
    s32 mField28; /* 0x28 */
    char pad2C[0x14];
    f32 mField40; /* 0x40 */
} UnkObj43F8A8_elem;

void func_0043F8A8(UnkObj43F8A8 *arg0)
{

    arg0->mField200 = func_00104B28(0x3D4);
    arg0->mField214 = 0x50;
    func_00151C98(0x0800A00C, func_00104B28(0x3D4), func_0043F870, 0, 75.0f);
    func_0014E8F0(func_00104B28(*(s16 *)((((UnkObj43F8A8_elem *)(u8 *)(&data_006B4D80))->mField28 * 0x44) + &data_00627F18)), ((UnkObj43F8A8_elem *)(u8 *)(&data_006B4D80))->mField28, 4, 0, func_0043F570, 19.0f);
    ((UnkObj43F8A8_elem *)(u8 *)(func_0014E360()))->mField1C = 0xB;
    ((UnkObj43F8A8_elem *)(u8 *)(func_0014E360()))->mField40 = 3.0f;
    func_0014F430(1);
    func_0014E8F0(func_00104B28(((UnkObj43F8A8_elem *)(u8 *)(((((UnkObj43F8A8_elem *)(u8 *)(&data_006B4D80))->mField28 * 0x44) + &data_00627F18)))->mField10), -1, 0x20D04, 0, ((void *)0), 3.0f);
    func_00152078();
    func_00158030(data_00643674);
    return;
}

void func_0043EA88();
void func_0043F2E8();
void func_0043EEA0(void *, s32, void *);

/* Synthesized from m2c (0x0043F488) */
typedef struct UnkObj43F488
{
    char pad00[0x200];
    s32 mField200; /* 0x200 */
    char pad204[0x10];
    s32 mField214; /* 0x214 */
} UnkObj43F488;

void func_0043F488(UnkObj43F488 *arg0)
{
    func_00151C98((!((u32) (data_006B4D8C - 0xB) >= 3U)) ? 0xE000 : 0x0800E000, 0, 0, func_0043F2E8, 65.0f);
    arg0->mField200 = func_00104B28(0x360);
    arg0->mField214 = 0x21;
    func_0014DF50(3, 0);
    func_0043EEA0(arg0, 0, func_0043EA88);
    func_0014E008();
    func_00158030(data_00643674);
    return;
}

extern s32 data_006B3EB0;
s32 func_00383E98(s32);

/* Synthesized from m2c (0x0043CBD0) */
typedef struct UnkObj43CBD0
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj43CBD0;
typedef struct UnkObj43CBD0_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x14];
    s32 mField20; /* 0x20 */
} UnkObj43CBD0_elem;

void func_0043CBD0(UnkObj43CBD0 *arg0)
{
    void *tmp1 = &data_006B4D80;
    ((UnkObj43CBD0_elem *)(u8 *)(tmp1))->mField20 = (s32) ((UnkObj43CBD0_elem *)(u8 *)((func_00383E98((*(s32 *)((u8 *)tmp1 + 0x18))) + (arg0->mField188 * 4))))->mField08;
    func_00159008(data_006B3CD4, &data_006B3EB0);
    return;
}

extern char data_006B4DB8;
extern s32 data_0082C5C8;
extern s32 data_0082C660;
s32 func_00142138();

/* Synthesized from m2c (0x0043F238) */
typedef struct { s32 v[38]; } UnkObj43F238_s152;
typedef struct { s32 v[1156]; } UnkObj43F238_s4624;

void func_0043F238(void)
{
    s32 temp_t2;
    s32 var_v0;

    *(UnkObj43F238_s152 *)((&data_0082C5C8)) = *(UnkObj43F238_s152 *)((&data_006B4DB8));

    var_v0 = func_00142138();
    *(UnkObj43F238_s4624 *)((&data_0082C660)) = *(UnkObj43F238_s4624 *)var_v0;
    temp_t2 = var_v0 + 0x1210;

    return;
}

extern s32 data_006B3F00;
extern f32 data_0060CDB0;
extern s32 data_00645104;
void dlSetClip(s32, s32, s32, s32);
s32 fptoui(f32);
s32 func_0010AD48(s32);
s32 func_0010AE18(s32, f32);
void func_0010D118(s32, s32, f32, f32);
void func_002D0B98(s32 *, s32 *, s32 *, s32 *);
void func_0042BF20(void *, void *, void *, s32, s32);
s32 miscTextureGetNum(s32);

/* Synthesized from m2c (0x0043F570) */
typedef struct UnkObj43F570
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x14];
    void *mField1C; /* 0x1C */
    char pad20[0xD0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj43F570;
typedef struct UnkObj43F570_arg1
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x10];
    s32 mField28; /* 0x28 */
    char pad2C[0x8];
    f32 mField34; /* 0x34 */
} UnkObj43F570_arg1;
typedef struct UnkObj43F570_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj43F570_arg2;
typedef struct UnkObj43F570_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj43F570_sp0;

void func_0043F570(UnkObj43F570 *arg0, UnkObj43F570_arg1 *arg1, UnkObj43F570_arg2 *arg2)
{
    UnkObj43F570_sp0 sp0;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f3;
    f32 temp_f21;
    s32 temp_a0;
    s32 temp_s6;
    s32 var_v0;
    s32 temp_s7;
    f32 var_f22;

    temp_f3 = arg2->mField04;
    temp_f21 = arg2->mField0C - temp_f3;
    s32 var_s0;
    temp_s6 = arg1->mField14;
    temp_s7 = (s32) (arg2->mField00 + ((*(f32 *)((u8 *)(arg0->mField1C) + 0x1C)) * (*(f32 *)((u8 *)&data_00645104))));
    sp20 = (s32) (temp_f3 + (temp_f21 * 0.55f));
    if (arg0->mField04 == &data_006B3F00)
    {
        var_f22 = arg0->mFieldF0 * 127.0f;
    }
    else
    {
        var_f22 = ((arg1->mField34 * 96.0f) + 32.0f) * arg0->mFieldF0;
    }
    func_002D0B98(&sp10, &sp14, &sp18, &sp1C);
    temp_f20 = 3.0f;
    f32 right = temp_f3;
    dlSetClip(sp10, sp14, sp18, ((f32) temp_f20 + sp1C));
    right = arg2->mField08 - ((*(f32 *)((u8 *)&data_00645104)) * 5.0f);
    sp0.mField08 = right;
    sp0.mField00 = right - (temp_f21 * 1.3333333f * (*(&data_0060CDB0)));
    sp0.mField04 = arg2->mField04 + (temp_f21 * 0.075f);
    sp0.mField0C = temp_f20 + arg2->mField0C;
    dlSetBlend(1);
    func_0010AAA8(0x12);
    if (arg1->mField28 & 1)
    {
        var_s0 = (fptoui(var_f22) & 0xFF) | 0x64281E00;
        func_0010AAA8(3);
        var_v0 = func_00104B28(0x471);
        ((s32 (*)(s32, s32, f32, f32))func_0010D118)(var_v0, var_s0, (f32) temp_s7, (f32) sp20);
    }
    else
    {
        int colour = 0x64646400 | ((fptoui(var_f22) & 0xFF));
        temp_f20_2 = (sp0.mField00 - arg2->mField00) - (2.0f * (((*(f32 *)((u8 *)(arg0->mField1C) + 0x1C))) * (*(f32 *)((u8 *)&data_00645104))));
        func_0010AAA8(3);
        var_v0 = func_0010AD48(func_0010AE18(func_00104B28((((struct { char pad00[0x2]; s16 f; char end[0x40]; } *)&data_00627F18)[temp_s6].f)), temp_f20_2));
        ((s32 (*)(s32, s32, f32, f32))func_0010D118)(var_v0, colour, (f32) temp_s7, (f32) sp20);
    }
    temp_a0 = (((struct { char pad00[0x14]; s32 f; char end[0x2C]; } *)&data_00627F18)[temp_s6].f);
    if (!(temp_a0 != -1))
    {
        return;
    }
    func_0042BF20(arg0, arg1, &sp0, miscTextureGetNum(temp_a0), -1);
}
