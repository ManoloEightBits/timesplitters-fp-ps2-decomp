#include "common/types.h"

// Functions of 0x005A4000..0x005A7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005C8640();              // 0x005C8640
void func_005FEB08(s32);           // 0x005FEB08
void func_0060A838(s32);           // 0x0060A838
void func_0060A978(s32);           // 0x0060A978
extern s32 data_0070C3F8;

void func_005A7940(s32 **arg0)
{
    *arg0 = &data_0070C3F8;
}

void func_005A7950(s32 **arg0)
{
    *arg0 = &data_0070C3F8;
}

void func_005A7960(s32 **arg0)
{
    *arg0 = &data_0070C3F8;
    func_005C8640();
}

void func_005A7980(s32 arg0)
{
    func_005FEB08(arg0 + 0xC);
}

void func_005A7998(s32 arg0)
{
    func_005FEB08(arg0 + 0x14);
}

void func_005A7B50(s32 arg0)
{
    func_0060A838(arg0 + 0x1C);
}

void func_005A7BA8(s32 arg0, s32 arg1)
{
    if (arg1 != 0)
    {
        func_0060A978(arg0 + 0x1C);
    }
}

/* Synthesized from m2c (0x005A79D8) */
typedef struct UnkObj5A79D8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5A79D8;

s32 func_005A79D8(UnkObj5A79D8 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005A79E0) */
typedef struct UnkObj5A79E0
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj5A79E0;

s32 func_005A79E0(UnkObj5A79E0 *arg0)
{
    return arg0->mField30;
}

/* Synthesized from m2c (0x005A79E8) */
typedef struct UnkObj5A79E8
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj5A79E8;

s32 func_005A79E8(UnkObj5A79E8 *arg0)
{
    return arg0->mField34;
}

/* Synthesized from m2c (0x005A79F0) */
typedef struct UnkObj5A79F0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj5A79F0;

s32 func_005A79F0(UnkObj5A79F0 *arg0)
{
    return arg0->mField38;
}

/* Synthesized from m2c (0x005A79F8) */
typedef struct UnkObj5A79F8
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj5A79F8;

s32 func_005A79F8(UnkObj5A79F8 *arg0)
{
    return arg0->mField3C;
}

/* Synthesized from m2c (0x005A7A00) */
typedef struct UnkObj5A7A00
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj5A7A00;

s32 func_005A7A00(UnkObj5A7A00 *arg0)
{
    return arg0->mField40;
}

/* Synthesized from m2c (0x005A7B48) */
typedef struct UnkObj5A7B48
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj5A7B48;

s32 func_005A7B48(UnkObj5A7B48 *arg0)
{
    return arg0->mField28;
}

extern s32 data_0070C448;
void func_0059B848(void *);
void func_005A8138(void *);

/* Synthesized from m2c (0x005A7FE0) */
typedef struct UnkObj5A7FE0
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5A7FE0;

void func_005A7FE0(UnkObj5A7FE0 *arg0)
{
    arg0->mField04 = 0;
    arg0->mField00 = &data_0070C448;
    func_0059B848(((u8 *)arg0) + 0x14);
    func_0059B848(((u8 *)arg0) + 0xC);
    func_005A8138(arg0);
    return;
}

void func_005A87C0(s32, s32);      // 0x005A87C0
s32 func_005A89B8(s32, s32, s32);  // 0x005A89B8
s32 func_005FD558(s32);            // 0x005FD558
s32 func_005FE888(s32 *);          // 0x005FE888
s32 func_005FE950();               // 0x005FE950
s32 func_0060A8A0(s32, s32);       // 0x0060A8A0

void func_005A7868(s32 arg0, s32 arg1)
{
    s32 temp_v0;

    temp_v0 = func_0060A8A0(arg0 + 0x1C, func_005FD558(arg1));
    if (temp_v0 != 0)
    {
        func_005A87C0(temp_v0, arg1);
    }
}

