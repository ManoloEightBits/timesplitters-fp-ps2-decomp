#include "common/types.h"

// Functions of 0x005C8688..0x005CBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

void func_005C8640();     // 0x005C8640

void func_005C9658(s32 **arg0);     // 0x005C9658

void func_005CB5D8();     // 0x005CB5D8

void func_005CB9B0();     // 0x005CB9B0

void func_005CBD48();     // 0x005CBD48

void func_005CBF10();     // 0x005CBF10

void func_005CC180();     // 0x005CC180

void func_005CC308();     // 0x005CC308

void func_005CC5C0();     // 0x005CC5C0

void func_005CC698();     // 0x005CC698

f32 func_005CD230(f32);     // 0x005CD230

extern s32 data_00704D24;

extern s32 data_0070C870;

extern s32 data_0070C8C8;

extern s32 data_0070C8F8;

extern s32 data_0070C988;

void func_005C8688(s32 **arg0)
{
    *arg0 = &data_0070C870;
}

void func_005C8698(s32 **arg0)
{
    *arg0 = &data_0070C870;
}

s32 func_005C9208(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = data_00704D24;
    data_00704D24 = arg0;
    return temp_v0;
}

void func_005C94D8(s32 **arg0)
{
    *arg0 = &data_0070C988;
}

void func_005C94E8(s32 **arg0)
{
    *arg0 = &data_0070C988;
}

void func_005C94F8(s32 **arg0)
{
    *arg0 = &data_0070C988;
    func_005C8640();
}

s32 func_005C9628()
{
    return 0;
}

s32 func_005C9630()
{
    return 0;
}

s32 func_005C9650()
{
    return 0;
}

void func_005C9730(s32 **arg0)
{
    *arg0 = &data_0070C8F8;
    func_005C9658(arg0);
    func_005C8640(arg0);
}

void func_005C97B8(s32 **arg0)
{
    *arg0 = &data_0070C8C8;
    func_005C9658(arg0);
    func_005C8640(arg0);
}

void func_005CB500()
{
    func_005CB5D8();
}

// name: TS2 OPM53 SCUS-97176 symtab asinf (../../../../../src/newlib/libm/math/wf_asin.c)
void asinf()
{
    func_005CB9B0();
}

// name: TS2 OPM53 SCUS-97176 symtab atan2f (../../../../../src/newlib/libm/math/wf_atan2.c)
void atan2f()
{
    func_005CBD48();
}

void func_005CB548()
{
    func_005CBF10();
}

void func_005CB560()
{
    func_005CC180();
}

void func_005CB578()
{
    func_005CC308();
}

void func_005CB590()
{
    func_005CC5C0();
}

// name: TS2 OPM53 SCUS-97176 symtab powf (../../../../../src/newlib/libm/math/wf_pow.c)
void powf()
{
    func_005CC698();
}

/* name: the codec's square roots (func_005C1750) call it when sqrt.s gives NaN, as the compiler does for sqrtf() */
f32 sqrtf(f32 arg0)
{
    return func_005CD230(arg0);
}

typedef struct UnkObj5C9638
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5C9638;

typedef struct UnkObj5C9638_arg1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5C9638_arg1;

s32 func_005C9638(UnkObj5C9638 *arg0, UnkObj5C9638_arg1 *arg1)
{
    return arg0->mField04 == arg1->mField04;
}

void func_005CA6D0();

extern s32 data_00704D30;

extern s32 data_00873950;

s32 func_005CAA60(s32 *arg0, s32 arg1);

/* Synthesized from m2c (0x005CA790) */
void func_005CA790(void)
{
    data_00704D30 = func_005CAA60(&data_00873950, func_005CA6D0) == 0;
}

typedef struct UnkObj5C9FC0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5C9FC0;

typedef struct UnkObj5C9FC0_arg1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5C9FC0_arg1;

typedef struct UnkObj5C9FC0_arg3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj5C9FC0_arg3;

s32 func_005C9FC0(UnkObj5C9FC0 *arg0, UnkObj5C9FC0_arg1 *arg1, s32 arg2, UnkObj5C9FC0_arg3 *arg3)
{
    if (arg0->mField04 == arg1->mField04)
    {
        arg3->mField00 = arg2;
        arg3->mField0C = 8;
        arg3->mField04 = 6;
        return 1;
    }
    return 0;
}

