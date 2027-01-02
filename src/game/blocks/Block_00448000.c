#include "common/types.h"
#include "game/unk_00643674.h"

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
s32 func_00563B78();                 // 0x00563B78
s32 func_00563BB8();                 // 0x00563BB8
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
void dlFillRectangle(s32, s32, s32, s32, s32);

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
    dlFillRectangle((s32) (temp_f1 - (data_0060CDB0 * 2.5e+02f)), (s32) (arg2->mField04 + 2.0f), (s32) (temp_f1 - (data_0060CDB0 * 1e+01f)), (s32) (arg2->mField0C - 2.0f), 0x283C6440);
}

extern s32 data_006B4CF0;
s32 func_00104B28(s32);
void func_0014C798(s32, void *, s32);
s32 func_00151C98(s32, s32, s32, s32, f32);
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
    func_00151C98(0, func_00104B28(0x1A03), 0, 0, 0.0f);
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
s32 rtcGetTime();

/* Synthesized from m2c (0x0044A118) */
void func_0044A118(void)
{
    func_0044A098(&data_006B504C, rtcGetTime());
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
s32 func_0044BBD0(void);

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
s32 joyUpdatePorts();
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
    temp_s5 = joyUpdatePorts();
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

extern s32 data_0082D890;
extern s32 data_00669378;
extern s32 data_0066EBA8;
s32 joyBut(s32);
void func_00159488(void *, s32, s32);
void func_0044AF90(s32 arg0);

/* Synthesized from m2c (0x0044B698) */
typedef struct UnkObj44B698
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj44B698;

void func_0044B698(UnkObj44B698 *arg0)
{
    s32 temp_t3;

    joyUpdatePorts();
    if ((u32) (arg0->mField188 - 3) < 2U)
    {
        func_00159488(arg0, 0, 0);
    }
    else
    {
        func_00159488(arg0, 0, 1);
    }
    data_0082D890 += data_00669378;
    temp_t3 = (joyBut(0) != 0) ? 0 : data_0082D890;
    data_0082D890 = temp_t3;
    if (temp_t3 >= (data_0066EBA8 * 0x1E))
    {
        func_0044AF90(arg0);
    }
    return;
}

struct UnkObj448188;
void func_00448188(struct UnkObj448188 *arg0);
extern u32 data_006B4BF0;
extern s32 data_0060CD0C;
extern s32 data_006B3CD0;
s32 func_0014E360();
s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);
void func_0014EC98(s32, s32);
void func_00151568(s32, s32, s32, f32);
void func_00151740(s32);
void func_00158030(s32);
void func_00159588(s32, s32, s32, s32);
void func_00433190();

/* Synthesized from m2c (0x00448350) */
typedef struct UnkObj448350
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
} UnkObj448350;

void func_00448350(UnkObj448350 *arg0)
{
    f32 var_f12;
    s32 temp_s0;
    s32 temp_s0_10;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_s0_8;
    s32 temp_s0_9;

    func_00433190();
    func_00151C98(0, func_00104B28(0x35F), func_00448188, func_004482E8, 47.0f);
    if ((data_0060CD0C == 4) || (var_f12 = 2.5f, (data_0060CD0C == 1)))
    {
        var_f12 = 2.0f;
    }
    func_00151568(1, 1, 1, var_f12);
    func_00151740(0x32200);
    arg0->mField214 = 9;
    func_0014E8F0(func_00104B28((data_006B3CD0 == 2) ? 0x400 : 0x3FF), 0, 0x30000, 0, 0, 0.0f);
    if (data_006B3CD0 >= 3)
    {
        temp_s0 = func_0014E360();
        func_0014EC98(temp_s0, func_00104B28(0x1653));
        func_00151798(func_0014E360(), 1);
    }
    else
    {
        temp_s0_2 = func_0014E360();
        func_0014EC98(temp_s0_2, func_00104B28(0x1647));
    }
    func_0014E8F0(func_00104B28(0x3FD), 1, 0x30000, 0, 0, 0.0f);
    temp_s0_3 = func_0014E360();
    func_0014EC98(temp_s0_3, func_00104B28(0x1648));
    func_0014E8F0(func_00104B28(0x404), 2, 0x30000, 0, 0, 0.0f);
    if (data_006B3CD0 >= 2)
    {
        temp_s0_4 = func_0014E360();
        func_0014EC98(temp_s0_4, func_00104B28(0x1654));
        func_00151798(func_0014E360(), 1);
    }
    else
    {
        temp_s0_5 = func_0014E360();
        func_0014EC98(temp_s0_5, func_00104B28(0x1649));
    }
    func_0014E8F0(func_00104B28(0x48D), 3, 0x30800, 0, 0, 0.0f);
    temp_s0_6 = func_0014E360();
    func_0014EC98(temp_s0_6, func_00104B28(0x164A));
    func_0014E8F0(func_00104B28(0x364), 4, 0x30000, 0, 0, 0.0f);
    temp_s0_7 = func_0014E360();
    func_0014EC98(temp_s0_7, func_00104B28(0x164C));
    func_0014E8F0(func_00104B28(0x3D3), 5, 0x30000, 0, 0, 0.0f);
    temp_s0_8 = func_0014E360();
    func_0014EC98(temp_s0_8, func_00104B28(0x164D));
    func_0014E8F0(func_00104B28(0x402), 6, 0x30000, 0, 0, 0.0f);
    temp_s0_9 = func_0014E360();
    func_0014EC98(temp_s0_9, func_00104B28(0x164E));
    func_0014E8F0(func_00104B28(0x403), 7, 0x30000, 0, 0, 0.0f);
    temp_s0_10 = func_0014E360();
    func_0014EC98(temp_s0_10, func_00104B28(0x1650));
    if ((u32) data_006B4BF0 < 8U)
    {
        func_00157B60(arg0, data_006B4BF0);
    }
    func_00158030(data_00643674);
    func_00159588(0, func_00104B28(0x19C7), 0, 0);
    func_00159588(1, func_00104B28(0xE4D), 0, 0);
    return;
}

