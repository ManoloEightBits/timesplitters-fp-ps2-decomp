#include "common/types.h"
#include "game/player.h"

// Functions of 0x004F4000..0x004F7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_004F07C0();                    // 0x004F07C0
s32 netIsNetGame();                    // 0x004F5550
s32 func_004F5DD8();                    // 0x004F5DD8
s32 func_00502680();                    // 0x00502680
void func_00530448();                   // 0x00530448
void func_00567E60(s32, s32, s32);      // 0x00567E60
s32 func_0056BD78();                    // 0x0056BD78
extern s32 data_00628F8C;
extern s32 lvlevelnum;
extern s32 data_006E3D24;
extern s32 data_006E3D3C;
extern s32 data_006E4198;
extern s32 data_006E41A0;
extern s32 data_006E6490;
extern s32 data_006E64AC;
extern s32 data_006E64B0;
extern s32 data_00836460;
extern s32 data_00836464;
extern s32 data_00836468;
extern s32 data_0083646C;
extern s32 data_00836470;
extern s32 data_00836474;
extern s32 data_00836478;
extern s32 data_0083647C;
extern s32 data_00836480;
extern s32 data_00836484;
extern s32 data_00836488;
extern s32 data_0083648C;

void func_004F5450()
{
}

s32 func_004F5470()
{
    return 1;
}

void func_004F5490()
{
}

void func_004F54B0()
{
    data_006E3D3C = 0;
}

void func_004F54D8(s32 arg0)
{
    data_006E3D3C = arg0;
}

s32 func_004F5500()
{
    return data_006E3D3C;
}

s32 func_004F5528()
{
    return data_006E3D3C != 0;
}

// name: TS2 OPM53 SCUS-97176 symtab netIsNetGame (net/net.c)
s32 netIsNetGame()
{
    return data_006E3D24;
}

void func_004F57D8()
{
}

// name: TS2 OPM53 SCUS-97176 symtab netIsNetGameClient (net/net.c)
s32 netIsNetGameClient()
{
    s32 var_t3;
    s32 var_v0;

    if (lvlevelnum == 0x65)
    {
        var_v0 = data_00836460 == 2;
    }
    else
    {
        var_t3 = 0;
        if (netIsNetGame() != 0)
        {
            var_t3 = data_00836460 == 2;
        }
        var_v0 = var_t3;
    }
    return var_v0;
}

void func_004F5948()
{
    data_00836460 = 2;
}

s32 func_004F5E28()
{
    s32 var_t3;

    var_t3 = 0;
    if ((8 - func_004F5DD8()) > 0)
    {
        var_t3 = 8 - func_004F5DD8();
    }
    return var_t3;
}

void func_004F5EB0()
{
    if (data_006E41A0 == 0)
    {
        if (func_00502680() != 0)
        {
            func_00567E60(0, 0x420, func_0056BD78());
        }
        data_006E41A0 = 1;
        if (func_004F07C0() != 0)
        {
            func_00530448();
        }
    }
}

void func_004F6A78(s32 arg0)
{
    data_006E4198 = arg0;
}

void func_004F6D20()
{
    data_006E64AC = 0x10;
    data_006E64B0 = 0;
}

void func_004F6F98()
{
    data_006E6490 = 1;
    data_00836470 = 0;
    data_00836464 = 0;
    data_00836484 = 0;
    data_00836468 = 0;
    data_0083646C = 0;
    data_00836474 = 0;
    data_00836478 = 0;
    data_00836488 = 0;
    data_0083648C = 0;
    data_0083647C = 0;
    data_00836480 = 0;
}

void func_004F7018()
{
}

