#include "common/types.h"

// Functions of 0x00534000..0x00537FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00470FC8();         // 0x00470FC8
void func_00534240();         // 0x00534240
void func_005361B0();         // 0x005361B0
void func_0055BE48(s32, s32); // 0x0055BE48
void func_0056A8E0(void *);   // 0x0056A8E0
void func_0056AB90();         // 0x0056AB90
void func_0056B3A8(s32);      // 0x0056B3A8
extern s32 data_00628F80;
extern s32 data_0066EBA8;
extern s32 data_006F011C;
extern s32 data_006F0124;
extern s32 data_006F0688;
extern s32 data_0083C478;
extern s32 data_0083DD00;

void func_00534120()
{
    func_0056A8E0(&data_006F0688);
}

void func_00534638(s32 arg0)
{
    if (data_0066EBA8 < (data_00628F80 - data_0083DD00))
    {
        func_0056B3A8(data_006F0124);
        func_0055BE48(arg0, 0x86);
        data_0083DD00 = data_00628F80;
    }
}

void func_005346C0(s32 arg0)
{
    func_0056AB90();
    func_0055BE48(arg0, 0x80);
}

void func_005347E8(s32 arg0)
{
    data_0083DD00 = 0;
    data_006F011C = data_006F0124;
    func_00534240();
    func_0055BE48(arg0, 0x87);
}

void func_005348D0()
{
    data_0083C478 = 0;
    func_00470FC8();
    func_005361B0();
}

/* Synthesized from m2c (0x00534840) */
typedef struct UnkObj534840
{
    char pad00[0x40];
    s32 mField40; /* 0x40 */
} UnkObj534840;

void func_00534840(UnkObj534840 *arg0)
{
    arg0->mField40 = (s32) (arg0->mField40 | 0x40000000);
}

