#include "common/types.h"

// Functions of 0x00580000..0x00583FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00583D10()
{
    return 1;
}

/* Synthesized from m2c (0x00580F70) */
typedef struct UnkObj580F70
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj580F70;
typedef struct UnkObj580F70_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj580F70_arg1;

void func_00580F70(UnkObj580F70 *arg0, UnkObj580F70_arg1 *arg1)
{
    arg0->mField00 = (f32) arg1->mField00;
    arg0->mField04 = (f32) arg1->mField04;
    arg0->mField08 = (f32) arg1->mField08;
}

void sceVu0RotMatrixX(s32, s32, f32);
void sceVu0RotMatrixZ(f32);
void sceVu0RotMatrixY(s32, s32, f32);

/* Synthesized from m2c (0x005809E8) */
typedef struct UnkObj5809E8_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj5809E8_arg2;

// name: TS2 OPM53 SCUS-97176 symtab sceVu0RotMatrix (libvu0.c)
void sceVu0RotMatrix(s32 arg0, s32 arg1, UnkObj5809E8_arg2 *arg2)
{
    sceVu0RotMatrixZ(arg2->mField08);
    sceVu0RotMatrixY(arg0, arg0, arg2->mField04);
    sceVu0RotMatrixX(arg0, arg0, arg2->mField00);
}

void func_00582FE8(void *);

/* Synthesized from m2c (0x00583EB0) */
typedef struct UnkObj583EB0
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj583EB0;
typedef struct UnkObj583EB0_temp_a4
{
    char pad00[0xA8];
    s32 mFieldA8; /* 0xA8 */
    s32 mFieldAC; /* 0xAC */
    s32 mFieldB0; /* 0xB0 */
} UnkObj583EB0_temp_a4;

void func_00583EB0(UnkObj583EB0 *arg0, s32 *arg1, s32 *arg2, s32 *arg3)
{
    void *temp_a4;

    temp_a4 = arg0->mField40;
    *arg1 = ((UnkObj583EB0_temp_a4 *)temp_a4)->mFieldA8;
    *arg2 = ((UnkObj583EB0_temp_a4 *)temp_a4)->mFieldAC;
    *arg3 = ((UnkObj583EB0_temp_a4 *)temp_a4)->mFieldB0;
}

/* Synthesized from m2c (0x00583F08) */
typedef struct UnkObj583F08
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj583F08;
typedef struct UnkObj583F08_temp_a0
{
    char pad00[0x87C];
    u32 mField87C; /* 0x87C */
} UnkObj583F08_temp_a0;

s32 func_00583F08(UnkObj583F08 *arg0, u32 arg1)
{
    void *temp_a0;

    temp_a0 = arg0->mField40;
    if (arg1 >= 2U)
    {
        return -1;
    }
    ((UnkObj583F08_temp_a0 *)temp_a0)->mField87C = arg1;
    func_00582FE8(temp_a0);
    return 1;
}

/* Synthesized from m2c (0x00583DE8) */
typedef struct UnkObj583DE8
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj583DE8;
typedef struct UnkObj583DE8_elem
{
    char pad00[0x878];
    s32 mField878; /* 0x878 */
} UnkObj583DE8_elem;

void func_00583DE8(UnkObj583DE8 *arg0)
{
    ((UnkObj583DE8_elem *)(u8 *)(arg0->mField40))->mField878 = 1;
}

/* Synthesized from m2c (0x00583E88) */
typedef struct UnkObj583E88
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj583E88;
typedef struct UnkObj583E88_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj583E88_elem;

s32 func_00583E88(UnkObj583E88 *arg0)
{
    return ((UnkObj583E88_elem *)(u8 *)(arg0->mField40))->mField04 == 0;
}

/* Synthesized from m2c (0x00583F40) */
typedef struct UnkObj583F40
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj583F40;
typedef struct UnkObj583F40_elem
{
    char pad00[0x87C];
    s32 mField87C; /* 0x87C */
} UnkObj583F40_elem;

s32 func_00583F40(UnkObj583F40 *arg0)
{
    return ((UnkObj583F40_elem *)(u8 *)(arg0->mField40))->mField87C;
}

extern s32 data_00702014;
extern s32 data_00857C80;
extern s32 data_00857D00;
extern s32 data_00859240;
void SignalSema(s32);
s32 PollSema(s32);
s32 func_00576270(void *, s32, s32, void *, s32, s32 *, s32, s32, s32);

