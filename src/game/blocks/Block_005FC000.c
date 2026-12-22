#include "common/types.h"

typedef struct UnkObj5FC988
{
    char pad00[0x2B0];
    s32 mField2B0; /* 0x2B0 */
} UnkObj5FC988;

typedef struct UnkObj5FCA58
{
    char pad00[0x44];
    s8 mField44; /* 0x44 */
} UnkObj5FCA58;

/* Synthesized from m2c (0x005FF098) */
typedef struct UnkObj5FF098
{
    char pad00[0xA0];
    s32 mFieldA0; /* 0xA0 */
} UnkObj5FF098;

void func_005FF098(UnkObj5FF098 *arg0, s32 arg1)
{
    arg0->mFieldA0 = (s32) ((arg0->mFieldA0 & ~0x100) | ((arg1 & 1) << 8));
}

typedef struct UnkObj5FF108
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj5FF108;

typedef struct UnkObj5FCDE0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj5FCDE0;

typedef struct UnkObj5FE818
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
    char pad05[0x3];
    s32 mField08; /* 0x08 */
} UnkObj5FE818;

typedef struct UnkObj5FE830
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
    char pad05[0x3];
    s32 mField08; /* 0x08 */
} UnkObj5FE830;

typedef struct UnkObj5FE8E0
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
    char pad05[0x3];
    s32 mField08; /* 0x08 */
} UnkObj5FE8E0;

typedef struct UnkObj5FE8F8
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
    char pad05[0x3];
    s32 mField08; /* 0x08 */
} UnkObj5FE8F8;

extern s32 data_0076E978;
s32 func_00598768(s32, void *, s32);
extern s32 data_0076EB08;
extern s32 data_0076EB10;
void func_00597230();
extern s32 data_0070B850;
extern char data_0070B7E0;
void func_00592EC0(void *, s32);
void func_0058F2C8();

typedef struct UnkObj5FC2C0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FC2C0;

typedef struct UnkObj5FC300
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FC300;

typedef struct UnkObj5FE380
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj5FE380;

typedef struct UnkObj5FE3E0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj5FE3E0;

typedef struct UnkObj5FEB78
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FEB78;

typedef struct UnkObj5FEB90
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FEB90;

/* Synthesized from m2c (0x005FFF18) */
typedef struct UnkObj5FFF18
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj5FFF18;

void func_005FFF18(UnkObj5FFF18 *arg0)
{
    arg0->mField00 = &data_0070B7E0;
    arg0->mField04 = (void *) (&data_0070B7E0 + 0x64);
    func_0058F2C8();
    func_00592EC0(arg0, 0xC);
}

extern s32 data_0076EA90;
s64 func_00598808(s32, void *, s32);

typedef struct UnkObj5FC118
{
    char pad00[0x38C];
    s32 mField38C; /* 0x38C */
} UnkObj5FC118;

typedef struct UnkObj5FC130
{
    char pad00[0x490];
    s32 mField490; /* 0x490 */
} UnkObj5FC130;

typedef struct UnkObj5FC2A8
{
    char pad00[0x88];
    s64 mField88; /* 0x88 */
} UnkObj5FC2A8;

typedef struct UnkObj5FC340
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FC340;

typedef struct UnkObj5FC448
{
    char pad00[0x88];
    s64 mField88; /* 0x88 */
} UnkObj5FC448;

typedef struct UnkObj5FC630
{
    char pad00[0x204];
    s32 mField204; /* 0x204 */
} UnkObj5FC630;

typedef struct UnkObj5FC960
{
    char pad00[0x18C];
    s32 mField18C; /* 0x18C */
} UnkObj5FC960;

typedef struct UnkObj5FCB58
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
} UnkObj5FCB58;

typedef struct UnkObj5FCBA0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FCBA0;

typedef struct UnkObj5FCBA8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FCBA8;

typedef struct UnkObj5FCBB0
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj5FCBB0;

typedef struct UnkObj5FCBB8
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj5FCBB8;

typedef struct UnkObj5FCBC0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FCBC0;

typedef struct UnkObj5FCBC8
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FCBC8;

/* Synthesized from m2c (0x005FCC38) */
typedef struct UnkObj5FCC38
{
    s64 mField00; /* 0x00 */
    s64 mField08; /* 0x08 */
} UnkObj5FCC38;
typedef struct UnkObj5FCC38_arg1
{
    s64 mField00; /* 0x00 */
    s64 mField08; /* 0x08 */
} UnkObj5FCC38_arg1;

void func_005FCC38(UnkObj5FCC38 *arg0, UnkObj5FCC38_arg1 *arg1)
{
    if (arg1 != ((void *)0))
    {
        arg0->mField00 = (s64) arg1->mField00;
        arg0->mField08 = (s64) arg1->mField08;
    }
}

typedef struct UnkObj5FCC58
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FCC58;

typedef struct UnkObj5FCC60
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FCC60;

typedef struct UnkObj5FCC68
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5FCC68;

typedef struct UnkObj5FCC70
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5FCC70;

typedef struct UnkObj5FCD08
{
    char pad00[0x50];
    f32 mField50; /* 0x50 */
} UnkObj5FCD08;

typedef struct UnkObj5FCD10
{
    char pad00[0x50];
    f32 mField50; /* 0x50 */
} UnkObj5FCD10;

typedef struct UnkObj5FCD28
{
    char pad00[0x154];
    s32 mField154; /* 0x154 */
} UnkObj5FCD28;

typedef struct UnkObj5FCD30
{
    char pad00[0x154];
    s32 mField154; /* 0x154 */
} UnkObj5FCD30;

typedef struct UnkObj5FCD78
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FCD78;

typedef struct UnkObj5FCF68
{
    char pad00[0x28];
    s64 mField28; /* 0x28 */
} UnkObj5FCF68;

typedef struct UnkObj5FCF70
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj5FCF70;

typedef struct UnkObj5FCF78
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s64 mField08; /* 0x08 */
} UnkObj5FCF78;