void func_0014DF90(s32, f32);
void func_0014E008();
void func_0014F3F8();
void func_001516F0(s32, f32, f32);

/* Synthesized from m2c (0x00448830) */
typedef struct UnkObj448830
{
    char pad00[0x9C];
    f32 mField9C; /* 0x9C */
    f32 mFieldA0; /* 0xA0 */
} UnkObj448830;

void func_00448830(UnkObj448830 *arg0)
{
    f32 temp_f21;

    temp_f21 = 2.0f;
    func_00151568(1, 1, 1, temp_f21);
    func_00151C98(0, func_00104B28(0x30), 0, 0, 81.0f);
    func_001516F0(1, temp_f21, 5.0f);
    func_0014DF90(0, 44.0f);
    func_0014E8F0(func_00104B28(0x2F), -1, 0xC84, ((void *)0), 0, 0.0f);
    func_0014E008();
    func_0014F3F8();
    func_0014E8F0(func_00104B28(0x1AA7), 0, 0x32400, func_004487D0, 0, 0.0f);
    func_0014E8F0(func_00104B28(0x1AAA), 1, 0x32400, func_004487A8, 0, 0.0f);
    arg0->mField9C = 0.0f;
    arg0->mFieldA0 = 0.0f;
    func_00158030(data_00643674);
}

void func_00447FF8();
s32 func_0014F430(s32);

/* Synthesized from m2c (0x00448070) */
void func_00448070(s32 arg0)
{
    func_00151568(1, 1, 1, 2.0f);
    func_00151C98(0x8000, 0, 0, 0, 65.0f);
    func_0014E8F0(func_00104B28(0x53), -1, 0x30804, NULL, 0, 0);
    func_0014F430(1);
    func_0014E8F0(func_00104B28(0x173E), 0, 0x32000, func_00448028, 0, 0);
    func_0014E8F0(func_00104B28(0x173F), 1, 0x32000, func_00447FF8, 0, 0);
    func_00157B60(arg0, 1);
    func_00158030(data_00643674);
    return;
}

void func_00448A28();
struct UnkObj448C10;
struct UnkObj448C10_arg1;
struct UnkObj448C10_arg2;
void func_00448C10(struct UnkObj448C10 *arg0, struct UnkObj448C10_arg1 *arg1, struct UnkObj448C10_arg2 *arg2);
void func_00448D40();
struct UnkObj448E48;
void func_00448E48(struct UnkObj448E48 *arg0);
void func_00449098();
struct UnkObj4492D0;
void func_004492D0(struct UnkObj4492D0 *arg0);
extern s32 data_006B5044;
void *func_0014F0B8(s32);
void func_00150970(s32, s32);
void func_00157FB0(s32);
void func_001582D8(s32, f32);
void func_00159B80(s32, f32);
void func_005328F8(s32);

