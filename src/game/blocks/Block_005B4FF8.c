#include "common/types.h"

// Functions of 0x005B4FF8..0x005B7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

typedef struct UnkObj5B5940
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
} UnkObj5B5940;

f32 func_005B5940(UnkObj5B5940 *arg0)
{
    return arg0->mField04;
}

/* Synthesized from m2c (0x005B5EE0) */
typedef struct UnkObj5B5EE0
{
    char pad00[0x14];
    s8 mField14; /* 0x14 */
    s8 mField15; /* 0x15 */
} UnkObj5B5EE0;

s32 func_005B5EE0(UnkObj5B5EE0 *arg0, s16 arg1, f32 fparg0)
{
    s32 var_a2;
    s8 temp_v1;

    temp_v1 = arg0->mField14;
    var_a2 = 0;
    if ((temp_v1 == 1) && (arg1 == temp_v1) && (arg0->mField15 == arg1) && (fparg0 >= 0.45f))
    {
        var_a2 = 1;
    }
    return var_a2;
}

void func_005B5600(s32, s32);
s16 func_005B5730(s32, s16);
void func_005B58C8();
void func_005B5A40(s32, f32);
struct UnkObj5B5CE8;
void func_005B5CE8(struct UnkObj5B5CE8 *arg0, f32 fparg0);
struct UnkObj5B5D80;
void func_005B5D80(s16, struct UnkObj5B5D80 *, f32, f32);
s16 func_005B5E20(s16, u16, s32, f32);
f32 func_005CB590(f32);

/* Synthesized from m2c (0x005B4FF8) */
typedef struct UnkObj5B4FF8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    s16 mField14; /* 0x14 */
    s16 mField16; /* 0x16 */
    u16 mField18; /* 0x18 */
    u16 mField1A; /* 0x1A */
    s16 mField1C; /* 0x1C */
    u8 mField1E; /* 0x1E */
} UnkObj5B4FF8;

s32 func_005B4FF8(UnkObj5B4FF8 *arg0, f32 fparg0, f32 fparg1)
{
    f32 temp_f20;
    f32 temp_f22;
    s32 temp_s1;
    u32 temp_s2;

    arg0->mField0C = fparg0;
    arg0->mField10 = fparg1;
    temp_f22 = func_005B5940(arg0->mField08);
    temp_s2 = (u32) ~arg0->mField16 >> 0x1F;
    if (arg0->mField18 == 0)
    {
        arg0->mField18 = 1U;
    }
    if (arg0->mField1A == 0)
    {
        arg0->mField1A = 0x5AU;
    }
    temp_f20 = func_005CB590(fparg0 + 1.0f) * 28.333334f;
    temp_s1 = (s32) (temp_f20 + 0.5f) & 0xFF;
    func_005B5CE8(arg0->mField04, fparg0);
    func_005B5D80((s16) arg0->mField18, arg0->mField04, temp_f20, temp_f22);
    func_005B5A40(arg0->mField04, fparg0);
    arg0->mField1C = func_005B5E20((s16) arg0->mField18, arg0->mField1A, arg0->mField04, temp_f20);
    if (func_005B5EE0(arg0->mField04, temp_s2, fparg1) != 0)
    {
        func_005B5600(temp_s1, arg0->mField08);
        if (arg0->mField1E != 0)
        {
            arg0->mField14 = func_005B5730(arg0->mField08, arg0->mField16);
        }
    }
    else
    {
        func_005B58C8(arg0->mField08);
    }
    return 0;
}

/* Synthesized from m2c (0x005B5CE8) */
typedef struct UnkObj5B5CE8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    char pad08[0xB];
    s8 mField13; /* 0x13 */
} UnkObj5B5CE8;

void func_005B5CE8(UnkObj5B5CE8 *arg0, f32 fparg0)
{
    f32 temp_f0;
    f32 temp_f3;
    s8 var_v0;

    temp_f3 = arg0->mField00;
    if (temp_f3 > 160000.0f)
    {
        temp_f0 = ((temp_f3 * -9.043945e-8f + 3.535748f) * temp_f3) + 62071.0f;
    }
    else
    {
        temp_f0 = ((temp_f3 * -0.000005544613f + 4.047152f) * temp_f3) + 362.0f;
    }
    arg0->mField04 = temp_f0;
    var_v0 = 1;
    if (!(temp_f0 < fparg0))
    {
        var_v0 = 0;
    }
    arg0->mField13 = var_v0;
}

