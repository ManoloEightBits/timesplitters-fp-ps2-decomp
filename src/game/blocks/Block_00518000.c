#include "common/types.h"

// Functions of 0x00518000..0x0051BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 memAllocAlign64(s32, s32, s32);          // 0x00107B28
s32 func_00111EE8(s32);                    // 0x00111EE8
void func_004273E0(s32, s32);              // 0x004273E0
void func_00427848(s32, s32);              // 0x00427848
void func_005200F0(void *, s32);           // 0x005200F0
void func_005206C0(void *);                // 0x005206C0
s32 func_005D7F08(s32, s32, s32);         // 0x005D7F08
extern char data_006ECFC0;
extern s32 data_006ECA60;
extern s32 data_006ECA70;
extern s32 data_006ECA74;
extern s32 data_006ECF68;
extern s32 data_006ED408;
extern s32 data_006ED498;
extern s32 data_00837074;
extern s32 data_00837D14;
extern s32 data_00837D1C;
extern s32 data_00837D20;

s32 func_00518A78()
{
    return data_00837074;
}

void func_00518C48()
{
    data_006ECA60 = 0;
    func_004273E0(0xA0, 0xA0);
}

void func_00518C80(s32 arg0, s32 arg1)
{
    s32 temp_v0;

    if (data_006ECA60 == 0)
    {
        temp_v0 = memAllocAlign64(4, 0x424, 1);
        data_006ECA60 = temp_v0;
        func_005D7F08(temp_v0, 0, 0x424);
        data_006ECA70 = arg0;
        data_006ECA74 = arg1;
    }
}

void func_00519790()
{
    func_00427848(0x80, 0x80);
}

void func_00519EB0()
{
    if ((data_00837D14 >= 0) && (func_00111EE8(data_00837D14) == 0))
    {
        data_00837D14 = -1;
    }
}

void func_0051A050()
{
    func_005206C0(&data_006ED408);
}

void func_0051A118(s32 arg0)
{
    func_005200F0(&data_006ECF68, arg0);
}

void func_0051A1B0()
{
    func_005206C0(&data_006ED498);
}

void func_0051A4E0(s32 arg0)
{
    func_005200F0((data_00837D1C * 0x54) + (&data_006ECFC0 - 0x54), arg0);
}

void func_0051B918()
{
    data_00837D20 = 0;
}

/* Synthesized from m2c (0x00518170) */
typedef struct UnkObj518170
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
} UnkObj518170;

s32 func_00518170(UnkObj518170 *arg0, s32 arg1)
{
    s32 var_v0;

    if ((arg1 == 0) || (var_v0 = 1, (arg1 == 4)))
    {
        var_v0 = arg0->mField88 >= 2;
    }
    return var_v0;
}

/* Synthesized from m2c (0x005197C0) */
typedef struct UnkObj5197C0
{
    char pad00[0x58];
    s32 mField58; /* 0x58 */
    s32 mField5C; /* 0x5C */
} UnkObj5197C0;

void func_005197C0(UnkObj5197C0 *arg0)
{
    arg0->mField5C = 0;
    arg0->mField58 = (s32) (arg0->mField58 + 0xC);
}

void func_00516CC0(s32, void *, s32, s32, s32);
extern s32 data_006ECB40;
void func_00519A08(s32 arg0, s32 arg1)
{
    func_00516CC0(arg0, &data_006ECB40, 0, arg1, 1);
}

void func_001C6088();
void func_001D07A0(void *, s32);
s32 func_005129D0(void *);
void func_00517F50();
void func_00517F70(void *);

/* Synthesized from m2c (0x00518AA0) */
typedef struct UnkObj518AA0
{
    char pad00[0x14];
    void *mField14; /* 0x14 */
} UnkObj518AA0;
typedef struct UnkObj518AA0_temp_t3
{
    char pad00[0x118];
    s32 mField118; /* 0x118 */
} UnkObj518AA0_temp_t3;

s32 func_00518AA0(UnkObj518AA0 *arg0)
{
    void *temp_t3;

    temp_t3 = arg0->mField14;
    if ((((UnkObj518AA0_temp_t3 *)temp_t3)->mField118 != 0x2000) && (func_005129D0(temp_t3) != 0))
    {
        func_001D07A0(arg0->mField14, 0x2000);
    }
    func_00517F50();
    func_001C6088();
    func_00517F70(arg0);
    return 0;
}

extern s32 data_006ED378;
void func_00520F20(void *, s32, s32, void *);
void func_00521280(void *, f32, f32, f32, f32);
void func_00520630(void *, s32, s32);
s32 func_00113AC8(void *, s32, s32, s32, f32, f32, f32);
s32 func_00199580(void *);
s32 func_004EDCE0();
extern s32 data_006ED5B8;

/* Synthesized from m2c (0x00519FB0) */
typedef struct UnkObj519FB0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj519FB0_arg1;

void func_00519FB0(s32 arg0, UnkObj519FB0_arg1 *arg1, s32 arg2)
{
    func_00521280(&data_006ED378, arg1->mField00 + 1e+01f, arg1->mField04 + 5.0f, arg1->mField08 - 1e+01f, arg1->mField0C - 5.0f);
    func_00520F20(&data_006ED378, arg0, arg2, &data_006ED408);
}

/* Synthesized from m2c (0x0051A080) */
typedef struct UnkObj51A080_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51A080_arg1;

void func_0051A080(s32 arg0, UnkObj51A080_arg1 *arg1, s32 arg2)
{
    func_00521280(&data_006ED408, arg1->mField00 + 1e+01f, arg1->mField04 + 5.0f, arg1->mField08 - 1e+01f, arg1->mField0C - 5.0f);
    func_00520630(&data_006ED408, arg0, arg2);
}

/* Synthesized from m2c (0x0051A1E0) */
typedef struct UnkObj51A1E0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51A1E0_arg1;

void func_0051A1E0(s32 arg0, UnkObj51A1E0_arg1 *arg1, s32 arg2)
{
    func_00521280(&data_006ED498, arg1->mField00 + 5.0f, arg1->mField04 + 5.0f, arg1->mField08, arg1->mField0C - 5.0f);
    func_00520630(&data_006ED498, arg0, arg2);
}

/* Synthesized from m2c (0x0051A3D0) */
typedef struct UnkObj51A3D0_temp_s0
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj51A3D0_temp_s0;

