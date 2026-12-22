#include "common/types.h"
#include "game/gun.h"

// Functions of 0x002F4000..0x002F7FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 *func_002E50F0(gunInfo_s *);   // 0x002E50F0

void func_002F59C8()
{
}

void func_002F6228()
{
}

s32 func_002F6298(u32 arg0)
{
    s32 var_v0;

    if (arg0 < 0x42U)
    {
        var_v0 = *func_002E50F0(&data_00682F2C[arg0]) & 1;
    }
    else
    {
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_002F6B28(s32 arg0)
{
    if ((u32)arg0 < 0x46 && (u32)data_006834A8[arg0].gunType < 0x42)
    {
        return data_00682F2C[data_006834A8[arg0].gunType].ammoType;
    }
    return 0;
}

s32 func_002F6B90(s32 arg0)
{
    if ((u32)arg0 < 0x46 && (u32)data_006834A8[arg0].gunType < 0x42)
    {
        return data_00682F2C[data_006834A8[arg0].gunType].ammoTypeSecondary;
    }
    return 0;
}

s32 func_002F69F8(u32 arg0)
{
    if (arg0 < 0x42)
    {
        gunInfo_s *info = &data_00682F2C[arg0];

        return info->mField24C;
    }
    return -1;
}

s32 func_002F6A40(u32 arg0)
{
    if (arg0 < 0x42)
    {
        gunInfo_s *info = &data_00682F2C[arg0];

        return info->mField250;
    }
    return -1;
}

s32 func_002F6248(s32 arg0)
{
    gunInfo_s *info = &data_00682F2C[data_006834A8[arg0].gunType];

    return info->mField30;
}

void func_00111F70(s32);
void func_00160E20(s32);
void func_00161168(s32);

/* Synthesized from m2c (0x002F7F88) */
s32 func_002F7F88(s32 arg0)
{
    if (arg0 == 0)
    {
        func_00111F70(0xD5F);
        func_00161168(0x40000);
        func_00160E20(0xCA);
    }
    return 0;
}

extern s32 data_0066B924;
extern char data_0066BF80;
extern s32 data_00687674;
void func_00423CB8(s32);

/* Synthesized from m2c (0x002F59E8) */
void func_002F59E8(void)
{
    s32 **var_s0;
    s32 temp_a0;
    s32 var_s1;

    var_s1 = data_00687674;
    if (var_s1 < data_0066B924)
    {
        var_s0 = (var_s1 * 4) + &data_0066BF80;
        do
        {
            var_s1 += 1;
            temp_a0 = **var_s0;
            var_s0 = (s32 **)((u8 *)var_s0 + 4);
            func_00423CB8(temp_a0);
        } while (var_s1 < data_0066B924);
    }
}
