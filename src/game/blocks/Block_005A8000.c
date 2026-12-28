#include "common/types.h"

// Functions of 0x005A8000..0x005ABFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00598720(s32, void *, s32); // 0x00598720
s32 func_00598768(s32, void *, s32);  // 0x00598768
struct UnkObj5AA830;
void func_005AA830(struct UnkObj5AA830 *arg0, s32 arg1);         // 0x005AA830
void func_005ABD50(s32, s32);         // 0x005ABD50
void func_005FEA10(s32, s32, s32);    // 0x005FEA10
s32 func_005FEB08(s32);              // 0x005FEB08
void func_0060ADC0(s32);              // 0x0060ADC0
void func_0060AF00(s32);              // 0x0060AF00
void func_0060B048(s32);              // 0x0060B048
void func_0060B060(s32);              // 0x0060B060
extern s32 data_0070C468;
extern s32 data_0070C550;
extern s32 data_0070C598;
extern s32 data_0070C678;
extern s32 data_0070C6A8;
extern s32 data_0070C750;
extern s32 data_0070C7F8;
extern s32 data_0070C818;
extern s32 data_007740F0;

void func_005A8138(s32 **arg0)
{
    *arg0 = &data_0070C468;
}

void func_005A8148(s32 **arg0)
{
    *arg0 = &data_0070C468;
}

void func_005A8158(s32 **arg0)
{
    *arg0 = &data_0070C468;
    func_005C8640();
}

void func_005A8178(s32 arg0)
{
    func_005FEB08(arg0 + 0xC);
}

void func_005A8190(s32 arg0)
{
    func_005FEB08(arg0 + 0x14);
}

void func_005A8A38(s32 **arg0)
{
    *arg0 = &data_0070C598;
}

void func_005A8A48(s32 **arg0)
{
    *arg0 = &data_0070C598;
}

void func_005A8A58(s32 **arg0)
{
    *arg0 = &data_0070C598;
    func_005C8640();
}

void func_005A8CB0(s32 arg0)
{
    func_0060ADC0(arg0 + 0x3C);
}

void func_005A8D08(s32 arg0, s32 arg1)
{
    if (arg1 != 0)
    {
        func_0060AF00(arg0 + 0x3C);
    }
}

void func_005A9270(s32 **arg0)
{
    *arg0 = &data_0070C550;
}

void func_005A9280(s32 **arg0)
{
    *arg0 = &data_0070C550;
}

void func_005A9290(s32 **arg0)
{
    *arg0 = &data_0070C550;
    func_005C8640();
}

void func_005A92D8(s32 arg0, s32 arg1)
{
    func_005FEA10(arg0 + 0x34, 0x25, arg1);
}

s32 func_005A92F8(s32 arg0)
{
    return arg0 + 0x34;
}

void func_005A9308(s32 arg0, s32 arg1)
{
    func_005FEA10(arg0 + 0x59, 0x80, arg1);
}

s32 func_005A9328(s32 arg0)
{
    return arg0 + 0x59;
}

void func_005A9558(s32 arg0)
{
    func_0060B048(arg0 + 0x20);
}

void func_005A9570(s32 arg0)
{
    func_0060B060(arg0 + 0x20);
}

void func_005A96C8(s32 arg0, s32 arg1)
{
    func_005AA830(arg1, 0);
}

void func_005AA4D0(s32 **arg0)
{
    *arg0 = &data_0070C6A8;
}

void func_005AA4E0(s32 **arg0)
{
    *arg0 = &data_0070C6A8;
}

void func_005AA4F0(s32 **arg0)
{
    *arg0 = &data_0070C6A8;
    func_005C8640();
}

void func_005AA728(s32 **arg0)
{
    *arg0 = &data_0070C678;
}

void func_005AA738(s32 **arg0)
{
    *arg0 = &data_0070C678;
}

void func_005AA748(s32 **arg0)
{
    *arg0 = &data_0070C678;
    func_005C8640();
}

void func_005AA888(s32 arg0)
{
    func_005FEB08(arg0 + 0x28);
}

void func_005AA9C8(s32 arg0)
{
    func_005FEB08(arg0 + 0x30);
}

void func_005AAD00()
{
}

void func_005AB388(s32 arg0, s32 arg1)
{
    s32 temp_v0;

    temp_v0 = func_00598768(arg1, &data_007740F0, -1);
    if (temp_v0 != -1)
    {
        func_00598720(arg0, &data_007740F0, temp_v0);
    }
}

void func_005ABB80(s32 **arg0)
{
    *arg0 = &data_0070C750;
}

void func_005ABB90(s32 **arg0)
{
    *arg0 = &data_0070C750;
}

void func_005ABBA0(s32 **arg0)
{
    *arg0 = &data_0070C750;
    func_005C8640();
}

void func_005ABE40()
{
    func_005ABD50(1, 0xFFFF);
}

void func_005ABE98(s32 **arg0)
{
    *arg0 = &data_0070C7F8;
}

void func_005ABEA8(s32 **arg0)
{
    *arg0 = &data_0070C7F8;
}

void func_005ABEB8(s32 **arg0)
{
    *arg0 = &data_0070C7F8;
    func_005C8640();
}

void func_005ABED8(s32 **arg0)
{
    *arg0 = &data_0070C818;
}

void func_005ABEE8(s32 **arg0)
{
    *arg0 = &data_0070C818;
}

void func_005ABEF8(s32 **arg0)
{
    *arg0 = &data_0070C818;
}

void func_005ABF08(s32 **arg0)
{
    *arg0 = &data_0070C818;
}

void func_005ABF18(s32 **arg0)
{
    *arg0 = &data_0070C818;
    func_005C8640();
}

void func_005ABF38()
{
}

s32 func_005ABF40()
{
    return 0;
}

void func_005ABF48()
{
}

void func_005ABF50()
{
}

void func_005B0F80(s32);
void func_005AF648(s32);
void func_005AF948(s32);
void func_005AF9E8(s32);
void func_005AFAD0(s32);

/* Synthesized from m2c (0x005AAD08) */
typedef struct UnkObj5AAD08
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj5AAD08;

void func_005AAD08(UnkObj5AAD08 *arg0)
{
    func_005B0F80(arg0->mField18);
}

/* Synthesized from m2c (0x005AB8A0) */
typedef struct UnkObj5AB8A0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj5AB8A0;

void func_005AB8A0(UnkObj5AB8A0 *arg0)
{
    func_005AF648(arg0->mField18);
}

/* Synthesized from m2c (0x005AB8B8) */
typedef struct UnkObj5AB8B8
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj5AB8B8;

void func_005AB8B8(UnkObj5AB8B8 *arg0)
{
    func_005AF948(arg0->mField18);
}

/* Synthesized from m2c (0x005AB8D0) */
typedef struct UnkObj5AB8D0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj5AB8D0;