typedef struct UnkObj5FCFB8
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s64 mField08; /* 0x08 */
} UnkObj5FCFB8;

typedef struct UnkObj5FCFF8
{
    char pad00[0x8];
    s64 mField08; /* 0x08 */
} UnkObj5FCFF8;

typedef struct UnkObj5FD138
{
    char pad00[0x8];
    s64 mField08; /* 0x08 */
} UnkObj5FD138;

typedef struct UnkObj5FD160
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj5FD160;

typedef struct UnkObj5FD168
{
    char pad00[0x154];
    s32 mField154; /* 0x154 */
} UnkObj5FD168;

typedef struct UnkObj5FD170
{
    char pad00[0x158];
    s32 mField158; /* 0x158 */
} UnkObj5FD170;

typedef struct UnkObj5FD1F8
{
    char pad00[0x8];
    u8 mField08; /* 0x08 */
} UnkObj5FD1F8;

typedef struct UnkObj5FD200
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FD200;

typedef struct UnkObj5FD3A8
{
    char pad00[0x8];
    s64 mField08; /* 0x08 */
} UnkObj5FD3A8;

typedef struct UnkObj5FD3D0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj5FD3D0;

typedef struct UnkObj5FD3D8
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj5FD3D8;

typedef struct UnkObj5FD3E0
{
    char pad00[0x10];
    s64 mField10; /* 0x10 */
} UnkObj5FD3E0;

typedef struct UnkObj5FD3E8
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj5FD3E8;

typedef struct UnkObj5FD3F0
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj5FD3F0;

typedef struct UnkObj5FD4C0
{
    char pad00[0x48];
    s64 mField48; /* 0x48 */
} UnkObj5FD4C0;

typedef struct UnkObj5FD4C8
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj5FD4C8;

typedef struct UnkObj5FD4D0
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
} UnkObj5FD4D0;

typedef struct UnkObj5FD508
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FD508;

typedef struct UnkObj5FD540
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FD540;

typedef struct UnkObj5FD548
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FD548;

typedef struct UnkObj5FD558
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FD558;

typedef struct UnkObj5FD620
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj5FD620;

typedef struct UnkObj5FD718
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FD718;

typedef struct UnkObj5FD898
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FD898;

typedef struct UnkObj5FD8A0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FD8A0;

typedef struct UnkObj5FDB18
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FDB18;

typedef struct UnkObj5FDB20
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FDB20;

typedef struct UnkObj5FDB28
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FDB28;

typedef struct UnkObj5FDB40
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FDB40;

typedef struct UnkObj5FDB48
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5FDB48;

typedef struct UnkObj5FDC78
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FDC78;

typedef struct UnkObj5FDC80
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FDC80;

typedef struct UnkObj5FDC88
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FDC88;

typedef struct UnkObj5FDC90
{
    char pad00[0x1B0];
    s32 mField1B0; /* 0x1B0 */
} UnkObj5FDC90;

typedef struct UnkObj5FDCB8
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FDCB8;

typedef struct UnkObj5FDCC0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FDCC0;

typedef struct UnkObj5FDCC8
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5FDCC8;

typedef struct UnkObj5FDCE0
{
    char pad00[0x128];
    s64 mField128; /* 0x128 */
} UnkObj5FDCE0;

typedef struct UnkObj5FDCE8
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj5FDCE8;

typedef struct UnkObj5FDD00
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj5FDD00;

typedef struct UnkObj5FDD08
{
    char pad00[0x25];
    u8 mField25; /* 0x25 */
} UnkObj5FDD08;

typedef struct UnkObj5FDD10
{
    char pad00[0x24];
    u8 mField24; /* 0x24 */
} UnkObj5FDD10;

typedef struct UnkObj5FDD18
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj5FDD18;

typedef struct UnkObj5FDE30
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FDE30;

typedef struct UnkObj5FDE48
{
    char pad00[0x90];
    s64 mField90; /* 0x90 */
} UnkObj5FDE48;

typedef struct UnkObj5FDFA0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FDFA0;

typedef struct UnkObj5FDFC8
{
    char pad00[0xB4];
    s32 mFieldB4; /* 0xB4 */
} UnkObj5FDFC8;

typedef struct UnkObj5FDFD0
{
    char pad00[0xB8];
    s32 mFieldB8; /* 0xB8 */
} UnkObj5FDFD0;

typedef struct UnkObj5FE0F8
{
    char pad00[0x108];
    s32 mField108; /* 0x108 */
} UnkObj5FE0F8;

typedef struct UnkObj5FE100
{
    char pad00[0x10C];
    s32 mField10C; /* 0x10C */
} UnkObj5FE100;

typedef struct UnkObj5FE2C8
{
    char pad00[0x8];
    s64 mField08; /* 0x08 */
} UnkObj5FE2C8;

typedef struct UnkObj5FE2E0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FE2E0;

typedef struct UnkObj5FE300
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE300;

typedef struct UnkObj5FE338
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FE338;

typedef struct UnkObj5FE350
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FE350;

typedef struct UnkObj5FE440
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE440;

typedef struct UnkObj5FE448
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FE448;

typedef struct UnkObj5FE768
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE768;

typedef struct UnkObj5FE770
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE770;

typedef struct UnkObj5FE7A8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FE7A8;

typedef struct UnkObj5FE858
{
    char pad00[0x4];
    s8 mField04; /* 0x04 */
} UnkObj5FE858;

typedef struct UnkObj5FE860
{
    char pad00[0x4];
    u8 mField04; /* 0x04 */
} UnkObj5FE860;

typedef struct UnkObj5FE868
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE868;

typedef struct UnkObj5FE870
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE870;

typedef struct UnkObj5FE920
{
    char pad00[0x4];
    s8 mField04; /* 0x04 */
} UnkObj5FE920;

typedef struct UnkObj5FE928
{
    char pad00[0x4];
    u8 mField04; /* 0x04 */
} UnkObj5FE928;

