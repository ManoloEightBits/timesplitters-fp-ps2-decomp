#include "common/types.h"

// Functions of 0x005A2410..0x005A3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

s32 func_00592E40(s32);            // 0x00592E40

void func_005A25A8(s32, s32);      // 0x005A25A8

void func_005A2B90(s32, s32);      // 0x005A2B90

void func_005A2F48(s32, s32);      // 0x005A2F48

void func_005A3460(s32, s32);      // 0x005A3460

void func_005A3BD8(s32, s32);      // 0x005A3BD8

void func_005A3C88(s32, s32);      // 0x005A3C88

void func_005A6118(s32, s32);      // 0x005A6118

void func_005A6258(s32, s32);      // 0x005A6258

void func_005A6620(s32, s32);      // 0x005A6620

void func_005A6770(s32, s32);      // 0x005A6770

void func_005A6A00(s32, s32);      // 0x005A6A00

void func_005A6B00(s32, s32);      // 0x005A6B00

void func_005A6BC0(s32, s32);      // 0x005A6BC0

void func_005A6CF8(s32, s32, s32); // 0x005A6CF8

void func_005A70D0(s32, s32);      // 0x005A70D0

void func_005A7190(s32, s32);      // 0x005A7190

void func_005C8640();              // 0x005C8640

void func_005FEA10(s32, s32, s32); // 0x005FEA10

void func_00608530(s32, s32);      // 0x00608530

void func_00608800(s32, s32);      // 0x00608800

void func_00608888(s32, s32);      // 0x00608888

extern s32 data_0070C048;

extern s32 data_0070C160;

extern s32 data_0070C2D0;

extern s32 data_0070C370;

void func_005A2498(s32 **arg0)
{
    *arg0 = &data_0070C048;
}

void func_005A24A8(s32 **arg0)
{
    *arg0 = &data_0070C048;
}

void func_005A24B8(s32 **arg0)
{
    *arg0 = &data_0070C048;
    func_005C8640();
}

void func_005A2638()
{
    func_005A25A8(1, 0xFFFF);
}

void func_005A2728(s32 arg0, s32 arg1)
{
    func_00608530(arg1, arg0);
}

void func_005A2748(s32 arg0, s32 arg1)
{
    func_00608800(arg1, arg0);
}

void func_005A2768(s32 arg0, s32 arg1)
{
    func_00608888(arg1, arg0);
}

void func_005A2CB0()
{
    func_005A2B90(1, 0xFFFF);
}

void func_005A2D18(s32 **arg0)
{
    *arg0 = &data_0070C160;
}

void func_005A2D28(s32 **arg0)
{
    *arg0 = &data_0070C160;
}

void func_005A2D38(s32 **arg0)
{
    *arg0 = &data_0070C160;
    func_005C8640();
}

void func_005A2F08(s64 *arg0, s64 arg1)
{
    *arg0 = arg1;
}

s64 func_005A2F10(s64 *arg0)
{
    return *arg0;
}

void func_005A2F18(s32 arg0, s32 arg1)
{
    func_005FEA10(arg0 + 8, 0x200, arg1);
}

s32 func_005A2F38(s32 arg0)
{
    return arg0 + 8;
}

void func_005A2FD8()
{
    func_005A2F48(1, 0xFFFF);
}

void func_005A30C8(s32 **arg0)
{
    *arg0 = &data_0070C370;
}

void func_005A30D8(s32 **arg0)
{
    *arg0 = &data_0070C370;
}

void func_005A30E8(s32 **arg0)
{
    *arg0 = &data_0070C370;
    func_005C8640();
}

s32 func_005A3300(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_00592E40(0x728);
    func_005A3460(temp_v0, arg0);
    return temp_v0;
}

void func_005A39A0(s32 **arg0)
{
    *arg0 = &data_0070C2D0;
}

void func_005A39B0(s32 **arg0)
{
    *arg0 = &data_0070C2D0;
}

void func_005A39C0(s32 **arg0)
{
    *arg0 = &data_0070C2D0;
    func_005C8640();
}

void func_005A3D38(s32 arg0, s32 arg1)
{
    func_005A3BD8(arg1, arg0);
}

void func_005A3D58(s32 arg0, s32 arg1)
{
    func_005A3C88(arg1, arg0);
}

void func_005A3D78(s32 arg0, s32 arg1)
{
    func_005A6CF8(arg1, arg0, 1);
}

void func_005A3DA0(s32 arg0, s32 arg1)
{
    func_005A70D0(arg1, arg0);
}

void func_005A3DC0(s32 arg0, s32 arg1)
{
    func_005A7190(arg1, arg0);
}

void func_005A3DE0(s32 arg0, s32 arg1)
{
    func_005A6620(arg1, arg0);
}