void func_005AB8D0(UnkObj5AB8D0 *arg0)
{
    func_005AF9E8(arg0->mField18);
}

/* Synthesized from m2c (0x005AB8E8) */
typedef struct UnkObj5AB8E8
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj5AB8E8;

void func_005AB8E8(UnkObj5AB8E8 *arg0)
{
    func_005AFAD0(arg0->mField18);
}

void func_005AF3A0(s32, s32);
s32 func_00598768(s32, void *, s32);
extern s32 data_00774098;
extern s32 data_007740B8;
extern s32 data_00774108;
void func_005AFB70(s32, s32, s32, s32, s32);
s32 func_00598878(s32, void *, s32);
void func_005AFDA8(s32, s32, s32);
void func_005AFE98(s32, s32, s32);

/* Synthesized from m2c (0x005AB860) */
typedef struct UnkObj5AB860
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj5AB860;

void func_005AB860(UnkObj5AB860 *arg0, s32 arg1)
{
    func_005AF3A0(arg0->mField18, func_00598768(arg1, &data_007740F0, 0));
}

/* Synthesized from m2c (0x005AB900) */
typedef struct UnkObj5AB900
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj5AB900;

void func_005AB900(UnkObj5AB900 *arg0, s32 arg1)
{
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;

    temp_s3 = func_00598768(arg1, &data_007740F0, 0);
    temp_s2 = func_00598878(arg1, &data_00774108, 0);
    temp_s1 = func_00598768(arg1, &data_00774098, 0);
    func_005AFB70(arg0->mField18, temp_s3, temp_s2, temp_s1, func_00598768(arg1, &data_007740B8, 0));
}

/* Synthesized from m2c (0x005AB9B8) */
typedef struct UnkObj5AB9B8
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj5AB9B8;

void func_005AB9B8(UnkObj5AB9B8 *arg0, s32 arg1)
{
    s32 temp_s1;

    temp_s1 = func_00598768(arg1, &data_007740F0, 0);
    func_005AFDA8(arg0->mField18, temp_s1, func_00598768(arg1, &data_00774098, 0));
}

/* Synthesized from m2c (0x005ABA28) */
typedef struct UnkObj5ABA28
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj5ABA28;

void func_005ABA28(UnkObj5ABA28 *arg0, s32 arg1)
{
    s32 temp_s1;

    temp_s1 = func_00598768(arg1, &data_007740F0, 0);
    func_005AFE98(arg0->mField18, temp_s1, func_00598768(arg1, &data_00774098, 0));
}

/* Synthesized from m2c (0x005A81A8) */
typedef struct UnkObj5A81A8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5A81A8;

s32 func_005A81A8(UnkObj5A81A8 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005A8A78) */
typedef struct UnkObj5A8A78
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj5A8A78;

s32 func_005A8A78(UnkObj5A8A78 *arg0)
{
    return arg0->mField28;
}

/* Synthesized from m2c (0x005A8A80) */
typedef struct UnkObj5A8A80
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5A8A80;

s32 func_005A8A80(UnkObj5A8A80 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005A8A88) */
typedef struct UnkObj5A8A88
{
    char pad00[0x70];
    s32 mField70; /* 0x70 */
} UnkObj5A8A88;

s32 func_005A8A88(UnkObj5A8A88 *arg0)
{
    return arg0->mField70;
}

/* Synthesized from m2c (0x005A8A90) */
typedef struct UnkObj5A8A90
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj5A8A90;

s32 func_005A8A90(UnkObj5A8A90 *arg0)
{
    return arg0->mField2C;
}

/* Synthesized from m2c (0x005A8A98) */
typedef struct UnkObj5A8A98
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj5A8A98;

s32 func_005A8A98(UnkObj5A8A98 *arg0)
{
    return arg0->mField30;
}

/* Synthesized from m2c (0x005A8AA0) */
typedef struct UnkObj5A8AA0
{
    char pad00[0x64];
    s32 mField64; /* 0x64 */
} UnkObj5A8AA0;

s32 func_005A8AA0(UnkObj5A8AA0 *arg0)
{
    return arg0->mField64;
}

/* Synthesized from m2c (0x005A8AA8) */
typedef struct UnkObj5A8AA8
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
} UnkObj5A8AA8;

s32 func_005A8AA8(UnkObj5A8AA8 *arg0)
{
    return arg0->mField54;
}

/* Synthesized from m2c (0x005A8AB0) */
typedef struct UnkObj5A8AB0
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
} UnkObj5A8AB0;

s32 func_005A8AB0(UnkObj5A8AB0 *arg0)
{
    return arg0->mField58;
}

/* Synthesized from m2c (0x005A8AB8) */
typedef struct UnkObj5A8AB8
{
    char pad00[0x5C];
    s32 mField5C; /* 0x5C */
} UnkObj5A8AB8;

s32 func_005A8AB8(UnkObj5A8AB8 *arg0)
{
    return arg0->mField5C;
}

/* Synthesized from m2c (0x005A8AC0) */
typedef struct UnkObj5A8AC0
{
    char pad00[0x60];
    s32 mField60; /* 0x60 */
} UnkObj5A8AC0;

s32 func_005A8AC0(UnkObj5A8AC0 *arg0)
{
    return arg0->mField60;
}

/* Synthesized from m2c (0x005A8AC8) */
typedef struct UnkObj5A8AC8
{
    char pad00[0x68];
    u8 mField68; /* 0x68 */
} UnkObj5A8AC8;

u8 func_005A8AC8(UnkObj5A8AC8 *arg0)
{
    return arg0->mField68;
}

/* Synthesized from m2c (0x005A8AD0) */
typedef struct UnkObj5A8AD0
{
    char pad00[0x69];
    u8 mField69; /* 0x69 */
} UnkObj5A8AD0;

u8 func_005A8AD0(UnkObj5A8AD0 *arg0)
{
    return arg0->mField69;
}

/* Synthesized from m2c (0x005A8AD8) */
typedef struct UnkObj5A8AD8
{
    char pad00[0x6C];
    s32 mField6C; /* 0x6C */
} UnkObj5A8AD8;

s32 func_005A8AD8(UnkObj5A8AD8 *arg0)
{
    return arg0->mField6C;
}

/* Synthesized from m2c (0x005A8AE0) */
typedef struct UnkObj5A8AE0
{
    char pad00[0x78];
    s64 mField78; /* 0x78 */
} UnkObj5A8AE0;

s64 func_005A8AE0(UnkObj5A8AE0 *arg0)
{
    return arg0->mField78;
}

/* Synthesized from m2c (0x005A8AE8) */
typedef struct UnkObj5A8AE8
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj5A8AE8;

s32 func_005A8AE8(UnkObj5A8AE8 *arg0)
{
    return arg0->mField50;
}

/* Synthesized from m2c (0x005A8B38) */
typedef struct UnkObj5A8B38
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj5A8B38;

