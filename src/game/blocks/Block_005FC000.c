#include "common/types.h"

/* Synthesized from m2c (0x005FC988) */
typedef struct UnkObj5FC988
{
    char pad00[0x2B0];
    s32 mField2B0; /* 0x2B0 */
} UnkObj5FC988;

s32 func_005FC988(UnkObj5FC988 *arg0)
{
    return arg0->mField2B0 == 1;
}

/* Synthesized from m2c (0x005FCA58) */
typedef struct UnkObj5FCA58
{
    char pad00[0x44];
    s8 mField44; /* 0x44 */
} UnkObj5FCA58;

s32 func_005FCA58(UnkObj5FCA58 *arg0)
{
    return arg0->mField44 == 0x54;
}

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

/* Synthesized from m2c (0x005FF108) */
typedef struct UnkObj5FF108
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    s32 mField2C; /* 0x2C */
} UnkObj5FF108;

s32 func_005FF108(UnkObj5FF108 *arg0)
{
    s32 var_v0;

    var_v0 = arg0->mField2C;
    if (var_v0 == 0)
    {
        var_v0 = arg0->mField28;
    }
    return var_v0;
}

/* Synthesized from m2c (0x005FCDE0) */
typedef struct UnkObj5FCDE0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj5FCDE0;

void func_005FCDE0(UnkObj5FCDE0 *arg0)
{
    arg0->mField04 = 0;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x005FE818) */
typedef struct UnkObj5FE818
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
    char pad05[0x3];
    s32 mField08; /* 0x08 */
} UnkObj5FE818;

void func_005FE818(UnkObj5FE818 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 1;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x005FE830) */
typedef struct UnkObj5FE830
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
    char pad05[0x3];
    s32 mField08; /* 0x08 */
} UnkObj5FE830;

void func_005FE830(UnkObj5FE830 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 1;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x005FE8E0) */
typedef struct UnkObj5FE8E0
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
    char pad05[0x3];
    s32 mField08; /* 0x08 */
} UnkObj5FE8E0;

void func_005FE8E0(UnkObj5FE8E0 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 1;
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x005FE8F8) */
typedef struct UnkObj5FE8F8
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
    char pad05[0x3];
    s32 mField08; /* 0x08 */
} UnkObj5FE8F8;

void func_005FE8F8(UnkObj5FE8F8 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 1;
    arg0->mField08 = 0;
}

extern s32 data_0076E978;
s32 func_00598768(s32, void *, s32);
extern s32 data_0076EB08;
extern s32 data_0076EB10;
void func_00597230();
extern s32 data_0070B850;
extern char data_0070B7E0;
void func_00592EC0(void *, s32);
void func_0058F2C8();

/* Synthesized from m2c (0x005FC2C0) */
typedef struct UnkObj5FC2C0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FC2C0;

void func_005FC2C0(UnkObj5FC2C0 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    arg0->mField04 = func_00598768(arg1, &data_0076E978, 0);
}

/* Synthesized from m2c (0x005FC300) */
typedef struct UnkObj5FC300
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FC300;

void func_005FC300(UnkObj5FC300 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    arg0->mField04 = func_00598768(arg1, &data_0076E978, 0);
}

/* Synthesized from m2c (0x005FE380) */
typedef struct UnkObj5FE380
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj5FE380;

void func_005FE380(UnkObj5FE380 *arg0, s32 arg1)
{
    func_00597230();
    arg0->mField08 = func_00598768(arg1, &data_0076EB08, 0);
    arg0->mField0C = func_00598768(arg1, &data_0076EB10, 0);
}

/* Synthesized from m2c (0x005FE3E0) */
typedef struct UnkObj5FE3E0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj5FE3E0;

void func_005FE3E0(UnkObj5FE3E0 *arg0, s32 arg1)
{
    func_00597230();
    arg0->mField08 = func_00598768(arg1, &data_0076EB08, 0);
    arg0->mField0C = func_00598768(arg1, &data_0076EB10, 0);
}

/* Synthesized from m2c (0x005FEB78) */
typedef struct UnkObj5FEB78
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FEB78;

void func_005FEB78(UnkObj5FEB78 *arg0, s32 arg1)
{
    arg0->mField04 = arg1;
    arg0->mField00 = &data_0070B850;
}

/* Synthesized from m2c (0x005FEB90) */
typedef struct UnkObj5FEB90
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FEB90;

void func_005FEB90(UnkObj5FEB90 *arg0, s32 arg1)
{
    arg0->mField04 = arg1;
    arg0->mField00 = &data_0070B850;
}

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

/* Synthesized from m2c (0x005FC118) */
typedef struct UnkObj5FC118
{
    char pad00[0x38C];
    s32 mField38C; /* 0x38C */
} UnkObj5FC118;

