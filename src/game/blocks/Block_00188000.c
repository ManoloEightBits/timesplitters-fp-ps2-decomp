#include "common/types.h"
#include "game/view.h"
#include "game/pad.h"

// Functions of 0x00188000..0x0018BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

extern s32 data_0064AEBC;
extern s32 data_007DDF00;

void func_00189E90()
{
}

void func_00189EB0()
{
}

s32 func_0018A058()
{
    return 0;
}

void func_0018A078()
{
}

void func_0018A098()
{
}

void func_0018A0B8()
{
}

void func_0018A0D8()
{
}

void func_0018A0F8()
{
}

void func_0018A118()
{
}

void func_0018A208()
{
}

s32 func_0018B558()
{
    return data_0064AEBC;
}

void func_0018B7B0(s32 arg0)
{
    data_007DDF00 = arg0;
}

extern s32 data_0064A344;
extern s32 leveldynaplacepads;

/* Synthesized from m2c (0x001890C8) */
typedef struct UnkObj1890C8_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj1890C8_arg1;
typedef struct UnkObj1890C8_temp_t3
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj1890C8_temp_t3;

void func_001890C8(s32 arg0, UnkObj1890C8_arg1 *arg1)
{
    void *temp_t3;

    temp_t3 = *(s32 *)((arg0 * 4) + data_0064A344);
    arg1->mField00 = (f32) ((UnkObj1890C8_temp_t3 *)temp_t3)->mField0C;
    arg1->mField04 = (f32) ((UnkObj1890C8_temp_t3 *)temp_t3)->mField10;
    arg1->mField08 = (f32) ((UnkObj1890C8_temp_t3 *)temp_t3)->mField14;
}

/* Synthesized from m2c (0x00189258) */
typedef struct UnkObj189258_temp_a0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj189258_temp_a0;

// name: TS2 OPM53 SCUS-97176 symtab padDeleteDynaPlacePad (pad/pad.c)
void padDeleteDynaPlacePad(s32 arg0)
{
    void *temp_a0;

    temp_a0 = ((arg0 - 0x209E) << 5) + leveldynaplacepads;
    ((UnkObj189258_temp_a0 *)temp_a0)->mField04 = (s32) (((UnkObj189258_temp_a0 *)temp_a0)->mField04 & ~1);
}

/* Synthesized from m2c (0x0018BF80) */
typedef struct UnkObj18BF80
{
    char pad00[0x24];
    void *mField24; /* 0x24 */
} UnkObj18BF80;
typedef struct UnkObj18BF80_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj18BF80_elem;

s32 func_0018BF80(UnkObj18BF80 *arg0)
{
    return ((UnkObj18BF80_elem *)(u8 *)(arg0->mField24))->mField0C;
}

f32 r_calcestcost(s32, s32);

/* Synthesized from m2c (0x001884F8) */

// name: TS2 OPM53 SCUS-97176 symtab r_calclinkcost (pad/pad.c)
f32 r_calclinkcost(link_s *arg0)
{
    f32 var_f0;

    var_f0 = 5e+04f;
    if (!(arg0->flags & 0x20000))
    {
        var_f0 = arg0->multiplier * r_calcestcost(arg0->pad1num, arg0->pad2num);
    }
    return var_f0;
}

extern void * levelpads;
extern s32 numpads;

/* Synthesized from m2c (0x00188C10) */
typedef struct UnkObj188C10
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj188C10;
typedef struct UnkObj188C10_var_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj188C10_var_t2;

s32 func_00188C10(UnkObj188C10 *arg0, f32 fparg0)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f1;
    f32 var_f5;
    s32 var_t1;
    s32 var_v0;
    void *var_t2;

    var_f1 = 0.0f;
    var_v0 = -1;
    var_f5 = 3.4028235e+38f;
    if (!(fparg0 <= 0.0f))
    {
        var_f1 = (fparg0 * fparg0) + 0.01f;
    }
    var_t1 = 0;
    if (numpads > 0)
    {
        var_t2 = levelpads;
        do
        {
            if (((UnkObj188C10_var_t2 *)var_t2)->mField04 & 1)
            {
                temp_f2 = ((UnkObj188C10_var_t2 *)var_t2)->mField0C - arg0->mField00;
                temp_f1 = ((UnkObj188C10_var_t2 *)var_t2)->mField10 - arg0->mField04;
                temp_f0 = ((UnkObj188C10_var_t2 *)var_t2)->mField14 - arg0->mField08;
                temp_f0_2 = (temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
                if ((temp_f0_2 < var_f5) && (var_f1 <= temp_f0_2))
                {
                    var_f5 = temp_f0_2;
                    var_v0 = var_t1;
                }
            }
            var_t1 += 1;
            var_t2 += 0x20;
        } while (var_t1 < numpads);
    }
    return var_v0;
}

/* Synthesized from m2c (0x00188F50) */
typedef struct UnkObj188F50
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj188F50;
typedef struct UnkObj188F50_var_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x2];
    s16 mField0A; /* 0x0A */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj188F50_var_t2;

