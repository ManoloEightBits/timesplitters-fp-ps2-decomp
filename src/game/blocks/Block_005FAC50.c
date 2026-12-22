#include "common/types.h"

extern s32 data_0076E928;
extern s32 data_0076E930;
s64 func_00598808(s32, void *, s32);
void func_00598988(s32, void *, void *, s32);

/* Synthesized from m2c (0x005FB418) */
typedef struct UnkObj5FB418
{
    s32 mField00; /* 0x00 */
    char pad04[0x44];
    s64 mField48; /* 0x48 */
} UnkObj5FB418;

void func_005FB418(UnkObj5FB418 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    func_00598988(arg1, &data_0076E928, ((u8 *)arg0) + 4, 0x40);
    arg0->mField48 = func_00598808(arg0->mField00, &data_0076E930, 0);
}

/* Synthesized from m2c (0x005FB470) */
typedef struct UnkObj5FB470
{
    s32 mField00; /* 0x00 */
    char pad04[0x44];
    s64 mField48; /* 0x48 */
} UnkObj5FB470;

void func_005FB470(UnkObj5FB470 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    func_00598988(arg1, &data_0076E928, ((u8 *)arg0) + 4, 0x40);
    arg0->mField48 = func_00598808(arg0->mField00, &data_0076E930, 0);
}

/* Synthesized from m2c (0x005FBAE8) */
typedef struct UnkObj5FBAE8
{
    s32 mField00; /* 0x00 */
    char pad04[0x44];
    s64 mField48; /* 0x48 */
} UnkObj5FBAE8;

void func_005FBAE8(UnkObj5FBAE8 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    func_00598988(arg1, &data_0076E928, ((u8 *)arg0) + 4, 0x40);
    arg0->mField48 = func_00598808(arg0->mField00, &data_0076E930, 0);
}

/* Synthesized from m2c (0x005FBB40) */
typedef struct UnkObj5FBB40
{
    s32 mField00; /* 0x00 */
    char pad04[0x44];
    s64 mField48; /* 0x48 */
} UnkObj5FBB40;

void func_005FBB40(UnkObj5FBB40 *arg0, s32 arg1)
{
    arg0->mField00 = arg1;
    func_00598988(arg1, &data_0076E928, ((u8 *)arg0) + 4, 0x40);
    arg0->mField48 = func_00598808(arg0->mField00, &data_0076E930, 0);
}

