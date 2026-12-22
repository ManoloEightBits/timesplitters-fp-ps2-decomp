#include "common/types.h"

// Functions of 0x00484000..0x00487FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_0049EC28(); // 0x0049EC28

void func_00485278()
{
    func_0049EC28();
}

extern void * data_006C3E60;
extern s32 data_006C3E68;

/* Synthesized from m2c (0x004853C0) */
typedef struct UnkObj4853C0_data_006C3E60
{
    char pad00[0x204];
    s32 mField204; /* 0x204 */
} UnkObj4853C0_data_006C3E60;

s32 func_004853C0(void)
{
    return ((UnkObj4853C0_data_006C3E60 *)data_006C3E60)->mField204 != data_006C3E68;
}

extern s32 data_00643670;
extern char data_00643678;
extern s32 data_006C44E0;
extern s32 data_006C44E4;
extern f32 data_006C44F0;
extern f32 data_006C44F4;
extern f32 data_006C4510;
extern f32 data_006C4514;

/* Synthesized from m2c (0x00484258) */
typedef struct UnkObj484258_data_006C3E60
{
    char pad00[0x2F94];
    f32 mField2F94; /* 0x2F94 */
    f32 mField2F98; /* 0x2F98 */
} UnkObj484258_data_006C3E60;
typedef struct UnkObj484258_temp_t0
{
    char pad00[0x20];
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
} UnkObj484258_temp_t0;

void func_00484258(void)
{
    void *temp_t0;

    temp_t0 = (data_00643670 * 0x1E8) + &data_00643678;
    ((UnkObj484258_data_006C3E60 *)data_006C3E60)->mField2F94 = (f32) (data_006C44F0 + ((((UnkObj484258_temp_t0 *)temp_t0)->mField20 - (f32) data_006C44E0) * data_006C4510));
    ((UnkObj484258_data_006C3E60 *)data_006C3E60)->mField2F98 = (f32) (data_006C44F4 + ((((UnkObj484258_temp_t0 *)temp_t0)->mField24 - (f32) data_006C44E4) * data_006C4514));
}

