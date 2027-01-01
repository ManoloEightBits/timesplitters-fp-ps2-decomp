#include "common/types.h"
#include "game/player.h"

// Functions of 0x00140000..0x00143FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00134378(s32);               // 0x00134378
s32 func_00134E18(s32, s32);         // 0x00134E18
s32 func_00141FF8();                  // 0x00141FF8
s32 lvGetInfoFromNum(s32);              // 0x001437E0
void func_001858C8();                 // 0x001858C8
s32 rtcGetTime();                  // 0x00274200
void func_005D5378();                 // 0x005D5378
void func_005D7F08(void *, s32, s32); // 0x005D7F08
extern char data_00628FBC;
extern char data_00639798;
extern s32 data_00628BDC;
extern s32 data_00628D84;
extern s32 data_00628FA0;
extern s32 data_00628FA4;
extern s32 data_00628FB8;
extern s32 data_0063B778;
extern s32 tickframenum;
extern s32 lvlevelnum;
extern s32 data_007BA738;
extern u8 data_00628E9D;

s32 func_001409A8()
{
    return (u32) (data_00628BDC - 1) < 2U;
}

s32 func_00140C58()
{
    return 0x1B;
}

s32 func_00140C78()
{
    return 0x30;
}

s32 func_00140C98()
{
    return 0x15;
}

s32 func_00140CB8()
{
    return 0xD;
}

s32 func_00141468()
{
    return data_00628FA0;
}

s32 func_00141490()
{
    return data_00628FA4;
}

void func_001414B8(s32 arg0)
{
    data_00628FA4 = data_00628FA0;
    data_00628FA0 = arg0;
}

void func_001414E8()
{
    data_00628D84 = 1;
}

void func_00141510()
{
    data_00628D84 = 0;
}

s32 func_00141538()
{
    return data_00628D84 == 0;
}

void func_00141560()
{
}

void func_00141618()
{
}

void func_00141A00()
{
    s32 temp_v0;

    if ((data_00628E9D == 0xA) && (lvlevelnum != 0x64))
    {
        func_001858C8();
        temp_v0 = func_00134378(0);
        if (temp_v0 != -1)
        {
            func_00134E18(temp_v0, 1);
        }
    }
}

void *func_00141CD8(s32 arg0)
{
    return (arg0 * 0x20FC) + &data_00628FBC;
}

s32 func_00141FD0()
{
    return data_007BA738;
}

s32 func_00142078(s32 arg0, s32 arg1)
{
    return func_00141FF8() + (arg1 * 0x18) + 0x490;
}

s32 func_001420C0(s32 arg0, s32 arg1)
{
    return func_00141FF8() + (arg1 * 0x28) + 0x288;
}

void func_001421E0()
{
    func_005D7F08(&data_00628FB8, 0, 0x107E0);
    func_005D7F08(&data_00639798, 0, 0x1FE0);
    data_007BA738 = 0;
}

// name: TS2 OPM53 SCUS-97176 symtab signonMakeFileId (game/signon.c)
s32 signonMakeFileId()
{
    s32 temp_s0;

    temp_s0 = (s32) tickframenum % 60;
    return (rtcGetTime() & 0x03FFFFFF) | (temp_s0 << 0x1A);
}

void *func_00142790(u32 arg0)
{
    void *var_v0;

    if (arg0 < 0x88U)
    {
        var_v0 = (arg0 * 0x3C) + &data_00639798;
    }
    else
    {
        var_v0 = NULL;
    }
    return var_v0;
}

// name: TS2 OPM53 SCUS-97176 symtab demoGetHeader (game/demo.c)
s32 demoGetHeader()
{
    return data_0063B778;
}

s32 func_00142F68()
{
    return data_0063B778 + 0x130;
}

// name: TS2 OPM53 SCUS-97176 symtab lvGetInfo (lv/lvsetup.c)
s32 lvGetInfo()
{
    return lvGetInfoFromNum(lvlevelnum);
}

void func_00143878()
{
    func_005D5378();
}

void func_00140CD8(s32, s32);
void func_00140DA8(s32 arg0)
{
    func_00140CD8(arg0, 0);
}

void func_00140CD8(s32, s32);
void func_00140DD0(s32 arg0)
{
    func_00140CD8(arg0, 1);
}

extern s32 data_0062202C;
extern void ** data_00653B00;
extern s32 data_007BA728;
void func_0013BB80(s32);
void func_0013EF20();
void *func_00141CD8(s32);
void camSetMode(s32);
void **func_001422D0(u32 arg0);
extern char data_006DF0DC;
void *lvGetLevelSetup(s32);
s32 func_004DBA78(void *);