extern void (*data_00702F94)(void *);

s32 func_005B59D0(void ***arg0)
{
    void **object = *arg0;
    s32 result = 1;

    if (object != NULL)
    {
        if (*object != NULL)
        {
            data_00702F94(*object);
            *object = NULL;
        }
        if (*arg0 != NULL)
        {
            data_00702F94(*arg0);
            *arg0 = NULL;
        }
        result = 0;
    }
    return result;
}



s32 func_005B6008(void **arg0)
{
    if (*arg0 != NULL)
    {
        data_00702F94(*arg0);
        *arg0 = NULL;
    }
    return 0;
}

extern void *(*data_00702F90)(s32, s32);
extern void *(*data_00702F98)(void *, s32, s32);
extern void *(*data_00702F9C)(void *, const void *, s32);
typedef struct UnkObj5B5948
{
    /* 0x00 */ void *mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ s16 mField08;
} UnkObj5B5948;


s32 func_005B5948(UnkObj5B5948 **arg0)
{
    UnkObj5B5948 *object;

    if (arg0 == NULL)
    {
        return 1;
    }
    *arg0 = NULL;
    object = data_00702F90(1, 12);
    if (object == NULL)
    {
        return 1;
    }
    *arg0 = object;
    object->mField00 = data_00702F90(33, 4);
    if (object->mField00 == NULL)
    {
        return 1;
    }
    object->mField04 = 0;
    object->mField08 = 0;
    return 0;
}

typedef struct UnkObj5B5F38
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
    /* 0x08 */ f32 mField08;
    /* 0x0C */ s16 mField0C;
    /* 0x0E */ s16 mField0E;
    /* 0x10 */ s16 mField10;
    /* 0x12 */ s8 mField12;
    /* 0x13 */ s8 mField13;
    /* 0x14 */ s8 mField14;
    /* 0x15 */ s8 mField15;
} UnkObj5B5F38;


s32 func_005B5F38(UnkObj5B5F38 **arg0, s16 arg1, f32 arg2)
{
    UnkObj5B5F38 *object;

    if (arg0 == NULL)
    {
        return 1;
    }
    *arg0 = NULL;
    object = data_00702F90(1, 24);
    if (object == NULL)
    {
        return 1;
    }
    *arg0 = object;
    object->mField00 = 5059644.0f;
    object->mField04 = 15636450.0f;
    object->mField08 = arg2 * 0.001f / arg1;
    object->mField10 = 0;
    object->mField12 = -2;
    object->mField13 = 0;
    object->mField14 = 0;
    object->mField15 = 0;
    object->mField0E = 0;
    return 0;
}

typedef struct UnkObj5B6360
{
    /* 0x00 */ s64 mField00;
    /* 0x08 */ s32 mField08[4];
    /* 0x18 */ u8 mField18;
    /* 0x1C */ void *mField1C;
} UnkObj5B6360;

extern void func_005BB3D8(void *, f32);
extern void func_005BB3E8(void *, f32);
extern void func_005BB3F8(void *, f32);
extern void func_005BB408(void *, f32);
extern void func_005BB428(void *, f32);
extern void func_005BB460(void *, f32);
extern void func_005BB448(void *, f32);

s32 func_005B6360(UnkObj5B6360 *arg0, f32 *arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 11)
    {
        return 0x17DE;
    }
    func_005BB3D8(arg0->mField1C, arg1[0]);
    func_005BB3E8(arg0->mField1C, arg1[1]);
    func_005BB3F8(arg0->mField1C, arg1[2]);
    func_005BB408(arg0->mField1C, arg1[3]);
    func_005BB428(arg0->mField1C, arg1[4]);
    func_005BB460(arg0->mField1C, arg1[5]);
    func_005BB448(arg0->mField1C, arg1[6]);
    return 0;
}

typedef struct UnkObj5B66A0
{
    /* 0x00 */ s64 mField00;
    /* 0x08 */ s32 mField08[4];
    /* 0x18 */ u8 mField18;
    /* 0x1C */ void *mField1C;
    /* 0x20 */ s32 mField20[4];
    /* 0x30 */ void *mField30;
    /* 0x34 */ void *mField34;
} UnkObj5B66A0;

