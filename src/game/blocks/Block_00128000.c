#include "common/types.h"

void func_00129918(s32);

/* Synthesized from m2c (0x00129D40) */
typedef struct UnkObj129D40
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x10];
    s32 mField18; /* 0x18 */
    char pad1C[0xC];
    s32 mField28; /* 0x28 */
} UnkObj129D40;

void func_00129D40(UnkObj129D40 *arg0)
{
    func_00129918(arg0->mField04);
    arg0->mField18 = (s32) (arg0->mField18 | 2);
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
}

extern s32 data_0079FBA8;
void func_0027C210(void *, void *);

/* Synthesized from m2c (0x001295D0) */
typedef struct UnkObj1295D0
{
    void *mField00; /* 0x00 */
    char pad04[0x90];
    void *mField94; /* 0x94 */
} UnkObj1295D0;
typedef struct UnkObj1295D0_temp_a1
{
    char pad00[0xF4];
    s32 mFieldF4; /* 0xF4 */
} UnkObj1295D0_temp_a1;
typedef struct UnkObj1295D0_elem
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0xC0];
    s32 mFieldF0; /* 0xF0 */
} UnkObj1295D0_elem;

void func_001295D0(UnkObj1295D0 *arg0)
{
    void *temp_a1;

    temp_a1 = arg0->mField94;
    if (temp_a1 != ((void *)0))
    {
        if (((UnkObj1295D0_elem *)(u8 *)(arg0->mField00))->mField2C == ((UnkObj1295D0_temp_a1 *)temp_a1)->mFieldF4)
        {
            func_0027C210(&data_0079FBA8, temp_a1);
            ((UnkObj1295D0_elem *)(u8 *)(arg0->mField94))->mFieldF0 = 0;
        }
        arg0->mField94 = ((void *)0);
    }
}