s32 func_005A8B38(UnkObj5A8B38 *arg0)
{
    return arg0->mField80;
}

/* Synthesized from m2c (0x005A8CA8) */
typedef struct UnkObj5A8CA8
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
} UnkObj5A8CA8;

s32 func_005A8CA8(UnkObj5A8CA8 *arg0)
{
    return arg0->mField48;
}

/* Synthesized from m2c (0x005A92C8) */
typedef struct UnkObj5A92C8
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj5A92C8;

void func_005A92C8(UnkObj5A92C8 *arg0, s32 arg1)
{
    arg0->mField30 = arg1;
}

/* Synthesized from m2c (0x005A92D0) */
typedef struct UnkObj5A92D0
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj5A92D0;

s32 func_005A92D0(UnkObj5A92D0 *arg0)
{
    return arg0->mField30;
}

/* Synthesized from m2c (0x005A9338) */
typedef struct UnkObj5A9338
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5A9338;

s32 func_005A9338(UnkObj5A9338 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005A9340) */
typedef struct UnkObj5A9340
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5A9340;

s32 func_005A9340(UnkObj5A9340 *arg0)
{
    return arg0->mField0C;
}

/* Synthesized from m2c (0x005AA510) */
typedef struct UnkObj5AA510
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj5AA510;

s32 func_005AA510(UnkObj5AA510 *arg0)
{
    return arg0->mField24;
}

/* Synthesized from m2c (0x005AA518) */
typedef struct UnkObj5AA518
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5AA518;

s32 func_005AA518(UnkObj5AA518 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005AA520) */
typedef struct UnkObj5AA520
{
    char pad00[0x10];
    s64 mField10; /* 0x10 */
} UnkObj5AA520;

s64 func_005AA520(UnkObj5AA520 *arg0)
{
    return arg0->mField10;
}

/* Synthesized from m2c (0x005AA8A0) */
typedef struct UnkObj5AA8A0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5AA8A0;

s32 func_005AA8A0(UnkObj5AA8A0 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005AA8A8) */
typedef struct UnkObj5AA8A8
{
    char pad00[0x18];
    s64 mField18; /* 0x18 */
} UnkObj5AA8A8;

s64 func_005AA8A8(UnkObj5AA8A8 *arg0)
{
    return arg0->mField18;
}

/* Synthesized from m2c (0x005AA8B0) */
typedef struct UnkObj5AA8B0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5AA8B0;

s32 func_005AA8B0(UnkObj5AA8B0 *arg0)
{
    return arg0->mField10;
}

/* Synthesized from m2c (0x005AA9C0) */
typedef struct UnkObj5AA9C0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5AA9C0;

s32 func_005AA9C0(UnkObj5AA9C0 *arg0)
{
    return arg0->mField0C;
}

extern s32 data_0070C448;
void func_0059B848(void *);
void func_005FE7C8(void *, s32);

/* Synthesized from m2c (0x005A8070) */
typedef struct UnkObj5A8070
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5A8070;

void func_005A8070(UnkObj5A8070 *arg0)
{
    arg0->mField04 = 0;
    arg0->mField00 = &data_0070C448;
    func_0059B848(((u8 *)arg0) + 0x14);
    func_0059B848(((u8 *)arg0) + 0xC);
    func_005A8138(arg0);
    func_005C8640(arg0);
}

/* Synthesized from m2c (0x005AA768) */
typedef struct UnkObj5AA768
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj5AA768;

void func_005AA768(UnkObj5AA768 *arg0)
{
    arg0->mField04 = 0;
    arg0->mField0C = 0;
    func_005FE7C8(((u8 *)arg0) + 8, 0);
}

extern s32 data_0070C610;

/* Synthesized from m2c (0x005A97C8) */
typedef struct UnkObj5A97C8
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj5A97C8;

void func_005A97C8(UnkObj5A97C8 *arg0, s32 arg1)
{
    arg0->mField04 = arg1;
    arg0->mField10 = 0;
    arg0->mField08 = 0;
    arg0->mField0C = 0;
    arg0->mField00 = &data_0070C610;
}

/* Synthesized from m2c (0x005AA298) */
typedef struct UnkObj5AA298
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x1C];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
} UnkObj5AA298;

void func_005AA298(UnkObj5AA298 *arg0)
{
    arg0->mField04 = 0;
    arg0->mField24 = 0;
    arg0->mField28 = 0;
}

/* Synthesized from m2c (0x005AAC20) */
typedef struct UnkObj5AAC20
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj5AAC20;

void func_005AAC20(UnkObj5AAC20 *arg0)
{
    arg0->mField0C = 0;
    arg0->mField10 = 0;
    arg0->mField14 = 0;
}

/* Synthesized from m2c (0x005A92B0) */
typedef struct UnkObj5A92B0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x24];
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s8 mField34; /* 0x34 */
    char pad35[0x24];
    s8 mField59; /* 0x59 */
} UnkObj5A92B0;

void func_005A92B0(UnkObj5A92B0 *arg0)
{
    arg0->mField04 = 0;
    arg0->mField2C = 0;
    arg0->mField34 = 0;
    arg0->mField59 = 0;
    arg0->mField30 = 0;
}

/* Synthesized from m2c (0x005A8028) */
typedef struct UnkObj5A8028
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5A8028;

void func_005A8028(UnkObj5A8028 *arg0)
{
    arg0->mField04 = 0;
    arg0->mField00 = &data_0070C448;
    func_0059B848(((u8 *)arg0) + 0x14);
    func_0059B848(((u8 *)arg0) + 0xC);
    func_005A8138(arg0);
    return;
}

extern s32 data_0070C7B0;
void func_005949C8();

/* Synthesized from m2c (0x005ABC58) */
void func_005ABC58(s32 **arg0)
{
    *arg0 = &data_0070C7B0;
    func_005949C8();
    func_005C8640(arg0);
}

extern s32 data_0070C658;
void func_0059B998(void *);

/* Synthesized from m2c (0x005AA250) */
void func_005AA250(s32 **arg0)
{
    *arg0 = &data_0070C658;
    func_005AA298(arg0);
    func_0059B998((u8 *)arg0 + 0x18);
    func_005AA4D0(arg0);
    func_005C8640(arg0);
}

extern char data_0070C6C8;
void func_005A2498(void *);
struct UnkObj5AACA8;
void func_005AACA8();

/* Synthesized from m2c (0x005AABB0) */
typedef struct UnkObj5AABB0
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    char pad08[0x10];
    void *mField18; /* 0x18 */
} UnkObj5AABB0;

void func_005AABB0(UnkObj5AABB0 *arg0)
{
    void **temp_t3;

    arg0->mField00 = &data_0070C6C8;
    arg0->mField04 = (void *) (&data_0070C6C8 + 0x2C);
    func_005AACA8(arg0);
    temp_t3 = arg0->mField18;
    if (temp_t3 != ((void *)0))
    {
        (*(void (**)(void **))((u8 *)(*temp_t3) + 0x14))(temp_t3);
    }
    func_005AAC20(arg0);
    func_005A2498(arg0);
    func_00592EC0(arg0, 0x1C);
}