extern u16 data_00702FAC;
extern s32 func_005BB350();
extern s32 data_00702FB4;

s32 func_005B66A0(UnkObj5B66A0 **arg0)
{
    UnkObj5B66A0 *handle;

    if (arg0 == NULL)
    {
        return 0x181A;
    }
    if (*arg0 == NULL || (*arg0)->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if ((*arg0)->mField18 != 10)
    {
        return 0x17E3;
    }
    data_00702FAC--;
    handle = *arg0;
    handle->mField00 = 0;
    func_005BB350(&handle->mField1C);
    if (handle->mField30 != NULL)
    {
        data_00702F94(handle->mField30);
        handle->mField30 = NULL;
    }
    if (handle->mField34 != NULL)
    {
        data_00702F94(handle->mField34);
        handle->mField34 = NULL;
    }
    if (handle != NULL)
    {
        data_00702F94(handle);
    }
    *arg0 = NULL;
    data_00702FB4 = 0;
    return 0;
}

typedef struct UnkObj5B6A98
{
    /* 0x00 */ s64 mField00;
    /* 0x08 */ s32 mField08[4];
    /* 0x18 */ u8 mField18;
    /* 0x1C */ void *mField1C;
} UnkObj5B6A98;

extern void func_005BDC50(void *, f32);
extern void func_005BDC58(void *, f32);
extern void func_005BDC60(void *, f32);
extern void func_005BDC88(void *, f32);
extern void func_005BDC68(void *, f32);
extern void func_005BDCE8(void *, f32);
extern void func_005BDCA8(void *, f32);

s32 func_005B6A98(UnkObj5B6A98 *arg0, f32 *arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 11)
    {
        return 0x17E3;
    }
    func_005BDC50(arg0->mField1C, arg1[0]);
    func_005BDC58(arg0->mField1C, arg1[1]);
    func_005BDC60(arg0->mField1C, arg1[2]);
    func_005BDC88(arg0->mField1C, arg1[3]);
    func_005BDC68(arg0->mField1C, arg1[4]);
    func_005BDCE8(arg0->mField1C, arg1[5]);
    func_005BDCA8(arg0->mField1C, arg1[6]);
    return 0;
}

/* The handle of the encoder (mField18 is 10) or of the decoder (11). */
typedef struct UnkObj5B5160_4C
{
    /* 0x00 */ void *mField00;
    /* 0x04 */ void *mField04;
    /* 0x08 */ void *mField08;
    /* 0x0C */ s32 mField0C[2];
    /* 0x14 */ s16 mField14;
    /* 0x16 */ s16 mField16;
    /* 0x18 */ u16 mField18;
    /* 0x1A */ s16 mField1A;
    /* 0x1C */ s16 mField1C;
    /* 0x1E */ s8 mField1E;
} UnkObj5B5160_4C;

typedef struct UnkObj5B5160_1C
{
    /* 0x00 */ s32 mField00[19];
    /* 0x4C */ UnkObj5B5160_4C *mField4C;
} UnkObj5B5160_1C;

typedef struct UnkObj5B5160
{
    /* 0x00 */ s64 mField00;
    /* 0x08 */ s32 mField08[4];
    /* 0x18 */ u8 mField18;
    /* 0x1C */ UnkObj5B5160_1C *mField1C;
    /* 0x20 */ s32 mField20[2];
    /* 0x28 */ s32 *mField28;
} UnkObj5B5160;



s32 func_005B5160(UnkObj5B5160 *arg0)
{
    UnkObj5B5160_1C *owner;
    UnkObj5B5160_4C *object;

    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    owner = arg0->mField1C;
    object = data_00702F90(1, sizeof(UnkObj5B5160_4C));
    owner->mField4C = object;
    if (object == NULL)
    {
        return 0x1770;
    }
    if (func_005B5F38(&object->mField04, 160, 8000.0f) != 0)
    {
        return 0x1770;
    }
    if (func_005B5948(&object->mField08) != 0)
    {
        return 0x1770;
    }
    object->mField00 = arg0;
    object->mField14 = 0;
    object->mField1E = 0;
    return 0;
}