s32 func_005FC118(UnkObj5FC118 *arg0)
{
    return arg0->mField38C;
}

/* Synthesized from m2c (0x005FC130) */
typedef struct UnkObj5FC130
{
    char pad00[0x490];
    s32 mField490; /* 0x490 */
} UnkObj5FC130;

s32 func_005FC130(UnkObj5FC130 *arg0)
{
    return arg0->mField490;
}

/* Synthesized from m2c (0x005FC2A8) */
typedef struct UnkObj5FC2A8
{
    char pad00[0x88];
    s64 mField88; /* 0x88 */
} UnkObj5FC2A8;

s64 func_005FC2A8(UnkObj5FC2A8 *arg0)
{
    return arg0->mField88;
}

/* Synthesized from m2c (0x005FC340) */
typedef struct UnkObj5FC340
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FC340;

s32 func_005FC340(UnkObj5FC340 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x005FC448) */
typedef struct UnkObj5FC448
{
    char pad00[0x88];
    s64 mField88; /* 0x88 */
} UnkObj5FC448;

s64 func_005FC448(UnkObj5FC448 *arg0)
{
    return arg0->mField88;
}

/* Synthesized from m2c (0x005FC630) */
typedef struct UnkObj5FC630
{
    char pad00[0x204];
    s32 mField204; /* 0x204 */
} UnkObj5FC630;

s32 func_005FC630(UnkObj5FC630 *arg0)
{
    return arg0->mField204;
}

/* Synthesized from m2c (0x005FC960) */
typedef struct UnkObj5FC960
{
    char pad00[0x18C];
    s32 mField18C; /* 0x18C */
} UnkObj5FC960;

s32 func_005FC960(UnkObj5FC960 *arg0)
{
    return arg0->mField18C;
}

/* Synthesized from m2c (0x005FCB58) */
typedef struct UnkObj5FCB58
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
} UnkObj5FCB58;

s32 func_005FCB58(UnkObj5FCB58 *arg0)
{
    return arg0->mField84;
}

/* Synthesized from m2c (0x005FCBA0) */
typedef struct UnkObj5FCBA0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FCBA0;

void func_005FCBA0(UnkObj5FCBA0 *arg0, s32 arg1)
{
    arg0->mField04 = arg1;
}

/* Synthesized from m2c (0x005FCBA8) */
typedef struct UnkObj5FCBA8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FCBA8;

s32 func_005FCBA8(UnkObj5FCBA8 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x005FCBB0) */
typedef struct UnkObj5FCBB0
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj5FCBB0;

void func_005FCBB0(UnkObj5FCBB0 *arg0, f32 fparg0)
{
    arg0->mField08 = fparg0;
}

/* Synthesized from m2c (0x005FCBB8) */
typedef struct UnkObj5FCBB8
{
    char pad00[0x8];
    f32 mField08; /* 0x08 */
} UnkObj5FCBB8;

f32 func_005FCBB8(UnkObj5FCBB8 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005FCBC0) */
typedef struct UnkObj5FCBC0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FCBC0;

void func_005FCBC0(UnkObj5FCBC0 *arg0, s32 arg1)
{
    arg0->mField0C = arg1;
}

/* Synthesized from m2c (0x005FCBC8) */
typedef struct UnkObj5FCBC8
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FCBC8;

s32 func_005FCBC8(UnkObj5FCBC8 *arg0)
{
    return arg0->mField0C;
}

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

/* Synthesized from m2c (0x005FCC58) */
typedef struct UnkObj5FCC58
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FCC58;

void func_005FCC58(UnkObj5FCC58 *arg0, s32 arg1)
{
    arg0->mField10 = arg1;
}

/* Synthesized from m2c (0x005FCC60) */
typedef struct UnkObj5FCC60
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FCC60;

s32 func_005FCC60(UnkObj5FCC60 *arg0)
{
    return arg0->mField10;
}

/* Synthesized from m2c (0x005FCC68) */
typedef struct UnkObj5FCC68
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5FCC68;

void func_005FCC68(UnkObj5FCC68 *arg0, s32 arg1)
{
    arg0->mField14 = arg1;
}

/* Synthesized from m2c (0x005FCC70) */
typedef struct UnkObj5FCC70
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5FCC70;

s32 func_005FCC70(UnkObj5FCC70 *arg0)
{
    return arg0->mField14;
}

/* Synthesized from m2c (0x005FCD08) */
typedef struct UnkObj5FCD08
{
    char pad00[0x50];
    f32 mField50; /* 0x50 */
} UnkObj5FCD08;

void func_005FCD08(UnkObj5FCD08 *arg0, f32 fparg0)
{
    arg0->mField50 = fparg0;
}

