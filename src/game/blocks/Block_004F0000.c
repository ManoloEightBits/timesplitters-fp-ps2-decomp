#include "common/types.h"

// Functions of 0x004F0000..0x004F3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void netRestart(void);                                // 0x004F0190
void func_004F02C0(void);                                // 0x004F02C0
void func_004F3D30(void *, s32, s32, s32, s32, s32); // 0x004F3D30
void func_004F5EB0();                                // 0x004F5EB0
void func_00507810();                                // 0x00507810
extern char data_006E41B0;
extern s32 lvlevelnum;
extern s32 data_006B4D8C;
extern s32 data_006E3CB8;
extern s32 UseNetPads;
extern s32 data_006E3D24;
extern s32 data_006E3D28;
extern s32 data_006E3D30;
extern s32 data_006E3D34;
extern s32 data_006E3E98;
extern s32 data_006E3EA0;
extern s32 data_006E6358;
extern s32 data_006E64AC;
extern s32 data_006E64B0;
extern s8 data_006E3D38;

u8 func_004F0098()
{
    return data_006E3D38;
}

void func_004F00C0(s8 arg0)
{
    data_006E3D38 = arg0;
}

void func_004F00E8()
{
    func_004F02C0();
}

// name: TS2 OPM53 SCUS-97176 symtab netReset (net/net.c)
void netReset()
{
    data_006E3CB8 = 0;
    netRestart();
}

void func_004F0140(s32 arg0)
{
    data_006E3E98 = arg0;
}

s32 func_004F0168()
{
    return data_006E3E98 == 0;
}

void func_004F0220()
{
    data_006E3D34 = 0;
}

void func_004F04B0()
{
    if (data_006E3D28 != 0)
    {
        data_006E3D28 = 0;
        data_006E3D24 = 0;
        UseNetPads = 0;
    }
}

void func_004F0760(s32 arg0)
{
    data_006E3EA0 = arg0;
    data_006B4D8C = 0xC;
    if (lvlevelnum >= 0x65)
    {
        func_00507810();
    }
}

s32 func_004F07C0()
{
    return data_006E3EA0;
}

s32 func_004F21A8()
{
    return data_006E64AC == 0;
}

s32 func_004F21D0()
{
    s32 var_v0;

    var_v0 = 1;
    if ((data_006E64AC != 0xA) && ((data_006E64AC == 8) || (var_v0 = 0, (data_006E64AC == 0xC))))
    {
        func_004F5EB0();
        var_v0 = 1;
        data_006E64AC = 0xC;
        data_006E64B0 = 0;
    }
    return var_v0;
}

s32 func_004F3068()
{
    return data_006E3D30;
}

s32 func_004F3090()
{
    return data_006E3D34;
}

void func_004F38B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_004F3D30((data_006E6358 * 0x30C) + &data_006E41B0, arg0, arg1, arg2, arg3, 0);
}

void func_00500550();
void func_00530680(s32, s32);

/* Synthesized from m2c (0x004F2440) */
typedef struct UnkObj4F2440
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
    s32 mField20; /* 0x20 */
} UnkObj4F2440;
typedef struct UnkObj4F2440_elem
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj4F2440_elem;

void func_004F2440(UnkObj4F2440 *arg0)
{
    s32 temp_a0;
    s32 var_s2;
    void **var_s0;

    if (data_006E64AC == 0xF)
    {
        func_00500550();
    }
    if (func_004F07C0() != 0)
    {
        var_s2 = 0;
        if (arg0->mField20 > 0)
        {
            var_s0 = ((u8 *)arg0) + 0xC;
            do
            {
                var_s2 += 1;
                temp_a0 = ((UnkObj4F2440_elem *)(u8 *)(*var_s0))->mField3C;
                var_s0 = (void **)((u8 *)var_s0 + 4);
                func_00530680(temp_a0, arg0->mField00);
            } while (var_s2 < arg0->mField20);
        }
    }
}

