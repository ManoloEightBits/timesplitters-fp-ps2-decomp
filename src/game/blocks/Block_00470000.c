#include "common/types.h"
#include "game/unk_00643674.h"

// Functions of 0x00470000..0x00473FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00142138();               // 0x00142138
s32 func_00159008(s32, void *);    // 0x00159008
void func_0043A4E0(s32, s32, s32); // 0x0043A4E0
void func_0044D8F8();              // 0x0044D8F8
void func_00479408();              // 0x00479408
extern s32 data_00628EA0;
extern s32 data_006B6A18;
extern s32 data_0082E9D0;

s32 func_00470B98()
{
    return (data_00628EA0 & 0x08000040) != 0;
}

void func_00470C40()
{
    func_00159008(data_0082E9D0, &data_006B6A18);
}

void func_00470C78()
{
    func_00479408();
}

void func_00473B98()
{
}

void func_00473D90()
{
}

void func_00473DB0()
{
    func_0044D8F8();
}

void func_00473EC8(s32 arg0)
{
    func_0043A4E0(arg0, 1, func_00142138());
}

void func_00473000();
void func_0014ECE8(s32, void *, f32);
void func_00151568(s32, s32, s32, f32);
void func_00151C98(s32, s32, s32, s32, f32);
void func_00461000(void *);

/* Synthesized from m2c (0x004735A8) */
typedef struct UnkObj4735A8
{
    char pad00[0x20C];
    f32 mField20C; /* 0x20C */
} UnkObj4735A8;

void func_004735A8(UnkObj4735A8 *arg0)
{
    func_00151C98(0x40000200, 0, 0, 0, 85.0f);
    func_00151568(1, 1, 1, 1.0f);
    func_0014ECE8(0, func_00473000, 73.0f);
    func_00461000(arg0);
    arg0->mField20C = (f32) 1.5f;
}

s32 func_00104B28(s32);
void func_00158030(s32);
void func_00159588(s32, s32, s32, s32);
void func_0043A210(void *, s32);
void func_0043AC08(void *, s32, void *);

/* Synthesized from m2c (0x00473DD8) */
typedef struct UnkObj473DD8
{
    char pad00[0x20C];
    f32 mField20C; /* 0x20C */
} UnkObj473DD8;

void func_00473DD8(UnkObj473DD8 *arg0)
{
    func_00151C98(0x22200, 0, 0, 0, 9e+01f);
    func_00151568(1, 1, 1, 1.0f);
    func_0043AC08(arg0, 0, func_00473DB0);
    func_0043A210(arg0, func_00142138());
    func_00158030(data_00643674);
    func_00159588(0, func_00104B28(0x19C7), 0, 0);
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    arg0->mField20C = (f32) 2.0f;
}

void func_0046F6F8();

/* Synthesized from m2c (0x00470090) */
void func_00470090(s32 arg0, s32 arg1, s32 arg2)
{
    func_0046F6F8(arg0, arg1, arg2, 1);
}

extern s32 data_006B6910;
extern s32 data_006B6920;
void func_0014C798(void *, void *, s32);
void func_00152078();
void func_00158400(void *, void *);
void func_00471728();

/* Synthesized from m2c (0x004738F8) */
typedef struct UnkObj4738F8
{
    char pad00[0x20C];
    f32 mField20C; /* 0x20C */
} UnkObj4738F8;

void func_004738F8(UnkObj4738F8 *arg0)
{
    func_00151C98(0x40000200, 0, 0, 0, 0);
    func_0014C798(arg0, &data_006B6910, 2);
    func_0014C798(arg0, &data_006B6920, 2);
    func_00158400(arg0, &data_006B6920);
    func_00152078();
    func_00471728();
    arg0->mField20C = (f32) 1.5f;
}

extern s32 data_00643670;
void func_001591B8(s32);

/* Synthesized from m2c (0x00473A68) */
void func_00473A68(void)
{
    func_001591B8(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0));
}

void func_00473BB8();
void func_00473C60();
void func_0014DF90(s32, f32);
void func_0014E008();
void func_0043E2B0(void *, s32, void *);

/* Synthesized from m2c (0x00473CA0) */
typedef struct UnkObj473CA0
{
    char pad00[0x20C];
    f32 mField20C; /* 0x20C */
} UnkObj473CA0;