/* Synthesized from m2c (0x005FCD10) */
typedef struct UnkObj5FCD10
{
    char pad00[0x50];
    f32 mField50; /* 0x50 */
} UnkObj5FCD10;

f32 func_005FCD10(UnkObj5FCD10 *arg0)
{
    return arg0->mField50;
}

/* Synthesized from m2c (0x005FCD28) */
typedef struct UnkObj5FCD28
{
    char pad00[0x154];
    s32 mField154; /* 0x154 */
} UnkObj5FCD28;

void func_005FCD28(UnkObj5FCD28 *arg0, s32 arg1)
{
    arg0->mField154 = arg1;
}

/* Synthesized from m2c (0x005FCD30) */
typedef struct UnkObj5FCD30
{
    char pad00[0x154];
    s32 mField154; /* 0x154 */
} UnkObj5FCD30;

s32 func_005FCD30(UnkObj5FCD30 *arg0)
{
    return arg0->mField154;
}

/* Synthesized from m2c (0x005FCD78) */
typedef struct UnkObj5FCD78
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FCD78;

void func_005FCD78(UnkObj5FCD78 *arg0)
{
    arg0->mField04 = 0;
}

/* Synthesized from m2c (0x005FCF68) */
typedef struct UnkObj5FCF68
{
    char pad00[0x28];
    s64 mField28; /* 0x28 */
} UnkObj5FCF68;

s64 func_005FCF68(UnkObj5FCF68 *arg0)
{
    return arg0->mField28;
}

/* Synthesized from m2c (0x005FCF70) */
typedef struct UnkObj5FCF70
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj5FCF70;

void func_005FCF70(UnkObj5FCF70 *arg0)
{
    arg0->mField30 = 0;
}

/* Synthesized from m2c (0x005FCF78) */
typedef struct UnkObj5FCF78
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s64 mField08; /* 0x08 */
} UnkObj5FCF78;

void func_005FCF78(UnkObj5FCF78 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    arg0->mField08 = func_00598808(arg1, &data_0076EA90, 0);
}

/* Synthesized from m2c (0x005FCFB8) */
typedef struct UnkObj5FCFB8
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s64 mField08; /* 0x08 */
} UnkObj5FCFB8;

void func_005FCFB8(UnkObj5FCFB8 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    arg0->mField08 = func_00598808(arg1, &data_0076EA90, 0);
}

/* Synthesized from m2c (0x005FCFF8) */
typedef struct UnkObj5FCFF8
{
    char pad00[0x8];
    s64 mField08; /* 0x08 */
} UnkObj5FCFF8;

s64 func_005FCFF8(UnkObj5FCFF8 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005FD138) */
typedef struct UnkObj5FD138
{
    char pad00[0x8];
    s64 mField08; /* 0x08 */
} UnkObj5FD138;

s64 func_005FD138(UnkObj5FD138 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005FD160) */
typedef struct UnkObj5FD160
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
} UnkObj5FD160;

s32 func_005FD160(UnkObj5FD160 *arg0)
{
    return arg0->mField150;
}

/* Synthesized from m2c (0x005FD168) */
typedef struct UnkObj5FD168
{
    char pad00[0x154];
    s32 mField154; /* 0x154 */
} UnkObj5FD168;

s32 func_005FD168(UnkObj5FD168 *arg0)
{
    return arg0->mField154;
}

/* Synthesized from m2c (0x005FD170) */
typedef struct UnkObj5FD170
{
    char pad00[0x158];
    s32 mField158; /* 0x158 */
} UnkObj5FD170;

s32 func_005FD170(UnkObj5FD170 *arg0)
{
    return arg0->mField158;
}

/* Synthesized from m2c (0x005FD1F8) */
typedef struct UnkObj5FD1F8
{
    char pad00[0x8];
    u8 mField08; /* 0x08 */
} UnkObj5FD1F8;

u8 func_005FD1F8(UnkObj5FD1F8 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005FD200) */
typedef struct UnkObj5FD200
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FD200;

void func_005FD200(UnkObj5FD200 *arg0)
{
    arg0->mField04 = 0;
}

/* Synthesized from m2c (0x005FD3A8) */
typedef struct UnkObj5FD3A8
{
    char pad00[0x8];
    s64 mField08; /* 0x08 */
} UnkObj5FD3A8;

s64 func_005FD3A8(UnkObj5FD3A8 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005FD3D0) */
typedef struct UnkObj5FD3D0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj5FD3D0;

s32 func_005FD3D0(UnkObj5FD3D0 *arg0)
{
    return arg0->mField18;
}

/* Synthesized from m2c (0x005FD3D8) */
typedef struct UnkObj5FD3D8
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj5FD3D8;