void func_005A3E00(s32 arg0, s32 arg1)
{
    func_005A6770(arg1, arg0);
}

void func_005A3E20(s32 arg0, s32 arg1)
{
    func_005A6A00(arg1, arg0);
}

void func_005A3E40(s32 arg0, s32 arg1)
{
    func_005A6B00(arg1, arg0);
}

void func_005A3E60(s32 arg0, s32 arg1)
{
    func_005A6BC0(arg1, arg0);
}

void func_005A3E80(s32 arg0, s32 arg1)
{
    func_005A6118(arg1, arg0);
}

void func_005A3EA0(s32 arg0, s32 arg1)
{
    func_005A6258(arg1, arg0);
}

typedef struct UnkObj5A39E8
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj5A39E8;

void func_005A39E8(UnkObj5A39E8 *arg0, s32 arg1)
{
    arg0->mField28 = arg1;
    arg0->mField2C = 0;
}

extern s32 data_00772D40;

s32 func_00598768(s32, void *, s32);

typedef struct UnkObj5A28F8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5A28F8;

void func_005A28F8(UnkObj5A28F8 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    arg0->mField04 = func_00598768(arg1, &data_00772D40, 0);
}

typedef struct UnkObj5A2938
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5A2938;

void func_005A2938(UnkObj5A2938 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    arg0->mField04 = func_00598768(arg1, &data_00772D40, 0);
}

typedef struct UnkObj5A39E0
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj5A39E0;

void func_005A39E0(UnkObj5A39E0 *arg0, s32 arg1)
{
    arg0->mField1C = arg1;
}

extern s32 data_0070B758;

extern s32 data_0070B8C8;

extern s32 data_0070C298;

void func_0058FA28(void *);

void func_0059B848(void *);

typedef struct UnkObj5A3280
{
    void *mField00; /* 0x00 */
    char pad04[0x24];
    void *mField28; /* 0x28 */
    char pad2C[0xC];
    void *mField38; /* 0x38 */
    char pad3C[0xC];
    void *mField48; /* 0x48 */
} UnkObj5A3280;

void func_005A3280(UnkObj5A3280 *arg0)
{
    arg0->mField00 = &data_0070C298;
    func_005A7440();
    arg0->mField48 = &data_0070B8C8;
    func_0058FA28(((u8 *)arg0) + 0x48);
    arg0->mField38 = &data_0070B758;
    func_0058FA28(((u8 *)arg0) + 0x38);
    arg0->mField28 = &data_0070B758;
    func_0058FA28(((u8 *)arg0) + 0x28);
    func_0059B848(((u8 *)arg0) + 0x18);
    func_005A30C8(arg0);
    func_005C8640(arg0);
}

typedef struct UnkObj5A2EE8
{
    s64 mField00; /* 0x00 */
    s8 mField08; /* 0x08 */
} UnkObj5A2EE8;

void func_005A2EE8(UnkObj5A2EE8 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField08 = 0;
}

typedef struct UnkObj5A2EF8
{
    s64 mField00; /* 0x00 */
    s8 mField08; /* 0x08 */
} UnkObj5A2EF8;

void func_005A2EF8(UnkObj5A2EF8 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField08 = 0;
}

void func_005A2A70(s32, s32);

/* Synthesized from m2c (0x005A2A50) */
void func_005A2A50(s32 arg0, s32 arg1)
{
    func_005A2A70(arg1, arg0);
}

/* Synthesized from m2c (0x005A3180) */
typedef struct UnkObj5A3180
{
    void *mField00; /* 0x00 */
    char pad04[0x24];
    void *mField28; /* 0x28 */
    char pad2C[0xC];
    void *mField38; /* 0x38 */
    char pad3C[0xC];
    void *mField48; /* 0x48 */
} UnkObj5A3180;

void func_005A3180(UnkObj5A3180 *arg0)
{
    arg0->mField00 = &data_0070C298;
    func_005A7440();
    arg0->mField48 = &data_0070B8C8;
    func_0058FA28(((u8 *)arg0) + 0x48);
    arg0->mField38 = &data_0070B758;
    func_0058FA28(((u8 *)arg0) + 0x38);
    arg0->mField28 = &data_0070B758;
    func_0058FA28(((u8 *)arg0) + 0x28);
    func_0059B848(((u8 *)arg0) + 0x18);
    func_005A30C8(arg0);
    return;
}

/* Synthesized from m2c (0x005A3200) */
typedef struct UnkObj5A3200
{
    void *mField00; /* 0x00 */
    char pad04[0x24];
    void *mField28; /* 0x28 */
    char pad2C[0xC];
    void *mField38; /* 0x38 */
    char pad3C[0xC];
    void *mField48; /* 0x48 */
} UnkObj5A3200;

