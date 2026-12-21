#include "common/types.h"

// Functions of 0x005A8000..0x005ABFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00598720(s32, void *, s32); // 0x00598720
s32 func_00598768(s32, void *, s32);  // 0x00598768
void func_005AA830(s32, s32);         // 0x005AA830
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