/* Synthesized from m2c (0x005814C0) */
typedef struct UnkObj5814C0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x1C];
    s32 mField24; /* 0x24 */
} UnkObj5814C0_elem;

s32 func_005814C0(s32 arg0)
{
    if (((UnkObj5814C0_elem *)(u8 *)(&data_00857C80))->mField24 == 0)
    {
        return -0x64;
    }
    if (PollSema(data_00702014) < 0)
    {
        return -0xC8;
    }
    ((UnkObj5814C0_elem *)(u8 *)(&data_00857D00))->mField04 = arg0;
    if (func_00576270(&data_00857C80, 0x15, 0, &data_00857D00, 0x30, &data_00859240, 4, 0, 0) != 0)
    {
        SignalSema(data_00702014);
        return -0x5B;
    }
    SignalSema(data_00702014);
    return data_00859240;
}

void func_005813F0();
void func_00575010(const char *);

/* Synthesized from m2c (0x00581E60) */
s32 func_00581E60(void)
{
    if (func_00576270(&data_00857C80, 0x35, 0, &data_00857D00, 0x30, &data_00859240, 4, func_005813F0, 0) != 0)
    {
        func_00575010("sceMcUdCheckNewCard RPC faild\n");
        return -0x5B;
    }
    return data_00859240;
}

extern s32 data_00702010;

/* Synthesized from m2c (0x00581400) */
typedef struct UnkObj581400_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0xC];
    s32 mField24; /* 0x24 */
} UnkObj581400_elem;

s32 func_00581400(s32 arg0)
{
    if (((UnkObj581400_elem *)(u8 *)(&data_00857C80))->mField24 == 0)
    {
        return -0x64;
    }
    if (PollSema(data_00702014) < 0)
    {
        return -0xC8;
    }
    ((UnkObj581400_elem *)(u8 *)(&data_00857D00))->mField14 = arg0;
    if (func_00576270(&data_00857C80, 0x14, 1, &data_00857D00, 0x30, &data_00859240, 4, func_005813F0, 0) != 0)
    {
        SignalSema(data_00702014);
        return -0x5B;
    }
    data_00702010 = 0x14;
    return 0;
}

s32 func_00581580(s32 arg0, s32 arg1, s8 *arg2, s32 arg3);

/* Synthesized from m2c (0x005816A8) */
// name: TS2 OPM53 SCUS-97176 symtab sceMcMkdir (../libmc.c)
s32 sceMcMkdir(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_v0;

    temp_v0 = func_00581580(arg0, arg1, arg2, 0x40);
    if (temp_v0 == 0)
    {
        data_00702010 = 0xB;
    }
    return temp_v0;
}

void func_005833F0(void *);

/* Synthesized from m2c (0x00583DF8) */
typedef struct UnkObj583DF8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x34];
    void *mField40; /* 0x40 */
} UnkObj583DF8;
typedef struct UnkObj583DF8_temp_s0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x8C];
    s32 mField98; /* 0x98 */
    char pad9C[0x24];
    s32 mFieldC0; /* 0xC0 */
    char padC4[0x64];
    s32 mField128; /* 0x128 */
    char pad12C[0x72C];
    s32 mField858; /* 0x858 */
    char pad85C[0x1C];
    s32 mField878; /* 0x878 */
} UnkObj583DF8_temp_s0;

s32 func_00583DF8(UnkObj583DF8 *arg0)
{
    void *temp_s0;

    temp_s0 = arg0->mField40;
    ((UnkObj583DF8_temp_s0 *)temp_s0)->mField878 = 0;
    ((UnkObj583DF8_temp_s0 *)temp_s0)->mField00 = 0;
    ((UnkObj583DF8_temp_s0 *)temp_s0)->mField04 = 0;
    ((UnkObj583DF8_temp_s0 *)temp_s0)->mField08 = 0;
    arg0->mField08 = 0;
    ((UnkObj583DF8_temp_s0 *)temp_s0)->mFieldC0 = 0;
    ((UnkObj583DF8_temp_s0 *)temp_s0)->mField98 = -1;
    func_005833F0(temp_s0);
    ((UnkObj583DF8_temp_s0 *)temp_s0)->mField128 = 0;
    ((UnkObj583DF8_temp_s0 *)temp_s0)->mField858 = 0;
    *(s32 *)0x10002010 = (*(s32 *)0x10002010 & 0xFF7FFFFF) | 0x800000;
    return 1;
}

