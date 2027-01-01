#include "common/types.h"
#include "game/view.h"
#include "game/unk_00643674.h"

// Functions of 0x00474000..0x00477FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004743A0()
{
}

void func_00474AA0()
{
}

void func_004760A8(s32 *arg0)
{
    *arg0 = 0;
}

/* Synthesized from m2c (0x00474980) */
void func_00474980(void)
{

}

extern s32 data_006B6A18;
extern s32 data_0082E9D0;
void func_00159008(s32, void *);

/* Synthesized from m2c (0x00477640) */
void func_00477640(void)
{
    func_00159008(data_0082E9D0, &data_006B6A18);
}

void func_00473F08();
s32 func_00104B28(s32);
void func_0014DF50(s32, f32);
void func_0014E008();
void func_00151568(s32, s32, s32, f32);
void func_00151C98(s32, s32, s32, s32, f32);
void func_00158030(s32);
void func_00159588(s32, s32, s32, s32);
void func_005072D0(void *);

/* Synthesized from m2c (0x00474010) */
typedef struct UnkObj474010
{
    char pad00[0x20C];
    f32 mField20C; /* 0x20C */
} UnkObj474010;

void func_00474010(UnkObj474010 *arg0)
{
    func_00151C98(0x20200, 0, 0, func_00473F08, 6e+01f);
    func_00151568(1, 1, 1, 1.0f);
    func_0014DF50(0, 7e+01f);
    func_005072D0(arg0);
    func_0014E008();
    func_00158030(data_00643674);
    func_00159588(0, func_00104B28(0x19C7), 0, 0);
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    arg0->mField20C = (f32) 2.5f;
}

void func_004743C0();
void func_005065C8(void *, s32);

/* Synthesized from m2c (0x00474408) */
typedef struct UnkObj474408
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    char pad3C[0x1D0];
    f32 mField20C; /* 0x20C */
} UnkObj474408;

void func_00474408(UnkObj474408 *arg0)
{
    func_00151C98(0x20200, 0, 0, func_004743C0, 6e+01f);
    func_00151568(1, 1, 1, 1.0f);
    func_005065C8(arg0, arg0->mField38);
    func_00159588(0, func_00104B28(0x19C7), 0, 0);
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    func_00158030(data_00643674);
    arg0->mField20C = (f32) 2.5f;
}

void func_004749A0();
void func_005320A0(void *);

/* Synthesized from m2c (0x004749E0) */
typedef struct UnkObj4749E0
{
    char pad00[0x20C];
    f32 mField20C; /* 0x20C */
} UnkObj4749E0;

void func_004749E0(UnkObj4749E0 *arg0)
{
    func_00151C98(0x8200, 0, 0, func_004749A0, 9e+01f);
    func_00151568(1, 1, 1, 1.0f);
    func_005320A0(arg0);
    func_00159588(0, func_00104B28(0x19C7), 0, 0);
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    arg0->mField20C = (f32) 2.5f;
}

extern s32 data_00643670;
extern s32 data_006B6970;
extern s32 data_006B6978;
s32 func_00565540(s32);

/* Synthesized from m2c (0x00474130) */
typedef struct UnkObj474130
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj474130;

void func_00474130(UnkObj474130 *arg0)
{
    if (func_00565540(arg0->mField38) != 0)
    {
        data_006B6970 = -1;
        func_00159008(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0), &data_006B6978);
    }
}

extern s32 data_006B6988;

/* Synthesized from m2c (0x00474240) */
void func_00474240(void)
{
    func_00159008(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0), &data_006B6988);
}

void func_001591B8(s32);

/* Synthesized from m2c (0x00474288) */
void func_00474288(void)
{
    func_001591B8(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0));
}

extern s32 data_006B69D8;

/* Synthesized from m2c (0x00474B58) */
void func_00474B58(void)
{
    func_00159008(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0), &data_006B69D8);
}

extern s32 data_006B69C8;

/* Synthesized from m2c (0x00474620) */
typedef struct UnkObj474620
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj474620;

void func_00474620(UnkObj474620 *arg0)
{
    func_00159008(*(s32 *)((arg0->mField38 * 4) + (u8 *)&data_0082E9D0), &data_006B69C8);
    return;
}

extern s32 data_006B69E8;

/* Synthesized from m2c (0x00474C38) */
void func_00474C38(void)
{
    func_00159008(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0), &data_006B69E8);
}

void func_005072A8();

/* Synthesized from m2c (0x00474100) */
void func_00474100(void)
{
    func_005072A8();
    return;
}

void func_00506038();

/* Synthesized from m2c (0x004744E0) */
void func_004744E0(void)
{
    func_00506038();
    return;
}

void func_00504118();

/* Synthesized from m2c (0x004743C0) */
void func_004743C0(void)
{
    func_00504118();
    func_001591B8(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0));
}

/* Synthesized from m2c (0x004749A0) */
void func_004749A0(void)
{
    func_001591B8(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0));
}