s32 func_00108098(s32);            // 0x00108098
void func_004F0248();              // 0x004F0248
void func_004F5948();              // 0x004F5948
void func_004F68E8();              // 0x004F68E8
void func_00502370();              // 0x00502370
void func_00560DC0();              // 0x00560DC0
s32 func_005D7F08(s32, s32, s32); // 0x005D7F08
extern s32 data_006E3E9C;
extern s32 data_006EFE20;
extern s32 data_008362F0;
extern s32 data_00836308;
extern s32 data_0083630C;

void func_004F04F0()
{
    func_004F0248();
    data_006E3E9C = 1;
}

void func_004F2100()
{
    func_004F68E8();
    func_004F5948();
    data_006E64AC = 2;
    data_006E64B0 = 0;
}

s32 netIsNetGame();
s32 netIsNetGameServer();
void func_005D7D54(void *, void *, s32);

/* Synthesized from m2c (0x004F3FD0) */
typedef struct UnkObj4F3FD0_var_s0
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj4F3FD0_var_s0;

void func_004F3FD0(s32 arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5)
{
    char sp[0x100];
    s32 *var_s0;
    s32 temp_t2;

    if (netIsNetGame() != 0)
    {
        if (netIsNetGameServer() != 0)
        {
            var_s0 = &data_006E41B0;
            do
            {
                if ((((UnkObj4F3FD0_var_s0 *)var_s0)->mField20 > 0) && (var_s0 != arg0))
                {
                    temp_t2 = ((UnkObj4F3FD0_var_s0 *)var_s0)->mField1C;
                    if (temp_t2 != 9)
                    {
                        if ((u32) (temp_t2 - 5) >= 4U)
                        {
                            if (arg5 == 0)
                            {
                                goto block_9;
                            }
                        }
                        else
                        {
block_9:
                            if ((temp_t2 != 4) || (arg4 != 0))
                            {
                                func_005D7D54(sp, arg2, arg3);
                                func_004F3D30(var_s0, arg1, sp, arg3, arg4, arg5);
                            }
                        }
                    }
                }
                var_s0 = (s32 *)((u8 *)var_s0 + 0x30C);
            } while ((s32) var_s0 < (s32) (&data_006E41B0 + 0x1860));
        }
        else
        {
            func_004F3D30((data_006E6358 * 0x30C) + &data_006E41B0, arg1, arg2, arg3, arg4, arg5);
        }
    }
}

extern void * data_006E3D18;
extern s32 data_006E3D1C;
extern s32 data_006E3D20;
extern s32 data_008362F8;
void func_0027C138(void *, s32, void *, s32);
void func_004F5368();

/* Synthesized from m2c (0x004F0390) */
typedef struct UnkObj4F0390_data_006E3D18
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4F0390_data_006E3D18;

void func_004F0390(void)
{
    data_006E3D20 = 1;
    data_006E3D1C = 0;
    func_005D7F08(&data_008362F8, 0, 0x10);
    func_005D7F08(data_00836308, 0, 0xC4E0);
    func_0027C138(&data_008362F8, 0xFC, data_00836308, 0xC8);
    func_005D7F08(data_008362F0, 0, 0x45000);
    func_004F5368();
    ((void (*)())((UnkObj4F0390_data_006E3D18 *)data_006E3D18)->mField08)();
}

/* Synthesized from m2c (0x004F2148) */
typedef struct UnkObj4F2148_data_006E3D18
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj4F2148_data_006E3D18;

void func_004F2148(s32 arg0)
{
    func_004F68E8();
    data_006E64B0 = 0;
    data_006E64AC = 2;
    ((void (*)())((UnkObj4F2148_data_006E3D18 *)data_006E3D18)->mField30)(arg0);
}

void func_004F5410();
s32 func_0027C190(void *);

/* Synthesized from m2c (0x004F05B8) */
typedef struct UnkObj4F05B8_data_006E3D18
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj4F05B8_data_006E3D18;