/* Synthesized from m2c (0x00141580) */
typedef struct UnkObj141580_temp_t1
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj141580_temp_t1;
typedef struct UnkObj141580_temp_v0
{
    char pad00[0x2];
    u16 mField02; /* 0x02 */
} UnkObj141580_temp_v0;
typedef struct UnkObj141580_temp_v0_2
{
    char pad00[0x2];
    u16 mField02; /* 0x02 */
} UnkObj141580_temp_v0_2;

void func_00141580(void)
{
    void *temp_t1;
    void *temp_v0;
    void *temp_v0_2;

    temp_t1 = *data_00653B00;
    ((UnkObj141580_temp_t1 *)temp_t1)->mField28 = (s32) (((UnkObj141580_temp_t1 *)temp_t1)->mField28 | 1);
    camSetMode(0);
    func_0013BB80(4);
    func_0013EF20();
    temp_v0 = func_00141CD8(0);
    ((UnkObj141580_temp_v0 *)temp_v0)->mField02 = (u16) (((UnkObj141580_temp_v0 *)temp_v0)->mField02 & 0xFFFE);
    if (data_007BA728 == 0)
    {
        temp_v0_2 = func_00141CD8(0);
        ((UnkObj141580_temp_v0_2 *)temp_v0_2)->mField02 = (u16) (((UnkObj141580_temp_v0_2 *)temp_v0_2)->mField02 | 1);
    }
    data_0062202C = 1;
}

/* Synthesized from m2c (0x00142600) */
typedef struct UnkObj142600_temp_t3
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    char pad2C[0x4];
    s32 mField30; /* 0x30 */
} UnkObj142600_temp_t3;

void func_00142600(s32 arg0, s32 arg1, s32 arg2)
{
    void *temp_t3;

    temp_t3 = *func_001422D0(arg0);
    ((UnkObj142600_temp_t3 *)temp_t3)->mField28 = arg2;
    ((UnkObj142600_temp_t3 *)temp_t3)->mField24 = arg1;
    ((UnkObj142600_temp_t3 *)temp_t3)->mField30 = 0;
}

/* Synthesized from m2c (0x00143AE8) */
typedef struct UnkObj143AE8_temp_v0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj143AE8_temp_v0;

void *func_00143AE8(s32 arg0)
{
    void *temp_a0;
    void *temp_v0;
    void *var_v0;

    temp_v0 = lvGetLevelSetup(lvlevelnum);
    temp_a0 = temp_v0;
    if (arg0 == 0x64)
    {
        var_v0 = func_004DBA78(temp_a0) + 4;
    }
    else
    {
        var_v0 = (((UnkObj143AE8_temp_v0 *)temp_v0)->mField08 * 0xA4) + &data_006DF0DC;
    }
    return var_v0;
}

extern s32 data_0063B77C;
s32 func_00108028();
s32 func_00108098(s32);

/* Synthesized from m2c (0x00142E78) */
typedef struct UnkObj142E78_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj142E78_elem;

void func_00142E78(s32 arg0)
{
    if ((arg0 == 0) || (data_0063B77C == 0))
    {
        if (func_00108028() != 0)
        {
            data_0063B77C = func_00108098(0x32000);
        }
    }
    if ((data_0063B77C != 0) && (data_0063B778 != data_0063B77C))
    {
        data_0063B778 = data_0063B77C;
        ((UnkObj142E78_elem *)(u8 *)(demoGetHeader()))->mField0C = 0;
    }
}

extern char skies;

/* Synthesized from m2c (0x001439A0) */
typedef struct UnkObj1439A0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1439A0_elem;

s32 func_001439A0(s32 arg0)
{
    return ((UnkObj1439A0_elem *)(u8 *)(((arg0 * 0x34) + &skies)))->mField04;
}

extern s32 lvinfo;
extern f32 data_00628F88;

/* Synthesized from m2c (0x00141A80) */
typedef struct UnkObj141A80_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj141A80_elem;

void func_00141A80(void)
{
    ((UnkObj141A80_elem *)(u8 *)(&lvinfo))->mField50 = (s32) (((UnkObj141A80_elem *)(u8 *)(&lvinfo))->mField50 & ~0x800);
    data_00628F88 = 1.0f;
}

/* Synthesized from m2c (0x00140B40) */
s32 func_00140B40(s32 arg0, s32 arg1)
{
    s32 *var_v0;
    s32 temp_t3;
    s32 var_s0;
    s32 var_t1;

    var_s0 = 0;
    var_v0 = func_00141FF8() + 0x49C;
    var_t1 = 0x2F;
    do
    {
        var_t1 -= 1;
        temp_t3 = *var_v0 ^ arg1;
        var_v0 = (s32 *)((u8 *)var_v0 + 0x18);
        if (temp_t3 == 0)
        {
            var_s0 = (var_s0 + 1);
        }
        else
        {
            var_s0 = var_s0;
        }
    } while (var_t1 >= 0);
    return var_s0;
}

