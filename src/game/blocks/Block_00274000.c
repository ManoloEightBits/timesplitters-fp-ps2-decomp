#include "common/types.h"
#include "game/rsqrt.h"

// Functions of 0x00274000..0x00277FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void memdbAlloc(s32);      // 0x001086F0
s32 func_00274328();          // 0x00274328
void newrnd2();         // 0x00277DE0
void func_005DA1B8(s32, s32); // 0x005DA1B8
s32 func_005DA340();          // 0x005DA340
s32 func_005DABB8();          // 0x005DABB8
extern s32 data_00669370;
extern s32 data_00669378;
extern s32 data_0066938C;
extern s32 rndcount;
extern s32 data_006693F4;
extern s32 data_006693F8;
extern s32 data_0066EBA8;
extern s32 data_0081138C;
extern s32 data_00811390;
extern s32 data_00811394;
extern s32 data_00811398;

void func_00274128()
{
    s32 temp_t2;
    s32 temp_t2_2;
    s32 temp_t3;
    s32 temp_t3_2;

    temp_t3 = data_00811398 + data_00669378;
    data_00811398 = temp_t3;
    if (temp_t3 >= data_0066EBA8)
    {
        data_00811398 = temp_t3 - data_0066EBA8;
        temp_t2 = data_00811394 + 1;
        data_00811394 = temp_t2;
        if (temp_t2 == 0x3C)
        {
            data_00811394 = 0;
            temp_t3_2 = data_00811390 + 1;
            data_00811390 = temp_t3_2;
            if (temp_t3_2 == temp_t2)
            {
                data_00811390 = 0;
                temp_t2_2 = data_0081138C + 1;
                data_0081138C = ((temp_t2_2 ^ 0x18) == 0) ? 0 : temp_t2_2;
            }
        }
    }
}

void func_002741C0(s32 *arg0, s32 *arg1, s32 *arg2)
{
    *arg0 = data_0081138C;
    *arg1 = data_00811390;
    *arg2 = data_00811394;
}

void func_00274388(s32 arg0)
{
    func_00274328(arg0, func_005DA340());
}

s32 func_002743C8(s32 arg0, s32 arg1, s32 arg2)
{
    return func_00274328() == arg2;
}

f32 func_00274EC8(f32 fparg0, f32 fparg1, f32 fparg2)
{
    f32 var_f0;

    var_f0 = fparg0;
    if (!(fparg0 < fparg1))
    {
        var_f0 = fparg1;
    }
    if (!(var_f0 < fparg2))
    {
        var_f0 = fparg2;
    }
    return var_f0;
}

f32 func_00274F00(f32 fparg0, f32 fparg1, f32 fparg2)
{
    f32 var_f0;

    var_f0 = fparg0;
    if (!(fparg1 < fparg0))
    {
        var_f0 = fparg1;
    }
    if (!(fparg2 < var_f0))
    {
        var_f0 = fparg2;
    }
    return var_f0;
}

void func_00274F38(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_v0;

    temp_v0 = func_005DABB8();
    if (temp_v0 != 0)
    {
        func_005DA1B8(temp_v0, arg2);
    }
}

s32 func_00275350(f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5, f32 fparg6, f32 fparg7, f32 arg_sp0, f32 arg_sp8)
{
    f32 temp_f4;
    s32 var_v0;

    var_v0 = 1;
    temp_f4 = arg_sp0;
    if (!((((fparg0 - temp_f4) * -(fparg3 - arg_sp8)) + ((fparg1 - arg_sp8) * (fparg2 - temp_f4))) > 0.0f))
    {
        var_v0 = 0;
    }
    if ((((fparg0 - fparg6) * -(arg_sp8 - fparg7)) + ((fparg1 - fparg7) * (temp_f4 - fparg6))) > 0.0f)
    {
        var_v0 |= 2;
    }
    if ((((fparg0 - fparg4) * -(fparg7 - fparg5)) + ((fparg1 - fparg5) * (fparg6 - fparg4))) > 0.0f)
    {
        var_v0 |= 4;
    }
    if ((((fparg0 - fparg2) * -(fparg5 - fparg3)) + ((fparg1 - fparg3) * (fparg4 - fparg2))) > 0.0f)
    {
        var_v0 |= 8;
    }
    return var_v0;
}

void func_00275420()
{
    memdbAlloc(0x40);
}

void func_002777F0()
{
    data_00669370 += 1;
}

s32 func_00277AB8()
{
    return data_0066938C != 0;
}

void func_00277DC0()
{
}

// name: TS2 OPM53 SCUS-97176 symtab newrnd (util/rnd.c)
void newrnd()
{
    rndcount += 1;
    newrnd2();
}

void func_00277F80(s32 arg0)
{
    if (arg0 != 0)
    {
        data_006693F8 = data_006693F4;
    }
    else
    {
        data_006693F4 = data_006693F8;
    }
}

/* Synthesized from m2c (0x00275A10) */
typedef struct UnkObj275A10
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj275A10;

// name: TS2 OPM53 SCUS-97176 symtab matrixSetTrans (util/matrix.c)
void matrixSetTrans(UnkObj275A10 *arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    arg0->mField30 = fparg0;
    arg0->mField34 = fparg1;
    arg0->mField38 = fparg2;
}

/* Synthesized from m2c (0x00274408) */
typedef struct UnkObj274408
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj274408;
typedef struct UnkObj274408_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj274408_arg1;
typedef struct UnkObj274408_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj274408_arg2;

void func_00274408(UnkObj274408 *arg0, UnkObj274408_arg1 *arg1, UnkObj274408_arg2 *arg2)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;

    temp_f4 = arg1->mField00;
    temp_f5 = arg0->mField0C;
    temp_f1 = arg1->mField04;
    temp_f6 = arg0->mField08;
    temp_f3 = arg0->mField04;
    temp_f2 = arg1->mField08;
    temp_f9 = ((temp_f4 * temp_f5) - (temp_f1 * temp_f6)) + (temp_f2 * temp_f3);
    temp_f0 = arg0->mField00;
    temp_f8 = ((temp_f1 * temp_f5) - (temp_f2 * temp_f0)) + (temp_f4 * temp_f6);
    temp_f7 = ((temp_f2 * temp_f5) - (temp_f4 * temp_f3)) + (temp_f1 * temp_f0);
    temp_f2_2 = (temp_f4 * temp_f0) + (temp_f1 * temp_f3) + (temp_f2 * temp_f6);
    arg2->mField00 = (f32) (((temp_f5 * temp_f9) + (temp_f0 * temp_f2_2) + (temp_f3 * temp_f7)) - (temp_f6 * temp_f8));
    arg2->mField04 = (f32) (((arg0->mField0C * temp_f8) + (arg0->mField04 * temp_f2_2) + (arg0->mField08 * temp_f9)) - (arg0->mField00 * temp_f7));
    arg2->mField08 = (f32) (((arg0->mField0C * temp_f7) + (arg0->mField08 * temp_f2_2) + (arg0->mField00 * temp_f8)) - (arg0->mField04 * temp_f9));
}

/* Synthesized from m2c (0x002760A0) */
typedef struct UnkObj2760A0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    char pad2C[0x4];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj2760A0;
typedef struct UnkObj2760A0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2760A0_arg1;

