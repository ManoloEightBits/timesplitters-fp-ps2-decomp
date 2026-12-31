#include "common/types.h"
#include "game/unk_00643674.h"

// Functions of 0x0052C000..0x0052FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001422D0(s32);             // 0x001422D0
s32 netGetGPlayerFromLPlayer(s32);             // 0x004F6AA0
s32 func_0052EFF8(s32 arg0);            // 0x0052EFF8
void func_0052F9B0();               // 0x0052F9B0
void func_0052FE78(s32);            // 0x0052FE78
s32 func_0052FEA0(s32);             // 0x0052FEA0
void func_00564968();               // 0x00564968
void func_005D7F08();               // 0x005D7F08
void func_005DA918(s8 *, s32, s32); // 0x005DA918
extern s32 data_006EFF80;
extern s32 data_006EFF84;
extern s32 data_00839340;
extern s32 data_00839348;
extern s32 data_00839548;
extern s32 data_0083A8F4;
extern s32 data_0083B140;

void func_0052EF40(s32 arg0)
{
    data_00839548 = arg0;
}

void func_0052F038()
{
    func_0052EFF8(data_00839548);
}

s32 func_0052F1D0()
{
    return data_0083A8F4 == 1;
}

s32 func_0052F620()
{
    return 1;
}

s32 func_0052F640()
{
    return 4;
}

void *func_0052F660()
{
    return &data_00839340;
}

void func_0052F688()
{
}

void func_0052F6A8()
{
}

void func_0052F6C8()
{
}

s32 func_0052F6E8()
{
    return 1;
}

void func_0052F708()
{
}

void func_0052F728()
{
}

void *func_0052F7C8()
{
    return &data_00839348;
}

void func_0052F9E0()
{
}