s32 func_004F71A8()
{
    s32 var_v0;

    var_v0 = 0;
    if (((u32) (data_006E64AC - 0xF) < 2U) || (data_00628F8C == 2) || (data_00628F8C == 8) || (data_00628F8C == 6) || (data_00628F8C == 7) || (data_00628F8C == 0xB))
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_004F3470(s32, s32, s32, s32, s32);
extern s32 mmtempbuffer;
void func_004F61B8(s32 arg0)
{
    func_004F3470(arg0, 0x30, mmtempbuffer, 0x8000, 1);
}

extern char data_006E5A10;

/* Synthesized from m2c (0x004F5E78) */
typedef struct UnkObj4F5E78_elem
{
    char pad00[0x4C];
    s32 mField4C; /* 0x4C */
} UnkObj4F5E78_elem;

s32 func_004F5E78(s32 arg0)
{
    return ((UnkObj4F5E78_elem *)(u8 *)(((arg0 * 0x128) + &data_006E5A10)))->mField4C & 1;
}

extern char data_006E41B0;

/* Synthesized from m2c (0x004F7DD8) */
typedef struct UnkObj4F7DD8_elem
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj4F7DD8_elem;

void func_004F7DD8(s32 *arg0)
{
    ((UnkObj4F7DD8_elem *)(u8 *)(((*arg0 * 0x30C) + &data_006E41B0)))->mField1C = 7;
}

void func_004F3FD0();

/* Synthesized from m2c (0x004F4130) */
void func_004F4130(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    func_004F3FD0(arg0, arg1, arg2, arg3, arg4, 0);
}

void func_001048F8(s32);

/* Synthesized from m2c (0x004F5B80) */
typedef struct UnkObj4F5B80_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x34];
    s32 mField3C; /* 0x3C */
    char pad40[0x4];
    s32 mField44; /* 0x44 */
    char pad48[0x4];
    s32 mField4C; /* 0x4C */
    char pad50[0xD4];
    s32 mField124; /* 0x124 */
} UnkObj4F5B80_temp_s0;

void func_004F5B80(s32 arg0, s32 arg1)
{
    void *temp_s0;

    temp_s0 = (arg0 * 0x128) + &data_006E5A10;
    func_001048F8(-1);
    ((UnkObj4F5B80_temp_s0 *)temp_s0)->mField04 = arg1;
    ((UnkObj4F5B80_temp_s0 *)temp_s0)->mField4C = (s32) (((UnkObj4F5B80_temp_s0 *)temp_s0)->mField4C | 1);
    ((UnkObj4F5B80_temp_s0 *)temp_s0)->mField3C = arg0;
    ((UnkObj4F5B80_temp_s0 *)temp_s0)->mField44 = arg0;
    ((UnkObj4F5B80_temp_s0 *)temp_s0)->mField124 = 0;
}

extern s32 data_006E6358;

/* Synthesized from m2c (0x004F5C68) */
typedef struct UnkObj4F5C68_elem
{
    char pad00[0x120];
    s32 mField120; /* 0x120 */
} UnkObj4F5C68_elem;

void func_004F5C68(s32 *arg0, s32 arg1)
{
    if ((arg0 != ((void *)0)) && (arg1 != 0))
    {
        *arg0 = arg1;
        ((UnkObj4F5C68_elem *)(u8 *)(&data_006E6358))->mField120 = (s32) (((UnkObj4F5C68_elem *)(u8 *)(&data_006E6358))->mField120 + 1);
    }
}

extern s32 data_006E41A4;
extern s32 data_006E41A8;
s32 func_0056A838();
s32 func_0056BCB8(s32);

/* Synthesized from m2c (0x004F64E8) */
void func_004F64E8(void)
{
    if ((func_004F07C0() != 0) && (data_006E41A4 != 0))
    {
        do
        {

        } while (func_0056BCB8(1) == 0);
        if (data_006E41A8 != 0)
        {
            do
            {

            } while (func_0056A838() == 0);
        }
    }
    data_006E41A4 = 0;
}