void func_004F05B8(void)
{
    if ((data_006E3D24 != 0) && (data_006E3D28 == 0))
    {
        data_006E3D28 = 1;
        data_006E3D1C = 0;
        func_0027C190(&data_008362F8);
        ((void (*)())((UnkObj4F05B8_data_006E3D18 *)data_006E3D18)->mField10)();
        func_004F5410();
    }
}

/* Synthesized from m2c (0x004F1450) */
typedef struct UnkObj4F1450_data_006E3D18
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj4F1450_data_006E3D18;

void func_004F1450(void)
{
    if (data_006E3D18 != ((void *)0))
    {
        ((void (*)())((UnkObj4F1450_data_006E3D18 *)data_006E3D18)->mField1C)();
    }
}

/* Synthesized from m2c (0x004F2088) */
typedef struct UnkObj4F2088_data_006E3D18
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj4F2088_data_006E3D18;

void func_004F2088(void)
{
    func_004F5948();
    ((void (*)())((UnkObj4F2088_data_006E3D18 *)data_006E3D18)->mField28)();
}

/* Synthesized from m2c (0x004F02C0) */
void func_004F02C0(void)
{
    s32 temp_v0;

    data_008362F0 = func_00108098(0x45000);
    data_00836308 = func_00108098(0xC4E0);
    data_0083630C = func_00108098(0x8000);
    func_005D7F08(data_008362F0, 0, 0x45000);
    func_005D7F08(data_00836308, 0, 0xC4E0);
    func_005D7F08(data_0083630C, 0, 0x8000);
    temp_v0 = func_00108098(0x8400);
    data_006EFE20 = temp_v0;
    func_005D7F08(temp_v0, 0, 0x8400);
    func_00560DC0();
    func_00502370();
}

extern char data_006E5A10;
s32 *func_00562E98();
s32 func_004F5B40(void *);

/* Synthesized from m2c (0x004F07E8) */
typedef struct UnkObj4F07E8_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x28];
    s8 mField30; /* 0x30 */
    char pad31[0xF];
    s32 mField40; /* 0x40 */
} UnkObj4F07E8_temp_s0;