/* Synthesized from m2c (0x00449B38) */
void func_00449B38(s32 arg0)
{
    func_00151C98(0, "", 0, func_004492D0, 95.0f);
    func_0014E8F0(func_00104B28(0x492), 0, 0x2404, NULL, NULL, 0);
    func_0014F430(0);
    func_0014E8F0(func_00104B28(0x493), 0, 0x400, func_00448D40, func_00448A28, 0);
    func_0014E8F0(func_00104B28(0x494), 1, 0x400, func_00448D40, func_00448C10, 0);
    func_0014E8F0(func_00104B28(0x496), 3, 0x400, func_00448D40, func_00448A28, 0);
    func_0014E8F0(func_00104B28(0x497), 5, 0x400, func_00448E48, func_00449098, 0);
    func_0014E8F0(func_00104B28(0x498), 6, 0x400, NULL, NULL, 0);
    func_00159B80(0, 0.0f);
    func_005328F8(arg0);
    func_0014E8F0(func_00104B28(0x499), 4, 0x400, func_00448D40, func_00448A28, 0);
    func_0014E8F0(func_00104B28(0x49A), 7, 0x400, NULL, NULL, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(func_00104B28(0x357));
    func_0014F0B8(func_00104B28(0x358));
    func_00150970(func_0014E360(), 1);
    func_0014E8F0(func_00104B28(0x49B), 8, 0x400, NULL, NULL, 0);
    func_00159B80(0, 0.0f);
    func_0014F0B8(func_00104B28(0x357));
    func_0014F0B8(func_00104B28(0x358));
    func_00150970(func_0014E360(), 1);
    func_0014F430(1);
    func_0014E8F0(func_00104B28(0x49C), 9, 0x8400, func_00449AC0, NULL, 0);
    func_00157B60(arg0, data_006B5044);
    func_00159588(0, func_00104B28(0x35A), 0, 0);
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    func_001582D8(data_00643674, 3.0f);
    func_00157FB0(data_00643674);
    func_00152078();
}

s32 func_00111A00(void *);
void func_00111B00(void *);

/* Synthesized from m2c (0x00448E48) */
typedef struct UnkObj448E48
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj448E48;
typedef struct UnkObj448E48_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj448E48_sp0;

void func_00448E48(UnkObj448E48 *arg0)
{
    UnkObj448E48_sp0 sp0;

    if (!(arg0->mField40 & 0x10000000))
    {
        func_00111B00(&sp0);
        sp0.mField00 = 0xD1E;
        func_00111A00(&sp0);
        arg0->mField40 = (s32) (arg0->mField40 | 0x10000000);
    }
}

extern s32 * data_00644FC4;
extern s32 data_00644FC8;
extern s32 data_006F6830;
void func_005300C8();

/* Synthesized from m2c (0x004492D0) */
typedef struct UnkObj4492D0
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj4492D0;
typedef struct UnkObj4492D0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj4492D0_sp0;

void func_004492D0(UnkObj4492D0 *arg0)
{
    UnkObj4492D0_sp0 sp0;
    s32 temp_s0;
    s32 var_t1;

    var_t1 = arg0->mField40;
    if (var_t1 & 0x10000000)
    {
        if (data_00644FC8 != 0)
        {
            temp_s0 = *data_00644FC4;
            func_00111B00(&sp0);
            sp0.mField00 = temp_s0;
            func_00111A00(&sp0);
            var_t1 = arg0->mField40;
        }
        arg0->mField40 = (s32) (var_t1 & 0xEFFFFFFF);
    }
    else
    {
        func_005300C8();
        func_00159008(data_006B3CD4, &data_006F6830);
    }
}

/* Synthesized from m2c (0x00449E88) */
typedef struct UnkObj449E88
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj449E88;
typedef struct UnkObj449E88_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj449E88_sp0;

void func_00449E88(UnkObj449E88 *arg0)
{
    UnkObj449E88_sp0 sp0;
    s32 temp_s0;

    if (data_00644FC8 != 0)
    {
        temp_s0 = *data_00644FC4;
        func_00111B00(&sp0);
        sp0.mField00 = temp_s0;
        func_00111A00(&sp0);
    }
    func_0015F088();
    func_00158400(arg0->mField2C, data_0082D870);
}

void func_0044A340();
void func_0044A448(s32 arg0);

/* Synthesized from m2c (0x0044A650) */
void func_0044A650(s32 arg0)
{
    func_00151C98(0, func_00104B28(0x492), 0, func_004492D0, 8e+01f);
    func_0014E8F0(func_00104B28(0x28E), 0, 0x404, NULL, NULL, 0);
    func_0014F430(0);
    func_0014E8F0(func_00104B28(0x493), 0, 0x400, func_0044A340, func_00448A28, 0);
    func_0014E8F0(func_00104B28(0x494), 1, 0x400, func_0044A340, func_00448C10, 0);
    func_0014F430(1);
    func_0014E8F0(func_00104B28(0x49C), 9, 0x8400, func_0044A448, NULL, 0);
    func_00157B60(arg0, data_006B5044);
    func_00159588(0, func_00104B28(0x35A), 0, 0);
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    func_001582D8(data_00643674, 2e+01f);
    func_00157FB0(data_00643674);
    func_00152078();
}

void func_0044A4F0(s32 arg0);
struct UnkObj44A8D0;
void func_0044A8D0(struct UnkObj44A8D0 *arg0);

/* Synthesized from m2c (0x0044A998) */
void func_0044A998(s32 arg0)
{
    func_00151C98(0, func_00104B28(0x492), 0, func_004492D0, 8e+01f);
    func_0014E8F0(func_00104B28(0x28E), 0, 0x404, NULL, NULL, 0);
    func_0014F430(0);
    func_0014E8F0(func_00104B28(0x493), 0, 0x404, NULL, func_00448A28, 0);
    func_0014E8F0(func_00104B28(0x494), 1, 0x400, func_0044A8D0, func_00448C10, 0);
    func_0014F430(1);
    func_0014E8F0(func_00104B28(0x49C), 9, 0x8400, func_0044A4F0, NULL, 0);
    func_00157B60(arg0, data_006B5044);
    func_00159588(0, func_00104B28(0x35A), 0, 0);
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    func_001582D8(data_00643674, 2e+01f);
    func_00157FB0(data_00643674);
    func_00152078();
}

extern s32 data_006B4D30;
extern s32 data_006B4D34;
void func_00130B90();
void func_0014CE88(s32, f32, f32, f32, f32);
void func_00151378(s32);

/* Synthesized from m2c (0x0044AF90) */
typedef struct UnkObj44AF90_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj44AF90_sp0;

void func_0044AF90(s32 arg0)
{
    UnkObj44AF90_sp0 sp0;

    if (data_006B4D34 == 0x3C)
    {
        func_0044AE48(1);
        func_00130B90();
    }
    func_0014CE88(arg0, 0.0f, 0.6f, 0.25f, 0.25f);
    data_006B4D30 = 0;
    func_00151378(data_006B3CD4);
    func_004521C8();
    func_00159008(data_006B3CD4, &data_006B4D60);
    func_00111B00(&sp0);
    sp0.mField00 = 0xD1E;
    func_00111A00(&sp0);
}

struct UnkObj44B7C8;
void func_0044B7C8(struct UnkObj44B7C8 *arg0);
void func_00151F90();

/* Synthesized from m2c (0x0044B8D0) */
typedef struct UnkObj44B8D0
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
    char pad40[0x1D4];
    s32 mField214; /* 0x214 */
} UnkObj44B8D0;

