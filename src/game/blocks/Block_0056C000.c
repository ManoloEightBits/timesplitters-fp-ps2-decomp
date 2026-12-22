#include "common/types.h"

// Functions of 0x0056C000..0x0056FFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00108098(s32);            // 0x00108098
void func_0056C440(s32, s32);      // 0x0056C440
void func_0056CD20(s32, s32);      // 0x0056CD20
void func_0056DCB8(s32, s32);      // 0x0056DCB8
void func_0056FB08(s32, s32);      // 0x0056FB08
void func_00593CC0(s32, s32);      // 0x00593CC0
void func_00593CE0(s32, s32);      // 0x00593CE0
void func_00597078(s32);           // 0x00597078
void func_005D7F08(s32, s32, s32); // 0x005D7F08
void func_005F8180(void *);        // 0x005F8180
extern s32 data_006FCD88;
extern s32 data_006FEE00;
extern s32 data_006FEE04;
extern s32 data_006FFC38;
extern s32 data_006FFC3C;
extern s32 data_0084EB34;
extern s32 data_0084EB38;
extern s32 data_0084FAC0;
extern s32 data_0084FAC4;
extern s32 data_0084FAC8;
extern s32 data_0084FACC;
extern s32 data_0084FAD0;
extern s32 data_0084FAD4;
extern s32 data_0084FAD8;
extern s32 data_0084FADC;
extern s32 data_0084FAE0;
extern s32 data_0084FAE4;
extern s32 data_0084FAE8;
extern u8 data_006FF6B4;

void func_0056C4C0()
{
    func_0056C440(1, 0xFFFF);
}

void func_0056C4F0()
{
    if (data_006FF6B4 != 1)
    {
        func_00593CC0(&data_006FEE00, "-coop");
        data_006FF6B4 = 1;
    }
}

void func_0056C550()
{
    if (data_006FF6B4 == 1)
    {
        func_00593CE0(&data_006FEE00, 1);
        data_006FF6B4 = 0;
    }
}

s32 func_0056CA70(s32 *arg0)
{
    *arg0 = data_0084EB38;
    return data_0084EB34;
}

void func_0056CAA0()
{
}

void func_0056CBB0()
{
    func_00597078(data_006FEE04);
    func_005F8180(&data_006FCD88);
}

void func_0056CEB0()
{
    func_0056CD20(1, 0xFFFF);
}

void func_0056CEE0()
{
    func_0056CD20(0, 0xFFFF);
}

void func_0056CF48()
{
    data_006FFC38 = 0;
    data_006FFC3C = 0;
}

s32 func_0056D1F8()
{
    return data_006FFC38;
}

s32 func_0056D7C8(s32 arg0)
{
    return (u32) (arg0 - 0x2B) < 0x17U;
}

void func_0056DD68()
{
    func_0056DCB8(1, 0xFFFF);
}

void func_0056DD98()
{
    s32 temp_v0;

    temp_v0 = func_00108098(0x9000);
    data_0084FAD0 = temp_v0;
    func_005D7F08(temp_v0, 0, 0x9000);
}

s32 func_0056E9A0(s32 *arg0)
{
    if (data_0084FAC0 == -1)
    {
        *arg0 = data_0084FAC4;
    }
    return data_0084FAC0;
}

s32 func_0056EAB0(s32 *arg0)
{
    if (data_0084FAC8 == -1)
    {
        *arg0 = data_0084FACC;
    }
    return data_0084FAC8;
}

s32 func_0056EAF0(u32 arg0)
{
    s32 var_v0;

    switch (arg0)
    {
    case 1:
        var_v0 = 1;
        break;
    default:
        var_v0 = 0;
        break;
    case 2:
        var_v0 = 2;
        break;
    case 3:
        var_v0 = 3;
        break;
    case 4:
        var_v0 = 4;
        break;
    case 5:
        var_v0 = 5;
        break;
    case 6:
        var_v0 = 6;
        break;
    }
    return var_v0;
}

void func_0056EC38()
{
}

s32 func_0056F110(s32 *arg0, s32 *arg1)
{
    if (data_0084FAE0 == -1)
    {
        *arg0 = data_0084FAE4;
    }
    if (data_0084FAE0 == 2)
    {
        *arg1 = data_0084FAE8;
    }
    return data_0084FAE0;
}

s32 func_0056F5E8(s32 *arg0, s32 *arg1)
{
    if (data_0084FAD8 == -1)
    {
        *arg1 = data_0084FADC;
    }
    if (data_0084FAD8 == 2)
    {
        *arg0 = data_0084FAD4;
    }
    return data_0084FAD8;
}

void func_0056FB48()
{
    func_0056FB08(1, 0xFFFF);
}

void func_005D7D54(s32, s32, s32);
extern s32 data_0084FAD0;
void func_0056F640(s32 arg0)
{
    func_005D7D54(arg0, data_0084FAD0, 0x8000);
}

extern s32 data_006FEC04;
extern s32 data_006FEDF8;
extern s32 data_0084DF24;
void func_0056C3B0()
{
    if (data_0084DF24 != 0)
    {
        data_006FEC04 = 1;
    }
    else
    {
        data_006FEDF8 = 1;
    }
}
