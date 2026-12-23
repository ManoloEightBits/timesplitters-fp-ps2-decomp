#include "common/types.h"

extern void * data_0066BE20;
extern s32 data_0066BF2C;
extern s32 data_0064A188;
s32 padNumFromExtref(s16);
void *func_00185EA0(s32);

/* Synthesized from m2c (0x00422C40) */
typedef struct UnkObj422C40
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
} UnkObj422C40;
typedef struct UnkObj422C40_temp_s0
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x1AC];
    s32 mField1C0; /* 0x1C0 */
} UnkObj422C40_temp_s0;
typedef struct UnkObj422C40_temp_s1
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
} UnkObj422C40_temp_s1;
typedef struct UnkObj422C40_temp_v0
{
    char pad00[0x8];
    s16 mField08; /* 0x08 */
} UnkObj422C40_temp_v0;
typedef struct UnkObj422C40_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj422C40_elem;

void *func_00422C40(UnkObj422C40 *arg0)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f20;
    f32 temp_f2;
    s32 temp_t3;
    s32 var_s3;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;
    void *var_v0;

    var_s3 = 0;
    if (data_0066BF2C > 0)
    {
        temp_f20 = 225.0f;
        while (1)
        {
            temp_s1 = *((void **)((u8 *)(&data_0066BE20) + var_s3 * 4));
            temp_s0 = ((UnkObj422C40_temp_s1 *)temp_s1)->mField7C;
            if (!(!((temp_s0 != ((void *)0)) && (temp_t3 = ((UnkObj422C40_temp_s0 *)temp_s0)->mField1C0, (temp_t3 != -1)))))
            {
                temp_v0 = func_00185EA0(temp_t3);
                if (((UnkObj422C40_temp_s0 *)temp_s0)->mField10 == 5)
                {
                    if ((((UnkObj422C40_elem *)(u8 *)(((padNumFromExtref(((UnkObj422C40_temp_v0 *)temp_v0)->mField08) << 5) + data_0064A188)))->mField04 & 0x40000000) || (temp_f2 = ((UnkObj422C40_temp_s1 *)temp_s1)->mField64 - arg0->mField64, temp_f1 = ((UnkObj422C40_temp_s1 *)temp_s1)->mField68 - arg0->mField68, temp_f0 = ((UnkObj422C40_temp_s1 *)temp_s1)->mField6C - arg0->mField6C, var_v0 = temp_s1, !(((temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0)) < temp_f20)))
                    {
                        goto block_7;
                    }
                }
                else
                {
                    goto block_8;
                }
                break;
            }
block_7:
block_8:
            var_s3 += 1;
            if (var_s3 >= data_0066BF2C)
            {
                goto block_9;
            }
        }
    }
    else
    {
block_9:
        var_v0 = ((void *)0);
    }
    return var_v0;
}
