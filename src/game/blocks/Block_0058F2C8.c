#include "common/types.h"

// Functions of 0x0058F2C8..0x0058FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_0058F5D8(s32, s32); // 0x0058F5D8

void func_0058FBE0();         // 0x0058FBE0

void func_0058FC78();         // 0x0058FC78

void func_005C8640();         // 0x005C8640

extern s32 data_0070B8D8;

extern s32 data_0070B978;

void func_0058F9C8()
{
    func_0058F5D8(1, 0xFFFF);
}

void func_0058FA28(s32 **arg0)
{
    *arg0 = &data_0070B8D8;
}

void func_0058FA38(s32 **arg0)
{
    *arg0 = &data_0070B8D8;
}

void func_0058FA48(s32 **arg0)
{
    *arg0 = &data_0070B8D8;
    func_005C8640();
}

void func_0058FBB0()
{
    func_0058FBE0();
}

void func_0058FBC8()
{
    func_0058FC78();
}

s32 func_0058FD88()
{
    return 0;
}

s32 func_0058FD90()
{
    return 0;
}

void func_0058FFC8(s32 **arg0)
{
    *arg0 = &data_0070B978;
}

void func_0058FFD8(s32 **arg0)
{
    *arg0 = &data_0070B978;
}

void func_0058FFE8(s32 **arg0)
{
    *arg0 = &data_0070B978;
    func_005C8640();
}

typedef struct UnkObj58FD18
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj58FD18;

void func_0058FD18(UnkObj58FD18 *arg0, s32 arg1)
{
    arg0->mField04 = arg1;
}

typedef struct UnkObj58FD20
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj58FD20;

void func_0058FD20(UnkObj58FD20 *arg0, s32 arg1)
{
    arg0->mField08 = arg1;
}

void func_005D7260();

/* Synthesized from m2c (0x0058FDD8) */
void func_0058FDD8(void)
{
    func_005D7260();
}

void func_005D7280();

/* Synthesized from m2c (0x0058FDF0) */
void func_0058FDF0(void)
{
    func_005D7280();
}

typedef struct UnkObj58F9E8
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj58F9E8;

void func_0058F9E8(UnkObj58F9E8 *arg0)
{
    arg0->mField08 = 0;
    arg0->mField0C = 0;
    arg0->mField04 = 0;
    arg0->mField00 = &data_0070B8D8;
}

typedef struct UnkObj58FA08
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj58FA08;

void func_0058FA08(UnkObj58FA08 *arg0)
{
    arg0->mField08 = 0;
    arg0->mField0C = 0;
    arg0->mField04 = 0;
    arg0->mField00 = &data_0070B8D8;
}

void func_005FEA10(s32, s32, s32);

/* Synthesized from m2c (0x0058FAE8) */
typedef struct UnkObj58FAE8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj58FAE8;

void func_0058FAE8(UnkObj58FAE8 *arg0, s32 arg1, s32 arg2)
{
    func_005FEA10(((u8 *)arg0) + 0x10, 0x1C, arg1);
    arg0->mField08 = arg2;
}