/* Synthesized from m2c (0x004F6F48) */
s32 func_004F6F48(void)
{
    s32 var_v0;

    if ((netIsNetGameClient() == 0) || (var_v0 = 1, (data_006E64AC != 0xA)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

void func_004F61F0();

/* Synthesized from m2c (0x004F5038) */
typedef struct UnkObj4F5038
{
    char pad00[0x35];
    u8 mField35; /* 0x35 */
} UnkObj4F5038;

void func_004F5038(UnkObj4F5038 *arg0)
{

    arg0->mField35 = arg0->mField35 + 1;
    if ((u32) (arg0->mField35 & 0xFF) >= 0x3CU)
    {
        arg0->mField35 = 0U;
        func_004F61F0();
    }
}

void func_004F7018(); // 0x004F7018
void func_005307E8(); // 0x005307E8

void func_004F7038()
{
    func_004F7018();
    func_005307E8();
}

extern s32 data_006E3D10;
void func_004F4D78(s32);

/* Synthesized from m2c (0x004F57F8) */
void func_004F57F8(void)
{
    s32 *var_s0;

    var_s0 = &data_006E41B0;
    do
    {
        func_004F4D78((s32) var_s0);
        var_s0 = (s32 *)((u8 *)var_s0 + 0x30C);
    } while ((s32) var_s0 < (s32) (&data_006E41B0 + 0x1860));
    data_006E3D10 = 0;
}

extern s32 data_006E419C;
struct UnkObj4F5CA8;
struct UnkObj4F5CA8;
void func_004F5CA8(struct UnkObj4F5CA8 *arg0);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x004F68E8) */
typedef struct UnkObj4F68E8_var_s0
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
    char pad40[0xCC];
    s32 mField10C; /* 0x10C */
    s32 mField110; /* 0x110 */
    s32 mField114; /* 0x114 */
    char pad118[0x4];
    s32 mField11C; /* 0x11C */
} UnkObj4F68E8_var_s0;
typedef struct UnkObj4F68E8_var_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s8 mField08; /* 0x08 */
    s8 mField09; /* 0x09 */
    char pad0A[0x12];
    s32 mField1C; /* 0x1C */
    char pad20[0x8];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    u8 mField34; /* 0x34 */
    char pad35[0x2CF];
    s16 mField304; /* 0x304 */
    char pad306[0x2];
    s32 mField308; /* 0x308 */
} UnkObj4F68E8_var_t2;

void func_004F68E8(void)
{
    u8 *var_s0;
    u8 *var_t2;
    s32 var_s1;

    var_s1 = 0;
    func_005D7F08(&data_006E6358, 0, 0x138);
    var_s0 = (u8 *)&data_006E5A10;
    do
    {
        func_004F5CA8(var_s0);
        ((UnkObj4F68E8_var_s0 *)var_s0)->mField3C = var_s1;
        func_005D7F08(var_s0 + 0xFE, 0xFF, 6);
        var_s1 += 1;
        func_005D7F08(var_s0 + 0x50, 0xFF, 0x80);
        func_005D7F08(var_s0 + 0xD0, 0xFF, 0x2E);
        ((UnkObj4F68E8_var_s0 *)var_s0)->mField10C = -1;
        ((UnkObj4F68E8_var_s0 *)var_s0)->mField11C = 0;
        ((UnkObj4F68E8_var_s0 *)var_s0)->mField110 = 0;
        ((UnkObj4F68E8_var_s0 *)var_s0)->mField114 = 0;
        var_s0 += 0x128;
    } while (var_s1 < 8);
    var_s1 = 0;
    var_t2 = (u8 *)&data_006E41B0;
    do
    {
        ((UnkObj4F68E8_var_t2 *)var_t2)->mField00 = var_s1;
        ((UnkObj4F68E8_var_t2 *)var_t2)->mField08 = 1;
        ((UnkObj4F68E8_var_t2 *)var_t2)->mField34 = (u8) (((UnkObj4F68E8_var_t2 *)var_t2)->mField34 & ~0x11);
        var_s1 += 1;
        ((UnkObj4F68E8_var_t2 *)var_t2)->mField09 = 0;
        ((UnkObj4F68E8_var_t2 *)var_t2)->mField28 = 0;
        ((UnkObj4F68E8_var_t2 *)var_t2)->mField30 = 0;
        ((UnkObj4F68E8_var_t2 *)var_t2)->mField2C = 0;
        ((UnkObj4F68E8_var_t2 *)var_t2)->mField304 = 0;
        ((UnkObj4F68E8_var_t2 *)var_t2)->mField308 = -1;
        ((UnkObj4F68E8_var_t2 *)var_t2)->mField1C = 0;
        var_t2 += 0x30C;
    } while (var_s1 < 8);
    data_006E419C = 0;
    func_004F6F98();
}

/* Synthesized from m2c (0x004F5858) */
// name: TS2 OPM53 SCUS-97176 symtab netIsNetGameServer (net/net.c)
s32 netIsNetGameServer(void)
{
    if (lvlevelnum == 0x65)
    {
        return data_00836460 == 1;
    }
    if (netIsNetGame() == 0)
    {
        return 1;
    }
    return netIsNetGame() != 0 && data_00836460 == 1;
}

extern void * data_006E6350;

