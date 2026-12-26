#include "common/types.h"

// Functions of 0x004FC000..0x004FFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0013BD88();     // 0x0013BD88
void func_0044C8C8(s32);  // 0x0044C8C8
void func_0046F0A8();     // 0x0046F0A8
extern s32 data_00628F8C;
extern s32 data_006E64A8;
extern s32 data_006E64C4;
extern s32 data_0083648C;
extern s32 data_00836490;
extern u8 data_00836494;

void func_004FC080()
{
}

s32 func_004FC110()
{
    return 1;
}

s32 func_004FE298()
{
    return data_006E64A8 == 1;
}

s32 func_004FE2C8()
{
    return data_006E64A8 == 2;
}

s32 func_004FEEE8()
{
    return data_006E64C4;
}

void func_004FEF10()
{
    data_006E64C4 = 0;
}

void func_004FEF38(s8 arg0)
{
    data_006E64C4 = 1;
    data_00836494 = arg0;
}

void func_004FF080(s8 arg0)
{
    data_00836494 = arg0;
}

u8 func_004FF0A8()
{
    return data_00836494;
}

void func_004FF770()
{
    if (data_00836490 == 0)
    {
        data_0083648C = 1;
        if (data_00628F8C == 7)
        {
            func_0013BD88();
        }
        func_0044C8C8(0x10000);
        func_0046F0A8();
        data_0083648C = 0;
    }
}

/* Synthesized from m2c (0x004FF8B8) */
typedef struct UnkObj4FF8B8
{
    char pad00[0x150];
    s32 mField150; /* 0x150 */
    char pad154[0xDC];
    s32 mField230; /* 0x230 */
} UnkObj4FF8B8;

s32 func_004FF8B8(UnkObj4FF8B8 *arg0)
{
    s32 var_v0;

    var_v0 = 1;
    if ((arg0 != ((void *)0)) && (arg0->mField150 == 0))
    {
        var_v0 = arg0->mField230 != 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004FE270) */
s32 func_004FE270(void)
{
    return data_006E64A8;
}

extern char data_006E5A10;
void func_004FF188(s32, s32);

/* Synthesized from m2c (0x004FF148) */
typedef struct UnkObj4FF148_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4FF148_elem;

void func_004FF148(s32 arg0, s32 arg1)
{
    func_004FF188(((UnkObj4FF148_elem *)(u8 *)(((arg0 * 0x128) + &data_006E5A10)))->mField04, arg1 & 0xFF);
}

extern s32 lvnumplayers;
s32 func_004F5550();
s32 func_004F5858();

/* Synthesized from m2c (0x004FC0A0) */
typedef struct UnkObj4FC0A0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj4FC0A0;
typedef struct UnkObj4FC0A0_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4FC0A0_elem;

// name: TS2 OPM53 SCUS-97176 symtab netIsAIChrLocal (net/net.c)
s32 netIsAIChrLocal(UnkObj4FC0A0 *arg0)
{
    s32 var_a7;
    s32 var_v0;

    if (func_004F5550() != 0)
    {
        var_v0 = 0;
        if ((((UnkObj4FC0A0_elem *)(u8 *)(arg0->mField7C))->mField08 - lvnumplayers) >= 0)
        {
            var_a7 = func_004F5858() != 0;
            var_v0 = var_a7;
        }
    }
    else
    {
        var_a7 = 1;
        var_v0 = var_a7;
    }
    return var_v0;
}

extern void * levelprops;
extern s32 data_0064AEB4;

/* Synthesized from m2c (0x004FF858) */
typedef struct UnkObj4FF858_var_t2
{
    char pad00[0x230];
    s32 mField230; /* 0x230 */
} UnkObj4FF858_var_t2;

void *func_004FF858(s32 arg0)
{
    s32 var_t1;
    void *var_t2;
    void *var_v0;

    var_t1 = 0;
    if (data_0064AEB4 > 0)
    {
        var_t2 = levelprops;
        while (1)
        {
            UnkObj4FF858_var_t2 *tmp1 = ((UnkObj4FF858_var_t2 *)var_t2);
            var_v0 = var_t2;
            var_t2 += 0x300;
            if (tmp1->mField230 == arg0)
            {
                break;
            }
            var_t1 += 1;
            if (var_t1 >= data_0064AEB4)
            {
                goto block_4;
            }
        }
    }
    else
    {
block_4:
        var_v0 = ((void *)0);
    }
    return var_v0;
}

extern s32 data_0066DD34;
void func_004FD9C8(u8 **);

/* Synthesized from m2c (0x004FD950) */
void func_004FD950(u8 **arg0)
{
    s32 var_s0;
    u8 *temp_t3;
    u8 temp_t0;

    temp_t3 = *arg0;
    __builtin_memcpy(&temp_t0, temp_t3, 1);
    *arg0 = temp_t3 + 1;
    if ((data_0066DD34 >= (s32) temp_t0) && (temp_t0 != 0))
    {
        var_s0 = temp_t0;
        do
        {
            var_s0 -= 1;
            func_004FD9C8(arg0);
        } while (var_s0 != 0);
    }
    return;
}

void func_004FDFA8(u8 **);

/* Synthesized from m2c (0x004FDF40) */
void func_004FDF40(u8 **arg0)
{
    s32 var_s0;
    u8 *temp_t3;
    u8 temp_t2;

    temp_t3 = *arg0;
    __builtin_memcpy(&temp_t2, temp_t3, 1);
    *arg0 = temp_t3 + 1;
    if (temp_t2 != 0)
    {
        var_s0 = temp_t2;
        do
        {
            var_s0 -= 1;
            func_004FDFA8(arg0);
        } while (var_s0 != 0);
    }
    return;
}

extern s32 data_006E64AC;
extern s32 data_006E64B0;
void func_0013C688(s32);
void func_004F00C0(u8);

/* Synthesized from m2c (0x004FF7E0) */
void func_004FF7E0(u8 *arg0)
{
    u8 temp_t3;

    __builtin_memcpy(&temp_t3, arg0, 1);
    func_004F00C0(temp_t3);
    data_006E64A8 = 0;
    if ((data_00836490 == 0) && (func_004F5550() != 0))
    {
        data_006E64AC = 0xD;
        data_006E64B0 = 0;
        func_0013C688(0);
    }
    return;
}

extern s32 data_006E6350;
void func_004F4130(s32, s32, s32, s32, s32);
s32 func_004FAB18(s32);

/* Synthesized from m2c (0x004FEE20) */
s32 func_004FEE20(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    s32 var_a1;
    if ((func_004F5550()) && (func_004FAB18(arg0)))
    {
        if (func_004F5858())
        {
            var_a1 = arg1;
            func_004F4130(data_006E6350, var_a1, arg3, arg4, arg5);
        }
        else
        {
            char *value = var_a1;
            value = arg2;
            func_004F4130(data_006E6350, value, arg3, arg4, arg5);
        }
        return 1;
    }
    return 0;
}