void func_0044B8D0(UnkObj44B8D0 *arg0)
{
    func_00151C98(0x8000, 0, func_0044B7C8, 0, 4e+01f);
    func_00151F90();
    func_00151568(1, 1, 1, 2.0f);
    func_00151740(0x32200);
    arg0->mField214 = 3;
    func_0014E8F0(func_00104B28(0x419), 1, 0, 0, 0, 0);
    func_00151798(func_0014E360(), 1);
    func_0014E8F0(func_00104B28(0x41A), 2, 0, 0, 0, 0);
    func_00151798(func_0014E360(), 1);
    func_0014E8F0(func_00104B28(0x41B), 3, 0, 0, 0, 0);
    func_00151798(func_0014E360(), 1);
    func_0014E8F0(func_00104B28(0x41C), 4, 0, 0, 0, 0);
    func_00151798(func_0014E360(), 1);
    func_00158030(data_00643674);
    func_00157B60(arg0, data_006B3CD0);
    data_006B3CCC = 0;
    arg0->mField3C = 1;
}

extern f32 data_006B4D38;

/* Synthesized from m2c (0x0044B220) */
void func_0044B220(s32 arg0)
{
    data_006B4D38 = 1e+01f;
    func_00151C98(0, 0, 0, func_0044B1E0, 7e+01f);
    func_00151568(1, 1, 1, 2.0f);
    func_0014E8F0(func_00104B28(0x4A4), -1, 0x204, 0, 0, 0);
    func_0014F430(0);
    func_0014E8F0(func_00104B28(0x4A6), -1, 0x30804, 0, 0, 0);
    func_0014F430(0);
    func_0014E8F0("", 1, 0x30004, 0, 0, 0);
    func_00158030(data_00643674);
    func_00159588(1, func_00104B28(0x19C8), 1, 0);
    func_0014CE88(arg0, 0, 0.25f, 0.15f, 0.5f);
}

extern s32 data_006B4CD0;