s32 func_00188F50(UnkObj188F50 *arg0, s32 arg1, f32 fparg0)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f1;
    f32 var_f5;
    s32 var_t1;
    s32 var_v0;
    void *var_t2;

    var_f1 = 0.0f;
    var_v0 = -1;
    var_f5 = 3.4028235e+38f;
    if (!(fparg0 <= 0.0f))
    {
        var_f1 = (fparg0 * fparg0) + 0.01f;
    }
    var_t1 = 0;
    if (numpads > 0)
    {
        var_t2 = levelpads;
        do
        {
            if ((((UnkObj188F50_var_t2 *)var_t2)->mField0A == arg1) && (((UnkObj188F50_var_t2 *)var_t2)->mField04 & 1))
            {
                temp_f2 = ((UnkObj188F50_var_t2 *)var_t2)->mField0C - arg0->mField00;
                temp_f1 = ((UnkObj188F50_var_t2 *)var_t2)->mField10 - arg0->mField04;
                temp_f0 = ((UnkObj188F50_var_t2 *)var_t2)->mField14 - arg0->mField08;
                temp_f0_2 = (temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0);
                if (!(temp_f0_2 < var_f1) && (temp_f0_2 < var_f5))
                {
                    var_f5 = temp_f0_2;
                    var_v0 = var_t1;
                }
            }
            var_t1 += 1;
            var_t2 += 0x20;
        } while (var_t1 < numpads);
    }
    return var_v0;
}

/* Synthesized from m2c (0x0018A038) */
void func_0018A038(void)
{

}

/* Synthesized from m2c (0x0018A1E8) */
void func_0018A1E8(void)
{

}

/* Synthesized from m2c (0x0018BC58) */
void func_0018BC58(void)
{

}

extern s32 data_00685E90;

/* Synthesized from m2c (0x0018BFA8) */
typedef struct UnkObj18BFA8_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj18BFA8_elem;

s32 func_0018BFA8(s32 arg0)
{
    return ((UnkObj18BFA8_elem *)(u8 *)(((arg0 * 0x30) + data_00685E90)))->mField0C;
}

extern s32 data_007DDA70;
extern s32 data_007DDA78;
extern s32 data_007DDA80;
extern s32 data_007DDA84;

/* Synthesized from m2c (0x00188228) */
// name: TS2 OPM53 SCUS-97176 symtab r_initroutes (pad/pad.c)
void r_initroutes(void)
{
    data_007DDA80 = -1;
    data_007DDA78 = -1;
    data_007DDA84 = 0;
    data_007DDA70 = -1;
}

/* Synthesized from m2c (0x00189110) */
s32 func_00189110(s32 arg0, void **arg1)
{
    s32 *temp_t3;

    temp_t3 = *(s32 *)((arg0 * 4) + data_0064A344);
    *arg1 = (u8 *)temp_t3 + 0x18;
    return *temp_t3;
}

extern char data_0064A390;

/* Synthesized from m2c (0x0018B510) */
typedef struct UnkObj18B510
{
    char pad00[0x1C];
    u32 mField1C; /* 0x1C */
} UnkObj18B510;

f32 func_0018B510(UnkObj18B510 *arg0)
{
    f32 var_f0;
    u32 temp_t3;

    var_f0 = 0.0f;
    if (arg0 != ((void *)0))
    {
        temp_t3 = arg0->mField1C;
        if (temp_t3 < 0x14U)
        {
            var_f0 = *(f32 *)((temp_t3 * 4) + (u8 *)&data_0064A390);
        }
    }
    return var_f0;
}

extern char data_007DDAA0;

/* Synthesized from m2c (0x0018B580) */
s32 func_0018B580(s32 arg0)
{
    return *(s32 *)((arg0 * 4) + (u8 *)&data_007DDAA0);
}

extern char data_007DDBF0;

/* Synthesized from m2c (0x0018B5B0) */
void func_0018B5B0(s32 arg0, s32 arg1)
{
    *(s32 *)((arg0 * 4) + (u8 *)&data_007DDBF0) = arg1;
}

extern char data_007DDC00;
s32 func_0018B628(s32 arg0);

/* Synthesized from m2c (0x0018B6C8) */
s32 func_0018B6C8(s32 arg0, s32 arg1)
{
    return *(s32 *)((((func_0018B628(arg0) * 6) + arg1) * 4) + (u8 *)&data_007DDC00) != 0;
}

s32 padPtrFromNum();

/* Synthesized from m2c (0x0018B4E0) */
void func_0018B4E0(void)
{
    func_0018B510(padPtrFromNum());
}

extern s32 propspawninfos;
extern s32 levelprops;
extern s32 data_0064DC98;
extern s32 data_0064DCC0;
extern s32 data_0064DCC4;
extern s32 restart;
void func_0018B5E0(s32 arg0, s32 arg1);
void func_001A2110();
void func_001A2468();

/* Synthesized from m2c (0x0018BF08) */
// name: TS2 OPM53 SCUS-97176 symtab propEnd (prop/prop.c)
void propEnd(void)
{
    if (restart == 0)
    {
        levelprops = 0;
        data_0064DC98 = 0;
        data_0064DCC0 = 0;
        propspawninfos = 0;
        data_0064DCC4 = 0;
    }
    func_001A2468();
    func_0018B5E0(2, 0);
    func_001A2110();
    return;
}

/* Synthesized from m2c (0x0018BFE0) */
typedef struct UnkObj18BFE0_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj18BFE0_elem;

s32 func_0018BFE0(s32 arg0)
{
    return ((UnkObj18BFE0_elem *)(u8 *)(((arg0 * 0x30) + data_00685E90)))->mField10;
}

/* Synthesized from m2c (0x00188488) */

// name: TS2 OPM53 SCUS-97176 symtab r_calcestcost (pad/pad.c)
f32 r_calcestcost(s32 arg0, s32 arg1)
{
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    void *temp_t2;

    temp_t2 = levelpads + (arg0 << 5);
    temp_f2 = ((pad_s *)(levelpads + (arg1 << 5)))->pos[0] - ((pad_s *)temp_t2)->pos[0];
    temp_f1 = ((pad_s *)(levelpads + (arg1 << 5)))->pos[1] - ((pad_s *)temp_t2)->pos[1];
    temp_f0 = ((pad_s *)(levelpads + (arg1 << 5)))->pos[2] - ((pad_s *)temp_t2)->pos[2];
    return sqrtf((temp_f2 * temp_f2) + (temp_f1 * temp_f1) + (temp_f0 * temp_f0));
}