s32 func_005B5210(UnkObj5B5160 *arg0)
{
    UnkObj5B5160_4C *object;

    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    object = arg0->mField1C->mField4C;
    if (func_005B6008(&object->mField04) != 0)
    {
        return 0x17E8;
    }
    if (func_005B59D0(&object->mField08) != 0)
    {
        return 0x17E8;
    }
    if (object != NULL)
    {
        data_00702F94(object);
    }
    return 0;
}

s32 func_005B5298(UnkObj5B5160 *arg0, u16 arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    arg0->mField1C->mField4C->mField1A = arg1;
    return 0;
}

s32 func_005B52E0(UnkObj5B5160 *arg0, u16 *arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    *arg1 = arg0->mField1C->mField4C->mField1A;
    return 0;
}

s32 func_005B5328(UnkObj5B5160 *arg0, u16 arg1)
{
    UnkObj5B5160_4C *object;

    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    object = arg0->mField1C->mField4C;
    if (arg1 >= 256)
    {
        return 0x1968;
    }
    object->mField18 = arg1;
    return 0;
}

s32 func_005B5380(UnkObj5B5160 *arg0, u16 *arg1)
{
    if (arg1 == NULL)
    {
        return 0x181A;
    }
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    *arg1 = arg0->mField1C->mField4C->mField18;
    return 0;
}

s32 func_005B53D8(UnkObj5B5160 *arg0, s16 *arg1)
{
    if (arg1 == NULL)
    {
        return 0x181A;
    }
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    *arg1 = arg0->mField1C->mField4C->mField1C;
    return 0;
}

s32 func_005B5430(UnkObj5B5160 *arg0)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    arg0->mField1C->mField4C->mField1E = 1;
    return 0;
}

s32 func_005B5478(UnkObj5B5160 *arg0)
{
    UnkObj5B5160_4C *object;

    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    object = arg0->mField1C->mField4C;
    object->mField1E = 0;
    object->mField14 = 0;
    return 0;
}

s32 func_005B54C0(UnkObj5B5160 *arg0, s16 arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    arg0->mField1C->mField4C->mField16 = arg1;
    return 0;
}

s32 func_005B5508(UnkObj5B5160 *arg0, s16 *arg1)
{
    if (arg1 == NULL)
    {
        return 0x181A;
    }
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    *arg1 = arg0->mField1C->mField4C->mField16;
    return 0;
}

s32 func_005B5560(UnkObj5B5160 *arg0, s16 arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    arg0->mField1C->mField4C->mField14 = arg1;
    return 0;
}

s32 func_005B55A8(UnkObj5B5160 *arg0, s16 *arg1)
{
    if (arg1 == NULL)
    {
        return 0x181A;
    }
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    *arg1 = arg0->mField1C->mField4C->mField14;
    return 0;
}

s32 func_005B6048(UnkObj5B5160 *arg0, f32 arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    func_005BB3D8(arg0->mField1C, arg1);
    return 0;
}

s32 func_005B6090(UnkObj5B5160 *arg0, f32 arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    func_005BB3E8(arg0->mField1C, arg1);
    return 0;
}

s32 func_005B60D8(UnkObj5B5160 *arg0, f32 arg1, f32 arg2)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    func_005BB3D8(arg0->mField1C, arg1);
    func_005BB3E8(arg0->mField1C, arg2);
    return 0;
}

s32 func_005B6148(UnkObj5B5160 *arg0, f32 arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    func_005BB3F8(arg0->mField1C, arg1);
    return 0;
}

s32 func_005B6190(UnkObj5B5160 *arg0, f32 arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    func_005BB408(arg0->mField1C, arg1);
    return 0;
}

s32 func_005B61D8(UnkObj5B5160 *arg0, f32 arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    func_005BB428(arg0->mField1C, arg1);
    return 0;
}

s32 func_005B6220(UnkObj5B5160 *arg0, f32 arg1, f32 arg2, f32 arg3)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    func_005BB3F8(arg0->mField1C, arg1);
    func_005BB408(arg0->mField1C, arg2);
    func_005BB428(arg0->mField1C, arg3);
    return 0;
}

s32 func_005B62A8(UnkObj5B5160 *arg0, f32 arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    func_005BB448(arg0->mField1C, arg1);
    return 0;
}