s32 func_0052FA30()
{
    s32 var_v0;

    var_v0 = 2;
    if (data_0083B140 == 0)
    {
        func_0052F9B0();
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_0052FC50()
{
    return data_006EFF80 != 0;
}

void func_0052FC78()
{
    s32 var_t3;
    s8 *var_v0;

    var_v0 = func_0052FEA0(data_006EFF84) + 0x3E;
    var_t3 = 3;
    do
    {
        *var_v0 = 0;
        var_t3 -= 1;
        var_v0 += 0xE;
    } while (var_t3 >= 0);
    func_00564968();
}

void func_0052FE78(s32 arg0)
{
    data_006EFF84 = arg0;
}

s32 func_0052FEA0(s32 arg0)
{
    return func_001422D0(netGetGPlayerFromLPlayer(0)) + (arg0 * 0x69) + 0x1EE0;
}

void func_0052FEF0()
{
    func_0052FEA0(data_006EFF84);
}

s32 func_0052FF20()
{
    return func_0052FEA0(data_006EFF84) + 1;
}

s32 func_0052FF58()
{
    return func_0052FEA0(data_006EFF84) + 0x21;
}

s32 func_0052FF90(s32 arg0, s32 arg1)
{
    s32 var_s1;
    s32 var_v0;
    s8 *temp_v0;

    var_s1 = 0;
loop_1:
    temp_v0 = func_0052FEA0(var_s1);
    if (*temp_v0 != 0)
    {
        var_s1 += 1;
        if (var_s1 >= 4)
        {
            goto block_3;
        }
        goto loop_1;
    }
    if (var_s1 < 4)
    {
        func_005DA918(temp_v0 + 1, arg0, 0x20);
        func_005DA918(temp_v0 + 0x21, arg1, 0x10);
        *temp_v0 = 1;
        func_0052FE78(var_s1);
        func_005D7F08(temp_v0 + 0x31, 0, 0x38);
        var_v0 = 1;
    }
    else
    {
block_3:
        var_v0 = -1;
    }
    return var_v0;
}

extern s32 data_006EEBE0;
extern s32 data_00839030;
void func_00158D08(s32, void *, s32);
void func_001597B0();
extern s32 data_006B3CD0;
extern u8 data_006E6358;

/* Synthesized from m2c (0x0052D1D0) */
typedef struct UnkObj52D1D0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj52D1D0;

void func_0052D1D0(UnkObj52D1D0 *arg0)
{
    data_00839030 = 0;
    func_001597B0();
    func_00158D08(arg0->mField2C, &data_006EEBE0, -1);
}

/* Synthesized from m2c (0x0052F858) */
typedef struct UnkObj52F858_arg1
{
    s8 mField00; /* 0x00 */
    s8 mField01; /* 0x01 */
    u8 mField02; /* 0x02 */
    u8 mField03; /* 0x03 */
} UnkObj52F858_arg1;

s32 func_0052F858(s8 arg0, UnkObj52F858_arg1 *arg1, s8 arg2)
{
    arg1->mField00 = arg0;
    arg1->mField01 = arg2;
    arg1->mField02 = (u8) data_006E6358;
    arg1->mField03 = (u8) data_006B3CD0;
    return 4;
}

void func_00528388();
s32 func_00151C38();
s32 func_00163468();
s32 func_0052A458();
s32 func_0052A598(s32);

/* Synthesized from m2c (0x0052C808) */
void func_0052C808(s32 arg0)
{
    if ((func_00163468() == 0) && (func_00151C38(arg0) == 0) && (func_0052A458() != 0) && (func_0052A598(arg0) != 0))
    {
        func_00528388();
    }
}

extern s32 data_006EEC94;
extern s32 data_0083A8C0;
extern s32 data_0083A8C4;

/* Synthesized from m2c (0x0052E5D0) */
s32 func_0052E5D0(void)
{
    s32 var_v0;

    if (data_006EEC94 != 0)
    {
        var_v0 = data_0083A8C4;
    }
    else
    {
        var_v0 = data_0083A8C0;
    }
    return var_v0;
}

void ezNetCtlGetStatus(void *, void *, s32);

/* Synthesized from m2c (0x0052F960) */
typedef struct UnkObj52F960_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj52F960_elem;

s32 func_0052F960(void)
{
    ezNetCtlGetStatus(&data_0083A8C0, &data_00839348, 0x200);
    return ((UnkObj52F960_elem *)(u8 *)(&data_0083A8C0))->mField2C;
}

/* Synthesized from m2c (0x0052FA00) */
typedef struct UnkObj52FA00_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj52FA00_elem;

void func_0052FA00(void)
{
    ((UnkObj52FA00_elem *)(u8 *)(&data_0083B140))->mField04 = 0;
    ((UnkObj52FA00_elem *)(u8 *)(&data_0083B140))->mField08 = 0;
    ((UnkObj52FA00_elem *)(u8 *)(&data_0083B140))->mField00 = 0;
}

void func_0052D650();

/* Synthesized from m2c (0x0052D628) */
void func_0052D628(s32 arg0, s32 arg1)
{
    func_0052D650(arg0, arg1, -1);
}

extern s32 data_006EECA8;
extern s32 data_006EECAC;
extern s32 data_006EECB0;
extern s32 data_006EECB4;
extern s32 data_006EECB8;
extern s32 data_006EECBC;
extern s32 data_006EFE00;
extern s32 data_006EFE24;

/* Synthesized from m2c (0x0052E900) */
void func_0052E900(void)
{
    data_006EECB4 = 1;
    data_006EECAC = 0;
    data_006EECA8 = 0;
    data_006EECB8 = 0;
    data_006EECB0 = 0;
    func_005D7F08(&data_006EFE00, 0, 0x20);
    data_006EECBC = -1;
    data_006EFE24 = 0;
}

void func_0014CE88(f32, f32, f32, f32);

/* Synthesized from m2c (0x0052C9A8) */
typedef struct UnkObj52C9A8
{
    char pad00[0x1B4];
    f32 mField1B4; /* 0x1B4 */
} UnkObj52C9A8;

void func_0052C9A8(UnkObj52C9A8 *arg0)
{
    if (0.5f < arg0->mField1B4)
    {
        func_0014CE88(0.0f, 0.5f, 0.5f, 0.5f);
    }
    if (func_00163468() == 0)
    {
        func_00151C38(arg0);
    }
}

extern s32 data_006EEBC0;
extern s8 data_00839260;
void func_001644B0(s32);
s32 func_002C9518(s32);

/* Synthesized from m2c (0x0052CA30) */
typedef struct UnkObj52CA30
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x158];
    s32 mField188; /* 0x188 */
} UnkObj52CA30;

