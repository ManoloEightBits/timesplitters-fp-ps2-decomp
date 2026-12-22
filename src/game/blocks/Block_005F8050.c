#include "common/types.h"

extern s32 data_006FFFB4;
void func_005B21A0(void *, s32, s32, s32);

s64 func_00598808(s32, const char *, s32);
s32 func_00598988(s32, const char *, void *, s32);
void func_005D9DB8(void *, const char *);

/* Synthesized from m2c (0x005F9890) */
typedef struct UnkObj5F9890
{
    s32 mField00; /* 0x00 */
    char pad04[0x84];
    s64 mField88; /* 0x88 */
    char pad90[0x80];
    s8 mField110; /* 0x110 */
    char pad111[0x7F];
    s8 mField190; /* 0x190 */
} UnkObj5F9890;

void func_005F9890(UnkObj5F9890 *arg0, s32 arg1)
{
    void *temp_s0;

    arg0->mField00 = arg1;
    temp_s0 = ((u8 *)arg0) + 0x90;
    func_00598988(arg1, "USER", ((u8 *)arg0) + 4, 0x80);
    arg0->mField88 = func_00598808(arg0->mField00, "UID", 0);
    if (func_00598988(arg0->mField00, "DOMN", temp_s0, 0x80) == 0)
    {
        func_005D9DB8(temp_s0, "messaging.ea.com");
    }
    if (func_00598988(arg0->mField00, "RSRC", ((u8 *)arg0) + 0x110, 0x80) == 0)
    {
        arg0->mField110 = 0;
    }
    if (func_00598988(arg0->mField00, "GROUP", ((u8 *)arg0) + 0x190, 0x100) == 0)
    {
        arg0->mField190 = 0;
    }
    if (func_00598988(arg0->mField00, "ATTR", ((u8 *)arg0) + 0x290, 8) == 0)
    {
        arg0->mField190 = 0;
    }
}