s32 func_005A78D0(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0060A8A0(arg0 + 0x1C, func_005FD558(arg1));
    if (temp_v0 != 0)
    {
        var_v0 = func_005A89B8(temp_v0, arg1, arg2);
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_005A79B0(s32 arg0)
{
    return func_005FE950(arg0 + 8) != -2;
}

void func_005A7B68(s32 arg0, s32 arg1)
{
    s32 sp0;

    sp0 = arg1;
    func_0060A8A0(arg0 + 0x1C, func_005FE888(&sp0));
}

extern s32 data_0070C3A8;
void func_0060A780(void *);

/* Synthesized from m2c (0x005A7630) */
typedef struct UnkObj5A7630
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5A7630;

void func_005A7630(UnkObj5A7630 *arg0)
{
    arg0->mField04 = 0;
    arg0->mField00 = &data_0070C3A8;
    func_0060A780(((u8 *)arg0) + 0x1C);
    func_0059B848(((u8 *)arg0) + 0x14);
    func_0059B848(((u8 *)arg0) + 0xC);
    func_005A7940(arg0);
    func_005C8640(arg0);
}

s32 func_005FDB00(s32);
s32 func_005FDB40(s32);
s32 func_005FDB48(s32);
s32 func_005FDB18(s32);
s32 func_005FDB20(s32);
s32 func_005FDB28(s32);
s32 func_005FDB08(s32);
s32 func_005FDB30(s32);
void func_005FE958(void *, s32);
void func_0059B890(void *, s32);

/* Synthesized from m2c (0x005A7688) */
typedef struct UnkObj5A7688
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x28];
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
} UnkObj5A7688;

void func_005A7688(UnkObj5A7688 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField04 = arg2;
    func_0059B890(((u8 *)arg0) + 0xC, func_005FDB08(arg1));
    func_0059B890(((u8 *)arg0) + 0x14, func_005FDB30(arg1));
    func_005FE958(((u8 *)arg0) + 8, func_005FDB00(arg1));
    arg0->mField30 = func_005FDB18(arg1);
    arg0->mField34 = func_005FDB20(arg1);
    arg0->mField38 = func_005FDB28(arg1);
    arg0->mField3C = func_005FDB40(arg1);
    arg0->mField40 = func_005FDB48(arg1);
    return;
}

void func_0060A7B0(s32, s32);
s32 func_005FDC70(s32);

/* Synthesized from m2c (0x005A7730) */
typedef struct UnkObj5A7730
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj5A7730;

void func_005A7730(UnkObj5A7730 *arg0, s32 arg1, s32 arg2)
{
    func_0060A7B0(((u8 *)arg0) + 0x1C, func_005FDC70(arg1));
    arg0->mField2C = arg2;
    arg0->mField28 = 0;
    return;
}

void func_005FE990(void *);
void func_0059B7F0(void *);

/* Synthesized from m2c (0x005A7F50) */
typedef struct UnkObj5A7F50
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5A7F50;

void func_005A7F50(UnkObj5A7F50 *arg0)
{
    arg0->mField00 = &data_0070C448;
    func_005FE990(((u8 *)arg0) + 8);
    func_0059B7F0(((u8 *)arg0) + 0xC);
    func_0059B7F0(((u8 *)arg0) + 0x14);
    arg0->mField04 = 0;
    return;
}

void func_0060A928(s32);

/* Synthesized from m2c (0x005A7A08) */
typedef struct UnkObj5A7A08
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj5A7A08;

void func_005A7A08(UnkObj5A7A08 *arg0)
{
    func_0060A928(((u8 *)arg0) + 0x1C);
    *(f32 *)&arg0->mField28 = 0.0f;
    arg0->mField2C = 0;
    return;
}

/* Synthesized from m2c (0x005A7590) */
typedef struct UnkObj5A7590
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5A7590;

void func_005A7590(UnkObj5A7590 *arg0)
{
    arg0->mField04 = 0;
    arg0->mField00 = &data_0070C3A8;
    func_0060A780(((u8 *)arg0) + 0x1C);
    func_0059B848(((u8 *)arg0) + 0x14);
    func_0059B848(((u8 *)arg0) + 0xC);
    func_005A7940(arg0);
    return;
}

/* Synthesized from m2c (0x005A75E0) */
typedef struct UnkObj5A75E0
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5A75E0;

void func_005A75E0(UnkObj5A75E0 *arg0)
{
    arg0->mField04 = 0;
    arg0->mField00 = &data_0070C3A8;
    func_0060A780(((u8 *)arg0) + 0x1C);
    func_0059B848(((u8 *)arg0) + 0x14);
    func_0059B848(((u8 *)arg0) + 0xC);
    func_005A7940(arg0);
    return;
}