/* Synthesized from m2c (0x0018B668) */
void func_0018B668(s32 arg0, s32 arg1, s32 arg2)
{
    *(s32 *)((((func_0018B628(arg0) * 6) + arg1) * 4) + (u8 *)&data_007DDC00) = arg2;
}

/* Synthesized from m2c (0x0018B720) */
typedef struct UnkObj18B720
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj18B720;

s32 func_0018B720(UnkObj18B720 *arg0, s32 arg1, s32 arg2)
{
    s32 (*temp_v0)(void *, s32);
    s32 var_t2;

    temp_v0 = *(s32 *)((((func_0018B628(arg0->mField20) * 6) + arg1) * 4) + (u8 *)&data_007DDC00);
    var_t2 = 0;
    if (temp_v0 != ((void *)0))
    {
        temp_v0(arg0, arg2);
        var_t2 = 1;
    }
    return var_t2;
}

/* Synthesized from m2c (0x0018B5E0) */
void func_0018B5E0(s32 arg0, s32 arg1)
{
    s32 (*temp_t3)(s32);

    temp_t3 = *(s32 *)((arg0 * 4) + (u8 *)&data_007DDBF0);
    if (temp_t3 != NULL)
    {
        temp_t3(arg1);
    }
}

extern s32 data_0064A4DC;
extern s32 data_0064ABB0;
extern s32 data_0064AEB0;
extern s32 data_0064AEC0;
extern s32 data_0064B078;
extern s32 data_0064B07C;
extern s32 data_0064B3E0;
extern s32 data_0064B740;
extern s32 data_0064BA98;
extern s32 data_007DDBE8;
extern s32 max_props;
extern s32 num_props;
extern s32 num_deleted_props;
void func_001278D8();
void propRestartExtraMem();
void func_00193848();
void func_001A20D0();
void func_001A2428();
void func_001A4430();
void func_001A7450();
void func_001A88E0();
void func_001BB648();
void func_00240C98();
void func_002AAB28();
void func_0039D418();
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0018BC78) */
// name: TS2 OPM53 SCUS-97176 symtab propRestart (prop/prop.c)
void propRestart(void)
{
    data_007DDBE8 = 1;
    num_props = 0;
    data_0064B078 = 0;
    data_0064B07C = 0;
    data_0064AEBC = 0;
    num_deleted_props = 0;
    func_005D7F08(&data_0064B3E0, 0, 0x358);
    func_005D7F08(&data_0064B740, 0, 0x358);
    func_005D7F08(levelprops, 0, max_props * 0x300);
    func_005D7F08(&data_0064AEC0, 0, 0x1C0);
    func_005D7F08(propspawninfos, 0, 0x190);
    propRestartExtraMem();
    func_001A4430();
    func_001A2428();
    func_001A88E0();
    func_0039D418();
    func_001BB648();
    func_002AAB28();
    data_0064ABB0 = 0;
    data_0064AEB0 = 0;
    data_0064BA98 = 0;
    data_0064A4DC = 0;
    func_0018B5E0(0, 0);
    func_001A7450();
    func_00240C98();
    func_001A20D0();
    func_0018B668(8, 2, func_001278D8);
    func_00193848();
    return;
}

/* Synthesized from m2c (0x0018B128) */
typedef struct UnkObj18B128
{
    char pad00[0x20C];
    void *mField20C; /* 0x20C */
} UnkObj18B128;
typedef struct UnkObj18B128_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
    f32 mField40; /* 0x40 */
    f32 mField44; /* 0x44 */
    f32 mField48; /* 0x48 */
    f32 mField4C; /* 0x4C */
    f32 mField50; /* 0x50 */
    f32 mField54; /* 0x54 */
    f32 mField58; /* 0x58 */
    f32 mField5C; /* 0x5C */
} UnkObj18B128_arg1;
typedef struct UnkObj18B128_temp_t3
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
    f32 mField18; /* 0x18 */
    f32 mField1C; /* 0x1C */
    f32 mField20; /* 0x20 */
    f32 mField24; /* 0x24 */
    f32 mField28; /* 0x28 */
    f32 mField2C; /* 0x2C */
    f32 mField30; /* 0x30 */
    f32 mField34; /* 0x34 */
    f32 mField38; /* 0x38 */
    f32 mField3C; /* 0x3C */
} UnkObj18B128_temp_t3;