void func_0051A3D0(void **arg0)
{
    void *temp_s0;

    temp_s0 = *arg0;
    if ((func_004EDCE0() == 0) && (func_00113AC8(temp_s0 + 0x228, func_00199580(temp_s0), 0x1621, 0, 1.0f, 6.0f, 1.0f) != 0))
    {
        ((UnkObj51A3D0_temp_s0 *)temp_s0)->mField18 = (s32) (((UnkObj51A3D0_temp_s0 *)temp_s0)->mField18 | 0x40);
    }
}

/* Synthesized from m2c (0x0051A458) */
typedef struct UnkObj51A458_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51A458_arg1;

void func_0051A458(s32 arg0, UnkObj51A458_arg1 *arg1, s32 arg2)
{
    func_00521280(&data_006ED5B8, arg1->mField00 + 5.0f, arg1->mField04 + 5.0f, arg1->mField08, arg1->mField0C - 5.0f);
    func_00520630(&data_006ED5B8, arg0, arg2);
}

/* Synthesized from m2c (0x005199E8) */
void func_005199E8(void)
{

}

void func_00111CB0(s32);

/* Synthesized from m2c (0x00519E60) */
void func_00519E60(void)
{
    if (data_00837D14 >= 0)
    {
        func_00111CB0(data_00837D14);
        data_00837D14 = -1;
    }
}

/* Synthesized from m2c (0x0051A3A0) */
void func_0051A3A0(void)
{
    func_005206C0(&data_006ED5B8);
}

extern s32 data_00837078;
void func_00427438(s32);
void func_004272C0(s32, s32);

/* Synthesized from m2c (0x00519670) */
typedef struct UnkObj519670_elem
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj519670_elem;

void func_00519670(void)
{
    func_005D7F08(&data_00837078, 0, 8);
    ((UnkObj519670_elem *)(u8 *)(&data_00837078))->mField00 = 0;
    ((UnkObj519670_elem *)(u8 *)(&data_00837078))->mField04 = (f32) 8.0f;
    func_004272C0(0xA0, 0xA0);
    func_00427438(((UnkObj519670_elem *)(u8 *)(&data_00837078))->mField00);
}

extern s32 lvinfo;
extern s32 data_00628F8C;
void func_0013C8B8(s32);
void func_0035C510();

/* Synthesized from m2c (0x0051B940) */
typedef struct UnkObj51B940_elem
{
    char pad00[0x54];
    s32 mField54; /* 0x54 */
} UnkObj51B940_elem;

void func_0051B940(void)
{
    if (data_00628F8C == 7)
    {
        func_0035C510();
        ((UnkObj51B940_elem *)(u8 *)(&lvinfo))->mField54 = (s32) (((UnkObj51B940_elem *)(u8 *)(&lvinfo))->mField54 | 0x10000);
        func_0013C8B8(0);
    }
}

extern f32 data_00669388;
extern s32 data_0066EBA8;

/* Synthesized from m2c (0x005196E0) */
typedef struct UnkObj5196E0_elem
{
    s32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj5196E0_elem;

void func_005196E0(void)
{
    f32 temp_f0;
    s32 temp_t3;
    s32 temp_t3_2;

    temp_f0 = ((UnkObj5196E0_elem *)(u8 *)(&data_00837078))->mField04 - (data_00669388 * (1.0f / (f32) data_0066EBA8));
    ((UnkObj5196E0_elem *)(u8 *)(&data_00837078))->mField04 = temp_f0;
    if (temp_f0 < 0.0f)
    {
        temp_t3 = ((UnkObj5196E0_elem *)(u8 *)(&data_00837078))->mField00 + 1;
        temp_t3_2 = ((temp_t3 ^ 6) == 0) ? 0 : temp_t3;
        ((UnkObj5196E0_elem *)(u8 *)(&data_00837078))->mField00 = temp_t3_2;
        func_00427438(temp_t3_2);
        ((UnkObj5196E0_elem *)(u8 *)(&data_00837078))->mField04 = (f32) 8.0f;
    }
    func_00427438(-1);
}

void func_00519A40(s32 arg0);
void func_00519B88();
extern s32 data_008376D0;
void func_00512240(s32, s32);
void func_00512160(void *, s32, s32, s32, s32, s32, f32, f32, f32, f32);
void func_00512218(s32, void *, void *, s32);
s32 func_00512990(s32, s32);

/* Synthesized from m2c (0x0051AC30) */
void func_0051AC30(s32 arg0)
{
    func_00512160(&data_008376D0, arg0, 7, 0x1249, 0, 0, 64.0f, 96.0f, 192.0f, 192.0f);
    func_00512218(func_00512990(arg0, 7), func_00519A40, func_00519B88, 0);
    func_00512240(func_00512990(arg0, 7), 3);
}

/* Synthesized from m2c (0x0051A530) */
typedef struct UnkObj51A530_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51A530_arg1;
typedef struct UnkObj51A530_temp_t1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj51A530_temp_t1;
typedef struct UnkObj51A530_temp_t2_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s32 mField0C; /* 0x0C */
} UnkObj51A530_temp_t2_2;

void func_0051A530(s32 arg0, UnkObj51A530_arg1 *arg1)
{
    void *temp_t1;
    void *temp_t2;
    void *temp_t2_2;

    temp_t2 = (data_00837D1C * 0x54) + &data_006ECFC0;
    temp_t1 = temp_t2 - 0x54;
    temp_t2_2 = temp_t2 - 0x50;
    ((UnkObj51A530_temp_t1 *)temp_t1)->mField04 = (s32) arg1->mField00;
    ((UnkObj51A530_temp_t1 *)temp_t1)->mField0C = (s32) arg1->mField04;
    ((UnkObj51A530_temp_t2_2 *)temp_t2_2)->mField04 = (s32) arg1->mField08;
    ((UnkObj51A530_temp_t2_2 *)temp_t2_2)->mField0C = (s32) arg1->mField0C;
}

/* Synthesized from m2c (0x0051A148) */
typedef struct UnkObj51A148_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51A148_arg1;
typedef struct UnkObj51A148_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj51A148_elem;

