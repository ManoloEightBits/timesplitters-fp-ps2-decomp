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

struct UnkObj595D00;
void *func_00595D00(struct UnkObj595D00 *arg0);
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

struct UnkObj596000;
void func_00596000(struct UnkObj596000 *arg0);
struct UnkObj5960E0;
void func_005960E0(struct UnkObj5960E0 *arg0);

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

s32 func_00598988(s32, const char *, void *, s32);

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

s32 func_005905A0(void *);

/* Synthesized from m2c (0x00594F48) */
typedef struct UnkObj594F48
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj594F48;
typedef struct UnkObj594F48_var_s0
{
    char pad00[0x364];
    s32 mField364; /* 0x364 */
} UnkObj594F48_var_s0;

s32 func_00594F48(UnkObj594F48 *arg0)
{

    if (((UnkObj594F48_var_s0 *)arg0->mField04)->mField364 == 0)
    {
        ((UnkObj594F48_var_s0 *)arg0->mField04)->mField364 = func_005905A0(arg0->mField04);
    }
    return ((UnkObj594F48_var_s0 *)arg0->mField04)->mField364;
}

s32 func_00592F40(void *);

/* Synthesized from m2c (0x00594F98) */
typedef struct UnkObj594F98
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj594F98;
typedef struct UnkObj594F98_var_s0
{
    char pad00[0x368];
    s32 mField368; /* 0x368 */
} UnkObj594F98_var_s0;

s32 func_00594F98(UnkObj594F98 *arg0)
{

    if (((UnkObj594F98_var_s0 *)arg0->mField04)->mField368 == 0)
    {
        ((UnkObj594F98_var_s0 *)arg0->mField04)->mField368 = func_00592F40(arg0->mField04);
    }
    return ((UnkObj594F98_var_s0 *)arg0->mField04)->mField368;
}

s32 func_005A24D8(void *);

/* Synthesized from m2c (0x00594FE8) */
typedef struct UnkObj594FE8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj594FE8;
typedef struct UnkObj594FE8_var_s0
{
    char pad00[0x36C];
    s32 mField36C; /* 0x36C */
} UnkObj594FE8_var_s0;

s32 func_00594FE8(UnkObj594FE8 *arg0)
{

    if (((UnkObj594FE8_var_s0 *)arg0->mField04)->mField36C == 0)
    {
        ((UnkObj594FE8_var_s0 *)arg0->mField04)->mField36C = func_005A24D8(arg0->mField04);
    }
    return ((UnkObj594FE8_var_s0 *)arg0->mField04)->mField36C;
}

s32 func_0058F280(void *);

/* Synthesized from m2c (0x00595E38) */
typedef struct UnkObj595E38
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj595E38;
typedef struct UnkObj595E38_var_s0
{
    char pad00[0x34C];
    s32 mField34C; /* 0x34C */
} UnkObj595E38_var_s0;

s32 func_00595E38(UnkObj595E38 *arg0)
{

    if (((UnkObj595E38_var_s0 *)arg0->mField04)->mField34C == 0)
    {
        ((UnkObj595E38_var_s0 *)arg0->mField04)->mField34C = func_0058F280(arg0->mField04);
    }
    return ((UnkObj595E38_var_s0 *)arg0->mField04)->mField34C;
}

s32 func_005A2D58(void *);

/* Synthesized from m2c (0x00595E88) */
typedef struct UnkObj595E88
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj595E88;
typedef struct UnkObj595E88_var_s0
{
    char pad00[0x360];
    s32 mField360; /* 0x360 */
} UnkObj595E88_var_s0;

s32 func_00595E88(UnkObj595E88 *arg0)
{

    if (((UnkObj595E88_var_s0 *)arg0->mField04)->mField360 == 0)
    {
        ((UnkObj595E88_var_s0 *)arg0->mField04)->mField360 = func_005A2D58(arg0->mField04);
    }
    return ((UnkObj595E88_var_s0 *)arg0->mField04)->mField360;
}

s32 func_00594150(s32 arg0);

/* Synthesized from m2c (0x00595ED8) */
typedef struct UnkObj595ED8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj595ED8;
typedef struct UnkObj595ED8_var_s0
{
    char pad00[0x350];
    s32 mField350; /* 0x350 */
} UnkObj595ED8_var_s0;

