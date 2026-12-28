#include "common/types.h"

// Functions of 0x005A4000..0x005A7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_005A4C38(s32, s32);      // 0x005A4C38
void func_005A5658(s32, s32);      // 0x005A5658
void func_005A6188(s32, s32);      // 0x005A6188
void func_005A6CF8(s32, s32, s32); // 0x005A6CF8
void func_005A7440(s32);           // 0x005A7440
void func_005C8640();              // 0x005C8640
void func_005FEB08(s32);           // 0x005FEB08
void func_00609FA0(s32);           // 0x00609FA0
void func_0060A008(s32);           // 0x0060A008
void func_0060A838(s32);           // 0x0060A838
void func_0060A978(s32);           // 0x0060A978
extern s32 data_0070C3F8;

void func_005A45D8(s32 arg0)
{
    func_00609FA0(arg0 + 0x38);
}

void func_005A4898(s32 arg0)
{
    func_0060A008(arg0 + 0x4C);
}

void func_005A4CC8(s32 arg0, s32 arg1)
{
    func_005A4C38(arg1, arg0);
}

void func_005A56F0(s32 arg0, s32 arg1)
{
    func_005A5658(arg1, arg0);
}

void func_005A6280(s32 arg0, s32 arg1)
{
    func_005A6188(arg1, arg0);
}

void func_005A70A8(s32 arg0, s32 arg1)
{
    func_005A6CF8(arg1, arg0, 0);
}

void func_005A7428(s32 arg0, s32 arg1)
{
    func_005A7440(arg1);
}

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

/* Synthesized from m2c (0x005A45D0) */
typedef struct UnkObj5A45D0
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj5A45D0;

s32 func_005A45D0(UnkObj5A45D0 *arg0)
{
    return arg0->mField44;
}

/* Synthesized from m2c (0x005A4890) */
typedef struct UnkObj5A4890
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
} UnkObj5A4890;

s32 func_005A4890(UnkObj5A4890 *arg0)
{
    return arg0->mField58;
}

/* Synthesized from m2c (0x005A6038) */
typedef struct UnkObj5A6038
{
    char pad00[0x320];
    s32 mField320; /* 0x320 */
} UnkObj5A6038;

s32 func_005A6038(UnkObj5A6038 *arg0)
{
    return arg0->mField320;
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

void func_005A41D0(s32, s32);

/* Synthesized from m2c (0x005A4290) */
void func_005A4290(s32 arg0, s32 arg1)
{
    func_005A41D0(arg1, arg0);
}

void func_005A4470(s32, s32);

/* Synthesized from m2c (0x005A4528) */
void func_005A4528(s32 arg0, s32 arg1)
{
    func_005A4470(arg1, arg0);
}

void func_005A4660(s32, s32);

/* Synthesized from m2c (0x005A4718) */
void func_005A4718(s32 arg0, s32 arg1)
{
    func_005A4660(arg1, arg0);
}

void func_005A4E00(s32, s32);

/* Synthesized from m2c (0x005A4FB0) */
void func_005A4FB0(s32 arg0, s32 arg1)
{
    func_005A4E00(arg1, arg0);
}

void func_005A4FD0(s32, s32);

/* Synthesized from m2c (0x005A5048) */
void func_005A5048(s32 arg0, s32 arg1)
{
    func_005A4FD0(arg1, arg0);
}

void func_005A5068(s32, s32);

/* Synthesized from m2c (0x005A50E0) */
void func_005A50E0(s32 arg0, s32 arg1)
{
    func_005A5068(arg1, arg0);
}

void func_005A58F8(s32, s32);

/* Synthesized from m2c (0x005A5A68) */
void func_005A5A68(s32 arg0, s32 arg1)
{
    func_005A58F8(arg1, arg0);
}

void func_005A6E38(s32, s32);

/* Synthesized from m2c (0x005A6F28) */
void func_005A6F28(s32 arg0, s32 arg1)
{
    func_005A6E38(arg1, arg0);
}

/* Synthesized from m2c (0x005A43E0) */
typedef struct UnkObj5A43E0
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    u8 mField34; /* 0x34 */
} UnkObj5A43E0;

s32 func_005A43E0(UnkObj5A43E0 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0->mField34 != 0)
    {
        {
            s32 value = (arg0->mField30 < 5);

            var_v0 = value == 0;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x005A4400) */
typedef struct UnkObj5A4400
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0x1];
    u8 mField35; /* 0x35 */
} UnkObj5A4400;