/* Synthesized from m2c (0x0044A7E8) */
typedef struct UnkObj44A7E8_elem
{
    char pad00[0x140];
    s32 mField140; /* 0x140 */
    s32 mField144; /* 0x144 */
    char pad148[0x38];
    s32 mField180; /* 0x180 */
    s32 mField184; /* 0x184 */
} UnkObj44A7E8_elem;

void func_0044A7E8(s32 arg0)
{
    s8 *var_s1;

    ((UnkObj44A7E8_elem *)(u8 *)(&data_006B4EC0))->mField184 = ((UnkObj44A7E8_elem *)(u8 *)(&data_006B4EC0))->mField180 = 0;
    s32 var_t3;
    func_00151C98(0, func_00104B28(0x1A03), 0, 0, 0);
    func_0014C798(arg0, &data_006B4CB0, 2);
    func_0014C798(arg0, &data_006B4CD0, 2);
    func_00158400(arg0, &data_006B4CD0);
    func_00152078();
    var_s1 = &data_006B4EC0;
    var_t3 = 4;
    do
    {
        *var_s1 = 0;
        var_t3 -= 1;
        var_s1 += 0x40;
    } while (var_t3 > -1);
    ((UnkObj44A7E8_elem *)(u8 *)(&data_006B4EC0))->mField140 = 0x10;
    ((UnkObj44A7E8_elem *)(u8 *)(&data_006B4EC0))->mField144 = 0xC;
    func_0015F088();
}

extern s32 data_006B6208;
extern f32 data_00669384;
s32 func_00158BA8(s32);
void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x0044B0A0) */
void func_0044B0A0(s32 arg0)
{
    f32 temp_f0;

    joyUpdatePorts();
    temp_f0 = data_006B4D38 - (data_00669384 * (1.0f / (f32) data_0066EBA8));
    data_006B4D38 = temp_f0;
    if (temp_f0 < 0.0f)
    {
        data_006B4D38 = 0.0f;
    }
    func_005D9A18(&data_006B6208, "%d", (s32) data_006B4D38);
    (*(s32 **)((u8 *)(func_00151020(arg0, 1)) + 0x20)) = &data_006B6208;
    if (func_00158BA8(arg0) != 0)
    {
        func_00159488(arg0, 1, 0);
    }
    else
    {
        func_00159488(arg0, 1, 1);
    }
    if (data_006B4D38 == 0.0f)
    {
        func_0044AE48(0);
        func_00158D08(data_006B3CD4, &data_006B4D50, -1);
    }
}

extern s32 data_00627C20;
extern char data_006B1E30;
extern s32 data_00628EA0;
s32 func_00134EB8();
void func_0013B580();
void guiPreload();
void propAddPreLoad(s32);
void func_004BCAC8();

/* Synthesized from m2c (0x0044BEB8) */
typedef struct UnkObj44BEB8_row16
{
    char pad00[0xC];
    s32 mField0C;
} UnkObj44BEB8_row16;

void func_0044BEB8(void)
{
    s32 var_s1;

    if ((func_00134EB8() != 0) && (data_00628EA0 & 0x200000))
    {
        data_00627C20 = 1;
        func_0013B580();
        data_00627C20 = 0;
    }
    guiPreload();
    for (var_s1 = 0; var_s1 < 25; var_s1++)
    {
        propAddPreLoad(((UnkObj44BEB8_row16 *)&data_006B1E30)[var_s1].mField0C);
    }
    propAddPreLoad(0x43);
    propAddPreLoad(0x385);
    func_004BCAC8();
    return;
}

extern s32 data_006B3E70;
extern s32 data_006B3EE0;
extern s32 data_006B3F20;
extern s32 data_006B4BD0;
extern s32 data_006B4BE0;
extern s32 data_006B3E80;
extern s32 data_006B3F58;
extern s32 data_006B3F88;
extern s32 * mmtempbuffer;
void func_005315F8();

/* Synthesized from m2c (0x00448188) */
typedef struct UnkObj448188
{
    char pad00[0x188];
    u32 mField188; /* 0x188 */
} UnkObj448188;
typedef struct UnkObj448188_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj448188_sp0;

