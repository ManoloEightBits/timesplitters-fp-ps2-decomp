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
s32 func_00158400(s32, s32);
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

extern s32 data_006B4CF0;
s32 func_00104B28(s32);
void func_0014C798(s32, void *, s32);
void func_00151C98(s32, s32, f32, s32, s32);
void func_00152078();
s32 func_0052FF20();
void func_005DA1B8(void *, s32);

/* Synthesized from m2c (0x0044AB20) */
typedef struct UnkObj44AB20_elem
{
    char pad00[0x40];
    s8 mField40; /* 0x40 */
    char pad41[0xFF];
    s32 mField140; /* 0x140 */
    s32 mField144; /* 0x144 */
    char pad148[0x38];
    s32 mField180; /* 0x180 */
    s32 mField184; /* 0x184 */
} UnkObj44AB20_elem;

void func_0044AB20(s32 arg0)
{
    ((UnkObj44AB20_elem *)(u8 *)(&data_006B4EC0))->mField180 = 1;
    ((UnkObj44AB20_elem *)(u8 *)(&data_006B4EC0))->mField184 = 1;
    func_00151C98(0, func_00104B28(0x1A03), 0.0f, 0, 0);
    func_0014C798(arg0, &data_006B4CB0, 2);
    func_0014C798(arg0, &data_006B4CF0, 2);
    func_00158400(arg0, &data_006B4CF0);
    func_00152078();
    func_005DA1B8(&data_006B4EC0, func_0052FF20());
    ((UnkObj44AB20_elem *)(u8 *)(&data_006B4EC0))->mField40 = 0;
    ((UnkObj44AB20_elem *)(u8 *)(&data_006B4EC0))->mField140 = 0x10;
    ((UnkObj44AB20_elem *)(u8 *)(&data_006B4EC0))->mField144 = 0xC;
}

extern s32 data_006B504C;
void func_0044A098(void *, s32);
s32 func_00274200();

/* Synthesized from m2c (0x0044A118) */
void func_0044A118(void)
{
    func_0044A098(&data_006B504C, func_00274200());
}

extern s32 data_006F6640;

/* Synthesized from m2c (0x00448028) */
void func_00448028(void)
{
    func_001591B8(data_006B3CD4);
    func_00159008(data_006B3CD4, &data_006F6640);
    return;
}

extern s32 data_006B4D60;

/* Synthesized from m2c (0x004482E8) */
void func_004482E8(void)
{
    func_00159008(data_006B3CD4, &data_006B4D60);
    return;
}

void func_0044B750(s32 arg0);

/* Synthesized from m2c (0x00448320) */
void func_00448320(s32 arg0)
{
    func_0044B750(arg0);
    return;
}

s32 func_00150F58();

/* Synthesized from m2c (0x00449AC0) */
typedef struct UnkObj449AC0_elem
{
    char pad00[0x388];
    s32 mField388; /* 0x388 */
    s32 mField38C; /* 0x38C */
} UnkObj449AC0_elem;

void func_00449AC0(s32 arg0)
{
    ((UnkObj449AC0_elem *)(u8 *)(&data_006B4EC0))->mField388 = (s32) (1 - func_00150F58(arg0, 7));
    ((UnkObj449AC0_elem *)(u8 *)(&data_006B4EC0))->mField38C = (s32) (1 - func_00150F58(arg0, 8));
    func_0055BE48(arg0, 0xCF);
}

s32 func_00151C38();
s32 func_0044BBD0();

/* Synthesized from m2c (0x0044B750) */
void func_0044B750(s32 arg0)
{
    if ((func_00151C38() == 0) && (func_0044BBD0() > 0))
    {
        func_0044BB90();
    }
    return;
}

void *func_0015F330(s32, void *, s32, s32, s32, void *, void *, f32);

/* Synthesized from m2c (0x0044ACB8) */
void func_0044ACB8(s32 arg0)
{
    func_00151C98(0, func_00104B28(0x129), 0, 0, 0);
    func_0015F330(arg0, &data_0082D878, 8, 0, 0, func_0044AC40, func_0044AC90, 5e+01f);
    func_00152078();
}

/* Synthesized from m2c (0x0044ADB0) */
typedef struct UnkObj44ADB0_temp_v0
{
    char pad00[0x224];
    s32 mField224; /* 0x224 */
} UnkObj44ADB0_temp_v0;

void func_0044ADB0(s32 arg0)
{
    void *temp_v0;

    func_00151C98(0, func_00104B28(0x130), 0, 0, 0);
    temp_v0 = func_0015F330(arg0, &data_0082D880, 0xC, 0, 0, func_0044AD40, func_0044AD88, 5e+01f);
    ((UnkObj44ADB0_temp_v0 *)temp_v0)->mField224 = (s32) (((UnkObj44ADB0_temp_v0 *)temp_v0)->mField224 | 0x810);
    func_00152078();
}

extern s32 data_006B4D80;
s32 func_0010E0E8();
void *func_00151020(s32, s32);
s32 func_001512B8(s32);
void func_00151798(void *, s32);
void func_00157B60(s32, s32);

/* Synthesized from m2c (0x0044BA78) */
typedef struct UnkObj44BA78_temp_s0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj44BA78_temp_s0;
typedef struct UnkObj44BA78_elem
{
    char pad00[0xD8];
    s32 mFieldD8; /* 0xD8 */
} UnkObj44BA78_elem;

void func_0044BA78(s32 arg0)
{
    s32 var_a1;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_s5;
    s32 var_s2;
    void *temp_a0;
    void *temp_s0;
    void *temp_v0;

    var_s2 = 0;
    temp_s5 = func_0010E0E8();
    do
    {
        temp_s3 = var_s2 + 1;
        temp_s1 = var_s2 < temp_s5;
        temp_v0 = func_00151020(arg0, temp_s3);
        temp_s0 = temp_v0;
        temp_a0 = temp_v0;
        var_a1 = 0;
        if ((temp_s1 == 0) || (((UnkObj44BA78_elem *)(u8 *)(&data_006B4D80))->mFieldD8 == 0))
        {
            var_a1 = 1;
        }
        func_00151798(temp_a0, var_a1);
        if ((temp_s1 == 0) && (var_s2 != 0))
        {
            ((UnkObj44BA78_temp_s0 *)temp_s0)->mField28 = (s32) (((UnkObj44BA78_temp_s0 *)temp_s0)->mField28 | 4);
            if (temp_s0 == func_001512B8(arg0))
            {
                func_00157B60(arg0, 1);
            }
        }
        else
        {
            ((UnkObj44BA78_temp_s0 *)temp_s0)->mField28 = (s32) (((UnkObj44BA78_temp_s0 *)temp_s0)->mField28 & ~4);
        }
        var_s2 = temp_s3;
    } while (temp_s3 < 4);
    func_0044B750(arg0);
    return;
}

extern s32 data_006B4CA0;

/* Synthesized from m2c (0x0044A150) */
typedef struct UnkObj44A150
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj44A150;

void func_0044A150(UnkObj44A150 *arg0)
{
    arg0->mField40 = (s32) (arg0->mField40 | 0x40000000);
    func_00151C98(0, func_00104B28(0x492), 0, 0, 0);
    func_0014C798(arg0, &data_006B4CB0, 2);
    func_0014C798(arg0, &data_006B4CA0, 2);
    func_00158400(arg0, &data_006B4CA0);
    func_00152078();
    func_0015F088();
}