extern char data_00628D28;
s32 *func_00104B28(s32);

/* Synthesized from m2c (0x00141238) */
void func_00141238(s32 arg0)
{
    func_00104B28(*(s32 *)((arg0 * 4) + (u8 *)&data_00628D28));
}

extern char data_00628D10;

/* Synthesized from m2c (0x00141270) */
s32 func_00141270(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + (u8 *)&data_00628D10);
}

/* Synthesized from m2c (0x00142298) */
s32 func_00142298(s32 arg0)
{
    return *(s32 *)((arg0 * 0x20FC) + (u8 *)&data_00628FB8) != 0;
}

/* Synthesized from m2c (0x00140BA8) */
s32 func_00140BA8(void)
{
    s32 *var_v0;
    s32 var_t0;
    s32 var_t1;

    var_t0 = 0;
    var_v0 = func_00141FF8() + 0x694;
    var_t1 = 0x1A;
    do
    {
        var_t1 -= 1;
        if (*var_v0 != 0)
        {
            var_t0 = (var_t0 + 1);
        }
        else
        {
            var_t0 = var_t0;
        }
        var_v0 = (s32 *)((u8 *)var_v0 + 0x18);
    } while (var_t1 >= 0);
    return var_t0;
}

/* Synthesized from m2c (0x00140C00) */
s32 func_00140C00(void)
{
    s32 *var_v0;
    s32 var_t0;
    s32 var_t1;

    var_t0 = 0;
    var_v0 = func_00141FF8() + 0x49C;
    var_t1 = 0x14;
    do
    {
        var_t1 -= 1;
        if (*var_v0 != 0)
        {
            var_t0 = (var_t0 + 1);
        }
        else
        {
            var_t0 = var_t0;
        }
        var_v0 = (s32 *)((u8 *)var_v0 + 0x18);
    } while (var_t1 >= 0);
    return var_t0;
}

s32 func_00140EB8(s32 arg0, s32 arg1, s32 arg2);

/* Synthesized from m2c (0x00140F58) */
void func_00140F58(s32 arg0, s32 arg1)
{
    func_00140EB8(arg0, 0, arg1);
}

/* Synthesized from m2c (0x00140F88) */
void func_00140F88(s32 arg0, s32 arg1)
{
    func_00140EB8(arg0, 1, arg1);
}

/* Synthesized from m2c (0x001423B0) */
typedef struct UnkObj1423B0_elem
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj1423B0_elem;

s32 func_001423B0(s32 arg0)
{
    return ((UnkObj1423B0_elem *)(u8 *)(*func_001422D0(arg0)))->mField28;
}

/* Synthesized from m2c (0x001423E8) */
typedef struct UnkObj1423E8_elem
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj1423E8_elem;

s32 func_001423E8(s32 arg0)
{
    return ((UnkObj1423E8_elem *)(u8 *)(*func_001422D0(arg0)))->mField34;
}

s32 func_00274328();

/* Synthesized from m2c (0x00142D68) */
typedef struct UnkObj142D68
{
    char pad00[0x1F8];
    s32 mField1F8; /* 0x1F8 */
} UnkObj142D68;

void func_00142D68(UnkObj142D68 *arg0)
{
    arg0->mField1F8 = func_00274328(arg0, 0x1F8);
}

void func_0010D6B8(s32, s8, s32);

/* Synthesized from m2c (0x00142F90) */
typedef struct UnkObj142F90_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s8 mField10; /* 0x10 */
} UnkObj142F90_elem;

void func_00142F90(void)
{
    s32 temp_s0;

    temp_s0 = ((UnkObj142F90_elem *)(u8 *)(demoGetHeader()))->mField0C;
    func_0010D6B8(1, ((UnkObj142F90_elem *)(u8 *)(demoGetHeader()))->mField10, temp_s0);
}

extern s32 data_006B4D8C;
void func_0042BEE8();

/* Synthesized from m2c (0x00143010) */
typedef struct UnkObj143010_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj143010_elem;

void func_00143010(void)
{
    if (((UnkObj143010_elem *)(u8 *)(demoGetHeader()))->mField0C > 0)
    {
        data_006B4D8C = 0x10;
        func_0042BEE8();
    }
}

void func_0013BD88();
void func_0013C760();

/* Synthesized from m2c (0x00143068) */
void func_00143068(void)
{
    func_0013C760();
    func_0013BD88();
    return;
}

/* Synthesized from m2c (0x00142108) */
void func_00142108(s32 arg0)
{
    func_005D7F08(arg0, 0, 0xC4C);
    return;
}