s32 *func_004F07E8(s32 arg0)
{
    s32 *var_v0;
    s32 temp_s1;
    void *temp_s0;

    if (netIsNetGame() != 0)
    {
        temp_s0 = (arg0 * 0x128) + &data_006E5A10;
        temp_s1 = ((UnkObj4F07E8_temp_s0 *)temp_s0)->mField40;
        if ((func_004F07C0() != 0) && (temp_s1 > 0))
        {
            var_v0 = "";
            /* Duplicate return node #4. Try simplifying control flow for better match */
            return var_v0;
        }
        var_v0 = temp_s0 + 0x30;
        if (((UnkObj4F07E8_temp_s0 *)temp_s0)->mField30 == 0)
        {
            var_v0 = ((void *)0);
            if ((func_004F07C0() != 0) && ((func_004F5B40(temp_s0) != 0) || ((var_v0 = ((void *)0), (((UnkObj4F07E8_temp_s0 *)temp_s0)->mField04 == 0)) && (arg0 < 4))))
            {
                return func_00562E98();
            }
            var_v0 = (void *)0;
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_v0;
    }
    var_v0 = ((void *)0);
    return var_v0;
}

/* Synthesized from m2c (0x004F0B70) */
typedef struct UnkObj4F0B70_data_006E3D18
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj4F0B70_data_006E3D18;

s32 func_004F0B70(void)
{
    return ((s32 (*)())((UnkObj4F0B70_data_006E3D18 *)data_006E3D18)->mField40)();
}

/* Synthesized from m2c (0x004F20C8) */
typedef struct UnkObj4F20C8_data_006E3D18
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj4F20C8_data_006E3D18;

s32 func_004F20C8(void)
{
    return ((s32 (*)())((UnkObj4F20C8_data_006E3D18 *)data_006E3D18)->mField2C)();
}

/* Synthesized from m2c (0x004F0280) */
typedef struct UnkObj4F0280_data_006E3D18
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4F0280_data_006E3D18;

s32 func_004F0280(void)
{
    return ((s32 (*)())((UnkObj4F0280_data_006E3D18 *)data_006E3D18)->mField04)() != 0;
}

void joyTick();
void func_0010F098(s32, void *, s32);
void func_0010F2A8(s32, void *, s32);
s32 netGetGPlayerFromLPlayer(s32);

/* Synthesized from m2c (0x004F06C0) */
typedef struct UnkObj4F06C0_sp0
{
    char pad00[0x10];
} UnkObj4F06C0_sp0;

void func_004F06C0(s32 arg0)
{
    UnkObj4F06C0_sp0 sp0;
    s32 temp_a0;
    s32 var_s0;

    var_s0 = 0;
    joyTick();
    char *tmp1 = (arg0 > 0);
    if (!(!tmp1))
    {
        do
        {
            UseNetPads = 0;
            func_0010F098(var_s0, &sp0, 8);
            UseNetPads = 1;
            temp_a0 = var_s0;
            var_s0 += 1;
            func_0010F2A8(netGetGPlayerFromLPlayer(temp_a0), &sp0, 8);
        } while (var_s0 < arg0);
    }
    return;
}

void func_004EF4E0(s32);
s32 func_001A8070();
void func_001A8628(s32, s32, s32);
s32 func_004EEA40(s32);

/* Synthesized from m2c (0x004F0008) */
typedef struct UnkObj4F0008
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj4F0008;
typedef struct UnkObj4F0008_temp_s0
{
    char pad00[0x4C];
    s32 mField4C; /* 0x4C */
} UnkObj4F0008_temp_s0;

void func_004F0008(UnkObj4F0008 *arg0)
{
    s32 temp_s1;
    s32 temp_s2;
    void *temp_s0;

    temp_s1 = func_001A8070();
    temp_s0 = arg0->mField7C;
    temp_s2 = temp_s0 + 0x4C;
    if (func_004EEA40(temp_s2) != 0)
    {
        func_001A8628(temp_s1, ((UnkObj4F0008_temp_s0 *)temp_s0)->mField4C, 0);
        func_004EF4E0(temp_s2);
    }
}

extern void * data_006E6350;
extern s32 lvnumplayers;
void *func_00563330(s32);
s32 *func_001422D0(s32);
s32 netIsNetGameClient(void);
s32 func_00502680();

/* Synthesized from m2c (0x004F0A28) */
typedef struct UnkObj4F0A28_data_006E6350
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj4F0A28_data_006E6350;
typedef struct UnkObj4F0A28_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s8 mField08; /* 0x08 */
} UnkObj4F0A28_temp_s0;

void *func_004F0A28(s32 arg0)
{
    s32 *temp_v0;
    void *var_v0;
    void *temp_s0;

    if (netIsNetGame() != 0)
    {
        temp_s0 = (arg0 * 0x128) + &data_006E5A10;
        var_v0 = temp_s0 + 8;
        if (((UnkObj4F0A28_temp_s0 *)temp_s0)->mField08 == 0)
        {
            if (func_004F07C0() != 0)
            {
                if (func_004F5B40(temp_s0) == 0)
                {
                    if ((((UnkObj4F0A28_temp_s0 *)temp_s0)->mField04) || (arg0 > 3))
                    {
                        goto block_6;
                    }
                    /* Duplicate return node #15. Try simplifying control flow for better match */
                    return func_00563330(arg0);
                }
                goto block_14;
            }
            goto block_6;
        }
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return var_v0;
    }
block_6:
    if (func_00502680())
    {
        if (netIsNetGame() == 0)
        {
            if (lvnumplayers <= arg0)
            {
                goto block_10;
            }
            goto block_14;
        }
block_10:
        if (func_004F5B40((arg0 * 0x128) + &data_006E5A10) == 0)
        {
            if ((netIsNetGameClient()) && (data_006E6350 != ((void *)0)) && (((UnkObj4F0A28_data_006E6350 *)data_006E6350)->mField1C == 1))
            {
block_14:
                /* Duplicate return node #15. Try simplifying control flow for better match */
                return func_00563330(arg0);
            }
            goto block_17;
        }
        return func_00563330(arg0);
    }
block_17:
    temp_v0 = func_001422D0(arg0);
    if (!(((void *)0) == temp_v0))
    {
        var_v0 = *temp_v0 + 4;
        return var_v0;
    }
    return ((void *)0);
}

