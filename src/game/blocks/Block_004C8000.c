#include "common/types.h"

// Functions of 0x004C8000..0x004CBFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
s32 func_004CBD18(s32);      // 0x004CBD18
void func_005D7F08();        // 0x005D7F08
extern s32 data_00831170;
extern s32 data_00831174;
extern s32 data_00831178;
extern s32 data_0083117C;
extern s32 data_00831184;
extern s32 data_00831188;

void *func_004CB260()
{
    return &data_00831188;
}

s32 func_004CB2E8()
{
    return data_00831170;
}

void func_004CB310()
{
    s32 temp_v0;

    temp_v0 = func_001079D8(0x10000, 2);
    data_00831174 = temp_v0;
    func_005D7F08(temp_v0, 0, 0x10000);
    data_00831178 = 0;
    data_0083117C = 0;
    data_00831184 = 0;
}

void func_004CB370()
{
}

s32 func_004CBD18(s32 arg0)
{
    return arg0 != 0;
}

void func_004CBD40()
{
    func_004CBD18(data_00831178);
}

void func_004CBD70()
{
    func_004CBD18(data_0083117C);
}

/* Synthesized from m2c (0x004CB788) */
typedef struct UnkObj4CB788_arg1
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj4CB788_arg1;

void *func_004CB788(void *arg0, UnkObj4CB788_arg1 *arg1)
{
    void *var_v0;

    var_v0 = arg0;
    if (arg1 != ((void *)0))
    {
        arg1->mField10 = arg0;
        var_v0 = arg1;
    }
    return var_v0;
}

void func_004C96E8(s32 arg0)
{
    func_005D7F08(arg0, 0, 8);
}

/* Synthesized from m2c (0x004CB288) */
typedef struct UnkObj4CB288_data_00831178
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4CB288_data_00831178;

s32 func_004CB288(void)
{
    s32 var_v0;

    var_v0 = 0;
    if (data_00831178 != ((void *)0))
    {
        var_v0 = ((UnkObj4CB288_data_00831178 *)data_00831178)->mField08;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004CB2B8) */
typedef struct UnkObj4CB2B8_data_0083117C
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4CB2B8_data_0083117C;

s32 func_004CB2B8(void)
{
    s32 var_v0;

    var_v0 = 0;
    if (data_0083117C != ((void *)0))
    {
        var_v0 = ((UnkObj4CB2B8_data_0083117C *)data_0083117C)->mField08;
    }
    return var_v0;
}

/* Synthesized from m2c (0x004CB738) */
typedef struct UnkObj4CB738
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj4CB738;
typedef struct UnkObj4CB738_var_t2
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj4CB738_var_t2;

void *func_004CB738(UnkObj4CB738 *arg0)
{
    void *temp_t3;
    void *var_a0;
    void *var_t2;
    void *var_v0;

    var_a0 = arg0;
    var_v0 = ((void *)0);
    if (var_a0 != ((void *)0))
    {
        var_t2 = arg0->mField10;
        if (var_t2 != ((void *)0))
        {
            do
            {
                temp_t3 = ((UnkObj4CB738_var_t2 *)var_t2)->mField10;
                var_a0 = var_t2;
                var_t2 = temp_t3;
            } while (temp_t3 != ((void *)0));
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

s32 func_0047A9C8(f32, f32, f32);
s32 func_00487770(void *);
void *func_0048E9C8(f32, f32, f32);
s32 func_004C5EA0(s32, s32);

/* Synthesized from m2c (0x004C88F0) */
typedef struct UnkObj4C88F0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj4C88F0_arg1;
typedef struct UnkObj4C88F0_temp_v0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj4C88F0_temp_v0;

s32 func_004C88F0(s32 arg0, UnkObj4C88F0_arg1 *arg1, f32 fparg0)
{
    f32 temp_f2;
    s32 temp_t2;
    s32 var_s2;
    s32 var_v0;
    void *temp_v0;

    temp_f2 = arg1->mField08;
    if (1.55f < (fparg0 - (temp_f2 * 5.0f)))
    {
        temp_v0 = func_0048E9C8(arg1->mField00, arg1->mField04, temp_f2 + 1.0f);
        if (temp_v0 != ((void *)0))
        {
            var_s2 = func_004C5EA0(((UnkObj4C88F0_temp_v0 *)temp_v0)->mField10, func_00487770(temp_v0));
        }
        else
        {
            var_s2 = 0;
        }
        temp_t2 = func_0047A9C8(arg1->mField00, arg1->mField04, arg1->mField08 + 1.0f);
        var_v0 = 1;
        if ((var_s2 == 0) && ((temp_v0 == ((void *)0)) || ((temp_t2 & 0x1040) != 0x1000)))
        {
            var_v0 = 0;
        }
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

extern s32 data_006D15E0;

/* Synthesized from m2c (0x004C9F00) */
typedef struct UnkObj4C9F00_elem
{
    s32 mField00; /* 0x00 */
    char pad04[0x28];
    s32 mField2C; /* 0x2C */
} UnkObj4C9F00_elem;

void func_004C9F00(void)
{
    ((UnkObj4C9F00_elem *)(u8 *)(&data_006D15E0))->mField00 = 0;
    ((UnkObj4C9F00_elem *)(u8 *)(&data_006D15E0))->mField2C = 0;
}

/* Synthesized from m2c (0x004C96B0) */
typedef struct UnkObj4C96B0
{
    u16 mField00; /* 0x00 */
    u16 mField02; /* 0x02 */
} UnkObj4C96B0;

s32 func_004C96B0(UnkObj4C96B0 *arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if ((u16) arg0->mField00 >= 0x3E9U)
    {
        {
            s32 value = ((u16) arg0->mField02 < 0x3E9U);

            var_v0 = value == 0;
        }
    }
    return var_v0;
}

void func_00489E80(s32, s32);
void func_004CB390();

/* Synthesized from m2c (0x004CB700) */
void func_004CB700(void)
{
    func_004CB390();
    func_00489E80(data_00831170, 1);
}
