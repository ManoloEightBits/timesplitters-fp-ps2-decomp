#include "common/types.h"

// Functions of 0x005D0000..0x005D3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_005D3910();         // 0x005D3910
extern s32 data_00704D38;
extern s32 data_00706D38;

void *func_005D0BE0()
{
    return &data_00704D38;
}

void *func_005D0BF0()
{
    return &data_00706D38;
}

s32 func_005D3A20()
{
    return func_005D3910();
}

/* Synthesized from m2c (0x005D0EF0) */
typedef struct UnkObj5D0EF0
{
    char pad00[0x2CC];
    s32 mField2CC; /* 0x2CC */
} UnkObj5D0EF0;

s32 func_005D0EF0(UnkObj5D0EF0 *arg0)
{
    return arg0->mField2CC;
}

/* Synthesized from m2c (0x005D0EF8) */
typedef struct UnkObj5D0EF8
{
    char pad00[0x2D8];
    s32 mField2D8; /* 0x2D8 */
} UnkObj5D0EF8;

s32 func_005D0EF8(UnkObj5D0EF8 *arg0)
{
    return arg0->mField2D8;
}

/* Synthesized from m2c (0x005D0F00) */
typedef struct UnkObj5D0F00
{
    char pad00[0x2D4];
    s32 mField2D4; /* 0x2D4 */
} UnkObj5D0F00;

s32 func_005D0F00(UnkObj5D0F00 *arg0)
{
    return arg0->mField2D4;
}

/* Synthesized from m2c (0x005D0F08) */
typedef struct UnkObj5D0F08
{
    char pad00[0x2D0];
    s32 mField2D0; /* 0x2D0 */
} UnkObj5D0F08;

s32 func_005D0F08(UnkObj5D0F08 *arg0)
{
    return arg0->mField2D0;
}

/* Synthesized from m2c (0x005D2F88) */
typedef struct UnkObj5D2F88
{
    char pad00[0x2C8];
    s32 mField2C8; /* 0x2C8 */
} UnkObj5D2F88;

s32 func_005D2F88(UnkObj5D2F88 *arg0)
{
    return arg0->mField2C8;
}

/* Synthesized from m2c (0x005D2F90) */
typedef struct UnkObj5D2F90
{
    char pad00[0x2C8];
    s32 mField2C8; /* 0x2C8 */
} UnkObj5D2F90;

void func_005D2F90(UnkObj5D2F90 *arg0, s32 arg1)
{
    arg0->mField2C8 = arg1;
}

void func_005D37E0(s32 arg0, s32 arg1);
s32 func_005D7260(s32);

/* Synthesized from m2c (0x005D3800) */
void func_005D3800(s32 *arg0)
{
    if (*arg0 != 0)
    {
        func_005D37E0(arg0, func_005D7260(0x20));
    }
}

void func_005D38C0(s32 arg0, s32 arg1);

/* Synthesized from m2c (0x005D38E0) */
void func_005D38E0(s32 arg0)
{
    func_005D38C0(arg0, func_005D7260(0x20));
}

/* Synthesized from m2c (0x005D3BC0) */
typedef struct UnkObj5D3BC0_arg1
{
    char pad00[0x8];
    u32 mField08; /* 0x08 */
} UnkObj5D3BC0_arg1;
typedef struct UnkObj5D3BC0_arg2
{
    char pad00[0x8];
    u32 mField08; /* 0x08 */
} UnkObj5D3BC0_arg2;

s32 func_005D3BC0(s32 arg0, UnkObj5D3BC0_arg1 *arg1, UnkObj5D3BC0_arg2 *arg2)
{
    s32 var_v0;
    u32 temp_t1;
    u32 temp_t3;

    temp_t1 = arg1->mField08;
    var_v0 = 1;
    temp_t3 = arg2->mField08;
    if (temp_t3 >= temp_t1)
    {
        var_v0 = (temp_t1 >= temp_t3) ? 0 : -1;
    }
    return var_v0;
}

/* Synthesized from m2c (0x005D2F30) */
void func_005D2F30(void *arg0)
{
    (*(void (**)(s32, void *))((u8 *)arg0 + 8))(1, arg0);
}

void func_005D3768();

/* Synthesized from m2c (0x005D37E0) */
void func_005D37E0(s32 arg0, s32 arg1)
{
    func_005D3768(arg0, arg1, 0, 0);
}

void func_005D3850();

/* Synthesized from m2c (0x005D38C0) */
void func_005D38C0(s32 arg0, s32 arg1)
{
    func_005D3850(arg0, arg1, 0, 0);
}