// name: TS2 OPM53 SCUS-97176 symtab matrixVecMul (util/matrix.c)
void matrixVecMul(UnkObj2760A0 *arg0, UnkObj2760A0_arg1 *arg1)
{
    f32 temp_f1;
    f32 temp_f5;
    f32 temp_f6;

    temp_f5 = arg1->mField00;
    temp_f6 = arg1->mField04;
    temp_f1 = arg1->mField08;
    arg1->mField00 = (f32) ((temp_f5 * arg0->mField00) + (temp_f6 * arg0->mField10) + (temp_f1 * arg0->mField20) + arg0->mField30);
    arg1->mField04 = (f32) ((temp_f5 * arg0->mField04) + (temp_f6 * arg0->mField14) + (temp_f1 * arg0->mField24) + arg0->mField34);
    arg1->mField08 = (f32) ((temp_f5 * arg0->mField08) + (temp_f6 * arg0->mField18) + (temp_f1 * arg0->mField28) + arg0->mField38);
}

/* Synthesized from m2c (0x00276180) */
typedef struct UnkObj276180
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    char pad2C[0x4];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj276180;
typedef struct UnkObj276180_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj276180_arg1;

void func_00276180(UnkObj276180 *arg0, UnkObj276180_arg1 *arg1)
{
    f32 temp_f1;
    f32 temp_f4;
    f32 temp_f5;

    temp_f5 = arg1->mField04 - arg0->mField34;
    temp_f4 = arg1->mField00 - arg0->mField30;
    temp_f1 = arg1->mField08 - arg0->mField38;
    arg1->mField00 = (f32) ((temp_f4 * arg0->mField00) + (temp_f5 * arg0->mField04) + (temp_f1 * arg0->mField08));
    arg1->mField04 = (f32) ((temp_f4 * arg0->mField10) + (temp_f5 * arg0->mField14) + (temp_f1 * arg0->mField18));
    arg1->mField08 = (f32) ((temp_f4 * arg0->mField20) + (temp_f5 * arg0->mField24) + (temp_f1 * arg0->mField28));
}

/* Synthesized from m2c (0x00276218) */
typedef struct UnkObj276218
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
} UnkObj276218;
typedef struct UnkObj276218_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj276218_arg1;
typedef struct UnkObj276218_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj276218_arg2;

void func_00276218(UnkObj276218 *arg0, UnkObj276218_arg1 *arg1, UnkObj276218_arg2 *arg2)
{
    f32 temp_f2;
    f32 temp_f5;
    f32 temp_f6;

    temp_f6 = arg1->mField00;
    temp_f5 = arg1->mField04;
    temp_f2 = arg1->mField08;
    arg2->mField00 = (f32) ((temp_f6 * arg0->mField00) + (temp_f5 * arg0->mField10) + (temp_f2 * arg0->mField20) + arg0->mField30);
    arg2->mField04 = (f32) ((temp_f6 * arg0->mField04) + (temp_f5 * arg0->mField14) + (temp_f2 * arg0->mField24) + arg0->mField34);
    arg2->mField08 = (f32) ((temp_f6 * arg0->mField08) + (temp_f5 * arg0->mField18) + (temp_f2 * arg0->mField28) + arg0->mField38);
    arg2->mField0C = (f32) ((temp_f6 * arg0->mField0C) + (temp_f5 * arg0->mField1C) + (temp_f2 * arg0->mField2C) + arg0->mField3C);
}

/* Synthesized from m2c (0x00276488) */
typedef struct UnkObj276488
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
} UnkObj276488;
typedef struct UnkObj276488_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj276488_arg1;

void func_00276488(UnkObj276488 *arg0, UnkObj276488_arg1 *arg1)
{
    f32 temp_f2;
    f32 temp_f4;
    f32 temp_f5;

    temp_f4 = arg1->mField00;
    temp_f5 = arg1->mField04;
    temp_f2 = arg1->mField08;
    arg1->mField00 = (f32) ((temp_f4 * arg0->mField00) + (temp_f5 * arg0->mField04) + (temp_f2 * arg0->mField08));
    arg1->mField04 = (f32) ((temp_f4 * arg0->mField10) + (temp_f5 * arg0->mField14) + (temp_f2 * arg0->mField18));
    arg1->mField08 = (f32) ((temp_f4 * arg0->mField20) + (temp_f5 * arg0->mField24) + (temp_f2 * arg0->mField28));
}

struct UnkObj2759A8;
void matrixTrans(struct UnkObj2759A8 *arg0, f32 fparg0, f32 fparg1, f32 fparg2);
void func_00276BC8(void *, s32, f32);
void sceVu0MulMatrix(s32, s32, void *);
void sceVu0UnitMatrix();

/* Synthesized from m2c (0x00276CF8) */
typedef struct UnkObj276CF8_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj276CF8_arg2;

void func_00276CF8(s32 arg0, s32 arg1, UnkObj276CF8_arg2 *arg2, f32 fparg0)
{
    char sp[0x40];
    sceVu0UnitMatrix();
    matrixTrans(sp, arg2->mField00, arg2->mField04, arg2->mField08);
    sceVu0MulMatrix(arg0, arg0, sp);
    func_00276BC8(sp, arg1, -fparg0);
    sceVu0MulMatrix(arg0, arg0, sp);
    matrixTrans(sp, -arg2->mField00, -arg2->mField04, -arg2->mField08);
    sceVu0MulMatrix(arg0, arg0, sp);
}

void func_00276FC8(s32, s32, f32, f32);
f32 func_00278288(f32);

/* Synthesized from m2c (0x002770C0) */
void func_002770C0(s32 arg0, s32 arg1, f32 fparg0)
{
    f32 temp_f21;

    temp_f21 = func_00278288(fparg0 - 1.5707964f);
    func_00276FC8(arg0, arg1, temp_f21, func_00278288(fparg0));
}

/* Synthesized from m2c (0x00275A38) */
typedef struct UnkObj275A38
{
    f32 mField00; /* 0x00 */
    char pad04[0x10];
    f32 mField14; /* 0x14 */
    char pad18[0x10];
    f32 mField28; /* 0x28 */
} UnkObj275A38;

// name: TS2 OPM53 SCUS-97176 symtab matrixScale (util/matrix.c)
void matrixScale(UnkObj275A38 *arg0, f32 fparg0)
{
    sceVu0UnitMatrix();
    arg0->mField00 = fparg0;
    arg0->mField14 = fparg0;
    arg0->mField28 = fparg0;
}

/* Synthesized from m2c (0x00275A88) */
typedef struct UnkObj275A88
{
    f32 mField00; /* 0x00 */
    char pad04[0xC];
    f32 mField10; /* 0x10 */
    char pad14[0xC];
    f32 mField20; /* 0x20 */
    char pad24[0xC];
    f32 mField30; /* 0x30 */
} UnkObj275A88;

// name: TS2 OPM53 SCUS-97176 symtab matrixDoScaleX (util/matrix.c)
void matrixDoScaleX(UnkObj275A88 *arg0, f32 fparg0)
{
    arg0->mField00 = (f32) (arg0->mField00 * fparg0);
    arg0->mField10 = (f32) (arg0->mField10 * fparg0);
    arg0->mField20 = (f32) (arg0->mField20 * fparg0);
    arg0->mField30 = (f32) (arg0->mField30 * fparg0);
}

/* Synthesized from m2c (0x00275B88) */
typedef struct UnkObj275B88
{
    f32 mField00; /* 0x00 */
    char pad04[0x10];
    f32 mField14; /* 0x14 */
    char pad18[0x10];
    f32 mField28; /* 0x28 */
} UnkObj275B88;

