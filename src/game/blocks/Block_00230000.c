#include "common/types.h"

// Functions of 0x00230000..0x00233FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0018C410(s32);  // 0x0018C410
void func_00235688();     // 0x00235688
extern s32 data_0066100C;

void func_00230F50()
{
    data_0066100C = 0;
}

void func_00231E40()
{
    func_0018C410(0x35);
}

void func_00231EB0()
{
    func_00235688();
}

void func_00111CB0(s32);

/* Synthesized from m2c (0x00233388) */
typedef struct UnkObj233388
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj233388;
typedef struct UnkObj233388_temp_t3
{
    char pad00[0xC78];
    s32 mFieldC78; /* 0xC78 */
    char padC7C[0xC8];
    s32 mFieldD44; /* 0xD44 */
} UnkObj233388_temp_t3;

void func_00233388(UnkObj233388 *arg0, s32 arg1)
{
    void *temp_t3;

    if (arg0 != ((void *)0))
    {
        temp_t3 = arg0->mField7C;
        ((UnkObj233388_temp_t3 *)temp_t3)->mFieldD44 = arg1;
        ((UnkObj233388_temp_t3 *)temp_t3)->mFieldC78 = (s32) (((UnkObj233388_temp_t3 *)temp_t3)->mFieldC78 | 0x80000);
    }
}

/* Synthesized from m2c (0x002333C0) */
typedef struct UnkObj2333C0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0x1AC];
    s32 mField22C; /* 0x22C */
} UnkObj2333C0;
typedef struct UnkObj2333C0_temp_s1
{
    char pad00[0xC78];
    s32 mFieldC78; /* 0xC78 */
} UnkObj2333C0_temp_s1;

void func_002333C0(UnkObj2333C0 *arg0)
{
    s32 temp_t3;
    void *temp_s1;

    if (arg0 != ((void *)0))
    {
        temp_s1 = arg0->mField7C;
        if (((UnkObj2333C0_temp_s1 *)temp_s1)->mFieldC78 & 0x80000)
        {
            temp_t3 = arg0->mField22C;
            if (temp_t3 >= 0)
            {
                func_00111CB0(temp_t3);
                arg0->mField22C = -1;
            }
            ((UnkObj2333C0_temp_s1 *)temp_s1)->mFieldC78 = (s32) (((UnkObj2333C0_temp_s1 *)temp_s1)->mFieldC78 & 0xFFF7FFFF);
        }
    }
}