extern f32 data_00615DD8;
extern char lvinfo;
extern f32 data_00645108;
s32 func_0010AAA8(s32);
f32 func_0010B208(void *);
void func_0010D158(void *, s32, s32, f32, f32);
s32 func_0013A188(s32);
void func_004627D8(s32, s32 *, s32 *, f32);
void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x00475350) */
typedef struct UnkObj475350
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    char pad08[0x8];
    f32 mField10; /* 0x10 */
} UnkObj475350;
typedef struct UnkObj475350_elem
{
    char pad00[0x70];
    u8 mField70; /* 0x70 */
} UnkObj475350_elem;

f32 func_00475350(UnkObj475350 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0, f32 fparg1)
{
    char sp[0x10];
    s32 sp10;
    s32 sp14;
    s32 sp18;
    f32 var_f20;
    s32 temp_s1;
    s32 var_s0;

    var_s0 = 0;
    sp18 = arg1;
    func_0010AAA8(3);
    var_f20 = fparg0 + data_00645108;
    do
    {
        temp_s1 = var_s0 + 1;
        if (((UnkObj475350_elem *)(u8 *)((var_s0 + &lvinfo)))->mField70 == 1)
        {
            if (arg3 != 0)
            {
                func_004627D8(var_s0, &sp10, &sp14, fparg1);
                func_0010D158(func_00104B28(var_s0 + 0x18A3), sp10, sp14, arg0->mField04, var_f20);
                func_005D9A18(sp, "%d", func_0013A188(temp_s1));
                func_0010D158(sp, sp18, arg2, arg0->mField10 - func_0010B208(sp), var_f20);
            }
            var_f20 += data_00615DD8;
        }
        var_s0 = temp_s1;
    } while (temp_s1 < 4);
    return var_f20 + (data_00645108 * 2.5f);
}

f32 func_00476CE8(void *, s32, void *, f32);

/* Synthesized from m2c (0x00477260) */
typedef struct UnkObj477260
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj477260;

void func_00477260(UnkObj477260 *arg0, s32 arg1, s32 arg2)
{
    char sp[0x10];
    func_00476CE8((void *)arg2, 1, sp, arg0->mFieldF0);
}

void func_00506F90(s32);

/* Synthesized from m2c (0x004742C8) */
void func_004742C8(s32 arg0)
{
    func_00151C98(0x20000, 0, 0, func_00474288, 9e+01f);
    func_00151568(1, 1, 1, 1.0f);
    func_0014DF50(0, 7e+01f);
    func_00506F90(arg0);
    func_0014E008();
    func_00159588(0, func_00104B28(0x19C7), 0, 0);
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    func_00158030(data_00643674);
    return;
}

s32 func_00504A20();
s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);

/* Synthesized from m2c (0x00474BA0) */
void func_00474BA0(void)
{
    func_00151C98(0, 0, 0, 0, 9e+01f);
    func_00151568(1, 1, 1, 1.0f);
    func_0014E8F0(func_00504A20(), -1, 0x10204, 0, 0, 0.0f);
    func_00158030(data_00643674);
    return;
}

/* Synthesized from m2c (0x004741A8) */
void func_004741A8(void)
{
    func_00151C98(0, 0, 0, 0, 9e+01f);
    func_00151568(1, 1, 1, 1.0f);
    func_0014E8F0(func_00104B28(0x1A79), 0, 0x10200, 0, 0, 0);
    func_00158030(data_00643674);
    return;
}

/* Synthesized from m2c (0x00474AC0) */
void func_00474AC0(void)
{
    func_00151C98(0, 0, 0, 0, 9e+01f);
    func_00151568(1, 1, 1, 1.0f);
    func_0014E8F0(func_00104B28(0x1AA4), -1, 0x10204, 0, 0, 0);
    func_00158030(data_00643674);
    return;
}

f32 func_00460DD0(s32);
f32 func_00460E78(s32);

/* Synthesized from m2c (0x004754C0) */
f32 func_004754C0(void)
{
    return (f32) (currentwindow->height) - (func_00460DD0(0) + func_00460E78(0));
}

void func_0010A328(f32, f32, f32);
void func_0010A8A8(void *, s32, s32, f32);
s32 func_0010AB48(s32);
void func_0042C9B0(f32 *, s32, s32);

/* Synthesized from m2c (0x00475148) */
typedef struct UnkObj475148
{
    s8 mField00; /* 0x00 */
    char pad01[0x53];
    s32 mField54; /* 0x54 */
} UnkObj475148;
typedef struct UnkObj475148_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj475148_arg2;
typedef struct UnkObj475148_elem
{
    char pad00[0x2];
    s16 mField02; /* 0x02 */
} UnkObj475148_elem;
typedef struct UnkObj475148_sp0
{
    char pad00[0x40];
} UnkObj475148_sp0;
typedef struct UnkObj475148_sp40
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj475148_sp40;