void func_0051A148(s32 arg0, UnkObj51A148_arg1 *arg1)
{
    ((UnkObj51A148_elem *)(u8 *)(&data_006ECF68))->mField04 = (s32) arg1->mField00;
    ((UnkObj51A148_elem *)(u8 *)(&data_006ECF68))->mField08 = (s32) arg1->mField08;
    ((UnkObj51A148_elem *)(u8 *)(&data_006ECF68))->mField0C = (s32) arg1->mField04;
    ((UnkObj51A148_elem *)(u8 *)(&data_006ECF68))->mField10 = (s32) arg1->mField0C;
}

extern s32 data_006EC9F0;
s32 func_003960C0(s32);

/* Synthesized from m2c (0x00518BC8) */
typedef struct UnkObj518BC8
{
    char pad00[0x70];
    s32 mField70; /* 0x70 */
    s32 mField74; /* 0x74 */
    char pad78[0xC];
    s32 mField84; /* 0x84 */
} UnkObj518BC8;
typedef struct UnkObj518BC8_temp_a0
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    s32 mField14; /* 0x14 */
} UnkObj518BC8_temp_a0;

s32 func_00518BC8(UnkObj518BC8 *arg0, s32 arg1)
{
    s32 var_v0;
    void *temp_a0;

    if (arg0->mField70 == &data_006EC9F0)
    {
        temp_a0 = (arg0->mField84 * 0x1C) + arg0->mField74;
        var_v0 = 0;
        if (((UnkObj518BC8_temp_a0 *)temp_a0)->mField14 == 0x1F)
        {
            return arg1 == func_003960C0(((UnkObj518BC8_temp_a0 *)temp_a0)->mField00);
        }
    }
    else
    {
        return 0;
    }
    return var_v0;
}

extern s32 data_006ED0C0;
extern s32 data_00837D0C;
extern s32 data_00837D10;
s32 func_00104B28(s32);
s32 func_00513F70(void *, s32, s32);
s32 func_005DA340(s32);

/* Synthesized from m2c (0x00519B88) */
typedef struct UnkObj519B88
{
    char pad00[0x44];
    s32 mField44; /* 0x44 */
} UnkObj519B88;
typedef struct UnkObj519B88_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj519B88_arg1;
typedef struct UnkObj519B88_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
} UnkObj519B88_elem;

void func_00519B88(UnkObj519B88 *arg0, UnkObj519B88_arg1 *arg1, s32 arg2, s32 arg3)
{
    s32 temp_s3;

    temp_s3 = func_005DA340(func_00104B28(data_00837D0C));
    ((UnkObj519B88_elem *)(u8 *)(&data_006ED0C0))->mField04 = (s32) arg1->mField00;
    ((UnkObj519B88_elem *)(u8 *)(&data_006ED0C0))->mField08 = (s32) arg1->mField08;
    ((UnkObj519B88_elem *)(u8 *)(&data_006ED0C0))->mField0C = (s32) arg1->mField04;
    ((UnkObj519B88_elem *)(u8 *)(&data_006ED0C0))->mField10 = (s32) arg1->mField0C;
    func_00513F70(arg0, data_00837D0C, arg3);
    if (arg0->mField44 < temp_s3)
    {
        data_00837D10 = 0;
    }
    else
    {
        data_00837D10 = 1;
    }
}

void dlFillRectangle(s32, s32, s32, s32, s32);
void dlDrawLine(s16, s16, s16, s16, s32);

/* Synthesized from m2c (0x005195D0) */
typedef struct UnkObj5195D0_var_s0
{
    s16 mField00; /* 0x00 */
    s16 mField02; /* 0x02 */
    s16 mField04; /* 0x04 */
    s16 mField06; /* 0x06 */
} UnkObj5195D0_var_s0;

void func_005195D0(void)
{
    s32 *var_s0;
    s32 var_s1;
    s32 var_s2;

    var_s2 = 8;
    var_s1 = 0x1F;
    dlFillRectangle(0, 0, 0x100, 0x100, 0x80);
    var_s0 = &data_00837078;
    do
    {
        var_s1 -= 1;
        dlDrawLine(((UnkObj5195D0_var_s0 *)var_s0)->mField00, ((UnkObj5195D0_var_s0 *)var_s0)->mField04, ((UnkObj5195D0_var_s0 *)var_s0)->mField02, ((UnkObj5195D0_var_s0 *)var_s0)->mField06, var_s2 | 0x4040D200);
        var_s0 = (s32 *)((u8 *)var_s0 + 8);
        var_s2 = (var_s2 + 8) & 0xFF;
    } while (var_s1 >= 0);
}

s32 padExtrefFromNum(s32);

/* Synthesized from m2c (0x0051BF70) */
typedef struct UnkObj51BF70
{
    char pad00[0x2E4];
    void *mField2E4; /* 0x2E4 */
} UnkObj51BF70;
typedef struct UnkObj51BF70_arg1
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj51BF70_arg1;
typedef struct UnkObj51BF70_elem
{
    char pad00[0x684];
    s32 mField684; /* 0x684 */
} UnkObj51BF70_elem;

s32 func_0051BF70(UnkObj51BF70 *arg0, UnkObj51BF70_arg1 *arg1)
{
    s32 var_v0;

    if (*(s32 *)arg0->mField2E4 == 0x4C435033)
    {
        var_v0 = padExtrefFromNum(((UnkObj51BF70_elem *)(u8 *)(arg1->mField7C))->mField684) == 0x5A1;
    }
    else
    {
        var_v0 = data_00837D20 != (s32) arg0;
    }
    return var_v0;
}

struct UnkObj5197F0;
struct UnkObj5197F0_arg1;
s32 func_005197F0(struct UnkObj5197F0 *arg0, struct UnkObj5197F0_arg1 *arg1, f32 fparg0);

/* Synthesized from m2c (0x00519908) */
typedef struct UnkObj519908
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj519908;
typedef struct UnkObj519908_temp_a1
{
    u8 mField00; /* 0x00 */
    char pad01[0x3];
    f32 mField04; /* 0x04 */
} UnkObj519908_temp_a1;
typedef struct UnkObj519908_temp_s0
{
    char pad00[0x58];
    void *mField58; /* 0x58 */
    f32 mField5C; /* 0x5C */
} UnkObj519908_temp_s0;