void func_00473CA0(UnkObj473CA0 *arg0)
{
    f32 temp_f20;

    temp_f20 = 2.0f;
    func_00151C98(0x200, 0, 0, func_00473C60, 45.0f);
    func_00151568(1, 1, 1, temp_f20);
    func_0014DF90(5, 0.0f);
    func_0043E2B0(arg0, 0, func_00473BB8);
    func_0014E008();
    func_00158030(data_00643674);
    func_00159588(0, func_00104B28(0x19C7), 0, 0);
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    arg0->mField20C = temp_f20;
}

/* Synthesized from m2c (0x00473F58) */
void func_00473F58(s32 arg0)
{
    func_001591B8(*(s32 *)((arg0 * 4) + (u8 *)&data_0082E9D0));
}

extern s32 data_00628F8C;
extern s32 * data_0082D8A8;
void func_00466AF0(s32);
void func_00466E10();
void func_004718C0();

/* Synthesized from m2c (0x00472670) */
void func_00472670(void)
{
    func_004718C0();
    if ((data_00628F8C == 7) || (data_00628F8C == 5))
    {
        *data_0082D8A8 |= 8;
        func_00466E10();
        func_00466AF0(0);
    }
}

s32 func_001584D8();
void func_00470190(s32, s32, s32, s32);

/* Synthesized from m2c (0x00470520) */
void func_00470520(s32 arg0, s32 arg1, s32 arg2)
{
    if ((func_001584D8() != 3) && (func_001584D8() != 4) && (func_001584D8() != 6))
    {
        func_00470190(arg0, arg1, arg2, 1);
    }
    return;
}

/* Synthesized from m2c (0x00473C60) */
void func_00473C60(void)
{
    func_001591B8(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0));
}

extern s32 data_006B6970;

/* Synthesized from m2c (0x00473F08) */
void func_00473F08(void)
{
    func_001591B8(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0));
    data_006B6970 = -1;
}

extern s32 data_006B6998;

/* Synthesized from m2c (0x00473FC8) */
void func_00473FC8(void)
{
    func_00159008(*(s32 *)((data_00643670 * 4) + (u8 *)&data_0082E9D0), &data_006B6998);
}

void func_004739A8();
void func_0043EEA0(void *, s32, void *);

/* Synthesized from m2c (0x00473AA8) */
typedef struct UnkObj473AA8
{
    char pad00[0x20C];
    f32 mField20C; /* 0x20C */
} UnkObj473AA8;

void func_00473AA8(UnkObj473AA8 *arg0)
{
    f32 temp_f20;

    temp_f20 = 2.0f;
    func_00151C98(0x200, 0, 0, func_00473A68, 45.0f);
    func_00151568(1, 1, 1, temp_f20);
    func_0014DF90(5, 0);
    func_0043EEA0(arg0, 0, func_004739A8);
    func_0014E008();
    func_00158030(data_00643674);
    func_00159588(0, func_00104B28(0x19C7), 0, 0);
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    arg0->mField20C = temp_f20;
}

extern void * data_006E6350;
s32 func_004F07C0();

/* Synthesized from m2c (0x00471840) */
typedef struct UnkObj471840_data_006E6350
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj471840_data_006E6350;
typedef struct UnkObj471840_elem
{
    char pad00[0x120];
    s32 mField120; /* 0x120 */
} UnkObj471840_elem;

s32 func_00471840(void)
{
    s32 var_a7;
    s32 var_t0;
    s32 var_v0;

    var_a7 = 1;
    if (func_004F07C0() == 0)
    {
        var_a7 = ((UnkObj471840_data_006E6350 *)data_006E6350)->mField20;
    }
    var_t0 = 0;
    if (var_a7 > 0)
    {
        while (1)
        {
            if (((UnkObj471840_elem *)(u8 *)(*((void **)((u8 *)(data_006E6350 + 0xC) + var_t0 * 4))))->mField120 == 0)
            {
                break;
            }
            var_t0 += 1;
            if (var_t0 >= var_a7)
            {
                goto block_6;
            }
        }
        var_v0 = 0;
    }
    else
    {
block_6:
        var_v0 = 1;
    }
    return var_v0;
}