void func_0052CA30(UnkObj52CA30 *arg0)
{
    func_001644B0(arg0->mField188);
    func_002C9518(0);
    data_00839260 = 2;
    func_00158D08(arg0->mField2C, &data_006EEBC0, -1);
    return;
}

extern s32 data_00839270;
void func_002C9878(void *, s32);
void func_00163418();

/* Synthesized from m2c (0x0052E530) */
void func_0052E530(void)
{
    func_00163418();
    func_002C9878(&data_00839270, 0);
}

void func_004F54D8(s32);
s32 sceSifLoadModule();

/* Synthesized from m2c (0x0052E8B0) */
s32 func_0052E8B0(void)
{
    s32 temp_v0;

    temp_v0 = sceSifLoadModule();
    if (temp_v0 < 0)
    {
        func_004F54D8(5);
    }
    return temp_v0;
}

extern s32 data_00839320;
extern s32 data_006EEC34;
void func_00159008();
void func_00163440();

/* Synthesized from m2c (0x0052DF58) */
void func_0052DF58(void)
{
    func_00163440();
    func_00159008(data_006EEC34, data_00839320);
    return;
}

extern s32 data_00839324;

/* Synthesized from m2c (0x0052DF98) */
void func_0052DF98(void)
{
    func_00163440();
    func_00159008(data_006EEC34, data_00839324);
    return;
}

extern s32 data_006EEC48;
void func_00158030(s32);
s32 func_00104B28(s32);
s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);
void func_00151C98(s32, s32, s32, s32, f32);
void func_00152078();
void func_002C9B50(s32);

/* Synthesized from m2c (0x0052E378) */
void func_0052E378(void)
{
    func_002C9B50(0);
    if (data_006EEC48 != 0)
    {
        func_00151C98(0, 0, 0, 0, 5e+01f);
        func_0014E8F0(func_00104B28(0xE0D), -1, 0x30C04, 0, 0, 2.0f);
        func_00152078();
        func_00158030(data_00643674);
        return;
    }
    func_00151C98(0x40000000, 0, 0, 0, 0.0f);
    return;
}

void func_0052E440(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

/* Synthesized from m2c (0x0052E4C8) */
void func_0052E4C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    data_006EEC48 = 0;
    func_0052E440(arg0, arg1, arg2, arg3);
    return;
}

/* Synthesized from m2c (0x0052E4F8) */
void func_0052E4F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    data_006EEC48 = 1;
    func_0052E440(arg0, arg1, arg2, arg3);
    return;
}

/* Synthesized from m2c (0x0052F9B0) */
typedef struct UnkObj52F9B0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj52F9B0_elem;

void func_0052F9B0(void)
{
    ((UnkObj52F9B0_elem *)(u8 *)(&data_0083B140))->mField04 = (s32) (((UnkObj52F9B0_elem *)(u8 *)(&data_0083B140))->mField04 + 1);
}

void func_00564768();

/* Synthesized from m2c (0x0052FD18) */
typedef struct UnkObj52FD18_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj52FD18_elem;

void func_0052FD18(void)
{
    ((UnkObj52FD18_elem *)(u8 *)(&data_0083B140))->mField00 = 2;
    ((UnkObj52FD18_elem *)(u8 *)(&data_0083B140))->mField04 = 0;
    ((UnkObj52FD18_elem *)(u8 *)(&data_0083B140))->mField08 = 0;
    func_00564768();
}

extern char data_006EED00;

/* Synthesized from m2c (0x0052EFF8) */
typedef struct UnkObj52EFF8_elem
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj52EFF8_elem;

s32 func_0052EFF8(s32 arg0)
{
    return ((UnkObj52EFF8_elem *)(u8 *)(((arg0 * 0xC8) + &data_006EED00)))->mField34 == 4;
}

s32 func_00564A08(void *);

/* Synthesized from m2c (0x0052FCD0) */
s32 func_0052FCD0(void)
{
    char sp[0x10];
    s32 temp_v0;
    s32 var_t2;

    temp_v0 = func_00564A08(sp);
    var_t2 = 2;
    if (temp_v0 != -1)
    {
        var_t2 = temp_v0 != 2;
    }
    return var_t2;
}