void func_0018B128(UnkObj18B128 *arg0, UnkObj18B128_arg1 *arg1)
{
    void *temp_t3;
    f32 len;

    temp_t3 = arg0->mField20C;
    arg1->mField00 = ((UnkObj18B128_temp_t3 *)temp_t3)->mField0C - ((UnkObj18B128_temp_t3 *)temp_t3)->mField00;
    arg1->mField04 = ((UnkObj18B128_temp_t3 *)temp_t3)->mField1C - ((UnkObj18B128_temp_t3 *)temp_t3)->mField10;
    arg1->mField08 = ((UnkObj18B128_temp_t3 *)temp_t3)->mField2C - ((UnkObj18B128_temp_t3 *)temp_t3)->mField20;
    arg1->mField0C = ((UnkObj18B128_temp_t3 *)temp_t3)->mField3C - ((UnkObj18B128_temp_t3 *)temp_t3)->mField30;
    len = sqrtf((arg1->mField00 * arg1->mField00) + (arg1->mField04 * arg1->mField04) + (arg1->mField08 * arg1->mField08));
    if (len > 0.0f)
    {
        len = 1.0f / len;
    }
    arg1->mField00 *= len;
    arg1->mField04 *= len;
    arg1->mField08 *= len;
    arg1->mField0C *= len;
    arg1->mField10 = ((UnkObj18B128_temp_t3 *)temp_t3)->mField0C + ((UnkObj18B128_temp_t3 *)temp_t3)->mField00;
    arg1->mField14 = ((UnkObj18B128_temp_t3 *)temp_t3)->mField1C + ((UnkObj18B128_temp_t3 *)temp_t3)->mField10;
    arg1->mField18 = ((UnkObj18B128_temp_t3 *)temp_t3)->mField2C + ((UnkObj18B128_temp_t3 *)temp_t3)->mField20;
    arg1->mField1C = ((UnkObj18B128_temp_t3 *)temp_t3)->mField3C + ((UnkObj18B128_temp_t3 *)temp_t3)->mField30;
    len = sqrtf((arg1->mField10 * arg1->mField10) + (arg1->mField14 * arg1->mField14) + (arg1->mField18 * arg1->mField18));
    if (len > 0.0f)
    {
        len = 1.0f / len;
    }
    arg1->mField10 *= len;
    arg1->mField14 *= len;
    arg1->mField18 *= len;
    arg1->mField1C *= len;
    arg1->mField20 = ((UnkObj18B128_temp_t3 *)temp_t3)->mField0C + ((UnkObj18B128_temp_t3 *)temp_t3)->mField04;
    arg1->mField24 = ((UnkObj18B128_temp_t3 *)temp_t3)->mField1C + ((UnkObj18B128_temp_t3 *)temp_t3)->mField14;
    arg1->mField28 = ((UnkObj18B128_temp_t3 *)temp_t3)->mField2C + ((UnkObj18B128_temp_t3 *)temp_t3)->mField24;
    arg1->mField2C = ((UnkObj18B128_temp_t3 *)temp_t3)->mField3C + ((UnkObj18B128_temp_t3 *)temp_t3)->mField34;
    len = sqrtf((arg1->mField20 * arg1->mField20) + (arg1->mField24 * arg1->mField24) + (arg1->mField28 * arg1->mField28));
    if (len > 0.0f)
    {
        len = 1.0f / len;
    }
    arg1->mField20 *= len;
    arg1->mField24 *= len;
    arg1->mField28 *= len;
    arg1->mField2C *= len;
    arg1->mField30 = ((UnkObj18B128_temp_t3 *)temp_t3)->mField0C - ((UnkObj18B128_temp_t3 *)temp_t3)->mField04;
    arg1->mField34 = ((UnkObj18B128_temp_t3 *)temp_t3)->mField1C - ((UnkObj18B128_temp_t3 *)temp_t3)->mField14;
    arg1->mField38 = ((UnkObj18B128_temp_t3 *)temp_t3)->mField2C - ((UnkObj18B128_temp_t3 *)temp_t3)->mField24;
    arg1->mField3C = ((UnkObj18B128_temp_t3 *)temp_t3)->mField3C - ((UnkObj18B128_temp_t3 *)temp_t3)->mField34;
    len = sqrtf((arg1->mField30 * arg1->mField30) + (arg1->mField34 * arg1->mField34) + (arg1->mField38 * arg1->mField38));
    if (len > 0.0f)
    {
        len = 1.0f / len;
    }
    arg1->mField30 *= len;
    arg1->mField34 *= len;
    arg1->mField38 *= len;
    arg1->mField3C *= len;
    arg1->mField40 = ((UnkObj18B128_temp_t3 *)temp_t3)->mField0C - ((UnkObj18B128_temp_t3 *)temp_t3)->mField08;
    arg1->mField44 = ((UnkObj18B128_temp_t3 *)temp_t3)->mField1C - ((UnkObj18B128_temp_t3 *)temp_t3)->mField18;
    arg1->mField48 = ((UnkObj18B128_temp_t3 *)temp_t3)->mField2C - ((UnkObj18B128_temp_t3 *)temp_t3)->mField28;
    arg1->mField4C = ((UnkObj18B128_temp_t3 *)temp_t3)->mField3C - ((UnkObj18B128_temp_t3 *)temp_t3)->mField38;
    len = sqrtf((arg1->mField40 * arg1->mField40) + (arg1->mField44 * arg1->mField44) + (arg1->mField48 * arg1->mField48));
    if (len > 0.0f)
    {
        len = 1.0f / len;
    }
    arg1->mField40 *= len;
    arg1->mField44 *= len;
    arg1->mField48 *= len;
    arg1->mField4C *= len;
    arg1->mField50 = ((UnkObj18B128_temp_t3 *)temp_t3)->mField0C + ((UnkObj18B128_temp_t3 *)temp_t3)->mField08;
    arg1->mField54 = ((UnkObj18B128_temp_t3 *)temp_t3)->mField1C + ((UnkObj18B128_temp_t3 *)temp_t3)->mField18;
    arg1->mField58 = ((UnkObj18B128_temp_t3 *)temp_t3)->mField2C + ((UnkObj18B128_temp_t3 *)temp_t3)->mField28;
    arg1->mField5C = ((UnkObj18B128_temp_t3 *)temp_t3)->mField3C + ((UnkObj18B128_temp_t3 *)temp_t3)->mField38;
    len = sqrtf((arg1->mField50 * arg1->mField50) + (arg1->mField54 * arg1->mField54) + (arg1->mField58 * arg1->mField58));
    if (len > 0.0f)
    {
        len = 1.0f / len;
    }
    arg1->mField50 *= len;
    arg1->mField54 *= len;
    arg1->mField58 *= len;
    arg1->mField5C *= len;
}

