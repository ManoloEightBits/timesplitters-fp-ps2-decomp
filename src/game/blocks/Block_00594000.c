#include "common/types.h"

// Functions of 0x00594000..0x00597FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00594768(s32, s32);                       // 0x00594768
void func_00596308();                               // 0x00596308
void func_00596960();                               // 0x00596960
void func_00596AC8();                               // 0x00596AC8
void func_005C8640();                               // 0x005C8640
void func_005FEA10(s32, s32, s32);                  // 0x005FEA10
extern s32 data_0070BD80;
extern s32 data_0070BDA8;

void func_00594708(s32 arg0, s32 arg1)
{
    func_005FEA10(arg0 + 0x10, 0x20, arg1);
}

void func_00594728(s32 arg0, s32 arg1)
{
    func_005FEA10(arg0 + 0x30, 0x20, arg1);
}

void func_00594748(s32 arg0, s32 arg1)
{
    func_005FEA10(arg0 + 0x54, 0xFF, arg1);
}

void func_005949A8()
{
    func_00594768(1, 0xFFFF);
}

void func_005949C8(s32 **arg0)
{
    *arg0 = &data_0070BD80;
}

void func_005949D8(s32 **arg0)
{
    *arg0 = &data_0070BD80;
}

void func_005949E8(s32 **arg0)
{
    *arg0 = &data_0070BD80;
    func_005C8640();
}

void func_005962F0()
{
    func_00596308();
}

void func_00596948()
{
    func_00596960();
}

void func_00596AB0()
{
    func_00596AC8();
}

s32 func_00597090(s32 arg0)
{
    return arg0 + 0x34;
}

s32 func_005970A0(s32 arg0)
{
    return arg0 + 0x307;
}

s32 func_005970F0(s32 arg0)
{
    return arg0 + 0x54;
}

s32 func_00597100(s32 arg0)
{
    return arg0 + 0x74;
}

s32 func_00597110(s32 arg0)
{
    return arg0 + 0x84;
}

void func_00597120(s32 **arg0)
{
    *arg0 = &data_0070BDA8;
}

void func_00597130(s32 **arg0)
{
    *arg0 = &data_0070BDA8;
}

void func_00597140(s32 **arg0)
{
    *arg0 = &data_0070BDA8;
    func_005C8640();
}

void func_005FEA10(s32, s32, s32);

/* Synthesized from m2c (0x00596CC8) */
typedef struct UnkObj596CC8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj596CC8;

void func_00596CC8(UnkObj596CC8 *arg0, s32 arg1)
{
    func_005FEA10(arg0->mField04 + 0x1E5, 0x20, arg1);
}

/* Synthesized from m2c (0x00596D48) */
typedef struct UnkObj596D48
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj596D48;

void func_00596D48(UnkObj596D48 *arg0, s32 arg1)
{
    func_005FEA10(arg0->mField04 + 0x94, 0x10, arg1);
}

void func_00595D00(s32);
void func_00595CB8(s32);
void func_005FEEE0(s32);
s32 func_0058FF08();
void func_005965D0(s32);
void func_00596A08(s32);
void func_005FEEE8(s32);

/* Synthesized from m2c (0x00595C88) */
typedef struct UnkObj595C88
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj595C88;

void func_00595C88(UnkObj595C88 *arg0)
{
    func_00595D00(arg0->mField04);
}

/* Synthesized from m2c (0x00595CA0) */
typedef struct UnkObj595CA0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj595CA0;

void func_00595CA0(UnkObj595CA0 *arg0)
{
    func_00595CB8(arg0->mField04);
}

/* Synthesized from m2c (0x00595D48) */
typedef struct UnkObj595D48
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj595D48;

void func_00595D48(UnkObj595D48 *arg0)
{
    func_005FEEE0(arg0->mField04);
}

/* Synthesized from m2c (0x005961C0) */
typedef struct UnkObj5961C0
{
    char pad00[0x3C0];
    s32 mField3C0; /* 0x3C0 */
} UnkObj5961C0;

void func_005961C0(UnkObj5961C0 *arg0)
{
    arg0->mField3C0 = func_0058FF08();
}

/* Synthesized from m2c (0x005968F8) */
typedef struct UnkObj5968F8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5968F8;

void func_005968F8(UnkObj5968F8 *arg0)
{
    func_005965D0(arg0->mField04);
}

/* Synthesized from m2c (0x00596A98) */
typedef struct UnkObj596A98
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj596A98;

void func_00596A98(UnkObj596A98 *arg0)
{
    func_00596A08(arg0->mField04);
}

/* Synthesized from m2c (0x00596D70) */
typedef struct UnkObj596D70
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj596D70;

void func_00596D70(UnkObj596D70 *arg0)
{
    func_005FEEE8(arg0->mField04);
}

extern s32 data_00770FA8;
extern s32 data_00770FC0;
s32 func_00598768(s32, void *, s32);

/* Synthesized from m2c (0x00597230) */
typedef struct UnkObj597230
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj597230;

