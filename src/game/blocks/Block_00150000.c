#include "common/types.h"
#include "game/pulse.h"
#include "game/unk_00643674.h"

// Functions of 0x00150000..0x00153FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void guiDrawArrowRight(s32); // 0x00161DD0
void guiDrawArrowLeft(s32); // 0x00161E68
void guiDrawArrowUp(s32); // 0x00161F00
void guiDrawCircle(s32); // 0x00161F98

void func_00152C40(s32 arg0, s32 arg1)
{
    switch (arg0)                                   /* irregular */
    {
    case 0:
        guiDrawArrowUp(arg1);
        return;
    case 3:
        guiDrawArrowRight(arg1);
        return;
    case 2:
        guiDrawArrowLeft(arg1);
        return;
    case 1:
        guiDrawCircle(arg1);
        return;
    }
}

/* Synthesized from m2c (0x00150948) */
typedef struct UnkObj150948
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj150948;

s32 func_00150948(UnkObj150948 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != ((void *)0))
    {
        var_v0 = arg0->mFieldC8;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00151798) */
typedef struct UnkObj151798
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj151798;

void func_00151798(UnkObj151798 *arg0, s32 arg1)
{
    s32 temp_t3;

    temp_t3 = arg0->mField28 & ~1;
    arg0->mField28 = temp_t3;
    if (arg1 != 0)
    {
        arg0->mField28 = (s32) (temp_t3 | 1);
    }
}

/* Synthesized from m2c (0x00151818) */
typedef struct UnkObj151818
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj151818;

void func_00151818(UnkObj151818 *arg0, s32 arg1)
{
    s32 temp_t3;

    temp_t3 = arg0->mField0C & ~1;
    arg0->mField0C = temp_t3;
    if (arg1 != 0)
    {
        arg0->mField0C = (s32) (temp_t3 | 1);
    }
}

/* Synthesized from m2c (0x00151850) */
typedef struct UnkObj151850
{
    char pad00[0x4C];
    s32 mField4C; /* 0x4C */
} UnkObj151850;

void func_00151850(UnkObj151850 *arg0, s32 arg1)
{
    arg0->mField4C = arg1;
}

/* Synthesized from m2c (0x00151C38) */
typedef struct UnkObj151C38
{
    char pad00[0x1AC];
    s32 mField1AC; /* 0x1AC */
} UnkObj151C38;

s32 func_00151C38(UnkObj151C38 *arg0)
{
    return (u32) (arg0->mField1AC - 4) < 2U;
}

/* Synthesized from m2c (0x00150BB8) */
typedef struct UnkObj150BB8_arg1
{
    char pad00[0xD0];
    s32 mFieldD0; /* 0xD0 */
    s32 mFieldD4; /* 0xD4 */
} UnkObj150BB8_arg1;

s32 func_00150BB8(s32 arg0, UnkObj150BB8_arg1 *arg1)
{
    s32 var_v0;

    var_v0 = -1;
    if (arg0 != 0)
    {
        if (arg0 == 1)
        {
            var_v0 = arg1->mFieldD4;
        }
    }
    else
    {
        var_v0 = arg1->mFieldD0;
    }
    return var_v0;
}

extern void * data_00643E1C;
extern void * data_00643E20;

/* Synthesized from m2c (0x00151768) */
typedef struct UnkObj151768_data_00643E1C
{
    char pad00[0x30];
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
} UnkObj151768_data_00643E1C;

f32 func_00151768(void)
{
    return ((UnkObj151768_data_00643E1C *)data_00643E1C)->mField34 - ((UnkObj151768_data_00643E1C *)data_00643E1C)->mField30;
}

/* Synthesized from m2c (0x00151C60) */
typedef struct UnkObj151C60_data_00643E1C
{
    char pad00[0x34];
    f32 mField34; /* 0x34 */
} UnkObj151C60_data_00643E1C;

void func_00151C60(f32 fparg0)
{
    data_00643674->mField4C = fparg0;
    ((UnkObj151C60_data_00643E1C *)data_00643E1C)->mField34 = fparg0;
}

/* Synthesized from m2c (0x00151F68) */
void func_00151F68(void)
{
    data_00643674->mField1DC = 0;
}

/* Synthesized from m2c (0x00151F90) */
void func_00151F90(void)
{
    data_00643674->mField1E0 = 0;
}

/* Synthesized from m2c (0x00151FE8) */
void func_00151FE8(s32 arg0)
{
    data_00643674->mField1DC = arg0;
}

/* Synthesized from m2c (0x00152048) */
typedef struct UnkObj152048_data_00643E20
{
    char pad00[0x108];
    s32 mField108; /* 0x108 */
} UnkObj152048_data_00643E20;

void func_00152048(void)
{
    ((UnkObj152048_data_00643E20 *)data_00643E20)->mField108 = 1;
}

/* Synthesized from m2c (0x00151FB8) */
void func_00151FB8(void)
{
    data_00643674->mField1DC = 0;
    data_00643674->mField1E0 = 0;
}

extern void * data_00643E1C;
typedef struct UnkObj151740_data_00643E1C
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj151740_data_00643E1C;
void func_00151740(s32 arg0)
{
    ((UnkObj151740_data_00643E1C *)data_00643E1C)->mField28 = arg0;
}

struct UnkObj1513D0;
void func_001513D0(struct UnkObj1513D0 *arg0);
struct UnkObj1514B8;
void func_001514B8(struct UnkObj1514B8 *arg0);

/* Synthesized from m2c (0x00150FE0) */
typedef struct UnkObj150FE0
{
    char pad00[0xD8];
    void *mFieldD8; /* 0xD8 */
} UnkObj150FE0;
typedef struct UnkObj150FE0_var_v0
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj150FE0_var_v0;