void func_005D7280(s32);

/* Synthesized from m2c (0x005D3A38) */
void func_005D3A38(s32 *arg0)
{
    if (*arg0 != 0)
    {
        func_005D7280(func_005D3A20(arg0));
    }
}

s32 func_005D0290(void *, void *, void *);
void func_005D4F30(s32);
void func_005D4FF8(s64 *, void *);

/* Synthesized from m2c (0x005D04B8) */
typedef struct UnkObj5D04B8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj5D04B8_sp0;
typedef struct UnkObj5D04B8_sp20
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj5D04B8_sp20;
typedef struct UnkObj5D04B8_sp40
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj5D04B8_sp40;

void func_005D04B8(s64 arg0, s64 arg1)
{
    UnkObj5D04B8_sp0 sp0;
    UnkObj5D04B8_sp20 sp20;
    UnkObj5D04B8_sp40 sp40;
    s64 sp60;
    s64 sp68;

    sp60 = arg0;
    sp68 = arg1;
    func_005D4FF8(&sp60, &sp0);
    func_005D4FF8(&sp68, &sp20);
    func_005D4F30(func_005D0290(&sp0, &sp20, &sp40));
    return;
}

/* Synthesized from m2c (0x005D0510) */
typedef struct UnkObj5D0510_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj5D0510_sp0;
typedef struct UnkObj5D0510_sp20
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x18];
} UnkObj5D0510_sp20;
typedef struct UnkObj5D0510_sp40
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj5D0510_sp40;

void func_005D0510(s64 arg0, s64 arg1)
{
    UnkObj5D0510_sp0 sp0;
    UnkObj5D0510_sp20 sp20;
    UnkObj5D0510_sp40 sp40;
    s64 sp60;
    s64 sp68;

    sp60 = arg0;
    sp68 = arg1;
    func_005D4FF8(&sp60, &sp0);
    func_005D4FF8(&sp68, &sp20);
    sp20.mField04 ^= 1;
    func_005D4F30(func_005D0290(&sp0, &sp20, &sp40));
    return;
}

s32 func_005D05D0(void *, void *, void *);

/* Synthesized from m2c (0x005D0578) */
typedef struct UnkObj5D0578_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj5D0578_sp0;
typedef struct UnkObj5D0578_sp20
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj5D0578_sp20;
typedef struct UnkObj5D0578_sp40
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj5D0578_sp40;

void func_005D0578(s64 arg0, s64 arg1)
{
    UnkObj5D0578_sp0 sp0;
    UnkObj5D0578_sp20 sp20;
    UnkObj5D0578_sp40 sp40;
    s64 sp60;
    s64 sp68;

    sp60 = arg0;
    sp68 = arg1;
    func_005D4FF8(&sp60, &sp0);
    func_005D4FF8(&sp68, &sp20);
    func_005D4F30(func_005D05D0(&sp0, &sp20, &sp40));
    return;
}

s32 func_005D0820(void *, void *);

/* Synthesized from m2c (0x005D07C8) */
typedef struct UnkObj5D07C8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj5D07C8_sp0;
typedef struct UnkObj5D07C8_sp20
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj5D07C8_sp20;

void func_005D07C8(s64 arg0, s64 arg1)
{
    UnkObj5D07C8_sp0 sp0;
    UnkObj5D07C8_sp20 sp20;
    s64 sp40;
    s64 sp48;

    sp40 = arg0;
    sp48 = arg1;
    func_005D4FF8(&sp40, &sp0);
    func_005D4FF8(&sp48, &sp20);
    func_005D4F30(func_005D0820(&sp0, &sp20));
    return;
}

void func_005D5088(void *, void *);

/* Synthesized from m2c (0x005D0918) */
typedef struct UnkObj5D0918_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj5D0918_sp0;
typedef struct UnkObj5D0918_sp20
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj5D0918_sp20;

void func_005D0918(s64 arg0, s64 arg1)
{
    UnkObj5D0918_sp0 sp0;
    UnkObj5D0918_sp20 sp20;
    s64 sp40;
    s64 sp48;

    sp40 = arg0;
    sp48 = arg1;
    func_005D4FF8(&sp40, &sp0);
    func_005D4FF8(&sp48, &sp20);
    func_005D5088(&sp0, &sp20);
    return;
}

extern u8 data_00873968;

/* The compiler writes the table: the size of each register, for unwinding. */
void func_005D2F98(void)
{
    __builtin_init_dwarf_reg_size_table(&data_00873968);
}

