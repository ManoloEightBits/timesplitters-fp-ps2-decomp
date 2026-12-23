#include "common/types.h"

// Functions of 0x00360000..0x00363FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_003609F0(void *, s32); // 0x003609F0
extern s32 data_006954E0;

void func_003610E8()
{
    func_003609F0(&data_006954E0, 0xA);
}

void *func_003960C0(s32);

/* Synthesized from m2c (0x00362168) */
typedef struct UnkObj362168_temp_v0
{
    char pad00[0x1A0];
    s32 mField1A0; /* 0x1A0 */
} UnkObj362168_temp_v0;

void func_00362168(void)
{
    void *temp_v0;

    temp_v0 = func_003960C0(0x4D544853);
    if (temp_v0 != ((void *)0))
    {
        ((UnkObj362168_temp_v0 *)temp_v0)->mField1A0 = 2;
    }
}

extern f32 data_00828730;

/* Synthesized from m2c (0x00362128) */
f32 func_00362128(void)
{
    return data_00828730 / 3.0f;
}

extern s32 data_00695F28;
s32 func_0021D038(s32);
void func_0021D570(void *, void *, s32, void *, void *);
void func_0035F140();

/* Synthesized from m2c (0x00361118) */
typedef struct UnkObj361118_temp_s0
{
    char pad00[0x11C];
    s32 mField11C; /* 0x11C */
} UnkObj361118_temp_s0;
typedef struct UnkObj361118_temp_v0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
    char pad80[0x14];
    u16 mField94; /* 0x94 */
    char pad96[0x10A];
    s32 mField1A0; /* 0x1A0 */
} UnkObj361118_temp_v0;
typedef struct UnkObj361118_elem
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0xA0];
    s32 mFieldAC; /* 0xAC */
} UnkObj361118_elem;
typedef struct UnkObj361118_sp0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x4];
} UnkObj361118_sp0;

void func_00361118(void **arg0)
{
    UnkObj361118_sp0 sp0;
    void *temp_s0;
    void *temp_v0;

    temp_v0 = func_003960C0(((UnkObj361118_elem *)(u8 *)(*arg0))->mFieldAC);
    if (temp_v0 != ((void *)0))
    {
        if (!(((UnkObj361118_temp_v0 *)temp_v0)->mField94 != 0x539))
        {
            func_0035F140();
            ((UnkObj361118_temp_v0 *)temp_v0)->mField1A0 = 3;
        }
        else
        {
            temp_s0 = ((UnkObj361118_temp_v0 *)temp_v0)->mField7C;
            if ((temp_s0 != ((void *)0)) && (func_0021D038(((UnkObj361118_temp_s0 *)temp_s0)->mField11C) == 0))
            {
                sp0.mField00 = ((UnkObj361118_elem *)(u8 *)(""))->mField00;
                sp0.mField04 = ((UnkObj361118_elem *)(u8 *)(""))->mField04;
                sp0.mField08 = ((UnkObj361118_elem *)(u8 *)(""))->mField08;
                func_0021D570(temp_s0 + 0x11C, &data_00695F28, 0x08001000, temp_v0 + 0x64, &sp0);
            }
        }
    }
    return;
}