void func_00448188(UnkObj448188 *arg0)
{
    UnkObj448188_sp0 sp0;
    s32 *var_a1;
    u32 temp_t1;

    func_00111B00(&sp0);
    sp0.mField00 = 0xD1E;
    func_00111A00(&sp0);
    temp_t1 = arg0->mField188;
    data_006B4BF0 = temp_t1;
    switch (temp_t1)
    {
    case 0:
        func_00159008(data_006B3CD4, (&data_006B3F20));
        break;
    case 1:
        func_00159008(data_006B3CD4, (&data_006B3EE0));
        break;
    case 2:
        data_006B4D8C = 7;
        func_00159008(data_006B3CD4, (&data_006B3E80));
        break;
    case 3:
        data_006B4D8C = 0xD;
        func_005315F8();
        if (*(s32 *)mmtempbuffer == 0xC77667)
        {
            var_a1 = &data_006B4BE0;
            func_00159008(data_006B3CD4, var_a1);
        }
        else
        {
            void *list = var_a1;
            list = &data_006F6640;
            func_00159008(data_006B3CD4, list);
        }
        break;
    case 4:
        func_00159008(data_006B3CD4, (&data_006B3E70));
        break;
    case 5:
        func_00159008(data_006B3CD4, (&data_006B3F88));
        break;
    case 6:
        func_00159008(data_006B3CD4, (&data_006B3F58));
        break;
    case 7:
        func_00159008(data_006B3CD4, (&data_006B4BD0));
        break;
    }
    return;
}

extern u8 data_006B5240;
void func_001594C8(void *, s32, s32);

/* Synthesized from m2c (0x0044A580) */
typedef struct UnkObj44A580
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj44A580;
typedef struct UnkObj44A580_var_v0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj44A580_var_v0;
typedef struct UnkObj44A580_elem
{
    char pad00[0x380];
    u8 mField380; /* 0x380 */
} UnkObj44A580_elem;

void func_0044A580(UnkObj44A580 *arg0)
{

    ((UnkObj44A580_elem *)(u8 *)(&data_006B4EC0))->mField380 = 0U;
    ((UnkObj44A580_elem *)(u8 *)(&data_006B4EC0))->mField380 = (u8) (((UnkObj44A580_elem *)(u8 *)(&data_006B4EC0))->mField380 | func_00449548());
    ((UnkObj44A580_elem *)(u8 *)(&data_006B4EC0))->mField380 = (u8) (((UnkObj44A580_elem *)(u8 *)(&data_006B4EC0))->mField380 | (func_00449570() * 2));
    if (arg0->mField188 == 9)
    {
        func_001594C8(arg0, 0, func_00104B28(0x19C7));
    }
    else
    {
        func_001594C8(arg0, 0, func_00104B28(0x35A));
    }
    if (data_006B5240 != 0)
    {
        ((UnkObj44A580_var_v0 *)func_00151020(arg0, 9))->mField28 |= 1;
    }
    else
    {
        ((UnkObj44A580_var_v0 *)func_00151020(arg0, 9))->mField28 &= ~1;
    }
    return;
}

void func_0015F158(s32, void *, s32, s32, s32, void *, s32, f32);

/* Synthesized from m2c (0x00449F08) */
typedef struct UnkObj449F08_elem
{
    char pad00[0x140];
    s32 mField140; /* 0x140 */
    char pad144[0x3C];
    s32 mField180; /* 0x180 */
    char pad184[0x200];
    s32 mField384; /* 0x384 */
} UnkObj449F08_elem;

void func_00449F08(s32 arg0)
{
    func_00151C98(0, "", 0, func_00449E88, 6e+01f);
    func_0014DF90(0, 3e+01f);
    void *tmp1 = &data_006B4EC0;
    func_0015F158(arg0, (((UnkObj449F08_elem *)(u8 *)(tmp1))->mField180 << 6) + tmp1, ((UnkObj449F08_elem *)(u8 *)((((*(s32 *)((u8 *)tmp1 + 0x180)) * 4) + tmp1)))->mField140, 0, 0x400, func_00449E48, 2, 7e+01f);
    func_0014E008();
    func_00157B60(arg0, 0);
    func_001582D8(data_00643674, 52.0f);
    func_00157FB0(data_00643674);
    func_00152078();
    func_00159588(0, func_00104B28(0x35A), 0, 0);
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    func_00159588(3, func_00104B28(0xE5C), 0, 0);
    ((UnkObj449F08_elem *)(u8 *)(tmp1))->mField384 = arg0;
}

s32 func_0052D650(s32, void *, s32);
s32 func_0052FF90(void *, void *);

/* Synthesized from m2c (0x0044A448) */
typedef struct UnkObj44A448_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj44A448_elem;

void func_0044A448(s32 arg0)
{
    s32 var_a1;

    if (func_0052FF90(&data_006B4EC0, &data_006B4EC0 + 0x40) == -1)
    {
        var_a1 = 0xC5;
        /* Duplicate return node #2. Try simplifying control flow for better match */
        func_0055BE48(arg0, var_a1);
        return;
    }
    else
    {
        UnkObj44A448_elem *tmp2 = ((UnkObj44A448_elem *)(u8 *)(&data_006B4D80));
        *(void **)&tmp2->mField04 = (void *)((s32) (tmp2->mField04 | 0x10000));
        var_a1 = 0x28;
        if (!(func_0052D650(data_006B3CD4, &data_006F6830, 0)))
        {
            func_0055BE48(arg0, var_a1);
        }
    }
}