/* Synthesized from m2c (0x0018B628) */
s32 func_0018B628(s32 arg0)
{
    s32 var_a0;
    s32 var_t2;
    s32 var_v0;

    var_a0 = arg0;
    var_t2 = 0;
    while (1)
    {
        if (var_a0 == 1)
        {
            var_v0 = var_t2;
            break;
        }
        var_t2 += 1;
        var_a0 = var_a0 >> 1;
        if (var_t2 >= 0x20)
        {
            var_v0 = -1;
            break;
        }
    }
    return var_v0;
}

extern s32 lvlevelnum;
void *lvGetLevelSetup(s32);
void func_00189A08(s32 arg0, s32 (*arg1)(s32, s32, s32), s32 arg2, s32 arg3, s32 arg4, s32 *arg5);

/* Synthesized from m2c (0x00189BB0) */
typedef struct UnkObj189BB0_temp_v0
{
    char pad00[0x68];
    s32 mField68; /* 0x68 */
} UnkObj189BB0_temp_v0;

s32 func_00189BB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    s32 sp0;
    s32 var_v0;
    void *temp_v0;

    temp_v0 = lvGetLevelSetup(lvlevelnum);
    if ((arg0 != -1) && ((arg0 < 0) || (arg0 >= ((UnkObj189BB0_temp_v0 *)temp_v0)->mField68)))
    {
        var_v0 = 0;
    }
    else
    {
        sp0 = 0;
        func_00189A08(arg0, arg1, arg2, arg3, arg4, &sp0);
        var_v0 = sp0;
    }
    return var_v0;
}

extern s32 data_0064A354;
extern s32 data_0064A35C;
void *padPtrFromExtref(s16);

/* Synthesized from m2c (0x0018ABB8) */
typedef struct UnkObj18ABB8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s16 mField08; /* 0x08 */
} UnkObj18ABB8;
typedef struct UnkObj18ABB8_temp_v0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj18ABB8_temp_v0;

void func_0018ABB8(UnkObj18ABB8 *arg0)
{
    s32 temp_t3;
    s32 var_t0;
    void *temp_v0;

    var_t0 = arg0->mField04;
    if (var_t0 & 0x400)
    {
        temp_t3 = var_t0 & ~0x400;
        data_0064A35C -= 1;
        arg0->mField04 = temp_t3;
        var_t0 = temp_t3;
    }
    if (var_t0 & 1)
    {
        temp_v0 = padPtrFromExtref(arg0->mField08);
        ((UnkObj18ABB8_temp_v0 *)temp_v0)->mField04 = (s32) (((UnkObj18ABB8_temp_v0 *)temp_v0)->mField04 & ~0x200);
        data_0064A354 -= 1;
        arg0->mField04 = (s32) (arg0->mField04 & ~1);
    }
    return;
}

extern s32 data_00622018;
struct UnkObj18B0A0_arg1;
s32 func_0018B0A0(f32 *arg0, struct UnkObj18B0A0_arg1 *arg1, f32 *arg2, f32 fparg0);
s32 func_00288BE8(s16, s32);

/* Synthesized from m2c (0x00189F30) */
typedef struct UnkObj189F30
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x2];
    s16 mField0A; /* 0x0A */
    char pad0C[0x10];
    s32 mField1C; /* 0x1C */
} UnkObj189F30;
typedef struct UnkObj189F30_sp0
{
    char pad00[0x10];
} UnkObj189F30_sp0;

s32 func_00189F30(UnkObj189F30 *arg0, s32 arg1, s32 arg2)
{
    UnkObj189F30_sp0 sp0;
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    if ((data_00622018 == 0) || (arg1 == 0) || (currentview->room != arg1) || (func_00288BE8(arg0->mField0A, 0) != 0) || (lvlevelnum == 0x64))
    {
        var_s1 = 1;
    }
    if ((var_s1 != 0) && (temp_v0 = func_0018B0A0(arg2, ((u8 *)arg0) + 0xC, &sp0, *(f32 *)((arg0->mField1C * 4) + &data_0064A390) * 1.5f), var_s1 = temp_v0, (temp_v0 != 0)))
    {
        arg0->mField04 = (s32) (arg0->mField04 | 0x8000);
    }
    else
    {
        arg0->mField04 = (s32) (arg0->mField04 & 0xFFFF7FFF);
    }
    return var_s1;
}

extern s32 p_numroomprops;
extern void * data_007DDBE0;
s32 memAlloc(s32, s32);
void propResetExtraMem();
void func_00199470();
void func_001A2400();
void func_001A4470();
void func_001A7430();
void func_001A8890();
void func_001BB610();
void func_00240C78();
void func_002AAAB0();
void func_0039CF08();

/* Synthesized from m2c (0x0018BDD8) */
// name: TS2 OPM53 SCUS-97176 symtab propReset (prop/prop.c)
void propReset(void)
{
    s32 temp_t1;

    temp_t1 = (lvlevelnum == 0x65) ? 0x14 : 0x226;
    max_props = temp_t1;
    levelprops = memAlloc(((temp_t1 * 0x300) + 0xF) & ~0xF, 1);
    propspawninfos = memAlloc(0x190, 1);
    data_007DDBE0 = memAlloc(0x5340, 1);
    func_005D7F08(&p_numroomprops, 0, 0x358);
    func_005D7F08(&data_0064B3E0, 0, 0x358);
    func_005D7F08(&data_0064B740, 0, 0x358);
    func_001A4470();
    func_001A8890();
    func_0039CF08();
    func_001BB610();
    func_002AAAB0();
    func_001A7430();
    func_00240C78();
    func_001A2400();
    propResetExtraMem();
    func_00199470();
    func_0018B5E0(1, 0);
    propRestart();
    return;
}