s32 func_005FD3D8(UnkObj5FD3D8 *arg0)
{
    return arg0->mField1C;
}

/* Synthesized from m2c (0x005FD3E0) */
typedef struct UnkObj5FD3E0
{
    char pad00[0x10];
    s64 mField10; /* 0x10 */
} UnkObj5FD3E0;

s64 func_005FD3E0(UnkObj5FD3E0 *arg0)
{
    return arg0->mField10;
}

/* Synthesized from m2c (0x005FD3E8) */
typedef struct UnkObj5FD3E8
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj5FD3E8;

s32 func_005FD3E8(UnkObj5FD3E8 *arg0)
{
    return arg0->mField20;
}

/* Synthesized from m2c (0x005FD3F0) */
typedef struct UnkObj5FD3F0
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj5FD3F0;

void func_005FD3F0(UnkObj5FD3F0 *arg0)
{
    arg0->mField24 = 0;
}

/* Synthesized from m2c (0x005FD4C0) */
typedef struct UnkObj5FD4C0
{
    char pad00[0x48];
    s64 mField48; /* 0x48 */
} UnkObj5FD4C0;

s64 func_005FD4C0(UnkObj5FD4C0 *arg0)
{
    return arg0->mField48;
}

/* Synthesized from m2c (0x005FD4C8) */
typedef struct UnkObj5FD4C8
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj5FD4C8;

s32 func_005FD4C8(UnkObj5FD4C8 *arg0)
{
    return arg0->mField50;
}

/* Synthesized from m2c (0x005FD4D0) */
typedef struct UnkObj5FD4D0
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
} UnkObj5FD4D0;

void func_005FD4D0(UnkObj5FD4D0 *arg0)
{
    arg0->mField58 = 0;
}

/* Synthesized from m2c (0x005FD508) */
typedef struct UnkObj5FD508
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FD508;

void func_005FD508(UnkObj5FD508 *arg0)
{
    arg0->mField04 = 0;
}

/* Synthesized from m2c (0x005FD540) */
typedef struct UnkObj5FD540
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FD540;

s32 func_005FD540(UnkObj5FD540 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005FD548) */
typedef struct UnkObj5FD548
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FD548;

void func_005FD548(UnkObj5FD548 *arg0, s32 arg1)
{
    arg0->mField08 = arg1;
}

/* Synthesized from m2c (0x005FD558) */
typedef struct UnkObj5FD558
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FD558;

s32 func_005FD558(UnkObj5FD558 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x005FD620) */
typedef struct UnkObj5FD620
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj5FD620;

s32 func_005FD620(UnkObj5FD620 *arg0)
{
    return arg0->mField44;
}

/* Synthesized from m2c (0x005FD718) */
typedef struct UnkObj5FD718
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FD718;

s32 func_005FD718(UnkObj5FD718 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x005FD898) */
typedef struct UnkObj5FD898
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FD898;

s32 func_005FD898(UnkObj5FD898 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x005FD8A0) */
typedef struct UnkObj5FD8A0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FD8A0;

s32 func_005FD8A0(UnkObj5FD8A0 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005FDB18) */
typedef struct UnkObj5FDB18
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FDB18;

s32 func_005FDB18(UnkObj5FDB18 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x005FDB20) */
typedef struct UnkObj5FDB20
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FDB20;

s32 func_005FDB20(UnkObj5FDB20 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005FDB28) */
typedef struct UnkObj5FDB28
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FDB28;

s32 func_005FDB28(UnkObj5FDB28 *arg0)
{
    return arg0->mField0C;
}

/* Synthesized from m2c (0x005FDB40) */
typedef struct UnkObj5FDB40
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FDB40;

s32 func_005FDB40(UnkObj5FDB40 *arg0)
{
    return arg0->mField10;
}

/* Synthesized from m2c (0x005FDB48) */
typedef struct UnkObj5FDB48
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5FDB48;

s32 func_005FDB48(UnkObj5FDB48 *arg0)
{
    return arg0->mField14;
}

/* Synthesized from m2c (0x005FDC78) */
typedef struct UnkObj5FDC78
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FDC78;

s32 func_005FDC78(UnkObj5FDC78 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x005FDC80) */
typedef struct UnkObj5FDC80
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FDC80;

s32 func_005FDC80(UnkObj5FDC80 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005FDC88) */
typedef struct UnkObj5FDC88
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FDC88;

s32 func_005FDC88(UnkObj5FDC88 *arg0)
{
    return arg0->mField0C;
}

/* Synthesized from m2c (0x005FDC90) */
typedef struct UnkObj5FDC90
{
    char pad00[0x1B0];
    s32 mField1B0; /* 0x1B0 */
} UnkObj5FDC90;

