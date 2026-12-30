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

typedef struct UnkObj5B5600
{
    f32 *mField00; /* 0x00 */
    f32 mField04;  /* 0x04 */
    s16 mField08;  /* 0x08 */
} UnkObj5B5600;
void func_005B5600(u8, UnkObj5B5600 *);
typedef struct UnkObj5B5730
{
    s32 pad00;
    f32 mField04; /* 0x04 */
} UnkObj5B5730;
s16 func_005B5730(UnkObj5B5730 *, s16);
void func_005B58C8();
typedef struct UnkObj5B5A40
{
    f32 mField00; /* 0x00 */
    s32 pad04[3];
    s16 pad10;
    s8 mField12; /* 0x12 */
    s8 mField13; /* 0x13 */
} UnkObj5B5A40;
void func_005B5A40(UnkObj5B5A40 *, f32);
struct UnkObj5B5CE8;
void func_005B5CE8(struct UnkObj5B5CE8 *arg0, f32 fparg0);
struct UnkObj5B5D80;
void func_005B5D80(s16, struct UnkObj5B5D80 *, f32, f32);
typedef struct UnkObj5B5E20
{
    s32 pad00[2];
    f32 mField08; /* 0x08 */
    s32 pad0C;
    s16 mField10; /* 0x10 */
    s16 pad12;
    s8 mField14; /* 0x14 */
    s8 mField15; /* 0x15 */
} UnkObj5B5E20;
s8 func_005B5E20(s16, u16, UnkObj5B5E20 *, f32);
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

typedef struct UnkObj5B7E68
{
    /* 0x00 */ s64 mField00;
    /* 0x08 */ s32 mField08[4];
    /* 0x18 */ u8 mField18;
    /* 0x1C */ s32 mField1C;
    /* 0x20 */ s32 mField20[4];
    /* 0x30 */ void *mField30;
    /* 0x34 */ void *mField34;
} UnkObj5B7E68;

extern s32 data_00702F88;
extern void *data_00702F78;
extern void *data_00702F7C;
extern s32 func_005BD390();