// name: TS2 OPM53 SCUS-97176 symtab matrixScaleSet (util/matrix.c)
void matrixScaleSet(UnkObj275B88 *arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    sceVu0UnitMatrix();
    arg0->mField00 = fparg0;
    arg0->mField14 = fparg1;
    arg0->mField28 = fparg2;
}

extern s64 newrndseedval;

/* Synthesized from m2c (0x00277E78) */
void func_00277E78(s64 arg0)
{
    rndcount = 0;
    newrndseedval = ((u64) (arg0 << 0x20) >> 0x20) + 1;
    data_006693F4 = 0;
    data_006693F8 = 0;
}

/* Synthesized from m2c (0x002754B0) */
typedef struct UnkObj2754B0
{
    char pad00[0x14];
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    char pad1C[0x8];
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
} UnkObj2754B0;

// name: TS2 OPM53 SCUS-97176 symtab matrixRotX (util/matrix.c)
void matrixRotX(UnkObj2754B0 *arg0, f32 fparg0)
{
    f32 temp_f0;
    f32 temp_f20;

    sceVu0UnitMatrix();
    temp_f20 = func_00278288(fparg0 - 1.5707964f);
    temp_f0 = func_00278288(fparg0);
    arg0->mField14 = temp_f0;
    arg0->mField28 = temp_f0;
    arg0->mField18 = temp_f20;
    arg0->mField24 = (f32) -temp_f20;
}

/* Synthesized from m2c (0x002755B0) */
typedef struct UnkObj2755B0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    char pad08[0x8];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj2755B0;

// name: TS2 OPM53 SCUS-97176 symtab matrixRotZ (util/matrix.c)
void matrixRotZ(UnkObj2755B0 *arg0, f32 fparg0)
{
    f32 temp_f0;
    f32 temp_f20;

    sceVu0UnitMatrix();
    temp_f20 = func_00278288(fparg0 - 1.5707964f);
    temp_f0 = func_00278288(fparg0);
    arg0->mField00 = temp_f0;
    arg0->mField14 = temp_f0;
    arg0->mField04 = temp_f20;
    arg0->mField10 = (f32) -temp_f20;
}

extern f32 data_00669400;
f32 sinf(f32);

/* Synthesized from m2c (0x00277FC8) */
// name: TS2 OPM53 SCUS-97176 symtab trigMake (util/trig.c)
void trigMake(void)
{
    f32 *var_s1;
    f32 temp_f12;
    f32 temp_f20;
    f32 temp_f21;
    s32 var_s0;

    var_s0 = 0;
    temp_f21 = 0.00048828125f;
    temp_f20 = 6.2831855f;
    var_s1 = &data_00669400;
    do
    {
        temp_f12 = (f32) var_s0;
        var_s0 += 1;
        *var_s1 = sinf(temp_f12 * temp_f21 * temp_f20);
        var_s1 = (f32 *)((u8 *)var_s1 + 4);
    } while (var_s0 < 0x800);
}

void matrixLook(f32, f32, f32, f32, f32, f32, f32, f32, f32);

/* Synthesized from m2c (0x00275DA8) */
typedef struct UnkObj275DA8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj275DA8_arg1;
typedef struct UnkObj275DA8_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj275DA8_arg2;
typedef struct UnkObj275DA8_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj275DA8_arg3;

// name: TS2 OPM53 SCUS-97176 symtab matrixLookAt (util/matrix.c)
void matrixLookAt(s32 arg0, UnkObj275DA8_arg1 *arg1, UnkObj275DA8_arg2 *arg2, UnkObj275DA8_arg3 *arg3)
{
    f32 temp_f1;
    f32 temp_f2;

    temp_f1 = arg1->mField00;
    temp_f2 = arg1->mField04;
    matrixLook(temp_f1, temp_f2, arg1->mField08, arg2->mField00 - temp_f1, arg2->mField04 - temp_f2, arg2->mField08 - arg1->mField08, arg3->mField00, arg3->mField04, arg3->mField08);
}

extern s32 data_006693C8;
f32 func_00277820();

/* Synthesized from m2c (0x00277AE0) */
typedef struct UnkObj277AE0_elem
{
    char pad00[0x10];
    f32 mField10; /* 0x10 */
} UnkObj277AE0_elem;

void func_00277AE0(void)
{
    ((UnkObj277AE0_elem *)(u8 *)(&data_006693C8))->mField10 = func_00277820();
}

extern char data_00668F30;

/* Synthesized from m2c (0x00274328) */
s32 func_00274328(u8 *arg0, s32 arg1)
{
    s32 temp_t3;
    s32 var_a1;
    u32 var_v0;
    u8 *var_a0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_v0 = -1U;
    if (var_a1 != 0)
    {
        do
        {
            var_a1 -= 1;
            temp_t3 = var_v0 ^ *var_a0;
            var_a0 += 1;
            var_v0 = *(s32 *)(((temp_t3 & 0xFF) * 4) + (u8 *)&data_00668F30) ^ (var_v0 >> 8);
        } while (var_a1 != 0);
    }
    return ~var_v0;
}

/* Synthesized from m2c (0x00275530) */
typedef struct UnkObj275530
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
    char pad0C[0x14];
    f32 mField20; /* 0x20 */
    char pad24[0x4];
    f32 mField28; /* 0x28 */
} UnkObj275530;

// name: TS2 OPM53 SCUS-97176 symtab matrixRotY (util/matrix.c)
void matrixRotY(UnkObj275530 *arg0, f32 fparg0)
{
    f32 temp_f0;
    f32 temp_f20;

    sceVu0UnitMatrix();
    temp_f20 = func_00278288(fparg0 - 1.5707964f);
    temp_f0 = func_00278288(fparg0);
    arg0->mField28 = temp_f0;
    arg0->mField00 = temp_f0;
    arg0->mField20 = temp_f20;
    arg0->mField08 = (f32) -temp_f20;
}

/* Synthesized from m2c (0x002759A8) */
typedef struct UnkObj2759A8
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj2759A8;

// name: TS2 OPM53 SCUS-97176 symtab matrixTrans (util/matrix.c)
void matrixTrans(UnkObj2759A8 *arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    sceVu0UnitMatrix();
    arg0->mField30 = fparg0;
    arg0->mField34 = fparg1;
    arg0->mField38 = fparg2;
}

s32 clock2u32(void *);
s32 sceCdReadClock(void *);
void func_005C85F8(void *);

/* Synthesized from m2c (0x00274200) */
// name: TS2 OPM53 SCUS-97176 symtab rtcGetTime (util/rtc.c)
s32 rtcGetTime(void)
{
    char sp[0x10];
    s32 var_v0;

    if (sceCdReadClock(sp) != 0)
    {
        func_005C85F8(sp);
        var_v0 = clock2u32(sp);
    }
    else
    {
        var_v0 = -1;
    }
    return var_v0;
}

u32 func_00277EC0();

/* Synthesized from m2c (0x00277F18) */
f32 func_00277F18(void)
{
    f32 var_f1;
    u32 temp_v0;

    temp_v0 = func_00277EC0();
    var_f1 = (f32) (u32) temp_v0;
    return var_f1 * 3.051851e-05f;
}

extern s32 data_008115A0;
void func_005DE780(void *, s32, s64 *);