extern s32 data_006E3CB0;
extern s32 data_006E3CB4;
extern s32 data_006E3D0C;
extern s32 data_006E3D10;
void func_004F7068();
void func_005307E8();

/* Synthesized from m2c (0x004F0190) */
typedef struct UnkObj4F0190_row
{
    char pad00[0x308];
    s32 mField308; /* 0x308 */
} UnkObj4F0190_row;

// name: TS2 OPM53 SCUS-97176 symtab netRestart (net/net.c)
void netRestart(void)
{
    s32 var_t2;

    data_006E3CB4 = -1;
    data_006E3CB0 = 0;
    data_006E3D10 = 0;
    data_006E3D0C = 0;
    func_004F7068();
    for (var_t2 = 0; var_t2 < 8; var_t2++)
    {
        ((UnkObj4F0190_row *)&data_006E41B0)[var_t2].mField308 = -1;
    }
    func_005307E8();
    func_004F0140(0);
}

/* Synthesized from m2c (0x004F0450) */
typedef struct UnkObj4F0450_data_006E3D18
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4F0450_data_006E3D18;

s32 func_004F0450(void)
{
    if (((s32 (*)())((UnkObj4F0450_data_006E3D18 *)data_006E3D18)->mField0C)() != 0)
    {
        data_006E3D24 = 1;
        data_006E3D20 = 0;
        return 1;
    }
    return 0;
}

/* Synthesized from m2c (0x004F0638) */
typedef struct UnkObj4F0638_data_006E3D18
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj4F0638_data_006E3D18;

s32 func_004F0638(void)
{
    if (data_006E3D28 != 0 && ((s32 (*)())((UnkObj4F0638_data_006E3D18 *)data_006E3D18)->mField14)() != 0)
    {
        data_006E3D28 = 0;
        data_006E3D24 = 0;
        UseNetPads = 0;
        data_006E3D34 = 0;
        return 1;
    }
    return data_006E3D24 == 0;
}

/* Synthesized from m2c (0x004F3B00) */
typedef struct UnkObj4F3B00_temp_t2
{
    s32 mField00; /* 0x00 */
    s16 mField04; /* 0x04 */
    char pad06[0x102];
    s32 mField108; /* 0x108 */
    s8 mField10C; /* 0x10C */
    char pad10D[0x3];
    s32 mField110; /* 0x110 */
} UnkObj4F3B00_temp_t2;

void func_004F3B00(s32 arg0)
{
    s32 *temp_t2;
    s32 var_s0;
    s32 var_s1;
    void *temp_a0;
    var_s1 = 0;
    var_s0 = 0x3FF;
    var_s1 = 0;
    do
    {
        temp_t2 = data_008362F0 + var_s1;
        var_s1 = var_s1 + 0x114;
        if (((UnkObj4F3B00_temp_t2 *)temp_t2)->mField00 == arg0)
        {
            (((UnkObj4F3B00_temp_t2 *)temp_t2))->mField10C = (((UnkObj4F3B00_temp_t2 *)temp_t2))->mField108 = 0;
            ((UnkObj4F3B00_temp_t2 *)temp_t2)->mField110 = (s32) (((UnkObj4F3B00_temp_t2 *)temp_t2)->mField110 & ~1);
            ((UnkObj4F3B00_temp_t2 *)temp_t2)->mField00 = ((UnkObj4F3B00_temp_t2 *)temp_t2)->mField04 = -1;
            temp_a0 = (u8 *)temp_t2 + 6;
            func_005D7F08(temp_a0, 0, 0xFF);
        }
        var_s0 -= 1;
    } while (var_s0 >= 0);
    return;
}

extern s32 data_00669378;
extern s32 data_0066EBA8;
void func_004FF188(void *, s32);