s32 func_00519908(UnkObj519908 *arg0, s32 *arg1)
{
    f32 temp_f12;
    s32 var_v0;
    u8 temp_t2;
    void *temp_a1;
    void *temp_s0;

    temp_s0 = arg0->mField7C;
    temp_a1 = ((UnkObj519908_temp_s0 *)temp_s0)->mField58;
    var_v0 = 0;
    if (temp_a1 != ((void *)0))
    {
        temp_f12 = ((UnkObj519908_temp_s0 *)temp_s0)->mField5C + (data_00669388 / (f32) data_0066EBA8);
        ((UnkObj519908_temp_s0 *)temp_s0)->mField5C = temp_f12;
        temp_t2 = ((UnkObj519908_temp_a1 *)temp_a1)->mField00;
        switch (temp_t2)                            /* irregular */
        {
        case 0:
            if (((UnkObj519908_temp_a1 *)temp_a1)->mField04 <= temp_f12)
            {
                func_005197C0(temp_s0);
            }
            break;
        default:
            ((UnkObj519908_temp_s0 *)temp_s0)->mField58 = ((void *)0);
            break;
        case 2:
            *arg1 = 1;
            if (((UnkObj519908_temp_a1 *)temp_a1)->mField04 <= temp_f12)
            {
                func_005197C0(temp_s0);
            }
            break;
        case 1:
            if (func_005197F0(temp_s0, temp_a1 + 4, temp_f12) != 0)
            {
                func_005197C0(temp_s0);
            }
            break;
        }
        var_v0 = 1;
    }
    return var_v0;
}

extern s32 data_006ED168;
extern s32 data_006ED2D0;
extern s32 data_008374A0;
extern s32 data_008374A4;
extern f32 data_00837D28;
extern s32 data_00837D2C;
void func_001A6A40(s32, s32);
void func_001A6BA0(s32, s32);
s32 func_001A6ED8(s32);
void func_0028D140(s32, s32, s32);
void func_00375E78(s32, f32);
s32 func_005162D8();
struct UnkObj518B18_arg1;
s32 func_00518B18(s32 *arg0, struct UnkObj518B18_arg1 *arg1);

/* Synthesized from m2c (0x0051BFD0) */
typedef struct UnkObj51BFD0_temp_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x2C];
    s32 mField38; /* 0x38 */
} UnkObj51BFD0_temp_t2;
typedef struct UnkObj51BFD0_temp_v0
{
    char pad00[0x64];
    f32 mField64; /* 0x64 */
    f32 mField68; /* 0x68 */
    f32 mField6C; /* 0x6C */
    char pad70[0xC];
    void *mField7C; /* 0x7C */
} UnkObj51BFD0_temp_v0;
typedef struct UnkObj51BFD0_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj51BFD0_elem;

void func_0051BFD0(s32 arg0)
{
    void *temp_t2;
    void *temp_v0;

    if (data_008374A0 != 0)
    {
        if (func_005162D8(arg0, 0x11) == 0)
        {
            if (data_008374A4 == 0)
            {
                func_00375E78(3, 6.5f);
                func_00518B18(&data_006ED2D0, arg0);
                func_001A6A40(func_001A6ED8(0x4C544431), 2);
                func_001A6BA0(func_001A6ED8(0x4C544431), 1);
                temp_v0 = func_003960C0(0x5A4C4654);
                temp_t2 = ((UnkObj51BFD0_temp_v0 *)temp_v0)->mField7C;
                ((UnkObj51BFD0_temp_t2 *)temp_t2)->mField08 = 4;
                ((UnkObj51BFD0_temp_t2 *)temp_t2)->mField38 = 0;
                data_008374A4 = 1;
                ((UnkObj51BFD0_elem *)(u8 *)(&data_006ED168))->mField14 = (s32) (((UnkObj51BFD0_elem *)(u8 *)(&data_006ED168))->mField14 | 1);
                ((UnkObj51BFD0_temp_v0 *)temp_v0)->mField68 = (f32) -32.182873f;
                ((UnkObj51BFD0_temp_v0 *)temp_v0)->mField6C = (f32) 98.6495f;
                ((UnkObj51BFD0_temp_v0 *)temp_v0)->mField64 = (f32) -9.101978f;
            }
        }
    }
    if (data_008374A0 != 0)
    {
        if (data_008374A4 != 0)
        {
            data_00837D28 -= data_00669388 * (1.0f / (f32) data_0066EBA8);
        }
    }
    if ((data_00837D28 < 0.0f) && (data_00837D2C == 0))
    {
        func_0028D140(0x1204, 0x100, 0);
        data_00837D2C = 1;
    }
}

void func_0051B9B0();
extern f32 data_00837D24;
void func_001137D8(s32);
void func_0026C850(void *, void *, f32);
s32 func_00516328(void *, s32);
void func_00517D10();

/* Synthesized from m2c (0x0051BA40) */
typedef struct UnkObj51BA40
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj51BA40;
typedef struct UnkObj51BA40_elem
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj51BA40_elem;

void func_0051BA40(UnkObj51BA40 *arg0)
{
    f32 temp_f0;

    if (*(s32 *)arg0->mField10 == 0x4C435033)
    {
        temp_f0 = data_00837D24 - (data_00669388 * (1.0f / (f32) data_0066EBA8));
        data_00837D24 = temp_f0;
        if (temp_f0 <= 0.0f)
        {
            data_00837D24 = 0.0f;
            func_00517D10(arg0, 0);
            func_00516328(arg0, 0x14);
            func_001137D8(3);
            func_0026C850(func_0051B940, func_0051B9B0, 1.2e+02f);
            ((UnkObj51BA40_elem *)(u8 *)(&data_006ED168))->mField14 = (s32) (((UnkObj51BA40_elem *)(u8 *)(&data_006ED168))->mField14 & ~1);
        }
    }
}

u32 newrnd();

/* Synthesized from m2c (0x0051ACE8) */
void func_0051ACE8(void)
{
    f32 var_f1;
    u32 temp_v0;

    temp_v0 = newrnd();
    var_f1 = (f32) (u32) temp_v0;
    data_00837D0C = (s32) ((2.0f * (var_f1 * 2.3283064e-10f)) + 0.5f) + 0x1131;
}

void func_00519C70();
extern char data_008374A8;
extern char data_008374F0;
extern char data_00837520;
void func_00512260(void *, s32, s32, s32, f32, f32);
void func_005202A0(void *, void *, s32, s32, s32, s32, s32, s32, s32);