void func_00475148(UnkObj475148 *arg0, s8 *arg1, UnkObj475148_arg2 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0, f32 fparg1)
{
    UnkObj475148_sp0 sp0;
    UnkObj475148_sp40 sp40;
    f32 temp_f0;
    f32 temp_f2;
    s16 temp_s0;
    s16 temp_s1;

    func_0010AB48(1);
    if (arg3 >= 0)
    {
        temp_f2 = arg2->mField00;
        sp40.mField00 = temp_f2;
        temp_f0 = fparg0 + data_00615DD8;
        sp40.mField04 = fparg0;
        sp40.mField0C = temp_f0;
        sp40.mField08 = temp_f2 + (temp_f0 - fparg0);
        func_0042C9B0(&sp40, arg3, arg4);
    }
    else
    {
        func_005D9A18(&sp0, "%d", *(s32 *)&arg0->mField54);
        func_0010D158(&sp0, arg5, arg6, arg2->mField00, fparg0);
    }
    func_0010AB48(0);
    func_005D9A18(&sp0, "%s", ((u8 *)arg0) + 0x20);
    func_0010A8A8(&sp0, 0, 1, fparg1);
    func_0010D158(&sp0, arg5, arg6, arg2->mField04, fparg0);
    func_0010A328(1.0f, 1.0f, 1.0f);
    temp_s0 = ((UnkObj475148_elem *)(u8 *)(((arg0->mField00 * 2) + arg1)))->mField02;
    temp_s1 = ((UnkObj475148_elem *)(u8 *)(((*arg1 * 2) + (u8 *)arg0)))->mField02;
    func_0010AB48(1);
    func_005D9A18(&sp0, "%d", temp_s0);
    func_0010D158(&sp0, arg5, arg6, arg2->mField08 - func_0010B208(&sp0), fparg0);
    func_005D9A18(&sp0, "%d", temp_s1);
    func_0010D158(&sp0, arg5, arg6, arg2->mField0C - func_0010B208(&sp0), fparg0);
    func_0010AB48(0);
    return;
}

void func_00158230(s32, f32, f32, f32, f32);

/* Synthesized from m2c (0x00474C80) */
void func_00474C80(s32 arg0, s32 arg1, u32 arg2)
{
    f32 var_f12;
    f32 var_f13;
    f32 var_f14;
    f32 var_f15;

    var_f15 = (1e+02f - (func_00460E78(0) / (f32) currentwindow->height)) - 5.0f;
    if (arg1 == 3)
    {
        var_f12 = 5e+01f;
        if (arg2 != 2)
        {
            goto block_2;
        }
    }
    else if (arg2 != 2)
    {
        var_f12 = 5e+01f;
        if (arg2 == 0)
        {
            goto block_3;
        }
    }
    else
    {
block_2:
block_3:
        var_f12 = 2.5f;
    }
    if (arg1 == 3)
    {
        if (arg2 == 0)
        {
            goto block_8;
        }
        goto block_15;
        goto block_9;
    }
    var_f13 = 2.5f;
    if (arg1 == 4)
    {
        if (arg2 >= 2U)
        {
block_15:
            var_f13 = (var_f15 * 0.5f) - 5.0f;
        }
        else
        {
block_8:
            var_f13 = 2.5f;
        }
block_9:
    }
    var_f14 = 1e+02f;
    if (arg1 != 1)
    {
        var_f14 = 5e+01f;
    }
    if (arg1 >= 3)
    {
        var_f15 *= 0.5f;
    }
    func_00158230(arg0, var_f12, var_f13, var_f14, var_f15);
    return;
}

void func_00461F68();
void func_00462010();
void func_0014ECE8(s32, void *, f32);
void func_0014F1C8(f32);
void func_00477298(void *);

/* Synthesized from m2c (0x00477678) */
typedef struct UnkObj477678
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
    char padF4[0xCC];
    void *mField1C0; /* 0x1C0 */
    void *mField1C4; /* 0x1C4 */
    char pad1C8[0x44];
    f32 mField20C; /* 0x20C */
} UnkObj477678;
void func_00477678(UnkObj477678 *arg0)
{
    f32 rect[4] = { 0.0f, 0.0f, 20.0f, 20.0f };
    f32 width;
    f32 y;

    y = func_00476CE8(rect, 0, &width, (*(f32 *)((u8 *)arg0 + 0xF0)));
    func_00151C98(0x820C, 0, 0, (s32)func_00477640, width);
    (*(s32 *)((u8 *)arg0 + 0x1C0)) = (s32)func_00461F68;
    (*(s32 *)((u8 *)arg0 + 0x1C4)) = (s32)func_00462010;
    func_0014F1C8(1.0f);
    func_0014ECE8(0, func_00477260, y);
    func_00477298(arg0);
    func_00158030(data_00643674);
    (*(f32 *)((u8 *)arg0 + 0x20C)) = 2.5f;
}