s32 func_005FDC90(UnkObj5FDC90 *arg0)
{
    return arg0->mField1B0;
}

/* Synthesized from m2c (0x005FDCB8) */
typedef struct UnkObj5FDCB8
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FDCB8;

s32 func_005FDCB8(UnkObj5FDCB8 *arg0)
{
    return arg0->mField0C;
}

/* Synthesized from m2c (0x005FDCC0) */
typedef struct UnkObj5FDCC0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FDCC0;

s32 func_005FDCC0(UnkObj5FDCC0 *arg0)
{
    return arg0->mField10;
}

/* Synthesized from m2c (0x005FDCC8) */
typedef struct UnkObj5FDCC8
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5FDCC8;

s32 func_005FDCC8(UnkObj5FDCC8 *arg0)
{
    return arg0->mField14;
}

/* Synthesized from m2c (0x005FDCE0) */
typedef struct UnkObj5FDCE0
{
    char pad00[0x128];
    s64 mField128; /* 0x128 */
} UnkObj5FDCE0;

s64 func_005FDCE0(UnkObj5FDCE0 *arg0)
{
    return arg0->mField128;
}

/* Synthesized from m2c (0x005FDCE8) */
typedef struct UnkObj5FDCE8
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj5FDCE8;

s32 func_005FDCE8(UnkObj5FDCE8 *arg0)
{
    return arg0->mField18;
}

/* Synthesized from m2c (0x005FDD00) */
typedef struct UnkObj5FDD00
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj5FDD00;

s32 func_005FDD00(UnkObj5FDD00 *arg0)
{
    return arg0->mField1C;
}

/* Synthesized from m2c (0x005FDD08) */
typedef struct UnkObj5FDD08
{
    char pad00[0x25];
    u8 mField25; /* 0x25 */
} UnkObj5FDD08;

u8 func_005FDD08(UnkObj5FDD08 *arg0)
{
    return arg0->mField25;
}

/* Synthesized from m2c (0x005FDD10) */
typedef struct UnkObj5FDD10
{
    char pad00[0x24];
    u8 mField24; /* 0x24 */
} UnkObj5FDD10;

u8 func_005FDD10(UnkObj5FDD10 *arg0)
{
    return arg0->mField24;
}

/* Synthesized from m2c (0x005FDD18) */
typedef struct UnkObj5FDD18
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj5FDD18;

s32 func_005FDD18(UnkObj5FDD18 *arg0)
{
    return arg0->mField20;
}

/* Synthesized from m2c (0x005FDE30) */
typedef struct UnkObj5FDE30
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FDE30;

s32 func_005FDE30(UnkObj5FDE30 *arg0)
{
    return arg0->mField0C;
}

/* Synthesized from m2c (0x005FDE48) */
typedef struct UnkObj5FDE48
{
    char pad00[0x90];
    s64 mField90; /* 0x90 */
} UnkObj5FDE48;

s64 func_005FDE48(UnkObj5FDE48 *arg0)
{
    return arg0->mField90;
}

/* Synthesized from m2c (0x005FDFA0) */
typedef struct UnkObj5FDFA0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FDFA0;

s32 func_005FDFA0(UnkObj5FDFA0 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005FDFC8) */
typedef struct UnkObj5FDFC8
{
    char pad00[0xB4];
    s32 mFieldB4; /* 0xB4 */
} UnkObj5FDFC8;

s32 func_005FDFC8(UnkObj5FDFC8 *arg0)
{
    return arg0->mFieldB4;
}

/* Synthesized from m2c (0x005FDFD0) */
typedef struct UnkObj5FDFD0
{
    char pad00[0xB8];
    s32 mFieldB8; /* 0xB8 */
} UnkObj5FDFD0;

s32 func_005FDFD0(UnkObj5FDFD0 *arg0)
{
    return arg0->mFieldB8;
}

/* Synthesized from m2c (0x005FE0F8) */
typedef struct UnkObj5FE0F8
{
    char pad00[0x108];
    s32 mField108; /* 0x108 */
} UnkObj5FE0F8;

s32 func_005FE0F8(UnkObj5FE0F8 *arg0)
{
    return arg0->mField108;
}

/* Synthesized from m2c (0x005FE100) */
typedef struct UnkObj5FE100
{
    char pad00[0x10C];
    s32 mField10C; /* 0x10C */
} UnkObj5FE100;

s32 func_005FE100(UnkObj5FE100 *arg0)
{
    return arg0->mField10C;
}

/* Synthesized from m2c (0x005FE2C8) */
typedef struct UnkObj5FE2C8
{
    char pad00[0x8];
    s64 mField08; /* 0x08 */
} UnkObj5FE2C8;