/* Synthesized from m2c (0x004F3990) */
typedef struct UnkObj4F3990_temp_s0
{
    s32 mField00; /* 0x00 */
    s16 mField04; /* 0x04 */
    char pad06[0x100];
    u16 mField106; /* 0x106 */
    u32 mField108; /* 0x108 */
    u8 mField10C; /* 0x10C */
    char pad10D[0x3];
    s32 mField110; /* 0x110 */
} UnkObj4F3990_temp_s0;

void func_004F3990(void)
{
    s32 var_s2;
    void *temp_s0;
    u32 temp_t2;

    for (var_s2 = 0; 0x400 > var_s2; var_s2++)
    {
        temp_s0 = data_008362F0 + ((var_s2 * 0x114));
        void *tmp1 = temp_s0;
        if (((UnkObj4F3990_temp_s0 *)tmp1)->mField110 & 1)
        {
            temp_t2 = ((UnkObj4F3990_temp_s0 *)tmp1)->mField108 + data_00669378;
            ((UnkObj4F3990_temp_s0 *)tmp1)->mField108 = temp_t2;
            if ((u32) (3 * data_0066EBA8) < temp_t2)
            {
                (*(s32 (**)(s32, void *, u16, s32))((u8 *)data_006E3D18 + 0x24))(((UnkObj4F3990_temp_s0 *)tmp1)->mField00, tmp1 + 6, ((UnkObj4F3990_temp_s0 *)tmp1)->mField106, 0);
                ((UnkObj4F3990_temp_s0 *)tmp1)->mField108 = 0U;
                ((UnkObj4F3990_temp_s0 *)tmp1)->mField10C = (u8) (((UnkObj4F3990_temp_s0 *)tmp1)->mField10C + 1);
            }
            if ((u8) ((UnkObj4F3990_temp_s0 *)tmp1)->mField10C >= 0x15U)
            {
                if (netIsNetGameServer())
                {
                    func_004FF188((((UnkObj4F3990_temp_s0 *)tmp1)->mField00 * 0x30C) + &data_006E41B0, 0);
                }
                else
                {
                    data_006E3D1C = 1;
                }
                ((UnkObj4F3990_temp_s0 *)tmp1)->mField10C = ((UnkObj4F3990_temp_s0 *)tmp1)->mField108 = 0U;
                ((UnkObj4F3990_temp_s0 *)tmp1)->mField110 = (s32) (((UnkObj4F3990_temp_s0 *)tmp1)->mField110 & ~1);
                ((UnkObj4F3990_temp_s0 *)tmp1)->mField00 = ((UnkObj4F3990_temp_s0 *)tmp1)->mField04 = -1;
                func_005D7F08(tmp1 + 6, 0, 0xFF);
            }
        }
    }
    return;
}

/* Synthesized from m2c (0x004F3960) */
typedef struct UnkObj4F3960
{
    char pad00[0x36];
    u16 mField36; /* 0x36 */
} UnkObj4F3960;

u16 func_004F3960(UnkObj4F3960 *arg0)
{
    return arg0->mField36++;
}

extern s32 data_006E3D40;

/* Synthesized from m2c (0x004F3BC8) */
void func_004F3BC8(s32 *arg0, u16 arg1, s32 arg2, u16 arg3)
{
    typedef struct
    {
        s32 who;
        u16 id;
        char data[0xFF];
        u8 x105;
        u16 size;
        s32 x108;
        u8 x10C;
        s32 flags;
    }
    E;
    s32 at = data_006E3D40;
    s32 i;
    E *e;
    for (i = 0; i < 0x400; i++)
    {
        e = &((E *)data_008362F0)[at];
        if (!(e->flags & 1))
        {
            e->flags |= 1;
            e->x108 = 0;
            e->x10C = 0;
            e->size = arg3;
            e->id = arg1;
            e->who = *arg0;
            __builtin_memcpy(e->data, (void *)arg2, 0xFF);
            data_006E3D40 = at;
            return;
        }
        at = (at + 1) % 0x400;
    }
}