/* Synthesized from m2c (0x005C98A0) */
s32 func_005C98A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    return (!(arg4 != arg2)) ? 6 : 1;
}

/* Synthesized from m2c (0x005C8758) */
typedef struct UnkObj5C8758_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5C8758_elem;

s32 func_005C8758(void **arg0)
{
    return ((UnkObj5C8758_elem *)(u8 *)((*(void **)((u8 *)(*arg0) - 4))))->mField04;
}

extern s32 data_0070C928;

/* Synthesized from m2c (0x005C96A8) */
void func_005C96A8(s32 **arg0)
{
    *arg0 = &data_0070C928;
    func_005C94D8(arg0);
    func_005C8640(arg0);
}

/* Synthesized from m2c (0x005C9A28) */
typedef struct UnkObj5C9A28
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5C9A28;
typedef struct UnkObj5C9A28_arg3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5C9A28_arg3;
typedef struct UnkObj5C9A28_arg5
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5C9A28_arg5;
typedef struct UnkObj5C9A28_arg7
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj5C9A28_arg7;

s32 func_005C9A28(UnkObj5C9A28 *arg0, s32 arg1, s32 arg2, UnkObj5C9A28_arg3 *arg3, s32 arg4, UnkObj5C9A28_arg5 *arg5, s32 arg6, UnkObj5C9A28_arg7 *arg7)
{

    if ((arg4 == arg6) && (arg0->mField04 == arg5->mField04))
    {
        arg7->mField08 = arg2;
    }
    else if (arg0->mField04 == arg3->mField04)
    {
        arg7->mField00 = arg4;
        arg7->mField04 = arg2;
        arg7->mField0C = 1;
    }
    return 0;
}

/* Synthesized from m2c (0x005C86A8) */
void func_005C86A8(s32 **arg0)
{
    *arg0 = &data_0070C870;
    func_005C8640();
    return;
}

extern s32 data_0070C858;

/* Synthesized from m2c (0x005C86D0) */
void func_005C86D0(s32 **arg0)
{
    *arg0 = &data_0070C858;
    func_005C8688(arg0);
    return;
}

/* Synthesized from m2c (0x005C86F8) */
void func_005C86F8(s32 **arg0)
{
    *arg0 = &data_0070C858;
    func_005C8688(arg0);
    return;
}

/* Synthesized from m2c (0x005C8720) */
void func_005C8720(s32 **arg0)
{
    *arg0 = &data_0070C858;
    func_005C8688(arg0);
    func_005C8640(arg0);
    return;
}

extern s32 data_0070C8A0;

/* Synthesized from m2c (0x005C9340) */
void func_005C9340(s32 **arg0)
{
    *arg0 = &data_0070C8A0;
    func_005C8688(arg0);
    return;
}

/* Synthesized from m2c (0x005C9368) */
void func_005C9368(s32 **arg0)
{
    *arg0 = &data_0070C8A0;
    func_005C8688(arg0);
    return;
}

/* Synthesized from m2c (0x005C9390) */
void func_005C9390(s32 **arg0)
{
    *arg0 = &data_0070C8A0;
    func_005C8688(arg0);
    func_005C8640(arg0);
    return;
}

extern s32 data_0070C970;

/* Synthesized from m2c (0x005C9518) */
void func_005C9518(s32 **arg0)
{
    *arg0 = &data_0070C970;
    func_005C8688(arg0);
    return;
}

/* Synthesized from m2c (0x005C9540) */
void func_005C9540(s32 **arg0)
{
    *arg0 = &data_0070C970;
    func_005C8688(arg0);
    return;
}

/* Synthesized from m2c (0x005C9568) */
void func_005C9568(s32 **arg0)
{
    *arg0 = &data_0070C970;
    func_005C8688(arg0);
    func_005C8640(arg0);
    return;
}

extern s32 data_0070C958;

/* Synthesized from m2c (0x005C95A0) */
void func_005C95A0(s32 **arg0)
{
    *arg0 = &data_0070C958;
    func_005C8688(arg0);
    return;
}