/* Synthesized from m2c (0x00274D68) */
// name: TS2 OPM53 SCUS-97176 symtab vafmt (util/misc.c)
s32 *vafmt(s32 arg0, ...)
{
    __builtin_va_list ap;

    __builtin_stdarg_start(ap, arg0);
    func_005DE780(&data_008115A0, arg0, ap);
    return (s32 *)&data_008115A0;
}

/* Synthesized from m2c (0x00276388) */
typedef struct UnkObj276388
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
} UnkObj276388;
typedef struct UnkObj276388_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj276388_arg1;

// name: TS2 OPM53 SCUS-97176 symtab matrixVecRot (util/matrix.c)
void matrixVecRot(UnkObj276388 *arg0, UnkObj276388_arg1 *arg1)
{
    f32 x;
    f32 y;
    f32 z;

    x = (arg1->mField00 * arg0->mField00) + (arg1->mField04 * arg0->mField10) + (arg1->mField08 * arg0->mField20);
    y = (arg1->mField00 * arg0->mField04) + (arg1->mField04 * arg0->mField14) + (arg1->mField08 * arg0->mField24);
    z = (arg1->mField00 * arg0->mField08) + (arg1->mField04 * arg0->mField18) + (arg1->mField08 * arg0->mField28);
    arg1->mField00 = x;
    arg1->mField04 = y;
    arg1->mField08 = z;
}

struct UnkObj276508;
struct UnkObj276508_arg1;
struct UnkObj276508_arg2;
f32 func_00276508(struct UnkObj276508 *arg0, struct UnkObj276508_arg1 *arg1, struct UnkObj276508_arg2 *arg2);

/* Synthesized from m2c (0x002765C0) */
typedef struct UnkObj2765C0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
} UnkObj2765C0;
typedef struct UnkObj2765C0_sp0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj2765C0_sp0;
typedef struct UnkObj2765C0_sp10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj2765C0_sp10;
typedef struct UnkObj2765C0_sp20
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj2765C0_sp20;

void func_002765C0(UnkObj2765C0 *arg0)
{
    UnkObj2765C0_sp0 sp0;
    UnkObj2765C0_sp10 sp10;
    UnkObj2765C0_sp20 sp20;

    sp0.mField00 = arg0->mField00;
    sp0.mField04 = arg0->mField10;
    sp0.mField08 = arg0->mField20;
    sp10.mField00 = arg0->mField04;
    sp10.mField04 = arg0->mField14;
    sp10.mField08 = arg0->mField24;
    sp20.mField00 = arg0->mField08;
    sp20.mField04 = arg0->mField18;
    sp20.mField08 = arg0->mField28;
    func_00276508(&sp0, &sp10, &sp20);
}

/* Synthesized from m2c (0x00274888) */
typedef struct UnkObj274888
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj274888;
typedef struct UnkObj274888_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj274888_arg1;

void func_00274888(UnkObj274888 *arg0, UnkObj274888_arg1 *arg1)
{
    f32 tmp4 = arg1->mField0C;
    f32 tmp3 = arg1->mField04;
    f32 tmp6 = arg1->mField08;
    arg0->mField00 = (f32) -(arg1->mField00);
    arg0->mField0C = (f32) tmp4;
    arg0->mField08 = (f32) -tmp6;
    arg0->mField04 = (f32) -tmp3;
    return;
}

/* Synthesized from m2c (0x00277A60) */
void func_00277A60(s32 arg0)
{
    s32 var_t3;

    var_t3 = data_0066938C;
    if (var_t3 == 0)
    {
        if (arg0 != 0)
        {
            data_0066938C = 1;
        }
        var_t3 = data_0066938C;
    }
    var_t3 = data_0066938C;
    if (var_t3 && (!arg0))
    {
        data_0066938C = -1;
    }
}

/* Synthesized from m2c (0x00275AD8) */
typedef struct UnkObj275AD8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x4];
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    char pad1C[0x4];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    char pad2C[0x4];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj275AD8;

void func_00275AD8(UnkObj275AD8 *arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    arg0->mField00 = (f32) (arg0->mField00 * fparg0);
    arg0->mField10 = (f32) (arg0->mField10 * fparg0);
    arg0->mField20 = (f32) (arg0->mField20 * fparg0);
    arg0->mField30 = (f32) (arg0->mField30 * fparg0);
    arg0->mField04 = (f32) (arg0->mField04 * fparg1);
    arg0->mField14 = (f32) (arg0->mField14 * fparg1);
    arg0->mField24 = (f32) (arg0->mField24 * fparg1);
    arg0->mField34 = (f32) (arg0->mField34 * fparg1);
    arg0->mField08 = (f32) (arg0->mField08 * fparg2);
    arg0->mField18 = (f32) (arg0->mField18 * fparg2);
    arg0->mField28 = (f32) (arg0->mField28 * fparg2);
    arg0->mField38 = (f32) (arg0->mField38 * fparg2);
    return;
}

/* Synthesized from m2c (0x00275830) */
typedef struct UnkObj275830
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
} UnkObj275830;

// name: TS2 OPM53 SCUS-97176 symtab matrixTransRotZXY (util/matrix.c)
void matrixTransRotZXY(UnkObj275830 *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5)
{
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;
    f32 temp_f2;
    f32 temp_f5;
    f32 temp_f8;

    temp_f20 = 1.5707964f;
    temp_f23 = func_00278288(fparg3 - temp_f20);
    temp_f21 = func_00278288(fparg3);
    temp_f24 = func_00278288(fparg4 - temp_f20);
    temp_f22 = func_00278288(fparg4);
    temp_f20_2 = func_00278288(fparg5 - temp_f20);
    temp_f0 = func_00278288(fparg5);
    temp_f2 = temp_f23 * temp_f24;
    temp_f8 = temp_f23 * temp_f22;
    temp_f5 = (temp_f0 * temp_f22) + (temp_f20_2 * temp_f2);
    arg0->mField3C = (f32) 1.0f;
    arg0->mField00 = temp_f5;
    arg0->mField30 = fparg0;
    arg0->mField34 = fparg1;
    arg0->mField38 = fparg2;
    *(f32 *)&arg0->mField0C = 0.0f;
    *(f32 *)&arg0->mField1C = 0.0f;
    *(f32 *)&arg0->mField2C = 0.0f;
    arg0->mField20 = (f32) (temp_f21 * temp_f24);
    arg0->mField08 = (f32) ((temp_f0 * -temp_f24) + (temp_f20_2 * temp_f8));
    arg0->mField04 = (f32) (temp_f20_2 * temp_f21);
    arg0->mField14 = (f32) (temp_f0 * temp_f21);
    arg0->mField28 = (f32) (temp_f21 * temp_f22);
    arg0->mField24 = (f32) -temp_f23;
    arg0->mField10 = (f32) ((-temp_f20_2 * temp_f22) + (temp_f0 * temp_f2));
    arg0->mField18 = (f32) ((temp_f20_2 * temp_f24) + (temp_f0 * temp_f8));
    return;
}

/* Synthesized from m2c (0x00275E10) */
typedef struct UnkObj275E10
{
    f32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
} UnkObj275E10;