typedef struct UnkObj5FE930
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE930;

typedef struct UnkObj5FE938
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE938;

typedef struct UnkObj5FE9B0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FE9B0;

typedef struct UnkObj5FE9C0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FE9C0;

typedef struct UnkObj5FEBA8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FEBA8;

typedef struct UnkObj5FEDF0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj5FEDF0;

typedef struct UnkObj5FEDF8
{
    char pad00[0x830];
    s32 mField830; /* 0x830 */
} UnkObj5FEDF8;

typedef struct UnkObj5FEE00
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj5FEE00;

typedef struct UnkObj5FEE08
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj5FEE08;

typedef struct UnkObj5FEE30
{
    char pad00[0x484];
    s32 mField484; /* 0x484 */
} UnkObj5FEE30;

typedef struct UnkObj5FEE38
{
    char pad00[0x488];
    s32 mField488; /* 0x488 */
} UnkObj5FEE38;

typedef struct UnkObj5FEE40
{
    char pad00[0x490];
    s64 mField490; /* 0x490 */
} UnkObj5FEE40;

typedef struct UnkObj5FEE58
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FEE58;

typedef struct UnkObj5FEE70
{
    char pad00[0x3C0];
    s32 mField3C0; /* 0x3C0 */
} UnkObj5FEE70;

typedef struct UnkObj5FEE78
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FEE78;

typedef struct UnkObj5FEEA0
{
    char pad00[0x34C];
    s32 mField34C; /* 0x34C */
} UnkObj5FEEA0;

typedef struct UnkObj5FEEA8
{
    char pad00[0x358];
    s32 mField358; /* 0x358 */
} UnkObj5FEEA8;

typedef struct UnkObj5FEEB0
{
    char pad00[0x35C];
    s32 mField35C; /* 0x35C */
} UnkObj5FEEB0;

typedef struct UnkObj5FEEB8
{
    char pad00[0x350];
    s32 mField350; /* 0x350 */
} UnkObj5FEEB8;

typedef struct UnkObj5FEEC0
{
    char pad00[0x354];
    s32 mField354; /* 0x354 */
} UnkObj5FEEC0;

typedef struct UnkObj5FEEC8
{
    char pad00[0x3A0];
    s32 mField3A0; /* 0x3A0 */
} UnkObj5FEEC8;

typedef struct UnkObj5FEED0
{
    char pad00[0x3BC];
    s32 mField3BC; /* 0x3BC */
} UnkObj5FEED0;

typedef struct UnkObj5FEED8
{
    char pad00[0x360];
    s32 mField360; /* 0x360 */
} UnkObj5FEED8;

typedef struct UnkObj5FEEF0
{
    char pad00[0x364];
    s32 mField364; /* 0x364 */
} UnkObj5FEEF0;

typedef struct UnkObj5FEEF8
{
    char pad00[0x368];
    s32 mField368; /* 0x368 */
} UnkObj5FEEF8;

typedef struct UnkObj5FEF00
{
    char pad00[0x36C];
    s32 mField36C; /* 0x36C */
} UnkObj5FEF00;

typedef struct UnkObj5FEF38
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FEF38;

typedef struct UnkObj5FEF40
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj5FEF40;

typedef struct UnkObj5FF008
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FF008;

typedef struct UnkObj5FF010
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FF010;

typedef struct UnkObj5FF018
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj5FF018;

typedef struct UnkObj5FF020
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj5FF020;

typedef struct UnkObj5FF028
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FF028;

typedef struct UnkObj5FF030
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FF030;

typedef struct UnkObj5FF038
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5FF038;

typedef struct UnkObj5FF058
{
    char pad00[0x74];
    s32 mField74; /* 0x74 */
} UnkObj5FF058;

typedef struct UnkObj5FF070
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FF070;

typedef struct UnkObj5FF078
{
    char pad00[0x78];
    s32 mField78; /* 0x78 */
} UnkObj5FF078;

typedef struct UnkObj5FF0E8
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj5FF0E8;

typedef struct UnkObj5FF0F0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj5FF0F0;

typedef struct UnkObj5FF0F8
{
    char pad00[0x320];
    s32 mField320; /* 0x320 */
} UnkObj5FF0F8;

typedef struct UnkObj5FF100
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FF100;

/* Synthesized from m2c (0x005FF120) */
typedef struct UnkObj5FF120
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj5FF120;

void func_005FF120(UnkObj5FF120 *arg0, s32 arg1)
{
    arg0->mField30 = arg1;
}

extern s32 data_0076E960;
extern s32 data_0076E9B8;
extern s32 data_0076E9F0;
extern s32 data_0076E9F8;
extern s32 data_0076EA00;
s32 func_00598988(s32, void *, void *, s32);
extern s32 data_0076E970;
extern s32 data_0076E9A8;
extern s32 data_0076EA08;
extern s32 data_0076EA10;
extern s32 data_0076EA18;
extern s32 data_0076EA20;
void func_005FAE88(s32);

/* Synthesized from m2c (0x005FC138) */
typedef struct UnkObj5FC138
{
    s32 mField00; /* 0x00 */
    char pad04[0x84];
    s64 mField88; /* 0x88 */
    s8 mField90; /* 0x90 */
    char pad91[0x87];
    s8 mField118; /* 0x118 */
} UnkObj5FC138;

void func_005FC138(UnkObj5FC138 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    func_00598988(arg1, &data_0076E960, ((u8 *)arg0) + 4, 0x80);
    arg0->mField88 = func_00598808(arg0->mField00, &data_0076E9F0, 0);
    if (func_00598988(arg0->mField00, &data_0076E9F8, ((u8 *)arg0) + 0x90, 0x100) == 0)
    {
        arg0->mField90 = 0;
    }
    func_00598988(arg0->mField00, &data_0076EA00, ((u8 *)arg0) + 0x110, 8);
    if (func_00598988(arg0->mField00, &data_0076E9B8, ((u8 *)arg0) + 0x118, 8) == 0)
    {
        arg0->mField118 = 0;
    }
}