s32 func_005A4400(UnkObj5A4400 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0->mField35 != 0)
    {
        {
            s32 value = (arg0->mField30 < 3);

            var_v0 = value == 0;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x005A4420) */
typedef struct UnkObj5A4420
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
    char pad34[0x1];
    u8 mField35; /* 0x35 */
} UnkObj5A4420;

s32 func_005A4420(UnkObj5A4420 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0->mField35 != 0)
    {
        {
            s32 value = (arg0->mField30 < 5);

            var_v0 = value == 0;
        }
    }
    return var_v0;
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

extern s32 data_0070B758;
void func_0058FA28(s32 **);
void func_00598690(s32 **, void *, s32);

/* Synthesized from m2c (0x005A4548) */
typedef struct UnkObj5A4548
{
    void *mField00; /* 0x00 */
    char pad04[0xC];
    void *mField10; /* 0x10 */
    void *mField14; /* 0x14 */
    char pad18[0x70C];
    s32 mField724; /* 0x724 */
} UnkObj5A4548;
typedef struct UnkObj5A4548_sp0
{
    s32 *mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5A4548_sp0;

void func_005A4548(UnkObj5A4548 *arg0)
{
    UnkObj5A4548_sp0 sp0;
    void **temp_a0;
    void **temp_a0_2;

    (*(void (**)())((u8 *)(arg0->mField00) + 0x34))();
    func_00598690(&sp0, ((u8 *)arg0) + 0x324, 0x400);
    temp_a0 = arg0->mField10;
    (*(void (**)(void **, s32 **))((u8 *)(*temp_a0) + 0x18))(temp_a0, &sp0);
    temp_a0_2 = arg0->mField14;
    (*(void (**)(void **, s32 **, s32 *, void *, s32))((u8 *)(*temp_a0_2) + 0xC))(temp_a0_2, &sp0, func_005A4528, arg0, arg0->mField724);
    sp0.mField00 = &data_0070B758;
    func_0058FA28(&sp0);
    return;
}

/* Synthesized from m2c (0x005A5710) */
typedef struct UnkObj5A5710
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
    void *mField14; /* 0x14 */
    char pad18[0x70C];
    s32 mField724; /* 0x724 */
} UnkObj5A5710;
typedef struct UnkObj5A5710_sp0
{
    s32 *mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5A5710_sp0;

void func_005A5710(UnkObj5A5710 *arg0)
{
    UnkObj5A5710_sp0 sp0;
    void **temp_a0;
    void **temp_a0_2;

    func_00598690(&sp0, ((u8 *)arg0) + 0x324, 0x400);
    temp_a0 = arg0->mField10;
    (*(void (**)(void **, s32 **))((u8 *)(*temp_a0) + 0x50))(temp_a0, &sp0);
    temp_a0_2 = arg0->mField14;
    (*(void (**)(void **, s32 **, s32 *, void *, s32))((u8 *)(*temp_a0_2) + 0xC))(temp_a0_2, &sp0, func_005A56F0, arg0, arg0->mField724);
    sp0.mField00 = &data_0070B758;
    func_0058FA28(&sp0);
    return;
}

/* Synthesized from m2c (0x005A5E38) */
typedef struct UnkObj5A5E38
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
    void *mField14; /* 0x14 */
    char pad18[0x70C];
    s32 mField724; /* 0x724 */
} UnkObj5A5E38;
typedef struct UnkObj5A5E38_sp0
{
    s32 *mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5A5E38_sp0;

void func_005A5E38(UnkObj5A5E38 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    UnkObj5A5E38_sp0 sp0;
    void **temp_a0;
    void **temp_a0_2;

    func_00598690(&sp0, ((u8 *)arg0) + 0x324, 0x400);
    temp_a0 = arg0->mField10;
    (*(void (**)(void **, s32 **, s32, s32, s32, s32))((u8 *)(*temp_a0) + 0x5C))(temp_a0, &sp0, arg1, arg2, arg3, arg4);
    temp_a0_2 = arg0->mField14;
    (*(void (**)(void **, s32 **, s32 *, void *, s32))((u8 *)(*temp_a0_2) + 0xC))(temp_a0_2, &sp0, func_005A50E0, arg0, arg0->mField724);
    sp0.mField00 = &data_0070B758;
    func_0058FA28(&sp0);
    return;
}

/* Synthesized from m2c (0x005A5EF8) */
typedef struct UnkObj5A5EF8
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
    void *mField14; /* 0x14 */
    char pad18[0x70C];
    s32 mField724; /* 0x724 */
} UnkObj5A5EF8;
typedef struct UnkObj5A5EF8_sp0
{
    s32 *mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5A5EF8_sp0;

void func_005A5EF8(UnkObj5A5EF8 *arg0, s32 arg1)
{
    UnkObj5A5EF8_sp0 sp0;
    void **temp_a0;
    void **temp_a0_2;

    func_00598690(&sp0, ((u8 *)arg0) + 0x324, 0x400);
    temp_a0 = arg0->mField10;
    (*(void (**)(void **, s32 **, s32))((u8 *)(*temp_a0) + 0x60))(temp_a0, &sp0, arg1);
    temp_a0_2 = arg0->mField14;
    (*(void (**)(void **, s32 **, s32 *, void *, s32))((u8 *)(*temp_a0_2) + 0xC))(temp_a0_2, &sp0, func_005A5048, arg0, arg0->mField724);
    sp0.mField00 = &data_0070B758;
    func_0058FA28(&sp0);
    return;
}

/* Synthesized from m2c (0x005A6BC0) */
typedef struct UnkObj5A6BC0
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
    void *mField14; /* 0x14 */
    char pad18[0x70C];
    s32 mField724; /* 0x724 */
} UnkObj5A6BC0;
typedef struct UnkObj5A6BC0_sp0
{
    s32 *mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5A6BC0_sp0;

void func_005A6BC0(UnkObj5A6BC0 *arg0)
{
    UnkObj5A6BC0_sp0 sp0;
    void **temp_a0;
    void **temp_a0_2;

    func_00598690(&sp0, ((u8 *)arg0) + 0x324, 0x400);
    temp_a0 = arg0->mField10;
    (*(void (**)(void **, s32 **))((u8 *)(*temp_a0) + 0x54))(temp_a0, &sp0);
    temp_a0_2 = arg0->mField14;
    (*(void (**)(void **, s32 **, s32, s32, s32))((u8 *)(*temp_a0_2) + 0xC))(temp_a0_2, &sp0, 0, 0, arg0->mField724);
    sp0.mField00 = &data_0070B758;
    func_0058FA28(&sp0);
    return;
}

/* Synthesized from m2c (0x005A72B8) */
typedef struct UnkObj5A72B8
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
    void *mField14; /* 0x14 */
    char pad18[0x70C];
    s32 mField724; /* 0x724 */
} UnkObj5A72B8;
typedef struct UnkObj5A72B8_sp0
{
    s32 *mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5A72B8_sp0;

void func_005A72B8(UnkObj5A72B8 *arg0, s32 arg1, s32 arg2)
{
    UnkObj5A72B8_sp0 sp0;
    void **temp_a0;
    void **temp_a0_2;

    func_00598690(&sp0, ((u8 *)arg0) + 0x324, 0x400);
    temp_a0 = arg0->mField10;
    (*(void (**)(void **, s32 **, s32, s32))((u8 *)(*temp_a0) + 0x24))(temp_a0, &sp0, arg1, arg2);
    temp_a0_2 = arg0->mField14;
    (*(void (**)(void **, s32 **, s32 *, void *, s32))((u8 *)(*temp_a0_2) + 0xC))(temp_a0_2, &sp0, func_005A70A8, arg0, arg0->mField724);
    sp0.mField00 = &data_0070B758;
    func_0058FA28(&sp0);
    return;
}

void func_00596910(s32, s32);      // 0x00596910
struct UnkObj5A48F0;
struct UnkObj5A48F0_arg2;
void func_005A48F0(struct UnkObj5A48F0 *arg0, s32 arg1, struct UnkObj5A48F0_arg2 *arg2); // 0x005A48F0
void func_005A87C0(s32, s32);      // 0x005A87C0
s32 func_005A89B8(s32, s32, s32);  // 0x005A89B8
s32 func_005FD558(s32);            // 0x005FD558
s32 func_005FE888(s32 *);          // 0x005FE888
s32 func_005FE950();               // 0x005FE950
s32 func_005FE998(s32 *);          // 0x005FE998
s32 func_005FF070(s32);            // 0x005FF070
s32 func_005FF100();               // 0x005FF100
s32 func_00609F78(s32, s32);       // 0x00609F78
void func_0060A148(s32, s32);      // 0x0060A148
void func_0060A2A8(s32, s32);      // 0x0060A2A8
s32 func_0060A8A0(s32, s32);       // 0x0060A8A0

void func_005A45F0(s32 arg0, s32 arg1)
{
    s32 sp0;

    sp0 = arg1;
    func_0060A148(arg0 + 0x38, func_005FE998(&sp0));
}

void func_005A48B0(s32 arg0, s32 arg1)
{
    s32 sp0;

    sp0 = arg1;
    func_0060A2A8(arg0 + 0x4C, func_005FE950(&sp0));
}

void func_005A49F0(s32 arg0, s32 arg1)
{
    func_005A48F0(func_005FF070(arg1), arg0, arg1);
}

void func_005A6258()
{
    func_00596910(func_005FF100(), -0xD0);
}

void func_005A6C38(s32 arg0, s32 arg1, s32 arg2)
{
    func_005FEB08(func_00609F78(arg1, arg2));
}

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

s32 func_005FAE38(s32);

/* Synthesized from m2c (0x005A65E8) */
typedef struct UnkObj5A65E8
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj5A65E8;

void func_005A65E8(UnkObj5A65E8 *arg0, s32 arg1, s32 arg2)
{
    if ((arg1 == 0) && (arg2 != 0))
    {
        arg0->mField2C = func_005FAE38(arg2);
    }
    return;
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

void func_0060A070(s32);

/* Synthesized from m2c (0x005A4440) */
typedef struct UnkObj5A4440
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
} UnkObj5A4440;

void func_005A4440(UnkObj5A4440 *arg0)
{
    func_0060A070(((u8 *)arg0) + 0x38);
    *(f32 *)&arg0->mField44 = 0.0f;
    arg0->mField48 = 0;
    return;
}

void func_0060A1D0(s32);

/* Synthesized from m2c (0x005A4630) */
typedef struct UnkObj5A4630
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
    s32 mField5C; /* 0x5C */
} UnkObj5A4630;