/* Synthesized from m2c (0x0051A768) */
typedef struct UnkObj51A768_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51A768_temp_v0;

void func_0051A768(s32 arg0)
{
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f25;
    f32 temp_f26;
    f32 temp_f27;
    void *temp_v0;

    temp_f20 = 25.0f;
    temp_f22 = 65.0f;
    temp_f21 = 1.7e+02f;
    temp_f26 = 1.2e+02f;
    func_00512260(&data_008374F0, 0x36D, 0x123A, 2, temp_f20, temp_f20);
    temp_f25 = 1e+01f;
    temp_f23 = 2e+02f;
    func_00512260(&data_008374F0 + 0x18, 0x371, 0x1245, 2, temp_f22, temp_f20);
    temp_f27 = 105.0f;
    func_00512160(&data_008376D0, arg0, 1, 0x1246, &data_008374F0, 2, 2e+01f, temp_f26, 1.8e+02f, temp_f21);
    func_00512260(&data_00837520, 0x36E, 0x127E, 2, temp_f20, temp_f20);
    func_00512260(&data_00837520 + 0x18, 0x373, 0x123F, 2, temp_f22, temp_f20);
    func_00512260(&data_00837520 + 0x30, 0x36F, 0x127F, 2, temp_f20, temp_f22);
    func_00512260(&data_00837520 + 0x48, 0x370, 0x122E, 2, temp_f22, temp_f22);
    func_00512160(&data_008376D0, arg0, 2, 0x123D, &data_00837520, 4, 1e+02f, 4e+01f, 2.5e+02f, 128.0f);
    func_00512160(&data_008376D0, arg0, 3, 0x127E, ((void *)0), 0, temp_f25, temp_f21, temp_f23, (2.3e+02f));
    func_00512218(func_00512990(arg0, 3), func_0051A118, func_0051A148, ((void *)0));
    func_00512160(&data_008376D0, arg0, 5, 0x122E, ((void *)0), 0, temp_f25, temp_f21, temp_f23, (2.3e+02f));
    temp_v0 = func_00512990(arg0, 5);
    func_00512218(temp_v0, func_0051A1B0, func_0051A1E0, ((void *)0));
    func_005D7F08(&data_006ED498, 0, 0x90);
    func_005202A0(&data_006ED498, temp_v0, (s32) (((UnkObj51A768_temp_v0 *)temp_v0)->mField00 + 5.0f), (s32) (((UnkObj51A768_temp_v0 *)temp_v0)->mField04 + 5.0f), (s32) ((UnkObj51A768_temp_v0 *)temp_v0)->mField08, (s32) (((UnkObj51A768_temp_v0 *)temp_v0)->mField0C - 5.0f), 0x122F, 0x1A, 0xF);
    func_00512160(&data_008376D0, arg0, 4, 0x127F, ((void *)0), 0, 15.0f, 7e+01f, 241.0f, temp_f27);
    func_00512218(func_00512990(arg0, 4), func_00519C70, func_00519EB0, func_00519E60);
    func_00512160(&data_008376D0, arg0, 6, 0x1243, ((void *)0), 0, 125.0f, 52.0f, 225.0f, temp_f26);
    func_00512260(&data_008374A8, 0x372, 0x1246, 2, temp_f20, temp_f20);
    func_00512260(&data_008374A8 + 0x18, 0x36C, 0x123D, 2, temp_f22, temp_f20);
    func_00512260(&data_008374A8 + 0x30, 0x366, 0x1243, 2, temp_f27, temp_f20);
    func_00512160(&data_008376D0, arg0, 0, 0x123C, &data_008374A8, 3, 16.0f, 32.0f, 1.5e+02f, 9e+01f);
    func_00512240(func_00512990(arg0, 0), 3);
}

extern s32 data_006ED528;
extern s32 data_006ED648;

/* Synthesized from m2c (0x0051A268) */
void func_0051A268(s32 arg0, s32 arg1)
{

    if (!(arg1 != func_00512990(arg0, 0xB)))
    {
        func_005206C0(&data_006ED528);
    }
    else
    {
        func_005206C0(&data_006ED648);
    }
}

/* Synthesized from m2c (0x0051A2B8) */
typedef struct UnkObj51A2B8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51A2B8_arg1;

void func_0051A2B8(s32 arg0, UnkObj51A2B8_arg1 *arg1, s32 arg2)
{

    if (arg1 == func_00512990(arg0, 0xB))
    {
        func_00521280(&data_006ED528, arg1->mField00 + 5.0f, arg1->mField04 + 5.0f, arg1->mField08, arg1->mField0C - 5.0f);
        func_00520630(&data_006ED528, arg0, arg2);
    }
    else
    {
        func_00521280(&data_006ED648, arg1->mField00 + 5.0f, arg1->mField04 + 5.0f, arg1->mField08, arg1->mField0C - 5.0f);
        func_00520630(&data_006ED648, arg0, arg2);
    }
}

extern char data_007543A8;
extern char data_007543B0;

/* Synthesized from m2c (0x005193D0) */
typedef struct UnkObj5193D0_var_s0
{
    char pad00[0x100];
    u8 mField100; /* 0x100 */
    char pad101[0x1];
    u8 mField102; /* 0x102 */
} UnkObj5193D0_var_s0;
typedef struct UnkObj5193D0_elem
{
    s16 mField00; /* 0x00 */
    s16 mField02; /* 0x02 */
    s16 mField04; /* 0x04 */
    s16 mField06; /* 0x06 */
    char pad08[0xFC];
    s8 mField104; /* 0x104 */
} UnkObj5193D0_elem;

