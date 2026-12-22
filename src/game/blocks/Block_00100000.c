#include "common/types.h"

// Functions of 0x00100000..0x00103FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0060CDA8;
extern s32 data_0060CDAC;
extern s32 data_0060CDCC;
extern s32 data_0060CDD0;
extern s32 data_0060CDD4;
extern s32 data_0060CDD8;
extern s32 data_0060CDDC;
extern s32 data_0060CDE0;

s32 func_00100A00()
{
    return data_0060CDA8;
}

s32 func_00100A28()
{
    return data_0060CDAC;
}

s32 func_00100A50()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_0060CDAC == 9)
    {
        var_v0 = data_0060CDA8 == 0x10;
    }
    return var_v0;
}

void func_00100A90()
{
}

void func_00100AB0()
{
}

s32 func_00101F58()
{
    data_0060CDCC = 1;
    return 1;
}

s32 func_00101F88()
{
    data_0060CDD0 = 1;
    return 1;
}

s32 func_00101FB8()
{
    data_0060CDD4 = 0;
    return 1;
}

s32 func_00101FE0()
{
    data_0060CDD8 = 1;
    return 1;
}

s32 func_00102010()
{
    data_0060CDDC = 1;
    return 1;
}

s32 func_00102040()
{
    data_0060CDE0 = 1;
    return 1;
}

extern s32 data_0060CD10;
s8 func_0014A1A8();

/* Synthesized from m2c (0x00101250) */
typedef struct UnkObj101250_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    char pad54[0x3F];
    s8 mField93; /* 0x93 */
} UnkObj101250_elem;

s32 func_00101250(void)
{
    ((UnkObj101250_elem *)(u8 *)(&data_0060CD10))->mField50 = (s32) (((UnkObj101250_elem *)(u8 *)(&data_0060CD10))->mField50 | 0x20000000);
    ((UnkObj101250_elem *)(u8 *)(&data_0060CD10))->mField93 = func_0014A1A8();
    return 1;
}

s8 func_005D5378();

/* Synthesized from m2c (0x00101DA8) */
typedef struct UnkObj101DA8_elem
{
    char pad00[0x4F];
    s8 mField4F; /* 0x4F */
    s32 mField50; /* 0x50 */
    char pad54[0x43];
    s8 mField97; /* 0x97 */
} UnkObj101DA8_elem;

s32 func_00101DA8(void)
{
    ((UnkObj101DA8_elem *)(u8 *)(&data_0060CD10))->mField50 = (s32) (((UnkObj101DA8_elem *)(u8 *)(&data_0060CD10))->mField50 | 0x800000);
    ((UnkObj101DA8_elem *)(u8 *)(&data_0060CD10))->mField97 = func_005D5378();
    ((UnkObj101DA8_elem *)(u8 *)(&data_0060CD10))->mField4F = 1;
    return 1;
}

extern s32 data_0060CD0C;
extern s32 data_0066EBB4;
extern s32 data_0066EBB8;
void func_0010257C(s32);
void func_00100540();
void func_00104068();
void func_001040C0();
void func_00105138();
void func_0013E830(void *);
void func_002E46F0(s32, s32);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x00100690) */
typedef struct UnkObj100690_elem
{
    char pad00[0x4C];
    s8 mField4C; /* 0x4C */
} UnkObj100690_elem;

void func_00100690(void)
{
    func_00104068();
    func_00100540();
    func_005D7F08(&data_0060CD10, 0, 0x98);
    func_002E46F0(data_0066EBB4, data_0066EBB8);
    func_0013E830(&data_0060CD10);
    if (((UnkObj100690_elem *)(u8 *)(&data_0060CD10))->mField4C != 0x67)
    {
        data_0060CD0C = 0;
        func_00105138();
    }
    func_001040C0();
    func_0010257C(1);
}

extern s32 data_0060CDC4;
s32 func_005D7CC0();

/* Synthesized from m2c (0x00101EC8) */
s32 func_00101EC8(s32 arg0)
{
    if (func_005D7CC0(arg0, "server", 7) == 0)
    {
        data_0060CDC4 = 1;
    }
    else
    {
        data_0060CDC4 = 0;
    }
    return 1;
}

extern char data_00780030;

/* Synthesized from m2c (0x00102240) */
s32 func_00102240(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + (u8 *)&data_00780030);
}

extern s32 data_0066EBBC;
void func_00572580(s32);
void func_00103E10();
void func_002C65F0();
void func_002C68B0();
void func_002CB030();
void func_002CF490();
void func_0057EAD8();

/* Synthesized from m2c (0x00100910) */
void func_00100910(void)
{
    func_002C68B0();
    func_002C65F0();
    func_002CF490();
    func_002CB030();
    func_00103E10();
    func_0057EAD8();
    func_00572580(data_0066EBBC);
}

extern s8 data_0060CD5C;

/* Synthesized from m2c (0x00101210) */
s32 func_00101210(void)
{
    data_0060CD5C = func_005D5378();
    return 1;
}

/* Synthesized from m2c (0x001012A0) */
typedef struct UnkObj1012A0_elem
{
    s8 mField00; /* 0x00 */
    s8 mField01; /* 0x01 */
} UnkObj1012A0_elem;

s32 func_001012A0(void)
{
    s8 temp_v0;

    temp_v0 = func_005D5378();
    ((UnkObj1012A0_elem *)(u8 *)(&data_0060CD10))->mField00 = temp_v0;
    ((UnkObj1012A0_elem *)(u8 *)(&data_0060CD10))->mField01 = temp_v0;
    return 1;
}

extern s8 data_0060CD12;

/* Synthesized from m2c (0x001012E8) */
s32 func_001012E8(void)
{
    data_0060CD12 = func_005D5378();
    return 1;
}