s64 func_005FE2C8(UnkObj5FE2C8 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005FE2E0) */
typedef struct UnkObj5FE2E0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FE2E0;

s32 func_005FE2E0(UnkObj5FE2E0 *arg0)
{
    return arg0->mField10;
}

/* Synthesized from m2c (0x005FE300) */
typedef struct UnkObj5FE300
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE300;

s32 func_005FE300(UnkObj5FE300 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005FE338) */
typedef struct UnkObj5FE338
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FE338;

s32 func_005FE338(UnkObj5FE338 *arg0)
{
    return arg0->mField0C;
}

/* Synthesized from m2c (0x005FE350) */
typedef struct UnkObj5FE350
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FE350;

s32 func_005FE350(UnkObj5FE350 *arg0)
{
    return arg0->mField10;
}

/* Synthesized from m2c (0x005FE440) */
typedef struct UnkObj5FE440
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE440;

s32 func_005FE440(UnkObj5FE440 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005FE448) */
typedef struct UnkObj5FE448
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FE448;

s32 func_005FE448(UnkObj5FE448 *arg0)
{
    return arg0->mField0C;
}

/* Synthesized from m2c (0x005FE768) */
typedef struct UnkObj5FE768
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE768;

void func_005FE768(UnkObj5FE768 *arg0, s32 arg1)
{
    arg0->mField08 = arg1;
}

/* Synthesized from m2c (0x005FE770) */
typedef struct UnkObj5FE770
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE770;

s32 func_005FE770(UnkObj5FE770 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005FE7A8) */
typedef struct UnkObj5FE7A8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FE7A8;

void func_005FE7A8(UnkObj5FE7A8 *arg0)
{
    arg0->mField04 = 0;
}

/* Synthesized from m2c (0x005FE858) */
typedef struct UnkObj5FE858
{
    char pad00[0x4];
    s8 mField04; /* 0x04 */
} UnkObj5FE858;

void func_005FE858(UnkObj5FE858 *arg0, s8 arg1)
{
    arg0->mField04 = arg1;
}

/* Synthesized from m2c (0x005FE860) */
typedef struct UnkObj5FE860
{
    char pad00[0x4];
    u8 mField04; /* 0x04 */
} UnkObj5FE860;

u8 func_005FE860(UnkObj5FE860 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x005FE868) */
typedef struct UnkObj5FE868
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE868;

void func_005FE868(UnkObj5FE868 *arg0, s32 arg1)
{
    arg0->mField08 = arg1;
}

/* Synthesized from m2c (0x005FE870) */
typedef struct UnkObj5FE870
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE870;

s32 func_005FE870(UnkObj5FE870 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005FE920) */
typedef struct UnkObj5FE920
{
    char pad00[0x4];
    s8 mField04; /* 0x04 */
} UnkObj5FE920;

void func_005FE920(UnkObj5FE920 *arg0, s8 arg1)
{
    arg0->mField04 = arg1;
}

/* Synthesized from m2c (0x005FE928) */
typedef struct UnkObj5FE928
{
    char pad00[0x4];
    u8 mField04; /* 0x04 */
} UnkObj5FE928;

u8 func_005FE928(UnkObj5FE928 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x005FE930) */
typedef struct UnkObj5FE930
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE930;

void func_005FE930(UnkObj5FE930 *arg0, s32 arg1)
{
    arg0->mField08 = arg1;
}

/* Synthesized from m2c (0x005FE938) */
typedef struct UnkObj5FE938
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FE938;

s32 func_005FE938(UnkObj5FE938 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005FE9B0) */
typedef struct UnkObj5FE9B0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FE9B0;

s32 func_005FE9B0(UnkObj5FE9B0 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x005FE9C0) */
typedef struct UnkObj5FE9C0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FE9C0;

void func_005FE9C0(UnkObj5FE9C0 *arg0, s32 arg1)
{
    arg0->mField04 = arg1;
}

/* Synthesized from m2c (0x005FEBA8) */
typedef struct UnkObj5FEBA8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FEBA8;

s32 func_005FEBA8(UnkObj5FEBA8 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x005FEDF0) */
typedef struct UnkObj5FEDF0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj5FEDF0;

s32 func_005FEDF0(UnkObj5FEDF0 *arg0)
{
    return arg0->mField20;
}

/* Synthesized from m2c (0x005FEDF8) */
typedef struct UnkObj5FEDF8
{
    char pad00[0x830];
    s32 mField830; /* 0x830 */
} UnkObj5FEDF8;

s32 func_005FEDF8(UnkObj5FEDF8 *arg0)
{
    return arg0->mField830;
}