void func_005193D0(void)
{
    s32 *var_s0;
    s32 var_a7;
    u8 *temp_t2;
    u8 temp_t1;

    func_005D7F08(&data_00837078, 0, 0x106);
    var_s0 = &data_00837078;
    var_a7 = 0;
    do
    {
        temp_t1 = *(var_a7 + &data_007543A8);
        temp_t2 = var_a7 + &data_007543B0;
        temp_t1 = *(var_a7 + &data_007543A8);
        var_a7 += 1;
        ((UnkObj5193D0_var_s0 *)var_s0)->mField100 = temp_t1;
        ((UnkObj5193D0_var_s0 *)var_s0)->mField102 = (u8) *temp_t2;
        var_s0 = (s32 *)((u8 *)var_s0 + 1);
    } while (var_a7 < 2);
    ((UnkObj5193D0_elem *)(u8 *)(&data_00837078))->mField06 = 0x20;
    ((UnkObj5193D0_elem *)(u8 *)(&data_00837078))->mField00 = 0xA;
    ((UnkObj5193D0_elem *)(u8 *)(&data_00837078))->mField04 = 0xA;
    ((UnkObj5193D0_elem *)(u8 *)(&data_00837078))->mField02 = 0x40;
    ((UnkObj5193D0_elem *)(u8 *)(&data_00837078))->mField104 = 0;
}

extern char data_008375B0;
extern char data_00837640;

/* Synthesized from m2c (0x0051B228) */
typedef struct UnkObj51B228_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51B228_temp_v0;

void func_0051B228(s32 arg0)
{
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;
    f32 temp_f25;
    f32 temp_f26;
    void *temp_v0;

    temp_f20 = 25.0f;
    temp_f26 = 105.0f;
    func_00512260(&data_00837640, 0x370, 0x1250, 2, temp_f20, temp_f20);
    temp_f25 = 65.0f;
    temp_f23 = 22.0f;
    temp_f24 = 1.1e+02f;
    func_00512260(&data_00837640 + 0x18, 0x370, 0x1254, 2, temp_f25, temp_f20);
    temp_f21 = 2.3e+02f;
    func_00512260(&data_00837640 + 0x30, 0x370, 0x1258, 2, temp_f26, temp_f20);
    func_00512160(&data_008376D0, arg0, 9, 0x124F, &data_00837640, 3, 1e+01f, 1.7e+02f, 2e+02f, temp_f21);
    func_00512160(&data_008376D0, arg0, 0xA, 0x1250, ((void *)0), 0, temp_f23, temp_f24, (2.4e+02f), temp_f21);
    func_00512218(func_00512990(arg0, 0xA), func_0051A4E0, func_0051A530, 0);
    func_00512160(&data_008376D0, arg0, 0xB, 0x1234, ((void *)0), 0, temp_f23, temp_f24, (2.4e+02f), temp_f21);
    temp_v0 = func_00512990(arg0, 0xB);
    func_00512218(temp_v0, func_0051A268, func_0051A2B8, 0);
    func_005D7F08(&data_006ED528, 0, 0x90);
    func_005202A0(&data_006ED528, temp_v0, (s32) (((UnkObj51B228_temp_v0 *)temp_v0)->mField00 + 5.0f), (s32) (((UnkObj51B228_temp_v0 *)temp_v0)->mField04 + 5.0f), (s32) ((UnkObj51B228_temp_v0 *)temp_v0)->mField08, (s32) (((UnkObj51B228_temp_v0 *)temp_v0)->mField0C - 5.0f), 0x1235, 0x1A, 0xF);
    func_00512260(&data_008375B0, 0x374, 0x124F, 2, temp_f20, temp_f20);
    func_00512260(&data_008375B0 + 0x30, 0x36A, 0x1234, 2, temp_f25, temp_f20);
    func_00512260(&data_008375B0 + 0x18, 0x369, 0x124D, 2, temp_f26, temp_f20);
    func_00512160(&data_008376D0, arg0, 8, 0x124C, &data_008375B0, 3, 16.0f, 32.0f, 1.8e+02f, 1e+02f);
    func_00512240(func_00512990(arg0, 8), 3);
}

extern char data_008375F8;
extern char data_00837688;

/* Synthesized from m2c (0x0051B588) */
typedef struct UnkObj51B588_temp_v0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51B588_temp_v0;

void func_0051B588(s32 arg0)
{
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f22;
    f32 temp_f23;
    f32 temp_f24;
    f32 temp_f26;
    void *temp_v0;

    temp_f20 = 25.0f;
    func_00512260(&data_00837688, 0x370, 0x1251, 2, temp_f20, temp_f20);
    temp_f26 = 105.0f;
    temp_f21 = 2.3e+02f;
    f32 temp_f25 = 65.0f;
    func_00512260(&data_00837688 + 0x18, 0x370, 0x1255, 2, temp_f25, temp_f20);
    func_00512260(&data_00837688 + 0x30, 0x370, 0x1259, 2, temp_f26, temp_f20);
    func_00512160(&data_008376D0, arg0, 0xD, 0x124F, &data_00837688, 3, 1e+01f, 1.7e+02f, 2e+02f, temp_f21);
    temp_f23 = 22.0f;
    func_00512160(&data_008376D0, arg0, 0xE, 0x1250, (((void *)0)), 0, temp_f23, (1.1e+02f), (2.4e+02f), temp_f21);
    func_00512218(func_00512990(arg0, 0xE), func_0051A4E0, func_0051A530, 0);
    func_00512160(&data_008376D0, arg0, 0xF, 0x1234, ((void *)0), 0, temp_f23, (1.1e+02f), (2.4e+02f), temp_f21);
    temp_v0 = func_00512990(arg0, 0xF);
    func_00512218(temp_v0, func_0051A268, func_0051A2B8, 0);
    func_005D7F08(&data_006ED648, 0, 0x90);
    func_005202A0(&data_006ED648, temp_v0, (s32) (((UnkObj51B588_temp_v0 *)temp_v0)->mField00 + 5.0f), (s32) (((UnkObj51B588_temp_v0 *)temp_v0)->mField04 + 5.0f), (s32) ((UnkObj51B588_temp_v0 *)temp_v0)->mField08, (s32) (((UnkObj51B588_temp_v0 *)temp_v0)->mField0C - 5.0f), 0x1235, 0x1A, 0xF);
    func_00512260(&data_008375F8, 0x374, 0x124E, 2, temp_f20, temp_f20);
    func_00512260(&data_008375F8 + 0x30, 0x36A, 0x1233, 2, temp_f25, temp_f20);
    func_00512260(&data_008375F8 + 0x18, 0x369, 0x124D, 2, temp_f26, temp_f20);
    func_00512160(&data_008376D0, arg0, 0xC, 0x124C, &data_008375F8, 3, 16.0f, 32.0f, 1.8e+02f, 1e+02f);
    func_00512240(func_00512990(arg0, 0xC), 3);
}