void func_0059AC98(s32, void **);

/* Synthesized from m2c (0x005AACA8) */
typedef struct UnkObj5AACA8
{
    char pad00[0x9];
    u8 mField09; /* 0x09 */
    char pad0A[0x6];
    s32 mField10; /* 0x10 */
    void *mField14; /* 0x14 */
} UnkObj5AACA8;

void func_005AACA8(UnkObj5AACA8 *arg0)
{
    s32 temp_t2;
    void **temp_a0;

    if (arg0->mField09 != 0)
    {
        func_0059AC98(arg0->mField10, arg0->mField14);
        temp_a0 = arg0->mField14;
        temp_t2 = arg0->mField10;
        (*(void (**)(void **, s32))((u8 *)(*temp_a0) + 8))(temp_a0, (temp_t2 == 0) ? 0 : (temp_t2 + 4));
        arg0->mField09 = 0U;
    }
    return;
}

/* Synthesized from m2c (0x005AB090) */
typedef struct UnkObj5AB090
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj5AB090;

void func_005AB090(UnkObj5AB090 *arg0)
{
    void **temp_a0;

    temp_a0 = arg0->mField10;
    (*(void (**)(void **))((u8 *)(*temp_a0) + 0x1C))(temp_a0);
}

/* Synthesized from m2c (0x005AB0B8) */
typedef struct UnkObj5AB0B8
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj5AB0B8;

void func_005AB0B8(UnkObj5AB0B8 *arg0)
{
    void **temp_a0;

    temp_a0 = arg0->mField10;
    (*(void (**)(void **))((u8 *)(*temp_a0) + 0x20))(temp_a0);
}

/* Synthesized from m2c (0x005AB0E0) */
typedef struct UnkObj5AB0E0
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj5AB0E0;

void func_005AB0E0(UnkObj5AB0E0 *arg0)
{
    void **temp_a0;

    temp_a0 = arg0->mField10;
    (*(void (**)(void **))((u8 *)(*temp_a0) + 0x24))(temp_a0);
}

/* Synthesized from m2c (0x005AB108) */
typedef struct UnkObj5AB108
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj5AB108;

void func_005AB108(UnkObj5AB108 *arg0)
{
    void **temp_a0;

    temp_a0 = arg0->mField10;
    (*(void (**)(void **))((u8 *)(*temp_a0) + 0x28))(temp_a0);
}

/* Synthesized from m2c (0x005AA1D0) */
void func_005AA1D0(s32 **arg0)
{
    *arg0 = &data_0070C658;
    func_005AA298(arg0);
    func_0059B998((u8 *)arg0 + 0x18);
    func_005AA4D0(arg0);
    return;
}

/* Synthesized from m2c (0x005AA210) */
void func_005AA210(s32 **arg0)
{
    *arg0 = &data_0070C658;
    func_005AA298(arg0);
    func_0059B998((u8 *)arg0 + 0x18);
    func_005AA4D0(arg0);
    return;
}

void **func_00592198();

/* Synthesized from m2c (0x005AA830) */
typedef struct UnkObj5AA830
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5AA830;

void func_005AA830(UnkObj5AA830 *arg0, s32 arg1)
{
    void **temp_v0;

    temp_v0 = func_00592198();
    (*(void (**)(void **, s32, s32 *, s32, s32))((u8 *)(*temp_v0) + 8))(temp_v0, 0, "hpstate: %d -> %d\n", arg0->mField0C, arg1);
    arg0->mField0C = arg1;
    return;
}

/* Synthesized from m2c (0x005AAAE0) */
typedef struct UnkObj5AAAE0
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    char pad08[0x10];
    void *mField18; /* 0x18 */
} UnkObj5AAAE0;

void func_005AAAE0(UnkObj5AAAE0 *arg0)
{
    void **temp_t3;

    arg0->mField00 = &data_0070C6C8;
    arg0->mField04 = (void *) (&data_0070C6C8 + 0x2C);
    func_005AACA8(arg0);
    temp_t3 = arg0->mField18;
    if (temp_t3 != ((void *)0))
    {
        (*(void (**)(void **))((u8 *)(*temp_t3) + 0x14))(temp_t3);
    }
    func_005AAC20(arg0);
    func_005A2498(arg0);
    return;
}

/* Synthesized from m2c (0x005AAB48) */
typedef struct UnkObj5AAB48
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    char pad08[0x10];
    void *mField18; /* 0x18 */
} UnkObj5AAB48;

void func_005AAB48(UnkObj5AAB48 *arg0)
{
    void **temp_t3;

    arg0->mField00 = &data_0070C6C8;
    arg0->mField04 = (void *) (&data_0070C6C8 + 0x2C);
    func_005AACA8(arg0);
    temp_t3 = arg0->mField18;
    if (temp_t3 != ((void *)0))
    {
        (*(void (**)(void **))((u8 *)(*temp_t3) + 0x14))(temp_t3);
    }
    func_005AAC20(arg0);
    func_005A2498(arg0);
    return;
}

/* Synthesized from m2c (0x005ABC08) */
void func_005ABC08(s32 **arg0)
{
    *arg0 = &data_0070C7B0;
    func_005949C8();
    return;
}

/* Synthesized from m2c (0x005ABC30) */
void func_005ABC30(s32 **arg0)
{
    *arg0 = &data_0070C7B0;
    func_005949C8();
    return;
}

s32 func_00592E40(s32);       // 0x00592E40
void func_00592EC0();         // 0x00592EC0
void func_005A8A38(s32 **);   // 0x005A8A38
void func_005A9270(s32 **);   // 0x005A9270
void func_005A92B0();         // 0x005A92B0
void func_005AA728(s32 **);   // 0x005AA728
void func_005AA768();         // 0x005AA768
void func_005C8640();         // 0x005C8640
s32 func_005FE7C0(s32 *);     // 0x005FE7C0
void func_0060AE78(s32, s32); // 0x0060AE78
void func_0060B6B0(s32, s32); // 0x0060B6B0
void func_0060BBB0(s32, s32); // 0x0060BBB0
void func_0060C320(s32);      // 0x0060C320

void func_005A8CC8(s32 arg0, s32 arg1)
{
    s32 sp0;

    sp0 = arg1;
    func_0060AE78(arg0 + 0x3C, func_005FE7C0(&sp0));
}

s32 func_005ABB38(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_00592E40(0xD8);
    func_0060B6B0(temp_v0, arg0);
    return temp_v0;
}

s32 func_005ABBC0(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_00592E40(0xC);
    func_0060BBB0(temp_v0, arg0);
    return temp_v0;
}