/* Synthesized from m2c (0x0018B0A0) */
typedef struct UnkObj18B0A0_arg1
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj18B0A0_arg1;
typedef struct UnkObj18B0A0_var_a0
{
    char pad00[0x4];
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
    f32 mField0C; /* 0x0C */
} UnkObj18B0A0_var_a0;

s32 func_0018B0A0(f32 *arg0, UnkObj18B0A0_arg1 *arg1, f32 *arg2, f32 fparg0)
{
    f32 *var_a0;
    f32 temp_f0;
    f32 var_f1;
    s32 var_t2;
    s32 var_v0;

    var_a0 = arg0;
    if (arg2 != ((void *)0))
    {
        *arg2 = 0.0f;
    }
    var_t2 = 0;
loop_3:
    temp_f0 = ((*var_a0) * arg1->mField00) + (((UnkObj18B0A0_var_a0 *)var_a0)->mField04 * arg1->mField04) + (((UnkObj18B0A0_var_a0 *)var_a0)->mField08 * arg1->mField08) + ((UnkObj18B0A0_var_a0 *)var_a0)->mField0C;
    var_v0 = 0;
    var_a0 += 4;
    if (!(temp_f0 < -fparg0))
    {
        var_t2 += 1;
        if (var_t2 < 6)
        {
            var_f1 = *var_a0;
            goto loop_3;
        }
        var_v0 = 1;
        if (arg2 != ((void *)0))
        {
            *arg2 = temp_f0 + fparg0;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x0018B7D8) */
void func_0018B7D8(void)
{
    s32 *var_t3;
    s32 *var_t3_2;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;

    var_t1 = 0;
    var_t0 = 0;
    do
    {
        var_t3 = var_t0 + &data_007DDC00;
        var_t2 = 5;
loop_2:
        *var_t3 = 0;
        var_t2 -= 1;
        var_t3 += 1;
        if (var_t2 >= 0)
        {
            goto loop_2;
        }
        var_t1 += 1;
        var_t0 += 0x18;
    } while (var_t1 < 0x20);
    var_t1 = 2;
    var_t3_2 = &data_007DDBF0;
    do
    {
        *var_t3_2 = 0;
        var_t1 -= 1;
        var_t3_2 += 1;
    } while (var_t1 >= 0);
    data_007DDF00 = 0;
}

/* Synthesized from m2c (0x00189038) */
typedef struct UnkObj189038
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj189038;
typedef struct UnkObj189038_temp_t3
{
    char pad00[0xC];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj189038_temp_t3;

s32 func_00189038(UnkObj189038 *arg0, s32 arg1, s32 *arg2)
{
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f6;
    s32 *var_a2;
    s32 temp_t2;
    s32 var_a1;
    s32 var_v0;
    void *temp_t3;

    var_a1 = arg1;
    var_a2 = arg2;
    var_v0 = 0;
    var_f6 = 3.4028235e+38f;
    if (var_a1 > 0)
    {
        do
        {
            temp_t2 = *var_a2;
            temp_t3 = (temp_t2 << 5) + (s32)levelpads;
            temp_f1 = ((UnkObj189038_temp_t3 *)temp_t3)->mField0C - arg0->mField00;
            temp_f2 = ((UnkObj189038_temp_t3 *)temp_t3)->mField10 - arg0->mField04;
            temp_f0 = ((UnkObj189038_temp_t3 *)temp_t3)->mField14 - arg0->mField08;
            temp_f0_2 = (temp_f1 * temp_f1) + (temp_f2 * temp_f2) + (temp_f0 * temp_f0);
            var_a2 += 1;
            if (temp_f0_2 < var_f6)
            {
                var_f6 = temp_f0_2;
                var_v0 = temp_t2;
            }
            var_a1 -= 1;
        } while (var_a1 != 0);
    }
    return var_v0;
}

/* Synthesized from m2c (0x00188CE8) */
typedef struct UnkObj188CE8
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj188CE8;
typedef struct UnkObj188CE8_var_t2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    f32 mField0C; /* 0x0C */
    f32 mField10; /* 0x10 */
    f32 mField14; /* 0x14 */
} UnkObj188CE8_var_t2;

s32 func_00188CE8(UnkObj188CE8 *arg0, s32 arg1, s32 *arg2, f32 fparg0)
{
    s32 n = 0;
    f32 r = fparg0 * fparg0;
    s32 i;
    for (i = 0; i < numpads; i++)
    {
        UnkObj188CE8_var_t2 *e = (void *)(levelpads + i * 0x20);
        if (e->mField04 & 1)
        {
            f32 dx = e->mField0C - arg0->mField00;
            f32 dy = e->mField10 - arg0->mField04;
            f32 dz = e->mField14 - arg0->mField08;
            if (dx * dx + dy * dy + dz * dz < r)
            {
                arg2[n++] = i;
                if (n >= arg1)
                    return n;
            }
        }
    }
    return n;
}

extern s32 * levellinks;
extern s32 numlinks;

/* Synthesized from m2c (0x0018AC58) */
void *func_0018AC58(void)
{
    typedef struct { s32 flags; char pad04[0x10]; } Slot;
    s32 at = -1;
    s32 i;

    for (i = 0; at < 0 && i < numlinks; i++)
    {
        if (((Slot *)levellinks)[i].flags & 0x40000)
        {
            at = i;
        }
    }
    if (at < 0)
    {
        at = numlinks++;
    }
    return &((Slot *)levellinks)[at];
}

s32 func_002882D8(void *, void *, f32);

/* Synthesized from m2c (0x00188DA0) */
typedef struct UnkObj188DA0
{
    f32 mField00; /* 0x00 */
    f32 mField04; /* 0x04 */
    f32 mField08; /* 0x08 */
} UnkObj188DA0;

s32 func_00188DA0(UnkObj188DA0 *arg0, s32 *arg1, s32 arg2)
{
    typedef struct { s32 id; s32 flags; char pad08[2]; s16 kind; f32 x; f32 y; f32 z; char pad18[8]; } Pad;
    s32 i;
    s32 k;
    s32 best = -1;
    f32 least = 3.4028235e+38f;

    for (i = 0; i < numpads; i++)
    {
        s32 ok = 0;

        if (((Pad *)levelpads)[i].flags & 1)
        {
            for (k = 0; k < arg2; k++)
            {
                if (((Pad *)levelpads)[i].kind == arg1[k])
                {
                    ok = 1;
                    break;
                }
            }
            if (ok != 0)
            {
                Pad *pad = (Pad *)((i << 5) + (s32)levelpads);
                f32 x = pad->x - arg0->mField00;
                f32 y = pad->y - arg0->mField04;
                f32 z = pad->z - arg0->mField08;
                f32 dist = x * x + y * y + z * z;

                if (pad->flags & 0x30000)
                {
                    if (dist < 12.25f && func_002882D8(pad, arg0, 0.866f) != 0)
                    {
                        ((Pad *)levelpads)[i].flags |= 0x40000;
                        return i;
                    }
                }
                else if (dist < least)
                {
                    least = dist;
                    best = i;
                }
            }
        }
    }
    return best;
}

extern s32 numplacementpads;
extern void * levelplacementpads;
typedef struct UnkObj18AF00_name
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s16 mField08; /* 0x08 */
    char pad0A[0x16];
} UnkObj18AF00_name;
typedef struct UnkObj18AF00_link
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
} UnkObj18AF00_link;

