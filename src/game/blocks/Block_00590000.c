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

/* Synthesized from m2c (0x00591670) */
typedef struct UnkObj591670
{
    char pad00[0x8];
    s64 mField08; /* 0x08 */
} UnkObj591670;

void func_00591670(UnkObj591670 *arg0, s64 arg1)
{
    arg0->mField08 = arg1;
}

/* Synthesized from m2c (0x00591678) */
typedef struct UnkObj591678
{
    char pad00[0x8];
    s64 mField08; /* 0x08 */
} UnkObj591678;

s64 func_00591678(UnkObj591678 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x00591680) */
typedef struct UnkObj591680
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj591680;

void func_00591680(UnkObj591680 *arg0, s32 arg1)
{
    arg0->mField10 = arg1;
}

/* Synthesized from m2c (0x00591688) */
typedef struct UnkObj591688
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj591688;

s32 func_00591688(UnkObj591688 *arg0)
{
    return arg0->mField10;
}

/* Synthesized from m2c (0x00591690) */
typedef struct UnkObj591690
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj591690;

void func_00591690(UnkObj591690 *arg0, s32 arg1)
{
    arg0->mField14 = arg1;
}

/* Synthesized from m2c (0x00591698) */
typedef struct UnkObj591698
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj591698;

s32 func_00591698(UnkObj591698 *arg0)
{
    return arg0->mField14;
}

/* Synthesized from m2c (0x005916A0) */
typedef struct UnkObj5916A0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj5916A0;

void func_005916A0(UnkObj5916A0 *arg0, s32 arg1)
{
    arg0->mField18 = arg1;
}

/* Synthesized from m2c (0x005916A8) */
typedef struct UnkObj5916A8
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj5916A8;

s32 func_005916A8(UnkObj5916A8 *arg0)
{
    return arg0->mField18;
}

/* Synthesized from m2c (0x005916B0) */
typedef struct UnkObj5916B0
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj5916B0;

void func_005916B0(UnkObj5916B0 *arg0, s32 arg1)
{
    arg0->mField1C = arg1;
}

/* Synthesized from m2c (0x005916B8) */
typedef struct UnkObj5916B8
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj5916B8;

s32 func_005916B8(UnkObj5916B8 *arg0)
{
    return arg0->mField1C;
}

/* Synthesized from m2c (0x005916C0) */
typedef struct UnkObj5916C0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj5916C0;

void func_005916C0(UnkObj5916C0 *arg0, s32 arg1)
{
    arg0->mField20 = arg1;
}

/* Synthesized from m2c (0x005916C8) */
typedef struct UnkObj5916C8
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj5916C8;

s32 func_005916C8(UnkObj5916C8 *arg0)
{
    return arg0->mField20;
}

/* Synthesized from m2c (0x005916D0) */
typedef struct UnkObj5916D0
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj5916D0;

void func_005916D0(UnkObj5916D0 *arg0, s32 arg1)
{
    arg0->mField24 = arg1;
}

/* Synthesized from m2c (0x005916D8) */
typedef struct UnkObj5916D8
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj5916D8;

s32 func_005916D8(UnkObj5916D8 *arg0)
{
    return arg0->mField24;
}

/* Synthesized from m2c (0x005916F0) */
typedef struct UnkObj5916F0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj5916F0;

s32 func_005916F0(UnkObj5916F0 *arg0)
{
    return arg0->mField28;
}

/* Synthesized from m2c (0x005916F8) */
typedef struct UnkObj5916F8
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj5916F8;

s32 func_005916F8(UnkObj5916F8 *arg0)
{
    return arg0->mField2C;
}

/* Synthesized from m2c (0x005919F0) */
typedef struct UnkObj5919F0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5919F0;

void func_005919F0(UnkObj5919F0 *arg0, s32 arg1)
{
    arg0->mField04 = arg1;
}

/* Synthesized from m2c (0x005919F8) */
typedef struct UnkObj5919F8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5919F8;

s32 func_005919F8(UnkObj5919F8 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x00591A00) */
typedef struct UnkObj591A00
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj591A00;

void func_00591A00(UnkObj591A00 *arg0, s32 arg1)
{
    arg0->mField08 = arg1;
}

/* Synthesized from m2c (0x00591A08) */
typedef struct UnkObj591A08
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj591A08;

s32 func_00591A08(UnkObj591A08 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x00591A10) */
typedef struct UnkObj591A10
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj591A10;

void func_00591A10(UnkObj591A10 *arg0, s32 arg1)
{
    arg0->mField0C = arg1;
}