/* Synthesized from m2c (0x00583E98) */
typedef struct UnkObj583E98
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj583E98;
typedef struct UnkObj583E98_temp_v0
{
    char pad00[0xA8];
    s32 mFieldA8; /* 0xA8 */
    s32 mFieldAC; /* 0xAC */
    s32 mFieldB0; /* 0xB0 */
} UnkObj583E98_temp_v0;

void func_00583E98(UnkObj583E98 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    void *temp_v0;

    temp_v0 = arg0->mField40;
    ((UnkObj583E98_temp_v0 *)temp_v0)->mFieldA8 = arg1;
    ((UnkObj583E98_temp_v0 *)temp_v0)->mFieldAC = arg2;
    ((UnkObj583E98_temp_v0 *)temp_v0)->mFieldB0 = arg3;
}

/* Synthesized from m2c (0x005816E0) */
typedef struct UnkObj5816E0_elem
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj5816E0_elem;

s32 func_005816E0(s32 arg0)
{
    if (((UnkObj5816E0_elem *)(u8 *)(&data_00857C80))->mField24 == 0)
    {
        return -0x64;
    }
    if (PollSema(data_00702014) < 0)
    {
        return -0xC8;
    }
    data_00857D00 = arg0;
    if (func_00576270(&data_00857C80, 3, 1, &data_00857D00, 0x30, &data_00859240, 4, func_005813F0, 0) != 0)
    {
        SignalSema(data_00702014);
        return -0x5B;
    }
    data_00702010 = 3;
    return 0;
}

/* Synthesized from m2c (0x005817A0) */
typedef struct UnkObj5817A0_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0xC];
    s32 mField24; /* 0x24 */
} UnkObj5817A0_elem;

s32 func_005817A0(s32 arg0, s32 arg1, s32 arg2)
{
    if (((UnkObj5817A0_elem *)(u8 *)(&data_00857C80))->mField24 == 0)
    {
        return -0x64;
    }
    if (PollSema(data_00702014) < 0)
    {
        return -0xC8;
    }
    ((UnkObj5817A0_elem *)(u8 *)(&data_00857D00))->mField00 = arg0;
    ((UnkObj5817A0_elem *)(u8 *)(&data_00857D00))->mField10 = arg1;
    ((UnkObj5817A0_elem *)(u8 *)(&data_00857D00))->mField14 = arg2;
    if (func_00576270(&data_00857C80, 4, 1, &data_00857D00, 0x30, &data_00859240, 4, func_005813F0, 0) != 0)
    {
        SignalSema(data_00702014);
        return -0x5B;
    }
    data_00702010 = 4;
    return 0;
}

/* Synthesized from m2c (0x005821F0) */
typedef struct UnkObj5821F0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x18];
    s32 mField24; /* 0x24 */
} UnkObj5821F0_elem;

s32 func_005821F0(s32 arg0, s32 arg1)
{
    if (((UnkObj5821F0_elem *)(u8 *)(&data_00857C80))->mField24 == 0)
    {
        return -0x64;
    }
    if (PollSema(data_00702014) < 0)
    {
        return -0xC8;
    }
    ((UnkObj5821F0_elem *)(u8 *)(&data_00857D00))->mField04 = arg0;
    ((UnkObj5821F0_elem *)(u8 *)(&data_00857D00))->mField08 = arg1;
    if (func_00576270(&data_00857C80, 0x10, 1, &data_00857D00, 0x30, &data_00859240, 4, func_005813F0, 0) != 0)
    {
        SignalSema(data_00702014);
        return -0x5B;
    }
    data_00702010 = 0x10;
    return 0;
}

/* Synthesized from m2c (0x005823E0) */
typedef struct UnkObj5823E0_elem
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj5823E0_elem;

s32 func_005823E0(s32 arg0)
{
    if (((UnkObj5823E0_elem *)(u8 *)(&data_00857C80))->mField24 == 0)
    {
        return -0x64;
    }
    if (PollSema(data_00702014) < 0)
    {
        return -0xC8;
    }
    data_00857D00 = arg0;
    if (func_00576270(&data_00857C80, 0xA, 1, &data_00857D00, 0x30, &data_00859240, 4, func_005813F0, 0) != 0)
    {
        SignalSema(data_00702014);
        return -0x5B;
    }
    data_00702010 = 0xA;
    return 0;
}