void *func_00150FE0(UnkObj150FE0 *arg0, s32 arg1)
{
    s32 var_a1;
    void *var_v0;

    var_a1 = arg1;
    var_v0 = ((void *)0);
    if (arg0 != ((void *)0))
    {
        var_v0 = arg0->mFieldD8;
        if (var_a1 > 0)
        {
            do
            {
                if (var_v0 != ((void *)0))
                {
                    var_v0 = ((UnkObj150FE0_var_v0 *)var_v0)->mField10;
                }
                var_a1 -= 1;
            } while (var_a1 > 0);
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x00151068) */
typedef struct UnkObj151068
{
    char pad00[0x174];
    void *mField174; /* 0x174 */
} UnkObj151068;
typedef struct UnkObj151068_var_t2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
} UnkObj151068_var_t2;

void *func_00151068(UnkObj151068 *arg0, s32 arg1, s32 arg2)
{
    s32 var_a2;
    void *var_t2;
    void *var_v0;

    var_a2 = arg2;
    var_t2 = arg0->mField174;
    var_v0 = ((void *)0);
    if (var_t2 != ((void *)0))
    {
loop_1:
        if (((UnkObj151068_var_t2 *)var_t2)->mField14 == arg1)
        {
            var_v0 = var_t2;
            if (var_a2 != 0)
            {
                var_a2 -= 1;
                goto block_4;
            }
        }
        else
        {
block_4:
            var_t2 = ((UnkObj151068_var_t2 *)var_t2)->mField04;
            if (var_t2 == ((void *)0))
            {
                var_v0 = ((void *)0);
            }
            else
            {
                goto loop_1;
            }
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x00151378) */
typedef struct UnkObj151378
{
    char pad00[0x168];
    void *mField168; /* 0x168 */
} UnkObj151378;
typedef struct UnkObj151378_var_s0
{
    char pad00[0x30];
    void *mField30; /* 0x30 */
} UnkObj151378_var_s0;

void func_00151378(UnkObj151378 *arg0)
{
    void *var_s0;

    var_s0 = arg0->mField168;
    if (var_s0 != ((void *)0))
    {
        do
        {
            func_001514B8(var_s0);
            func_001513D0(var_s0);
            var_s0 = ((UnkObj151378_var_s0 *)var_s0)->mField30;
        } while (var_s0 != ((void *)0));
    }
}

/* Synthesized from m2c (0x00152178) */
typedef struct UnkObj152178
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x3C];
    f32 mField68; /* 0x68 */
    char pad6C[0x1C];
    void *mField88; /* 0x88 */
} UnkObj152178;
typedef struct UnkObj152178_temp_t2
{
    char pad00[0x68];
    f32 mField68; /* 0x68 */
    char pad6C[0x10];
    f32 mField7C; /* 0x7C */
    f32 mField80; /* 0x80 */
} UnkObj152178_temp_t2;

f32 func_00152178(UnkObj152178 *arg0)
{
    f32 var_f2;
    void *temp_t2;

    temp_t2 = arg0->mField88;
    var_f2 = ((UnkObj152178_temp_t2 *)temp_t2)->mField7C + arg0->mField68;
    if (arg0->mField28 & 0x40)
    {
        var_f2 += ((UnkObj152178_temp_t2 *)temp_t2)->mField68 - ((UnkObj152178_temp_t2 *)temp_t2)->mField80;
    }
    return var_f2;
}

void func_00152010(void)
{
    s32 temp = data_00643674->mField1DC;

    data_00643674->mField1DC = data_00643674->mField1E0;
    data_00643674->mField1E0 = temp;
}

s32 func_0014C798(void *, s32, s32);
void func_0014C9F8(s32);
void func_0014CB10();
void func_0014DF50(s32, f32);
void func_0014E008();
void *func_0014E360();
s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);
void func_0014F430(s32);
void func_00151C98(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0);
void func_00154CB8();
void func_00158230(s32, f32, f32, f32, f32);
void func_00158378(void *, s32);
s32 func_001600F0(s32);

/* Synthesized from m2c (0x001504F0) */
typedef struct UnkObj1504F0
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
} UnkObj1504F0;
typedef struct UnkObj1504F0_elem
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
    char pad20[0x28];
    s32 mField48; /* 0x48 */
} UnkObj1504F0_elem;

s32 func_001504F0(UnkObj1504F0 *arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4)
{
    s32 temp_s4;
    s32 temp_v0;

    temp_s4 = func_001600F0(5);
    temp_v0 = func_0014C798(arg0, 0, 2);
    func_0014C9F8(temp_v0);
    func_00151C98(0x100, "", 0, 0, fparg0);
    func_0014DF50(0, 8e+01f);
    func_0014E8F0(arg1, -1, 0x30C04, 0, 0, 2.0f);
    if (arg0 != ((void *)0))
    {
        ((UnkObj1504F0_elem *)(u8 *)(func_0014E360()))->mField1C = (s32) ((UnkObj1504F0_elem *)(u8 *)(arg0->mField1C))->mField48;
    }
    if (arg2 != 0)
    {
        func_0014F430(1);
        func_0014E8F0(arg2, -1, 0x30404, 0, 0, 1.0f);
    }
    func_0014E008();
    func_0014CB10();
    func_00158230(temp_v0, fparg1, fparg2, fparg3, fparg4);
    func_00158378(arg0, temp_v0);
    func_001600F0(temp_s4);
    func_00154CB8();
    return temp_v0;
}

struct UnkObj1511D8;
void *func_001511D8(struct UnkObj1511D8 *arg0, s32 arg1, s32 arg2);

/* Synthesized from m2c (0x00151290) */
typedef struct UnkObj151290
{
    char pad00[0x184];
    s32 mField184; /* 0x184 */
} UnkObj151290;

void func_00151290(UnkObj151290 *arg0, s32 arg1)
{
    func_001511D8(arg0, arg1, arg0->mField184);
}

/* Synthesized from m2c (0x00151448) */
typedef struct UnkObj151448
{
    char pad00[0x174];
    void *mField174; /* 0x174 */
    s32 mField178; /* 0x178 */
    s32 mField17C; /* 0x17C */
} UnkObj151448;
typedef struct UnkObj151448_var_t2
{
    s32 mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    char pad08[0xD0];
    void *mFieldD8; /* 0xD8 */
} UnkObj151448_var_t2;
typedef struct UnkObj151448_var_t3
{
    s32 mField00; /* 0x00 */
    char pad04[0xC];
    void *mField10; /* 0x10 */
} UnkObj151448_var_t3;