extern s32 data_0083B104;
s32 func_002C9758();

/* Synthesized from m2c (0x0052EC88) */
s32 func_0052EC88(void)
{
    if (func_002C9758() != 0)
    {
        if (func_002C9758() != 1)
        {
            func_004F54D8(8);
        }
        else
        {
            func_004F54D8(data_0083B104);
        }
        return 1;
    }
    return 0;
}

extern char data_006EF500;

/* Synthesized from m2c (0x0052F588) */
typedef struct UnkObj52F588_temp_s0
{
    s32 mField00; /* 0x00 */
    char pad04[0x34];
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
    s32 mField44; /* 0x44 */
    s32 mField48; /* 0x48 */
} UnkObj52F588_temp_s0;

void func_0052F588(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    void *temp_s0;

    temp_s0 = (arg0 * 0x5C) + &data_006EF500;
    ((UnkObj52F588_temp_s0 *)temp_s0)->mField00 = arg0;
    ((UnkObj52F588_temp_s0 *)temp_s0)->mField48 = arg1;
    func_005DA918(temp_s0 + 4, arg2, 0x32);
    ((UnkObj52F588_temp_s0 *)temp_s0)->mField44 = arg6;
    ((UnkObj52F588_temp_s0 *)temp_s0)->mField38 = arg3;
    ((UnkObj52F588_temp_s0 *)temp_s0)->mField3C = arg4;
    ((UnkObj52F588_temp_s0 *)temp_s0)->mField40 = arg5;
    ((UnkObj52F588_temp_s0 *)temp_s0)->mField44 = arg6;
    return;
}

extern s32 data_00839304;
extern s32 data_00839308;
extern s32 data_0083930C;
extern s32 data_006B4D80;
s32 *func_00141FF8(s32);
s32 func_00142378(s32);
void func_001643B8(s32);
void func_00528408(s32);

/* Synthesized from m2c (0x0052DB78) */
typedef struct UnkObj52DB78_temp_t0
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
} UnkObj52DB78_temp_t0;
typedef struct UnkObj52DB78_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj52DB78_elem;

void func_0052DB78(s32 arg0)
{
    void *temp_t0;

    data_00839260 = 0xC;
    func_001643B8(-1);
    if ((data_00839304 != 8) || (func_00142378(((UnkObj52DB78_elem *)(u8 *)(&data_006B4D80))->mField14) == -1))
    {
        temp_t0 = *(s32 *)func_001422D0(((UnkObj52DB78_elem *)(u8 *)(&data_006B4D80))->mField14);
        ((UnkObj52DB78_temp_t0 *)temp_t0)->mField28 = (s32) data_00839308;
        ((UnkObj52DB78_temp_t0 *)temp_t0)->mField24 = (s32) data_00839304;
        *(s32 *)func_00141FF8(((UnkObj52DB78_elem *)(u8 *)(&data_006B4D80))->mField14) = data_0083930C;
    }
    func_00528408(arg0);
    return;
}

extern char data_00838EF0;
void func_00528470(s32);
void func_002C90A8();
void func_00527A78(s32, s32);
s32 func_005285C8(s32, s32);

/* Synthesized from m2c (0x0052DC38) */
typedef struct UnkObj52DC38_temp_s2
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
} UnkObj52DC38_temp_s2;
typedef struct UnkObj52DC38_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj52DC38_elem;

