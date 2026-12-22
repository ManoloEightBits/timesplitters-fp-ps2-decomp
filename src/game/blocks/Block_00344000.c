#include "common/types.h"

/* Synthesized from m2c (0x003456A0) */
void func_003456A0(void)
{

}

void func_00346B90();
void func_0018C060();

/* Synthesized from m2c (0x00346C18) */
typedef struct UnkObj346C18
{
    char pad00[0x1A4];
    s32 mField1A4; /* 0x1A4 */
} UnkObj346C18;

void func_00346C18(UnkObj346C18 *arg0)
{
    func_0018C060(arg0, 3, func_00346B90);
    arg0->mField1A4 = 0x7F;
}

void func_00275630(s32, f32, f32, f32);
void func_00345F90(void *, void *);

/* Synthesized from m2c (0x00346508) */
typedef struct UnkObj346508
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj346508;
typedef struct UnkObj346508_temp_s0
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    char pad0C[0x18];
    s32 mField24; /* 0x24 */
} UnkObj346508_temp_s0;
typedef struct UnkObj346508_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj346508_elem;

void func_00346508(UnkObj346508 *arg0)
{
    void *temp_s0;

    temp_s0 = arg0->mField7C;
    func_00275630(((UnkObj346508_elem *)(u8 *)(arg0->mField04))->mField10, (((UnkObj346508_temp_s0 *)temp_s0)->mField08 * 3.1415927f) / 1.8e+02f, (((UnkObj346508_temp_s0 *)temp_s0)->mField04 * 3.1415927f) / 1.8e+02f, 0.0f);
    if (((UnkObj346508_temp_s0 *)temp_s0)->mField24 != 0)
    {
        func_00345F90(arg0, temp_s0 + 0x28);
        func_00345F90(arg0, temp_s0 + 0x34);
    }
    arg0->mField28 = (s32) (arg0->mField28 | 0x200000);
}