void func_00151448(UnkObj151448 *arg0)
{
    void *var_t2;
    void *var_t3;

    var_t2 = arg0->mField174;
    if (var_t2 != ((void *)0))
    {
        do
        {
            ((UnkObj151448_var_t2 *)var_t2)->mField00 = 0;
            var_t3 = ((UnkObj151448_var_t2 *)var_t2)->mFieldD8;
            if (var_t3 != ((void *)0))
            {
                do
                {
                    ((UnkObj151448_var_t3 *)var_t3)->mField00 = 0;
                    var_t3 = ((UnkObj151448_var_t3 *)var_t3)->mField10;
                } while (var_t3 != ((void *)0));
            }
            var_t2 = ((UnkObj151448_var_t2 *)var_t2)->mField04;
        } while (var_t2 != ((void *)0));
    }
    arg0->mField174 = ((void *)0);
    arg0->mField178 = 0;
    arg0->mField17C = 0;
}

struct UnkObj150F88;
s32 func_00150F88(struct UnkObj150F88 *arg0);
struct UnkObj151020;
void *func_00151020();

/* Synthesized from m2c (0x00150F20) */
typedef struct UnkObj150F20_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj150F20_elem;

s32 func_00150F20(s32 arg0, s32 arg1)
{
    return ((UnkObj150F20_elem *)(u8 *)(func_00150F88(func_00151020(arg0, arg1))))->mField08;
}

/* Synthesized from m2c (0x00150F58) */
void func_00150F58(s32 arg0, s32 arg1)
{
    func_00150948(func_00151020(arg0, arg1));
}

/* Synthesized from m2c (0x001517D0) */
void func_001517D0(s32 arg0, s32 arg1, s32 arg2)
{
    s32 temp_v0;

    temp_v0 = func_00151020(arg0, arg1);
    if (temp_v0 != 0)
    {
        func_00151798(temp_v0, arg2);
    }
    return;
}

struct UnkObj1527E8;
void func_001527E8(struct UnkObj1527E8 *arg0, s32 arg1, s32 arg2);
s32 dlSetZB(s32);
s32 func_002D0488(s32);
s32 dlSetBlend(s32);

/* Synthesized from m2c (0x00152A28) */
void func_00152A28(s32 arg0, s32 arg1)
{
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s4;

    temp_s4 = func_002D0488(3);
    temp_s1 = dlSetBlend(0xE);
    temp_s0 = dlSetZB(0);
    func_001527E8(arg0, arg1, 0);
    func_002D0488(temp_s4);
    dlSetBlend(temp_s1);
    dlSetZB(temp_s0);
    return;
}

s32 func_00158C40();

/* Synthesized from m2c (0x001538F8) */
typedef struct UnkObj1538F8
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj1538F8;

s32 func_001538F8(UnkObj1538F8 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if (!(arg0->mField40 & 0x30))
    {
        var_v0 = func_00158C40(arg0) == 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00151B60) */
typedef struct UnkObj151B60
{
    char pad00[0xF0];
    s32 mFieldF0; /* 0xF0 */
    s32 mFieldF4; /* 0xF4 */
    char padF8[0xB4];
    s32 mField1AC; /* 0x1AC */
    s32 mField1B0; /* 0x1B0 */
    s32 mField1B4; /* 0x1B4 */
} UnkObj151B60;

void func_00151B60(UnkObj151B60 *arg0)
{
    arg0->mFieldF4 = 0;
    arg0->mField1B4 = 0;
    arg0->mField1B0 = 0;
    arg0->mFieldF0 = 0;
    arg0->mField1AC = 2;
}

extern void * data_00643E28;
void func_001506A0(void *);

/* Synthesized from m2c (0x001508A8) */
typedef struct UnkObj1508A8_var_a0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
} UnkObj1508A8_var_a0;

void func_001508A8(void)
{
    void *var_a0;

    var_a0 = data_00643E28;
    if (((var_a0 != ((void *)0)) || (var_a0 = data_00643E20, (var_a0 != ((void *)0)))) && (((UnkObj1508A8_var_a0 *)var_a0)->mField2C & 2))
    {
        func_001506A0(var_a0);
    }
    return;
}

/* Synthesized from m2c (0x00150908) */
void func_00150908(s32 arg0)
{
    if ((arg0 != 0) && (data_00643674 == arg0))
    {
        func_001508A8();
    }
    return;
}

/* Synthesized from m2c (0x00151568) */
typedef struct UnkObj151568_data_00643E1C
{
    char pad00[0x48];
    s32 mField48; /* 0x48 */
    s32 mField4C; /* 0x4C */
    f32 mField50; /* 0x50 */
    f32 mField54; /* 0x54 */
} UnkObj151568_data_00643E1C;

void func_00151568(s32 arg0, s32 arg1, s32 arg2, f32 fparg0)
{
    if (arg1 != 0)
    {
        ((UnkObj151568_data_00643E1C *)data_00643E1C)->mField48 = arg0;
        ((UnkObj151568_data_00643E1C *)data_00643E1C)->mField50 = fparg0;
    }
    if (arg2 != 0)
    {
        ((UnkObj151568_data_00643E1C *)data_00643E1C)->mField4C = arg0;
        ((UnkObj151568_data_00643E1C *)data_00643E1C)->mField54 = fparg0;
    }
}

void func_00151640(s32 arg0, f32 fparg0);
void func_00151698(s32 arg0, f32 fparg0);

/* Synthesized from m2c (0x001516F0) */
void func_001516F0(s32 arg0, f32 fparg0, f32 fparg1)
{
    func_00151640(arg0, fparg0);
    func_00151698(arg0, fparg1);
    return;
}

/* Synthesized from m2c (0x001513D0) */
typedef struct UnkObj1513D0
{
    s32 mField00; /* 0x00 */
    char pad04[0x164];
    void *mField168; /* 0x168 */
    char pad16C[0x6C];
    s32 mField1D8; /* 0x1D8 */
} UnkObj1513D0;
typedef struct UnkObj1513D0_var_s0
{
    char pad00[0x30];
    void *mField30; /* 0x30 */
} UnkObj1513D0_var_s0;