void func_005A3200(UnkObj5A3200 *arg0)
{
    arg0->mField00 = &data_0070C298;
    func_005A7440();
    arg0->mField48 = &data_0070B8C8;
    func_0058FA28(((u8 *)arg0) + 0x48);
    arg0->mField38 = &data_0070B758;
    func_0058FA28(((u8 *)arg0) + 0x38);
    arg0->mField28 = &data_0070B758;
    func_0058FA28(((u8 *)arg0) + 0x28);
    func_0059B848(((u8 *)arg0) + 0x18);
    func_005A30C8(arg0);
    return;
}

extern s32 data_0070C020;

/* Synthesized from m2c (0x005A2460) */
void func_005A2460(s32 **arg0)
{
    *arg0 = &data_0070C020;
    func_005A2498(arg0);
    func_005C8640(arg0);
}

extern s32 data_0070C098;
void func_005949C8();

/* Synthesized from m2c (0x005A2570) */
void func_005A2570(s32 **arg0)
{
    *arg0 = &data_0070C098;
    func_005949C8();
    func_005C8640(arg0);
}

extern s32 data_0070C110;

/* Synthesized from m2c (0x005A26F0) */
void func_005A26F0(s32 **arg0)
{
    *arg0 = &data_0070C110;
    func_005949C8();
    func_005C8640(arg0);
}

s32 func_00598988(s32, const char *, void *, s32);

/* Synthesized from m2c (0x005A2788) */
typedef struct UnkObj5A2788
{
    s32 mField00; /* 0x00 */
    char pad04[0x480];
    s32 mField484; /* 0x484 */
    s32 mField488; /* 0x488 */
    char pad48C[0x4];
    s64 mField490; /* 0x490 */
} UnkObj5A2788;

void func_005A2788(UnkObj5A2788 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    arg0->mField484 = func_00598768(arg1, "theaterPort", 0);
    arg0->mField488 = func_00598768(arg0->mField00, "messengerPort", 0);
    func_00598988(arg0->mField00, "theaterIp", ((u8 *)arg0) + 4, 0x40);
    func_00598988(arg0->mField00, "messengerIp", ((u8 *)arg0) + 0x44, 0x40);
    func_00598988(arg0->mField00, "addressRemapping", ((u8 *)arg0) + 0x84, 0x400);
    arg0->mField490 = func_00598768(arg0->mField00, "activityTimeoutSecs", 0xC8);
    return;
}

/* Synthesized from m2c (0x005A2840) */
typedef struct UnkObj5A2840
{
    s32 mField00; /* 0x00 */
    char pad04[0x480];
    s32 mField484; /* 0x484 */
    s32 mField488; /* 0x488 */
    char pad48C[0x4];
    s64 mField490; /* 0x490 */
} UnkObj5A2840;

void func_005A2840(UnkObj5A2840 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    arg0->mField484 = func_00598768(arg1, "theaterPort", 0);
    arg0->mField488 = func_00598768(arg0->mField00, "messengerPort", 0);
    func_00598988(arg0->mField00, "theaterIp", ((u8 *)arg0) + 4, 0x40);
    func_00598988(arg0->mField00, "messengerIp", ((u8 *)arg0) + 0x44, 0x40);
    func_00598988(arg0->mField00, "addressRemapping", ((u8 *)arg0) + 0x84, 0x400);
    arg0->mField490 = func_00598768(arg0->mField00, "activityTimeoutSecs", 0xC8);
    return;
}

extern s32 data_0070C1A8;

/* Synthesized from m2c (0x005A2DF0) */
void func_005A2DF0(s32 **arg0)
{
    *arg0 = &data_0070C1A8;
    func_005949C8();
    func_005C8640(arg0);
}

/* Synthesized from m2c (0x005A2410) */
void func_005A2410(s32 **arg0)
{
    *arg0 = &data_0070C020;
    func_005A2498(arg0);
    return;
}

/* Synthesized from m2c (0x005A2438) */
void func_005A2438(s32 **arg0)
{
    *arg0 = &data_0070C020;
    func_005A2498(arg0);
    return;
}

/* Synthesized from m2c (0x005A2520) */
void func_005A2520(s32 **arg0)
{
    *arg0 = &data_0070C098;
    func_005949C8();
    return;
}

/* Synthesized from m2c (0x005A2548) */
void func_005A2548(s32 **arg0)
{
    *arg0 = &data_0070C098;
    func_005949C8();
    return;
}

/* Synthesized from m2c (0x005A26A0) */
void func_005A26A0(s32 **arg0)
{
    *arg0 = &data_0070C110;
    func_005949C8();
    return;
}

/* Synthesized from m2c (0x005A26C8) */
void func_005A26C8(s32 **arg0)
{
    *arg0 = &data_0070C110;
    func_005949C8();
    return;
}

