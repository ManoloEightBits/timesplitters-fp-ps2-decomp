#include "common/types.h"

// Functions of 0x003E0000..0x003E3FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_003E22F0()
{
}

void func_003E2310()
{
}

void func_003E2330()
{
}

void func_0012D3F0(void *, s32, f32, f32);
void func_003E24B0();
s32 func_0012F7E0();

/* Synthesized from m2c (0x003E23F8) */
typedef struct UnkObj3E23F8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj3E23F8;
typedef struct UnkObj3E23F8_temp_t2
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    char pad28[0xC50];
    s32 mFieldC78; /* 0xC78 */
} UnkObj3E23F8_temp_t2;

void func_003E23F8(UnkObj3E23F8 *arg0)
{
    s32 temp_t3;
    void *temp_t2;

    temp_t2 = arg0->mField7C;
    if (!(((UnkObj3E23F8_temp_t2 *)temp_t2)->mFieldC78 & 1))
    {
        temp_t3 = ((UnkObj3E23F8_temp_t2 *)temp_t2)->mField24;
        if (temp_t3 & 4)
        {
            if (func_0012F7E0(arg0, 0x112) == 0)
            {
                func_0012D3F0(arg0, 0x112, 0.333f, 1.0f);
            }
        }
        else if (temp_t3 & 1)
        {
            func_003E24B0();
        }
    }
}

void func_003E0E60();

/* Synthesized from m2c (0x003E1178) */
void func_003E1178(s32 arg0, s32 arg1)
{
    func_003E0E60(arg0, arg1, 0);
}

/* Synthesized from m2c (0x003E11A0) */
void func_003E11A0(s32 arg0, s32 arg1)
{
    func_003E0E60(arg0, arg1, 1);
}