/* Synthesized from m2c (0x00591A18) */
typedef struct UnkObj591A18
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj591A18;

s32 func_00591A18(UnkObj591A18 *arg0)
{
    return arg0->mField0C;
}

/* Synthesized from m2c (0x00591A20) */
typedef struct UnkObj591A20
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj591A20;

void func_00591A20(UnkObj591A20 *arg0, s32 arg1)
{
    arg0->mField10 = arg1;
}

/* Synthesized from m2c (0x00591A28) */
typedef struct UnkObj591A28
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj591A28;

s32 func_00591A28(UnkObj591A28 *arg0)
{
    return arg0->mField10;
}

/* Synthesized from m2c (0x00591A30) */
typedef struct UnkObj591A30
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj591A30;

void func_00591A30(UnkObj591A30 *arg0, s32 arg1)
{
    arg0->mField14 = arg1;
}

/* Synthesized from m2c (0x00591A38) */
typedef struct UnkObj591A38
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj591A38;

s32 func_00591A38(UnkObj591A38 *arg0)
{
    return arg0->mField14;
}

/* Synthesized from m2c (0x00591A40) */
typedef struct UnkObj591A40
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj591A40;

void func_00591A40(UnkObj591A40 *arg0, s32 arg1)
{
    arg0->mField18 = arg1;
}

/* Synthesized from m2c (0x00591A48) */
typedef struct UnkObj591A48
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj591A48;

s32 func_00591A48(UnkObj591A48 *arg0)
{
    return arg0->mField18;
}

/* Synthesized from m2c (0x00591A50) */
typedef struct UnkObj591A50
{
    char pad00[0x1C];
    s8 mField1C; /* 0x1C */
} UnkObj591A50;

void func_00591A50(UnkObj591A50 *arg0, s8 arg1)
{
    arg0->mField1C = arg1;
}

/* Synthesized from m2c (0x00591A58) */
typedef struct UnkObj591A58
{
    char pad00[0x1C];
    u8 mField1C; /* 0x1C */
} UnkObj591A58;

u8 func_00591A58(UnkObj591A58 *arg0)
{
    return arg0->mField1C;
}

/* Synthesized from m2c (0x00591A60) */
typedef struct UnkObj591A60
{
    char pad00[0x1D];
    s8 mField1D; /* 0x1D */
} UnkObj591A60;

void func_00591A60(UnkObj591A60 *arg0, s8 arg1)
{
    arg0->mField1D = arg1;
}

/* Synthesized from m2c (0x00591A68) */
typedef struct UnkObj591A68
{
    char pad00[0x1D];
    u8 mField1D; /* 0x1D */
} UnkObj591A68;

u8 func_00591A68(UnkObj591A68 *arg0)
{
    return arg0->mField1D;
}

/* Synthesized from m2c (0x00591A70) */
typedef struct UnkObj591A70
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj591A70;

void func_00591A70(UnkObj591A70 *arg0, s32 arg1)
{
    arg0->mField20 = arg1;
}

/* Synthesized from m2c (0x00591A78) */
typedef struct UnkObj591A78
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj591A78;

s32 func_00591A78(UnkObj591A78 *arg0)
{
    return arg0->mField20;
}

/* Synthesized from m2c (0x00591A80) */
typedef struct UnkObj591A80
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj591A80;

void func_00591A80(UnkObj591A80 *arg0, s32 arg1)
{
    arg0->mField24 = arg1;
}

/* Synthesized from m2c (0x00591A88) */
typedef struct UnkObj591A88
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj591A88;

s32 func_00591A88(UnkObj591A88 *arg0)
{
    return arg0->mField24;
}

/* Synthesized from m2c (0x00591AA0) */
typedef struct UnkObj591AA0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj591AA0;

s32 func_00591AA0(UnkObj591AA0 *arg0)
{
    return arg0->mField28;
}

/* Synthesized from m2c (0x00591AA8) */
typedef struct UnkObj591AA8
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj591AA8;

s32 func_00591AA8(UnkObj591AA8 *arg0)
{
    return arg0->mField2C;
}

void func_005FB270(void *);
s8 func_00598878(s32, const char *, s32);

/* Synthesized from m2c (0x00591020) */
typedef struct UnkObj591020
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s8 mField08; /* 0x08 */
} UnkObj591020;

void func_00591020(UnkObj591020 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    arg0->mField08 = func_00598878(arg1, "nextChunkFlag", 0);
    func_005FB270(arg0);
}