void func_00439FF8(s32);

/* Synthesized from m2c (0x00142198) */
void func_00142198(s32 arg0)
{
    func_005D7F08(arg0, 0, 0x1210);
    func_00439FF8(arg0);
    return;
}

/* Synthesized from m2c (0x00142740) */
typedef struct UnkObj142740
{
    s32 mField00; /* 0x00 */
    char pad04[0x34];
    void *mField38; /* 0x38 */
} UnkObj142740;

void func_00142740(UnkObj142740 *arg0)
{
    s32 *temp_t3;

    if ((arg0 != ((void *)0)) && (arg0->mField00 != 0))
    {
        temp_t3 = arg0->mField38;
        if (temp_t3 != ((void *)0))
        {
            *temp_t3 = 0;
        }
        func_005D7F08(arg0, 0, 0x3C);
    }
    return;
}

/* Synthesized from m2c (0x00142378) */
typedef struct UnkObj142378_elem
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj142378_elem;

s32 func_00142378(s32 arg0)
{
    return ((UnkObj142378_elem *)(u8 *)(*func_001422D0(arg0)))->mField24;
}

/* Synthesized from m2c (0x00142FD8) */
typedef struct UnkObj142FD8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj142FD8_elem;

void func_00142FD8(s32 arg0)
{
    ((UnkObj142FD8_elem *)(u8 *)(demoGetHeader()))->mField0C = arg0;
}

extern s32 data_00628D88;
s32 joyNewBut(s32);
void joyClearAll(s32);
void camSetCamDefPtr(void *, void *, s32);

/* Synthesized from m2c (0x00141638) */
typedef struct UnkObj141638_temp_s1
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj141638_temp_s1;
typedef struct UnkObj141638_elem
{
    char pad00[0x2A0];
    s32 mField2A0; /* 0x2A0 */
} UnkObj141638_elem;

void func_00141638(void)
{
    void *temp_s1;

    temp_s1 = *data_00653B00;
    camSetMode(1);
    camSetCamDefPtr(players->view, &data_00628D88, 0);
    ((UnkObj141638_elem *)(u8 *)(players->view))->mField2A0 = 1;
    ((UnkObj141638_temp_s1 *)temp_s1)->mField28 = (s32) (((UnkObj141638_temp_s1 *)temp_s1)->mField28 & ~1);
    data_0062202C = 0;
    if ((joyNewBut(0) & 0x4000) || (joyNewBut(0) & 0x1000))
    {
        data_007BA728 = 1 - data_007BA728;
    }
    if (joyNewBut(0) & 0x40)
    {
        func_00141580();
    }
    joyClearAll(0);
    return;
}

/* Synthesized from m2c (0x00143A48) */
typedef struct UnkObj143A48_temp_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj143A48_temp_v0;

// name: TS2 OPM53 SCUS-97176 symtab lvGetSkySetting (lv/lvsetup.c)
void *lvGetSkySetting(void)
{
    void *temp_v0;
    void *var_v0;

    temp_v0 = lvGetInfo();
    if (temp_v0 != ((void *)0))
    {
        var_v0 = (((UnkObj143A48_temp_v0 *)temp_v0)->mField10 * 0x34) + &skies;
    }
    else
    {
        var_v0 = ((void *)0);
    }
    return var_v0;
}

extern char data_006A3C90;

/* Synthesized from m2c (0x00143A98) */
typedef struct UnkObj143A98_temp_v0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj143A98_temp_v0;

void *func_00143A98(void)
{
    void *temp_v0;
    void *var_v0;

    temp_v0 = lvGetInfo();
    if (temp_v0 != ((void *)0))
    {
        var_v0 = (((UnkObj143A98_temp_v0 *)temp_v0)->mField14 * 0x3C) + &data_006A3C90;
    }
    else
    {
        var_v0 = ((void *)0);
    }
    return var_v0;
}

/* Synthesized from m2c (0x00143948) */
typedef struct UnkObj143948_temp_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj143948_temp_v0;
typedef struct UnkObj143948_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj143948_elem;

// name: TS2 OPM53 SCUS-97176 symtab lvGetSkyPropNum (lv/lvsetup.c)
s32 lvGetSkyPropNum(void)
{
    s32 var_v0;
    void *temp_v0;

    temp_v0 = lvGetInfo();
    if (temp_v0 != ((void *)0))
    {
        var_v0 = ((UnkObj143948_elem *)(u8 *)(((((UnkObj143948_temp_v0 *)temp_v0)->mField10 * 0x34) + &skies)))->mField04;
    }
    else
    {
        var_v0 = -1;
    }
    return var_v0;
}

s32 func_005DA074(void *, s32);