/* Synthesized from m2c (0x005C95C8) */
void func_005C95C8(s32 **arg0)
{
    *arg0 = &data_0070C958;
    func_005C8688(arg0);
    return;
}

/* Synthesized from m2c (0x005C95F0) */
void func_005C95F0(s32 **arg0)
{
    *arg0 = &data_0070C958;
    func_005C8688(arg0);
    func_005C8640(arg0);
    return;
}

/* Synthesized from m2c (0x005C9658) */
void func_005C9658(s32 **arg0)
{
    *arg0 = &data_0070C928;
    func_005C94D8(arg0);
    return;
}

/* Synthesized from m2c (0x005C9680) */
void func_005C9680(s32 **arg0)
{
    *arg0 = &data_0070C928;
    func_005C94D8(arg0);
    return;
}

/* Synthesized from m2c (0x005C96E0) */
void func_005C96E0(s32 **arg0)
{
    *arg0 = &data_0070C8F8;
    func_005C9658(arg0);
    return;
}

/* Synthesized from m2c (0x005C9708) */
void func_005C9708(s32 **arg0)
{
    *arg0 = &data_0070C8F8;
    func_005C9658(arg0);
    return;
}

/* Synthesized from m2c (0x005C9768) */
void func_005C9768(s32 **arg0)
{
    *arg0 = &data_0070C8C8;
    func_005C9658(arg0);
    return;
}

/* Synthesized from m2c (0x005C9790) */
void func_005C9790(s32 **arg0)
{
    *arg0 = &data_0070C8C8;
    func_005C9658(arg0);
    return;
}

s32 func_0057C3E0();
void func_0057C430();
s32 *func_005D0BF0();

/* Synthesized from m2c (0x005CAA60) */
s32 func_005CAA60(s32 *arg0, s32 arg1)
{
    s32 *var_s0;
    s32 temp_v0;
    s32 var_s1;
    s32 var_v0;

    var_s1 = 0;
    var_s0 = func_005D0BF0();
    temp_v0 = func_0057C3E0();
loop_1:
    if ((*var_s0 == 0) && (arg1 != 0))
    {
        *var_s0 = 1;
        if (temp_v0 != 0)
        {
            func_0057C430();
        }
        *arg0 = var_s1;
        var_v0 = 0;
    }
    else
    {
        var_s1 += 1;
        var_s0 += 1;
        if (var_s1 >= 8)
        {
            if (temp_v0 != 0)
            {
                func_0057C430();
                var_v0 = -1;
            }
            else
            {
                var_v0 = -1;
            }
        }
        else
        {
            goto loop_1;
        }
    }
    return var_v0;
}

typedef struct UnkObj5C97F0
{
    void **vtable;
    s32 mField04;
} UnkObj5C97F0;

s32 func_005C97F0(UnkObj5C97F0 *arg0, UnkObj5C97F0 *arg1, s32 arg2, u32 arg3)
{
    if (arg0->mField04 == arg1->mField04)
    {
        return 1;
    }
    if (arg3 >= 4)
    {
        return 0;
    }
    return ((s32 (*)(UnkObj5C97F0 *, UnkObj5C97F0 *, s32)) arg1->vtable[5])(arg1, arg0, arg2);
}

typedef struct UnkObj5C98B8
{
    void **vtable;
    s32 mField04;
    struct UnkObj5C98B8 *mField08;
} UnkObj5C98B8;

s32 func_005C98B8(UnkObj5C98B8 *arg0, s32 arg1, s32 arg2, UnkObj5C98B8 *arg3, s32 arg4)
{
    if (arg4 == arg2 && arg0->mField04 == arg3->mField04)
    {
        return 6;
    }
    return ((s32 (*)(UnkObj5C98B8 *, s32, s32, UnkObj5C98B8 *, s32)) arg0->mField08->vtable[8])(arg0->mField08, arg1,
        arg2, arg3, arg4);
}

/* Synthesized from m2c (0x005C9A68) */
typedef struct UnkObj5C9A68
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    void *mField08; /* 0x08 */
} UnkObj5C9A68;
typedef struct UnkObj5C9A68_arg3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5C9A68_arg3;
typedef struct UnkObj5C9A68_arg5
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5C9A68_arg5;
typedef struct UnkObj5C9A68_arg7
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj5C9A68_arg7;

