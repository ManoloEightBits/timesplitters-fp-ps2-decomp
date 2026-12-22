#include "common/types.h"

// Functions of 0x002AC000..0x002AFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_001079D8(s32, s32); // 0x001079D8
void func_002ADB88();        // 0x002ADB88
extern char data_0066D820;
extern s32 data_008147E4;
extern s32 data_008147E8;
extern s32 data_008147EC;
extern s32 data_008147F0;
extern s32 data_008147F4;
extern s32 data_008147F8;

void *func_002AD740(s32 arg0)
{
    return (arg0 * 0xD8) + &data_0066D820;
}

void func_002ADAA0()
{
    s32 *temp_s0;
    s32 var_s1;

    var_s1 = 0;
    data_008147E8 = func_001079D8(0x80, 1);
    do
    {
        temp_s0 = (var_s1 * 4) + data_008147E8;
        var_s1 += 1;
        *temp_s0 = func_001079D8(0x40, 1);
    } while (var_s1 < 0x20);
    data_008147EC = func_001079D8(0x2580, 1);
    data_008147E4 = func_001079D8(0x15E0, 1);
    data_008147F0 = func_001079D8(0x2D0, 1);
    data_008147F4 = func_001079D8(0xA00, 1);
    data_008147F8 = func_001079D8(0x30, 1);
    func_002ADB88();
}

void func_002AE078();

/* Synthesized from m2c (0x002AE4A0) */
void func_002AE4A0(s32 arg0, s32 arg1)
{
    func_002AE078(arg0, arg1, 0);
}

void func_002ADF30(s32, s32, s32);
void func_002ADFC8(s32);
s32 func_005D01F8(f32);

/* Synthesized from m2c (0x002AE4C8) */
typedef struct UnkObj2AE4C8_temp_s0
{
    f32 mField00; /* 0x00 */
    char pad04[0x4];
    f32 mField08; /* 0x08 */
    char pad0C[0x10];
    s16 mField1C; /* 0x1C */
    s16 mField1E; /* 0x1E */
} UnkObj2AE4C8_temp_s0;

void func_002AE4C8(s32 arg0)
{
    f32 temp_f20;
    s32 temp_s2;
    s32 temp_s3;
    void *temp_s0;

    temp_s0 = data_008147EC + (arg0 * 0x30);
    temp_f20 = 4e+03f;
    temp_s3 = func_005D01F8(((UnkObj2AE4C8_temp_s0 *)temp_s0)->mField00 + temp_f20) & 0x1F;
    temp_s2 = func_005D01F8(((UnkObj2AE4C8_temp_s0 *)temp_s0)->mField08 + temp_f20) & 0x1F;
    if ((temp_s3 != ((UnkObj2AE4C8_temp_s0 *)temp_s0)->mField1C) || (temp_s2 != ((UnkObj2AE4C8_temp_s0 *)temp_s0)->mField1E))
    {
        func_002ADFC8(arg0);
        func_002ADF30(arg0, temp_s3, temp_s2);
    }
    return;
}

extern void * data_00814810;
void func_002AE668();

/* Synthesized from m2c (0x002AE608) */
typedef struct UnkObj2AE608_var_t1
{
    char pad00[0x10];
    s16 mField10; /* 0x10 */
    char pad12[0x6A];
    void *mField7C; /* 0x7C */
} UnkObj2AE608_var_t1;

void func_002AE608(s32 arg0)
{
    s32 temp_t3;
    s32 var_t0;
    void *var_t1;

    var_t1 = data_00814810;
    var_t0 = 0;
    if (var_t1 != ((void *)0))
    {
        do
        {
            temp_t3 = ((UnkObj2AE608_var_t1 *)var_t1)->mField10 ^ arg0;
            var_t1 = ((UnkObj2AE608_var_t1 *)var_t1)->mField7C;
            if (temp_t3 == 0)
            {
                var_t0 = (var_t0 + 1);
            }
            else
            {
                var_t0 = var_t0;
            }
        } while (var_t1 != ((void *)0));
    }
    if (var_t0 <= 0)
    {
        func_002AE668();
    }
    return;
}

/* Synthesized from m2c (0x002ADEF8) */
typedef struct UnkObj2ADEF8_elem
{
    char pad00[0x2];
    s16 mField02; /* 0x02 */
} UnkObj2ADEF8_elem;

void func_002ADEF8(s32 arg0)
{
    {
        UnkObj2ADEF8_elem *elem0 = (UnkObj2ADEF8_elem *)(data_008147F0 + (arg0 * 0x18));

        elem0->mField02 = 1;
    }
}