s32 func_005D3AF0(u8 *);
s32 func_005D3A70(s32, s32);
s32 func_005D3620(s32, s32, u8 *, u32 *);

typedef struct UnkObj5D3CB0
{
    s32 mField00;
    s32 mField04;
    u8 mField08[1];
} UnkObj5D3CB0;

/* Compares the start addresses of two entries, each read with its own encoding. */
s32 func_005D3CB0(s32 arg0, UnkObj5D3CB0 *arg1, UnkObj5D3CB0 *arg2)
{
    u32 start1;
    u32 start2;
    s32 encoding1;
    s32 encoding2;

    encoding1 = func_005D3AF0((u8 *) &arg1->mField04 - arg1->mField04) & 0xFF;
    func_005D3620(encoding1, func_005D3A70(encoding1, arg0), arg1->mField08, &start1);
    encoding2 = func_005D3AF0((u8 *) &arg2->mField04 - arg2->mField04) & 0xFF;
    func_005D3620(encoding2, func_005D3A70(encoding2, arg0), arg2->mField08, &start2);
    if (start1 > start2)
    {
        return 1;
    }
    if (start1 < start2)
    {
        return -1;
    }
    return 0;
}

/* Synthesized from m2c (0x005D0AB8) */
typedef struct UnkObj5D0AB8_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    s64 mField10; /* 0x10 */
    char pad18[0x8];
} UnkObj5D0AB8_sp0;

void func_005D0AB8(s32 arg0, s32 arg1, s32 arg2, s64 arg3)
{
    UnkObj5D0AB8_sp0 sp0;

    sp0.mField00 = arg0;
    sp0.mField04 = arg1;
    sp0.mField08 = arg2;
    sp0.mField10 = arg3;
    func_005D4F30(&sp0);
}

const u8 * func_005D0D18(const u8 *arg0, u64 *arg1)
{
    s32 shift = 0;
    u64 result = 0;
    u8 value;

    do
    {
        value = *arg0++;
        result |= (value & 0x7F) << shift;
        shift += 7;
    } while (value & 0x80);
    *arg1 = result;
    return arg0;
}



s64 func_005D2F58(s64 **arg0, s32 arg1)
{
    return *arg0[arg1];
}



void func_005D2F70(s64 **arg0, s32 arg1, s64 arg2)
{
    *arg0[arg1] = arg2;
}



const u8 * func_005D3590(const u8 *arg0, u64 *arg1)
{
    s32 shift = 0;
    u64 result = 0;
    u8 value;

    do
    {
        value = *arg0++;
        result |= (value & 0x7F) << shift;
        shift += 7;
    } while (value & 0x80);
    *arg1 = result;
    return arg0;
}

typedef struct UnkObj5D3768
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ s32 mField08;
    /* 0x0C */ s32 mField0C;
    /* 0x10 */ union
    {
        u32 low;
        u64 all;
    } mField10;
    /* 0x18 */ struct UnkObj5D3768 *mField18;
} UnkObj5D3768;

extern s32 data_00873A1C;
extern UnkObj5D3768 *data_00873A20;
extern s32 func_0057C3E0(void);
extern void func_0057C430(void);
static inline s32 Lock873A1C(void)
{
    data_00873A1C = func_0057C3E0();
    return 0;
}

static inline s32 Unlock873A1C(void)
{
    if (data_00873A1C != 0)
    {
        func_0057C430();
    }
    return 0;
}


void func_005D3768(s32 *arg0, UnkObj5D3768 *arg1, s32 arg2, s32 arg3)
{
    if (*arg0 == 0)
    {
        return;
    }
    arg1->mField10.low = 0;
    arg1->mField00 = -1;
    arg1->mField04 = arg2;
    arg1->mField08 = arg3;
    arg1->mField0C = (s32)arg0;
    arg1->mField10.all |= 0x7F8;
    Lock873A1C();
    arg1->mField18 = data_00873A20;
    data_00873A20 = arg1;
    Unlock873A1C();
}



void func_005D3850(s32 arg0, UnkObj5D3768 *arg1, s32 arg2, s32 arg3)
{
    arg1->mField10.low = 0;
    arg1->mField00 = -1;
    arg1->mField04 = arg2;
    arg1->mField08 = arg3;
    arg1->mField0C = arg0;
    arg1->mField10.all |= 0x7FA;
    Lock873A1C();
    arg1->mField18 = data_00873A20;
    data_00873A20 = arg1;
    Unlock873A1C();
}