void func_00597230(UnkObj597230 *arg0, s32 arg1)
{
    arg0->mField00 = func_00598768(arg1, &data_00770FA8, 0);
    arg0->mField04 = func_00598768(arg1, &data_00770FC0, 0);
}

/* Synthesized from m2c (0x00597290) */
typedef struct UnkObj597290
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj597290;

void func_00597290(UnkObj597290 *arg0, s32 arg1)
{
    arg0->mField00 = func_00598768(arg1, &data_00770FA8, 0);
    arg0->mField04 = func_00598768(arg1, &data_00770FC0, 0);
}

/* Synthesized from m2c (0x00596288) */
typedef struct UnkObj596288
{
    char pad00[0x374];
    s32 mField374; /* 0x374 */
} UnkObj596288;

s32 func_00596288(UnkObj596288 *arg0)
{
    return arg0->mField374;
}

/* Synthesized from m2c (0x00596290) */
typedef struct UnkObj596290
{
    char pad00[0x38C];
    s32 mField38C; /* 0x38C */
} UnkObj596290;

s32 func_00596290(UnkObj596290 *arg0)
{
    return arg0->mField38C;
}

/* Synthesized from m2c (0x00596298) */
typedef struct UnkObj596298
{
    char pad00[0x3A8];
    s32 mField3A8; /* 0x3A8 */
} UnkObj596298;

s32 func_00596298(UnkObj596298 *arg0)
{
    return arg0->mField3A8;
}

void func_00596000(void *);
void func_005960E0(void *);

/* Synthesized from m2c (0x005960B0) */
typedef struct UnkObj5960B0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj5960B0;
typedef struct UnkObj5960B0_elem
{
    char pad00[0x3A0];
    s32 mField3A0; /* 0x3A0 */
} UnkObj5960B0_elem;

s32 func_005960B0(UnkObj5960B0 *arg0)
{
    func_00596000(arg0->mField04);
    return ((UnkObj5960B0_elem *)(u8 *)(arg0->mField04))->mField3A0;
}

/* Synthesized from m2c (0x00596190) */
typedef struct UnkObj596190
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj596190;
typedef struct UnkObj596190_elem
{
    char pad00[0x3BC];
    s32 mField3BC; /* 0x3BC */
} UnkObj596190_elem;

s32 func_00596190(UnkObj596190 *arg0)
{
    func_005960E0(arg0->mField04);
    return ((UnkObj596190_elem *)(u8 *)(arg0->mField04))->mField3BC;
}

/* Synthesized from m2c (0x00596D38) */
typedef struct UnkObj596D38
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj596D38;
typedef struct UnkObj596D38_elem
{
    char pad00[0x348];
    s8 mField348; /* 0x348 */
} UnkObj596D38_elem;

void func_00596D38(UnkObj596D38 *arg0, s8 arg1)
{
    ((UnkObj596D38_elem *)(u8 *)(arg0->mField04))->mField348 = arg1;
}

void func_00596B70(s32);

/* Synthesized from m2c (0x00596C00) */
typedef struct UnkObj596C00
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj596C00;

void func_00596C00(UnkObj596C00 *arg0)
{
    func_00596B70(arg0->mField04);
}

/* Synthesized from m2c (0x00597730) */
typedef struct UnkObj597730
{
    char pad00[0x190];
    s8 mField190; /* 0x190 */
} UnkObj597730;

void *func_00597730(UnkObj597730 *arg0)
{
    return (arg0->mField190 == 0) ? ((void *)0) : (((u8 *)arg0) + 0x190);
}

s32 func_00592E40(s32);
void func_00594D00(s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00594EB0) */
s32 func_00594EB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    s32 temp_v0;

    temp_v0 = func_00592E40(0x3D0);
    func_00594D00(temp_v0, arg0, arg1, arg2, arg3, arg4, arg5);
    return temp_v0;
}

void func_00598988(s32, const char *, void *, s32);

/* Synthesized from m2c (0x00594220) */
void func_00594220(s32 *arg0, s32 arg1)
{
    *arg0 = arg1;
    func_00598988(arg1, "sessionId", (u8 *)arg0 + 4, 0x40);
}

/* Synthesized from m2c (0x00594250) */
void func_00594250(s32 *arg0, s32 arg1)
{
    *arg0 = arg1;
    func_00598988(arg1, "sessionId", (u8 *)arg0 + 4, 0x40);
}

extern s32 data_007709A0;

/* Synthesized from m2c (0x00594658) */
void func_00594658(s32 *arg0, s32 arg1)
{
    *arg0 = arg1;
    func_00598988(arg1, "startDate", (u8 *)arg0 + 4, 0x20);
    func_00598988(*arg0, &data_007709A0, (u8 *)arg0 + 0x24, 0x20);
}

/* Synthesized from m2c (0x005946B0) */
void func_005946B0(s32 *arg0, s32 arg1)
{
    *arg0 = arg1;
    func_00598988(arg1, "startDate", (u8 *)arg0 + 4, 0x20);
    func_00598988(*arg0, &data_007709A0, (u8 *)arg0 + 0x24, 0x20);
}
