#include "common/types.h"

s32 func_004AA790(s32, s32);

/* Synthesized from m2c (0x004B4398) */
typedef struct UnkObj4B4398
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj4B4398;

void func_004B4398(UnkObj4B4398 *arg0)
{
    arg0->mField08 = func_004AA790(arg0->mField00, arg0->mField04);
}

extern s32 data_0082F434;
void func_004BC280(s32);

/* Synthesized from m2c (0x004B76D8) */
typedef struct UnkObj4B76D8
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    char pad28[0x1A];
    u8 mField42; /* 0x42 */
} UnkObj4B76D8;

s32 func_004B76D8(UnkObj4B76D8 *arg0)
{
    if ((data_0082F434 != 0) && (arg0->mField42 & 1 & 0xFF))
    {
        func_004BC280(data_0082F434);
    }
    return arg0->mField24;
}

extern void * data_006C3E60;

/* Synthesized from m2c (0x004B5D00) */
typedef struct UnkObj4B5D00_data_006C3E60
{
    char pad00[0x11858];
    void *mField11858; /* 0x11858 */
} UnkObj4B5D00_data_006C3E60;
typedef struct UnkObj4B5D00_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4B5D00_elem;

s32 func_004B5D00(void)
{
    return ((UnkObj4B5D00_elem *)(u8 *)(((UnkObj4B5D00_data_006C3E60 *)data_006C3E60)->mField11858))->mField04 == 0xD;
}

extern s32 data_006C6510;
extern s32 data_0082F42C;
void func_00159008(s32, void *);
void func_004B43D8(s32, s32);
s32 func_004B9458(s32, s32);

/* Synthesized from m2c (0x004B4C68) */
typedef struct UnkObj4B4C68
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x158];
    s32 mField188; /* 0x188 */
} UnkObj4B4C68;
typedef struct UnkObj4B4C68_elem
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj4B4C68_elem;

void func_004B4C68(UnkObj4B4C68 *arg0)
{
    s32 temp_v0;

    temp_v0 = func_004B9458(data_0082F42C, -1);
    {
        UnkObj4B4C68_elem *elem0 = (UnkObj4B4C68_elem *)(data_006C3E60 + (temp_v0 * 0x8C) + 0xDD14);

        elem0->mField7C = (s32) arg0->mField188;
    }
    func_004B43D8(temp_v0, -1);
    func_00159008(arg0->mField2C, &data_006C6510);
}