s32 func_005C9A68(UnkObj5C9A68 *arg0, s32 arg1, s32 arg2, UnkObj5C9A68_arg3 *arg3, s32 arg4, UnkObj5C9A68_arg5 *arg5, s32 arg6, UnkObj5C9A68_arg7 *arg7)
{
    s32 temp_t2;
    s32 var_v0;

    temp_t2 = arg0->mField04;
    if (temp_t2 == arg3->mField04)
    {
        arg7->mField04 = arg2;
        arg7->mField00 = arg4;
        if (arg1 >= 0)
        {
            arg7->mField0C = (!(((arg4 + arg1) ^ arg6)) ? 6 : 1);
            goto block_3;
        }
        var_v0 = 0;
        if (arg1 == -2)
        {
            arg7->mField0C = 1;
        }
    }
    else
    {
        if (arg4 != arg6)
        {
            goto block_15;
        }
        if (!(arg0->mField04 != arg5->mField04))
        {
            arg7->mField08 = arg2;
block_3:
            var_v0 = 0;
        }
        else
        {
block_15:
            var_v0 = (*(s32 (**)(void **))((u8 *)(*(s32 *)arg0->mField08) + 0x1C))(arg0->mField08);
        }
    }
    return var_v0;
}

const u8 * func_005C8880(const u8 *arg0, u64 *arg1)
{
    s32 shift = 0;
    u64 result = 0;
    u8 value;

    do
    {
        value = *arg0++;
        result |= (value & 0x7F) << shift;
        shift += 7;
    } while (value & 0x80);
    *arg1 = result;
    return arg0;
}

extern s32 *func_005D0BE0(void);
extern s32 func_00573030(void);
extern s32 GetThreadId(void);
extern void func_005D7280(void *);

void func_005CA6D0(void *arg0)
{
    s32 key = data_00873950;

    if (arg0 != NULL)
    {
        s32 *table = func_005D0BE0();
        s32 *used = func_005D0BF0();

        if (key < 9 && used[key] != 0)
        {
            s32 thread = 0;

            if (func_00573030() != 1)
            {
                thread = GetThreadId();
            }
            table[thread * 8 + key] = 0;
        }
        if (arg0 != NULL)
        {
            func_005D7280(arg0);
        }
    }
}

typedef struct UnkObj5C9FF0
{
    /* 0x00 */ s32 mField00;
    /* 0x04 */ s32 mField04;
    /* 0x08 */ s32 (***mField08)();
} UnkObj5C9FF0;

s32 func_005C9FF0(UnkObj5C9FF0 *arg0, UnkObj5C9FC0_arg1 *arg1, s32 arg2, UnkObj5C9FC0_arg3 *arg3)
{
    if (func_005C9FC0((UnkObj5C9FC0 *)arg0, arg1, arg2, arg3) != 0)
    {
        return 1;
    }
    return (*arg0->mField08)[6](arg0->mField08, arg1, arg2, arg3);
}

typedef struct UnkObj5CA5C8
{
    /* 0x00 */ u8 mField00[0x10];
    /* 0x10 */ struct UnkObj5CA5C8 *mField10;
    /* 0x14 */ s32 mField14;
    /* 0x18 */ u8 mField18[0x10];
    /* 0x28 */ s32 mField28;
    /* 0x2C */ s32 mField2C;
} UnkObj5CA5C8;

typedef struct UnkObj5CA8F0
{
    /* 0x00 */ UnkObj5CA5C8 *mField00;
    /* 0x04 */ s32 mField04;
} UnkObj5CA8F0;

extern UnkObj5CA8F0 *func_005CA8F0(void);

s32 func_005CA5C8(void *arg0)
{
    UnkObj5CA5C8 *header = (UnkObj5CA5C8 *)arg0 - 1;
    UnkObj5CA8F0 *globals = func_005CA8F0();
    UnkObj5CA5C8 *previous = globals->mField00;
    s32 count = header->mField14;

    if (count < 0)
    {
        count = 1 - count;
    }
    else
    {
        count++;
    }
    header->mField14 = count;
    globals->mField04--;
    if (header != previous)
    {
        header->mField10 = previous;
        globals->mField00 = header;
    }
    return header->mField28;
}