// name: TS2 OPM53 SCUS-97176 symtab matrixPerspective (util/matrix.c)
void matrixPerspective(UnkObj275E10 *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    f32 temp_f20;
    f32 temp_f23;
    f32 temp_f23_2;
    f32 temp_f25;

    temp_f20 = fparg1 * 0.5f;
    temp_f25 = fparg3 - fparg2;
    temp_f23 = func_00278288(temp_f20);
    temp_f23_2 = temp_f23 / func_00278288(temp_f20 - 1.5707964f);
    *(f32 *)&arg0->mField3C = 0.0f;
    *(f32 *)&arg0->mField04 = 0.0f;
    *(f32 *)&arg0->mField08 = 0.0f;
    *(f32 *)&arg0->mField0C = 0.0f;
    *(f32 *)&arg0->mField10 = 0.0f;
    arg0->mField2C = (f32) -1.0f;
    *(f32 *)&arg0->mField18 = 0.0f;
    *(f32 *)&arg0->mField1C = 0.0f;
    arg0->mField14 = temp_f23_2;
    *(f32 *)&arg0->mField20 = 0.0f;
    arg0->mField28 = (f32) (-(fparg2 + fparg3) / temp_f25);
    *(f32 *)&arg0->mField24 = 0.0f;
    *(f32 *)&arg0->mField30 = 0.0f;
    *(f32 *)&arg0->mField34 = 0.0f;
    arg0->mField38 = (f32) (-((fparg2 * fparg3) * 2.0f) / temp_f25);
    arg0->mField00 = (f32) (temp_f23_2 / fparg0);
    return;
}

/* Synthesized from m2c (0x00275F48) */
typedef struct UnkObj275F48
{
    f32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
} UnkObj275F48;

// name: TS2 OPM53 SCUS-97176 symtab matrixOrtho (util/matrix.c)
void matrixOrtho(UnkObj275F48 *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4, f32 fparg5)
{
    f32 temp_f16;

    arg0->mField3C = (f32) 1.0f;
    *(f32 *)&arg0->mField04 = 0.0f;
    *(f32 *)&arg0->mField08 = 0.0f;
    temp_f16 = fparg4 - fparg5;
    *(f32 *)&arg0->mField0C = 0.0f;
    *(f32 *)&arg0->mField10 = 0.0f;
    *(f32 *)&arg0->mField18 = 0.0f;
    *(f32 *)&arg0->mField1C = 0.0f;
    *(f32 *)&arg0->mField20 = 0.0f;
    *(f32 *)&arg0->mField24 = 0.0f;
    *(f32 *)&arg0->mField2C = 0.0f;
    arg0->mField00 = (f32) (2.0f / (fparg2 - fparg0));
    arg0->mField30 = (f32) ((fparg2 + fparg0) / (fparg0 - fparg2));
    arg0->mField14 = (f32) (2.0f / (fparg3 - fparg1));
    arg0->mField28 = (f32) (2.0f / temp_f16);
    arg0->mField38 = (f32) ((fparg5 + fparg4) / temp_f16);
    arg0->mField34 = (f32) ((fparg3 + fparg1) / (fparg1 - fparg3));
    arg0->mField28 = (f32) (2.0f / temp_f16);
}

/* Synthesized from m2c (0x00276508) */
typedef struct UnkObj276508
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj276508;
typedef struct UnkObj276508_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj276508_arg1;
typedef struct UnkObj276508_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj276508_arg2;

f32 func_00276508(UnkObj276508 *arg0, UnkObj276508_arg1 *arg1, UnkObj276508_arg2 *arg2)
{
    f32 var_f5;

    var_f5 = 0.0f;
    if (arg0->mField00 != 0.0f)
    {
        var_f5 = (arg0->mField00 * ((arg1->mField04 * arg2->mField08) - (arg2->mField04 * arg1->mField08))) + 0.0f;
    }
    if (arg1->mField00 != 0.0f)
    {
        var_f5 -= arg1->mField00 * ((arg0->mField04 * arg2->mField08) - (arg2->mField04 * arg0->mField08));
    }
    if (arg2->mField00 != 0.0f)
    {
        var_f5 += (arg2->mField00 * ((arg0->mField04 * arg1->mField08) - (arg1->mField04 * arg0->mField08)));
    }
    return var_f5;
}

/* Synthesized from m2c (0x00275780) */
typedef struct UnkObj275780
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
    char pad0C[0x14];
    f32 mField20; /* 0x20 */
    char pad24[0x4];
    f32 mField28; /* 0x28 */
    char pad2C[0x4];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
} UnkObj275780;

// name: TS2 OPM53 SCUS-97176 symtab matrixTransRotY (util/matrix.c)
void matrixTransRotY(UnkObj275780 *arg0, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3)
{
    f32 temp_f0;
    f32 temp_f20;

    sceVu0UnitMatrix();
    temp_f20 = func_00278288(fparg3 - 1.5707964f);
    temp_f0 = func_00278288(fparg3);
    arg0->mField08 = (f32) -temp_f20;
    arg0->mField00 = temp_f0;
    arg0->mField28 = temp_f0;
    arg0->mField20 = temp_f20;
    arg0->mField30 = fparg0;
    arg0->mField34 = fparg1;
    arg0->mField38 = fparg2;
    return;
}

/* Synthesized from m2c (0x002752F8) */
s32 func_002752F8(f32 *arg0, f32 fparg0, f32 fparg1)
{
    if (fabsf(fparg0 - *arg0) < fparg1)
    {
        *arg0 = fparg0;
        return 1;
    }
    if (*arg0 < fparg0) *arg0 += fparg1;
    else *arg0 -= fparg1;
    return 0;
}

/* Synthesized from m2c (0x00275630) */
typedef struct UnkObj275630
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
} UnkObj275630;

// name: TS2 OPM53 SCUS-97176 symtab matrixRotZXY (util/matrix.c)
void matrixRotZXY(UnkObj275630 *arg0, f32 fparg0, f32 fparg1, f32 fparg2)
{
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;
    f32 temp_f2;
    f32 temp_f5;
    f32 temp_f8;

    temp_f20 = 1.5707964f;
    temp_f23 = func_00278288(fparg0 - temp_f20);
    temp_f21 = func_00278288(fparg0);
    temp_f24 = func_00278288(fparg1 - temp_f20);
    temp_f22 = func_00278288(fparg1);
    temp_f20_2 = func_00278288(fparg2 - temp_f20);
    temp_f0 = func_00278288(fparg2);
    temp_f2 = temp_f23 * temp_f24;
    temp_f8 = temp_f23 * temp_f22;
    temp_f5 = (temp_f0 * temp_f22) + (temp_f20_2 * temp_f2);
    arg0->mField3C = (f32) 1.0f;
    arg0->mField00 = temp_f5;
    *(f32 *)&arg0->mField0C = 0.0f;
    *(f32 *)&arg0->mField1C = 0.0f;
    *(f32 *)&arg0->mField2C = 0.0f;
    *(f32 *)&arg0->mField30 = 0.0f;
    *(f32 *)&arg0->mField34 = 0.0f;
    *(f32 *)&arg0->mField38 = 0.0f;
    arg0->mField20 = (f32) (temp_f21 * temp_f24);
    arg0->mField08 = (f32) ((temp_f0 * -temp_f24) + (temp_f20_2 * temp_f8));
    arg0->mField04 = (f32) (temp_f20_2 * temp_f21);
    arg0->mField14 = (f32) (temp_f0 * temp_f21);
    arg0->mField24 = (f32) -temp_f23;
    arg0->mField10 = (f32) ((-temp_f20_2 * temp_f22) + (temp_f0 * temp_f2));
    arg0->mField28 = (f32) (temp_f21 * temp_f22);
    arg0->mField18 = (f32) ((temp_f20_2 * temp_f24) + (temp_f0 * temp_f8));
    return;
}