s32 func_00595ED8(UnkObj595ED8 *arg0)
{

    if (((UnkObj595ED8_var_s0 *)arg0->mField04)->mField350 == 0)
    {
        ((UnkObj595ED8_var_s0 *)arg0->mField04)->mField350 = func_00594150(arg0->mField04);
    }
    return ((UnkObj595ED8_var_s0 *)arg0->mField04)->mField350;
}

s32 func_005ABBC0(void *);

/* Synthesized from m2c (0x00595F28) */
typedef struct UnkObj595F28
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj595F28;
typedef struct UnkObj595F28_var_s0
{
    char pad00[0x354];
    s32 mField354; /* 0x354 */
} UnkObj595F28_var_s0;

s32 func_00595F28(UnkObj595F28 *arg0)
{

    if (((UnkObj595F28_var_s0 *)arg0->mField04)->mField354 == 0)
    {
        ((UnkObj595F28_var_s0 *)arg0->mField04)->mField354 = func_005ABBC0(arg0->mField04);
    }
    return ((UnkObj595F28_var_s0 *)arg0->mField04)->mField354;
}

s32 func_00590048(void *);

/* Synthesized from m2c (0x00595F78) */
typedef struct UnkObj595F78
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj595F78;
typedef struct UnkObj595F78_var_s0
{
    char pad00[0x358];
    s32 mField358; /* 0x358 */
} UnkObj595F78_var_s0;

s32 func_00595F78(UnkObj595F78 *arg0)
{

    if (((UnkObj595F78_var_s0 *)arg0->mField04)->mField358 == 0)
    {
        ((UnkObj595F78_var_s0 *)arg0->mField04)->mField358 = func_00590048(arg0->mField04);
    }
    return ((UnkObj595F78_var_s0 *)arg0->mField04)->mField358;
}

s32 func_005A3300(void *);

/* Synthesized from m2c (0x005961E8) */
typedef struct UnkObj5961E8
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj5961E8;
typedef struct UnkObj5961E8_var_s0
{
    char pad00[0x3C4];
    s32 mField3C4; /* 0x3C4 */
} UnkObj5961E8_var_s0;

s32 func_005961E8(UnkObj5961E8 *arg0)
{

    if (((UnkObj5961E8_var_s0 *)arg0->mField04)->mField3C4 == 0)
    {
        ((UnkObj5961E8_var_s0 *)arg0->mField04)->mField3C4 = func_005A3300(arg0->mField04);
    }
    return ((UnkObj5961E8_var_s0 *)arg0->mField04)->mField3C4;
}

s32 func_005A2CD0(void *);

/* Synthesized from m2c (0x00596238) */
typedef struct UnkObj596238
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj596238;
typedef struct UnkObj596238_var_s0
{
    char pad00[0x3C8];
    s32 mField3C8; /* 0x3C8 */
} UnkObj596238_var_s0;

s32 func_00596238(UnkObj596238 *arg0)
{

    if (((UnkObj596238_var_s0 *)arg0->mField04)->mField3C8 == 0)
    {
        ((UnkObj596238_var_s0 *)arg0->mField04)->mField3C8 = func_005A2CD0(arg0->mField04);
    }
    return ((UnkObj596238_var_s0 *)arg0->mField04)->mField3C8;
}

void func_005963D0(s32);

/* Synthesized from m2c (0x005964C0) */
typedef struct UnkObj5964C0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5964C0;

void func_005964C0(UnkObj5964C0 *arg0)
{
    func_005963D0(arg0->mField04);
}

/* Synthesized from m2c (0x00596CF0) */
typedef struct UnkObj596CF0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj596CF0;

void func_00596CF0(UnkObj596CF0 *arg0, s32 arg1)
{
    func_005FEA10(arg0->mField04 + 0xE5, 0x100, arg1);
}

void func_00596F18(s32);

/* Synthesized from m2c (0x00597078) */
typedef struct UnkObj597078
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj597078;

void func_00597078(UnkObj597078 *arg0)
{
    func_00596F18(arg0->mField04);
}