/* Synthesized from m2c (0x004F6AA0) */
typedef struct UnkObj4F6AA0_data_006E6350
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj4F6AA0_data_006E6350;
typedef struct UnkObj4F6AA0_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x2C];
    s32 mField3C; /* 0x3C */
} UnkObj4F6AA0_elem;

// name: TS2 OPM53 SCUS-97176 symtab netGetGPlayerFromLPlayer (net/net.c)
s32 netGetGPlayerFromLPlayer(s32 arg0)
{
    if (lvlevelnum == 0x65)
    {
        return arg0;
    }
    if (netIsNetGame() != 0 && data_006E6350 == 0)
    {
        return arg0;
    }
    if (netIsNetGame() != 0 && ((UnkObj4F6AA0_elem *)((arg0 * 4) + (u8 *)data_006E6350))->mField0C == 0)
    {
        return arg0;
    }
    if (netIsNetGame() != 0)
    {
        if (lvnumplayers >= ((UnkObj4F6AA0_data_006E6350 *)data_006E6350)->mField20)
        {
            return ((UnkObj4F6AA0_elem *)(*(void **)((arg0 * 4) + (u8 *)data_006E6350 + 0xC)))->mField3C;
        }
    }
    return arg0;
}

/* Synthesized from m2c (0x004F5C00) */
typedef struct UnkObj4F5C00_var_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4F5C00_var_s0;

s32 *func_004F5C00(s32 arg0)
{
    s32 *var_v0;
    s32 var_a0;

    var_a0 = 0;
    while (1)
    {
        if (((UnkObj4F5C00_var_s0 *)((s32 *)((u8 *)(&data_006E5A10) + var_a0 * 0x128)))->mField04 == 0)
        {
            func_004F5B80(var_a0, arg0);
            var_v0 = ((s32 *)((u8 *)(&data_006E5A10) + var_a0 * 0x128));
            break;
        }
        var_a0 += 1;
        if (var_a0 >= 8)
        {
            var_v0 = ((void *)0);
            break;
        }
    }
    return var_v0;
}

extern void * data_006E3D18;

/* Synthesized from m2c (0x004F5308) */
void func_004F5308(void)
{

    data_006E3D24 = 1;
    if (data_006E64AC == 0)
    {
        data_006E64AC = 1;
        data_006E64B0 = 0;
    }
    (*(void (**)())((u8 *)(data_006E3D18) + 0x34))();
}

/* Synthesized from m2c (0x004F5410) */
void func_004F5410(void)
{
    s32 var_t3;

    var_t3 = 0x43;
    do
    {
        var_t3 -= 4;
    } while (var_t3 > -1);
}

/* Synthesized from m2c (0x004F6180) */
typedef struct UnkObj4F6180_data_006E3D18
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj4F6180_data_006E3D18;

s32 func_004F6180(void)
{
    return ((s32 (*)())((UnkObj4F6180_data_006E3D18 *)data_006E3D18)->mField38)();
}

/* Synthesized from m2c (0x004F5B40) */
typedef struct UnkObj4F5B40
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4F5B40;

s32 func_004F5B40(UnkObj4F5B40 *arg0)
{
    s32 temp_a0;
    if (arg0 != ((void *)0))
    {
        temp_a0 = arg0->mField04;
        if (temp_a0 != 0)
        {
            if (temp_a0 == data_006E6350)
            {
                return 1;
            }
        }
    }
    return 0;
}

/* Synthesized from m2c (0x004F7E68) */
typedef struct UnkObj4F7E68_temp_t3
{
    s32 mField00; /* 0x00 */
    char pad04[0x30];
    u8 mField34; /* 0x34 */
} UnkObj4F7E68_temp_t3;
typedef struct UnkObj4F7E68_elem
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj4F7E68_elem;

void func_004F7E68(u8 *arg0)
{
    u8 byte0;
    void *temp_t3;
    __builtin_memcpy(&byte0, arg0, 1);

    temp_t3 = (byte0 * 0x30C) + &data_006E41B0;
    ((UnkObj4F7E68_temp_t3 *)temp_t3)->mField34 = (u8) (((UnkObj4F7E68_temp_t3 *)temp_t3)->mField34 | 4);
    ((UnkObj4F7E68_elem *)(u8 *)(((((UnkObj4F7E68_temp_t3 *)temp_t3)->mField00 * 0x30C) + &data_006E41B0)))->mField1C = 5;
}