/* Synthesized from m2c (0x00276F38) */
typedef struct UnkObj276F38
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
} UnkObj276F38;
typedef struct UnkObj276F38_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj276F38_arg1;
typedef struct UnkObj276F38_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj276F38_arg2;
typedef struct UnkObj276F38_arg3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj276F38_arg3;

void func_00276F38(UnkObj276F38 *arg0, UnkObj276F38_arg1 *arg1, UnkObj276F38_arg2 *arg2, UnkObj276F38_arg3 *arg3)
{
    arg0->mField00 = (f32) arg1->mField00;
    arg0->mField04 = (f32) arg1->mField04;
    __typeof__(arg1->mField08) tmp3 = arg1->mField08;
    UnkObj276F38 *tmp5 = arg0;
    tmp5->mField08 = (f32) tmp3;
    *(f32 *)&tmp5->mField0C = 0.0f;
    UnkObj276F38_arg3 *tmp4 = arg3;
    UnkObj276F38_arg3 *tmp1 = tmp4;
    tmp5->mField10 = (f32) arg2->mField00;
    tmp5->mField14 = (f32) arg2->mField04;
    tmp5->mField18 = (f32) arg2->mField08;
    *(f32 *)&tmp5->mField1C = 0.0f;
    tmp5->mField20 = (f32) tmp1->mField00;
    tmp5->mField24 = (f32) tmp1->mField04;
    tmp5->mField28 = (f32) tmp4->mField08;
    tmp5->mField3C = (f32) 1.0f;
    UnkObj276F38 *tmp2 = tmp5;
    *(f32 *)&tmp2->mField30 = 0.0f;
    *(f32 *)&tmp2->mField34 = 0.0f;
    *(f32 *)&tmp2->mField38 = 0.0f;
    *(f32 *)&tmp2->mField2C = 0.0f;
}

/* Synthesized from m2c (0x002748D0) */
typedef struct UnkObj2748D0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj2748D0;

void func_002748D0(UnkObj2748D0 *arg0)
{
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;

    temp_f3 = arg0->mField00;
    temp_f4 = arg0->mField04;
    temp_f5 = arg0->mField08;
    temp_f2 = arg0->mField0C;
    temp_f1 = rsqrtf(1.0f, (temp_f3 * temp_f3) + (temp_f4 * temp_f4) + (temp_f5 * temp_f5) + (temp_f2 * temp_f2));
    arg0->mField0C = (f32) (temp_f2 * temp_f1);
    arg0->mField04 = (f32) (temp_f4 * temp_f1);
    arg0->mField08 = (f32) (temp_f5 * temp_f1);
    arg0->mField00 = (f32) (temp_f3 * temp_f1);
}

/* Synthesized from m2c (0x00274940) */
typedef struct UnkObj274940
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj274940;
typedef struct UnkObj274940_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj274940_arg1;

void func_00274940(UnkObj274940 *arg0, UnkObj274940_arg1 *arg1, f32 fparg0)
{
    f32 half = fparg0 * 0.5f;
    f32 sine = func_00278288(half - 1.5707964f);
    f32 cosine = func_00278288(half);

    {
        f32 length = arg1->mField00 * arg1->mField00 + arg1->mField04 * arg1->mField04 + arg1->mField08 * arg1->mField08;
        if (length > 1e-07f)
        {
            f32 scale = rsqrtf(1.0f, length);

            arg1->mField00 *= scale;
            arg1->mField04 *= scale;
            arg1->mField08 *= scale;
        }
    }
    arg0->mField00 = arg1->mField00 * sine;
    arg0->mField04 = arg1->mField04 * sine;
    arg0->mField08 = arg1->mField08 * sine;
    arg0->mField0C = cosine;
    return;
}

/* Synthesized from m2c (0x00274F90) */
typedef struct UnkObj274F90
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj274F90;
typedef struct UnkObj274F90_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj274F90_arg1;
typedef struct UnkObj274F90_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj274F90_arg2;

void func_00274F90(UnkObj274F90 *arg0, UnkObj274F90_arg1 *arg1, UnkObj274F90_arg2 *arg2, s32 arg3)
{
    f32 scale;

    if (arg3 == 0)
    {
        f32 length = arg2->mField00 * arg2->mField00 + arg2->mField04 * arg2->mField04 + arg2->mField08 * arg2->mField08;

        if (length > 1e-07f)
        {
            f32 scale = rsqrtf(1.0f, length);

            arg2->mField00 *= scale;
            arg2->mField04 *= scale;
            arg2->mField08 *= scale;
        }
    }
    if (fabsf(arg2->mField00) >= fabsf(arg2->mField04))
    {
        scale = rsqrtf(1.0f, arg2->mField00 * arg2->mField00 + arg2->mField08 * arg2->mField08);
        arg0->mField00 = -arg2->mField08 * scale;
        arg0->mField04 = 0.0f;
        arg0->mField08 = arg2->mField00 * scale;
    }
    else
    {
        scale = rsqrtf(1.0f, arg2->mField04 * arg2->mField04 + arg2->mField08 * arg2->mField08);
        arg0->mField00 = 0.0f;
        arg0->mField04 = arg2->mField08 * scale;
        arg0->mField08 = -arg2->mField04 * scale;
    }
    arg1->mField00 = arg2->mField04 * arg0->mField08 - arg2->mField08 * arg0->mField04;
    arg1->mField04 = arg2->mField08 * arg0->mField00 - arg2->mField00 * arg0->mField08;
    arg1->mField08 = arg2->mField00 * arg0->mField04 - arg2->mField04 * arg0->mField00;
}

/* Synthesized from m2c (0x00277140) */

typedef struct UnkObj277140_arg1_f
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj277140_arg1_f;

typedef struct UnkObj277140_f
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
} UnkObj277140_f;

void func_00277140(UnkObj277140_f *arg0, UnkObj277140_arg1_f *arg1)
{
    f32 along[4];
    f32 side[4];
    f32 up[3] = { 1.0f, 0.0f, 0.0f };
    f32 dot;

    if (fabsf(((f32 *)arg1)[0] * up[0] + ((f32 *)arg1)[1] * up[1] + ((f32 *)arg1)[2] * up[2]) > 0.999f)
    {
        up[0] = 0.0f;
        up[1] = 0.0f;
        up[2] = 1.0f;
    }
    dot = ((f32 *)arg1)[0] * up[0] + ((f32 *)arg1)[1] * up[1] + ((f32 *)arg1)[2] * up[2];
    along[0] = ((f32 *)arg1)[0] * dot;
    along[1] = ((f32 *)arg1)[1] * dot;
    along[2] = ((f32 *)arg1)[2] * dot;
    side[0] = up[0] - along[0];
    side[1] = up[1] - along[1];
    side[2] = up[2] - along[2];
    {
        f32 length = side[0] * side[0] + side[1] * side[1] + side[2] * side[2];
        if (length > 1e-07f)
        {
            f32 scale = rsqrtf(1.0f, length);

            side[0] *= scale;
            side[1] *= scale;
            side[2] *= scale;
        }
    }
    {
        f32 x = ((f32 *)arg1)[1] * side[2] - ((f32 *)arg1)[2] * side[1];
        f32 y = ((f32 *)arg1)[2] * side[0] - ((f32 *)arg1)[0] * side[2];
        f32 z = ((f32 *)arg1)[0] * side[1] - ((f32 *)arg1)[1] * side[0];

        ((f32 *)arg0)[0] = x;
        ((f32 *)arg0)[1] = y;
        ((f32 *)arg0)[2] = z;
        ((f32 *)arg0)[3] = 0.0f;
        ((f32 *)arg0)[4] = ((f32 *)arg1)[0];
        ((f32 *)arg0)[5] = ((f32 *)arg1)[1];
        ((f32 *)arg0)[6] = ((f32 *)arg1)[2];
        ((f32 *)arg0)[7] = 0.0f;
        ((f32 *)arg0)[8] = side[0];
        ((f32 *)arg0)[9] = side[1];
        ((f32 *)arg0)[10] = side[2];
        ((f32 *)arg0)[11] = 0.0f;
        ((f32 *)arg0)[12] = 0.0f;
        ((f32 *)arg0)[13] = 0.0f;
        ((f32 *)arg0)[14] = 0.0f;
        ((f32 *)arg0)[15] = 1.0f;
    }
}