/* Synthesized from m2c (0x005FEE00) */
typedef struct UnkObj5FEE00
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj5FEE00;

s32 func_005FEE00(UnkObj5FEE00 *arg0)
{
    return arg0->mField28;
}

/* Synthesized from m2c (0x005FEE08) */
typedef struct UnkObj5FEE08
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj5FEE08;

void func_005FEE08(UnkObj5FEE08 *arg0, s32 arg1)
{
    arg0->mField28 = arg1;
}

/* Synthesized from m2c (0x005FEE30) */
typedef struct UnkObj5FEE30
{
    char pad00[0x484];
    s32 mField484; /* 0x484 */
} UnkObj5FEE30;

s32 func_005FEE30(UnkObj5FEE30 *arg0)
{
    return arg0->mField484;
}

/* Synthesized from m2c (0x005FEE38) */
typedef struct UnkObj5FEE38
{
    char pad00[0x488];
    s32 mField488; /* 0x488 */
} UnkObj5FEE38;

s32 func_005FEE38(UnkObj5FEE38 *arg0)
{
    return arg0->mField488;
}

/* Synthesized from m2c (0x005FEE40) */
typedef struct UnkObj5FEE40
{
    char pad00[0x490];
    s64 mField490; /* 0x490 */
} UnkObj5FEE40;

s64 func_005FEE40(UnkObj5FEE40 *arg0)
{
    return arg0->mField490;
}

/* Synthesized from m2c (0x005FEE58) */
typedef struct UnkObj5FEE58
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FEE58;

s32 func_005FEE58(UnkObj5FEE58 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x005FEE70) */
typedef struct UnkObj5FEE70
{
    char pad00[0x3C0];
    s32 mField3C0; /* 0x3C0 */
} UnkObj5FEE70;

s32 func_005FEE70(UnkObj5FEE70 *arg0)
{
    return arg0->mField3C0;
}

/* Synthesized from m2c (0x005FEE78) */
typedef struct UnkObj5FEE78
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FEE78;

s32 func_005FEE78(UnkObj5FEE78 *arg0)
{
    return arg0->mField10;
}

/* Synthesized from m2c (0x005FEEA0) */
typedef struct UnkObj5FEEA0
{
    char pad00[0x34C];
    s32 mField34C; /* 0x34C */
} UnkObj5FEEA0;

s32 func_005FEEA0(UnkObj5FEEA0 *arg0)
{
    return arg0->mField34C;
}

/* Synthesized from m2c (0x005FEEA8) */
typedef struct UnkObj5FEEA8
{
    char pad00[0x358];
    s32 mField358; /* 0x358 */
} UnkObj5FEEA8;

s32 func_005FEEA8(UnkObj5FEEA8 *arg0)
{
    return arg0->mField358;
}

/* Synthesized from m2c (0x005FEEB0) */
typedef struct UnkObj5FEEB0
{
    char pad00[0x35C];
    s32 mField35C; /* 0x35C */
} UnkObj5FEEB0;

s32 func_005FEEB0(UnkObj5FEEB0 *arg0)
{
    return arg0->mField35C;
}

/* Synthesized from m2c (0x005FEEB8) */
typedef struct UnkObj5FEEB8
{
    char pad00[0x350];
    s32 mField350; /* 0x350 */
} UnkObj5FEEB8;

s32 func_005FEEB8(UnkObj5FEEB8 *arg0)
{
    return arg0->mField350;
}

/* Synthesized from m2c (0x005FEEC0) */
typedef struct UnkObj5FEEC0
{
    char pad00[0x354];
    s32 mField354; /* 0x354 */
} UnkObj5FEEC0;

s32 func_005FEEC0(UnkObj5FEEC0 *arg0)
{
    return arg0->mField354;
}

/* Synthesized from m2c (0x005FEEC8) */
typedef struct UnkObj5FEEC8
{
    char pad00[0x3A0];
    s32 mField3A0; /* 0x3A0 */
} UnkObj5FEEC8;

s32 func_005FEEC8(UnkObj5FEEC8 *arg0)
{
    return arg0->mField3A0;
}

/* Synthesized from m2c (0x005FEED0) */
typedef struct UnkObj5FEED0
{
    char pad00[0x3BC];
    s32 mField3BC; /* 0x3BC */
} UnkObj5FEED0;

s32 func_005FEED0(UnkObj5FEED0 *arg0)
{
    return arg0->mField3BC;
}

/* Synthesized from m2c (0x005FEED8) */
typedef struct UnkObj5FEED8
{
    char pad00[0x360];
    s32 mField360; /* 0x360 */
} UnkObj5FEED8;

s32 func_005FEED8(UnkObj5FEED8 *arg0)
{
    return arg0->mField360;
}