void func_00530058(void *);

/* Synthesized from m2c (0x0044A4F0) */
typedef struct UnkObj44A4F0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj44A4F0_elem;

void func_0044A4F0(s32 arg0)
{
    func_00530058(&data_006B4F00);
    UnkObj44A4F0_elem *tmp1 = ((UnkObj44A4F0_elem *)(u8 *)(&data_006B4D80));
    *(void **)&tmp1->mField04 = (void *)((s32)((s32) (tmp1->mField04 | 0x10000)));
    if (func_0052D650(data_006B3CD4, &data_006F6830, 0) == 0)
    {
        func_0055BE48(arg0, 0x28);
    }
}

s32 func_0010B448(void *);
void func_0015F0D0(void *, void *, void *, void *);

/* Synthesized from m2c (0x0044A8D0) */
typedef struct UnkObj44A8D0
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj44A8D0;
typedef struct UnkObj44A8D0_temp_s1
{
    char pad00[0x220];
    void *mField220; /* 0x220 */
    char pad224[0x4];
    s32 mField228; /* 0x228 */
} UnkObj44A8D0_temp_s1;
typedef struct UnkObj44A8D0_elem
{
    char pad00[0x140];
    s32 mField140; /* 0x140 */
    char pad144[0x3C];
    s32 mField180; /* 0x180 */
    s32 mField184; /* 0x184 */
    char pad188[0xA4];
    s32 mField22C; /* 0x22C */
} UnkObj44A8D0_elem;
typedef struct UnkObj44A8D0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj44A8D0_sp0;

void func_0044A8D0(UnkObj44A8D0 *arg0)
{
    void *tmp1 = &data_006B4EC0;
    UnkObj44A8D0_sp0 sp0;
    s32 temp_a0;
    void *temp_a0_2;
    void *temp_s1;

    func_00111B00(&sp0);
    sp0.mField00 = 0xD1E;
    func_00111A00(&sp0);
    temp_a0 = arg0->mField188;
    ((UnkObj44A8D0_elem *)(u8 *)(tmp1))->mField180 = temp_a0;
    temp_a0_2 = (temp_a0 << 6) + tmp1;
    ((UnkObj44A8D0_elem *)(u8 *)(tmp1))->mField184 = (s32) arg0->mField188;
    func_0015F0D0(temp_a0_2, temp_a0_2, temp_a0_2, temp_a0_2);
    func_0044A060(arg0, &data_006B4CF0);
    *(s32 *)&((UnkObj44A8D0_elem *)(u8 *)((*(void **)((u8 *)tmp1 + 0x384))))->mField22C = (s32)((s32) ((UnkObj44A8D0_elem *)(u8 *)((((*(s32 *)((u8 *)tmp1 + 0x180)) * 4) + tmp1)))->mField140);
    (*(void **)((u8 *)((*(void **)((u8 *)tmp1 + 0x384))) + 0x220)) = (void *) ((((UnkObj44A8D0_elem *)(u8 *)(tmp1))->mField180 << 6) + tmp1);
    temp_s1 = (*(void **)((u8 *)tmp1 + 0x384));
    ((UnkObj44A8D0_temp_s1 *)temp_s1)->mField228 = func_0010B448(((UnkObj44A8D0_temp_s1 *)temp_s1)->mField220);
}

void func_00141D10(s32);
s32 func_00142298(s32);
void func_00142420(s32, s32, s32);
s32 vafmt(const char *, s32, s32);
void func_004F6A78(s32);
void func_0052D5C0(s32);

/* Synthesized from m2c (0x0044B7C8) */
typedef struct UnkObj44B7C8
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj44B7C8;
typedef struct UnkObj44B7C8_elem
{
    char pad00[0x14];
    f32 mField14; /* 0x14 */
    char pad18[0xC0];
    s32 mFieldD8; /* 0xD8 */
} UnkObj44B7C8_elem;
typedef struct UnkObj44B7C8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x2C];
} UnkObj44B7C8_sp0;