/* Synthesized from m2c (0x005A2DA0) */
void func_005A2DA0(s32 **arg0)
{
    *arg0 = &data_0070C1A8;
    func_005949C8();
    return;
}

/* Synthesized from m2c (0x005A2DC8) */
void func_005A2DC8(s32 **arg0)
{
    *arg0 = &data_0070C1A8;
    func_005949C8();
    return;
}

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005A7440();         // 0x005A7440
void func_00607E30(s32, s32); // 0x00607E30
void func_006080F0(s32, s32); // 0x006080F0
void func_00609048(s32, s32); // 0x00609048
void func_00609570(s32, s32); // 0x00609570

s32 func_005A24D8(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_00592E40(0xC);
    func_00607E30(temp_v0, arg0);
    return temp_v0;
}

s32 func_005A2658(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_00592E40(0x78);
    func_006080F0(temp_v0, arg0);
    return temp_v0;
}

s32 func_005A2CD0(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_00592E40(0x38);
    func_00609048(temp_v0, arg0);
    return temp_v0;
}

s32 func_005A2D58(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_00592E40(0xC);
    func_00609570(temp_v0, arg0);
    return temp_v0;
}

void func_005FAF08(void *);
void func_005FAE88(void *);
void func_005FE880(void *);
void func_005FE948(void *);
void func_005FE7B8(void *);
void func_0059B7F0(void *);

/* Synthesized from m2c (0x005A2FF8) */
void func_005A2FF8(s32 **arg0)
{
    *arg0 = &data_0070C298;
    func_005FE7B8((u8 *)arg0 + 0x14);
    func_0059B7F0((u8 *)arg0 + 0x18);
    func_005FE880((u8 *)arg0 + 0x20);
    func_005FE948((u8 *)arg0 + 0x24);
    func_005FAE88((u8 *)arg0 + 0x28);
    func_005FAE88((u8 *)arg0 + 0x38);
    func_005FAF08((u8 *)arg0 + 0x48);
    func_005A7440(arg0);
}

/* Synthesized from m2c (0x005A3060) */
void func_005A3060(s32 **arg0)
{
    *arg0 = &data_0070C298;
    func_005FE7B8((u8 *)arg0 + 0x14);
    func_0059B7F0((u8 *)arg0 + 0x18);
    func_005FE880((u8 *)arg0 + 0x20);
    func_005FE948((u8 *)arg0 + 0x24);
    func_005FAE88((u8 *)arg0 + 0x28);
    func_005FAE88((u8 *)arg0 + 0x38);
    func_005FAF08((u8 *)arg0 + 0x48);
    func_005A7440(arg0);
}

void func_00609E68(s32, s32);
void func_00609EF8(s32, s32);
s32 func_00609F78(s32, s32);
void func_0059B890(s32, s32);

/* Synthesized from m2c (0x005A39F8) */
void func_005A39F8(s32 arg0, s32 *arg1, s32 arg2)
{
    s32 temp_s3;
    s32 temp_v0;
    s32 var_s2;

    temp_s3 = arg0 + 0x2F0;
    func_00609E68(temp_s3, arg2);
    func_00609EF8(arg0 + 0x308, arg2);
    for (var_s2 = 0; var_s2 < arg2; var_s2++)
    {
        temp_v0 = func_00609F78(temp_s3, var_s2);
        func_0059B890(temp_v0, *((s32 *)((var_s2 * 4) + (u8 *)arg1)));
    }
    return;
}

/* Synthesized from m2c (0x005A3A98) */
void func_005A3A98(s32 arg0, s32 *arg1, s32 arg2)
{
    s32 temp_s3;
    s32 temp_v0;
    s32 var_s2;

    temp_s3 = arg0 + 0x2F8;
    func_00609E68(temp_s3, arg2);
    func_00609EF8(arg0 + 0x310, arg2);
    for (var_s2 = 0; var_s2 < arg2; var_s2++)
    {
        temp_v0 = func_00609F78(temp_s3, var_s2);
        func_0059B890(temp_v0, *((s32 *)((var_s2 * 4) + (u8 *)arg1)));
    }
    return;
}

/* Synthesized from m2c (0x005A3B38) */
void func_005A3B38(s32 arg0, s32 *arg1, s32 arg2)
{
    s32 temp_s3;
    s32 temp_v0;
    s32 var_s2;

    temp_s3 = arg0 + 0x300;
    func_00609E68(temp_s3, arg2);
    func_00609EF8(arg0 + 0x318, arg2);
    for (var_s2 = 0; var_s2 < arg2; var_s2++)
    {
        temp_v0 = func_00609F78(temp_s3, var_s2);
        func_0059B890(temp_v0, *((s32 *)((var_s2 * 4) + (u8 *)arg1)));
    }
    return;
}
