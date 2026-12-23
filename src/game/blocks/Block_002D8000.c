#include "common/types.h"

extern s32 data_00672DBC;
extern s32 data_00672E38;
s32 func_002CE640(s32);
void func_002D0580(s32);
void func_002D80C8(s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x002D8500) */
void func_002D8500(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    s32 temp_s6;

    temp_s6 = data_00672E38;
    func_002D0580(0xFF00FFFF);
    func_002D80C8(arg0, arg1, arg2, arg3, arg4, arg5, func_002CE640(data_00672DBC));
    func_002D0580(temp_s6);
    return;
}

void dlSelectTextureKick();
void func_002D0710(s32, s32);
void func_002D85C0(s32, s32, s32, s32);

/* Synthesized from m2c (0x002D8A60) */
void func_002D8A60(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    dlSelectTextureKick();
    func_002D0710(arg1, -1);
    func_002D85C0(arg2, arg3, arg4, arg5);
    return;
}

void func_002D7F70(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x002D8038) */
void func_002D8038(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp8)
{
    func_002D7F70(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp0, arg_sp8, -0x4000);
    return;
}

void func_002D7EF0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x002D8080) */
void func_002D8080(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp8)
{
    func_002D7EF0(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp0, arg_sp8, -0x4000);
    return;
}