void func_001513D0(UnkObj1513D0 *arg0)
{
    s32 (*temp_t3)(void *);
    void *var_s0;

    var_s0 = arg0->mField168;
    if (var_s0 != ((void *)0))
    {
        do
        {
            func_001513D0(var_s0);
            var_s0 = ((UnkObj1513D0_var_s0 *)var_s0)->mField30;
        } while (var_s0 != ((void *)0));
    }
    temp_t3 = arg0->mField1D8;
    if (temp_t3 != ((void *)0))
    {
        temp_t3(arg0);
    }
    func_00151448(arg0);
    arg0->mField00 = 0;
}

/* Synthesized from m2c (0x00150F88) */
typedef struct UnkObj150F88
{
    char pad00[0xB8];
    s32 mFieldB8; /* 0xB8 */
    char padBC[0xC];
    s32 mFieldC8; /* 0xC8 */
} UnkObj150F88;

s32 func_00150F88(UnkObj150F88 *arg0)
{
    if (arg0 != ((void *)0))
    {
        if (!(arg0->mFieldB8 & 0x200000))
        {
            return func_00150FE0(arg0, arg0->mFieldC8);
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}

/* Synthesized from m2c (0x001512B8) */
typedef struct UnkObj1512B8
{
    char pad00[0x194];
    s32 mField194; /* 0x194 */
} UnkObj1512B8;
typedef struct UnkObj1512B8_data_00643E1C
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x54];
    s32 mField5C; /* 0x5C */
    s32 mField60; /* 0x60 */
} UnkObj1512B8_data_00643E1C;

s32 func_001512B8(UnkObj1512B8 *arg0)
{
    s32 temp_v0;
    s32 var_t3;

    if ((data_00643E1C == ((void *)0)) || (((UnkObj1512B8_data_00643E1C *)data_00643E1C)->mField04 != 0) || (data_00643674 != arg0) || (temp_v0 = func_00151068(arg0, ((UnkObj1512B8_data_00643E1C *)data_00643E1C)->mField5C, ((UnkObj1512B8_data_00643E1C *)data_00643E1C)->mField60), var_t3 = temp_v0, (temp_v0 == 0)))
    {
        return arg0->mField194;
    }
    return var_t3;
}

/* Synthesized from m2c (0x00150BF0) */
typedef struct UnkObj150BF0
{
    char pad00[0xC4];
    s32 mFieldC4; /* 0xC4 */
} UnkObj150BF0;

s32 func_00150BF0(UnkObj150BF0 *arg0, s32 arg1)
{
    s32 temp_s0;
    s32 var_v0;

    var_v0 = 0;
    if (arg0->mFieldC4 > 0)
    {
        temp_s0 = func_00150948(arg0);
        var_v0 = temp_s0 != func_00150BB8(arg1, arg0);
    }
    return var_v0;
}

/* Synthesized from m2c (0x00151020) */
typedef struct UnkObj151020
{
    char pad00[0x174];
    void *mField174; /* 0x174 */
} UnkObj151020;
typedef struct UnkObj151020_var_t2
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
} UnkObj151020_var_t2;

void *func_00151020(UnkObj151020 *arg0, s32 arg1)
{
    UnkObj151020_var_t2 *p;

    for (p = (UnkObj151020_var_t2 *)arg0->mField174; p != 0; p = (UnkObj151020_var_t2 *)p->mField04)
    {
        if (p->mField14 == arg1)
        {
            return p;
        }
    }
    return 0;
}

void func_00150970();

/* Synthesized from m2c (0x00150AD8) */
typedef struct UnkObj150AD8
{
    char pad00[0xD8];
    void *mFieldD8; /* 0xD8 */
} UnkObj150AD8;
typedef struct UnkObj150AD8_var_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
    void *mField10; /* 0x10 */
} UnkObj150AD8_var_t2;

void func_00150AD8(UnkObj150AD8 *arg0, s32 arg1)
{
    s32 var_a1;
    void *var_t2;

    if ((arg0 != ((void *)0)) && (var_t2 = arg0->mFieldD8, var_a1 = 0, (var_t2 != ((void *)0))))
    {
        do
        {
            if (((UnkObj150AD8_var_t2 *)var_t2)->mField08 == arg1)
            {
                func_00150970(arg0, var_a1);
                break;
            }
            var_t2 = ((UnkObj150AD8_var_t2 *)var_t2)->mField10;
            var_a1 += 1;
        } while (var_t2 != ((void *)0));
    }
}

s32 func_00158BA8(void *);

/* Synthesized from m2c (0x00151108) */
typedef struct UnkObj151108
{
    char pad00[0x88];
    void *mField88; /* 0x88 */
} UnkObj151108;
typedef struct UnkObj151108_elem
{
    char pad00[0x194];
    s32 mField194; /* 0x194 */
} UnkObj151108_elem;

s32 func_00151108(UnkObj151108 *arg0)
{
    s32 var_s1;

    var_s1 = 0;
    if (arg0 != ((void *)0))
    {
        if (func_00158BA8(arg0->mField88) != 0)
        {
            var_s1 = ((UnkObj151108_elem *)(u8 *)(arg0->mField88))->mField194 == (s32) arg0;
        }
    }
    return var_s1;
}

/* Synthesized from m2c (0x00151170) */
typedef struct UnkObj151170
{
    char pad00[0x88];
    void *mField88; /* 0x88 */
} UnkObj151170;
typedef struct UnkObj151170_elem
{
    char pad00[0x194];
    s32 mField194; /* 0x194 */
} UnkObj151170_elem;

s32 func_00151170(UnkObj151170 *arg0)
{
    s32 var_s1;

    var_s1 = 0;
    if (arg0 != ((void *)0))
    {
        if (func_00158C40(arg0->mField88) != 0)
        {
            var_s1 = ((UnkObj151170_elem *)(u8 *)(arg0->mField88))->mField194 == (s32) arg0;
        }
    }
    return var_s1;
}