void func_005A4630(UnkObj5A4630 *arg0)
{
    func_0060A1D0(((u8 *)arg0) + 0x4C);
    *(f32 *)&arg0->mField58 = 0.0f;
    arg0->mField5C = 0;
    return;
}

s32 func_005FF080(void *);
s32 func_005FE100(void *);
s32 func_005FE0F8(void *);
s32 func_005FE0E8(void *);
void func_005FE060(void *);
s32 func_00598700(s32);
s32 func_00598710(s32);
void func_005A3108(void *, s32);

/* Synthesized from m2c (0x005A48F0) */
typedef struct UnkObj5A48F0
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
    char pad20[0x16];
    s8 mField36; /* 0x36 */
} UnkObj5A48F0;
typedef struct UnkObj5A48F0_arg2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj5A48F0_arg2;
typedef struct UnkObj5A48F0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x10C];
} UnkObj5A48F0_sp0;

void func_005A48F0(UnkObj5A48F0 *arg0, s32 arg1, UnkObj5A48F0_arg2 *arg2)
{
    UnkObj5A48F0_sp0 sp0;
    s32 temp_v0;
    s32 var_s3;
    void **temp_a0;

    var_s3 = 0;
    func_005FE060(&sp0);
    if (func_00598700(arg1) != 0)
    {
        temp_v0 = func_00598710(arg1);
        var_s3 = temp_v0;
        if (temp_v0 == 0x71756575)
        {
            var_s3 = 0;
            arg2->mField10 = func_005FE0F8(&sp0);
            arg2->mField0C = func_005FE100(&sp0);
            arg2->mField08 = 3;
        }
        else
        {
            arg2->mField08 = 0;
            func_005A3108(arg2, func_005FE0E8(&sp0));
        }
    }
    else if (func_005FF080(arg2) != 0)
    {
        arg0->mField36 = 0;
    }
    temp_a0 = arg0->mField1C;
    (*(void (**)(void **, void *, s32))((u8 *)(*temp_a0) + 0x2C))(temp_a0, arg2, var_s3);
    if (arg2->mField08 == 0)
    {
        func_005A7428(arg0, arg2);
    }
    return;
}