void func_0052DC38(s32 arg0)
{
    s32 *temp_v0;
    void *temp_s2;

    if (func_00151C38() == 0)
    {
        if (*(s32 *)((((UnkObj52DC38_elem *)(u8 *)(&data_006B4D80))->mField14 * 4) + &data_00838EF0) == 0xE)
        {
            temp_s2 = *(s32 *)func_001422D0(((UnkObj52DC38_elem *)(u8 *)(&data_006B4D80))->mField14);
            func_00527A78(((UnkObj52DC38_elem *)(u8 *)(&data_006B4D80))->mField14, 7);
            data_00839304 = ((UnkObj52DC38_temp_s2 *)temp_s2)->mField24;
            data_00839308 = ((UnkObj52DC38_temp_s2 *)temp_s2)->mField28;
            data_0083930C = *(s32 *)func_00141FF8(((UnkObj52DC38_elem *)(u8 *)(&data_006B4D80))->mField14);
            if (func_00142378(((UnkObj52DC38_elem *)(u8 *)(&data_006B4D80))->mField14) == 8)
            {
                func_00527A78(((UnkObj52DC38_elem *)(u8 *)(&data_006B4D80))->mField14, 6);
            }
            else
            {
                temp_v0 = func_00141FF8(((UnkObj52DC38_elem *)(u8 *)(&data_006B4D80))->mField14);
                *temp_v0 += 1;
            }
            ((UnkObj52DC38_temp_s2 *)temp_s2)->mField28 = 0;
            ((UnkObj52DC38_temp_s2 *)temp_s2)->mField24 = -1;
            func_002C90A8();
            func_00528470(arg0);
            return;
        }
        if (func_005285C8(arg0, ((UnkObj52DC38_elem *)(u8 *)(&data_006B4D80))->mField14) != 0)
        {
            func_0052DB78(arg0);
        }
    }
    return;
}

s32 func_00142298(s32);
s32 func_001423E8(s32);
void func_0014F1C8(f32);
void func_00151FB8();
void func_0052B950(s32, s32);

/* Synthesized from m2c (0x0052C890) */
void func_0052C890(s32 arg0)
{
    f32 temp_f20;
    s32 var_s0;
    s32 var_s1;

    var_s1 = 1;
    for (var_s0 = 0; var_s0 < *(s32 *)&data_006B3CD0; var_s0++)
    {
        if (func_00142298(var_s0) != 0)
        {
            var_s1 = (func_001423E8(var_s0) != 0) ? 0 : var_s1;
        }
    }
    if (var_s1 == 1)
    {
        func_00151C98(0x20000, 0, 0, 0, 0.0f);
    }
    else
    {
        func_00151C98(0x20000, 0, 0, 0, 43.9f);
    }
    temp_f20 = 1.0f;
    func_0014F1C8(temp_f20);
    func_0052B950(arg0, 0);
    func_0014F1C8(temp_f20);
    func_00151FB8();
    func_00152078();
    func_00158030(data_00643674);
    return;
}

s32 func_002C91C0(s32);

/* Synthesized from m2c (0x0052EC40) */
void func_0052EC40(s32 arg0)
{
    data_0083B104 = arg0;
    func_004F54D8(9);
    func_001644B0(0);
    func_002C91C0(0);
    return;
}

extern s32 data_006EEC20;
extern s32 data_00839318;
extern s32 data_0083931C;
extern s32 data_00839328;

/* Synthesized from m2c (0x0052E440) */
void func_0052E440(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    data_00839320 = arg1;
    data_00839324 = arg2;
    data_00839328 = arg3;
    data_006EEC34 = arg0;
    data_00839318 = 0;
    data_0083931C = 0;
    func_00163418();
    func_002C9878(&data_00839270, -1);
    func_00158D08(data_006EEC34, &data_006EEC20, -1);
    return;
}

extern s32 data_006EFF88;
void func_00564B10();

/* Synthesized from m2c (0x0052FDD0) */
typedef struct UnkObj52FDD0_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj52FDD0_elem;

void func_0052FDD0(s32 arg0)
{
    ((UnkObj52FDD0_elem *)(u8 *)(&data_0083B140))->mField00 = 4;
    data_006EFF88 = arg0;
    ((UnkObj52FDD0_elem *)(u8 *)(&data_0083B140))->mField04 = 0;
    ((UnkObj52FDD0_elem *)(u8 *)(&data_0083B140))->mField08 = 0;
    func_00564B10();
}

extern s32 data_006EEC40;
extern s32 data_006EEBF0;
extern s32 data_006EEC38;
extern s32 data_006EEC3C;
extern s32 data_006EEC44;
extern s32 data_0083902C;

