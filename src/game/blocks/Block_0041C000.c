#include "common/types.h"

// Functions of 0x0041C000..0x0041FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0041D828()
{
    return -1;
}

s32 func_0041D848()
{
    return 0;
}

/* Synthesized from m2c (0x0041E720) */
typedef struct UnkObj41E720
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
    char pad08[0x20];
    s32 mField28; /* 0x28 */
} UnkObj41E720;
typedef struct UnkObj41E720_temp_t1
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj41E720_temp_t1;

void func_0041E720(UnkObj41E720 *arg0)
{
    void *temp_t1;

    temp_t1 = arg0->mField04;
    arg0->mField28 = (s32) (arg0->mField28 | 0x11);
    ((UnkObj41E720_temp_t1 *)temp_t1)->mField40 = (s32) (((UnkObj41E720_temp_t1 *)temp_t1)->mField40 | 1);
}

extern s32 data_0066B924;
extern void * data_0066BF80;

/* Synthesized from m2c (0x0041E6A8) */
typedef struct UnkObj41E6A8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj41E6A8;
typedef struct UnkObj41E6A8_temp_a5
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
} UnkObj41E6A8_temp_a5;
typedef struct UnkObj41E6A8_temp_t2
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
    char pad88[0xA70];
    s32 mFieldAF8; /* 0xAF8 */
} UnkObj41E6A8_temp_t2;

s32 func_0041E6A8(UnkObj41E6A8 *arg0, s32 arg1)
{
    s32 var_t0;
    s32 var_v0;
    void *temp_a5;
    void *temp_t2;

    temp_a5 = arg0->mField7C;
    var_t0 = 0;
    if (data_0066B924 > 0)
    {
        while (1)
        {
            temp_t2 = *((void **)((u8 *)(&data_0066BF80) + var_t0 * 4));
            if (!((((UnkObj41E6A8_temp_t2 *)temp_t2)->mField84 != ((UnkObj41E6A8_temp_a5 *)temp_a5)->mField84) || (temp_t2 == temp_a5) || (var_v0 = 1, (((UnkObj41E6A8_temp_t2 *)temp_t2)->mFieldAF8 != arg1))))
            {
                break;
            }
            var_t0 += 1;
            if (var_t0 >= data_0066B924)
            {
                goto block_6;
            }
        }
    }
    else
    {
block_6:
        var_v0 = 0;
    }
    return var_v0;
}

extern void * data_00653B00;
extern s32 data_00687674;

/* Synthesized from m2c (0x0041E4C0) */
typedef struct UnkObj41E4C0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj41E4C0;
typedef struct UnkObj41E4C0_temp_t3
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj41E4C0_temp_t3;
typedef struct UnkObj41E4C0_var_t2
{
    void *mField00; /* 0x00 */
    char pad04[0xA84];
    f32 mFieldA88; /* 0xA88 */
    char padA8C[0x1EC];
    s32 mFieldC78; /* 0xC78 */
} UnkObj41E4C0_var_t2;

void *func_0041E4C0(UnkObj41E4C0 *arg0)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f7;
    s32 var_t1;
    void *temp_t3;
    void *var_t2;
    void *var_v0;

    var_f7 = 3.4028235e+38f;
    var_t1 = data_00687674;
    var_v0 = ((void *)0);
    if (var_t1 > 0)
    {
        var_t2 = data_00653B00;
        do
        {
            if (!(!(4.0f < ((UnkObj41E4C0_var_t2 *)var_t2)->mFieldA88)))
            {
                if (!(((UnkObj41E4C0_var_t2 *)var_t2)->mFieldC78 & 4))
                {
                    temp_t3 = ((UnkObj41E4C0_var_t2 *)var_t2)->mField00;
                    temp_f0 = arg0->mField64 - ((UnkObj41E4C0_temp_t3 *)temp_t3)->mField64;
                    temp_f1 = arg0->mField68 - ((UnkObj41E4C0_temp_t3 *)temp_t3)->mField68;
                    temp_f2 = arg0->mField6C - ((UnkObj41E4C0_temp_t3 *)temp_t3)->mField6C;
                    temp_f0_2 = (temp_f0 * temp_f0) + (temp_f1 * temp_f1) + (temp_f2 * temp_f2);
                    if (temp_f0_2 < var_f7)
                    {
                        var_f7 = temp_f0_2;
                        var_v0 = temp_t3;
                    }
                }
                var_t1 -= 1;
            }
            else
            {
                var_t1 -= 1;
            }
            var_t2 += 0xEB0;
        } while (var_t1 != 0);
    }
    return var_v0;
}

extern s32 data_006B0F50;
extern char data_0082BB00;
extern char data_0082BB78;
void func_0013A6F0(s32, s32);
void func_0018F328(void *);
void func_001B6A80(void *);
void func_0041FA98(void *);

/* Synthesized from m2c (0x0041F988) */
typedef struct UnkObj41F988_temp_s0
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj41F988_temp_s0;

void func_0041F988(s32 arg0, s32 arg1)
{
    s32 temp_s7;
    s32 var_s1;
    s32 var_t3;
    void *temp_s0;

    var_s1 = 0;
    temp_s7 = data_00653B00 + (arg0 * 0xEB0);
    if (data_006B0F50 > 0)
    {
        var_t3 = 0 * 4;
        do
        {
            var_t3 = var_s1 * 4;
            if (*(s32 *)(var_t3 + &data_0082BB78) == arg1)
            {
                temp_s0 = *(s32 *)(var_t3 + &data_0082BB00);
                if ((temp_s0 != ((void *)0)) && (((UnkObj41F988_temp_s0 *)temp_s0)->mField20 == 0x40))
                {
                    var_s1 -= 1;
                    func_001B6A80(temp_s0);
                    func_0013A6F0(temp_s7, 1);
                    func_0041FA98(temp_s0);
                    func_0018F328(temp_s0);
                }
            }
            var_s1 += 1;
        } while (var_s1 < data_006B0F50);
    }
    return;
}