extern s32 data_0070BD40;

/* Synthesized from m2c (0x005941E8) */
void func_005941E8(s32 **arg0)
{
    *arg0 = &data_0070BD40;
    func_005949C8(arg0);
    func_005C8640(arg0);
}

/* Synthesized from m2c (0x00595D00) */
typedef struct UnkObj595D00
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
    char pad14[0x1F1];
    s8 mField205; /* 0x205 */
} UnkObj595D00;

void *func_00595D00(UnkObj595D00 *arg0)
{
    void **temp_t3;
    void *var_v0;

    var_v0 = ((u8 *)arg0) + 0x205;
    if (arg0->mField205 == 0)
    {
        temp_t3 = arg0->mField10;
        if (temp_t3 != ((void *)0))
        {
            var_v0 = (*(void *(**)(void **))((u8 *)(*temp_t3) + 0x20))(temp_t3);
        }
        else
        {
            var_v0 = ((void *)0);
        }
    }
    return var_v0;
}

extern s32 data_00770DF0;

/* Synthesized from m2c (0x005970B0) */
typedef struct UnkObj5970B0
{
    char pad00[0x1E5];
    s8 mField1E5; /* 0x1E5 */
} UnkObj5970B0;

s32 *func_005970B0(UnkObj5970B0 *arg0)
{
    s32 *var_v0;

    var_v0 = ((u8 *)arg0) + 0x1E5;
    if (arg0->mField1E5 == 0)
    {
        var_v0 = &data_00770DF0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x005970D0) */
typedef struct UnkObj5970D0
{
    char pad00[0xE5];
    s8 mFieldE5; /* 0xE5 */
} UnkObj5970D0;

s32 *func_005970D0(UnkObj5970D0 *arg0)
{
    s32 *var_v0;

    var_v0 = ((u8 *)arg0) + 0xE5;
    if (arg0->mFieldE5 == 0)
    {
        var_v0 = "www.ea.com";
    }
    return var_v0;
}

extern s32 data_0070BE38;

/* Synthesized from m2c (0x005971F8) */
void func_005971F8(s32 **arg0)
{
    *arg0 = &data_0070BE38;
    func_005949C8(arg0);
    func_005C8640(arg0);
}

extern s32 data_00770FD0;

/* Synthesized from m2c (0x005977B8) */
typedef struct UnkObj5977B8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s8 mField0C; /* 0x0C */
} UnkObj5977B8;

void func_005977B8(UnkObj5977B8 *arg0, s32 arg1)
{
    func_00597230(arg0, arg1);
    arg0->mField08 = arg1;
    arg0->mField0C = 0;
    func_00598988(arg1, &data_00770FD0, ((u8 *)arg0) + 0xC, 0x25);
}

/* Synthesized from m2c (0x00597808) */
typedef struct UnkObj597808
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s8 mField0C; /* 0x0C */
} UnkObj597808;

void func_00597808(UnkObj597808 *arg0, s32 arg1)
{
    func_00597230(arg0, arg1);
    arg0->mField08 = arg1;
    arg0->mField0C = 0;
    func_00598988(arg1, &data_00770FD0, ((u8 *)arg0) + 0xC, 0x25);
}

void func_005DA918(s32, s32, s32);

/* Synthesized from m2c (0x00596C18) */
typedef struct UnkObj596C18
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj596C18;

void func_00596C18(UnkObj596C18 *arg0, s32 arg1)
{
    func_005DA918(arg0->mField04 + 0x287, arg1, 0x5F);
}

extern s32 data_00771070;
void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x00597748) */
typedef struct UnkObj597748
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj597748;
typedef struct UnkObj597748_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj597748_sp0;