s32 func_005B62F0(UnkObj5B5160 *arg0, f32 arg1, f32 arg2)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    func_005BB3E8(arg0->mField1C, arg2);
    func_005BB460(arg0->mField1C, arg1);
    return 0;
}

s32 func_005B6780(UnkObj5B5160 *arg0, f32 arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 11)
    {
        return 0x17E3;
    }
    func_005BDC50(arg0->mField1C, arg1);
    return 0;
}

s32 func_005B67C8(UnkObj5B5160 *arg0, f32 arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 11)
    {
        return 0x17E3;
    }
    func_005BDC58(arg0->mField1C, arg1);
    return 0;
}

s32 func_005B6810(UnkObj5B5160 *arg0, f32 arg1, f32 arg2)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 11)
    {
        return 0x17E3;
    }
    func_005BDC50(arg0->mField1C, arg1);
    func_005BDC58(arg0->mField1C, arg2);
    return 0;
}

s32 func_005B6880(UnkObj5B5160 *arg0, f32 arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 11)
    {
        return 0x17E3;
    }
    func_005BDC60(arg0->mField1C, arg1);
    return 0;
}

s32 func_005B68C8(UnkObj5B5160 *arg0, f32 arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 11)
    {
        return 0x17E3;
    }
    func_005BDC88(arg0->mField1C, arg1);
    return 0;
}

s32 func_005B6910(UnkObj5B5160 *arg0, f32 arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 11)
    {
        return 0x17E3;
    }
    func_005BDC68(arg0->mField1C, arg1);
    return 0;
}

s32 func_005B6958(UnkObj5B5160 *arg0, f32 arg1, f32 arg2, f32 arg3)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 11)
    {
        return 0x17E3;
    }
    func_005BDC60(arg0->mField1C, arg1);
    func_005BDC88(arg0->mField1C, arg2);
    func_005BDC68(arg0->mField1C, arg3);
    return 0;
}

s32 func_005B69E0(UnkObj5B5160 *arg0, f32 arg1)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 11)
    {
        return 0x17E3;
    }
    func_005BDCA8(arg0->mField1C, arg1);
    return 0;
}

s32 func_005B6A28(UnkObj5B5160 *arg0, f32 arg1, f32 arg2)
{
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 11)
    {
        return 0x17E3;
    }
    func_005BDC58(arg0->mField1C, arg2);
    func_005BDCE8(arg0->mField1C, arg1);
    return 0;
}

typedef struct UnkObj5B58C8
{
    /* 0x00 */ f32 *mField00;
    /* 0x04 */ f32 mField04;
    /* 0x08 */ s16 mField08;
} UnkObj5B58C8;


void func_005B58C8(UnkObj5B58C8 *arg0)
{
    s16 i;

    if (arg0->mField08 < 85)
    {
        for (i = 0; i < 33; i++)
        {
            arg0->mField00[i] *= 0.992f;
        }
    }
    else
    {
        arg0->mField08 = 84;
    }
    arg0->mField08++;
}

typedef struct UnkObj5B5D80
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04;
    /* 0x08 */ f32 mField08;
    /* 0x0C */ s16 mField0C;
    /* 0x0E */ u16 mField0E;
    /* 0x10 */ s16 mField10;
    /* 0x12 */ s8 mField12;
    /* 0x13 */ s8 mField13;
    /* 0x14 */ s8 mField14;
    /* 0x15 */ s8 mField15;
} UnkObj5B5D80;


void func_005B5D80(s16 arg0, UnkObj5B5D80 *arg1, f32 arg2, f32 arg3)
{
    f32 value;
    f32 least;
    s16 count;

    if (arg1->mField13 == 0)
    {
        arg1->mField0E = 0;
        arg1->mField14 = 0;
        return;
    }
    least = arg3 - 56.666668f;
    value = arg0 - 42.5f;
    if (value <= least)
    {
        value = least;
    }
    if (value <= arg2)
    {
        count = ++arg1->mField0E;
        if (count >= 2)
        {
            arg1->mField14 = 1;
            arg1->mField0E = 1;
        }
        else
        {
            arg1->mField14 = 0;
        }
    }
    else
    {
        arg1->mField0E = 0;
        arg1->mField14 = 0;
    }
}