void func_004F6DC8(u8);

/* Synthesized from m2c (0x004F4CE0) */
void func_004F4CE0(u8 *arg0)
{
    u8 temp_t3;

    __builtin_memcpy(&temp_t3, arg0, 1);
    func_004F6DC8(temp_t3);
    return;
}

void func_004F7AC8(void **);

/* Synthesized from m2c (0x004F7768) */
void func_004F7768(s32 arg0, u8 *arg1)
{
    void *sp4;
    s32 var_s0;
    u8 temp_t3;

    __builtin_memcpy(&temp_t3, arg1, 1);
    sp4 = arg1 + 1;
    if (temp_t3 != 0)
    {
        var_s0 = temp_t3;
        do
        {
            var_s0 -= 1;
            func_004F7AC8(&sp4);
        } while (var_s0 != 0);
    }
    return;
}

/* Synthesized from m2c (0x004F6B70) */
typedef struct UnkObj4F6B70_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x2C];
    s32 mField3C; /* 0x3C */
} UnkObj4F6B70_elem;

s32 func_004F6B70(s32 arg0)
{
    if (netIsNetGame() != 0 && data_006E6350 == 0)
        return arg0;
    if (netIsNetGame() != 0 && ((UnkObj4F6B70_elem *)(u8 *)((arg0 * 4) + data_006E6350))->mField0C == 0)
        return arg0;
    if (netIsNetGame() != 0)
        return ((UnkObj4F6B70_elem *)(u8 *)(*(void **)((u8 *)((arg0 * 4) + data_006E6350) + 0xC)))->mField3C;
    return arg0;
}

/* Synthesized from m2c (0x004F6560) */
s32 func_004F6560(void)
{
    if (func_004F07C0() != 0 && data_006E41A4 != 0)
    {
        if (func_0056BCB8(0) == 0)
            return 0;
        if (data_006E41A8 != 0 && func_0056A838() == 0)
            return 0;
    }
    data_006E41A4 = 0;
    data_006E41A8 = 0;
    return 1;
}

void func_001425A8(s32);

/* Synthesized from m2c (0x004F5CA8) */
typedef struct UnkObj4F5CA8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x34];
    s32 mField3C; /* 0x3C */
    char pad40[0xC];
    s32 mField4C; /* 0x4C */
    char pad50[0xBC];
    s32 mField10C; /* 0x10C */
    char pad110[0xC];
    s32 mField11C; /* 0x11C */
} UnkObj4F5CA8;
typedef struct UnkObj4F5CA8_elem
{
    char pad00[0x120];
    s32 mField120; /* 0x120 */
} UnkObj4F5CA8_elem;

void func_004F5CA8(UnkObj4F5CA8 *arg0)
{
    s32 temp_v0;

    temp_v0 = func_004F5B40(arg0);
    arg0->mField04 = 0;
    if ((arg0->mField4C & 1) && temp_v0 == 0)
    {
        func_001425A8(arg0->mField00);
        ((UnkObj4F5CA8_elem *)(u8 *)(&data_006E6358))->mField120--;
    }
    func_005D7F08((u8 *)arg0 + 8, 0, 0x1E);
    func_005D7F08(((u8 *)arg0) + 0x30, 0, 9);
    arg0->mField4C = 0;
    arg0->mField00 = 0;
    arg0->mField3C = 0;
    arg0->mField11C = 0;
    func_005D7F08(((u8 *)arg0) + 0xFE, 0xFF, 6);
    func_005D7F08(((u8 *)arg0) + 0x50, 0xFF, 0x80);
    func_005D7F08(((u8 *)arg0) + 0xD0, 0xFF, 0x2E);
    arg0->mField10C = -1;
    return;
}

s32 func_005021D0();

/* Synthesized from m2c (0x004F5A40) */
s32 func_004F5A40(s32 arg0)
{
    void *tmp5 = &data_006E41B0;
    s32 var_t3;
    s32 var_v0;

    if (func_00502680() == 0)
    {
        if (func_005021D0() >= arg0)
        {
            goto block_3;
        }
        var_t3 = -1;
    }
    else
    {
block_3:
        var_v0 = 0;
        u8 *var_t2 = tmp5 + 0x34;
        int tmp1 = (u16) var_v0;
        while (1)
        {
            if (!(*var_t2 & 0xFF & 1))
            {
                var_t3 = tmp1;
                break;
            }
            tmp1 += 1;
            var_t2 += 0x30C;
            if (tmp1 > 7)
            {
                var_t3 = -1;
                break;
            }
        }
    }
    return var_t3;
}