/* Synthesized from m2c (0x005FC1E8) */
typedef struct UnkObj5FC1E8
{
    s32 mField00; /* 0x00 */
    char pad04[0x84];
    s64 mField88; /* 0x88 */
    s8 mField90; /* 0x90 */
    char pad91[0x87];
    s8 mField118; /* 0x118 */
} UnkObj5FC1E8;

void func_005FC1E8(UnkObj5FC1E8 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    func_00598988(arg1, &data_0076E960, ((u8 *)arg0) + 4, 0x80);
    arg0->mField88 = func_00598808(arg0->mField00, &data_0076E9F0, 0);
    if (func_00598988(arg0->mField00, &data_0076E9F8, ((u8 *)arg0) + 0x90, 0x100) == 0)
    {
        arg0->mField90 = 0;
    }
    func_00598988(arg0->mField00, &data_0076EA00, ((u8 *)arg0) + 0x110, 8);
    if (func_00598988(arg0->mField00, &data_0076E9B8, ((u8 *)arg0) + 0x118, 8) == 0)
    {
        arg0->mField118 = 0;
    }
}

/* Synthesized from m2c (0x005FC480) */
typedef struct UnkObj5FC480
{
    s32 mField00; /* 0x00 */
    char pad04[0x200];
    s32 mField204; /* 0x204 */
    s8 mField208; /* 0x208 */
} UnkObj5FC480;

void func_005FC480(UnkObj5FC480 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    func_00598988(arg1, &data_0076EA08, ((u8 *)arg0) + 4, 0x80);
    func_00598988(arg0->mField00, &data_0076E960, ((u8 *)arg0) + 0x84, 0x80);
    func_00598988(arg0->mField00, &data_0076EA10, ((u8 *)arg0) + 0x104, 8);
    func_00598988(arg0->mField00, &data_0076E9A8, ((u8 *)arg0) + 0x184, 0x80);
    arg0->mField204 = func_00598768(arg0->mField00, &data_0076E970, 0);
    if (func_00598988(arg0->mField00, &data_0076EA18, ((u8 *)arg0) + 0x208, 0x100) == 0)
    {
        arg0->mField208 = 0;
    }
}

/* Synthesized from m2c (0x005FC540) */
typedef struct UnkObj5FC540
{
    s32 mField00; /* 0x00 */
    char pad04[0x200];
    s32 mField204; /* 0x204 */
    s8 mField208; /* 0x208 */
} UnkObj5FC540;

void func_005FC540(UnkObj5FC540 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    func_00598988(arg1, &data_0076EA08, ((u8 *)arg0) + 4, 0x80);
    func_00598988(arg0->mField00, &data_0076E960, ((u8 *)arg0) + 0x84, 0x80);
    func_00598988(arg0->mField00, &data_0076EA10, ((u8 *)arg0) + 0x104, 8);
    func_00598988(arg0->mField00, &data_0076E9A8, ((u8 *)arg0) + 0x184, 0x80);
    arg0->mField204 = func_00598768(arg0->mField00, &data_0076E970, 0);
    if (func_00598988(arg0->mField00, &data_0076EA18, ((u8 *)arg0) + 0x208, 0x100) == 0)
    {
        arg0->mField208 = 0;
    }
}

/* Synthesized from m2c (0x005FC648) */
typedef struct UnkObj5FC648
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
} UnkObj5FC648;

void func_005FC648(UnkObj5FC648 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    if (func_00598988(arg1, &data_0076EA20, ((u8 *)arg0) + 4, 0x100) == 0)
    {
        arg0->mField04 = 0;
    }
}

/* Synthesized from m2c (0x005FC690) */
typedef struct UnkObj5FC690
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
} UnkObj5FC690;

void func_005FC690(UnkObj5FC690 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    if (func_00598988(arg1, &data_0076EA20, ((u8 *)arg0) + 4, 0x100) == 0)
    {
        arg0->mField04 = 0;
    }
}

/* Synthesized from m2c (0x005FEB18) */
typedef struct UnkObj5FEB18
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s8 mField10; /* 0x10 */
} UnkObj5FEB18;

void func_005FEB18(UnkObj5FEB18 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
    arg0->mField08 = 0;
    arg0->mField0C = 0;
    arg0->mField10 = 0;
    func_005FAE88(((u8 *)arg0) + 0x14);
}

/* Synthesized from m2c (0x005FEB48) */
typedef struct UnkObj5FEB48
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s8 mField10; /* 0x10 */
} UnkObj5FEB48;

void func_005FEB48(UnkObj5FEB48 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
    arg0->mField08 = 0;
    arg0->mField0C = 0;
    arg0->mField10 = 0;
    func_005FAE88(((u8 *)arg0) + 0x14);
}

extern s32 data_0076E980;
extern s32 data_0076E988;
void func_005D9DB8(void *, const char *);
extern s32 data_0076EA28;
extern s32 data_0076EA30;
extern s32 data_0076EA38;
extern s32 data_0076EA40;
extern s32 data_0076EA58;

/* Synthesized from m2c (0x005FC348) */
typedef struct UnkObj5FC348
{
    s32 mField00; /* 0x00 */
    char pad04[0x84];
    s64 mField88; /* 0x88 */
    char pad90[0x80];
    s8 mField110; /* 0x110 */
    char pad111[0x7F];
    s8 mField190; /* 0x190 */
} UnkObj5FC348;