/* Synthesized from m2c (0x001428A0) */
s32 func_001428A0(u8 *arg0, s32 arg1)
{
    s32 var_s1;
    s32 var_t3;

    var_s1 = 0;
    if (*arg0 != 0)
    {
        while (1)
        {
            if (!(func_005DA074((((void *)((u8 *)(arg0 + 1) + var_s1 * 0x1F))), arg1) != 0))
            {
                var_t3 = var_s1;
                break;
            }
            var_s1 += 1;
            if (var_s1 >= (s32) *arg0)
            {
                goto block_4;
            }
        }
    }
    else
    {
block_4:
        var_t3 = -1;
    }
    return var_t3;
}

extern s32 data_0066EBA4;
void vafmt(void *, s32);

/* Synthesized from m2c (0x00142EF8) */
// name: TS2 OPM53 SCUS-97176 symtab demoFileName (game/demo.c)
void demoFileName(s32 arg0)
{

    if (data_0066EBA4 != 0)
    {
        vafmt("host0:game/demos/paldemo%02d.raw", arg0);
    }
    else
    {
        vafmt("host0:game/demos/demo%02d.raw", arg0);
    }
}

/* Synthesized from m2c (0x001439D8) */
typedef struct UnkObj1439D8_temp_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj1439D8_temp_v0;
typedef struct UnkObj1439D8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj1439D8_elem;

// name: TS2 OPM53 SCUS-97176 symtab lvGetBgCol (lv/lvsetup.c)
s32 lvGetBgCol(void)
{
    s32 var_v0;
    void *temp_v0;

    temp_v0 = lvGetInfo();
    if (temp_v0 != ((void *)0))
    {
        var_v0 = ((UnkObj1439D8_elem *)(u8 *)(((((UnkObj1439D8_temp_v0 *)temp_v0)->mField10 * 0x34) + &skies)))->mField0C;
    }
    else
    {
        if (lvlevelnum == 0x65)
        {
            var_v0 = 0;
        }
        else
        {
            var_v0 = 0xFF000080;
        }
    }
    return var_v0;
}

void func_003B17A8(s32, void *);
s32 func_0042B820(void *);

/* Synthesized from m2c (0x00141C50) */
typedef struct UnkObj141C50
{
    s16 mField00; /* 0x00 */
    s16 mField02; /* 0x02 */
    char pad04[0x5C];
    s32 mField60; /* 0x60 */
    s32 mField64; /* 0x64 */
    char pad68[0x4];
    s32 mField6C; /* 0x6C */
    s32 mField70; /* 0x70 */
    s32 mField74; /* 0x74 */
    s32 mField78; /* 0x78 */
    f32 mField7C; /* 0x7C */
} UnkObj141C50;

void func_00141C50(UnkObj141C50 *arg0)
{
    arg0->mField00 = 1;
    arg0->mField78 = 2;
    arg0->mField6C = 4;
    arg0->mField60 = 0;
    arg0->mField02 = 0xFD;
    arg0->mField7C = (f32) 0.5f;
    arg0->mField70 = 3;
    arg0->mField02 = 0xFD;
    arg0->mField74 = 0;
    func_003B17A8(0, ((u8 *)arg0) + 4);
    arg0->mField64 = func_0042B820(((u8 *)arg0) + 0x68);
}

/* Synthesized from m2c (0x00142338) */
s32 func_00142338(s32 arg0)
{
    s32 *temp_v0;

    temp_v0 = func_001422D0(arg0);
    if (!(temp_v0 == NULL))
    {
        return *temp_v0 + 4;
    }
    return 0;
}

void func_001425A8(void *);

/* Synthesized from m2c (0x00142568) */
void func_00142568(s32 arg0)
{
    func_001425A8((arg0 * 0x20FC) + (u8 *)&data_00628FB8);
    return;
}

s32 func_002743C8(s32, s32, s32);

/* Synthesized from m2c (0x00142DA8) */
typedef struct UnkObj142DA8
{
    char pad00[0x1F8];
    s32 mField1F8; /* 0x1F8 */
} UnkObj142DA8;

void func_00142DA8(UnkObj142DA8 *arg0)
{
    func_002743C8(arg0, 0x1F8, arg0->mField1F8);
}

/* Synthesized from m2c (0x00140EB8) */
typedef struct UnkObj140EB8_elem
{
    char pad00[0xBF4];
    s32 mFieldBF4; /* 0xBF4 */
} UnkObj140EB8_elem;

s32 func_00140EB8(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_t1;
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0;
    for (var_s0 = 0; var_s0 < 0xD; var_s0++)
    {
        int tmp1 = func_00141FF8(arg0);
        temp_t1 = 1 << var_s0;
        if (((UnkObj140EB8_elem *)(u8 *)(((((arg1 * 3) + arg2) * 4) + tmp1)))->mFieldBF4 & temp_t1)
        {
            var_s1 = (var_s1 + 1);
        }
        else
        {
            var_s1 = var_s1;
        }
    }
    return var_s1;
}