s32 func_005ABE60()
{
    s32 temp_v0;

    temp_v0 = func_00592E40(0x48);
    func_0060C320(temp_v0);
    return temp_v0;
}

void func_005FE9A0(void *, s32);
s32 func_005FD870(s32);
s32 func_005FD878(s32);
s32 func_005FD888(s32);
void func_0059B890(void *, s32);

/* Synthesized from m2c (0x005A80C0) */
typedef struct UnkObj5A80C0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5A80C0;

void func_005A80C0(UnkObj5A80C0 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField04 = arg2;
    func_0059B890(((u8 *)arg0) + 0xC, func_005FD878(arg1));
    func_0059B890(((u8 *)arg0) + 0x14, func_005FD888(arg1));
    func_005FE9A0(((u8 *)arg0) + 8, func_005FD870(arg1));
}

s32 func_005FF0B8(s32);
s32 func_005A6C60(s32, s32, s32);

/* Synthesized from m2c (0x005A8B40) */
typedef struct UnkObj5A8B40
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x2C];
    s32 mField34; /* 0x34 */
} UnkObj5A8B40;

s32 func_005A8B40(UnkObj5A8B40 *arg0, s32 arg1)
{
    s32 temp_v0;
    s32 var_v0;

    if ((arg0->mField34 != 0) && (temp_v0 = func_005A6C60(arg0->mField04, func_005FF0B8(arg0->mField04), arg1), (temp_v0 != -1)))
    {
        var_v0 = *(s32 *)((temp_v0 * 4) + arg0->mField34);
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_005FF0C8(s32);

/* Synthesized from m2c (0x005A8BB0) */
typedef struct UnkObj5A8BB0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x30];
    s32 mField38; /* 0x38 */
} UnkObj5A8BB0;