/* Synthesized from m2c (0x005827C8) */
typedef struct UnkObj5827C8_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x18];
    s32 mField24; /* 0x24 */
} UnkObj5827C8_elem;

s32 func_005827C8(s32 arg0, s32 arg1)
{
    if (((UnkObj5827C8_elem *)(u8 *)(&data_00857C80))->mField24 == 0)
    {
        return -0x64;
    }
    if (PollSema(data_00702014) < 0)
    {
        return -0xC8;
    }
    ((UnkObj5827C8_elem *)(u8 *)(&data_00857D00))->mField04 = arg0;
    ((UnkObj5827C8_elem *)(u8 *)(&data_00857D00))->mField08 = arg1;
    if (func_00576270(&data_00857C80, 0x11, 1, &data_00857D00, 0x30, &data_00859240, 4, func_005813F0, 0) != 0)
    {
        SignalSema(data_00702014);
        return -0x5B;
    }
    data_00702010 = 0x11;
    return 0;
}

extern s32 data_00857B40;
extern s32 data_00857B80;
void func_0057FF78(const char *);

/* Synthesized from m2c (0x005803C0) */
s32 func_005803C0(void)
{
    if (func_00576270(&data_00857B40, 5, 0, &data_00857B80, 0x80, &data_00857B80, 0x80, 0, 0) < 0)
    {
        func_0057FF78("sceMtapGetModVersion: rpc error\n");
        return 0;
    }
    return data_00857B80;
}

void func_005806D8();

/* Synthesized from m2c (0x00580BD0) */
// name: TS2 OPM53 SCUS-97176 symtab sceVu0LightColorMatrix (libvu0.c)
void sceVu0LightColorMatrix(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    func_005806D8(arg0, arg1);
    func_005806D8(arg0 + 0x10, arg2);
    func_005806D8(arg0 + 0x20, arg3);
    func_005806D8(arg0 + 0x30, arg4);
}

s32 func_0057FFA0(s32);

/* Synthesized from m2c (0x00580100) */
s32 func_00580100(void)
{
    return func_0057FFA0(0);
}

extern s32 data_00702018;
s32 func_00581BC0(s32, s32 *, s32 *);
s32 func_00572570(s32);

/* Synthesized from m2c (0x00581398) */
s32 func_00581398(void)
{
    if (data_00702014 >= 0)
    {
        func_00581BC0(0, 0, 0);
        func_00572570(data_00702014);
        data_00702014 = -1;
        func_00572570(data_00702018);
    }
    return 1;
}

/* Synthesized from m2c (0x00583E78) */
typedef struct UnkObj583E78
{
    char pad00[0x40];
    void *mField40; /* 0x40 */
} UnkObj583E78;

s32 func_00583E78(UnkObj583E78 *arg0)
{
    return *(s32 *)arg0->mField40;
}

extern char data_00857D44;
void func_00572580(s32);
s32 func_005725B0(s32);
s32 func_005DA918(void *, s8 *, s32);

/* Synthesized from m2c (0x00581580) */
typedef struct UnkObj581580_temp_v1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x407];
    s8 mField413; /* 0x413 */
} UnkObj581580_temp_v1;
typedef struct UnkObj581580_elem
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj581580_elem;