s32 func_00597748(UnkObj597748 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    UnkObj597748_sp0 sp0;
    s32 var_v0;

    if ((arg1 != 0) && (arg3 != 0))
    {
        func_005D9A18(&sp0, &data_00771070, arg1);
        var_v0 = func_00598988(arg0->mField08, &sp0, arg2, arg3);
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_007710B8;

/* Synthesized from m2c (0x00597858) */
typedef struct UnkObj597858
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj597858;
typedef struct UnkObj597858_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj597858_sp0;

s32 func_00597858(UnkObj597858 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    UnkObj597858_sp0 sp0;
    s32 var_v0;

    if ((arg1 != 0) && (arg3 != 0))
    {
        func_005D9A18(&sp0, &data_007710B8, arg1);
        var_v0 = func_00598988(arg0->mField08, &sp0, arg2, arg3);
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_007710C0;

/* Synthesized from m2c (0x005978C8) */
typedef struct UnkObj5978C8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5978C8;
typedef struct UnkObj5978C8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5978C8_sp0;

s32 func_005978C8(UnkObj5978C8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    UnkObj5978C8_sp0 sp0;
    s32 var_v0;

    if ((arg1 != 0) && (arg3 != 0))
    {
        func_005D9A18(&sp0, &data_007710C0, arg1);
        var_v0 = func_00598988(arg0->mField08, &sp0, arg2, arg3);
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00594198) */
void func_00594198(s32 **arg0)
{
    *arg0 = &data_0070BD40;
    func_005949C8(arg0);
    return;
}

/* Synthesized from m2c (0x005941C0) */
void func_005941C0(s32 **arg0)
{
    *arg0 = &data_0070BD40;
    func_005949C8(arg0);
    return;
}

/* Synthesized from m2c (0x005971A8) */
void func_005971A8(s32 **arg0)
{
    *arg0 = &data_0070BE38;
    func_005949C8(arg0);
    return;
}

/* Synthesized from m2c (0x005971D0) */
void func_005971D0(s32 **arg0)
{
    *arg0 = &data_0070BE38;
    func_005949C8(arg0);
    return;
}

void func_005FAF90(void *);
void func_005964D8(s32, void *);

/* Synthesized from m2c (0x00596910) */
void func_00596910(s32 arg0)
{
    s32 sp0;

    func_005FAF90(&sp0);
    func_005964D8(arg0, &sp0);
    return;
}

/* Synthesized from m2c (0x00596D18) */
typedef struct UnkObj596D18
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj596D18;
typedef struct UnkObj596D18_elem
{
    char pad00[0x328];
    s32 mField328; /* 0x328 */
    s32 mField32C; /* 0x32C */
    s32 mField330; /* 0x330 */
} UnkObj596D18_elem;

void func_00596D18(UnkObj596D18 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    ((UnkObj596D18_elem *)(u8 *)(arg0->mField04))->mField328 = arg1;
    ((UnkObj596D18_elem *)(u8 *)(arg0->mField04))->mField32C = arg2;
    ((UnkObj596D18_elem *)(u8 *)(arg0->mField04))->mField330 = arg3;
}

void func_00605198(s32, s32);

/* Synthesized from m2c (0x00594150) */
s32 func_00594150(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_00592E40(0xC);
    func_00605198(temp_v0, arg0);
    return temp_v0;
}

void **func_005FEDF8(s32);

/* Synthesized from m2c (0x00594B08) */
void func_00594B08(void **arg0, s32 arg1)
{
    void **temp_v0;

    temp_v0 = func_005FEDF8((*(s32 (**)())((u8 *)(*arg0) + 8))());
    (*(void (**)(void **, s32))((u8 *)(*temp_v0) + 0x14))(temp_v0, arg1);
    return;
}

void func_00596E38(void *, s32);
void func_005FEE08(s32, s32);
void func_00599228(s32, void *);
void func_0059AC98(s32, void **);
s32 func_0059B278();
void func_005A0490(s32);
void **func_005A23D8();
s32 func_005ABB38(void *);

/* Synthesized from m2c (0x00595D60) */
typedef struct UnkObj595D60
{
    char pad00[0x8];
    u8 mField08; /* 0x08 */
    char pad09[0x7];
    s32 mField10; /* 0x10 */
    char pad14[0x35C];
    void *mField370; /* 0x370 */
    s32 mField374; /* 0x374 */
} UnkObj595D60;

void func_00595D60(UnkObj595D60 *arg0)
{
    s32 temp_t3;
    s32 temp_v0_2;
    void **temp_a0;
    void **temp_v0;

    if ((arg0->mField08 ^ 1) & 1 & 0xFF)
    {
        func_005A0490(0);
    }
    arg0->mField10 = func_005ABB38(arg0);
    temp_v0 = func_005A23D8();
    arg0->mField370 = temp_v0;
    (*(void (**)(void **, s32))((u8 *)(*temp_v0) + 0x1C))(temp_v0, 1);
    temp_v0_2 = func_00592E40(0x840);
    func_00599228(temp_v0_2, arg0);
    arg0->mField374 = temp_v0_2;
    temp_a0 = arg0->mField370;
    (*(void (**)(void **, s32))((u8 *)(*temp_a0) + 8))(temp_a0, (temp_v0_2 == 0) ? 0 : (temp_v0_2 + 4));
    func_0059AC98(arg0->mField374, arg0->mField370);
    func_005FEE08(arg0->mField374, func_0059B278());
    temp_t3 = arg0->mField374;
    func_00596E38(arg0, (temp_t3 == 0) ? 0 : (temp_t3 + 8));
}

s32 func_00593428(s32);
s32 func_0059B338();

/* Synthesized from m2c (0x00596000) */
typedef struct UnkObj596000
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x380];
    void *mField388; /* 0x388 */
    s32 mField38C; /* 0x38C */
    char pad390[0x10];
    s32 mField3A0; /* 0x3A0 */
} UnkObj596000;

void func_00596000(UnkObj596000 *arg0)
{
    s32 temp_t3;
    s32 temp_v0;
    void **temp_a0;

    if (arg0->mField3A0 == 0)
    {
        arg0->mField388 = func_005A23D8();
        temp_v0 = func_00592E40(0x840);
        func_00599228(temp_v0, arg0);
        arg0->mField38C = temp_v0;
        temp_a0 = arg0->mField388;
        (*(void (**)(void **, s32))((u8 *)(*temp_a0) + 8))(temp_a0, (temp_v0 == 0) ? 0 : (temp_v0 + 4));
        func_0059AC98(arg0->mField38C, arg0->mField388);
        func_005FEE08(arg0->mField38C, func_0059B338());
        temp_t3 = arg0->mField38C;
        func_00596E38(arg0, (temp_t3 == 0) ? 0 : (temp_t3 + 8));
        arg0->mField3A0 = func_00593428(arg0->mField04);
    }
    return;
}

s32 func_00597160(s32 arg0);
s32 func_0059B3F8();

/* Synthesized from m2c (0x005960E0) */
typedef struct UnkObj5960E0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x39C];
    void *mField3A4; /* 0x3A4 */
    s32 mField3A8; /* 0x3A8 */
    char pad3AC[0x10];
    s32 mField3BC; /* 0x3BC */
} UnkObj5960E0;

void func_005960E0(UnkObj5960E0 *arg0)
{
    s32 temp_t3;
    s32 temp_v0;
    void **temp_a0;

    if (arg0->mField3BC == 0)
    {
        arg0->mField3A4 = func_005A23D8();
        temp_v0 = func_00592E40(0x840);
        func_00599228(temp_v0, arg0);
        arg0->mField3A8 = temp_v0;
        temp_a0 = arg0->mField3A4;
        (*(void (**)(void **, s32))((u8 *)(*temp_a0) + 8))(temp_a0, (temp_v0 == 0) ? 0 : (temp_v0 + 4));
        func_0059AC98(arg0->mField3A8, arg0->mField3A4);
        func_005FEE08(arg0->mField3A8, func_0059B3F8());
        temp_t3 = arg0->mField3A8;
        func_00596E38(arg0, (temp_t3 == 0) ? 0 : (temp_t3 + 8));
        arg0->mField3BC = func_00597160(arg0->mField04);
    }
    return;
}

/* Synthesized from m2c (0x005962A0) */
void func_005962A0(s32 arg0, s32 arg1, s32 arg2)
{
    void **temp_v0;

    temp_v0 = func_005FEDF8(func_00596288(arg0));
    (*(void (**)(void **, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, arg1, arg2);
    return;
}

void func_00605DE0(s32, s32);

/* Synthesized from m2c (0x00597160) */
s32 func_00597160(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_00592E40(0xC);
    func_00605DE0(temp_v0, arg0);
    return temp_v0;
}
