#include "common/types.h"

// Functions of 0x004D8000..0x004DBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004D7E40();      // 0x004D7E40
void func_004D7F70();      // 0x004D7F70
void func_004D8168();      // 0x004D8168
void func_004D81E0(s32);   // 0x004D81E0
void func_004D8530();      // 0x004D8530
void func_004D8628();      // 0x004D8628
void func_004DBC18();      // 0x004DBC18
extern char data_006D1A30;
extern s32 data_006D6AB4;
extern s32 data_006D6AC0;

void func_004D8110()
{
    func_004D7F70();
}

void func_004D8768(s32 arg0)
{
    func_004D8168();
    func_004D81E0(arg0);
    func_004D8530();
    func_004D8628();
    func_004D7E40();
}

void *func_004D8B28(s32 arg0)
{
    return (arg0 * 0x4C) + &data_006D1A30;
}

void func_004DBCD8()
{
    func_004DBC18();
}

void func_004DBDF0()
{
}

void func_004DBE48()
{
}

void func_004DBF60()
{
    data_006D6AC0 = 0;
    data_006D6AB4 = 0;
}

/* Synthesized from m2c (0x004D9D30) */
typedef struct UnkObj4D9D30
{
    char pad00[0x94];
    u16 mField94; /* 0x94 */
} UnkObj4D9D30;

s32 func_004D9D30(UnkObj4D9D30 *arg0)
{
    return (u32) (arg0->mField94 - 0x89C) < 0xCU;
}

void func_00295648(s32, s32);
void func_00295688(s32, s32);

/* Synthesized from m2c (0x004D9448) */
typedef struct UnkObj4D9448
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
} UnkObj4D9448;

void func_004D9448(UnkObj4D9448 *arg0)
{
    func_00295688(arg0->mField80, 0x800100);
    func_00295648(arg0->mField80, 0x40400000);
}

extern char data_006E0224;

/* Synthesized from m2c (0x004DBA78) */
typedef struct UnkObj4DBA78
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x144];
    s32 mField150; /* 0x150 */
} UnkObj4DBA78;

void *func_004DBA78(UnkObj4DBA78 *arg0)
{
    s32 temp_t2;
    void *var_v0;

    temp_t2 = arg0->mField08;
    if (temp_t2 == 0x11)
    {
        var_v0 = arg0->mField150 + 0xE0;
    }
    else
    {
        var_v0 = (temp_t2 * 0xA4) + &data_006E0224;
    }
    return var_v0;
}

extern void * data_0061ED4C;
extern s32 data_0066EBAC;
extern s32 data_0066EBB0;
extern u8 data_006D6AB0;
void func_002D19D0(s32, s32, s32, s32, s32);
void func_001FB8C8(u8, s32);
void func_002CFD50(s32);
void func_002D0960(s32);
void func_002D0BF8(s32, s32, s32, s32);
void func_004DC158();

/* Synthesized from m2c (0x004DBED0) */
typedef struct UnkObj4DBED0_data_0061ED4C
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj4DBED0_data_0061ED4C;

void func_004DBED0(void)
{
    func_002D0BF8(((UnkObj4DBED0_data_0061ED4C *)data_0061ED4C)->mField00, ((UnkObj4DBED0_data_0061ED4C *)data_0061ED4C)->mField14, ((UnkObj4DBED0_data_0061ED4C *)data_0061ED4C)->mField04, ((UnkObj4DBED0_data_0061ED4C *)data_0061ED4C)->mField18);
    func_002D0960(1);
    func_002CFD50(0);
    func_004DC158();
    func_001FB8C8(data_006D6AB0, 1);
    func_002D0960(1);
    func_002D19D0(0, 0, data_0066EBAC, data_0066EBB0, 0xF);
}

extern s32 data_0064606C;
extern void * data_00653AB0;

/* Synthesized from m2c (0x004DAD78) */
typedef struct UnkObj4DAD78_data_00653AB0
{
    char pad00[0xDF8];
    s32 mFieldDF8; /* 0xDF8 */
} UnkObj4DAD78_data_00653AB0;
typedef struct UnkObj4DAD78_elem
{
    char pad00[0x8C];
    s32 mField8C; /* 0x8C */
} UnkObj4DAD78_elem;

s32 func_004DAD78(void)
{
    return ((UnkObj4DAD78_elem *)(u8 *)(*(s32 *)((((UnkObj4DAD78_data_00653AB0 *)data_00653AB0)->mFieldDF8 * 4) + data_0064606C)))->mField8C == 0x16;
}