/* Synthesized from m2c (0x0051B8E8) */
typedef struct UnkObj51B8E8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj51B8E8;
typedef struct UnkObj51B8E8_elem
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj51B8E8_elem;

void func_0051B8E8(UnkObj51B8E8 *arg0)
{
    data_00837D20 = arg0;
    *(f32 *)&((UnkObj51B8E8_elem *)(u8 *)(arg0->mField7C))->mField20 = 0.0f;
}

s32 func_00517C88(void *, s32);
void func_00517FD8(s32, void *);

/* Synthesized from m2c (0x00518B18) */
typedef struct UnkObj518B18_arg1
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x5C];
    void *mField74; /* 0x74 */
    char pad78[0x10];
    s32 mField88; /* 0x88 */
} UnkObj518B18_arg1;
typedef struct UnkObj518B18_elem
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj518B18_elem;

typedef struct UnkObj518B18_row
{
    s32 mField00;
    s32 mField04[6];
} UnkObj518B18_row;

s32 func_00518B18(s32 *arg0, UnkObj518B18_arg1 *arg1)
{
    s32 var_s0;
    s32 var_v0;

    var_s0 = 0;
    while (((UnkObj518B18_row *)arg0)[var_s0].mField00 != -1)
    {
        var_s0++;
    }
    var_v0 = 0;
    if (var_s0 != 0)
    {
        func_00517C88(&data_006EC9F0, ((UnkObj518B18_elem *)(u8 *)(func_005129D0(arg1->mField14)))->mField7C);
        arg1->mField74 = arg0;
        arg1->mField88 = var_s0;
        func_00517FD8(0, arg1);
        var_v0 = 1;
    }
    return var_v0;
}

void func_00519F00();
struct UnkObj51A5B0_arg1;
void func_0051A5B0(s32 arg0, struct UnkObj51A5B0_arg1 *arg1);
extern s32 data_006ED118;
extern char data_00837580;
void func_00520810(void *, void *, s32, s32, s32, s32, s32, s32, s32);
void func_00520960(void *, void *);

/* Synthesized from m2c (0x0051AD78) */
typedef struct UnkObj51AD78_temp_v0_2
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51AD78_temp_v0_2;
typedef struct UnkObj51AD78_temp_v0_3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51AD78_temp_v0_3;
typedef struct UnkObj51AD78_temp_v0_4
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51AD78_temp_v0_4;
typedef struct UnkObj51AD78_var_s0
{
    u8 mField00; /* 0x00 */
    char pad01[0x13];
    u8 mField14; /* 0x14 */
} UnkObj51AD78_var_s0;

void func_0051AD78(s32 arg0)
{
    s32 *temp_a1;
    s32 *var_s0;
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f21;
    f32 temp_f21_2;
    f32 temp_f22;
    f32 temp_f22_2;
    f32 temp_f23;
    s32 var_s4;
    void *temp_v0;

    var_s4 = 0;
    temp_f23 = 1e+01f;
    temp_f20 = 248.0f;
    temp_f22 = 15.0f;
    temp_f21 = 5.0f;
    func_00512160(&data_008376D0, arg0, 0x14, 0x1248, ((void *)0), 0, temp_f23, temp_f22, temp_f20, temp_f20);
    temp_v0 = func_00512990(arg0, 0x14);
    func_00512240(temp_v0, 1);
    func_00512218(temp_v0, func_0051A5B0, func_0051A3D0, 0);
    func_00512160(&data_008376D0, arg0, 0x11, 0x1236, ((void *)0), 0, temp_f23, temp_f22, temp_f20, temp_f20);
    temp_v0 = func_00512990(arg0, 0x11);
    func_00512218(temp_v0, func_0051A3A0, func_0051A458, 0);
    func_005D7F08(&data_006ED5B8, 0, 0x90);
    func_005202A0(&data_006ED5B8, temp_v0, (s32) (((UnkObj51AD78_temp_v0_2 *)temp_v0)->mField00 + temp_f21), (s32) (((UnkObj51AD78_temp_v0_2 *)temp_v0)->mField04 + temp_f21), (s32) ((UnkObj51AD78_temp_v0_2 *)temp_v0)->mField08, (s32) (((UnkObj51AD78_temp_v0_2 *)temp_v0)->mField0C - temp_f21), 0x1237, 0x1A, 0xF);
    func_005D7F08(&data_006ED378, 0, 0x90);
    func_005D7F08(&data_006ED408, 0, 0x90);
    func_00512160(&data_008376D0, arg0, 0x12, 0x1124, ((void *)0), 0, temp_f21, 2e+01f, 2.5e+02f, 1e+02f);
    temp_v0 = func_00512990(arg0, 0x12);
    func_00512218(temp_v0, func_00519F00, func_00519FB0, 0);
    func_00520810(&data_006ED378, temp_v0, (s32) (((UnkObj51AD78_temp_v0_3 *)temp_v0)->mField00 + temp_f23), (s32) (((UnkObj51AD78_temp_v0_3 *)temp_v0)->mField04 + temp_f21), (s32) (((UnkObj51AD78_temp_v0_3 *)temp_v0)->mField08 - temp_f23), (s32) (((UnkObj51AD78_temp_v0_3 *)temp_v0)->mField0C - temp_f21), 0x1A, 0xF, 0x13);
    var_s0 = &data_006ED118;
    do
    {
        temp_a1 = var_s0;
        ((UnkObj51AD78_var_s0 *)var_s0)->mField14 = (u8) ((UnkObj51AD78_var_s0 *)var_s0)->mField00;
        var_s0 += 6;
        func_00520960(&data_006ED378, temp_a1);
        var_s4 += 1;
    } while (var_s4 == 0);
    temp_f20_2 = 5.0f;
    temp_f22_2 = 1e+02f;
    temp_f21_2 = 25.0f;
    func_00512160(&data_008376D0, arg0, 0x13, 0x1124, ((void *)0), 0, temp_f20_2, 2e+01f, 2.5e+02f, temp_f22_2);
    temp_v0 = func_00512990(arg0, 0x13);
    func_00512218(temp_v0, func_0051A050, func_0051A080, 0);
    func_005202A0(&data_006ED408, temp_v0, (s32) (((UnkObj51AD78_temp_v0_4 *)temp_v0)->mField00 + 1e+01f), (s32) (((UnkObj51AD78_temp_v0_4 *)temp_v0)->mField04 + temp_f20_2), (s32) (((UnkObj51AD78_temp_v0_4 *)temp_v0)->mField08 - 1e+01f), (s32) (((UnkObj51AD78_temp_v0_4 *)temp_v0)->mField0C - temp_f20_2), 0, 0x1A, 0xF);
    func_00512260(&data_00837580, 0x368, 0x1124, 2, temp_f21_2, temp_f21_2);
    func_00512260(&data_00837580 + 0x18, 0x36B, 0x1236, 2, 65.0f, temp_f21_2);
    func_00512160(&data_008376D0, arg0, 0x10, 0x123C, &data_00837580, 2, 16.0f, 32.0f, 1.4e+02f, temp_f22_2);
    func_00512240(func_00512990(arg0, 0x10), 3);
}

