#include "common/types.h"

void func_0058AF30();
void func_0058B000()
{
    func_0058AF30();
}

void func_00575010(const char *, s32);

/* Synthesized from m2c (0x00588528) */
void func_00588528(s32 arg0)
{
    func_00575010("[MPEG ERROR]%s\n", arg0);
}

s32 func_00587F50();

/* Synthesized from m2c (0x00588330) */
s32 func_00588330(s32 arg0, s32 arg1, s32 arg2)
{
    return func_00587F50(arg0, arg1, arg2, 0, -1);
}

void func_00574F58(void *, s32, s32, s32);
struct UnkObj5886A0;
void func_005886A0(struct UnkObj5886A0 *arg0, s32 arg1);

/* Synthesized from m2c (0x005886F8) */
typedef struct UnkObj5886F8_sp0
{
    s32 mField00; /* 0x00 */
    char pad04[0xFC];
} UnkObj5886F8_sp0;

void func_005886F8(s32 arg0, s32 arg1, s32 arg2)
{
    UnkObj5886F8_sp0 sp0;

    func_00574F58(&sp0, 0x100, arg1, arg2);
    func_005886A0(arg0, &sp0);
    return;
}

void func_00583F50(s32, s32 *);

/* Synthesized from m2c (0x005886A0) */
typedef struct UnkObj5886A0
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x858];
    s32 mField868; /* 0x868 */
} UnkObj5886A0;
typedef struct UnkObj5886A0_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x8];
} UnkObj5886A0_sp0;

void func_005886A0(UnkObj5886A0 *arg0, s32 arg1)
{
    UnkObj5886A0_sp0 sp0;
    s32 temp_v1;

    temp_v1 = arg0->mField868;
    if ((temp_v1 != 0) && (arg0 != ((void *)0)) && (arg0->mField0C != 0))
    {
        sp0.mField04 = arg1;
        sp0.mField00 = 0;
        func_00583F50(temp_v1, &sp0);
        return;
    }
    func_00588528(arg1);
    return;
}