/* Synthesized from m2c (0x002772D8) */
typedef struct UnkObj2772D8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
} UnkObj2772D8;
typedef struct UnkObj2772D8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj2772D8_arg1;

void func_002772D8(UnkObj2772D8 *arg0, UnkObj2772D8_arg1 *arg1)
{
    f32 along[4];
    f32 side[4];
    f32 up[3] = { 1.0f, 0.0f, 0.0f };
    f32 scale;
    f32 dot;

    dot = arg1->mField00 * up[0] + arg1->mField04 * up[1] + arg1->mField08 * up[2];
    if (fabsf(dot) > 0.9999f)
    {
        if (dot > 0.0f)
        {
            up[0] = 0.0f;
            up[1] = 0.0f;
            up[2] = -1.0f;
        }
        else
        {
            up[0] = 0.0f;
            up[1] = 0.0f;
            up[2] = 1.0f;
        }
    }
    scale = arg1->mField00 * up[0] + arg1->mField04 * up[1] + arg1->mField08 * up[2];
    along[0] = arg1->mField00 * scale;
    along[1] = arg1->mField04 * scale;
    along[2] = arg1->mField08 * scale;
    side[0] = up[0] - along[0];
    side[1] = up[1] - along[1];
    side[2] = up[2] - along[2];
    {
        f32 length = side[0] * side[0] + side[1] * side[1] + side[2] * side[2];
        if (length > 1e-07f)
        {
            f32 scale = rsqrtf(1.0f, length);

            side[0] *= scale;
            side[1] *= scale;
            side[2] *= scale;
        }
    }
    {
        f32 x = side[1] * arg1->mField08 - side[2] * arg1->mField04;
        f32 y = side[2] * arg1->mField00 - side[0] * arg1->mField08;
        f32 z = side[0] * arg1->mField04 - side[1] * arg1->mField00;

        ((f32 *)arg0)[0] = arg1->mField00;
        ((f32 *)arg0)[1] = arg1->mField04;
        ((f32 *)arg0)[2] = arg1->mField08;
        ((f32 *)arg0)[3] = 0.0f;
        ((f32 *)arg0)[4] = x;
        ((f32 *)arg0)[5] = y;
        ((f32 *)arg0)[6] = z;
        ((f32 *)arg0)[7] = 0.0f;
        ((f32 *)arg0)[8] = side[0];
        ((f32 *)arg0)[9] = side[1];
        ((f32 *)arg0)[10] = side[2];
        ((f32 *)arg0)[11] = 0.0f;
        ((f32 *)arg0)[12] = 0.0f;
        ((f32 *)arg0)[13] = 0.0f;
        ((f32 *)arg0)[14] = 0.0f;
        ((f32 *)arg0)[15] = 1.0f;
    }
}

/* Synthesized from m2c (0x00277490) */
typedef struct UnkObj277490_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj277490_arg1;
typedef struct UnkObj277490_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj277490_arg2;

typedef struct UnkObj277490_f
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
} UnkObj277490_f;


void func_00277490(UnkObj277490_f *arg0, UnkObj277490_arg1 *arg1, UnkObj277490_arg2 *arg2)
{
    f32 along[4];
    f32 side[4];
    f32 scale;
    f32 dot = arg1->mField00 * arg2->mField00 + arg1->mField04 * arg2->mField04 + arg1->mField08 * arg2->mField08;

    if (fabsf(dot) > 0.9999f)
    {
        if (dot > 0.0f)
        {
            arg2->mField00 = 0.0f;
            arg2->mField04 = 0.0f;
            arg2->mField08 = -1.0f;
        }
        else
        {
            arg2->mField00 = 0.0f;
            arg2->mField04 = 0.0f;
            arg2->mField08 = 1.0f;
        }
    }
    scale = arg1->mField00 * arg2->mField00 + arg1->mField04 * arg2->mField04 + arg1->mField08 * arg2->mField08;
    along[0] = arg1->mField00 * scale;
    along[1] = arg1->mField04 * scale;
    along[2] = arg1->mField08 * scale;
    side[0] = arg2->mField00 - along[0];
    side[1] = arg2->mField04 - along[1];
    side[2] = arg2->mField08 - along[2];
    {
        f32 length = side[0] * side[0] + side[1] * side[1] + side[2] * side[2];
        if (length > 1e-07f)
        {
            f32 scale = rsqrtf(1.0f, length);

            side[0] *= scale;
            side[1] *= scale;
            side[2] *= scale;
        }
    }
    {
        f32 x = side[1] * arg1->mField08 - side[2] * arg1->mField04;
        f32 y = side[2] * arg1->mField00 - side[0] * arg1->mField08;
        f32 z = side[0] * arg1->mField04 - side[1] * arg1->mField00;

        ((f32 *)arg0)[0] = arg1->mField00;
        ((f32 *)arg0)[1] = arg1->mField04;
        ((f32 *)arg0)[2] = arg1->mField08;
        ((f32 *)arg0)[3] = 0.0f;
        ((f32 *)arg0)[4] = x;
        ((f32 *)arg0)[5] = y;
        ((f32 *)arg0)[6] = z;
        ((f32 *)arg0)[7] = 0.0f;
        ((f32 *)arg0)[8] = side[0];
        ((f32 *)arg0)[9] = side[1];
        ((f32 *)arg0)[10] = side[2];
        ((f32 *)arg0)[11] = 0.0f;
        ((f32 *)arg0)[12] = 0.0f;
        ((f32 *)arg0)[13] = 0.0f;
        ((f32 *)arg0)[14] = 0.0f;
        ((f32 *)arg0)[15] = 1.0f;
    }
}

/* Synthesized from m2c (0x00277640) */
typedef struct UnkObj277640_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj277640_arg1;

typedef struct UnkObj277640_f
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
} UnkObj277640_f;