s32 func_005B7E68(UnkObj5B7E68 **arg0, UnkObj5B7E68 **arg1, UnkObj5B7E68 **arg2)
{
    UnkObj5B7E68 *a;
    UnkObj5B7E68 *b;
    UnkObj5B7E68 *c;

    if (arg0 == NULL || arg1 == NULL || arg2 == NULL)
    {
        return 0x181A;
    }
    if (data_00702F88 == 0)
    {
        return 0x17E6;
    }
    if (*arg0 == NULL || (*arg0)->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if ((*arg0)->mField18 != 11)
    {
        return 0x17E3;
    }
    if (*arg1 == NULL || (*arg1)->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if ((*arg1)->mField18 != 11)
    {
        return 0x17E3;
    }
    if (*arg2 == NULL || (*arg2)->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if ((*arg2)->mField18 != 11)
    {
        return 0x17E3;
    }
    data_00702FAC--;
    a = *arg0;
    b = *arg1;
    c = *arg2;
    a->mField00 = 0;
    b->mField00 = 0;
    c->mField00 = 0;
    func_005BD390(&a->mField1C, &b->mField1C, &c->mField1C);
    if (a->mField30 != NULL)
    {
        data_00702F94(a->mField30);
        a->mField30 = NULL;
    }
    if (a->mField34 != NULL)
    {
        data_00702F94(a->mField34);
        a->mField34 = NULL;
    }
    if (data_00702F78 != NULL)
    {
        data_00702F94(data_00702F78);
        data_00702F78 = NULL;
    }
    if (data_00702F7C != NULL)
    {
        data_00702F94(data_00702F7C);
        data_00702F7C = NULL;
    }
    if (a != NULL)
    {
        data_00702F94(a);
    }
    if (b != NULL)
    {
        data_00702F94(b);
    }
    if (c != NULL)
    {
        data_00702F94(c);
    }
    return 0;
}

s8 func_005B5E20(s16 arg0, u16 arg1, UnkObj5B5E20 *arg2, f32 fparg0)
{
    s32 limit = arg0;

    if (limit >= 255)
    {
        limit = 255;
    }

    if (arg2->mField14 == 1)
    {
        arg2->mField10 = 0;
        if (arg2->mField15 == 0 && limit <= fparg0)
        {
            arg2->mField15 = 1;
        }
    }
    else
    {
        arg2->mField10++;
        if (arg2->mField10 > (s16) (arg1 * arg2->mField08 + 0.5f))
        {
            arg2->mField15 = 0;
            if (arg2->mField10 > 0x7FBC)
            {
                arg2->mField10 = 0x7FBC;
            }
        }
    }
    return arg2->mField15;
}

typedef struct UnkObj5B6410
{
    /* 0x00 */ s64 mField00;
    /* 0x08 */ s64 mField08[2];
    /* 0x18 */ u8 mField18;
    /* 0x1C */ void *mField1C;
} UnkObj5B6410;

typedef struct UnkObj5B6410_2
{
    /* 0x00 */ void *mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ void *mField08;
    /* 0x0C */ u16 mField0C;
    /* 0x0E */ u16 mField0E;
    /* 0x10 */ u8 mField10;
    /* 0x12 */ u16 mField12;
    /* 0x14 */ u8 mField14;
} UnkObj5B6410_2;

extern s32 func_005B8D80(void);
extern s32 func_005B9818();
extern s32 func_005B98C0();
extern void func_005B9F70();
extern void func_005BA988();
extern void func_005BAB20();

s32 func_005B6410(UnkObj5B6410 *arg0, UnkObj5B6410_2 *arg1)
{
    s32 place[20];
    f32 work[20];

    if (arg1 == NULL)
    {
        return 0x181A;
    }
    if (arg1->mField08 == NULL)
    {
        return 0x17F2;
    }
    if (arg1->mField00 == NULL)
    {
        return 0x17ED;
    }
    if (arg1->mField0E >= arg1->mField0C)
    {
        return 0x1801;
    }
    if (arg1->mField12 >= arg1->mField0C)
    {
        return 0x1806;
    }
    if (arg1->mField10 >= 8)
    {
        return 0x17F7;
    }
    if (arg1->mField14 >= 8)
    {
        return 0x17FC;
    }
    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 10)
    {
        return 0x17DE;
    }
    if (func_005B8D80() == 3)
    {
        func_005B9818(arg0);
    }
    func_005BAB20(arg1->mField00, arg0->mField1C, place);
    func_005B9F70(work, arg0->mField1C, place);
    func_005BA988(work, arg1->mField08, &arg1->mField12, &arg1->mField14, arg1->mField0C, 0);
    if (func_005B8D80() == 3)
    {
        func_005B98C0(arg0);
    }
    return 0;
}

extern void *(*data_00702FA0)(s32, s32);
typedef struct UnkObj5B6560
{
    /* 0x00 */ s64 mField00;
    /* 0x08 */ s64 mField08;
    /* 0x10 */ s64 mField10;
    /* 0x18 */ u8 mField18;
    /* 0x1C */ s32 mField1C;
    /* 0x20 */ s32 mField20;
    /* 0x24 */ s32 mField24;
    /* 0x28 */ s32 mField28[2];
    /* 0x30 */ void *mField30;
    /* 0x34 */ void *mField34;
} UnkObj5B6560;

extern s32 func_005B9978(s32);
extern void func_005D8110(const char *);
extern char data_00766D38[];
extern char data_00766D68[];
extern s32 func_005BAD10();

s32 func_005B6560(UnkObj5B6560 **arg0)
{
    UnkObj5B6560 *handle;
    s32 state;

    if (arg0 == NULL)
    {
        return 0x181A;
    }
    *arg0 = NULL;
    state = func_005B9978(0);
    if (state == 1)
    {
        func_005D8110(data_00766D38);
        return 0x1965;
    }
    if (state == -1)
    {
        func_005D8110(data_00766D68);
        return 0x1965;
    }
    handle = data_00702F90(1, 0x38);
    if (handle == NULL)
    {
        return 0x1770;
    }
    *arg0 = handle;
    handle->mField18 = 10;
    handle->mField00 = 0xFACE;
    handle->mField08 = 100;
    handle->mField10 = 3000;
    if (func_005B8D80() == 3)
    {
        handle->mField30 = data_00702FA0(64, 0x1000);
        if (handle->mField30 == NULL)
        {
            return 0x1770;
        }
        handle->mField34 = data_00702FA0(64, 0x1000);
        if (handle->mField34 == NULL)
        {
            return 0x1770;
        }
    }
    data_00702FB4 = 0;
    if (func_005BAD10(&handle->mField1C, handle->mField24) != 0)
    {
        func_005B66A0(arg0);
        return 0x1770;
    }
    data_00702FAC++;
    return 0;
}

typedef struct UnkObj5B7848
{
    /* 0x00 */ s64 mField00;
    /* 0x08 */ s64 mField08;
    /* 0x10 */ s64 mField10;
    /* 0x18 */ u8 mField18;
    /* 0x1C */ s32 mField1C;
    /* 0x20 */ s32 mField20;
    /* 0x24 */ s32 mField24;
    /* 0x28 */ s32 mField28[2];
    /* 0x30 */ void *mField30;
    /* 0x34 */ void *mField34;
} UnkObj5B7848;

extern s32 data_00702FB8;
extern char data_00766DC8[];
extern char data_00766DF8[];
extern s32 func_005BCBF0();
extern s32 func_005B8598();

s32 func_005B7848(UnkObj5B7848 **arg0)
{
    UnkObj5B7848 *handle;
    s32 state;

    if (arg0 == NULL)
    {
        return 0x181A;
    }
    *arg0 = NULL;
    state = func_005B9978(0);
    if (state == 1)
    {
        func_005D8110(data_00766DC8);
        return 0x1965;
    }
    if (state == -1)
    {
        func_005D8110(data_00766DF8);
        return 0x1965;
    }
    handle = data_00702F90(1, 0x38);
    if (handle == NULL)
    {
        return 0x1770;
    }
    *arg0 = handle;
    handle->mField18 = 11;
    handle->mField00 = 0xFACE;
    if (func_005B8D80() == 3)
    {
        handle->mField30 = data_00702FA0(64, 0x1000);
        if (handle->mField30 == NULL)
        {
            return 0x1770;
        }
        handle->mField34 = data_00702FA0(64, 0x1000);
        if (handle->mField34 == NULL)
        {
            return 0x1770;
        }
    }
    if (func_005BCBF0(&handle->mField1C) != 0)
    {
        func_005B8598(arg0);
        return 0x1770;
    }
    data_00702FAC++;
    data_00702FB8 = 0;
    return 0;
}

typedef struct UnkObj5B7BC0
{
    /* 0x00 */ s64 mField00;
    /* 0x08 */ s64 mField08;
    /* 0x10 */ s64 mField10;
    /* 0x18 */ u8 mField18;
    /* 0x1C */ s32 mField1C;
    /* 0x20 */ s32 mField20;
    /* 0x24 */ s32 mField24;
    /* 0x28 */ s32 mField28[2];
    /* 0x30 */ void *mField30;
    /* 0x34 */ void *mField34;
} UnkObj5B7BC0;

extern s32 data_00702F8C;
extern void *data_00702F80;
extern void *data_00702F84;
extern s32 func_005BD068();
extern s32 func_005B8030();
extern s32 func_005B9D60(void);

s32 func_005B7BC0(UnkObj5B7BC0 **arg0, UnkObj5B7BC0 **arg1, UnkObj5B7BC0 **arg2, UnkObj5B7BC0 **arg3)
{
    UnkObj5B7BC0 *a;
    UnkObj5B7BC0 *b;
    UnkObj5B7BC0 *c;
    UnkObj5B7BC0 *d;
    s32 state;
    s32 mode;

    if (arg0 == NULL || arg1 == NULL || arg2 == NULL || arg3 == NULL)
    {
        return 0x181A;
    }
    *arg0 = NULL;
    *arg1 = NULL;
    *arg2 = NULL;
    *arg3 = NULL;
    state = func_005B9978(0);
    if (state == 1)
    {
        func_005D8110(data_00766DC8);
        return 0x1965;
    }
    if (state == -1)
    {
        func_005D8110(data_00766DF8);
        return 0x1965;
    }
    a = data_00702F90(1, 0x38);
    if (a == NULL)
    {
        return 0x1770;
    }
    *arg0 = a;
    a->mField18 = 11;
    a->mField00 = 0xFACE;
    b = data_00702F90(1, 0x38);
    if (b == NULL)
    {
        return 0x1770;
    }
    *arg1 = b;
    b->mField18 = 11;
    b->mField00 = 0xFACE;
    c = data_00702F90(1, 0x38);
    if (c == NULL)
    {
        return 0x1770;
    }
    *arg2 = c;
    c->mField18 = 11;
    c->mField00 = 0xFACE;
    d = data_00702F90(1, 0x38);
    if (d == NULL)
    {
        return 0x1770;
    }
    *arg3 = d;
    d->mField18 = 11;
    d->mField00 = 0xFACE;
    if (func_005B8D80() == 3)
    {
        a->mField30 = data_00702FA0(64, 0x1000);
        if (a->mField30 == NULL)
        {
            return 0x1770;
        }
        a->mField34 = data_00702FA0(64, 0x1000);
        if (a->mField34 == NULL)
        {
            return 0x1770;
        }
    }
    b->mField30 = NULL;
    b->mField34 = NULL;
    c->mField30 = NULL;
    c->mField34 = NULL;
    d->mField30 = NULL;
    d->mField34 = NULL;
    if (func_005BD068(&a->mField1C, &b->mField1C, &c->mField1C, &d->mField1C) != 0)
    {
        func_005B8030(arg0, arg1, arg2, arg3);
        return 0x1770;
    }
    data_00702FAC++;
    mode = func_005B9D60();
    if (mode == 2)
    {
        data_00702F80 = data_00702FA0(128, 0x4000);
        if (data_00702F80 == NULL)
        {
            return 0x1770;
        }
    }
    if (mode == 1 || mode == 2)
    {
        data_00702F84 = data_00702FA0(64, 0x3210);
        if (data_00702F84 == NULL)
        {
            return 0x1770;
        }
    }
    data_00702FB8 = 0;
    data_00702F8C = 1;
    return 0;
}

typedef struct UnkObj5B6B48
{
    /* 0x00 */ s64 mField00;
    /* 0x08 */ s64 mField08[2];
    /* 0x18 */ u8 mField18;
    /* 0x1C */ void *mField1C;
    /* 0x20 */ s32 mField20[2];
    /* 0x28 */ void *mField28;
} UnkObj5B6B48;

typedef struct UnkObj5B6B48_2
{
    /* 0x00 */ void *mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ void *mField08;
    /* 0x0C */ u16 mField0C;
    /* 0x0E */ u16 mField0E;
    /* 0x10 */ u8 mField10;
    /* 0x12 */ u16 mField12;
    /* 0x14 */ u8 mField14;
} UnkObj5B6B48_2;

extern s32 func_005B8DA0(s32);
extern s32 func_005BD6E8();
typedef struct UnkObj5B6B48_3
{
    /* 0x00 */ f32 mField00;
    /* 0x04 */ f32 mField04[12];
    /* 0x34 */ f32 mField34[12];
} UnkObj5B6B48_3;


s32 func_005B6B48(UnkObj5B6B48 *arg0, UnkObj5B6B48_2 *arg1, UnkObj5B6B48_3 *arg2)
{
    f32 second[12];
    f32 first[16];
    f32 level;
    s32 i;

    if (arg0 == NULL || arg0->mField00 != 0xFACE)
    {
        return 0x17D4;
    }
    if (arg0->mField18 != 11)
    {
        return 0x17E3;
    }
    if (arg1 == NULL)
    {
        return 0x181A;
    }
    if (arg1->mField08 == NULL)
    {
        return 0x17F2;
    }
    if (arg1->mField00 == NULL)
    {
        return 0x17ED;
    }
    if (arg1->mField0E >= arg1->mField0C)
    {
        return 0x1801;
    }
    if (arg1->mField12 >= arg1->mField0C)
    {
        return 0x1806;
    }
    if (arg1->mField10 >= 8)
    {
        return 0x17F7;
    }
    if (arg1->mField14 >= 8)
    {
        return 0x17FC;
    }
    arg0->mField28 = arg1;
    if (func_005B8D80() == 3)
    {
        func_005B9818(arg0);
    }
    func_005B8DA0(0);
    func_005BD6E8(arg0->mField1C, arg1->mField00, &arg1->mField04, arg1->mField08, arg1->mField0C, &arg1->mField0E, &arg1->mField10, second, first, &level);
    if (arg2 != NULL)
    {
        arg2->mField00 = level;
        for (i = 0; i < 12; i++)
        {
            arg2->mField04[i] = first[i];
        }
        for (i = 0; i < 12; i++)
        {
            arg2->mField34[i] = second[i];
        }
    }
    if (func_005B8D80() == 3)
    {
        func_005B98C0(arg0);
    }
    return 0;
}

typedef struct UnkObj5B7970
{
    /* 0x00 */ s64 mField00;
    /* 0x08 */ s64 mField08;
    /* 0x10 */ s64 mField10;
    /* 0x18 */ u8 mField18;
    /* 0x1C */ s32 mField1C;
    /* 0x20 */ s32 mField20;
    /* 0x24 */ s32 mField24;
    /* 0x28 */ s32 mField28[2];
    /* 0x30 */ void *mField30;
    /* 0x34 */ void *mField34;
} UnkObj5B7970;

extern s32 func_005BCD88();

s32 func_005B7970(UnkObj5B7970 **arg0, UnkObj5B7970 **arg1, UnkObj5B7970 **arg2)
{
    UnkObj5B7970 *a;
    UnkObj5B7970 *b;
    UnkObj5B7970 *c;
    s32 state;
    s32 mode;

    if (arg0 == NULL || arg1 == NULL || arg2 == NULL)
    {
        return 0x181A;
    }
    *arg0 = NULL;
    *arg1 = NULL;
    *arg2 = NULL;
    state = func_005B9978(0);
    if (state == 1)
    {
        func_005D8110(data_00766DC8);
        return 0x1965;
    }
    if (state == -1)
    {
        func_005D8110(data_00766DF8);
        return 0x1965;
    }
    a = data_00702F90(1, 0x38);
    if (a == NULL)
    {
        return 0x1770;
    }
    *arg0 = a;
    a->mField18 = 11;
    a->mField00 = 0xFACE;
    b = data_00702F90(1, 0x38);
    if (b == NULL)
    {
        return 0x1770;
    }
    *arg1 = b;
    b->mField18 = 11;
    b->mField00 = 0xFACE;
    c = data_00702F90(1, 0x38);
    if (c == NULL)
    {
        return 0x1770;
    }
    *arg2 = c;
    c->mField18 = 11;
    c->mField00 = 0xFACE;
    if (func_005B8D80() == 3)
    {
        a->mField30 = data_00702FA0(64, 0x1000);
        if (a->mField30 == NULL)
        {
            return 0x1770;
        }
        a->mField34 = data_00702FA0(64, 0x1000);
        if (a->mField34 == NULL)
        {
            return 0x1770;
        }
    }
    b->mField30 = NULL;
    b->mField34 = NULL;
    c->mField30 = NULL;
    c->mField34 = NULL;
    if (func_005BCD88(&a->mField1C, &b->mField1C, &c->mField1C) != 0)
    {
        func_005B7E68(arg0, arg1, arg2);
        return 0x1770;
    }
    data_00702FAC++;
    mode = func_005B9D60();
    if (mode == 2)
    {
        data_00702F78 = data_00702FA0(128, 0x4000);
        if (data_00702F78 == NULL)
        {
            return 0x1770;
        }
    }
    if (mode == 1 || mode == 2)
    {
        data_00702F7C = data_00702FA0(64, 0x3210);
        if (data_00702F7C == NULL)
        {
            return 0x1770;
        }
    }
    data_00702FB8 = 0;
    data_00702F88 = 1;
    return 0;
}

f32 func_005CB5A8(f32, f32);

s16 func_005B5730(UnkObj5B5730 *arg0, s16 arg1)
{
    s32 known = arg1 > 0;
    s32 pitch = known ? arg1 : 176;
    f32 all = pitch - arg0->mField04;
    f32 change;
    f32 value;

    if (all <= 16.0f && all >= -16.0f)
    {
        change = 0.0f;
    }
    else if (all < -16.0f)
    {
        change = all + 16.0f;
    }
    else
    {
        change = all - 16.0f;
    }
    if (change == 0.0f)
    {
        return 0;
    }
    if (change < 0.0f)
    {
        value = -func_005CB5A8(10.0f, -change * 0.01764706f);
        if (value < -1.0592537f)
        {
            value = -1.0592537f;
        }
        return (s16) ((value + 1.0f) * 4000.0f);
    }
    else
    {
        value = func_005CB5A8(10.0f, change * 0.01764706f);
        if (value > 1.0592537f)
        {
            value = 1.0592537f;
        }
        return (s16) ((value - 1.0f) * 4000.0f);
    }
}

void func_005B5600(u8 arg0, UnkObj5B5600 *arg1)
{
    s32 slot = arg0 >> 3;
    f32 total;
    s32 i;

    total = arg1->mField00[slot] = (arg1->mField00[slot] - 1.0f) * 0.96875f + 1.0f;
    for (i = 0; i < slot; i++)
    {
        arg1->mField00[i] *= 0.96875f;
        total += arg1->mField00[i];
    }
    for (i = slot + 1; i < 33; i++)
    {
        arg1->mField00[i] *= 0.96875f;
        total += arg1->mField00[i];
    }
    arg1->mField04 = 0.0f;
    for (i = 0; i < 33; i++)
    {
        arg1->mField04 += i * arg1->mField00[i] / total;
    }
    arg1->mField04 *= 8.0f;
    arg1->mField08 = 0;
}

void func_005B5A40(UnkObj5B5A40 *arg0, f32 fparg0)
{
    f32 limit = arg0->mField00;
    f32 level = limit;
    f32 x;

    if (limit < 160000.0f)
    {
        f32 c = limit * 1.00547f;
        f32 a = limit + 1.125f;
        limit = c >= a ? c : a;
    }
    else if (limit < 500000.0f)
    {
        limit = limit * 1.001367f;
    }
    else
    {
        limit = limit * 1.000684f;
    }
    if (fparg0 < level)
    {
        if (arg0->mField12 <= 0)
        {
            limit = limit >= level * 0.1f + (fparg0 + 1.0f) * 0.9f ? level * 0.1f + (fparg0 + 1.0f) * 0.9f : limit;
        }
        if (fparg0 <= level * 0.001f)
        {
            if (fparg0 < 1.0f)
            {
                x = level * 0.65f + (fparg0 + 1.0f) * 0.35f;
                limit = limit >= x ? x : limit;
            }
            else
            {
                x = level * 0.4f + fparg0 * 0.6f;
                limit = limit >= x ? x : limit;
            }
        }
        else if (fparg0 <= level * 0.01f)
        {
            x = level * 0.3f + fparg0 * 0.7f;
            limit = limit >= x ? x : limit;
        }
        else
        {
            x = level * 0.2f + fparg0 * 0.8f;
            limit = limit >= x ? x : limit;
        }
    }
    else if (arg0->mField13 == 0)
    {
        x = level * 0.75f + fparg0 * 0.25f;
        limit = x >= limit ? x : limit;
    }
    if (limit > 5059644.0f)
    {
        limit = 5059644.0f;
    }
    if (arg0->mField12 <= 0)
    {
        arg0->mField12++;
    }
    arg0->mField00 = limit;
}