s32 func_00104B28();
void func_00159588(s32, s32, s32, s32);
s32 func_0015FEE0();
s32 func_0015FF70();
s32 func_0015FFF0();
s32 func_00160070();
s32 func_00160180();
s32 func_001601A8();
void func_001515B0(s32, f32, f32);

/* Synthesized from m2c (0x00151C98) */
typedef struct UnkObj151C98_data_00643E1C
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj151C98_data_00643E1C;

void func_00151C98(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0)
{
    s32 temp_s4;

    temp_s4 = func_00160180();
    ((UnkObj151C98_data_00643E1C *)data_00643E1C)->mField20 = 1;
    func_00151C60(fparg0);
    data_00643674->mField54 = data_00643674->mField50 = fparg0;
    data_00643674->flags |= arg0;
    data_00643674->mField200 = arg1;
    data_00643674->mField1B8 = arg2;
    data_00643674->mField1BC = arg3;
    if (data_00643674->flags & 0x400)
    {
        func_001600F0(1);
    }
    else if (data_00643674->flags & 0x800)
    {
        func_001600F0(2);
    }
    data_00643674->mField18 = func_0015FEE0();
    data_00643674->mField1C = (UnkObj643674_1C *)func_0015FF70();
    data_00643674->mField20 = func_00160070();
    data_00643674->mField24 = func_0015FFF0();
    func_001600F0(temp_s4);
    if (data_00643674->flags & 0x08000000)
    {
        if (func_001601A8(data_00643674) & 0x4000)
        {
            data_00643674->flags |= 0x08000000;
        }
        else
        {
            data_00643674->flags &= ~0x08000000;
        }
    }
    if ((arg0 & 0x8000) && data_00643674->mField124 == -1)
    {
        func_00159588(0, func_00104B28(0x19C7), 0, 0);
        if ((arg0 & 0x2000) || data_00643674->mField1BC != 0)
        {
            func_00159588(1, func_00104B28(0x19C8), 0, 0);
        }
        if (data_00643674->flags & 0x08000000)
        {
            func_00159588(2, func_00104B28(0x3D3), 0, 0);
        }
    }
    data_00643674->mField70 = data_00643674->mField1C->mField24;
    data_00643674->mField74 = data_00643674->mField1C->mField28;
    data_00643674->mField88 = data_00643674->mField1C->mField5C;
    data_00643674->mField1DC = data_00643674->mField1C->mFieldBC;
    data_00643674->mField164 = data_00643674->mField1C->mFieldB0;
    data_00643674->mField1E0 = data_00643674->mField1C->mFieldC0;
    data_00643674->mField90 = data_00643674->mField1C->mField60;
    data_00643674->mField94 = data_00643674->mField1C->mField64;
    data_00643674->mField11C = data_00643674->mField1C->mField1C;
    data_00643674->mField120 = data_00643674->mField1C->mField20;
    func_001515B0(0, 0.0f, 0.0f);
    data_00643674->mField64 += data_00643674->mField1C->mField10;
    if (data_00643674->flags & 0x400)
    {
        data_00643674->mField210 = data_00643674->mField4C;
    }
    if (data_00643674->flags & 0x800)
    {
        data_00643674->mField5C = data_00643674->mField210 = 1e+02f - data_00643674->mField4C;
    }
}

s32 func_00158A80(void *);

/* Synthesized from m2c (0x00151930) */
typedef struct UnkObj151930
{
    char pad00[0x2C];
    void *mField2C; /* 0x2C */
} UnkObj151930;
typedef struct UnkObj151930_var_s0
{
    char pad00[0x2C];
    void *mField2C; /* 0x2C */
} UnkObj151930_var_s0;
typedef struct UnkObj151930_var_t2
{
    char pad00[0x2C];
    void *mField2C; /* 0x2C */
} UnkObj151930_var_t2;

s32 func_00151930(UnkObj151930 *arg0)
{
    s32 var_v0;
    void *temp_t3;
    void *var_s0;
    void *var_t2;

    var_s0 = arg0->mField2C;
    if (var_s0 != ((void *)0))
    {
        var_t2 = ((UnkObj151930_var_s0 *)var_s0)->mField2C;
        var_v0 = 0;
        if (((void *)0) != var_t2)
        {
            do
            {
                temp_t3 = ((UnkObj151930_var_t2 *)var_t2)->mField2C;
                var_s0 = var_t2;
                var_t2 = temp_t3;
            } while (temp_t3 != ((void *)0));
        }
    }
    /* NOT A BUG: the game starts from 0 on every path; var_v0 is left from m2c, and no other form has matched. */
    char *tmp1 = var_v0;
    if (func_001601A8() & 0x1000)
    {
        tmp1 = func_00158A80(var_s0) != 0;
    }
    return tmp1;
}

/* Synthesized from m2c (0x001514B8) */
typedef struct UnkObj1514B8
{
    char pad00[0x2C];
    void *mField2C; /* 0x2C */
    void *mField30; /* 0x30 */
} UnkObj1514B8;
typedef struct UnkObj1514B8_temp_s1
{
    char pad00[0x168];
    void *mField168; /* 0x168 */
    s32 mField16C; /* 0x16C */
} UnkObj1514B8_temp_s1;
typedef struct UnkObj1514B8_var_s0
{
    char pad00[0x30];
    void *mField30; /* 0x30 */
} UnkObj1514B8_var_s0;
typedef struct UnkObj1514B8_var_s3
{
    char pad00[0x30];
    void *mField30; /* 0x30 */
} UnkObj1514B8_var_s3;