/* Synthesized from m2c (0x0018AF00) */

void func_0018AF00(void)
{
    s32 skipped = 0;
    s32 i;
    s32 j;

    for (i = 0; i < numpads; i++)
    {
        if (!((*(UnkObj18AF00_name **)&levelpads)[i].mField04 & 1))
        {
            skipped++;
        }
        else
        {
            s32 number = i - skipped + 0x3E9;

            if ((*(UnkObj18AF00_name **)&levelpads)[i].mField00 != number)
            {
                for (j = 0; j < numlinks; j++)
                {
                    if ((*(UnkObj18AF00_link **)&levellinks)[j].mField04 == (*(UnkObj18AF00_name **)&levelpads)[i].mField00)
                    {
                        (*(UnkObj18AF00_link **)&levellinks)[j].mField04 = number;
                    }
                    else if ((*(UnkObj18AF00_link **)&levellinks)[j].mField08 == (*(UnkObj18AF00_name **)&levelpads)[i].mField00)
                    {
                        (*(UnkObj18AF00_link **)&levellinks)[j].mField08 = number;
                    }
                }
                for (j = 0; j < numplacementpads; j++)
                {
                    if ((*(UnkObj18AF00_name **)&levelplacementpads)[j].mField08 == (*(UnkObj18AF00_name **)&levelpads)[i].mField00)
                    {
                        (*(UnkObj18AF00_name **)&levelplacementpads)[j].mField08 = number;
                    }
                }
                (*(UnkObj18AF00_name **)&levelpads)[i].mField00 = number;
            }
        }
    }
}

extern s32 data_0064A1C0;

/* Synthesized from m2c (0x00189A08) */
typedef struct UnkObj189A08_sp10
{
    char pad00[0x64];
    s32 mField64; /* 0x64 */
} UnkObj189A08_sp10;
typedef struct UnkObj189A08_temp_s3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj189A08_temp_s3;
typedef struct UnkObj189A08_temp_v0
{
    char pad00[0x68];
    s32 mField68; /* 0x68 */
} UnkObj189A08_temp_v0;

void func_00189A08(s32 arg0, s32 (*arg1)(s32, s32, s32), s32 arg2, s32 arg3, s32 arg4, s32 *arg5)
{
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    void *sp10;
    s32 temp_a1;
    s32 temp_t2;
    s32 temp_t3;
    s32 var_s1;
    s32 var_s2;
    s32 var_s5;
    void *temp_s3;
    void *temp_v0;

    sp0 = arg2;
    sp4 = arg3;
    sp8 = arg4;
    temp_v0 = lvGetLevelSetup(lvlevelnum);
    sp10 = temp_v0;
    if (data_0064A1C0 < 0xA)
    {
        temp_a1 = (~0 != arg0) ? arg0 : 0;
        spC = arg0 + 1;
        if (arg0 == -1)
        {
            spC = ((UnkObj189A08_temp_v0 *)temp_v0)->mField68;
        }
        var_s2 = temp_a1;
        if (temp_a1 < spC)
        {
            var_s5 = temp_a1 * 0x58;
            do
            {
                temp_s3 = ((UnkObj189A08_sp10 *)sp10)->mField64 + var_s5;
                if ((arg1 == ((void *)0)) || (arg1(-1, var_s2, sp0) != 0))
                {
                    temp_t2 = *arg5;
                    if (temp_t2 < sp8)
                    {
                        *(s32 *)((temp_t2 * 4) + sp4) = var_s2;
                        *arg5 = temp_t2 + 1;
                    }
                }
                for (var_s1 = 0; var_s1 < ((UnkObj189A08_temp_s3 *)temp_s3)->mField04; var_s1++)
                {
                    temp_t3 = *((s32 *)((var_s1 * 4) + (u8 *)(temp_s3 + 8)));
                    if (temp_t3 < 0)
                    {
                        data_0064A1C0 += 1;
                        func_00189A08(~temp_t3, arg1, sp0, sp4, sp8, arg5);
                        data_0064A1C0 -= 1;
                    }
                }
                var_s2 += 1;
                var_s5 += 0x58;
            } while (var_s2 < spC);
        }
    }
    return;
}

