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