void func_001514B8(UnkObj1514B8 *arg0)
{
    void *temp_s1;
    void *temp_t3;
    void *var_s0;
    void *var_s3;

    temp_s1 = arg0->mField2C;
    var_s3 = ((void *)0);
    if (temp_s1 != ((void *)0))
    {
        var_s0 = ((UnkObj1514B8_temp_s1 *)temp_s1)->mField168;
    }
    else
    {
        var_s0 = ((void *)0);
    }
    func_001513D0(arg0);
    if (var_s0 != ((void *)0))
    {
        do
        {
            if (var_s0 == arg0)
            {
                temp_t3 = arg0->mField30;
                if (var_s3 != ((void *)0))
                {
                    ((UnkObj1514B8_var_s3 *)var_s3)->mField30 = temp_t3;
                }
                else
                {
                    ((UnkObj1514B8_temp_s1 *)temp_s1)->mField168 = temp_t3;
                }
            }
            var_s3 = var_s0;
            var_s0 = ((UnkObj1514B8_var_s0 *)var_s0)->mField30;
        } while (var_s0 != ((void *)0));
    }
    if ((temp_s1 != ((void *)0)) && (((UnkObj1514B8_temp_s1 *)temp_s1)->mField16C == arg0))
    {
        ((UnkObj1514B8_temp_s1 *)temp_s1)->mField16C = 0;
    }
    return;
}

/* Synthesized from m2c (0x001511D8) */
typedef struct UnkObj1511D8
{
    char pad00[0x174];
    void *mField174; /* 0x174 */
} UnkObj1511D8;
typedef struct UnkObj1511D8_var_t2
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    void *mField08; /* 0x08 */
    void *mField0C; /* 0x0C */
} UnkObj1511D8_var_t2;

void *func_001511D8(UnkObj1511D8 *arg0, s32 arg1, s32 arg2)
{
    s32 temp_t3;
    s32 var_a1;
    void *temp_t3_2;
    void *var_t2;
    void *var_v0;
    var_a1 = arg1;
    var_t2 = arg0->mField174;
    var_v0 = ((void *)0);
    if (var_a1 != -1)
    {
        while (var_t2 != ((void *)0))
        {
            temp_t3 = ((UnkObj1511D8_var_t2 *)var_t2)->mField00;
            if (!((var_a1 > 0) || ((temp_t3 != 4) && (temp_t3 != 7) && (temp_t3 != 8))))
            {
                break;
            }
            if ((temp_t3 == 4) || (temp_t3 == 7) || (temp_t3 == 8))
            {
                var_a1 -= 1;
            }
            var_t2 = ((UnkObj1511D8_var_t2 *)var_t2)->mField08;
        }
        while (arg2 > 0)
        {
            arg2 -= 1;
            if (var_t2 != ((void *)0))
            {
                temp_t3_2 = ((UnkObj1511D8_var_t2 *)var_t2)->mField0C;
                var_t2 = (temp_t3_2 != ((void *)0)) ? temp_t3_2 : var_t2;
            }
        }
        var_v0 = var_t2;
    }
    return var_v0;
}

extern f32 data_00645100;
extern f32 data_00645104;
extern f32 data_00645108;

/* Synthesized from m2c (0x001521C8) */
typedef struct UnkObj1521C8
{
    char pad00[0xA4];
    f32 mFieldA4; /* 0xA4 */
} UnkObj1521C8;
typedef struct UnkObj1521C8_arg1
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    char pad68[0x4];
    f32 mField6C; /* 0x6C */
    f32 mField70; /* 0x70 */
} UnkObj1521C8_arg1;
typedef struct UnkObj1521C8_arg2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj1521C8_arg2;

void func_001521C8(UnkObj1521C8 *arg0, UnkObj1521C8_arg1 *arg1, UnkObj1521C8_arg2 *arg2)
{
    f32 temp_f3;

    arg2->mField00 = (f32) (arg0->mFieldA4 + (arg1->mField64 * (*(f32 *)((u8 *)&data_00645100 + 0x4))));
    temp_f3 = data_00645100 + (func_00152178(arg1) * (*(f32 *)((u8 *)&data_00645100 + 0x8)));
    arg2->mField04 = temp_f3;
    arg2->mField08 = (f32) (arg2->mField00 + (arg1->mField6C * (*(f32 *)((u8 *)&data_00645100 + 0x4))));
    arg2->mField0C = (f32) (temp_f3 + (arg1->mField70 * (*(f32 *)((u8 *)&data_00645100 + 0x8))));
    return;
}

/* Synthesized from m2c (0x00151870) */
typedef struct UnkObj151870
{
    char pad00[0x1C];
    void *mField1C; /* 0x1C */
    char pad20[0x18C];
    u32 mField1AC; /* 0x1AC */
    f32 mField1B0; /* 0x1B0 */
    f32 mField1B4; /* 0x1B4 */
} UnkObj151870;

void func_00151870(UnkObj151870 *arg0)
{
    arg0->mField1B4 = 0.0f;
    switch (arg0->mField1AC)
    {
    case 0:
    case 1:
        break;
    case 2:
        if (((struct { char pad00[0x38]; f32 in; f32 out; } *)arg0->mField1C)->in > 0.0f)
        {
            arg0->mField1B4 = arg0->mField1B0 / ((struct { char pad00[0x38]; f32 in; f32 out; } *)arg0->mField1C)->in;
        }
        break;
    case 3:
        arg0->mField1B4 = 1.0f;
        break;
    case 4:
    case 5:
        if (((struct { char pad00[0x38]; f32 in; f32 out; } *)arg0->mField1C)->out > 0.0f)
        {
            arg0->mField1B4 = 1.0f - arg0->mField1B0 / ((struct { char pad00[0x38]; f32 in; f32 out; } *)arg0->mField1C)->out;
        }
        break;
    }
}

extern s32 data_00669370;
extern char data_00669400;
extern s32 data_0066EBA8;
s32 func_0014C0B0(void *, s32);
s32 func_0014C0E0(void *, s32);
s32 func_002798B0(s32, s32, f32);
s32 func_00279C78(s32, f32);

/* Synthesized from m2c (0x00153938) */
typedef struct UnkObj153938
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj153938;
typedef struct UnkObj153938_arg1
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
} UnkObj153938_arg1;