/* Synthesized from m2c (0x005197F0) */
typedef struct UnkObj5197F0
{
    char pad00[0x38];
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
} UnkObj5197F0;
typedef struct UnkObj5197F0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
} UnkObj5197F0_arg1;

s32 func_005197F0(UnkObj5197F0 *arg0, UnkObj5197F0_arg1 *arg1, f32 fparg0)
{
    f32 dx = arg1->mField00 - arg0->mField38;
    f32 dy = arg1->mField04 - arg0->mField3C;
    f32 dist = sqrtf(dx * dx + dy * dy);
    f32 step = fparg0 / (f32)data_0066EBA8 * data_00669388 * 100.0f;

    if (dist > 0.0001f)
    {
        dx /= dist;
    }
    dy /= dist;
    if (!(step < dist * 0.2f))
    {
        step = dist * 0.2f;
    }
    arg0->mField38 += step * dx;
    arg0->mField3C += step * dy;
    return fabsf(arg1->mField00 - arg0->mField38) < 2.0f && fabsf(arg1->mField04 - arg0->mField3C) < 2.0f;
}

extern s32 gameframe;
s32 func_0010AAA8(s32);
void func_0010D4B0(s32, s32, s32, f32, f32);
void func_005141A0(s32, f32, f32);
void func_00515BB8(s32, s32, s32, s32);

/* Synthesized from m2c (0x00519A40) */

void func_00519A40(s32 arg0)
{
    s32 *box = (s32 *)&data_006ED0C0;

    func_00515BB8(box[1] + 0xF, box[3] + 0x23, box[1] + 0x78, box[3] + 0x14);
    func_005141A0(arg0, (f32)(box[1] + 0x11), (f32)(box[3] + 0x14));
    if (data_00837D10 != 0)
    {
        s32 font = func_0010AAA8(0x1A);

        if (gameframe >> 5 & 1)
        {
            func_0010D4B0(func_00104B28(0x1137), 0, 0, (f32)(box[1] + 0xF), (f32)(box[3] + 0x2D));
        }
        else
        {
            func_0010D4B0(func_00104B28(0x1137), 0x7F17177F, 0x7F, (f32)(box[1] + 0xF), (f32)(box[3] + 0x2D));
        }
        func_0010AAA8(font);
    }
}

s32 func_00111A00(s32 *);
void func_00111B00(s32 *);

void func_0051B9B0(s32 arg0)
{
    struct { s32 mField00; char pad[0x2C]; } sp0;
    struct { s32 mField00; char pad[0x2C]; } sp30;
    struct { s32 mField00; char pad[0x2C]; } sp60;
    s32 *var_a0;
    void *var_s0;

    if (!arg0)
    {
        func_00111B00((s32 *)&sp0);
        sp0.mField00 = 0x566;
        var_a0 = (s32 *)&sp0;
    }
    else
    {
        if (arg0 & 1)
        {
            var_s0 = &sp30;
            func_00111B00(var_s0);
            sp30.mField00 = 0x564;
        }
        else
        {
            var_s0 = &sp60;
            func_00111B00(var_s0);
            sp60.mField00 = 0x565;
        }
        var_a0 = (s32 *)var_s0;
    }
    func_00111A00(var_a0);
}

extern f32 data_006ED130;
extern f32 data_006ED134;
extern s32 * thistexbuf;
f32 func_0010B208(s32);
void func_0010D118(s32, s32, f32, f32);
s32 miscTextureGetNum(s32);
void dlSelectTextureKick(s32);
void func_002DB640(s32, s32, s32, s32, s32, f32, f32, f32, f32);

/* Synthesized from m2c (0x0051A5B0) */
typedef struct UnkObj51A5B0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj51A5B0_arg1;
typedef struct UnkObj51A5B0_temp_t2
{
    char pad00[0x4C];
    u16 mField4C; /* 0x4C */
    char pad4E[0x4];
    u16 mField52; /* 0x52 */
} UnkObj51A5B0_temp_t2;

void func_0051A5B0(s32 arg0, UnkObj51A5B0_arg1 *arg1)
{
    f32 one;
    s32 old;
    s32 tex;
    UnkObj51A5B0_temp_t2 *info;
    f32 inset;
    f32 width;

    old = func_0010AAA8(0x1B);
    one = 1.0f;
    data_006ED130 -= data_00669388 * (one / (f32)data_0066EBA8);
    if (data_006ED130 <= 0.0f)
    {
        data_006ED130 = 0.5f;
        data_006ED134 = data_006ED134 == one ? 0.0f : one;
    }
    if (data_006ED134 == 1.0f)
    {
        tex = miscTextureGetNum(0x360);
    }
    else
    {
        tex = miscTextureGetNum(0x361);
    }
    ((s32 (*)(s32))dlSelectTextureKick)(tex);
    info = (UnkObj51A5B0_temp_t2 *)((tex * 0x68) + *(s32 *)thistexbuf);
    func_002DB640(0, info->mField52 * 16, info->mField4C * 16, 0, 0x7F7F7F7F, arg1->mField00, arg1->mField04, arg1->mField08, arg1->mField0C);
    width = func_0010B208(func_00104B28(0x1247));
    inset = ((arg1->mField08 - arg1->mField00) - width) * 0.5f;
    func_0010D118(func_00104B28(0x1247), 0x80808080, arg1->mField00 + inset, arg1->mField04 + 10.0f);
    func_0010AAA8(old);
}