s32 func_005A8BB0(UnkObj5A8BB0 *arg0, s32 arg1)
{
    s32 temp_v0;
    s32 var_v0;

    if ((arg0->mField38 != 0) && (temp_v0 = func_005A6C60(arg0->mField04, func_005FF0C8(arg0->mField04), arg1), (temp_v0 != -1)))
    {
        var_v0 = *(s32 *)((temp_v0 * 4) + arg0->mField38);
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_0070C488;
void func_00609E68(void *, s32);
void func_0060AFC0(void *, s32);
void func_0060AF68(void *);
s32 func_005FDFC8(s32);
s32 func_005FDFA0(s32);
s32 func_005FDFD0(s32);
void func_005FE890(void *, s32);
void func_005FE880(void *);
void func_005FE958(void *, s32);
void func_005FE948(void *);
void func_00609E18(void *);
s32 func_0060A338(s32);

/* Synthesized from m2c (0x005A8F28) */
typedef struct UnkObj5A8F28
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5A8F28;

void func_005A8F28(UnkObj5A8F28 *arg0, s32 arg1, s32 arg2)
{
    void *temp_s2;
    void *temp_s3;
    void *temp_s4;
    void *temp_s6;
    void *temp_s7;

    arg0->mField00 = &data_0070C488;
    temp_s4 = ((u8 *)arg0) + 8;
    temp_s2 = ((u8 *)arg0) + 0xC;
    temp_s3 = ((u8 *)arg0) + 0x20;
    temp_s6 = ((u8 *)arg0) + 0x10;
    func_005FE880(temp_s4);
    temp_s7 = ((u8 *)arg0) + 0x18;
    func_005FE948(temp_s2);
    func_00609E18(temp_s6);
    func_00609E18(temp_s7);
    func_0060AF68(temp_s3);
    func_005A92B0(arg0);
    arg0->mField04 = arg2;
    func_005FE890(temp_s4, func_005FDFD0(arg1));
    func_005FE958(temp_s2, func_005FDFC8(arg1));
    func_0060AFC0(temp_s3, func_005FDFA0(arg1));
    func_00609E68(temp_s6, func_0060A338(func_005FF0B8(arg0->mField04)));
    func_00609E68(temp_s7, func_0060A338(func_005FF0C8(arg0->mField04)));
}

/* Synthesized from m2c (0x005A9050) */
typedef struct UnkObj5A9050
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5A9050;

void func_005A9050(UnkObj5A9050 *arg0, s32 arg1, s32 arg2)
{
    void *temp_s2;
    void *temp_s3;
    void *temp_s4;
    void *temp_s6;
    void *temp_s7;

    arg0->mField00 = &data_0070C488;
    temp_s4 = ((u8 *)arg0) + 8;
    temp_s2 = ((u8 *)arg0) + 0xC;
    temp_s3 = ((u8 *)arg0) + 0x20;
    temp_s6 = ((u8 *)arg0) + 0x10;
    func_005FE880(temp_s4);
    temp_s7 = ((u8 *)arg0) + 0x18;
    func_005FE948(temp_s2);
    func_00609E18(temp_s6);
    func_00609E18(temp_s7);
    func_0060AF68(temp_s3);
    func_005A92B0(arg0);
    arg0->mField04 = arg2;
    func_005FE890(temp_s4, func_005FDFD0(arg1));
    func_005FE958(temp_s2, func_005FDFC8(arg1));
    func_0060AFC0(temp_s3, func_005FDFA0(arg1));
    func_00609E68(temp_s6, func_0060A338(func_005FF0B8(arg0->mField04)));
    func_00609E68(temp_s7, func_0060A338(func_005FF0C8(arg0->mField04)));
}

s32 func_00609F78(void *, s32);

/* Synthesized from m2c (0x005A9348) */
typedef struct UnkObj5A9348
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5A9348;

s32 func_005A9348(UnkObj5A9348 *arg0, s32 arg1)
{
    s32 temp_v0;

    temp_v0 = func_005A6C60(arg0->mField04, func_005FF0B8(arg0->mField04), arg1);
    if (temp_v0 != -1)
    {
        return func_005FEB08(func_00609F78(((u8 *)arg0) + 0x10, temp_v0));
    }
    return 0;
}

/* Synthesized from m2c (0x005A93C8) */
typedef struct UnkObj5A93C8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5A93C8;

s32 func_005A93C8(UnkObj5A93C8 *arg0, s32 arg1)
{
    s32 temp_v0;

    temp_v0 = func_005A6C60(arg0->mField04, func_005FF0C8(arg0->mField04), arg1);
    if (temp_v0 != -1)
    {
        return func_005FEB08(func_00609F78(((u8 *)arg0) + 0x18, temp_v0));
    }
    return 0;
}

s32 func_005FF0D8(s32);

/* Synthesized from m2c (0x005AA8B8) */
typedef struct UnkObj5AA8B8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5AA8B8;

s32 func_005AA8B8(UnkObj5AA8B8 *arg0, s32 arg1)
{
    s32 temp_v0;

    temp_v0 = func_005A6C60(arg0->mField04, func_005FF0D8(arg0->mField04), arg1);
    if (temp_v0 != -1)
    {
        return func_005FEB08(func_00609F78(((u8 *)arg0) + 0x20, temp_v0));
    }
    return 0;
}

extern s32 data_0070C4D8;
void func_005A8358();
void func_0060ACE0(void *);
void func_0059B970(void *);

/* Synthesized from m2c (0x005A81B0) */
void func_005A81B0(s32 **arg0)
{
    *arg0 = &data_0070C4D8;
    func_005FE880((u8 *)arg0 + 8);
    func_005FE948((u8 *)arg0 + 0xC);
    func_0059B970((u8 *)arg0 + 0x10);
    func_0059B970((u8 *)arg0 + 0x1C);
    func_0060ACE0((u8 *)arg0 + 0x3C);
    func_005A8358(arg0);
}

void func_0060AD08(void *);

/* Synthesized from m2c (0x005A8300) */
void func_005A8300(s32 **arg0)
{
    *arg0 = &data_0070C4D8;
    func_005A8358();
    func_0060AD08((u8 *)arg0 + 0x3C);
    func_0059B998((u8 *)arg0 + 0x1C);
    func_0059B998((u8 *)arg0 + 0x10);
    func_005A8A38(arg0);
    func_005C8640(arg0);
}

void func_0060AE28(s32);

/* Synthesized from m2c (0x005A8C20) */
typedef struct UnkObj5A8C20
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
    s32 mField4C; /* 0x4C */
} UnkObj5A8C20;

void func_005A8C20(UnkObj5A8C20 *arg0)
{
    func_0060AE28(((u8 *)arg0) + 0x3C);
    *(f32 *)&arg0->mField48 = 0.0f;
    arg0->mField4C = 0;
    return;
}

void func_005A72B8(s32, s32, s32);
s32 func_005FE888(void *);
s32 func_005FE950(void *);

/* Synthesized from m2c (0x005A8C50) */
typedef struct UnkObj5A8C50
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5A8C50;

void func_005A8C50(UnkObj5A8C50 *arg0)
{
    s32 temp_s1;

    (*(void (**)())((u8 *)(arg0->mField00) + 0x54))();
    temp_s1 = func_005FE950(((u8 *)arg0) + 0xC);
    func_005A72B8(arg0->mField04, temp_s1, func_005FE888(((u8 *)arg0) + 8));
}

void func_0060AF90(void *);
void func_00609E28(void *);

/* Synthesized from m2c (0x005A9218) */
void func_005A9218(s32 **arg0)
{
    *arg0 = &data_0070C488;
    func_005A92B0(arg0);
    func_0060AF90((u8 *)arg0 + 0x20);
    func_00609E28((u8 *)arg0 + 0x18);
    func_00609E28((u8 *)arg0 + 0x10);
    func_005A9270(arg0);
    func_00592EC0(arg0, 0xDC);
}

void func_005FE7B8(void *);

/* Synthesized from m2c (0x005AA150) */
void func_005AA150(s32 **arg0)
{
    *arg0 = &data_0070C658;
    func_005FE7B8((u8 *)arg0 + 8);
    func_0059B970((u8 *)arg0 + 0x18);
    func_005AA298(arg0);
}

extern s32 data_0070C628;
void func_0059B7F0(void *);

/* Synthesized from m2c (0x005AA590) */
void func_005AA590(s32 **arg0)
{
    *arg0 = &data_0070C628;
    func_005FE7B8((u8 *)arg0 + 8);
    func_00609E18((u8 *)arg0 + 0x20);
    func_0059B7F0((u8 *)arg0 + 0x28);
    func_0059B7F0((u8 *)arg0 + 0x30);
    func_005AA768(arg0);
}

/* Synthesized from m2c (0x005AA6D0) */
void func_005AA6D0(s32 **arg0)
{
    *arg0 = &data_0070C628;
    func_005AA768(arg0);
    func_0059B848((u8 *)arg0 + 0x30);
    func_0059B848((u8 *)arg0 + 0x28);
    func_00609E28((u8 *)arg0 + 0x20);
    func_005AA728(arg0);
    func_005C8640(arg0);
}

/* Synthesized from m2c (0x005A8260) */
void func_005A8260(s32 **arg0)
{
    *arg0 = &data_0070C4D8;
    func_005A8358();
    func_0060AD08((u8 *)arg0 + 0x3C);
    func_0059B998((u8 *)arg0 + 0x1C);
    func_0059B998((u8 *)arg0 + 0x10);
    func_005A8A38(arg0);
    return;
}

/* Synthesized from m2c (0x005A82B0) */
void func_005A82B0(s32 **arg0)
{
    *arg0 = &data_0070C4D8;
    func_005A8358();
    func_0060AD08((u8 *)arg0 + 0x3C);
    func_0059B998((u8 *)arg0 + 0x1C);
    func_0059B998((u8 *)arg0 + 0x10);
    func_005A8A38(arg0);
    return;
}

s8 *func_005FDD20(s32);
s32 func_00597858(s32, s32, s8 *, s32);
void func_0059BA08(s32);
s32 func_0059BAB0(s32, s32, s32);
s32 func_0059BB50(s32, s8 *);
s32 func_005A6C38(s32, s32, s32);
struct UnkObj5A88D8;
void func_005A88D8(struct UnkObj5A88D8 *arg0, s32 arg1);

/* Synthesized from m2c (0x005A87C0) */
typedef struct UnkObj5A87C0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x30];
    s32 mField38; /* 0x38 */
    char pad3C[0x34];
    s32 mField70; /* 0x70 */
} UnkObj5A87C0;
typedef struct UnkObj5A87C0_sp0
{
    s8 mField00; /* 0x00 */
    char pad01[0x3F];
} UnkObj5A87C0_sp0;

void func_005A87C0(UnkObj5A87C0 *arg0, s32 arg1)
{
    UnkObj5A87C0_sp0 sp0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s3;

    func_005A88D8(arg0, arg1);
    func_0059BA08((((u8 *)arg0) + 0x1C));
    temp_v0 = func_005FF0C8(arg0->mField04);
    temp_v0_2 = func_0060A338(temp_v0);
    arg0->mField38 = func_0059BAB0((((u8 *)arg0) + 0x1C), temp_v0_2 * 4, 1);
    for (var_s3 = 0; var_s3 < temp_v0_2; var_s3++)
    {
        temp_v0_3 = func_005A6C38(arg0->mField04, temp_v0, var_s3);
        sp0.mField00 = 0;
        if (func_00597858(arg1, temp_v0_3, &sp0, 0x40) == 0)
        {
            *(s32 *)((var_s3 * 4) + arg0->mField38) = 0;
        }
        else
        {
            *(s32 *)((var_s3 * 4) + arg0->mField38) = func_0059BB50((((u8 *)arg0) + 0x1C), &sp0);
        }
    }
    arg0->mField70 = func_0059BB50((((u8 *)arg0) + 0x1C), func_005FDD20(arg1));
    return;
}