void func_00153938(UnkObj153938 *arg0, UnkObj153938_arg1 *arg1, s32 *arg2, s32 *arg3)
{
    s32 busy = func_001538F8(arg0);
    f32 light = arg0->mFieldF0;
    s32 colour;
    s32 edge;

    if (busy == 0 && (arg1->mField28 & 1))
    {
        s32 kind = 3;

        if (func_00151108(arg1) != 0)
        {
            kind = 4;
        }

        colour = func_00279C78(func_0014C0B0(arg1, kind), light);
        edge = func_00279C78(func_0014C0E0(arg1, kind), light);
    }
    else if (func_00151108(arg1) != 0)
    {
        f32 beat = light * ((sineIn((f32 *)&data_00669400, 2.0f * (secondsIn((volatile s32 *)&data_00669370, &data_0066EBA8) * 3.1415927f)) + 1.0f) * 0.3f + 0.4f);
        colour = func_00279C78(func_0014C0B0(arg1, 1), beat);
        edge = func_00279C78(func_0014C0E0(arg1, 1), beat);
    }
    else if (busy != 0 || (arg1->mField28 & 8))
    {
        colour = func_00279C78(func_0014C0B0(arg1, 0), light);
        edge = func_00279C78(func_0014C0E0(arg1, 0), light);
        colour = func_002798B0(colour, 0, 0.5f);
        edge = func_002798B0(edge, 0, 0.5f);
    }
    else
    {
        colour = func_00279C78(func_0014C0B0(arg1, 0), light);
        edge = func_00279C78(func_0014C0E0(arg1, 0), light);
    }
    if (arg2 != 0)
    {
        *arg2 = colour;
    }
    if (arg3 != 0)
    {
        *arg3 = edge;
    }
}

extern s32 * thistexbuf;
s32 miscTextureGetNum(s32);
void dlSelectTextureKick(s32);
void dlFillRectangle(s32, s32, s32, s32, s32);
void dlTextureRectangle(s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x001527E8) */
typedef struct UnkObj1527E8
{
    char pad00[0xC8];
    f32 mFieldC8; /* 0xC8 */
    f32 mFieldCC; /* 0xCC */
    f32 mFieldD0; /* 0xD0 */
    f32 mFieldD4; /* 0xD4 */
    f32 mFieldD8; /* 0xD8 */
    f32 mFieldDC; /* 0xDC */
} UnkObj1527E8;
typedef struct UnkObj1527E8_temp_t3
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj1527E8_temp_t3;

void func_001527E8(UnkObj1527E8 *arg0, s32 arg1, s32 arg2)
{
    f32 temp_f2;
    s32 temp_f1;
    s32 sp10;
    s32 sp14;
    s32 temp_s1_2;
    f32 temp_f0;
    f32 temp_f3;
    f32 temp_f7;
    s32 temp_f4;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_v0;
    u16 temp_s1;
    void *temp_t3;

    temp_f2 = (f32) arg2;
    temp_f3 = arg0->mFieldC8;
    temp_f0 = arg0->mFieldCC;
    temp_f7 = arg0->mFieldD8;
    temp_f1 = (s32) (temp_f3 - temp_f2);
    temp_f4 = (s32) (temp_f0 - temp_f2);
    sp10 = temp_f1;
    sp14 = (s32) (temp_f3 + arg0->mFieldD0 + temp_f2);
    temp_s5 = (s32) ((f32) temp_f1 + temp_f7);
    temp_f4 = (s32) (temp_f0 - temp_f2);
    s32 sp18 = ((s32) (temp_f0 + arg0->mFieldD4 + temp_f2));
    temp_s3 = (s32) ((f32) temp_f4 + arg0->mFieldDC);
    temp_s6 = (s32) ((f32) sp14 - temp_f7);
    temp_s7 = (s32) ((f32) ((s32) (temp_f0 + arg0->mFieldD4 + temp_f2)) - arg0->mFieldDC);
    temp_v0 = miscTextureGetNum(0x11C);
    temp_s1 = ((UnkObj1527E8_temp_t3 *)((temp_v0 * 0x68) + *(s32 *)thistexbuf))->mField4C;
    temp_s2 = ((UnkObj1527E8_temp_t3 *)((temp_v0 * 0x68) + *(s32 *)thistexbuf))->mField52 * 0x10;
    dlSelectTextureKick(temp_v0);
    temp_s1_2 = temp_s1 * 0x10;
    dlFillRectangle(temp_s5, temp_f4, temp_s6, sp18, arg1);
    dlFillRectangle(sp10, temp_s3, temp_s5, temp_s7, arg1);
    dlFillRectangle(temp_s6, temp_s3, sp14, temp_s7, arg1);
    dlTextureRectangle(sp10, temp_f4, temp_s5, temp_s3, 0, 0, temp_s1_2, temp_s2, arg1);
    dlTextureRectangle(temp_s6, temp_f4, sp14, temp_s3, temp_s1_2, 0, 0, temp_s2, arg1);
    dlTextureRectangle(sp10, temp_s7, temp_s5, sp18, 0, temp_s2, temp_s1_2, 0, arg1);
    dlTextureRectangle(temp_s6, temp_s7, sp14, sp18, temp_s1_2, temp_s2, 0, 0, arg1);
    return;
}

void func_0014F568();

/* Synthesized from m2c (0x001501A0) */
typedef struct UnkObj1501A0_temp_v0
{
    char pad00[0x1C8];
    s32 mField1C8; /* 0x1C8 */
} UnkObj1501A0_temp_v0;
typedef struct UnkObj1501A0_elem
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
} UnkObj1501A0_elem;