/* Synthesized from m2c (0x001422D0) */
void **func_001422D0(u32 arg0)
{
    void *var_v0;

    func_00142298(arg0);
    if ((arg0 < 8U) && (func_00142298(arg0) != 0))
    {
        var_v0 = (arg0 * 0x20FC) + (u8 *)&data_00628FB8;
    }
    else
    {
        var_v0 = NULL;
    }
    return var_v0;
    return;
}

extern char data_006DF0D8;
extern s32 data_00628EA0;
s32 func_00381880(void);

/* Synthesized from m2c (0x00143B58) */
typedef struct UnkObj143B58_temp_v0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj143B58_temp_v0;

s32 func_00143B58(void)
{
    s32 temp_t1;
    s32 var_v0;
    void *temp_v0;

    temp_v0 = lvGetLevelSetup(lvlevelnum);
    temp_t1 = ((UnkObj143B58_temp_v0 *)temp_v0)->mField08;
    var_v0 = 0;
    if (temp_t1 != -1)
    {
        if (data_00628EA0 & 0x40)
        {
            return func_00381880();
        }
        if (lvlevelnum == 0x64)
        {
            var_v0 = *(s32 *)func_004DBA78(temp_v0);
        }
        else
        {
            var_v0 = *(s32 *)((temp_t1 * 0xA4) + &data_006DF0D8);
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

extern char data_006283D0;
void func_00160E20(s16);

/* Synthesized from m2c (0x00141118) */
void func_00141118(void)
{
    s16 temp_a0;
    s32 var_s1;

    for (var_s1 = 0; var_s1 < 17; var_s1++)
    {
        __typeof__(((struct { char a[0x1E]; s16 v; } *)&data_006283D0)) tmp1 = ((struct { char a[0x1E]; s16 v; } *)&data_006283D0);
        temp_a0 = tmp1[var_s1 + 3].v;
        func_00160E20(temp_a0);
    }
    return;
}

extern char data_0062903C;
s32 netIsNetGame();
s32 netGetGPlayerFromLPlayer(s32);

/* Synthesized from m2c (0x00142138) */
s32 *func_00142138(void)
{
    if (netIsNetGame() == 0)
    {
        return &data_0062903C;
    }
    return (netGetGPlayerFromLPlayer(0) * 0x20FC) + &data_0062903C;
}

extern s32 data_006B3CD0;

/* Synthesized from m2c (0x00140A80) */
typedef struct UnkObj140A80_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj140A80_elem;

s32 func_00140A80(void)
{
    s32 i;
    for (i = 0; i < data_006B3CD0; i++)
    {
        if ((joyNewBut(i) & 0x800) || (joyNewBut(i) & 0x40) || ((((UnkObj140A80_elem *)(u8 *)(&lvinfo))->mField50 & 0x200) != 0 && (joyNewBut(i) & 0x100)))
            return 1;
    }
    return 0;
}

void propAddPreLoad(s32);

/* Synthesized from m2c (0x00141178) */
void func_00141178(void)
{
    s32 *var_s0;
    s32 var_s1;

    for (var_s1 = 0; var_s1 < 4; var_s1++)
    {
        __typeof__(((struct { s32 v; } *)&data_00628D10)) tmp1 = ((struct { s32 v; } *)&data_00628D10);
        propAddPreLoad(tmp1[var_s1 + 1].v);
    }
    func_00141118();
    return;
}

s32 func_005DA340();
void func_005DA918(void *, s32, s32);

/* Synthesized from m2c (0x00142650) */
typedef struct UnkObj142650_var_s1
{
    s32 mField00; /* 0x00 */
    char pad04[0x20];
    s32 mField24; /* 0x24 */
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
    s32 mField38; /* 0x38 */
} UnkObj142650_var_s1;

s32 *func_00142650(s32 arg0, s32 arg1, s32 arg2)
{
    s32 *var_s1;
    s32 *var_v0;
    s32 temp_v0;
    s32 temp_s2;
    s32 var_t2;
    void *temp_s0;

    temp_v0 = func_005DA340();
    temp_s2 = (temp_v0 >= 0x1F) ? 0x1E : temp_v0;
    var_t2 = 0;
    var_s1 = &data_00639798;
    while (1)
    {
        if (((UnkObj142650_var_s1 *)var_s1)->mField00 == 0)
        {
            temp_s0 = (u8 *)var_s1 + 4;
            func_005D7F08(temp_s0, 0, 0x1F);
            func_005DA918(temp_s0, arg0, temp_s2);
            var_v0 = var_s1;
            ((UnkObj142650_var_s1 *)var_s1)->mField28 = arg2;
            ((UnkObj142650_var_s1 *)var_s1)->mField24 = arg1;
            ((UnkObj142650_var_s1 *)var_s1)->mField2C = ((UnkObj142650_var_s1 *)var_s1)->mField00 = 1;
            ((UnkObj142650_var_s1 *)var_s1)->mField34 = ((UnkObj142650_var_s1 *)var_s1)->mField30 = 0;
            ((UnkObj142650_var_s1 *)var_s1)->mField38 = 0;
            break;
        }
        var_t2 += ((1));
        var_s1 += 15;
        if (var_t2 >= 0x88)
        {
            var_v0 = ((void *)0);
            break;
        }
    }
    return var_v0;
}

extern f32 data_007BA72C;
extern f32 data_007BA730;
extern f32 data_00669388;
extern s32 data_0066EBA8;
void func_00130F80(s32);
void *func_001BF528();

/* Synthesized from m2c (0x00141AC8) */
typedef struct UnkObj141AC8_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
    char pad54[0x1C4];
    s32 mField218; /* 0x218 */
} UnkObj141AC8_elem;

void func_00141AC8(void)
{
    f32 temp_f0;
    f32 temp_f0_2;

    if (((UnkObj141AC8_elem *)(u8 *)(&lvinfo))->mField50 & 0x800)
    {
        temp_f0 = data_007BA72C + (data_00669388 * (1.0f / (f32) data_0066EBA8));
        data_007BA72C = temp_f0;
        if (data_007BA730 <= temp_f0)
        {
            data_00628F88 = 1.0f;
            ((UnkObj141AC8_elem *)(u8 *)(&lvinfo))->mField50 = (s32) (((UnkObj141AC8_elem *)(u8 *)(&lvinfo))->mField50 & ~0x800);
            if ((func_001BF528() != ((void *)0)) && (((UnkObj141AC8_elem *)(u8 *)(func_001BF528()))->mField218 != 0x1B))
            {
                func_00130F80(0);
            }
        }
        else
        {
            temp_f0_2 = temp_f0 / data_007BA730;
            data_00628F88 = (temp_f0_2 * temp_f0_2 * 0.79999995f) + 0.2f;
        }
    }
}

/* Synthesized from m2c (0x00141BD8) */
typedef struct UnkObj141BD8_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj141BD8_elem;

void func_00141BD8(f32 fparg0)
{

    data_007BA72C = 0;
    data_007BA730 = fparg0;
    if (!(((UnkObj141BD8_elem *)(u8 *)(&lvinfo))->mField50 & 0x800))
    {
        func_00130F80(1);
    }
    ((UnkObj141BD8_elem *)(u8 *)(&lvinfo))->mField50 = (s32) (((UnkObj141BD8_elem *)(u8 *)(&lvinfo))->mField50 | 0x800);
    data_00628F88 = 0.2f;
    return;
}

extern char data_00628D40;

/* Synthesized from m2c (0x001412A0) */
s32 func_001412A0(s32 arg0, f32 fparg0)
{
    u32 level = ((u32 *)&data_00628D40)[arg0] & 0xFF;

    level = (u32)(level * fparg0);
    return (((u32 *)&data_00628D40)[arg0] & ~0xFF) | level;
}

extern char data_00628D58;

/* Synthesized from m2c (0x00141338) */
s32 func_00141338(s32 arg0, f32 fparg0)
{
    u32 level = ((u32 *)&data_00628D58)[arg0] & 0xFF;

    level = (u32)(level * fparg0);
    return (((u32 *)&data_00628D58)[arg0] & ~0xFF) | level;
}

extern char data_00628D70;

/* Synthesized from m2c (0x001413D0) */
s32 func_001413D0(s32 arg0, f32 fparg0)
{
    u32 level = ((u32 *)&data_00628D70)[arg0] & 0xFF;

    level = (u32)(level * fparg0);
    return (((u32 *)&data_00628D70)[arg0] & ~0xFF) | level;
}

extern s32 data_00628EA4;

/* Synthesized from m2c (0x001411D8) */
s32 func_001411D8(void)
{
    s32 var_v0;

    var_v0 = 4;
    if (!(data_00628EA4 & 0x800000))
    {
        var_v0 = 3;
        if (!(data_00628EA4 & 0x400000))
        {
            var_v0 = 2;
            if (!(data_00628EA4 & 0x200000))
            {
                s32 bit = data_00628EA4 & 0x100000;

                var_v0 = bit != 0;
            }
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x00140DF8) */
typedef struct UnkObj140DF8_elem
{
    char pad00[0xBF4];
    s32 mFieldBF4; /* 0xBF4 */
    char padBF8[0x8];
    s32 mFieldC00; /* 0xC00 */
} UnkObj140DF8_elem;

s32 func_00140DF8(s32 arg0, s32 arg1)
{
    s32 temp_s1;
    s32 temp_s4;
    s32 var_s0;
    s32 var_s2;

    var_s0 = 0;
    var_s2 = 0;
    temp_s4 = arg1 * 4;
    arg1 = 0;
    var_s2 = arg1;
    do
    {
        temp_s1 = 1 << arg1;
        if (((UnkObj140DF8_elem *)(u8 *)((temp_s4 + func_00141FF8(arg0))))->mFieldBF4 & temp_s1)
        {
            var_s2 += 1;
            var_s0 += 1;
        }
        else
        {
            if (((UnkObj140DF8_elem *)(u8 *)((temp_s4 + func_00141FF8(arg0))))->mFieldC00 & temp_s1)
            {
                var_s2 = (var_s2 + 1);
            }
        }
        arg1 += 1;
    } while (arg1 < 0xD);
    return var_s2;
}

void *func_00380AB0();

/* Synthesized from m2c (0x00143C00) */
typedef struct UnkObj143C00_temp_v0
{
    char pad00[0x6C];
    s32 mField6C; /* 0x6C */
} UnkObj143C00_temp_v0;

void func_00143C00(s32 arg0, s32 *arg1, s32 *arg2)
{
    UnkObj143C00_temp_v0 *level;

    arg0 = arg0 >= 20 ? 0 : arg0;
    level = func_00380AB0();
    *arg1 = -1;
    if (data_00628EA0 & 0x40)
    {
        *arg1 = *(s32 *)(arg0 * 0x10 + level->mField6C);
    }
    else
    {
        *arg1 = (s16)*(s32 *)(arg0 * 8 + func_00143AE8(lvlevelnum));
    }
    if (data_00628EA0 & 0x40)
    {
        *arg2 = *(s32 *)(arg0 * 0x10 + level->mField6C);
    }
    else
    {
        *arg2 = (s16)*(s32 *)(arg0 * 8 + func_00143AE8(lvlevelnum));
    }
}

/* Synthesized from m2c (0x00142A88) */
typedef struct UnkObj142A88_temp_s3
{
    char pad00[0x34];
    s32 mField34; /* 0x34 */
} UnkObj142A88_temp_s3;

typedef struct { s32 v[2111]; } UnkObj142A88_s8444;
void func_00142A88(s32 arg0, s32 arg1)
{
    s32 temp_t3;
    s32 temp_v0_2;
    s32 var_v0;
    void **temp_s1;
    void **temp_v0;
    void **var_t2;
    void *temp_s3;

    temp_v0 = func_001422D0(arg0);
    temp_s3 = *temp_v0;
    temp_s1 = temp_v0;
    temp_v0_2 = func_001428A0(arg1, func_00142338(arg0));
    if (temp_v0_2 >= 0)
    {
        var_t2 = temp_s1;
        temp_t3 = (temp_v0_2 * 0x20FC) + arg1;
        var_v0 = temp_t3 + 0x20C;
        *(UnkObj142A88_s8444 *)(var_t2) = *(UnkObj142A88_s8444 *)(var_v0);

    }
    *temp_s1 = temp_s3;
    ((UnkObj142A88_temp_s3 *)temp_s3)->mField34 = 0;
    return;
}

s32 *func_0042B4E0();
s32 *func_0042B608(s32);

/* Synthesized from m2c (0x00143CF0) */
typedef struct UnkObj143CF0_arg1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj143CF0_arg1;
typedef struct { s32 v[17]; } UnkObj143CF0_s68;

s32 *func_00143CF0(s32 arg0, s32 *arg1)
{
    s32 *var_t3;
    s32 *var_t3_2;
    s32 *var_v0;
    s32 *var_v0_2;
    void *temp_t2;
    void *temp_t2_2;

    if (arg0 != 0)
    {
        var_v0 = func_0042B608(0);
        var_t3 = arg1;
        *(UnkObj143CF0_s68 *)var_t3 = *(UnkObj143CF0_s68 *)var_v0;
        temp_t2 = (u8 *)var_v0 + 0x40;

        if (((UnkObj143CF0_arg1 *)arg1)->mField04 == 0)
        {
            ((UnkObj143CF0_arg1 *)arg1)->mField04 = 6;
        }
    }
    else
    {
        var_v0_2 = func_0042B4E0();
        var_t3_2 = arg1;
        *(UnkObj143CF0_s68 *)var_t3_2 = *(UnkObj143CF0_s68 *)var_v0_2;
        temp_t2_2 = (u8 *)var_v0_2 + 0x40;

    }
    return arg1;
}