/* Synthesized from m2c (0x005FEEF0) */
typedef struct UnkObj5FEEF0
{
    char pad00[0x364];
    s32 mField364; /* 0x364 */
} UnkObj5FEEF0;

s32 func_005FEEF0(UnkObj5FEEF0 *arg0)
{
    return arg0->mField364;
}

/* Synthesized from m2c (0x005FEEF8) */
typedef struct UnkObj5FEEF8
{
    char pad00[0x368];
    s32 mField368; /* 0x368 */
} UnkObj5FEEF8;

s32 func_005FEEF8(UnkObj5FEEF8 *arg0)
{
    return arg0->mField368;
}

/* Synthesized from m2c (0x005FEF00) */
typedef struct UnkObj5FEF00
{
    char pad00[0x36C];
    s32 mField36C; /* 0x36C */
} UnkObj5FEF00;

s32 func_005FEF00(UnkObj5FEF00 *arg0)
{
    return arg0->mField36C;
}

/* Synthesized from m2c (0x005FEF38) */
typedef struct UnkObj5FEF38
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FEF38;

void func_005FEF38(UnkObj5FEF38 *arg0, s32 arg1)
{
    arg0->mField10 = arg1;
}

/* Synthesized from m2c (0x005FEF40) */
typedef struct UnkObj5FEF40
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj5FEF40;

void func_005FEF40(UnkObj5FEF40 *arg0, s32 arg1)
{
    arg0->mField50 = arg1;
}

/* Synthesized from m2c (0x005FF008) */
typedef struct UnkObj5FF008
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FF008;

void func_005FF008(UnkObj5FF008 *arg0, s32 arg1)
{
    arg0->mField0C = arg1;
}

/* Synthesized from m2c (0x005FF010) */
typedef struct UnkObj5FF010
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj5FF010;

s32 func_005FF010(UnkObj5FF010 *arg0)
{
    return arg0->mField08;
}

/* Synthesized from m2c (0x005FF018) */
typedef struct UnkObj5FF018
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj5FF018;

s32 func_005FF018(UnkObj5FF018 *arg0)
{
    return arg0->mField20;
}

/* Synthesized from m2c (0x005FF020) */
typedef struct UnkObj5FF020
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj5FF020;

s32 func_005FF020(UnkObj5FF020 *arg0)
{
    return arg0->mField24;
}

/* Synthesized from m2c (0x005FF028) */
typedef struct UnkObj5FF028
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FF028;

s32 func_005FF028(UnkObj5FF028 *arg0)
{
    return arg0->mField0C;
}

/* Synthesized from m2c (0x005FF030) */
typedef struct UnkObj5FF030
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FF030;

s32 func_005FF030(UnkObj5FF030 *arg0)
{
    return arg0->mField10;
}

/* Synthesized from m2c (0x005FF038) */
typedef struct UnkObj5FF038
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5FF038;

s32 func_005FF038(UnkObj5FF038 *arg0)
{
    return arg0->mField14;
}

/* Synthesized from m2c (0x005FF058) */
typedef struct UnkObj5FF058
{
    char pad00[0x74];
    s32 mField74; /* 0x74 */
} UnkObj5FF058;

s32 func_005FF058(UnkObj5FF058 *arg0)
{
    return arg0->mField74;
}

/* Synthesized from m2c (0x005FF070) */
typedef struct UnkObj5FF070
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FF070;

s32 func_005FF070(UnkObj5FF070 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x005FF078) */
typedef struct UnkObj5FF078
{
    char pad00[0x78];
    s32 mField78; /* 0x78 */
} UnkObj5FF078;

s32 func_005FF078(UnkObj5FF078 *arg0)
{
    return arg0->mField78;
}

/* Synthesized from m2c (0x005FF0E8) */
typedef struct UnkObj5FF0E8
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj5FF0E8;

s32 func_005FF0E8(UnkObj5FF0E8 *arg0)
{
    return arg0->mField1C;
}

/* Synthesized from m2c (0x005FF0F0) */
typedef struct UnkObj5FF0F0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj5FF0F0;

s32 func_005FF0F0(UnkObj5FF0F0 *arg0)
{
    return arg0->mField20;
}

/* Synthesized from m2c (0x005FF0F8) */
typedef struct UnkObj5FF0F8
{
    char pad00[0x320];
    s32 mField320; /* 0x320 */
} UnkObj5FF0F8;

s32 func_005FF0F8(UnkObj5FF0F8 *arg0)
{
    return arg0->mField320;
}

/* Synthesized from m2c (0x005FF100) */
typedef struct UnkObj5FF100
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj5FF100;

s32 func_005FF100(UnkObj5FF100 *arg0)
{
    return arg0->mField0C;
}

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