s32 func_00581580(s32 arg0, s32 arg1, s8 *arg2, s32 arg3)
{
    s32 var_v0;
    void *temp_v1;

    if (((UnkObj581580_elem *)(u8 *)(&data_00857C80))->mField24 == 0)
    {
        return -0x64;
    }
    var_v0 = -0xC8;
    if (func_005725B0(data_00702014) >= 0)
    {
        if ((arg2 == ((void *)0)) || (*arg2 == 0))
        {
            func_00572580(data_00702014);
            return -0xD2;
        }
        func_005DA918(&data_00857D44, arg2, 0x3FF);
        temp_v1 = &data_00857D44 - 0x14;
        (*(s32 *)((u8 *)&data_00857D44 - 0x14)) = arg0;
        ((UnkObj581580_temp_v1 *)temp_v1)->mField08 = arg3;
        ((UnkObj581580_temp_v1 *)temp_v1)->mField04 = arg1;
        ((UnkObj581580_temp_v1 *)temp_v1)->mField413 = 0;
        if (func_00576270(&data_00857C80, 2, 1, temp_v1, 0x414, &data_00859240, 4, func_005813F0, 0) != 0)
        {
            func_00572580(data_00702014);
            return -0x5B;
        }
        data_00702010 = 2;
        var_v0 = 0;
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

void func_00581C88();
extern s32 *data_00857CA8;
extern s32 *data_00857CAC;
extern s32 *data_00857CB0;
extern s32 data_00858180;
void func_00575838(void *, s32);

/* Synthesized from m2c (0x00581CE0) */
typedef struct UnkObj581CE0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    char pad18[0xC];
    s32 mField24; /* 0x24 */
} UnkObj581CE0_elem;

s32 func_00581CE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    if (((UnkObj581CE0_elem *)(u8 *)(&data_00857C80))->mField24 == 0)
    {
        return -0x64;
    }
    if (func_005725B0(data_00702014) < 0)
    {
        return -0xC8;
    }
    ((UnkObj581CE0_elem *)(u8 *)(&data_00857D00))->mField04 = arg0;
    ((UnkObj581CE0_elem *)(u8 *)(&data_00857D00))->mField08 = arg1;
    (*(s32 **)((u8 *)&data_00857D00 + 0x1C)) = &data_00858180;
    if (arg2 != 0)
    {
        ((UnkObj581CE0_elem *)(u8 *)(&data_00857D00))->mField14 = 1;
    }
    else
    {
        ((UnkObj581CE0_elem *)(u8 *)(&data_00857D00))->mField14 = 0;
    }
    if (arg3 != 0)
    {
        ((UnkObj581CE0_elem *)(u8 *)(&data_00857D00))->mField10 = 1;
    }
    else
    {
        ((UnkObj581CE0_elem *)(u8 *)(&data_00857D00))->mField10 = 0;
    }
    if (arg4 != 0)
    {
        ((UnkObj581CE0_elem *)(u8 *)(&data_00857D00))->mField0C = 1;
    }
    else
    {
        ((UnkObj581CE0_elem *)(u8 *)(&data_00857D00))->mField0C = 0;
    }
    data_00857CA8 = (s32 *)arg2;
    data_00857CAC = (s32 *)arg3;
    data_00857CB0 = (s32 *)arg4;
    func_00575838(&data_00858180, 0xC0);
    if (func_00576270(&data_00857C80, 1, 1, &data_00857D00, 0x30, &data_00859240, 4, func_00581C88, &data_00858180) != 0)
    {
        func_00572580(data_00702014);
        return -0x5B;
    }
    data_00702010 = 1;
    return 0;
}

/* Synthesized from m2c (0x005822C0) */
typedef struct UnkObj5822C0_temp_v1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x407];
    s8 mField413; /* 0x413 */
} UnkObj5822C0_temp_v1;
typedef struct UnkObj5822C0_elem
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj5822C0_elem;