typedef struct UnkObj4F5970_sub {
    u8 pad00[0x1C];
    s32 mField1C;
    u8 pad20[0x2EC];
} UnkObj4F5970_sub;

typedef struct UnkObj4F5970 {
    s32 mField00;
    u8 pad04[4];
    u8 mField08;
    u8 mField09;
    u8 pad0A[2];
    s32 mField0C[4];
    s32 mField1C;
    s32 mField20;
    s32 mField24;
    s32 mField28;
    s32 mField2C;
    s32 mField30;
    u8 mField34;
    u8 pad35;
    s16 mField36;
    u8 mField38[0x280];
    u8 mField2B8[0x40];
    s16 mField2F8;
    u8 pad2FA[2];
    u8 pad2FC[8];
    s16 mField304;
    u8 pad306[2];
    s32 mField308;
} UnkObj4F5970;

void func_004F3B00(s32);
void func_005D7F08(void *, s32, s32);

#ifdef NON_MATCHING
/* 52/52 insns; 1 instruction scheduling swap around data_006E41B0 */
void func_004F5970(UnkObj4F5970 *arg0)
{
    s32 i;
    func_004F3B00(arg0->mField00);
    arg0->mField28 = 0;
    arg0->mField08 = 1;
    arg0->mField30 = 0;
    arg0->mField2C = 0;
    arg0->mField20 = 0;
    arg0->mField24 = 0;
    arg0->mField34 = 0;
    arg0->mField09 = 0;
    ((UnkObj4F5970_sub *)&data_006E41B0)[arg0->mField00].mField1C = 0;
    arg0->mField36 = 0;
    arg0->mField2F8 = 0;
    func_005D7F08(arg0->mField2B8, 0, 0x40);
    func_005D7F08(arg0->mField38, 0, 0x280);
    arg0->mField304 = 0;
    arg0->mField308 = -1;
    for (i = 0; i < 4; i++)
    {
        arg0->mField0C[i] = 0;
    }
}
#endif

extern s32 data_006B3CD0;

/* Synthesized from m2c (0x004F6A08) */
typedef struct UnkObj4F6A08_data_006E6350
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj4F6A08_data_006E6350;

s32 func_004F6A08(void)
{
    if (netIsNetGame() && data_006E6350 && ((UnkObj4F6A08_data_006E6350 *)data_006E6350)->mField20 < lvnumplayers)
    {
        return ((UnkObj4F6A08_data_006E6350 *)data_006E6350)->mField20;
    }
    if (lvnumplayers > 4)
    {
        return data_006B3CD0;
    }
    return lvnumplayers;
}

extern char data_006E3EB8;
extern char data_006E3FD8;

/* Synthesized from m2c (0x004F5368) */
void func_004F5368(void)
{
    s32 i;

    for (i = 0; i < 0x47; i++)
    {
        ((s32 *)&data_006E3EB8)[i] = 0;
        ((void **)&data_006E3FD8)[i] = 0;
    }
}

/* Synthesized from m2c (0x004F53C0) */
void func_004F53C0(s32 arg0, s32 arg1)
{
    ((s32 *)&data_006E3EB8)[arg0]++;
    ((char **)&data_006E3FD8)[arg0] += arg1;
}

extern s32 lvinfo;
s32 func_00142138();
s32 func_004F5D78(void);
s32 func_005021A8();
s32 func_00502210();

/* Synthesized from m2c (0x004F5578) */
typedef struct UnkObj4F5578
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    char pad48[0x4];
    s32 mField4C; /* 0x4C */
    s32 mField50; /* 0x50 */
    s32 mField54; /* 0x54 */
    s32 mField58; /* 0x58 */
    char pad5C[0x4];
    s32 mField60; /* 0x60 */
} UnkObj4F5578;
typedef struct UnkObj4F5578_temp_v0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj4F5578_temp_v0;