void func_005FC348(UnkObj5FC348 *arg0, s32 arg1)
{
    void *temp_s0;

    arg0->mField00 = arg1;
    temp_s0 = ((u8 *)arg0) + 0x90;
    func_00598988(arg1, &data_0076E960, ((u8 *)arg0) + 4, 0x80);
    arg0->mField88 = func_00598808(arg0->mField00, &data_0076E9F0, 0);
    if (func_00598988(arg0->mField00, &data_0076E980, temp_s0, 0x80) == 0)
    {
        func_005D9DB8(temp_s0, "messaging.ea.com");
    }
    if (func_00598988(arg0->mField00, &data_0076E988, ((u8 *)arg0) + 0x110, 0x80) == 0)
    {
        arg0->mField110 = 0;
    }
    if (func_00598988(arg0->mField00, &data_0076E9F8, ((u8 *)arg0) + 0x190, 0x100) == 0)
    {
        arg0->mField190 = 0;
    }
    if (func_00598988(arg0->mField00, &data_0076E9B8, ((u8 *)arg0) + 0x290, 8) == 0)
    {
        arg0->mField190 = 0;
    }
}

/* Synthesized from m2c (0x005FC6E8) */
typedef struct UnkObj5FC6E8
{
    s32 mField00; /* 0x00 */
    char pad04[0x108];
    s8 mField10C; /* 0x10C */
    char pad10D[0x7F];
    s32 mField18C; /* 0x18C */
    char pad190[0x120];
    s32 mField2B0; /* 0x2B0 */
} UnkObj5FC6E8;

void func_005FC6E8(UnkObj5FC6E8 *arg0, s32 arg1)
{
    void *temp_s0;

    arg0->mField00 = arg1;
    temp_s0 = ((u8 *)arg0) + 0x8C;
    func_00598988(arg1, &data_0076EA10, ((u8 *)arg0) + 4, 8);
    func_00598988(arg0->mField00, &data_0076E960, ((u8 *)arg0) + 0xC, 0x80);
    if (func_00598988(arg0->mField00, &data_0076E980, temp_s0, 0x80) == 0)
    {
        func_005D9DB8(temp_s0, "messaging.ea.com");
    }
    if (func_00598988(arg0->mField00, &data_0076E988, ((u8 *)arg0) + 0x10C, 0x80) == 0)
    {
        arg0->mField10C = 0;
    }
    arg0->mField18C = func_00598768(arg0->mField00, &data_0076EA28, 1);
    func_00598988(arg0->mField00, &data_0076EA30, ((u8 *)arg0) + 0x190, 0x20);
    func_00598988(arg0->mField00, &data_0076EA38, ((u8 *)arg0) + 0x1B0, 0x100);
    arg0->mField2B0 = func_00598768(arg0->mField00, &data_0076EA40, 1);
}

/* Synthesized from m2c (0x005FC7F8) */
typedef struct UnkObj5FC7F8
{
    s32 mField00; /* 0x00 */
    char pad04[0x108];
    s8 mField10C; /* 0x10C */
    char pad10D[0x7F];
    s32 mField18C; /* 0x18C */
    char pad190[0x120];
    s32 mField2B0; /* 0x2B0 */
} UnkObj5FC7F8;

void func_005FC7F8(UnkObj5FC7F8 *arg0, s32 arg1)
{
    void *temp_s0;

    arg0->mField00 = arg1;
    temp_s0 = ((u8 *)arg0) + 0x8C;
    func_00598988(arg1, &data_0076EA10, ((u8 *)arg0) + 4, 8);
    func_00598988(arg0->mField00, &data_0076E960, ((u8 *)arg0) + 0xC, 0x80);
    if (func_00598988(arg0->mField00, &data_0076E980, temp_s0, 0x80) == 0)
    {
        func_005D9DB8(temp_s0, "messaging.ea.com");
    }
    if (func_00598988(arg0->mField00, &data_0076E988, ((u8 *)arg0) + 0x10C, 0x80) == 0)
    {
        arg0->mField10C = 0;
    }
    arg0->mField18C = func_00598768(arg0->mField00, &data_0076EA28, 1);
    func_00598988(arg0->mField00, &data_0076EA30, ((u8 *)arg0) + 0x190, 0x20);
    func_00598988(arg0->mField00, &data_0076EA38, ((u8 *)arg0) + 0x1B0, 0x100);
    arg0->mField2B0 = func_00598768(arg0->mField00, &data_0076EA40, 1);
}

/* Synthesized from m2c (0x005FCAA8) */
typedef struct UnkObj5FCAA8
{
    s32 mField00; /* 0x00 */
    char pad04[0x80];
    s32 mField84; /* 0x84 */
} UnkObj5FCAA8;

void func_005FCAA8(UnkObj5FCAA8 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    func_00598988(arg1, &data_0076EA10, ((u8 *)arg0) + 4, 8);
    arg0->mField84 = func_00598768(arg0->mField00, &data_0076EA58, 0);
}

/* Synthesized from m2c (0x005FCB00) */
typedef struct UnkObj5FCB00
{
    s32 mField00; /* 0x00 */
    char pad04[0x80];
    s32 mField84; /* 0x84 */
} UnkObj5FCB00;

void func_005FCB00(UnkObj5FCB00 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    func_00598988(arg1, &data_0076EA10, ((u8 *)arg0) + 4, 8);
    arg0->mField84 = func_00598768(arg0->mField00, &data_0076EA58, 0);
}

extern s32 data_0076EA80;
extern s32 data_0076EA88;
void func_005FCF70(void *);

/* Synthesized from m2c (0x005FCE40) */
typedef struct UnkObj5FCE40
{
    s32 mField00; /* 0x00 */
    char pad04[0x20];
    s32 mField24; /* 0x24 */
    s64 mField28; /* 0x28 */
} UnkObj5FCE40;

void func_005FCE40(UnkObj5FCE40 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    func_00598988(arg1, "LastModified", ((u8 *)arg0) + 4, 0x20);
    arg0->mField24 = func_00598768(arg0->mField00, &data_0076EA80, 0);
    arg0->mField28 = func_00598768(arg0->mField00, &data_0076EA88, 0);
    func_005FCF70(arg0);
}