void func_0044B7C8(UnkObj44B7C8 *arg0)
{
    void *tmp1 = &data_006B4D80;
    UnkObj44B7C8_sp0 sp0;
    s32 temp_a0;
    s32 var_s0;
    s32 var_s2;

    var_s2 = 0;
    func_00111B00(&sp0);
    sp0.mField00 = 0xD1E;
    func_00111A00(&sp0);
    ((UnkObj44B7C8_elem *)(u8 *)tmp1)->mFieldD8 = -1;
    data_006B3CD0 = arg0->mField188;
    func_004F6A78(arg0->mField188);
    ((UnkObj44B7C8_elem *)(u8 *)tmp1)->mField14 = 0.0f;
    data_006B3CCC = 1;
    if (data_006B3CD0 > 0)
    {
        do
        {
            if (func_00142298(var_s2) == 0)
            {
                var_s0 = var_s2 + 1;
                func_00142420(var_s2, vafmt("%s %d", func_00104B28(0x395), var_s0), 0);
            }
            else
            {
                var_s0 = var_s2 + 1;
            }
            var_s2 = var_s0;
        } while (var_s0 < data_006B3CD0);
    }
    func_00141D10(1);
    func_0052D5C0(data_006B3CD4);
}

/* Synthesized from m2c (0x0044B3C8) */
typedef struct UnkObj44B3C8_arg1
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj44B3C8_arg1;

void func_0044B3C8(s32 arg0, UnkObj44B3C8_arg1 *arg1)
{
    if (arg1->mFieldC8 == 1)
    {
        data_006B4D34 = 0x3C;
    }
    else
    {
        data_006B4D34 = 0x32;
    }
}

u32 func_005DA340(void *);

/* Synthesized from m2c (0x00449470) */
s32 func_00449470(s32 arg0)
{
    s8 *s = (s8 *)((arg0 << 6) + (u8 *)&data_006B4EC0);
    s32 bad = 1;

    if (strlen(s) < 5)
    {
        return 1;
    }
    while (*s && bad == 1)
    {
        if (*s == '@')
        {
            bad = 0;
        }
        s++;
    }
    if (bad == 0)
    {
        bad = 1;
        while (*s && bad == 1)
        {
            if (*s == '.')
            {
                bad = 0;
            }
            s++;
        }
    }
    return bad;
}

extern u8 data_006B4D70;
s32 func_0010E3C0(s32);

/* Synthesized from m2c (0x0044BBD0) */
s32 func_0044BBD0(void)
{
    typedef struct
    {
        s32 on;
        s32 x4[3];
        s32 left;
    }
    Title;
    s32 i;
    Title *t = (Title *)&data_006B4D80;
    if (data_0066EBA8 * 30 <= 0)
    {
        return -1;
    }
    for (i = 0; i < data_006B3CD0; i++)
    {
        if (func_0010E3C0(i))
        {
            ((Title *)&data_006B4D80)->left = data_0066EBA8 * 30;
            break;
        }
    }
    i = (u8) (((Title *)&data_006B4D80))->left / data_0066EBA8;
    ((Title *)&data_006B4D80)->left--;
    if (((Title *)&data_006B4D80)->left == -1)
    {
        ((Title *)&data_006B4D80)->left = data_0066EBA8 * 30;
        (*(u8 *)((u8 *)&data_006B4D70 + 0))++;
        ((Title *)&data_006B4D80)->on = 1;
        if ((*(u8 *)((u8 *)&data_006B4D70 + 0)) >= 2)
        {
            (*(u8 *)((u8 *)&data_006B4D70 + 0)) = 1;
        }
        return (*(u8 *)((u8 *)&data_006B4D70 + 0));
    }
    return -1;
}

s32 fptoui(f32);
f32 func_0010B208(void *);
void func_0010D118(void *, s32, f32, f32);

/* Synthesized from m2c (0x00448C10) */
typedef struct UnkObj448C10
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj448C10;
typedef struct UnkObj448C10_arg1
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj448C10_arg1;
typedef struct UnkObj448C10_arg2
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj448C10_arg2;

void func_00448C10(UnkObj448C10 *arg0, UnkObj448C10_arg1 *arg1, UnkObj448C10_arg2 *arg2)
{
    s8 sp0[16];
    f32 temp_f20;
    s32 temp_s1;
    s32 var_t2;

    temp_s1 = func_005DA340((arg1->mField14 << 6) + &data_006B4EC0);
    func_00448988(arg0, arg1, arg2);
    for (var_t2 = 0; var_t2 < temp_s1; var_t2++)
    {
        sp0[var_t2] = '*';
    }
    sp0[var_t2] = 0;
    temp_f20 = (arg2->mField08 - func_0010B208(sp0)) - ((data_0060CDB0 * 1e+01f) + (data_0060CDB0 * 5.0f));
    func_0010D118(sp0, (fptoui(arg0->mFieldF0 * 1e+02f) & 0xFF) | 0x64646400, temp_f20, arg2->mField04);
    return;
}