void func_00277640(UnkObj277640_f *arg0, UnkObj277640_arg1 *arg1)
{
    f32 along[4];
    f32 side[4];
    f32 up[4];
    f32 scale;
    f32 dot = arg1->mField00 * ((f32 *)arg0)[8] + arg1->mField04 * ((f32 *)arg0)[9] + arg1->mField08 * ((f32 *)arg0)[10];

    if (fabsf(dot) > 0.9999f)
    {
        s32 bits = (*(s32 *)&dot & 0x80000000) | 0x3F800000;
        f32 sign = *(f32 *)&bits;

        up[0] = ((f32 *)arg0)[0] * sign;
        up[1] = ((f32 *)arg0)[1] * sign;
        up[2] = ((f32 *)arg0)[2] * sign;
    }
    else
    {
        up[0] = ((f32 *)arg0)[8];
        up[1] = ((f32 *)arg0)[9];
        up[2] = ((f32 *)arg0)[10];
    }
    scale = arg1->mField00 * up[0] + arg1->mField04 * up[1] + arg1->mField08 * up[2];
    along[0] = arg1->mField00 * scale;
    along[1] = arg1->mField04 * scale;
    along[2] = arg1->mField08 * scale;
    side[0] = up[0] - along[0];
    side[1] = up[1] - along[1];
    side[2] = up[2] - along[2];
    {
        f32 length = side[0] * side[0] + side[1] * side[1] + side[2] * side[2];
        if (length > 1e-07f)
        {
            f32 scale = rsqrtf(1.0f, length);

            side[0] *= scale;
            side[1] *= scale;
            side[2] *= scale;
        }
    }
    {
        f32 x = arg1->mField04 * side[2] - arg1->mField08 * side[1];
        f32 y = arg1->mField08 * side[0] - arg1->mField00 * side[2];
        f32 z = arg1->mField00 * side[1] - arg1->mField04 * side[0];

        ((f32 *)arg0)[0] = x;
        ((f32 *)arg0)[1] = y;
        ((f32 *)arg0)[2] = z;
        ((f32 *)arg0)[3] = 0.0f;
        ((f32 *)arg0)[4] = arg1->mField00;
        ((f32 *)arg0)[5] = arg1->mField04;
        ((f32 *)arg0)[6] = arg1->mField08;
        ((f32 *)arg0)[7] = 0.0f;
        ((f32 *)arg0)[8] = side[0];
        ((f32 *)arg0)[9] = side[1];
        ((f32 *)arg0)[10] = side[2];
        ((f32 *)arg0)[11] = 0.0f;
        ((f32 *)arg0)[12] = 0.0f;
        ((f32 *)arg0)[13] = 0.0f;
        ((f32 *)arg0)[14] = 0.0f;
        ((f32 *)arg0)[15] = 1.0f;
    }
}

void func_00580750(s32);

/* Synthesized from m2c (0x00275448) */
void func_00275448(s32 arg0, s32 arg1)
{
    s32 var_s0;
    s32 var_s1;

    arg1 = arg1 - 1;
    if (arg1 != -1)
    {
        var_s0 = (arg1 << 6) + arg0;
        do
        {
            arg1 -= 1;
            func_00580750(var_s0);
            var_s0 -= 0x40;
        } while (arg1 != -1);
    }
}

void func_005806E8(s32, s32);

/* Synthesized from m2c (0x00276028) */
void func_00276028(s32 arg0, s32 arg1, s32 arg2)
{
    s32 var_s0;
    s32 var_s1;

    arg2 = arg2 - 1;
    if (arg2 != -1)
    {
        var_s0 = (arg2 << 6) + arg0;
        do
        {
            func_005806E8(var_s0, arg1);
            arg2 -= 1;
            var_s0 -= 0x40;
        } while (arg2 != -1);
    }
}

typedef struct UnkObj277B18_win
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    u8 pad08[0x0C];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj277B18_win;

typedef struct UnkObj277B18_d88
{
    u8 pad00[0x194];
    s32 mField194; /* 0x194 */
    u8 pad198[0x40];
} UnkObj277B18_d88;

extern UnkObj277B18_win *currentwindow;
extern u8 data_0061ED08[];
extern f32 data_0061ECD8;
extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
extern s32 data_006693E0;
extern s32 data_0066EBC4;
extern s32 data_0076E8AC;
extern UnkObj277B18_d88 data_0060D388[];

void func_001034A8(void);
void func_00103528(void);
void windowSetCurrent(void *);
void windowSet(s32, s32, s32, s32);
void windowSetZB(f32, f32, f32);
void windowGfx(void);
void dlSetClip(s32, s32, s32, s32);
void dlSetZB(s32);
void dlSetBlend(s32);
void func_002D0488(s32);
void dlFillRectangle(s32, s32, s32, s32, s32);
void func_0010AAA8(s32);
void func_0010D158(s32, s32, s32, f32, f32);
s32 func_0010AE18(s32, f32);
void func_00103688(s32, s32, s32, s32, s32, s32);
void iFlushCache(s32);
void func_00571C98(s32, s32);
void func_0027C770(s32, s32);
void func_00102CF0(void);
void func_00102794(void);

#ifdef NON_MATCHING
/* 168 vs 169 insns; 1 nop in jal func_00571C98 delay slot */
void func_00277B18(s32 arg0, s32 arg1, s32 arg2)
{
    f32 f12;
    s32 i;

    func_001034A8();
    func_00103528();
    windowSetCurrent(data_0061ED08);
    windowSet(0, 0, data_0066EBAC, data_0066EBB0);
    f12 = data_0061ECD8 + 8355841.0f;
    windowSetZB(f12, -f12, 256.0f);
    windowGfx();
    dlSetClip(currentwindow->mField00, currentwindow->mField14, currentwindow->mField04, currentwindow->mField18);
    dlSetZB(0);
    dlSetBlend(1);
    func_002D0488(1);
    dlSetZB(0);
    dlFillRectangle(0, 0, data_0066EBAC, data_0066EBB0, 0x3C);
    dlFillRectangle(0x14, 0x28, 0x34, 0x48, arg2);
    func_0010AAA8(0x15);
    func_0010D158(arg0, 0x7F7F7F7F, 0x141414BB, 20.0f, 90.0f);
    if (arg1 != 0)
    {
        dlFillRectangle(0, 0x78, data_0066EBAC, 0x14A, 0x41414141);
        func_0010D158(func_0010AE18(arg1, (f32)(data_0066EBAC - 0x64)), 0x7F7F7F7F, 0x141414BB, 20.0f, 130.0f);
    }
    func_00103688(-1, -1, -1, -1, -1, -1);
    if (data_006693E0 != 0)
    {
        iFlushCache(0);
        func_00571C98(data_0066EBC4, data_0060D388[data_0076E8AC].mField194);
        for (i = 0; i < 10000000; i++)
        {
        }
        func_0027C770(1 - data_0076E8AC, 1);
        return;
    }
    func_00102CF0();
    func_00102794();
}
#endif

/* Synthesized from m2c (0x002747E0) */
typedef struct UnkObj2747E0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj2747E0;
typedef struct UnkObj2747E0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj2747E0_arg1;
typedef struct UnkObj2747E0_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj2747E0_arg2;

typedef struct { f32 x, y, z, w; } UnkObj2747E0_q;

void func_002747E0(UnkObj2747E0 *arg0, UnkObj2747E0_arg1 *arg1, UnkObj2747E0_arg2 *arg2)
{
    UnkObj2747E0_q *r = (UnkObj2747E0_q *)arg0;
    UnkObj2747E0_q *a = (UnkObj2747E0_q *)arg1;
    UnkObj2747E0_q *b = (UnkObj2747E0_q *)arg2;

    r->x = a->w * b->x + a->x * b->w + a->y * b->z - a->z * b->y;
    r->y = a->w * b->y + a->y * b->w + a->z * b->x - a->x * b->z;
    r->z = a->w * b->z + a->z * b->w + a->x * b->y - a->y * b->x;
    r->w = a->w * b->w - a->x * b->x - a->y * b->y - a->z * b->z;
}