void func_0059B9B0(s32, s32);
void func_0059B9D0(s32, s8 *);

/* Synthesized from m2c (0x005A88D8) */
typedef struct UnkObj5A88D8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5A88D8;
typedef struct UnkObj5A88D8_sp0
{
    s8 mField00; /* 0x00 */
    char pad01[0x3F];
} UnkObj5A88D8_sp0;

void func_005A88D8(UnkObj5A88D8 *arg0, s32 arg1)
{
    UnkObj5A88D8_sp0 sp0;
    s32 temp_a2;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s3;

    temp_s2 = ((u8 *)arg0) + 0x1C;
    temp_v0 = func_005FF0C8(arg0->mField04);
    temp_v0_2 = func_0060A338(temp_v0);
    func_0059B9B0(temp_s2, temp_v0_2 * 4);
    for (var_s3 = 0; var_s3 < temp_v0_2; var_s3++)
    {
        temp_a2 = var_s3;
        temp_v0_3 = func_005A6C38(arg0->mField04, temp_v0, temp_a2);
        sp0.mField00 = 0;
        if (func_00597858(arg1, temp_v0_3, &sp0, 0x40) != 0)
        {
            func_0059B9D0(temp_s2, &sp0);
        }
    }
    func_0059B9D0(temp_s2, func_005FDD20(arg1));
    return;
}

void func_005A9B80(s32, s32, void *, void *);
s32 func_005FF0F0(s32);
void func_005FEF40(s32, s32);

/* Synthesized from m2c (0x005A8AF0) */
typedef struct UnkObj5A8AF0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x5C];
    s32 mField64; /* 0x64 */
} UnkObj5A8AF0;

void func_005A8AF0(UnkObj5A8AF0 *arg0)
{
    func_005FEF40(arg0, -2);
    func_005A9B80(func_005FF0F0(arg0->mField04), arg0->mField64, ((u8 *)arg0) + 0xC, ((u8 *)arg0) + 8);
}

/* Synthesized from m2c (0x005A9178) */
void func_005A9178(s32 **arg0)
{
    *arg0 = &data_0070C488;
    func_005A92B0(arg0);
    func_0060AF90((u8 *)arg0 + 0x20);
    func_00609E28((u8 *)arg0 + 0x18);
    func_00609E28((u8 *)arg0 + 0x10);
    func_005A9270(arg0);
    return;
}

/* Synthesized from m2c (0x005A91C8) */
void func_005A91C8(s32 **arg0)
{
    *arg0 = &data_0070C488;
    func_005A92B0(arg0);
    func_0060AF90((u8 *)arg0 + 0x20);
    func_00609E28((u8 *)arg0 + 0x18);
    func_00609E28((u8 *)arg0 + 0x10);
    func_005A9270(arg0);
    return;
}

void *func_00592E80(s32);
s32 func_005AE638();
void memset(s32, s32, s32);

/* Synthesized from m2c (0x005A9A60) */
typedef struct UnkObj5A9A60
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj5A9A60;
typedef struct UnkObj5A9A60_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5A9A60_temp_v0;

void func_005A9A60(UnkObj5A9A60 *arg0)
{
    s32 temp_a0;
    s32 temp_s3;
    s32 var_s0;
    s32 var_s1;
    void *temp_v0;

    var_s1 = 0x7F;
    temp_v0 = func_00592E80(0xC08);
    temp_s3 = temp_v0 + 8;
    ((UnkObj5A9A60_temp_v0 *)temp_v0)->mField04 = 0x80;
    var_s0 = temp_s3;
    do
    {
        var_s1 -= 1;
        func_005FE948((var_s0 + 0x10));
        temp_a0 = var_s0 + 0x14;
        var_s0 += 0x18;
        func_005FE880(temp_a0);
    } while (var_s1 != -1);
    arg0->mField0C = temp_s3;
    memset(temp_s3, 0, 0xC00);
    *(f32 *)&arg0->mField10 = 0.0f;
    arg0->mField08 = func_005AE638();
    return;
}

s8 *func_005FDE38(s32);
s32 func_005978C8(s32, s32, s8 *, s32);

/* Synthesized from m2c (0x005AA3F0) */
typedef struct UnkObj5AA3F0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5AA3F0;
typedef struct UnkObj5AA3F0_sp0
{
    s8 mField00; /* 0x00 */
    char pad01[0x3F];
} UnkObj5AA3F0_sp0;

void func_005AA3F0(UnkObj5AA3F0 *arg0, s32 arg1)
{
    UnkObj5AA3F0_sp0 sp0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s3;

    func_0059B9D0((((u8 *)arg0) + 0x18), func_005FDE38(arg1));
    temp_v0 = func_005FF0D8(arg0->mField04);
    temp_v0_2 = func_0060A338(temp_v0);
    func_0059B9B0((((u8 *)arg0) + 0x18), temp_v0_2 * 4);
    for (var_s3 = 0; var_s3 < temp_v0_2; var_s3++)
    {
        temp_v0_3 = func_005A6C38(arg0->mField04, temp_v0, var_s3);
        sp0.mField00 = 0;
        if (func_005978C8(arg1, temp_v0_3, &sp0, 0x40) != 0)
        {
            func_0059B9D0((((u8 *)arg0) + 0x18), &sp0);
        }
    }
    return;
}

/* Synthesized from m2c (0x005AA630) */
void func_005AA630(s32 **arg0)
{
    *arg0 = &data_0070C628;
    func_005AA768(arg0);
    func_0059B848((u8 *)arg0 + 0x30);
    func_0059B848((u8 *)arg0 + 0x28);
    func_00609E28((u8 *)arg0 + 0x20);
    func_005AA728(arg0);
    return;
}

/* Synthesized from m2c (0x005AA680) */
void func_005AA680(s32 **arg0)
{
    *arg0 = &data_0070C628;
    func_005AA768(arg0);
    func_0059B848((u8 *)arg0 + 0x30);
    func_0059B848((u8 *)arg0 + 0x28);
    func_00609E28((u8 *)arg0 + 0x20);
    func_005AA728(arg0);
    return;
}

void **func_005FEDF0(void **);

/* Synthesized from m2c (0x005AAC30) */
typedef struct UnkObj5AAC30
{
    char pad00[0x8];
    u8 mField08; /* 0x08 */
    s8 mField09; /* 0x09 */
    char pad0A[0x6];
    void *mField10; /* 0x10 */
    void *mField14; /* 0x14 */
} UnkObj5AAC30;

