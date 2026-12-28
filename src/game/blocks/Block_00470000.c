#include "common/types.h"
#include "game/unk_00643674.h"

// Functions of 0x00470000..0x00473FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00142138();               // 0x00142138
s32 func_00159008();    // 0x00159008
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

void func_00159488(s32, s32, s32);
s32 func_00472F78(void);

/* Synthesized from m2c (0x004736C0) */
typedef struct UnkObj4736C0_data_006E6350
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj4736C0_data_006E6350;
typedef struct UnkObj4736C0_elem
{
    char pad00[0x120];
    s32 mField120; /* 0x120 */
} UnkObj4736C0_elem;

void func_004736C0(s32 arg0)
{
    s32 temp_t3;
    s32 temp_t3_2;
    s32 var_s0;
    s32 var_t1;
    void **var_t0;

    var_s0 = 0;
    if (func_00472F78() != 0)
    {
        temp_t3 = ((UnkObj4736C0_data_006E6350 *)data_006E6350)->mField20;
        var_t0 = data_006E6350 + 0xC;
        if (temp_t3 > 0)
        {
            var_t1 = temp_t3;
            do
            {
                var_t1 -= 1;
                temp_t3_2 = ((UnkObj4736C0_elem *)(u8 *)(*var_t0))->mField120;
                var_t0 += 1;
                var_s0 = ((temp_t3_2 ^ 1) == 0) ? 1 : var_s0;
            } while (var_t1 != 0);
        }
        if (var_s0 != 0)
        {
            func_00159488(arg0, 1, 0);
        }
        else
        {
            func_00159488(arg0, 1, 1);
        }
        func_00159488(arg0, 0, 0);
    }
}

struct UnkObj473650;
struct UnkObj473650_arg2;
void func_00473650(struct UnkObj473650 *arg0, s32 arg1, struct UnkObj473650_arg2 *arg2);
void *func_0014E8F0(s32, s32, s32, s32, s32, f32);
void func_0014F3F8();
void func_00460F20(void *);

/* Synthesized from m2c (0x00473788) */
typedef struct UnkObj473788
{
    char pad00[0x5C];
    f32 mField5C; /* 0x5C */
    char pad60[0x1AC];
    f32 mField20C; /* 0x20C */
} UnkObj473788;
typedef struct UnkObj473788_elem
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj473788_elem;

void func_00473788(UnkObj473788 *arg0)
{

    func_00151C98(0x40000200, 0, 0, 0, 4e+01f);
    if (func_00472F78() != 0)
    {
        ((UnkObj473788_elem *)(u8 *)(func_0014E8F0(func_00104B28(0x1A5C), -1, 0x32404, 0, 0, 0.0f)))->mField1C = 3;
    }
    else
    {
        ((UnkObj473788_elem *)(u8 *)(func_0014E8F0(func_00104B28(0x4AA), -1, 0x32404, 0, 0, 0.0f)))->mField1C = 3;
    }
    func_0014F3F8();
    func_0014ECE8(0, func_00473650, 61.0f);
    arg0->mField5C = (f32) 1e+01f;
    func_00460F20(arg0);
    func_00471728();
    arg0->mField20C = (f32) 1.5f;
    func_00152078();
    if (func_00472F78() != 0)
    {
        func_00159588(0, func_00104B28(0x19C7), 0, 0);
        func_00159588(1, func_00104B28(0x19C8), 1, 0);
    }
}

void func_00461F68();
void func_00462010();
void func_0014DF50(s32, f32);
void func_00151740(s32);
s32 func_00375598();
void *func_00380AB0();

/* Synthesized from m2c (0x00470E80) */
typedef struct UnkObj470E80
{
    char pad00[0x1C0];
    void *mField1C0; /* 0x1C0 */
    void *mField1C4; /* 0x1C4 */
} UnkObj470E80;
typedef struct UnkObj470E80_temp_v0
{
    s16 mField00; /* 0x00 */
    s16 mField02; /* 0x02 */
} UnkObj470E80_temp_v0;