/* Synthesized from m2c (0x005FCEB8) */
typedef struct UnkObj5FCEB8
{
    s32 mField00; /* 0x00 */
    char pad04[0x20];
    s32 mField24; /* 0x24 */
    s64 mField28; /* 0x28 */
} UnkObj5FCEB8;

void func_005FCEB8(UnkObj5FCEB8 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    func_00598988(arg1, "LastModified", ((u8 *)arg0) + 4, 0x20);
    arg0->mField24 = func_00598768(arg0->mField00, &data_0076EA80, 0);
    arg0->mField28 = func_00598768(arg0->mField00, &data_0076EA88, 0);
    func_005FCF70(arg0);
}

void func_005FD200(void *);
s8 func_00598878(s32, const char *, s32);
extern s32 data_0076EA98;
extern s32 data_0076EAA0;
extern s32 data_0076EAA8;
void func_005FD3F0(void *);

/* Synthesized from m2c (0x005FD178) */
typedef struct UnkObj5FD178
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s8 mField08; /* 0x08 */
} UnkObj5FD178;

void func_005FD178(UnkObj5FD178 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    arg0->mField08 = func_00598878(arg1, "nextChunkFlag", 0);
    func_005FD200(arg0);
}

/* Synthesized from m2c (0x005FD1B8) */
typedef struct UnkObj5FD1B8
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s8 mField08; /* 0x08 */
} UnkObj5FD1B8;

void func_005FD1B8(UnkObj5FD1B8 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    arg0->mField08 = func_00598878(arg1, "nextChunkFlag", 0);
    func_005FD200(arg0);
}

/* Synthesized from m2c (0x005FD208) */
typedef struct UnkObj5FD208
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s64 mField08; /* 0x08 */
    s64 mField10; /* 0x10 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj5FD208;

void func_005FD208(UnkObj5FD208 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    arg0->mField08 = func_00598808(arg1, &data_0076EA90, 0);
    func_00598988(arg0->mField00, &data_0076EA98, ((u8 *)arg0) + 0x28, 0x40);
    func_00598988(arg0->mField00, "Description", ((u8 *)arg0) + 0x68, 0xFF);
    arg0->mField18 = func_00598768(arg0->mField00, &data_0076EAA0, 0);
    arg0->mField1C = func_00598768(arg0->mField00, &data_0076EA80, 0);
    arg0->mField10 = func_00598808(arg0->mField00, &data_0076EAA8, 0);
    arg0->mField20 = func_00598768(arg0->mField00, "MemberCount", 0);
    func_005FD3F0(arg0);
}

/* Synthesized from m2c (0x005FD2D8) */
typedef struct UnkObj5FD2D8
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s64 mField08; /* 0x08 */
    s64 mField10; /* 0x10 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj5FD2D8;

void func_005FD2D8(UnkObj5FD2D8 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    arg0->mField08 = func_00598808(arg1, &data_0076EA90, 0);
    func_00598988(arg0->mField00, &data_0076EA98, ((u8 *)arg0) + 0x28, 0x40);
    func_00598988(arg0->mField00, "Description", ((u8 *)arg0) + 0x68, 0xFF);
    arg0->mField18 = func_00598768(arg0->mField00, &data_0076EAA0, 0);
    arg0->mField1C = func_00598768(arg0->mField00, &data_0076EA80, 0);
    arg0->mField10 = func_00598808(arg0->mField00, &data_0076EAA8, 0);
    arg0->mField20 = func_00598768(arg0->mField00, "MemberCount", 0);
    func_005FD3F0(arg0);
}

extern s32 data_0076EAB0;

/* Synthesized from m2c (0x005FD560) */
typedef struct UnkObj5FD560
{
    s32 mField00; /* 0x00 */
    char pad04[0x40];
    s32 mField44; /* 0x44 */
} UnkObj5FD560;

void func_005FD560(UnkObj5FD560 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    func_00598988(arg1, &data_0076EAB0, ((u8 *)arg0) + 4, 0x40);
    arg0->mField44 = func_00598768(arg0->mField00, &data_0076EA28, 0);
}

/* Synthesized from m2c (0x005FD5B8) */
typedef struct UnkObj5FD5B8
{
    s32 mField00; /* 0x00 */
    char pad04[0x40];
    s32 mField44; /* 0x44 */
} UnkObj5FD5B8;

void func_005FD5B8(UnkObj5FD5B8 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    func_00598988(arg1, &data_0076EAB0, ((u8 *)arg0) + 4, 0x40);
    arg0->mField44 = func_00598768(arg0->mField00, &data_0076EA28, 0);
}

/* Synthesized from m2c (0x005FD698) */
typedef struct UnkObj5FD698
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FD698;

void func_005FD698(UnkObj5FD698 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    arg0->mField04 = func_00598768(arg1, "NUM-REGIONS", 0);
}

/* Synthesized from m2c (0x005FD6D8) */
typedef struct UnkObj5FD6D8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FD6D8;

void func_005FD6D8(UnkObj5FD6D8 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    arg0->mField04 = func_00598768(arg1, "NUM-REGIONS", 0);
}

extern s32 data_0076EAB8;
extern s32 data_0076EAC0;
extern s32 data_0076EAC8;

/* Synthesized from m2c (0x005FD720) */
typedef struct UnkObj5FD720
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj5FD720;

void func_005FD720(UnkObj5FD720 *arg0, s32 arg1)
{
    arg0->mField00 = func_00598768(arg1, &data_0076EAC0, 0);
    func_00598988(arg1, &data_0076EAB8, ((u8 *)arg0) + 0xC, 0x80);
    func_00598988(arg1, &data_0076EAC8, ((u8 *)arg0) + 0x8C, 8);
    arg0->mField04 = func_00598768(arg1, "NUM-GAMES", 0);
    arg0->mField08 = func_00598768(arg1, "NUM-PLAYERS", 0);
}

/* Synthesized from m2c (0x005FD7C8) */
typedef struct UnkObj5FD7C8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj5FD7C8;