void func_005AAC30(UnkObj5AAC30 *arg0, void **arg1)
{
    void **temp_a0;
    void **temp_t3;

    arg0->mField10 = arg1;
    arg0->mField09 = 1;
    arg0->mField14 = func_005FEDF0(arg1);
    func_0059AC98(arg0->mField10, arg0);
    temp_a0 = arg0->mField14;
    (*(void (**)(void **, void *))((u8 *)(*temp_a0) + 8))(temp_a0, ((u8 *)arg0) + 4);
    if (arg0->mField08 == 0)
    {
        temp_t3 = arg0->mField10;
        (*(void (**)(void **))((u8 *)(*temp_t3) + 0x1C))(temp_t3);
    }
    return;
}

extern s32 data_0070B758;
void func_005FAFA0(s32 **, s32);
void func_0058FA28(s32 **);
void func_00598690(s32 **, void *, s32);
void func_005AB2F8(s32, s32 **);
void func_005FAFB0(s32 **, s32);

/* Synthesized from m2c (0x005AB130) */
typedef struct UnkObj5AB130_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj5AB130_sp0;
typedef struct UnkObj5AB130_sp20
{
    s32 *mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5AB130_sp20;

void func_005AB130(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    UnkObj5AB130_sp0 sp0;
    UnkObj5AB130_sp20 sp20;

    func_00598690(&sp20, &sp0, 0x20);
    func_005FAFA0(&sp20, arg1);
    func_005FAFB0(&sp20, arg3);
    func_00598720(&sp20, &data_007740F0, arg2);
    func_005AB2F8(arg0, &sp20);
    sp20.mField00 = &data_0070B758;
    func_0058FA28(&sp20);
    return;
}

extern s32 data_00774088;
extern s32 data_007740A0;
extern s32 data_007740A8;
extern s32 data_007740B0;
extern s32 data_007740F8;
void func_005988A0(s32 **, void *, void *);

/* Synthesized from m2c (0x005AB1E0) */
typedef struct UnkObj5AB1E0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5AB1E0_sp0;
typedef struct UnkObj5AB1E0_sp40
{
    s32 *mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5AB1E0_sp40;

void func_005AB1E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4)
{
    UnkObj5AB1E0_sp0 sp0;
    UnkObj5AB1E0_sp40 sp40;

    func_00598690(&sp40, &sp0, 0x40);
    func_005FAFA0(&sp40, 0x4347414D);
    func_00598720(&sp40, &data_007740F0, arg1);
    func_00598720(&sp40, &data_007740A0, arg2);
    func_00598720(&sp40, &data_00774088, -2);
    func_00598720(&sp40, "MAX-PLAYERS", arg3);
    func_005988A0(&sp40, &data_007740B0, arg4);
    func_005988A0(&sp40, &data_007740A8, &data_007740F8);
    func_005AB2F8(arg0, &sp40);
    sp40.mField00 = &data_0070B758;
    func_0058FA28(&sp40);
    return;
}

extern s32 data_00774070;
extern s32 data_00774100;

/* Synthesized from m2c (0x005AB3F0) */
typedef struct UnkObj5AB3F0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5AB3F0_sp0;
typedef struct UnkObj5AB3F0_sp40
{
    s32 *mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5AB3F0_sp40;

void func_005AB3F0(s32 arg0, s32 arg1)
{
    UnkObj5AB3F0_sp0 sp0;
    UnkObj5AB3F0_sp40 sp40;

    func_00598690(&sp40, &sp0, 0x40);
    func_005FAFA0(&sp40, 0x4C444154);
    func_00598720(&sp40, &data_007740F0, arg1);
    func_00598720(&sp40, &data_00774088, -2);
    func_005988A0(&sp40, &data_00774070, &data_00774100);
    func_005AB2F8(arg0, &sp40);
    sp40.mField00 = &data_0070B758;
    func_0058FA28(&sp40);
    return;
}

extern s32 data_00773FE0;
extern s32 data_00774068;

/* Synthesized from m2c (0x005AB4A8) */
typedef struct UnkObj5AB4A8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5AB4A8_sp0;
typedef struct UnkObj5AB4A8_sp40
{
    s32 *mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5AB4A8_sp40;

void func_005AB4A8(s32 arg0, s32 arg1)
{
    UnkObj5AB4A8_sp0 sp0;
    UnkObj5AB4A8_sp40 sp40;

    func_00598690(&sp40, &sp0, 0x40);
    func_005FAFA0(&sp40, 0x434F4E4E);
    func_00598720(&sp40, &data_00774068, 2);
    func_00598720(&sp40, &data_00773FE0, 0);
    func_005AB388(&sp40, arg1);
    func_005AB2F8(arg0, &sp40);
    sp40.mField00 = &data_0070B758;
    func_0058FA28(&sp40);
    return;
}

/* Synthesized from m2c (0x005AB628) */
typedef struct UnkObj5AB628_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5AB628_sp0;
typedef struct UnkObj5AB628_sp40
{
    s32 *mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5AB628_sp40;

void func_005AB628(s32 arg0, s32 arg1)
{
    UnkObj5AB628_sp0 sp0;
    UnkObj5AB628_sp40 sp40;

    func_00598690(&sp40, &sp0, 0x40);
    func_005FAFA0(&sp40, 0x524C5354);
    func_00598720(&sp40, "NUM-REGIONS", 0);
    func_005AB388(&sp40, arg1);
    func_005AB2F8(arg0, &sp40);
    sp40.mField00 = &data_0070B758;
    func_0058FA28(&sp40);
    return;
}

/* Synthesized from m2c (0x005AB6C0) */
typedef struct UnkObj5AB6C0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5AB6C0_sp0;
typedef struct UnkObj5AB6C0_sp40
{
    s32 *mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5AB6C0_sp40;

void func_005AB6C0(s32 arg0, s32 arg1)
{
    UnkObj5AB6C0_sp0 sp0;
    UnkObj5AB6C0_sp40 sp40;

    func_00598690(&sp40, &sp0, 0x40);
    func_005FAFA0(&sp40, 0x4C4C5354);
    func_00598720(&sp40, "NUM-LOBBIES", 1);
    func_005AB388(&sp40, arg1);
    func_005AB2F8(arg0, &sp40);
    func_005AB3F0(arg0, func_00598768(arg1, &data_007740F0, 0));
    sp40.mField00 = &data_0070B758;
    func_0058FA28(&sp40);
    return;
}

/* Synthesized from m2c (0x005ABA98) */
typedef struct UnkObj5ABA98_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5ABA98_sp0;
typedef struct UnkObj5ABA98_sp40
{
    s32 *mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5ABA98_sp40;

void func_005ABA98(s32 arg0, s32 arg1, s32 arg2)
{
    UnkObj5ABA98_sp0 sp0;
    UnkObj5ABA98_sp40 sp40;

    func_00598690(&sp40, &sp0, 0x40);
    func_005FAFA0(&sp40, arg1);
    func_005FAFB0(&sp40, 0x756E7370);
    func_005AB388(&sp40, arg2);
    func_005AB2F8(arg0, &sp40);
    sp40.mField00 = &data_0070B758;
    func_0058FA28(&sp40);
    return;
}
