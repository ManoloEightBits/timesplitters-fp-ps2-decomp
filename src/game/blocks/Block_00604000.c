#include "common/types.h"

s32 func_005AD9D8(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00607DA0) */
typedef struct UnkObj607DA0
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x14];
    u8 mField20; /* 0x20 */
} UnkObj607DA0;
typedef struct UnkObj607DA0_arg1
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj607DA0_arg1;

s32 func_00607DA0(UnkObj607DA0 *arg0, UnkObj607DA0_arg1 *arg1)
{
    if (arg0->mField20 != 0)
    {
        return func_005AD9D8(arg0->mField08, arg1->mField00, arg1->mField04, arg1->mField08, arg1->mField0C);
    }
    return -0xCD;
}

extern char data_0070BBF0;
void func_00592EC0(void *, s32);
void func_00593470();
extern char data_0070BCF0;
void func_00594198();
extern char data_0070BDB8;
void func_005971A8();
extern s32 data_0070BFF8;
void func_005A2410(void *);
void func_005AD450(s32);

/* Synthesized from m2c (0x006050F0) */
typedef struct UnkObj6050F0
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj6050F0;

void func_006050F0(UnkObj6050F0 *arg0)
{
    arg0->mField00 = &data_0070BBF0;
    arg0->mField04 = (void *) (&data_0070BBF0 + 0x78);
    func_00593470();
    func_00592EC0(arg0, 0xC);
}

/* Synthesized from m2c (0x00605D58) */
typedef struct UnkObj605D58
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj605D58;

void func_00605D58(UnkObj605D58 *arg0)
{
    arg0->mField00 = &data_0070BCF0;
    arg0->mField04 = (void *) (&data_0070BCF0 + 0x40);
    func_00594198();
    func_00592EC0(arg0, 0xC);
}

/* Synthesized from m2c (0x006072B8) */
typedef struct UnkObj6072B8
{
    void *mField00; /* 0x00 */
    void *mField04; /* 0x04 */
} UnkObj6072B8;

void func_006072B8(UnkObj6072B8 *arg0)
{
    arg0->mField00 = &data_0070BDB8;
    arg0->mField04 = (void *) (&data_0070BDB8 + 0x70);
    func_005971A8();
    func_00592EC0(arg0, 0xC);
}

/* Synthesized from m2c (0x00607A30) */
typedef struct UnkObj607A30
{
    void *mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj607A30;

void func_00607A30(UnkObj607A30 *arg0)
{
    arg0->mField00 = &data_0070BFF8;
    func_005AD450(arg0->mField08);
    arg0->mField08 = 0;
    arg0->mField04 = 0;
    func_005A2410(arg0);
    func_00592EC0(arg0, 0x28);
}

/* Synthesized from m2c (0x00605130) */
typedef struct UnkObj605130
{
    char pad00[0x8];
    s8 mField08; /* 0x08 */
} UnkObj605130;

void func_00605130(UnkObj605130 *arg0)
{
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x00605138) */
typedef struct UnkObj605138
{
    char pad00[0x8];
    s8 mField08; /* 0x08 */
} UnkObj605138;

void func_00605138(UnkObj605138 *arg0)
{
    arg0->mField08 = 0;
}

/* Synthesized from m2c (0x00607A80) */
typedef struct UnkObj607A80
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj607A80;

void func_00607A80(UnkObj607A80 *arg0, s32 arg1)
{
    arg0->mField04 = arg1;
}

/* Synthesized from m2c (0x00607B88) */
typedef struct UnkObj607B88
{
    char pad00[0x21];
    s8 mField21; /* 0x21 */
} UnkObj607B88;

void func_00607B88(UnkObj607B88 *arg0, s8 arg1)
{
    arg0->mField21 = arg1;
}

