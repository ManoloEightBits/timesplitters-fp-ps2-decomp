#include "common/types.h"

// Functions of 0x00590000..0x00593FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00590340(s32, s32);      // 0x00590340
void func_00591AB0(s32, s32);      // 0x00591AB0
void func_00591D10();              // 0x00591D10
void func_00591D50();              // 0x00591D50
void func_00593170(s32, s32);      // 0x00593170
void func_005933A8();              // 0x005933A8
void func_005934F8(s32, s32);      // 0x005934F8
void func_005A0490(s32);           // 0x005A0490
void func_005A0668(s32, s32, s32); // 0x005A0668
void func_005A09F8();              // 0x005A09F8
void func_005A0A58(s32);           // 0x005A0A58
void func_005C8640();              // 0x005C8640
void func_005D8110(void *);        // 0x005D8110
void func_005FEA10(s32, s32, s32); // 0x005FEA10
extern s32 data_0070B990;
extern s32 data_0070BBE0;
extern s32 data_0076F910;
extern s32 data_00770DDC;

void func_00590008(s32 **arg0)
{
    *arg0 = &data_0070B990;
}

void func_00590018(s32 **arg0)
{
    *arg0 = &data_0070B990;
}

void func_00590028(s32 **arg0)
{
    *arg0 = &data_0070B990;
    func_005C8640();
}

void func_00590580()
{
    func_00590340(1, 0xFFFF);
}

void func_00591660(s32 *arg0, s32 arg1)
{
    *arg0 = arg1;
}

s32 func_00591668(s32 *arg0)
{
    return *arg0;
}

void func_005919E0(s32 *arg0, s32 arg1)
{
    *arg0 = arg1;
}

s32 func_005919E8(s32 *arg0)
{
    return *arg0;
}

void func_00591CC0()
{
    func_00591AB0(1, 0xFFFF);
}

void func_00591CE0()
{
    func_00591D10();
}

void func_00591CF8()
{
    func_00591D50();
}

void func_005921A0()
{
    func_005D8110(&data_0076F910);
}

void func_00592C60()
{
}

void func_00592C68()
{
}

void func_00592C70()
{
}

void func_00593010()
{
}

void func_00593018()
{
}

void func_005931B8()
{
    func_00593170(1, 0xFFFF);
}

void func_005931D8(s32 **arg0)
{
    *arg0 = &data_0070BBE0;
}

void func_005931E8(s32 **arg0)
{
    *arg0 = &data_0070BBE0;
}

void func_00593248(s32 **arg0)
{
    *arg0 = &data_0070BBE0;
    func_005933A8();
    func_005C8640(arg0);
}

s32 func_00593398()
{
    return data_00770DDC;
}

void func_00593A98()
{
    func_005934F8(1, 0xFFFF);
}

s32 func_00593BC8(s32 *arg0)
{
    return *arg0 + 8;
}

void func_00593BD8(s32 *arg0, s32 arg1)
{
    func_005FEA10(*arg0 + 8, 0x3E, arg1);
}

void func_00593C00(s32 *arg0, s32 arg1)
{
    func_005FEA10(*arg0 + 0x46, 0x3E, arg1);
}

s32 func_00593C28(s32 **arg0)
{
    return **arg0;
}

s32 func_00593C48(s32 *arg0)
{
    return *arg0 + 8;
}

s32 func_00593C58(s32 *arg0)
{
    return *arg0 + 0x46;
}

s32 func_00593C68(s32 *arg0)
{
    return *arg0 + 0x84;
}

void func_00593C78(s32 *arg0, s32 arg1)
{
    func_005FEA10(*arg0 + 0x84, 0x7B, arg1);
}

void func_00593CA0()
{
}

void func_00593CA8()
{
}

void func_00593CB0()
{
}

void func_00593CB8()
{
}

void func_00593CC0(s32 arg0, s32 arg1)
{
    func_005A0490(arg1);
}

void func_00593CD8()
{
}

void func_00593CE0(s32 arg0, s32 arg1)
{
    func_005A0A58(arg1);
}

void func_00593DF0()
{
    func_005A09F8();
}

void func_00593E08(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    func_005A0668(arg1, arg2, arg3);
}

/* Synthesized from m2c (0x005916E0) */
typedef struct UnkObj5916E0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj5916E0;

void func_005916E0(UnkObj5916E0 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField28 = arg1;
    arg0->mField2C = arg2;
}

/* Synthesized from m2c (0x00591A90) */
typedef struct UnkObj591A90
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj591A90;

void func_00591A90(UnkObj591A90 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField28 = arg1;
    arg0->mField2C = arg2;
}

/* Synthesized from m2c (0x00591EB8) */
typedef struct UnkObj591EB8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj591EB8;

void func_00591EB8(UnkObj591EB8 *arg0, s32 arg1, s32 arg2)
{
    arg0->mField08 = arg1;
    arg0->mField04 = arg2;
}

extern s32 data_0076FB40;
void func_0059A798(s32, void *, s32);

/* Synthesized from m2c (0x00592C38) */
typedef struct UnkObj592C38
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj592C38;

void func_00592C38(UnkObj592C38 *arg0, s32 arg1)
{
    func_0059A798(arg1, &data_0076FB40, arg0->mField10);
}