void func_00470E80(UnkObj470E80 *arg0)
{
    void *temp_v0;

    func_00151C98(0xC, 0, 0, 0, 8e+01f);
    arg0->mField1C0 = func_00461F68;
    arg0->mField1C4 = func_00462010;
    func_00151568(1, 1, 1, 0);
    func_00151740(0x20204);
    func_0014DF50(0, 7e+01f);
    if (data_00628EA0 & 0x08000040)
    {
        temp_v0 = func_00380AB0();
        func_0014E8F0(func_00104B28(((UnkObj470E80_temp_v0 *)temp_v0)->mField00), -1, 0, 0, 0, 0);
        func_0014E8F0(func_00104B28(((UnkObj470E80_temp_v0 *)temp_v0)->mField02), -1, 0x880, 0, 0, 0);
    }
    else
    {
        func_0014E8F0(func_00375598(), -1, 0x980, 0, 0, 0);
    }
    func_0014E008();
    func_00158030(data_00643674);
    return;
}

void func_004705B0(void *, void *, s32);

/* Synthesized from m2c (0x00470BD0) */
typedef struct UnkObj470BD0
{
    char pad00[0xA4];
    f32 mFieldA4; /* 0xA4 */
    f32 mFieldA8; /* 0xA8 */
    f32 mFieldAC; /* 0xAC */
    f32 mFieldB0; /* 0xB0 */
} UnkObj470BD0;
typedef struct UnkObj470BD0_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj470BD0_sp0;

void func_00470BD0(UnkObj470BD0 *arg0)
{
    UnkObj470BD0_sp0 sp0;
    f32 temp_f2;
    f32 temp_f3;

    if (func_00470B98() != 0)
    {
        temp_f2 = arg0->mFieldA4;
        temp_f3 = arg0->mFieldA8;
        sp0.mField00 = temp_f2;
        sp0.mField04 = temp_f3;
        sp0.mField08 = temp_f2 + arg0->mFieldAC;
        sp0.mField0C = temp_f3 + arg0->mFieldB0;
        func_004705B0(arg0, &sp0, 1);
    }
}

/* Synthesized from m2c (0x00473F90) */
void func_00473F90(s32 arg0)
{
    func_00159008(*(s32 *)((arg0 * 4) + (u8 *)&data_0082E9D0));
}

extern f32 data_0060CDB0;
void func_00472240(void *, s32, f32, f32, f32, f32);

/* Synthesized from m2c (0x00473650) */
typedef struct UnkObj473650
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj473650;
typedef struct UnkObj473650_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj473650_arg2;

void func_00473650(UnkObj473650 *arg0, s32 arg1, UnkObj473650_arg2 *arg2)
{
    f32 temp_f12;

    temp_f12 = arg2->mField00;
    func_00472240(arg0, 1, temp_f12 + 1e+01f, arg2->mField04, (arg2->mField08 - temp_f12) - (2.0f * (data_0060CDB0 * 16.0f)), arg0->mFieldF0);
}

extern s32 data_006B6BC8;
extern s32 data_0082E9F0;

/* Synthesized from m2c (0x004717E8) */
s32 func_004717E8(void)
{
    s32 var_v0;

    var_v0 = 0;
    if (data_006B6BC8 == 2)
    {
        s32 tmp4 = *(s32 *)(*(&data_0082D8A8));
        data_0082E9F0 = 1;
        var_v0 = (s32) data_0082E9F0;
        *(s32 *)(*(&data_0082D8A8)) = (~0x400) & tmp4;
    }
    return var_v0;
}

extern char data_006283D0;
extern s32 lvinfo;

/* Synthesized from m2c (0x00472F78) */
typedef struct UnkObj472F78_temp_v0
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj472F78_temp_v0;
typedef struct UnkObj472F78_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x3D];
    u8 mField4D; /* 0x4D */
} UnkObj472F78_elem;

s32 func_00472F78(void)
{
    void *tmp1 = func_00142138();
    void *tmp3 = &lvinfo;
    u8 var_t0;
    s32 temp_t2;

    var_t0 = 0;
    void *temp_v0 = tmp1 + (((UnkObj472F78_elem *)(u8 *)tmp3)->mField4D * 0x14);
    temp_t2 = ((UnkObj472F78_elem *)(u8 *)((((*(u8 *)((u8 *)tmp3 + 0x4E)) << 5) + &data_006283D0)))->mField0C;
    if (temp_t2 != 1)
    {
        if ((temp_t2 == 2) && ((((UnkObj472F78_temp_v0 *)temp_v0))->mField24))
        {
            goto block_3;
        }
    }
    else
    {
block_3:
        var_t0 = 1;
    }
    return var_t0;
}
