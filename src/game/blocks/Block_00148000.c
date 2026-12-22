#include "common/types.h"

// Functions of 0x00148000..0x0014BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_0014A340();                                                    // 0x0014A340
void func_005D9A18(s32, const char *, const char *, s32, const char *); // 0x005D9A18
extern s32 data_0063BF58;
extern s32 data_0063BF5C;
extern s32 data_0063CA10;

void func_00148D60()
{
}

s32 func_00149798()
{
    return 1;
}

void func_00149838()
{
    data_0063CA10 = -1;
}

void func_00149940(s32 arg0)
{
    func_005D9A18(arg0, "%s%s%s/csinfo.txt", "assets/ts/cutscenes/", func_0014A340(), "/ps2/output");
}

void func_0014A2A8(s32 arg0, s32 arg1)
{
    data_0063BF58 = arg0;
    data_0063BF5C = arg1;
}

/* Synthesized from m2c (0x0014BF08) */
typedef struct UnkObj14BF08
{
    s32 mField00; /* 0x00 */
    char pad04[0xF0];
    s32 mFieldF4; /* 0xF4 */
} UnkObj14BF08;

void func_0014BF08(UnkObj14BF08 *arg0, s32 arg1)
{
    arg0->mFieldF4 = arg1;
    arg0->mField00 = 0;
}

void func_003B0F50(void *);
void func_001333F8(s32);

/* Synthesized from m2c (0x0014A0A8) */
typedef struct UnkObj14A0A8
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj14A0A8;

void func_0014A0A8(UnkObj14A0A8 *arg0)
{
    func_001333F8(arg0->mField0C);
    func_003B0F50(arg0);
}

extern void * data_0066B914;
extern s32 data_007BB7D8;
void func_001492D0(s32, s32);

/* Synthesized from m2c (0x00149408) */
typedef struct UnkObj149408
{
    char pad00[0x2E4];
    s32 mField2E4; /* 0x2E4 */
} UnkObj149408;
typedef struct UnkObj149408_data_0066B914
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj149408_data_0066B914;

void func_00149408(UnkObj149408 *arg0)
{
    s32 temp_t2;

    temp_t2 = ((s32) (arg0->mField2E4 - ((UnkObj149408_data_0066B914 *)data_0066B914)->mField0C) >> 5) * 0xAAAAAAAB;
    if ((temp_t2 >= 0) && (temp_t2 < ((UnkObj149408_data_0066B914 *)data_0066B914)->mField10))
    {
        func_001492D0(data_007BB7D8 + (temp_t2 * 0x14), 1);
    }
}

void func_003B0398();
void func_00149860()
{
    func_003B0398();
}

/* Synthesized from m2c (0x001493C0) */
typedef struct UnkObj1493C0_temp_t1
{
    char pad00[0x10];
    u8 mField10; /* 0x10 */
    u8 mField11; /* 0x11 */
} UnkObj1493C0_temp_t1;

s32 func_001493C0(s32 arg0)
{
    s32 var_v0;
    void *temp_t1;

    temp_t1 = data_007BB7D8 + (arg0 * 0x14);
    var_v0 = 0;
    if (((UnkObj1493C0_temp_t1 *)temp_t1)->mField10 != 0)
    {
        var_v0 = ((UnkObj1493C0_temp_t1 *)temp_t1)->mField11 != 0;
    }
    return var_v0;
}

/* Synthesized from m2c (0x0014A598) */


s32 func_0014A598(void)
{
    return 1;
}


extern s32 data_007C0928;

/* Synthesized from m2c (0x0014BEE0) */


s32 func_0014BEE0(void)
{
    return data_007C0928;
}

extern char data_006AF940;

/* Synthesized from m2c (0x0014A160) */
typedef struct UnkObj14A160_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj14A160_elem;

s32 func_0014A160(u32 arg0)
{
    s32 var_v0;

    if (arg0 < 0x14U)
    {
        var_v0 = ((UnkObj14A160_elem *)(u8 *)(((arg0 * 0x24) + &data_006AF940)))->mField18;
    }
    else
    {
        var_v0 = -1;
    }
    return var_v0;
}

extern s32 data_007BC858;
extern char data_007BC860;
s32 func_0014A628(void *, s32, s32);

/* Synthesized from m2c (0x0014A6D0) */
typedef struct UnkObj14A6D0_elem
{
    char pad00[0x10C];
    s32 mField10C; /* 0x10C */
} UnkObj14A6D0_elem;

s32 func_0014A6D0(s32 arg0)
{
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_0014A628(&data_007BC860, data_007BC858, arg0);
    if (temp_v0 >= 0)
    {
        var_v0 = ((UnkObj14A6D0_elem *)(u8 *)(((temp_v0 * 0x114) + &data_007BC860)))->mField10C;
    }
    else
    {
        var_v0 = -1;
    }
    return var_v0;
}
