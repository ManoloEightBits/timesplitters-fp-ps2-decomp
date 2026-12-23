#include "common/types.h"

extern s32 data_007D3F70;

/* Synthesized from m2c (0x0017CAD8) */
typedef struct UnkObj17CAD8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj17CAD8;
typedef struct UnkObj17CAD8_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj17CAD8_elem;

void func_0017CAD8(UnkObj17CAD8 *arg0)
{
    ((UnkObj17CAD8_elem *)(u8 *)(&data_007D3F70))->mField00 = (s32) arg0->mField00;
    ((UnkObj17CAD8_elem *)(u8 *)(&data_007D3F70))->mField04 = (s32) arg0->mField04;
    ((UnkObj17CAD8_elem *)(u8 *)(&data_007D3F70))->mField08 = (s32) arg0->mField08;
    ((UnkObj17CAD8_elem *)(u8 *)(&data_007D3F70))->mField0C = (s32) arg0->mField0C;
    ((UnkObj17CAD8_elem *)(u8 *)(&data_007D3F70))->mField10 = (s32) arg0->mField10;
    ((UnkObj17CAD8_elem *)(u8 *)(&data_007D3F70))->mField14 = (s32) arg0->mField14;
    ((UnkObj17CAD8_elem *)(u8 *)(&data_007D3F70))->mField18 = (s32) arg0->mField18;
    ((UnkObj17CAD8_elem *)(u8 *)(&data_007D3F70))->mField1C = (s32) arg0->mField1C;
}

/* Synthesized from m2c (0x0017CB40) */
typedef struct UnkObj17CB40
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj17CB40;
typedef struct UnkObj17CB40_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj17CB40_elem;

void func_0017CB40(UnkObj17CB40 *arg0)
{
    arg0->mField00 = (s32) ((UnkObj17CB40_elem *)(u8 *)(&data_007D3F70))->mField00;
    arg0->mField04 = (s32) ((UnkObj17CB40_elem *)(u8 *)(&data_007D3F70))->mField04;
    arg0->mField08 = (s32) ((UnkObj17CB40_elem *)(u8 *)(&data_007D3F70))->mField08;
    arg0->mField0C = (s32) ((UnkObj17CB40_elem *)(u8 *)(&data_007D3F70))->mField0C;
    arg0->mField10 = (s32) ((UnkObj17CB40_elem *)(u8 *)(&data_007D3F70))->mField10;
    arg0->mField14 = (s32) ((UnkObj17CB40_elem *)(u8 *)(&data_007D3F70))->mField14;
    arg0->mField18 = (s32) ((UnkObj17CB40_elem *)(u8 *)(&data_007D3F70))->mField18;
    arg0->mField1C = (s32) ((UnkObj17CB40_elem *)(u8 *)(&data_007D3F70))->mField1C;
}

void func_0017B7B0();

/* Synthesized from m2c (0x0017CA38) */
typedef struct UnkObj17CA38
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj17CA38;

void func_0017CA38(UnkObj17CA38 *arg0, s32 arg1, s32 arg2)
{
    func_0017B7B0(arg0, arg1, arg0->mField04 + 0x2C, arg2);
}

void func_0017DD40(s32, s32, void *, s32, s32, s32, s32, s32, f32);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0017E380) */
void func_0017E380(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, f32 fparg0)
{
    char sp[0x10];
    func_005D7F08(sp, 0, 0xC);
    func_0017DD40(arg0, arg1, sp, arg2, arg3, arg4, arg5, arg6, fparg0);
}

extern s32 data_007D3F90;

/* Synthesized from m2c (0x0017CA68) */
typedef struct UnkObj17CA68_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
} UnkObj17CA68_elem;

void func_0017CA68(void)
{
    ((UnkObj17CA68_elem *)(u8 *)(&data_007D3F70))->mField00 = (s32) ((UnkObj17CA68_elem *)(u8 *)(&data_007D3F90))->mField00;
    ((UnkObj17CA68_elem *)(u8 *)(&data_007D3F70))->mField04 = (s32) ((UnkObj17CA68_elem *)(u8 *)(&data_007D3F90))->mField04;
    ((UnkObj17CA68_elem *)(u8 *)(&data_007D3F70))->mField08 = (s32) ((UnkObj17CA68_elem *)(u8 *)(&data_007D3F90))->mField08;
    ((UnkObj17CA68_elem *)(u8 *)(&data_007D3F70))->mField0C = (s32) ((UnkObj17CA68_elem *)(u8 *)(&data_007D3F90))->mField0C;
    ((UnkObj17CA68_elem *)(u8 *)(&data_007D3F70))->mField10 = (s32) ((UnkObj17CA68_elem *)(u8 *)(&data_007D3F90))->mField10;
    ((UnkObj17CA68_elem *)(u8 *)(&data_007D3F70))->mField14 = (s32) ((UnkObj17CA68_elem *)(u8 *)(&data_007D3F90))->mField14;
    ((UnkObj17CA68_elem *)(u8 *)(&data_007D3F70))->mField18 = (s32) ((UnkObj17CA68_elem *)(u8 *)(&data_007D3F90))->mField18;
    ((UnkObj17CA68_elem *)(u8 *)(&data_007D3F70))->mField1C = (s32) (((UnkObj17CA68_elem *)(u8 *)(&data_007D3F90)))->mField1C;
    return;
}