s32 func_005822C0(s32 arg0, s32 arg1, s8 *arg2)
{
    s32 var_v0;
    void *temp_v1;

    if (((UnkObj5822C0_elem *)(u8 *)(&data_00857C80))->mField24 == 0)
    {
        return -0x64;
    }
    var_v0 = -0xC8;
    if (func_005725B0(data_00702014) >= 0)
    {
        if ((arg2 == ((void *)0)) || (*arg2 == 0))
        {
            func_00572580(data_00702014);
            return -0xD2;
        }
        func_005DA918(&data_00857D44, arg2, 0x3FF);
        temp_v1 = &data_00857D44 - 0x14;
        (*(s32 *)((u8 *)&data_00857D44 - 0x14)) = arg0;
        ((UnkObj5822C0_temp_v1 *)temp_v1)->mField04 = arg1;
        ((UnkObj5822C0_temp_v1 *)temp_v1)->mField413 = 0;
        ((UnkObj5822C0_temp_v1 *)temp_v1)->mField08 = 0;
        if (func_00576270(&data_00857C80, 0xF, 1, temp_v1, 0x414, &data_00859240, 4, func_005813F0, 0) != 0)
        {
            func_00572580(data_00702014);
            return -0x5B;
        }
        data_00702010 = 0xF;
        var_v0 = 0;
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00580120) */
typedef struct UnkObj580120_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj580120_elem;

s32 func_00580120(s32 arg0)
{
    ((UnkObj580120_elem *)(u8 *)(&data_00857B80))->mField00 = arg0;
    if (!(func_00576270(&data_00857B40, 1, 0, &data_00857B80, 0x80, &data_00857B80, 0x80, 0, 0) >= 0))
    {
        func_0057FF78("sceMtapPortOpen: rpc error\n");
        return 0;
    }
    return ((UnkObj580120_elem *)(u8 *)(&data_00857B80))->mField04;
}

/* Synthesized from m2c (0x00580190) */
typedef struct UnkObj580190_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj580190_elem;

s32 func_00580190(s32 arg0)
{
    ((UnkObj580190_elem *)(u8 *)(&data_00857B80))->mField00 = arg0;
    if (!(func_00576270(&data_00857B40, 2, 0, &data_00857B80, 0x80, &data_00857B80, 0x80, 0, 0) >= 0))
    {
        func_0057FF78("sceMtapPortClose: rpc error\n");
        return 0;
    }
    return ((UnkObj580190_elem *)(u8 *)(&data_00857B80))->mField04;
}

/* Synthesized from m2c (0x005802E0) */
typedef struct UnkObj5802E0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5802E0_elem;

s32 func_005802E0(s32 arg0)
{
    ((UnkObj5802E0_elem *)(u8 *)(&data_00857B80))->mField00 = arg0;
    if (!(func_00576270((&data_00857B40), 3, 0, &data_00857B80, 0x80, &data_00857B80, 0x80, 0, 0) >= 0))
    {
        func_0057FF78("sceMtapGetConnection: rpc error\n");
        return 0;
    }
    return ((UnkObj5802E0_elem *)(u8 *)(&data_00857B80))->mField04;
}

/* Synthesized from m2c (0x00580350) */
typedef struct UnkObj580350_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj580350_elem;

s32 func_00580350(s32 arg0, s32 arg1)
{
    ((UnkObj580350_elem *)(u8 *)(&data_00857B80))->mField00 = arg0;
    ((UnkObj580350_elem *)(u8 *)(&data_00857B80))->mField04 = arg1;
    if (!(func_00576270(&data_00857B40, 4, 0, &data_00857B80, 0x80, &data_00857B80, 0x80, 0, 0) >= 0))
    {
        func_0057FF78("sceMtapChangeThreadPriority: rpc error\n");
        return 0;
    }
    return ((UnkObj580350_elem *)(u8 *)(&data_00857B80))->mField08;
}

extern void iSignalSema(s32);

void func_005813F0(void)
{
    iSignalSema(data_00702018);
}

extern void WaitSema(s32);

s32 func_00581BC0(s32 arg0, s32 *arg1, s32 *arg2)
{
    s32 busy;

    if (data_00702010 == 0)
    {
        return -1;
    }
    busy = 0;
    if (PollSema(data_00702018) < 0)
    {
        busy = 1;
    }
    if (arg0 == 0 && busy)
    {
        WaitSema(data_00702018);
        busy = 0;
    }
    busy = !busy;
    if (arg1 != NULL)
    {
        *arg1 = data_00702010;
    }
    if (busy)
    {
        data_00702010 = 0;
        if (arg2 != NULL)
        {
            *arg2 = data_00859240;
        }
        SignalSema(data_00702014);
    }
    return busy;
}

typedef struct UnkObj581C88
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ s32 mField08[34];
    /* 0x90 */ s32 mField90;
} UnkObj581C88;


void func_00581C88(u32 arg0)
{
    UnkObj581C88 *reply = (UnkObj581C88 *)(arg0 | 0x20000000);

    if (data_00857CA8 != NULL)
    {
        *data_00857CA8 = reply->mField00;
    }
    if (data_00857CAC != NULL)
    {
        *data_00857CAC = reply->mField04;
    }
    if (data_00857CB0 != NULL)
    {
        *data_00857CB0 = reply->mField90;
    }
    iSignalSema(data_00702018);
}

extern char data_00858240[];
extern u32 strlen(const char *);
extern void *memcpy(void *, const void *, u32);

void func_00582020(char *arg0)
{
    if (arg0 != NULL)
    {
        u32 length = strlen((char *)((u32)data_00858240 | 0x20000000)) < 0x400 ? strlen((char *)((u32)data_00858240 | 0x20000000)) : 0x3FF;

        memcpy(arg0, (char *)((u32)data_00858240 | 0x20000000), length);
        arg0[length] = 0;
    }
    iSignalSema(data_00702018);
}
