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
void func_005C8640();                 // 0x005C8640
void func_005FEA10(s32, s32, s32);    // 0x005FEA10
void func_005FEB08(s32);              // 0x005FEB08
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
void func_00592EC0(void *, s32);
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
