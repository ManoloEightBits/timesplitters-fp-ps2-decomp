#include "common/types.h"

// Functions of 0x00448000..0x0044BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00158D08(s32, void *, s32); // 0x00158D08
s32 func_00159008(s32, void *);       // 0x00159008
void func_00159190();                 // 0x00159190
void func_001591B8(s32);              // 0x001591B8
void func_0044AE48(s32);              // 0x0044AE48
void func_0053ADF0();                 // 0x0053ADF0
void func_0055BE48();                 // 0x0055BE48
void func_00563B78();                 // 0x00563B78
void func_00563BB8();                 // 0x00563BB8
void func_00567508(void *);           // 0x00567508
extern s32 data_006B3CCC;
extern s32 data_006B3CD4;
extern s32 data_006B3D18;
extern s32 data_006B4D40;
extern s32 data_006B4D50;
extern s32 data_006B4D8C;
extern s32 data_006F6840;
extern s32 data_0082D878;
extern s32 data_0082D880;
extern s8 data_006B4EC0;
extern s8 data_006B4F00;

void func_00448758()
{
    func_00563B78();
}

void func_00448780()
{
    func_00563BB8();
}

void func_004487A8()
{
    func_00159190();
}

void func_004487D0()
{
    func_00159008(data_006B3CD4, &data_006F6840);
}

void func_00448808()
{
    func_0053ADF0();
}

s32 func_00449548()
{
    return data_006B4EC0 == 0;
}

s32 func_00449570()
{
    return data_006B4F00 == 0;
}

void func_0044AC00()
{
    func_001591B8(data_006B3CD4);
    func_001591B8(data_006B3CD4);
}

void *func_0044AC68()
{
    return &data_0082D878;
}

void func_0044AD40(s32 arg0)
{
    func_00567508(&data_0082D880);
    func_0055BE48(arg0, 0x3D);
}

void func_0044B1E0()
{
    func_0044AE48(0);
    func_00158D08(data_006B3CD4, &data_006B4D50, -1);
}

void func_0044B388()
{
    func_0044AE48(1);
    func_00158D08(data_006B3CD4, &data_006B4D40, -1);
}

s32 func_0044B7A0()
{
    return data_006B3CCC;
}

void func_0044BB90()
{
    data_006B4D8C = 1;
    func_00159008(data_006B3CD4, &data_006B3D18);
}

void func_0055BE48(s32, s32);
void func_0044AC40(s32 arg0)
{
    func_0055BE48(arg0, 0x50);
}

void func_0055BE48(s32, s32);
void func_0044AC90(s32 arg0)
{
    func_0055BE48(arg0, 0x77);
}

void func_0055BE48(s32, s32);
void func_0044AD88(s32 arg0)
{
    func_0055BE48(arg0, 0x3C);
}

extern s32 data_0082D870;
void func_00158400(s32, s32);
void func_0015F088();

/* Synthesized from m2c (0x00449E48) */
typedef struct UnkObj449E48
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj449E48;

void func_00449E48(UnkObj449E48 *arg0)
{
    func_0015F088();
    func_00158400(arg0->mField2C, data_0082D870);
}

extern s32 data_006B4CB0;

/* Synthesized from m2c (0x0044A060) */
typedef struct UnkObj44A060
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj44A060;

void func_0044A060(UnkObj44A060 *arg0, s32 arg1)
{
    data_0082D870 = arg1;
    func_00158400(arg0->mField2C, (s32)&data_006B4CB0);
}

void func_004521C8();
void func_00100970();
void func_001009B8();

/* Synthesized from m2c (0x0044B050) */
typedef struct UnkObj44B050_arg1
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj44B050_arg1;

void func_0044B050(s32 arg0, UnkObj44B050_arg1 *arg1)
{
    if (arg1->mFieldC8 == 1)
    {
        func_001009B8();
    }
    else
    {
        func_00100970();
    }
    func_004521C8();
}

extern f32 data_0060CDB0;
void func_002D19D0(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00448988) */
typedef struct UnkObj448988_arg2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj448988_arg2;

void func_00448988(s32 arg0, s32 arg1, UnkObj448988_arg2 *arg2)
{
    f32 temp_f1;

    temp_f1 = arg2->mField08;
    func_002D19D0((s32) (temp_f1 - (data_0060CDB0 * 2.5e+02f)), (s32) (arg2->mField04 + 2.0f), (s32) (temp_f1 - (data_0060CDB0 * 1e+01f)), (s32) (arg2->mField0C - 2.0f), 0x283C6440);
}