/* Synthesized from m2c (0x00591060) */
typedef struct UnkObj591060
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s8 mField08; /* 0x08 */
} UnkObj591060;

void func_00591060(UnkObj591060 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    arg0->mField08 = func_00598878(arg1, "nextChunkFlag", 0);
    func_005FB270(arg0);
}

/* Synthesized from m2c (0x00593C38) */
typedef struct UnkObj593C38_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj593C38_elem;

s32 func_00593C38(void **arg0)
{
    return ((UnkObj593C38_elem *)(u8 *)(*arg0))->mField04;
}

void func_005A05F8(s32, s32);

/* Synthesized from m2c (0x00593DD0) */
void func_00593DD0(s32 arg0, s32 *arg1, s32 arg2)
{
    func_005A05F8(*arg1, arg2);
}

extern s32 data_0070BAC8;

/* Synthesized from m2c (0x00591D88) */
typedef struct UnkObj591D88
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj591D88;

void func_00591D88(UnkObj591D88 *arg0)
{
    arg0->mField10 = 0;
    arg0->mField08 = 0;
    arg0->mField0C = 0;
    arg0->mField00 = &data_0070BAC8;
    arg0->mField04 = func_005921A0;
}

/* Synthesized from m2c (0x00591DB0) */
typedef struct UnkObj591DB0
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj591DB0;

void func_00591DB0(UnkObj591DB0 *arg0)
{
    arg0->mField10 = 0;
    arg0->mField08 = 0;
    arg0->mField0C = 0;
    arg0->mField00 = &data_0070BAC8;
    arg0->mField04 = func_005921A0;
}

/* Synthesized from m2c (0x00592E28) */
typedef struct UnkObj592E28
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s8 mField08; /* 0x08 */
    char pad09[0x3];
    s32 mField0C; /* 0x0C */
    char pad10[0x10];
    s64 mField20; /* 0x20 */
} UnkObj592E28;

void func_00592E28(UnkObj592E28 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
    arg0->mField0C = 0;
    arg0->mField20 = 0;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x00592958) */
void func_00592958(s32 arg0, s32 *arg1)
{
    func_00592880(arg0, 1, (u8 *)arg1 + 0x10, *arg1);
}

extern s32 data_0070B9F8;
void func_005949C8();

/* Synthesized from m2c (0x005900E0) */
void func_005900E0(s32 **arg0)
{
    *arg0 = &data_0070B9F8;
    func_005949C8();
    func_005C8640(arg0);
}

extern s32 data_0070BA88;

/* Synthesized from m2c (0x00590638) */
void func_00590638(s32 **arg0)
{
    *arg0 = &data_0070BA88;
    func_005949C8();
    func_005C8640(arg0);
}

/* Synthesized from m2c (0x00591EC8) */
typedef struct UnkObj591EC8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj591EC8;

void func_00591EC8(UnkObj591EC8 *arg0)
{
    s32 (*temp_t3)(s32);

    temp_t3 = arg0->mField04;
    if (temp_t3 != ((void *)0))
    {
        temp_t3(arg0->mField08);
    }
}

extern s32 data_0070BBC0;

/* Synthesized from m2c (0x00592FD8) */
void func_00592FD8(s32 **arg0)
{
    *arg0 = &data_0070BBC0;
    func_005949C8();
    func_005C8640(arg0);
}

extern s32 data_0070BC78;

/* Synthesized from m2c (0x005934C0) */
void func_005934C0(s32 **arg0)
{
    *arg0 = &data_0070BC78;
    func_005949C8();
    func_005C8640(arg0);
}

void **func_0058FD98();