void func_005FE7B8(s32 *);
void func_005FE7C8(s32 *, s32);

/* Synthesized from m2c (0x005A5CD0) */
void func_005A5CD0(void **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 sp0;

    func_005FE7B8(&sp0);
    func_005FE7C8(&sp0, 0);
    (*(void (**)(void **, s32, s32, s32, s32, s32))((u8 *)(*arg0) + 0x80))(arg0, arg1, arg2, sp0, arg3, arg4);
    return;
}

s32 func_005FD550(void *);
void func_005FE890(s32 *, s32);
void func_005FE880(s32 *);
void func_005FE948(s32 *);
void func_00597808(void *);

/* Synthesized from m2c (0x005A70D0) */
typedef struct UnkObj5A70D0
{
    void *mField00; /* 0x00 */
    char pad04[0x18];
    void *mField1C; /* 0x1C */
} UnkObj5A70D0;
typedef struct UnkObj5A70D0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5A70D0_sp0;

void func_005A70D0(UnkObj5A70D0 *arg0, s32 arg1)
{
    UnkObj5A70D0_sp0 sp0;
    s32 sp40;
    s32 sp44;
    s32 temp_v0;
    void **temp_t3;

    func_00597808(&sp0);
    func_005FE948(&sp40);
    func_005FE880(&sp44);
    func_005FE958(&sp40, func_005FD550(&sp0));
    func_005FE890(&sp44, func_005FD558(&sp0));
    if (func_00598700(arg1) == 0)
    {
        temp_v0 = (*(s32 (**)(void *, s32))((u8 *)(arg0->mField00) + 0x58))(arg0, sp40);
        if (temp_v0 != 0)
        {
            func_005A7868(temp_v0, &sp0);
        }
        temp_t3 = arg0->mField1C;
        (*(void (**)(void **, s32, s32))((u8 *)(*temp_t3) + 0x24))(temp_t3, sp40, sp44);
    }
    return;
}