void *func_001501A0(s32 arg0, s32 arg1, s32 arg2, s32 (*arg3)(s32), s32 arg4, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3, f32 fparg4)
{
    s32 temp_s6;
    void *temp_v0;

    temp_s6 = func_001600F0(5);
    temp_v0 = func_0014C798(arg0, 0, 2);
    func_0014C9F8(temp_v0);
    func_00151C98(0x100, "", 0, 0, fparg0);
    func_0014DF50(0, 8e+01f);
    func_0014E8F0(arg1, -1, 0x20C04, ((void *)0), 0, 2.0f);
    if (arg4 >= 0)
    {
        ((UnkObj1501A0_elem *)(u8 *)(func_0014E360()))->mField1C = arg4;
    }
    func_0014F430(1);
    func_0014E8F0(func_00104B28(0x359), 0, 0x30400, func_0014F568, 0, 1.0f);
    func_0014E008();
    if (arg3 != ((void *)0))
    {
        ((void (*)(void))arg3)();
        func_0014CB10();
        ((UnkObj1501A0_temp_v0 *)temp_v0)->mField1C8 = arg2;
    }
    else
    {
        func_00159588(0, func_00104B28(0x19C7), 0, 0);
        func_0014CB10();
        ((UnkObj1501A0_temp_v0 *)temp_v0)->mField1C8 = arg2;
    }
    func_00158230(temp_v0, fparg1, fparg2, fparg3, fparg4);
    func_00158378(arg0, temp_v0);
    func_001600F0(temp_s6);
    func_00154CB8();
    return temp_v0;
    return;
}

/* Synthesized from m2c (0x00150CD8) */
typedef struct UnkObj150CD8
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x98];
    s32 mFieldC8; /* 0xC8 */
    char padCC[0x8];
    s32 mFieldD4; /* 0xD4 */
} UnkObj150CD8;

void func_00150CD8(UnkObj150CD8 *arg0)
{
    s32 var_t3;

    if (arg0->mFieldC8 != arg0->mFieldD4)
    {
        var_t3 = arg0->mField2C | 8;
        arg0->mField2C = var_t3;
    }
    else
    {
        void *tmp1 = var_t3;
        arg0->mField2C = tmp1 = arg0->mField2C & ~8;
    }
}

/* Synthesized from m2c (0x00151640) */
typedef struct UnkObj151640_elem
{
    char pad00[0x1C];
    f32 mField1C; /* 0x1C */
} UnkObj151640_elem;

void func_00151640(s32 arg0, f32 fparg0)
{
    f32 var_f0;

    if (arg0 != 0)
    {
        var_f0 = 0.0f;
        data_00643674->mField11C = var_f0 = (!(fparg0 < 0.0f)) ? fparg0 : var_f0;
    }
    else
    {
        data_00643674->mField11C = (f32) ((UnkObj151640_elem *)(u8 *)(data_00643674->mField1C))->mField1C;
    }
}

/* Synthesized from m2c (0x00151698) */
typedef struct UnkObj151698_elem
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
} UnkObj151698_elem;

void func_00151698(s32 arg0, f32 fparg0)
{
    f32 var_f0;

    if (arg0)
    {
        var_f0 = 0.0f;
        data_00643674->mField120 = var_f0 = (!(fparg0 < 0.0f)) ? fparg0 : var_f0;
    }
    else
    {
        data_00643674->mField120 = (f32) ((UnkObj151698_elem *)(u8 *)(data_00643674->mField1C))->mField20;
    }
}

/* Synthesized from m2c (0x00150B40) */
typedef struct UnkObj150B40_temp_v0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x94];
    s32 mFieldC4; /* 0xC4 */
    char padC8[0x8];
    s32 mFieldD0; /* 0xD0 */
} UnkObj150B40_temp_v0;

s32 func_00150B40(s32 arg0, s32 arg1)
{
    UnkObj150B40_temp_v0 *obj = func_00151020(arg0, arg1);

    if (obj != NULL && ((obj->mField2C & 8) || (obj->mFieldC4 > 0 && func_00150948(obj) != obj->mFieldD0)))
    {
        return 1;
    }
    return 0;
}

/* Synthesized from m2c (0x00150C60) */
typedef struct UnkObj150C60
{
    char pad00[0x174];
    void *mField174; /* 0x174 */
} UnkObj150C60;
typedef struct UnkObj150C60_var_s0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x24];
    s32 mField2C; /* 0x2C */
} UnkObj150C60_var_s0;

typedef struct UnkObj150C60_record
{
    char pad00[4];
    struct UnkObj150C60_record *next; /* 0x04 */
    char pad08[0x24];
    s32 flags;            /* 0x2C */
} UnkObj150C60_record;

s32 func_00150C60(UnkObj150C60 *arg0, s32 arg1)
{
    UnkObj150C60_record *item;

    for (item = (UnkObj150C60_record *)arg0->mField174; item != NULL; item = item->next)
    {
        if ((item->flags & 8) || func_00150BF0(item, arg1) != 0)
        {
            return 1;
        }
    }
    return 0;
}

extern s32 data_00643670;
extern char data_00643678;
void func_00154D20(void *);
void func_00160B18(f32, f32, f32, f32);

/* Synthesized from m2c (0x00152078) */
void func_00152078(void)
{
    u8 *w;

    if ((*(s32 *)((u8 *)data_00643E1C + 0x20)) == 0)
    {
        {
            u8 *a = (u8 *)data_00643674;
            (*(s32 *)((u8 *)a + 0x18)) = func_0015FEE0();
        }
        {
            u8 *a = (u8 *)data_00643674;
            (*(s32 *)((u8 *)a + 0x1C)) = func_0015FF70();
        }
        {
            u8 *a = (u8 *)data_00643674;
            (*(s32 *)((u8 *)a + 0x20)) = func_00160070();
        }
        {
            u8 *a = (u8 *)data_00643674;
            (*(s32 *)((u8 *)a + 0x24)) = func_0015FFF0();
        }
    }
    if ((*(s32 *)((u8 *)data_00643E1C + 0x20)) == 1)
    {
        func_001508A8();
        (*(f32 *)((u8 *)data_00643674 + 0x64)) += (*(f32 *)((u8 *)((*(s32 *)((u8 *)data_00643674 + 0x1C))) + 0x18));
    }
    w = (u8 *)((data_00643670 * 0x1E8) + (&data_00643678));
    (*(s32 *)((u8 *)data_00643E1C + 0x20)) = 2;
    func_00160B18((*(f32 *)((u8 *)w + 0x68)), (*(f32 *)((u8 *)w + 0x6C)), (*(f32 *)((u8 *)w + 0x70)), (*(f32 *)((u8 *)w + 0x74)));
    func_00154D20(data_00643674);
    return;
}