void func_005FD7C8(UnkObj5FD7C8 *arg0, s32 arg1)
{
    arg0->mField00 = func_00598768(arg1, &data_0076EAC0, 0);
    func_00598988(arg1, &data_0076EAB8, ((u8 *)arg0) + 0xC, 0x80);
    func_00598988(arg1, &data_0076EAC8, ((u8 *)arg0) + 0x8C, 8);
    arg0->mField04 = func_00598768(arg1, "NUM-GAMES", 0);
    arg0->mField08 = func_00598768(arg1, "NUM-PLAYERS", 0);
}

extern s32 data_0076EAD0;
extern s32 data_0076EAD8;

/* Synthesized from m2c (0x005FD920) */
typedef struct UnkObj5FD920
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj5FD920;

void func_005FD920(UnkObj5FD920 *arg0, s32 arg1)
{
    arg0->mField00 = func_00598768(arg1, &data_0076EAD0, 0);
    func_00598988(arg1, &data_0076EAB8, ((u8 *)arg0) + 0x18, 0x80);
    arg0->mField04 = func_00598768(arg1, &data_0076EAD8, 0);
    arg0->mField08 = func_00598768(arg1, "FAVORITE-GAMES", 0);
    arg0->mField0C = func_00598768(arg1, "FAVORITE-PLAYERS", 0);
    func_00598988(arg1, &data_0076EAC8, ((u8 *)arg0) + 0x98, 8);
    arg0->mField10 = func_00598768(arg1, "MAX-GAMES", 0);
    arg0->mField14 = func_00598768(arg1, "NUM-GAMES", 0);
}

/* Synthesized from m2c (0x005FDA10) */
typedef struct UnkObj5FDA10
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj5FDA10;

void func_005FDA10(UnkObj5FDA10 *arg0, s32 arg1)
{
    arg0->mField00 = func_00598768(arg1, &data_0076EAD0, 0);
    func_00598988(arg1, &data_0076EAB8, ((u8 *)arg0) + 0x18, 0x80);
    arg0->mField04 = func_00598768(arg1, &data_0076EAD8, 0);
    arg0->mField08 = func_00598768(arg1, "FAVORITE-GAMES", 0);
    arg0->mField0C = func_00598768(arg1, "FAVORITE-PLAYERS", 0);
    func_00598988(arg1, &data_0076EAC8, ((u8 *)arg0) + 0x98, 8);
    arg0->mField10 = func_00598768(arg1, "MAX-GAMES", 0);
    arg0->mField14 = func_00598768(arg1, "NUM-GAMES", 0);
}

/* Synthesized from m2c (0x005FDB50) */
typedef struct UnkObj5FDB50
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj5FDB50;

void func_005FDB50(UnkObj5FDB50 *arg0, s32 arg1)
{
    arg0->mField00 = func_00598768(arg1, "NUM-GAMES", 0);
    arg0->mField04 = func_00598768(arg1, &data_0076EAD0, 0);
    arg0->mField08 = func_00598768(arg1, "LOBBY-MAX-GAMES", 0);
    arg0->mField0C = func_00598768(arg1, "LOBBY-NUM-GAMES", 0);
}

/* Synthesized from m2c (0x005FDBE0) */
typedef struct UnkObj5FDBE0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj5FDBE0;

void func_005FDBE0(UnkObj5FDBE0 *arg0, s32 arg1)
{
    arg0->mField00 = func_00598768(arg1, "NUM-GAMES", 0);
    arg0->mField04 = func_00598768(arg1, &data_0076EAD0, 0);
    arg0->mField08 = func_00598768(arg1, "LOBBY-MAX-GAMES", 0);
    arg0->mField0C = func_00598768(arg1, "LOBBY-NUM-GAMES", 0);
}

extern s32 data_0076EAE0;

/* Synthesized from m2c (0x005FDD30) */
typedef struct UnkObj5FDD30
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x80];
    s64 mField90; /* 0x90 */
} UnkObj5FDD30;

void func_005FDD30(UnkObj5FDD30 *arg0, s32 arg1)
{
    func_00597230();
    arg0->mField08 = arg1;
    arg0->mField0C = func_00598768(arg1, &data_0076EAE0, 0);
    func_00598988(arg0->mField08, &data_0076EAB8, ((u8 *)arg0) + 0x10, 0x80);
    arg0->mField90 = func_00598808(arg0->mField08, &data_0076E9F0, 0);
}

/* Synthesized from m2c (0x005FDDB0) */
typedef struct UnkObj5FDDB0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    char pad10[0x80];
    s64 mField90; /* 0x90 */
} UnkObj5FDDB0;

void func_005FDDB0(UnkObj5FDDB0 *arg0, s32 arg1)
{
    func_00597230();
    arg0->mField08 = arg1;
    arg0->mField0C = func_00598768(arg1, &data_0076EAE0, 0);
    func_00598988(arg0->mField08, &data_0076EAB8, ((u8 *)arg0) + 0x10, 0x80);
    arg0->mField90 = func_00598808(arg0->mField08, &data_0076E9F0, 0);
}

extern s32 data_0076EAE8;
extern s32 data_0076EAF0;
extern s32 data_0076EAF8;

/* Synthesized from m2c (0x005FDE50) */
typedef struct UnkObj5FDE50
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xA8];
    s32 mFieldB4; /* 0xB4 */
    s32 mFieldB8; /* 0xB8 */
} UnkObj5FDE50;

void func_005FDE50(UnkObj5FDE50 *arg0, s32 arg1)
{
    func_00597230();
    arg0->mField08 = func_00598768(arg1, "MAX-PLAYERS", 0);
    arg0->mFieldB4 = func_00598768(arg1, &data_0076EAD0, 0);
    arg0->mFieldB8 = func_00598768(arg1, &data_0076EAE8, 0);
    func_00598988(arg1, &data_0076EAF0, ((u8 *)arg0) + 0x31, 0x80);
    func_00598988(arg1, &data_0076EAF8, ((u8 *)arg0) + 0xC, 0x25);
}

