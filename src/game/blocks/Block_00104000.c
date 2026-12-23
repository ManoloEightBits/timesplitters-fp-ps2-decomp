#include "common/types.h"

// Functions of 0x00104000..0x00107FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00104418(s32);   // 0x00104418
void func_00104668(s32);   // 0x00104668
void func_001047C0(s32);   // 0x001047C0
void func_00107D98();      // 0x00107D98
s32 func_00571968(s32);    // 0x00571968
extern char data_0077F000;
extern s32 data_0060D788;
extern s32 data_0060D78C;
extern s32 data_0060D790;
extern s32 data_0060D798;
extern s32 data_0060D79C;
extern s32 data_0060D7C8;
extern s32 data_00614DA8;
extern s32 data_00614DAC;
extern s32 data_00614DB4;
extern s32 data_00614DB8;
extern s32 data_00614DBC;
extern s32 data_00614DC0;
extern s32 data_0076E880;
extern s32 data_00775000;
extern s32 data_0077D000;
extern s32 data_0077F008;
extern s32 data_0077F040;
extern u8 data_0060D784;

void func_00104160()
{
}

void *func_00104180()
{
    return &data_00775000;
}

void *func_001041A8()
{
    return &data_0077D000;
}

s32 func_001041D0()
{
    return 0x9000;
}

s32 func_001041F0()
{
    return 0x2000;
}

void func_00104418(s32 arg0)
{
    data_0060D784 &= ~*(((s32) (arg0 + 0x8FFFF000) / 3072) + &data_0077F000);
}

void func_00104510()
{
    data_0077F008 = func_00571968(8);
    data_0077F040 = func_00571968(9);
}

void func_00104758()
{
    func_00104668(data_0060D78C);
    data_0060D78C = 0;
    data_0060D790 = 0;
    if (data_0060D788 != 0)
    {
        func_00104418(data_0060D788);
        data_0060D788 = 0;
    }
}

void func_001048B0()
{
    func_001047C0(data_0060D798);
    data_0060D798 = 0;
    data_0060D79C = 0;
}

void func_00104E40()
{
    data_0060D7C8 = 0;
}

void func_001076F8()
{
}

void func_001078D0()
{
    if (data_0076E880 == 0)
    {
        data_00614DB4 = 0;
        data_00614DB8 = 0;
        data_00614DBC = 0;
        data_00614DC0 = 0;
    }
}

void func_00107918()
{
}

void func_00107938()
{
    func_00107D98();
}

void func_00107CD8()
{
    s32 temp_t3;

    temp_t3 = data_00614DB8 - data_00614DC0;
    data_00614DC0 = data_00614DB8;
    data_00614DBC += temp_t3;
}

s32 func_00107D20()
{
    return data_00614DBC;
}

s32 func_00107D48()
{
    return data_00614DAC - data_00614DA8;
}

void func_00107D78()
{
}

s32 func_00107FB0()
{
    return 0x28F0C0;
}

s32 func_00107FD8()
{
    return 0x131800;
}

/* Synthesized from m2c (0x00104558) */
void func_00104558(void)
{
    func_00104758();
    func_001048B0();
}

s32 func_001057A8(s32);
s32 func_001056D8();

/* Synthesized from m2c (0x00105AD0) */
s32 func_00105AD0(void)
{
    s32 temp_v0;

    temp_v0 = func_001056D8();
    if (temp_v0 != 0)
    {
        return func_001057A8(temp_v0 + 2);
    }
    return -1;
}

extern s32 data_00614DD0;
s32 func_00108190();

/* Synthesized from m2c (0x00107960) */
void func_00107960(void)
{
    data_00614DD0 = func_00108190();
}

/* Synthesized from m2c (0x00107998) */
s32 func_00107998(void)
{
    return data_00614DD0 != func_00108190();
}

extern s32 * data_0060D7BC;
extern s32 data_0060D7C0;

/* Synthesized from m2c (0x00104B28) */
s32 *func_00104B28(s32 arg0)
{
    if (data_0060D7C0 != 0)
    {
        if (arg0 >= 0xD2C)
        {
            return ((s32 **)data_0060D7C0)[arg0 - 0xD2C];
        }
        if (arg0 == 0)
        {
            return (s32 *)"";
        }
        if (data_0060D7C8 != 0)
        {
            return ((s32 **)data_0060D7C8)[arg0];
        }
    }
    return (s32 *)data_0060D7BC;
}

void func_0057BDB0(s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x00104068) */
void func_00104068(void)
{
    func_0057BDB0(0x2F, 0x6000, 0x6FFF8000, ((u32) &data_00775000 >> 6) | 0x1F, ((u32) ((u8 *)&data_00775000 + 0x4000) >> 6) | 0x1F);
    return;
}
