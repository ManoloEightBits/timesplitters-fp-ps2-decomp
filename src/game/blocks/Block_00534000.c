#include "common/types.h"

extern s32 data_006F011C;
void func_0055BE48(void *, s32);
void func_00534240();

/* Synthesized from m2c (0x005341F0) */
typedef struct UnkObj5341F0
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj5341F0;
typedef struct UnkObj5341F0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5341F0_elem;

void func_005341F0(UnkObj5341F0 *arg0)
{
    data_006F011C = ((UnkObj5341F0_elem *)(u8 *)(arg0->mField194))->mField14;
    func_00534240();
    func_0055BE48(arg0, 0x87);
}

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004F2100();     // 0x004F2100
void func_0056B6D8(s32);  // 0x0056B6D8
extern s32 data_006F0120;

void func_00534240()
{
    func_004F2100();
    func_0056B6D8(data_006F011C);
    data_006F0120 = 0;
}

void func_0056AB68();

/* Synthesized from m2c (0x005343E0) */
void func_005343E0(void)
{
    func_0056AB68();
    return;
}

void func_0056AB30();

/* Synthesized from m2c (0x00534410) */
void func_00534410(void)
{
    func_0056AB30();
    return;
}

extern s32 data_006F0118;
extern s32 data_006F0124;
void func_0056B3A8(s32);

/* Synthesized from m2c (0x00534700) */
void func_00534700(s32 arg0)
{

    if (data_006F0124 < (data_006F0118 - 1))
    {
        data_006F0124 = data_006F0124 + 1;
        func_0056B3A8(data_006F0124);
        func_0055BE48(arg0, 0x86);
    }
}

/* Synthesized from m2c (0x00534780) */
void func_00534780(s32 arg0)
{

    if (data_006F0124 > 0)
    {
        data_006F0124 = data_006F0124 - 1;
        func_0056B3A8(data_006F0124);
        func_0055BE48(arg0, 0x86);
    }
}
