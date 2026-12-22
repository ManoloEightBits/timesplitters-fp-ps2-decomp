#include "common/types.h"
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
void func_00151C98(s32, s32, s32, void *, f32);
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