s32 func_005FDE30(void *);
void func_005FDDB0(void *);
s32 func_005FAFF0(s32);

/* Synthesized from m2c (0x005A7190) */
typedef struct UnkObj5A7190
{
    void *mField00; /* 0x00 */
    char pad04[0x18];
    void *mField1C; /* 0x1C */
} UnkObj5A7190;
typedef struct UnkObj5A7190_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x9C];
} UnkObj5A7190_sp0;

void func_005A7190(UnkObj5A7190 *arg0, s32 arg1)
{
    UnkObj5A7190_sp0 sp0;
    s32 spA0;
    s32 spA4;
    s32 spA8;
    s32 temp_v0;
    s32 var_s3;
    void **temp_t3;
    void **temp_t3_2;

    var_s3 = 0;
    func_005FDDB0(&sp0);
    func_005FE948(&spA0);
    func_005FE880(&spA4);
    func_005FE7B8(&spA8);
    func_005FE958(&spA0, func_005FD550(&sp0));
    func_005FE890(&spA4, func_005FD558(&sp0));
    func_005FE7C8(&spA8, func_005FDE30(&sp0));
    if (func_00598700(arg1) == 0)
    {
        temp_v0 = (*(s32 (**)(void *, s32))((u8 *)(arg0->mField00) + 0x58))(arg0, spA0);
        if (temp_v0 != 0)
        {
            var_s3 = func_005A78D0(temp_v0, &sp0, func_005FAFF0(arg1));
        }
        temp_t3 = arg0->mField1C;
        (*(void (**)(void **, s32, s32, s32))((u8 *)(*temp_t3) + 0x28))(temp_t3, spA0, spA4, spA8);
        if (var_s3 != 0)
        {
            temp_t3_2 = arg0->mField1C;
            (*(void (**)(void **, s32, s32))((u8 *)(*temp_t3_2) + 0x18))(temp_t3_2, spA0, spA4);
        }
    }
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

void func_005FE4B0(void *);
void func_005A6040(s32, s32, s32);

/* Synthesized from m2c (0x005A6118) */
typedef struct UnkObj5A6118_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x10C];
} UnkObj5A6118_sp0;

void func_005A6118(s32 arg0)
{
    UnkObj5A6118_sp0 sp0;
    s32 sp110;
    s32 sp114;

    func_005FE4B0(&sp0);
    func_005FE948(&sp110);
    func_005FE880(&sp114);
    func_005FE958(&sp110, func_005FD550(&sp0));
    func_005FE890(&sp114, func_005FD558(&sp0));
    func_005A6040(arg0, sp110, sp114);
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