/* Synthesized from m2c (0x005FDEF8) */
typedef struct UnkObj5FDEF8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0xA8];
    s32 mFieldB4; /* 0xB4 */
    s32 mFieldB8; /* 0xB8 */
} UnkObj5FDEF8;

void func_005FDEF8(UnkObj5FDEF8 *arg0, s32 arg1)
{
    func_00597230();
    arg0->mField08 = func_00598768(arg1, "MAX-PLAYERS", 0);
    arg0->mFieldB4 = func_00598768(arg1, &data_0076EAD0, 0);
    arg0->mFieldB8 = func_00598768(arg1, &data_0076EAE8, 0);
    func_00598988(arg1, &data_0076EAF0, ((u8 *)arg0) + 0x31, 0x80);
    func_00598988(arg1, &data_0076EAF8, ((u8 *)arg0) + 0xC, 0x25);
}

extern s32 data_0076EB00;

/* Synthesized from m2c (0x005FDFD8) */
typedef struct UnkObj5FDFD8
{
    char pad00[0x8];
    s8 mField08; /* 0x08 */
    char pad09[0xFF];
    s32 mField108; /* 0x108 */
    s32 mField10C; /* 0x10C */
} UnkObj5FDFD8;

void func_005FDFD8(UnkObj5FDFD8 *arg0, s32 arg1)
{
    func_00597230();
    if (func_00598988(arg1, &data_0076EB00, ((u8 *)arg0) + 8, 0x100) == 0)
    {
        arg0->mField08 = 0;
    }
    arg0->mField108 = func_00598768(arg1, &data_0076EB08, 0);
    arg0->mField10C = func_00598768(arg1, &data_0076EB10, 0);
}

/* Synthesized from m2c (0x005FE060) */
typedef struct UnkObj5FE060
{
    char pad00[0x8];
    s8 mField08; /* 0x08 */
    char pad09[0xFF];
    s32 mField108; /* 0x108 */
    s32 mField10C; /* 0x10C */
} UnkObj5FE060;

void func_005FE060(UnkObj5FE060 *arg0, s32 arg1)
{
    func_00597230();
    if (func_00598988(arg1, &data_0076EB00, ((u8 *)arg0) + 8, 0x100) == 0)
    {
        arg0->mField08 = 0;
    }
    arg0->mField108 = func_00598768(arg1, &data_0076EB08, 0);
    arg0->mField10C = func_00598768(arg1, &data_0076EB10, 0);
}

extern s32 data_0076EB18;
extern s32 data_0076EB20;
extern s32 data_0076EB28;

/* Synthesized from m2c (0x005FE138) */
typedef struct UnkObj5FE138
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s64 mField08; /* 0x08 */
    s32 mField10; /* 0x10 */
} UnkObj5FE138;

void func_005FE138(UnkObj5FE138 *arg0, s32 arg1)
{
    func_00598988(arg1, &data_0076EAB8, ((u8 *)arg0) + 0x14, 0x80);
    arg0->mField08 = func_00598808(arg1, &data_0076E9F0, 0);
    func_00598988(arg1, &data_0076EB18, ((u8 *)arg0) + 0x94, 0x20);
    arg0->mField00 = func_00598768(arg1, &data_0076EAE0, 0);
    func_00598988(arg1, &data_0076EB20, ((u8 *)arg0) + 0xB4, 0x80);
    arg0->mField10 = func_00598768(arg1, &data_0076EB28, 0);
}

/* Synthesized from m2c (0x005FE1F8) */
typedef struct UnkObj5FE1F8
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s64 mField08; /* 0x08 */
    s32 mField10; /* 0x10 */
} UnkObj5FE1F8;

void func_005FE1F8(UnkObj5FE1F8 *arg0, s32 arg1)
{
    func_00598988(arg1, &data_0076EAB8, ((u8 *)arg0) + 0x14, 0x80);
    arg0->mField08 = func_00598808(arg1, &data_0076E9F0, 0);
    func_00598988(arg1, &data_0076EB18, ((u8 *)arg0) + 0x94, 0x20);
    arg0->mField00 = func_00598768(arg1, &data_0076EAE0, 0);
    func_00598988(arg1, &data_0076EB20, ((u8 *)arg0) + 0xB4, 0x80);
    arg0->mField10 = func_00598768(arg1, &data_0076EB28, 0);
}

/* Synthesized from m2c (0x005FE450) */
typedef struct UnkObj5FE450
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE450;

void func_005FE450(UnkObj5FE450 *arg0, s32 arg1)
{
    func_00597230();
    arg0->mField08 = func_00598768(arg1, &data_0076EA10, 0);
    func_00598988(arg1, &data_0076EB00, ((u8 *)arg0) + 0xC, 0x100);
}

/* Synthesized from m2c (0x005FE4B0) */
typedef struct UnkObj5FE4B0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE4B0;

void func_005FE4B0(UnkObj5FE4B0 *arg0, s32 arg1)
{
    func_00597230();
    arg0->mField08 = func_00598768(arg1, &data_0076EA10, 0);
    func_00598988(arg1, &data_0076EB00, ((u8 *)arg0) + 0xC, 0x100);
}

/* Synthesized from m2c (0x005FD510) */
typedef struct UnkObj5FD510
{
    s64 mField00; /* 0x00 */
    s32 mField08; /* 0x08 */
} UnkObj5FD510;

void func_005FD510(UnkObj5FD510 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x005FD520) */
typedef struct UnkObj5FD520
{
    s64 mField00; /* 0x00 */
    s32 mField08; /* 0x08 */
} UnkObj5FD520;

void func_005FD520(UnkObj5FD520 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x005FE748) */
typedef struct UnkObj5FE748
{
    s64 mField00; /* 0x00 */
    s32 mField08; /* 0x08 */
} UnkObj5FE748;

void func_005FE748(UnkObj5FE748 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField08 = 0;
}