/* Synthesized from m2c (0x0052D5C0) */
void func_0052D5C0(s32 arg0)
{
    data_006EEC34 = arg0;
    data_006EEC38 = 0;
    data_0083902C = 0;
    data_006EEC3C = 0;
    data_006EEC40 = 0;
    data_006EEC44 = -1;
    func_00159008(arg0, &data_006EEBF0);
    return;
}

extern s32 data_006EEC10;

/* Synthesized from m2c (0x0052DEC0) */
typedef struct UnkObj52DEC0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj52DEC0_elem;

void func_0052DEC0(s32 arg0)
{

    data_006EEC34 = arg0;
    data_006EEC38 = 0;
    data_0083902C = 0;
    data_006EEC3C = func_00142378(((UnkObj52DEC0_elem *)(u8 *)(&data_006B4D80))->mField14) == 8 ? 1 : 2;
    data_006EEC40 = 0;
    func_00527A78(((UnkObj52DEC0_elem *)(u8 *)(&data_006B4D80))->mField14, 0xE);
    func_00159008(data_006EEC34, &data_006EEC10);
}

extern s32 data_006EECA4;

/* Synthesized from m2c (0x0052EF68) */

typedef struct UnkObj52EF68_e2
{
    char pad00[0x30];
    s32 a[2];
    char pad38[0x90];
} UnkObj52EF68_e2;

u32 func_0052EF68(s32 arg0)
{
    UnkObj52EF68_e2 *p = &((UnkObj52EF68_e2 *)&data_006EED00)[arg0];
    s32 *q = p->a;
    if (q[0] == -0x14 || q[0] == -0xA)
        return 2;
    if (data_006EECA4 != 0 && q[1] == 4)
        return 2;
    return ((UnkObj52EF68_e2 *)&data_006EED00)[arg0].a[0] >= 0;
}

extern s32 data_00643670;
extern s32 data_0083926C;
void func_0010E970(s32);
void *func_0014C798(s32, void *, s32);
void func_0015F088();
void func_00529A68();

/* Synthesized from m2c (0x0052D460) */
typedef struct UnkObj52D460_temp_v0
{
    char pad00[0x224];
    s32 mField224; /* 0x224 */
} UnkObj52D460_temp_v0;

void func_0052D460(s32 arg0)
{
    s32 var_s0;
    s32 var_s1;
    void *temp_v0;

    if (data_006EEC3C == 0)
    {
        if ((data_006EEC44 >= 0) || (var_s1 = 0x44000000, ((data_006B3CD0 < 3) != 0)))
        {
            goto block_3;
        }
    }
    else
    {
block_3:
        var_s1 = 0;
    }
    var_s0 = 0;
    func_0015F088();
    data_0083926C = -1;
    func_00163440();
    func_00151C98(var_s1 | 0x200000, func_00104B28(0x35C), 0, 0, 0);
    func_00529A68();
    if (data_006B3CD0 > 0)
    {
        do
        {
            data_00643670 = var_s0;
            func_0010E970(var_s0);
            func_00527A78(var_s0, 0);
            if (var_s0 == 0)
            {
                func_00527A78(0, 9);
                func_00163418();
            }
            else
            {
                func_00527A78(var_s0, 8);
            }
            var_s0 += 1;
            temp_v0 = func_0014C798(arg0, &data_006EEBC0, 3);
            ((UnkObj52D460_temp_v0 *)temp_v0)->mField224 = (s32) (((UnkObj52D460_temp_v0 *)temp_v0)->mField224 | 0x10);
        } while (var_s0 < data_006B3CD0);
    }
    func_00151FB8();
    data_00643670 = 0;
    return;
}

extern s32 data_006EFE20;
void func_005D7D54(s32, void *, s32);

/* Synthesized from m2c (0x0052F3C8) */
typedef struct UnkObj52F3C8_elem
{
    char pad00[0x107];
    u8 mField107; /* 0x107 */
} UnkObj52F3C8_elem;

