#include "common/types.h"

/* Translation unit identified by assertion/source path: "online/fesl_match.cpp". */

extern "C" {

void func_0056C440(s32, s32);
void func_0056CD20(s32, s32);
void func_00593CC0(s32 *, const char *);
void func_00593CE0(s32 *, s32);
void func_00597078(s32);
void func_005F8180(void *);

extern s32 data_006FCD88;
extern s32 data_006FEC04;
extern s32 data_006FEDF8;
extern s32 data_006FEE00;
extern s32 data_006FEE04;
extern s32 data_006FFC38;
extern s32 data_006FFC3C;
extern s32 data_0084DF24;
extern s32 data_0084EB34;
extern s32 data_0084EB38;
extern u8 data_006FF6B4;

void func_0056C3B0(void)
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

void func_0056C4C0(void)
{
    func_0056C440(1, 0xFFFF);
}

void func_0056C4F0(void)
{
    if (data_006FF6B4 != 1)
    {
        func_00593CC0(&data_006FEE00, "-coop");
        data_006FF6B4 = 1;
    }
}

void func_0056C550(void)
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

void func_0056CAA0(void)
{
}

void func_0056CBB0(void)
{
    func_00597078(data_006FEE04);
    func_005F8180(&data_006FCD88);
}

void func_0056CEB0(void)
{
    func_0056CD20(1, 0xFFFF);
}

void func_0056CEE0(void)
{
    func_0056CD20(0, 0xFFFF);
}

void func_0056CF48(void)
{
    data_006FFC38 = 0;
    data_006FFC3C = 0;
}

} /* extern "C" */