void func_004F5578(UnkObj4F5578 *arg0)
{
    UnkObj4F5578_temp_v0 *level;
    u8 *info;

    func_00142138();
    info = (u8 *)&lvinfo;
    if (arg0->mField14 != *(s8 *)(info + 0x4C))
    {
        arg0->mField14 = *(s8 *)(info + 0x4C);
    }
    if (arg0->mField18 != info[0x4E])
    {
        arg0->mField18 = info[0x4E];
    }
    arg0->mField28 = *(s32 *)(info + 0x50) & 1;
    arg0->mField2C = (*(s32 *)(info + 0x50) >> 1) & 1;
    arg0->mField30 = (*(s32 *)(info + 0x50) >> 2) & 1;
    arg0->mField34 = (*(s32 *)(info + 0x50) >> 3) & 1;
    arg0->mField40 = (*(s32 *)(info + 0x50) >> 10) & 1;
    arg0->mField44 = (*(s32 *)(info + 0x50) >> 12) & 1;
    arg0->mField4C = (*(s32 *)(info + 0x50) >> 18) & 1;
    arg0->mField50 = (*(s32 *)(info + 0x50) >> 19) & 1;
    arg0->mField58 = (*(s32 *)(info + 0x50) >> 24) & 1;
    arg0->mField38 = (*(s32 *)(info + 0x50) >> 4) & 1;
    arg0->mField3C = (*(s32 *)(info + 0x50) >> 5) & 1;
    level = (UnkObj4F5578_temp_v0 *)(func_00142138() + (info[0x4D] * 0x14) + 0x24);
    arg0->mField24 = level->mField08;
    arg0->mField20 = level->mField0C;
    arg0->mField60 = *(s32 *)(info + 0x6C) != 0;
    arg0->mField08 = func_005021D0();
    arg0->mField04 = func_00502210();
    arg0->mField0C = func_005021A8();
    arg0->mField54 = 8 - func_004F5D78();
    if (arg0->mField08 == 0)
    {
        arg0->mField10 = 1;
    }
    else
    {
        arg0->mField10 = 0;
    }
}

/* Synthesized from m2c (0x004F5D78) */
s32 func_004F5D78(void)
{
    s32 bit;
    s32 i;
    s32 left;
    s32 most;
    s32 used;

    used = 0;
    i = 0;
    most = 8;
    while (i < most)
    {
        used += ((struct { char a[0x4C]; s32 v; char b[0xD8]; } *)&data_006E5A10)[i].v & 1;
        i++;
    }
    left = most - used;
    return left < 0 ? 0 : left;
}

s32 netGetNumLocalPlayers();

/* Synthesized from m2c (0x004F6D50) */
s32 func_004F6D50(void)
{
    s32 i;
    s32 used;

    used = 0;
    if (netIsNetGame() != 0)
    {
        for (i = 0; i < 8; i++)
        {
            used += ((struct { char a[0x4C]; s32 v; char b[0xD8]; } *)&data_006E5A10)[i].v & 1;
        }
        return used;
    }
    return netGetNumLocalPlayers();
}

/* Synthesized from m2c (0x004F4FD8) */
typedef struct UnkObj4F4FD8_list
{
    /* 0x000 */ u8 pad000[0x2B8];
    /* 0x2B8 */ s16 mField2B8[32];
    /* 0x2F8 */ u16 mField2F8;
} UnkObj4F4FD8_list;

void func_004F4FD8(UnkObj4F4FD8_list *arg0, s16 arg1)
{
    arg0->mField2B8[arg0->mField2F8++] = arg1;
    if (arg0->mField2F8 == 32)
    {
        func_004F4D78(arg0);
    }
}

s32 func_0013B340();
s32 func_001446D8(void *, s32);
void func_001AF010(void *);
void func_001C9560(void *, s32);
void func_001C9BD0(void *);
void func_004F7E18(void *);

/* Synthesized from m2c (0x004F7EC0) */
typedef struct UnkObj4F7EC0_gun
{
    /* 0x00 */ u8 pad00[0x84];
    /* 0x84 */ s32 mField84;
} UnkObj4F7EC0_gun;

typedef struct UnkObj4F7EC0_prop
{
    /* 0x00 */ u8 pad00[0x28];
    /* 0x28 */ s32 mField28;
    /* 0x2C */ u8 pad2C[0x50];
    /* 0x7C */ UnkObj4F7EC0_gun *mField7C;
} UnkObj4F7EC0_prop;