extern char data_007D9BF0;

/* Synthesized from m2c (0x00188378) */
typedef struct UnkObj188378_temp_v0
{
    s16 mField00; /* 0x00 */
    char pad02[0x4];
    s16 mField06; /* 0x06 */
} UnkObj188378_temp_v0;

s32 r_findroute(s32 *arg0, s32 arg1)
{
    s32 i;

    for (i = *arg0; i >= 0; i = ((UnkObj188378_temp_v0 *)(&data_007D9BF0 + i * 0x10))->mField00)
    {
        if (((UnkObj188378_temp_v0 *)(&data_007D9BF0 + i * 0x10))->mField06 == arg1)
        {
            return i;
        }
    }
    return -1;
}

void func_005D9A18(void *, const char *, ...);
extern s32 data_00715438;

/* Synthesized from m2c (0x0018AE58) */
s32 func_0018AE58(s32 arg0, s32 arg1, s32 arg2)
{
    s32 out = arg2;

    for (arg1--; arg1 >= 0; arg1--)
    {
        if ((arg0 >> arg1) & 1)
        {
            func_005D9A18((void *)out, "1");
        }
        else
        {
            func_005D9A18((void *)out, (char *)&data_00715438);
        }
        out++;
    }
    return arg2;
}

extern s32 data_0064A184;
extern s32 data_0064A348;
extern s32 data_0064A358;
void func_0018A910(void *);

/* Synthesized from m2c (0x0018A9E8) */
typedef struct UnkObj18A9E8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj18A9E8;
typedef struct UnkObj18A9E8_temp_a0
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj18A9E8_temp_a0;
typedef struct UnkObj18A9E8_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s16 mField08; /* 0x08 */
} UnkObj18A9E8_temp_s0;
typedef struct UnkObj18A9E8_temp_v0
{
    u16 mField00; /* 0x00 */
    char pad02[0x2];
    s32 mField04; /* 0x04 */
} UnkObj18A9E8_temp_v0;

typedef struct { s32 mField00; s32 mField04; u8 pad08[0x18]; } Obj18A9E8;
typedef struct { s32 mField00; s32 mField04; s32 mField08; u8 pad0C[0x08]; } Item18A9E8_A;
typedef struct { u8 pad00[4]; s32 mField04; s16 mField08; u8 pad0A[2]; u8 mField0C[0x14]; } Item18A9E8_B;
typedef struct { s16 mField00; u8 pad02[2]; s32 mField04; } Res18A9E8;

void func_0018A9E8(Obj18A9E8 *arg0)
{    s32 i;
    s32 flags = arg0->mField04;
    s32 idx = arg0 - (Obj18A9E8 *)levelpads;
    s32 id = arg0->mField00;
    s32 f200 = flags & 0x200;

    for (i = 0; i < numlinks; i++) {
        Item18A9E8_A *item = &((Item18A9E8_A *)levellinks)[i];
        if (item->mField00 & 0x10000) {
            if (item->mField04 == idx || item->mField08 == idx) {
                func_0018A910(item);
            }
        }
    }
    if (arg0->mField04 & 0x400) {
        data_0064A358--;
        arg0->mField04 &= ~0x400;
    }
    if (arg0->mField04 & 1) {
        data_0064A348--;
        arg0->mField04 &= ~1;
    }
    if (f200 != 0) {
        for (i = 0; i < numplacementpads; i++) {
            Item18A9E8_B *b = &((Item18A9E8_B *)levelplacementpads)[i];
            if ((b->mField04 & 1) && b->mField08 == id) {
                Res18A9E8 *res = (Res18A9E8 *)padPtrFromNum(func_00188C10(b->mField0C, 0.0f));
                b->mField08 = res->mField00;
                res->mField04 |= 0x200;
            }
        }
    }
    data_0064A184 = 1;
}

/* Synthesized from m2c (0x0018B868) */
typedef struct { char pad[0x28]; s32 flags; char pad2C[0x5C]; s32 id; char pad8C[0x300 - 0x8C]; } UnkObj18B868_t;
#define PROPS_18B868 (*(UnkObj18B868_t **)&levelprops)

void *propGetPropPtr(s32 arg0)
{
    UnkObj18B868_t *p;
    s32 i;

    if (arg0 < 0)
    {
        return NULL;
    }
    p = (UnkObj18B868_t *)(arg0 * 0x300 + (s32)PROPS_18B868);
    if (p->flags >= 0 && p->id == arg0)
    {
        return p;
    }
    for (i = 0; i < num_props; i++)
    {
        p = &PROPS_18B868[i];
        if (!(p->flags & 0x80000000) && p->id == arg0)
        {
            return p;
        }
    }
    return NULL;
}

/* Synthesized from m2c (0x00189298) */
typedef struct UnkObj189298
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s16 mField08; /* 0x08 */
} UnkObj189298;
typedef struct UnkObj189298_elem
{
    char pad00[0x8];
    s16 mField08; /* 0x08 */
} UnkObj189298_elem;

s16 padGetHallNum(UnkObj189298 *arg0)
{
    if (arg0 == NULL)
    {
        return -1;
    }
    if (arg0->mField04 & 0x400800)
    {
        return ((UnkObj189298_elem *)padPtrFromExtref(arg0->mField08))->mField08;
    }
    return arg0->mField08;
}