s32 func_0052F3C8(s32 *arg0, s32 arg1, s32 *arg2)
{
    s32 *temp_a1;
    s32 temp_t3;
    s32 var_v0;

    if (data_006EECAC != data_006EECA8)
    {
        *arg0 = (s32) ((UnkObj52F3C8_elem *)(u8 *)(((data_006EECAC * 0x108) + ((s32)*(void **)&data_006EFE20))))->mField107;
        *arg2 = *(s32 *)((data_006EECAC * 0x108) + ((s32)*(void **)&data_006EFE20));
        temp_a1 = (data_006EECAC * 0x108) + ((s32)*(void **)&data_006EFE20);
        func_005D7D54(arg1, (u8 *)temp_a1 + 4, *temp_a1);
        var_v0 = 1;
        temp_t3 = data_006EECAC + 1;
        *(s32 *)((data_006EECAC * 0x108) + ((s32)*(void **)&data_006EFE20)) = 0;
        data_006EECAC = ((temp_t3 ^ 0x80) == 0) ? 0 : temp_t3;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_006EECA0;
extern char data_006EED38;
extern s32 data_00839580;
extern s32 data_0083A900;
extern s32 data_0083B100;
void func_0052E978(s32);
s32 ezNetCnfGetCombinationList(const char *, s32, void *);
s32 ezNetCnfGetProperties(const char *, void *, void *);
void ezNetCtlInit(void);
void ezNetCtlSetProperties(void *);
s32 ezNetCtlUpInterface();
void func_0058E9B0(s32);
s32 func_005D7CC0(void *, void *, s32);

/* Synthesized from m2c (0x0052F068) */
void func_0052F068(void)
{
    s32 temp_s1;
    s8 var_a0;
    u8 var_a0_2;

    if (!data_006EECA0)
    {
        temp_s1 = ezNetCnfGetCombinationList("mc0:", 7, &data_006EED00);
        var_a0 = 9;
        if ((func_005D7CC0(&data_0083A900, &data_006EED00, 0x800)) || (temp_s1 != data_0083B100))
        {
            /* Duplicate return node #3. Try simplifying control flow for better match */
            func_004F54D8(var_a0);
            func_001644B0(0);
            func_002C91C0(0);
            return;
        }
        if (!(func_0052EFF8(data_00839548) == 0))
        {
            var_a0_2 = 3;
            func_0052E978(var_a0_2);
        }
        else
        {
            var_a0_2 = 2;
            func_0052E978(var_a0_2);
        }
        var_a0 = 0xA;
        if (ezNetCnfGetProperties("mc0:", (0xC8 * data_00839548) + &data_006EED38, &data_00839580) >= 0)
        {
            ezNetCtlInit();
            ezNetCtlSetProperties(&data_00839580);
            if (ezNetCtlUpInterface() < 0)
            {
                func_004F54D8(5);
                return;
            }
            func_0058E9B0(0);
            data_006EECA0 = 1;
        }
        else
        {
            func_004F54D8(var_a0);
            func_001644B0(0);
            func_002C91C0(0);
        }
    }
}

extern s32 data_00839274;

/* Synthesized from m2c (0x0052E568) */
s32 func_0052E568(void)
{
    s32 var_t1;

    if (func_002C9758() == 1)
    {
        var_t1 = 1;
        if (!(data_00839274 == 4))
        {
            var_t1 = 2;
            if (data_00839274 != 5)
            {
                var_t1 = -1;
            }
        }
    }
    else
    {
        var_t1 = 0;
    }
    return var_t1;
}

extern s32 data_0060CD0C;
void func_0014DF90(s32, f32);
void func_0014E008();
void func_0014F430(s32);

/* Synthesized from m2c (0x0052DA20) */
typedef struct UnkObj52DA20
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj52DA20;
typedef struct UnkObj52DA20_elem
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj52DA20_elem;

void func_0052DA20(UnkObj52DA20 *arg0)
{
    s32 *curPlayer = &data_00643670;
    f32 temp_f20;
    s32 temp_s0;

    temp_s0 = (data_0060CD0C != 0) ? 0x12 : 0x15;
    temp_f20 = 1.0f;
    s32 y = (u8)temp_s0;
    func_00151C98(0x20100, func_00104B28(0x39B), 0, 0, 45.0f);
    arg0->mField3C = (s32) (1 << (*curPlayer));
    func_0014E8F0(func_00104B28(0x39B), -3, 0x30204, 0, 0, 6.6f);
    func_0014F430(1);
    func_0014F1C8(temp_f20);
    func_0014DF90(0, 31.22f);
    func_0052B950(arg0, 0x40);
    func_0014E008();
    func_0014F1C8(temp_f20);
    func_0014F430(0);
    ((UnkObj52DA20_elem *)(u8 *)(func_0014E8F0(0, -4, 0x30004, 0, 0, 6.875f)))->mField1C = y;
    func_00158030(data_00643674);
    func_00151FB8();
    return;
}

/* Synthesized from m2c (0x0052F2C0) */
s32 func_0052F2C0(void)
{
    return ((s32 *)&data_006EFE00)[*(s32 *)&data_006E6358];
}

s32 func_00564830(void *);

/* Synthesized from m2c (0x0052FD58) */
s32 func_0052FD58(s32 *arg0)
{
    s32 value;
    s32 got;
    s32 res;

    if (data_0083B140 != 2)
    {
        res = 2;
    }
    else
    {
        func_0052F9B0();
        got = func_00564830(&value);
        if (got == -1)
        {
            *arg0 = value;
            res = 2;
        }
        else
        {
            res = got != 2;
        }
    }
    return res;
}

/* Synthesized from m2c (0x0052F498) */
typedef struct UnkObj52F498_var_s1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    char pad1C[0x38];
    s32 mField54; /* 0x54 */
} UnkObj52F498_var_s1;
typedef struct UnkObj52F498_var_s2
{
    s32 mField00; /* 0x00 */
    char pad04[0x34];
    s32 mField38; /* 0x38 */
    s32 mField3C; /* 0x3C */
    s32 mField40; /* 0x40 */
} UnkObj52F498_var_s2;

s32 func_0052F498(void *arg0)
{
    s32 *src;
    s32 i;
    void *name;

    src = &data_006EF500;
    for (i = 0; i < data_006EECB0; i++)
    {
        name = (u8 *)src + 4;
        ((UnkObj52F498_var_s1 *)((void *)((i * 0xCC) + (u8 *)arg0)))->mField00 = ((UnkObj52F498_var_s2 *)src)->mField00;
        ((UnkObj52F498_var_s1 *)((void *)((i * 0xCC) + (u8 *)arg0)))->mField18 = ((UnkObj52F498_var_s2 *)src)->mField38;
        ((UnkObj52F498_var_s1 *)((void *)((i * 0xCC) + (u8 *)arg0)))->mField14 = ((UnkObj52F498_var_s2 *)src)->mField3C;
        func_005DA918(((void *)((i * 0xCC) + (u8 *)arg0)) + 0x64, name, 0x32);
        func_005DA918(0x96 + ((void *)((i * 0xCC) + (u8 *)arg0)), name, 0x32);
        ((UnkObj52F498_var_s1 *)((void *)((i * 0xCC) + (u8 *)arg0)))->mField04 = 0;
        ((UnkObj52F498_var_s1 *)((void *)((i * 0xCC) + (u8 *)arg0)))->mField08 = (8 - ((UnkObj52F498_var_s2 *)src)->mField40);
        ((UnkObj52F498_var_s1 *)((void *)((i * 0xCC) + (u8 *)arg0)))->mField54 = ((UnkObj52F498_var_s2 *)src)->mField40;
        src += 23;
    }
    return data_006EECB0;
}

s32 func_00564BF0(void *);

/* Synthesized from m2c (0x0052FE18) */
s32 func_0052FE18(void)
{
    s32 buf[4];
    s32 ret;

    if (data_0083B140 != 4)
    {
        return 2;
    }
    func_0052F9B0();
    ret = func_00564BF0(buf);
    if (ret == -1)
    {
        return 2;
    }
    return ret != 2;
}

s32 func_00564058(void *);

/* Synthesized from m2c (0x0052FBD8) */
s64 func_0052FBD8(s32 *arg0)
{
    s32 buf[4];
    s64 ret = 2;

    if (data_0083B140 == 1)
    {
        s32 status;
        s32 value;

        func_0052F9B0();
        status = func_00564058(buf);
        value = buf[0];
        ret = status;
        if (status == 2)
        {
            data_006EFF80 = 0;
        }
        *arg0 = value;
    }
    return ret;
}