typedef struct UnkObj4F7EC0_player
{
    /* 0x0000 */ u8 pad0000[0x14];
    /* 0x0014 */ UnkObj4F7EC0_prop *mField14;
    /* 0x0018 */ u8 pad0018[0x1390];
    /* 0x13A8 */ s32 mField13A8;
    /* 0x13AC */ u8 pad13AC[0x84];
} UnkObj4F7EC0_player;

typedef struct UnkObj4F7EC0_game
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ u8 pad04[0x30];
    /* 0x34 */ u8 mField34;
} UnkObj4F7EC0_game;

typedef struct UnkObj4F7EC0_row
{
    /* 0x000 */ u8 pad000[0x1C];
    /* 0x01C */ s32 mField1C;
    /* 0x020 */ u8 pad020[0x2EC];
} UnkObj4F7EC0_row;

typedef struct UnkObj4F7EC0_block
{
    /* 0x00 */ void *mField00;
    /* 0x04 */ u8 pad04[0x5C];
} UnkObj4F7EC0_block;

void func_004F7EC0(void)
{
    UnkObj4F7EC0_block block;
    s32 i;

    if (func_0013B340() && netIsNetGame())
    {
        UnkObj4F7EC0_game *game;

        data_006E64B0 = 0;
        data_006E64AC = 15;
        for (i = 0; i < lvnumplayers; i++)
        {
            UnkObj4F7EC0_player *player = &((UnkObj4F7EC0_player *)players)[i];
            UnkObj4F7EC0_gun *gun = player->mField14->mField7C;
            s32 oldField13A8 = player->mField13A8;
            s32 oldField84 = gun->mField84;

            gun->mField84 = i % 2 + 1;
            player->mField13A8 = func_001446D8(gun, 0);
            gun->mField84 = oldField84;
            data_00836484 = 1;
            func_001C9560(player, 1);
            data_00836484 = 0;
            func_001AF010(&block);
            block.mField00 = player->mField14;
            func_001C9BD0(&block);
            player->mField14->mField28 &= ~1;
            player->mField13A8 = oldField13A8;
        }
        func_004F7E18(data_006E6350);
        game = (UnkObj4F7EC0_game *)data_006E6350;
        game->mField34 |= 4;
        ((UnkObj4F7EC0_row *)&data_006E41B0)[game->mField00].mField1C = 5;
    }
}

extern char data_006F05B8;
void func_00560478(void *);
void func_0056A320(void *);
s32 func_005D7CC0(void *, void *, s32);
extern s32 data_006B4D8C;

/* Synthesized from m2c (0x004F56F8) */
typedef struct UnkObj4F56F8_sp0
{
    char pad00[0xD0];
} UnkObj4F56F8_sp0;

typedef struct { s32 v[51]; } UnkObj4F56F8_s204;
void func_004F56F8(void)
{
    UnkObj4F56F8_sp0 sp0;
    s32 *var_t3;
    void *var_t2;

    var_t3 = &data_006F05B8;
    var_t2 = &sp0;
    *(UnkObj4F56F8_s204 *)(var_t2) = *(UnkObj4F56F8_s204 *)(var_t3);

    func_004F5578(&data_006F05B8);
    if (func_005D7CC0(&sp0, &data_006F05B8, 0xCC) != 0)
    {
        if (func_004F07C0() != 0)
        {
            func_0056A320(&data_006F05B8);
        }
        else if (data_006B4D8C == 0xD)
        {
            func_00560478(&data_006F05B8);
        }
    }
    return;
}

/* Synthesized from m2c (0x004F6880) */
typedef struct { s32 v[78]; } UnkObj4F6880_s312;

void func_004F6880(s32 arg0)
{
    s32 *var_t3;
    s32 temp_t2;
    s32 var_a0;

    var_a0 = arg0;
    var_t3 = &data_006E6358;
    *(UnkObj4F6880_s312 *)var_t3 = *(UnkObj4F6880_s312 *)var_a0;
    temp_t2 = var_a0 + 0x130;
}

/* Synthesized from m2c (0x004F4D18) */
s32 func_004F4D18(void *arg0, s32 arg1)
{
    s32 i;
    s32 j;

    for (j = 0; j < 10; j++)
    {
        for (i = 0; i < 32; i++)
        {
            if (((u16 *)(arg0 + 0x38))[i] == (arg1 & 0xFFFF))
            {
                return 1;
            }
        }
        arg0 += 0x40;
    }
    return 0;
}