/* Synthesized from m2c (0x00591DD8) */
typedef struct UnkObj591DD8
{
    void *mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj591DD8;

void func_00591DD8(UnkObj591DD8 *arg0)
{
    void **temp_v0;

    arg0->mField00 = &data_0070BAC8;
    temp_v0 = func_0058FD98();
    (*(void (**)(void **, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, arg0->mField0C, 0);
    return;
}

/* Synthesized from m2c (0x00591E20) */
typedef struct UnkObj591E20
{
    void *mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj591E20;

void func_00591E20(UnkObj591E20 *arg0)
{
    void **temp_v0;

    arg0->mField00 = &data_0070BAC8;
    temp_v0 = func_0058FD98();
    (*(void (**)(void **, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, arg0->mField0C, 0);
    return;
}

void func_00592EC0(s32 arg0, s32 arg1);

/* Synthesized from m2c (0x00591E68) */
typedef struct UnkObj591E68
{
    void *mField00; /* 0x00 */
    char pad04[0x8];
    s32 mField0C; /* 0x0C */
} UnkObj591E68;

void func_00591E68(UnkObj591E68 *arg0)
{
    void **temp_v0;

    arg0->mField00 = &data_0070BAC8;
    temp_v0 = func_0058FD98();
    (*(void (**)(void **, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, arg0->mField0C, 0);
    func_00592EC0(arg0, 0x14);
}

void func_005D7F08(s32, s32, s32);

/* Synthesized from m2c (0x00591EF0) */
typedef struct UnkObj591EF0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj591EF0;

void func_00591EF0(UnkObj591EF0 *arg0, s32 arg1)
{
    s32 temp_v0_3;
    void **temp_v0;
    void **temp_v0_2;

    if (arg0->mField0C != 0)
    {
        temp_v0 = func_0058FD98();
        (*(void (**)(void **, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, arg0->mField0C, 0);
        arg0->mField10 = 0;
        arg0->mField0C = 0;
    }
    arg0->mField10 = (s32) ((arg1 & ~7) + 0x80);
    temp_v0_2 = func_0058FD98();
    temp_v0_3 = (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_v0_2) + 8))(temp_v0_2, arg0->mField10, 0);
    arg0->mField0C = temp_v0_3;
    func_005D7F08(temp_v0_3, 0, arg0->mField10);
}

extern s32 data_0076FB38;
void func_00592DC0(void *, void *);
void *func_00592D88(void *, s32);
s32 func_00598768(s32, void *, s32);

/* Synthesized from m2c (0x005929E0) */
typedef struct UnkObj5929E0_temp_v0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5929E0_temp_v0;

void func_005929E0(void *arg0, s32 arg1)
{
    s32 (***temp_t3)(s32, s32, s32);
    void *temp_v0;

    temp_v0 = func_00592D88(arg0, func_00598768(arg1, &data_0076FB38, 0));
    if (temp_v0 != ((void *)0))
    {
        temp_t3 = (*(s32 (****)(s32, s32, s32))((u8 *)arg0 + 0xC));
        (*(void (**)())(*temp_t3))(temp_t3, 0, ((UnkObj5929E0_temp_v0 *)temp_v0)->mField0C);
        func_00592DC0(arg0, temp_v0);
    }
}

/* Synthesized from m2c (0x00592F00) */
void func_00592F00(s32 arg0)
{
    void **temp_v0;

    temp_v0 = func_0058FD98();
    (*(void (**)(void **, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, arg0, 0);
    return;
}

/* Synthesized from m2c (0x00590090) */
void func_00590090(s32 **arg0)
{
    *arg0 = &data_0070B9F8;
    func_005949C8();
    return;
}

/* Synthesized from m2c (0x005900B8) */
void func_005900B8(s32 **arg0)
{
    *arg0 = &data_0070B9F8;
    func_005949C8();
    return;
}

/* Synthesized from m2c (0x005905E8) */
void func_005905E8(s32 **arg0)
{
    *arg0 = &data_0070BA88;
    func_005949C8();
    return;
}

/* Synthesized from m2c (0x00590610) */
void func_00590610(s32 **arg0)
{
    *arg0 = &data_0070BA88;
    func_005949C8();
    return;
}

/* Synthesized from m2c (0x00592F88) */
void func_00592F88(s32 **arg0)
{
    *arg0 = &data_0070BBC0;
    func_005949C8();
    return;
}

/* Synthesized from m2c (0x00592FB0) */
void func_00592FB0(s32 **arg0)
{
    *arg0 = &data_0070BBC0;
    func_005949C8();
    return;
}

/* Synthesized from m2c (0x005931F8) */
void func_005931F8(s32 **arg0)
{
    *arg0 = &data_0070BBE0;
    func_005933A8();
    return;
}

/* Synthesized from m2c (0x00593220) */
void func_00593220(s32 **arg0)
{
    *arg0 = &data_0070BBE0;
    func_005933A8();
    return;
}

/* Synthesized from m2c (0x00593470) */
void func_00593470(s32 **arg0)
{
    *arg0 = &data_0070BC78;
    func_005949C8();
    return;
}

/* Synthesized from m2c (0x00593498) */
void func_00593498(s32 **arg0)
{
    *arg0 = &data_0070BC78;
    func_005949C8();
    return;
}

/* Synthesized from m2c (0x00592EC0) */
void func_00592EC0(s32 arg0, s32 arg1)
{
    void **temp_v0;

    temp_v0 = func_0058FD98();
    (*(void (**)(void **, s32, s32))((u8 *)(*temp_v0) + 0xC))(temp_v0, arg0, 0);
    return;
}

extern s32 data_0076FFA0;
extern s32 data_0076FFA8;
extern s32 data_0076FFD0;
s32 func_00598988(s32, const char *, void *, s32);
void func_005D9A90(void *, void *, void *);

/* Synthesized from m2c (0x00593020) */
typedef struct UnkObj593020
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj593020;
typedef struct UnkObj593020_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj593020_sp0;

void func_00593020(UnkObj593020 *arg0, s32 arg1)
{
    UnkObj593020_sp0 sp0;

    arg0->mField00 = func_00598768(arg1, &data_0076FFA0, 0);
    arg0->mField04 = func_00598768(arg1, "resultCode", 0);
    arg0->mField08 = func_00598768(arg1, &data_0076FFD0, 0);
    func_00598988(arg1, "bufferPtr", &sp0, 0x20);
    func_005D9A90(&sp0, &data_0076FFA8, ((u8 *)arg0) + 0xC);
    return;
}

/* Synthesized from m2c (0x005930C8) */
typedef struct UnkObj5930C8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj5930C8;
typedef struct UnkObj5930C8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj5930C8_sp0;

void func_005930C8(UnkObj5930C8 *arg0, s32 arg1)
{
    UnkObj5930C8_sp0 sp0;

    arg0->mField00 = func_00598768(arg1, &data_0076FFA0, 0);
    arg0->mField04 = func_00598768(arg1, "resultCode", 0);
    arg0->mField08 = func_00598768(arg1, &data_0076FFD0, 0);
    func_00598988(arg1, "bufferPtr", &sp0, 0x20);
    func_005D9A90(&sp0, &data_0076FFA8, ((u8 *)arg0) + 0xC);
    return;
}

void func_00592880();         // 0x00592880
s32 func_00592E40(s32);       // 0x00592E40
void func_005C8640();         // 0x005C8640
s32 func_005C93C8(s32);       // 0x005C93C8
s32 func_005FB040(s32);       // 0x005FB040
void func_00600598(s32, s32); // 0x00600598
void func_00601278(s32, s32); // 0x00601278
void func_00603968(s32, s32); // 0x00603968
void func_00603C70(s32, s32); // 0x00603C70
void func_00605138(s32);      // 0x00605138
void func_00605148(s32);      // 0x00605148

s32 func_00590048(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_00592E40(0xC);
    func_00600598(temp_v0, arg0);
    return temp_v0;
}

s32 func_005905A0(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_00592E40(0xC);
    func_00601278(temp_v0, arg0);
    return temp_v0;
}

void func_00592978(s32 arg0, s32 arg1)
{
    s32 temp_s1;

    temp_s1 = func_005FB040(arg1);
    func_00592880(arg0, 0, temp_s1, func_00598768(arg1, &data_0076FB38, 0));
}

s32 func_00592F40(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_00592E40(0xC0);
    func_00603968(temp_v0, arg0);
    return temp_v0;
}

s32 func_00593428(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_00592E40(0xC);
    func_00603C70(temp_v0, arg0);
    return temp_v0;
}

void func_00593AB8(s32 *arg0)
{
    s32 temp_v0;

    temp_v0 = func_005C93C8(0x100);
    func_00605138(temp_v0);
    *arg0 = temp_v0;
}

void func_00593AF8(s32 *arg0)
{
    s32 temp_v0;

    temp_v0 = func_005C93C8(0x100);
    func_00605138(temp_v0);
    *arg0 = temp_v0;
}

void func_00593B38(s32 *arg0)
{
    s32 temp_s0;

    temp_s0 = *arg0;
    if (temp_s0 != 0)
    {
        func_00605148(temp_s0);
        func_005C8640(temp_s0);
    }
}

void func_00593B80(s32 *arg0)
{
    s32 temp_s0;

    temp_s0 = *arg0;
    if (temp_s0 != 0)
    {
        func_00605148(temp_s0);
        func_005C8640(temp_s0);
    }
}

extern s32 data_0076F440;
extern s32 data_0076F670;
extern s32 data_0076F678;
extern s32 data_0076F680;
extern s32 data_0076F688;
extern s32 data_0076F690;
extern s32 data_0076F698;
extern s32 data_0076F6A0;
extern s32 data_0076F6A8;
extern s32 data_0076F6E8;
void func_005FB190(void *);
void func_005FAE00(s32, s64);
void func_005FAE10(s32, s32);
void func_005FAD60(s32);
s64 func_00598808(s32, void *, s32);
void func_0059AF78(s32);
void func_0059B0F8(s32, s8 *);

/* Synthesized from m2c (0x005907E0) */
typedef struct UnkObj5907E0
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s64 mField08; /* 0x08 */
    char pad10[0x10];
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s64 mField28; /* 0x28 */
    char pad30[0x58];
    s32 mField88; /* 0x88 */
    char pad8C[0x4];
    s32 mField90; /* 0x90 */
    char pad94[0x194];
    s32 mField228; /* 0x228 */
} UnkObj5907E0;
typedef struct UnkObj5907E0_sp10
{
    s8 mField00; /* 0x00 */
    char pad01[0x3F];
} UnkObj5907E0_sp10;

void func_005907E0(UnkObj5907E0 *arg0, s32 arg1)
{
    s8 sp0;
    UnkObj5907E0_sp10 sp10;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;

    temp_s2 = ((u8 *)arg0) + 0x10;
    temp_s3 = ((u8 *)arg0) + 0x30;
    temp_s4 = ((u8 *)arg0) + 0x3C;
    func_005FAD60(temp_s2);
    func_0059AF78(temp_s3);
    func_0059AF78(temp_s4);
    arg0->mField00 = arg1;
    arg0->mField08 = func_00598808(arg1, &data_0076F440, -1);
    func_005FAE00(temp_s2, func_00598808(arg0->mField00, &data_0076F670, -1));
    func_005FAE10(temp_s2, func_00598768(arg0->mField00, "ownerType", -1));
    arg0->mField20 = func_00598768(arg0->mField00, &data_0076F678, -1);
    arg0->mField24 = func_00598768(arg0->mField00, "formatType", -1);
    arg0->mField28 = func_00598808(arg0->mField00, &data_0076F680, -1);
    sp0 = 0;
    func_00598988(arg0->mField00, "createDate", &sp0, 0x20);
    func_0059B0F8(temp_s3, &sp0);
    func_00598988(arg0->mField00, "updateDate", &sp0, 0x20);
    func_0059B0F8(temp_s4, &sp0);
    func_00598988(arg0->mField00, &data_0076F688, ((u8 *)arg0) + 0x48, 0x20);
    func_00598988(arg0->mField00, &data_0076F690, ((u8 *)arg0) + 0x68, 0x20);
    arg0->mField88 = func_00598768(arg0->mField00, "downloadCount", -1);
    func_00598988(arg0->mField00, &data_0076F6A8, &sp10, 0x40);
    func_005D9A90(&sp10, &data_0076F6E8, ((u8 *)arg0) + 0x8C);
    arg0->mField90 = func_00598768(arg0->mField00, "reviewCount", -1);
    func_00598988(arg0->mField00, &data_0076F698, ((u8 *)arg0) + 0x94, 0x20);
    func_00598988(arg0->mField00, "shortDescription", ((u8 *)arg0) + 0xB4, 0x50);
    func_00598988(arg0->mField00, "longDescription", ((u8 *)arg0) + 0x104, 0xFF);
    func_00598988(arg0->mField00, &data_0076F6A0, ((u8 *)arg0) + 0x203, 0x20);
    arg0->mField228 = -1;
    func_005FB190(arg0);
    return;
}

/* Synthesized from m2c (0x00590A40) */
typedef struct UnkObj590A40
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s64 mField08; /* 0x08 */
    char pad10[0x10];
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s64 mField28; /* 0x28 */
    char pad30[0x58];
    s32 mField88; /* 0x88 */
    char pad8C[0x4];
    s32 mField90; /* 0x90 */
    char pad94[0x194];
    s32 mField228; /* 0x228 */
} UnkObj590A40;
typedef struct UnkObj590A40_sp10
{
    s8 mField00; /* 0x00 */
    char pad01[0x3F];
} UnkObj590A40_sp10;

void func_00590A40(UnkObj590A40 *arg0, s32 arg1)
{
    s8 sp0;
    UnkObj590A40_sp10 sp10;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;

    temp_s2 = ((u8 *)arg0) + 0x10;
    temp_s3 = ((u8 *)arg0) + 0x30;
    temp_s4 = ((u8 *)arg0) + 0x3C;
    func_005FAD60(temp_s2);
    func_0059AF78(temp_s3);
    func_0059AF78(temp_s4);
    arg0->mField00 = arg1;
    arg0->mField08 = func_00598808(arg1, &data_0076F440, -1);
    func_005FAE00(temp_s2, func_00598808(arg0->mField00, &data_0076F670, -1));
    func_005FAE10(temp_s2, func_00598768(arg0->mField00, "ownerType", -1));
    arg0->mField20 = func_00598768(arg0->mField00, &data_0076F678, -1);
    arg0->mField24 = func_00598768(arg0->mField00, "formatType", -1);
    arg0->mField28 = func_00598808(arg0->mField00, &data_0076F680, -1);
    sp0 = 0;
    func_00598988(arg0->mField00, "createDate", &sp0, 0x20);
    func_0059B0F8(temp_s3, &sp0);
    func_00598988(arg0->mField00, "updateDate", &sp0, 0x20);
    func_0059B0F8(temp_s4, &sp0);
    func_00598988(arg0->mField00, &data_0076F688, ((u8 *)arg0) + 0x48, 0x20);
    func_00598988(arg0->mField00, &data_0076F690, ((u8 *)arg0) + 0x68, 0x20);
    arg0->mField88 = func_00598768(arg0->mField00, "downloadCount", -1);
    func_00598988(arg0->mField00, &data_0076F6A8, &sp10, 0x40);
    func_005D9A90(&sp10, &data_0076F6E8, ((u8 *)arg0) + 0x8C);
    arg0->mField90 = func_00598768(arg0->mField00, "reviewCount", -1);
    func_00598988(arg0->mField00, &data_0076F698, ((u8 *)arg0) + 0x94, 0x20);
    func_00598988(arg0->mField00, "shortDescription", ((u8 *)arg0) + 0xB4, 0x50);
    func_00598988(arg0->mField00, "longDescription", ((u8 *)arg0) + 0x104, 0xFF);
    func_00598988(arg0->mField00, &data_0076F6A0, ((u8 *)arg0) + 0x203, 0x20);
    arg0->mField228 = -1;
    func_005FB190(arg0);
    return;
}

void func_005D9A18(void *, const char *, ...);

/* Synthesized from m2c (0x005910A0) */
typedef struct UnkObj5910A0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5910A0;
typedef struct UnkObj5910A0_arg1
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s64 mField08; /* 0x08 */
    char pad10[0x10];
    s32 mField20; /* 0x20 */
    s32 mField24; /* 0x24 */
    s64 mField28; /* 0x28 */
    char pad30[0x58];
    s32 mField88; /* 0x88 */
    f32 mField8C; /* 0x8C */
    s32 mField90; /* 0x90 */
    char pad94[0x190];
    s32 mField224; /* 0x224 */
    s32 mField228; /* 0x228 */
} UnkObj5910A0_arg1;
typedef struct UnkObj5910A0_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj5910A0_sp0;
typedef struct UnkObj5910A0_sp50
{
    s8 mField00; /* 0x00 */
    char pad01[0x3F];
} UnkObj5910A0_sp50;

s32 func_005910A0(UnkObj5910A0 *arg0, UnkObj5910A0_arg1 *arg1)
{
    UnkObj5910A0_sp0 sp0;
    s8 sp40;
    UnkObj5910A0_sp50 sp50;
    f32 sp90;
    s32 var_t1;
    s64 temp_v0;
    void *temp_s0;

    func_005D9A18(&sp0, "blobs.%d.blobId", arg0->mField04);
    temp_v0 = func_00598808(arg0->mField00, &sp0, -1);
    arg1->mField08 = temp_v0;
    var_t1 = 0;
    if (temp_v0 != -1)
    {
        func_005D9A18(&sp0, "blobs.%d.ownerId", arg0->mField04);
        temp_s0 = ((u8 *)arg1) + 0x10;
        func_005FAE00(temp_s0, func_00598808(arg0->mField00, &sp0, -1));
        func_005D9A18(&sp0, "blobs.%d.ownerType", arg0->mField04);
        func_005FAE10(temp_s0, func_00598768(arg0->mField00, "ownerType", -1));
        func_005D9A18(&sp0, "blobs.%d.type", arg0->mField04);
        arg1->mField20 = func_00598768(arg0->mField00, &sp0, -1);
        func_005D9A18(&sp0, "blobs.%d.formatType", arg0->mField04);
        arg1->mField24 = func_00598768(arg0->mField00, &sp0, -1);
        func_005D9A18(&sp0, "blobs.%d.iconId", arg0->mField04);
        arg1->mField28 = func_00598808(arg0->mField00, &sp0, -1);
        sp40 = 0;
        func_005D9A18(&sp0, "blobs.%d.createDate", arg0->mField04);
        func_00598988(arg0->mField00, &sp0, &sp40, 0x20);
        func_0059B0F8(((u8 *)arg1) + 0x30, &sp40);
        func_005D9A18(&sp0, "blobs.%d.updateDate", arg0->mField04);
        func_00598988(arg0->mField00, "updateDate", &sp40, 0x20);
        func_0059B0F8(((u8 *)arg1) + 0x3C, &sp40);
        func_005D9A18(&sp0, "blobs.%d.creator", arg0->mField04);
        func_00598988(arg0->mField00, &sp0, ((u8 *)arg1) + 0x48, 0x20);
        func_005D9A18(&sp0, "blobs.%d.name", arg0->mField04);
        func_00598988(arg0->mField00, &sp0, ((u8 *)arg1) + 0x68, 0x20);
        func_005D9A18(&sp0, "blobs.%d.downloadCount", arg0->mField04);
        arg1->mField88 = func_00598768(arg0->mField00, &sp0, -1);
        func_005D9A18(&sp0, "blobs.%d.rating", arg0->mField04);
        func_00598988(arg0->mField00, &sp0, &sp50, 0x40);
        func_005D9A90(&sp50, &data_0076F6E8, &sp90);
        arg1->mField8C = sp90;
        func_005D9A18(&sp0, "blobs.%d.reviewCount", arg0->mField04);
        arg1->mField90 = func_00598768(arg0->mField00, &sp0, -1);
        func_005D9A18(&sp0, "blobs.%d.version", arg0->mField04);
        func_00598988(arg0->mField00, &sp0, ((u8 *)arg1) + 0x94, 0x20);
        func_005D9A18(&sp0, "blobs.%d.shortDescription", arg0->mField04);
        func_00598988(arg0->mField00, &sp0, ((u8 *)arg1) + 0xB4, 0x50);
        func_005D9A18(&sp0, "blobs.%d.longDescription", arg0->mField04);
        func_00598988(arg0->mField00, &sp0, ((u8 *)arg1) + 0x104, 0xFF);
        func_005D9A18(&sp0, "blobs.%d.locale", arg0->mField04);
        func_00598988(arg0->mField00, &sp0, ((u8 *)arg1) + 0x203, 0x20);
        arg1->mField224 = 0;
        var_t1 = 1;
        arg1->mField00 = (s32) arg0->mField00;
        arg1->mField228 = (s32) arg0->mField04;
        arg0->mField04 = (s32) (arg0->mField04 + 1);
    }
    return var_t1;
}

extern s32 data_0076FA08;
extern s32 data_0076FAE8;
extern s32 data_0076FAF0;
extern s32 data_0070B758;
void func_005FB020(s32 **, s32);
void func_005FAFA0(s32 **, s32);
void func_005FB018(s32 **, s32);
s32 func_005FEE60(s32);
s32 func_005FF100(s32);
void func_0058FA28(s32 **);
void func_00598690(s32 **, void *, s32);
void func_00598720(s32 **, void *, s32);
void func_005988A0(s32 **, void *, void *);
void func_005FAFB0(s32 **, s32);

/* Synthesized from m2c (0x00592A68) */
typedef struct UnkObj592A68
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x10];
    s8 mField1C; /* 0x1C */
    char pad1D[0xB3];
    s32 mFieldD0; /* 0xD0 */
} UnkObj592A68;
typedef struct UnkObj592A68_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0xFC];
} UnkObj592A68_sp0;
typedef struct UnkObj592A68_sp100
{
    s32 *mField00; /* 0x00 */
    char pad04[0x3C];
} UnkObj592A68_sp100;

void func_00592A68(UnkObj592A68 *arg0)
{
    UnkObj592A68_sp0 sp0;
    UnkObj592A68_sp100 sp100;

    func_00598690(&sp100, &sp0, 0x100);
    func_005FB020(&sp100, func_005FEE60(func_005FF100(arg0->mField08)));
    func_005FAFA0(&sp100, 0x4543484F);
    func_005FAFB0(&sp100, 0);
    func_005FB018(&sp100, 1);
    func_00598720(&sp100, &data_0076FB38, arg0->mFieldD0);
    func_00598720(&sp100, &data_0076FA08, 1);
    if (arg0->mField1C != 0)
    {
        func_005988A0(&sp100, &data_0076FAF0, ((u8 *)arg0) + 0x1C);
        func_005988A0(&sp100, &data_0076FAE8, ((u8 *)arg0) + 0x41);
    }
    func_00592C38(arg0, &sp100);
    sp100.mField00 = &data_0070B758;
    func_0058FA28(&sp100);
    return;
}
