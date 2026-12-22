#include "common/types.h"









extern s32 data_0076E978;
s32 func_00598768(s32, void *, s32);
extern s32 data_0076EB08;
extern s32 data_0076EB10;
void func_00597230();
extern s32 data_0070B850;
extern char data_0070B7E0;
void func_00592EC0(void *, s32);
void func_0058F2C8();







extern s32 data_0076EA90;
s64 func_00598808(s32, void *, s32);








































































































































extern s32 data_0076E960;
extern s32 data_0076E9B8;
extern s32 data_0076E9F0;
extern s32 data_0076E9F8;
extern s32 data_0076EA00;
s32 func_00598988(s32, void *, void *, s32);
extern s32 data_0076E970;
extern s32 data_0076E9A8;
extern s32 data_0076EA08;
extern s32 data_0076EA10;
extern s32 data_0076EA18;
extern s32 data_0076EA20;
void func_005FAE88(s32);







extern s32 data_0076E980;
extern s32 data_0076E988;
void func_005D9DB8(void *, const char *);
extern s32 data_0076EA28;
extern s32 data_0076EA30;
extern s32 data_0076EA38;
extern s32 data_0076EA40;
extern s32 data_0076EA58;





extern s32 data_0076EA80;
extern s32 data_0076EA88;
void func_005FCF70(void *);



void func_005FD200(void *);
s8 func_00598878(s32, const char *, s32);
extern s32 data_0076EA98;
extern s32 data_0076EAA0;
extern s32 data_0076EAA8;
void func_005FD3F0(void *);





extern s32 data_0076EAB0;





extern s32 data_0076EAB8;
extern s32 data_0076EAC0;
extern s32 data_0076EAC8;



extern s32 data_0076EAD0;
extern s32 data_0076EAD8;





extern s32 data_0076EAE0;



extern s32 data_0076EAE8;
extern s32 data_0076EAF0;
extern s32 data_0076EAF8;



extern s32 data_0076EB00;



extern s32 data_0076EB18;
extern s32 data_0076EB20;
extern s32 data_0076EB28;








/* Synthesized from m2c (0x005FC348) */
typedef struct UnkObj5FC348
{
    s32 mField00; /* 0x00 */
    char pad04[0x84];
    s64 mField88; /* 0x88 */
    char pad90[0x80];
    s8 mField110; /* 0x110 */
    char pad111[0x7F];
    s8 mField190; /* 0x190 */
} UnkObj5FC348;

void func_005FC348(UnkObj5FC348 *arg0, s32 arg1)
{
    void *temp_s0;

    arg0->mField00 = arg1;
    temp_s0 = ((u8 *)arg0) + 0x90;
    func_00598988(arg1, &data_0076E960, ((u8 *)arg0) + 4, 0x80);
    arg0->mField88 = func_00598808(arg0->mField00, &data_0076E9F0, 0);
    if (func_00598988(arg0->mField00, &data_0076E980, temp_s0, 0x80) == 0)
    {
        func_005D9DB8(temp_s0, "messaging.ea.com");
    }
    if (func_00598988(arg0->mField00, &data_0076E988, ((u8 *)arg0) + 0x110, 0x80) == 0)
    {
        arg0->mField110 = 0;
    }
    if (func_00598988(arg0->mField00, &data_0076E9F8, ((u8 *)arg0) + 0x190, 0x100) == 0)
    {
        arg0->mField190 = 0;
    }
    if (func_00598988(arg0->mField00, &data_0076E9B8, ((u8 *)arg0) + 0x290, 8) == 0)
    {
        arg0->mField190 = 0;
    }
}
