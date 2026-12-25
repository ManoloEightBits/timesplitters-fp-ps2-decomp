#include "common/types.h"
#include "game/prop.h"
#include "game/unk_00643674.h"
#include "game/player.h"
#include "game/unk_006C3E60.h"

// Functions of 0x004CC000..0x004CFFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

s32 func_00104B28();                 // 0x00104B28
void func_0010FA58();                // 0x0010FA58
void func_00111F70();                // 0x00111F70
void func_00134E18(s32, s32);        // 0x00134E18
s32 lvGetLevelSetup(s32);              // 0x001441D8
s32 func_00159008(s32, void *);      // 0x00159008
void func_0027E388();                // 0x0027E388
void func_00385B80();                // 0x00385B80
s32 func_0048DF60(s32);              // 0x0048DF60
u8 func_004A76C8();                  // 0x004A76C8
s32 func_004A7718(s32);              // 0x004A7718
s32 func_004A8BD8();                 // 0x004A8BD8
s32 func_004AA090();                 // 0x004AA090
s32 func_004ACA08();                 // 0x004ACA08
s32 func_004CC0C0();                 // 0x004CC0C0
s32 func_004CC518();                 // 0x004CC518
void func_004CCB20(s32, s32);        // 0x004CCB20
void func_004CD6F8(s32, s32, s32 *); // 0x004CD6F8
s32 func_004CE058(void);                 // 0x004CE058
void func_004CE298();                // 0x004CE298
void func_004CE2D0();                // 0x004CE2D0
void func_004CE340();                // 0x004CE340
void func_004D4078(s32);             // 0x004D4078
void func_004D6C58(s32);             // 0x004D6C58
void func_005D7F08(s32, s32, s32);   // 0x005D7F08
void func_005D9A18(void *, const char *, ...);   // 0x005D9A18
s32 func_005DA340(s32);             // 0x005DA340
void func_005DA918(s32, s32, s32);   // 0x005DA918
extern char data_006D16B8;
extern s32 lvlevelnum;
extern s32 data_006B4D74;
extern s32 data_006C3E58;
extern s32 data_006D1780;
extern s32 data_00831388;
extern s32 data_00831390;
extern s32 data_00831394;
extern s32 data_00831398;
extern u8 data_00628E9D;

void func_004CC1A8(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCED);
    func_005D9A18(arg0, temp_s0, func_004CC0C0());
}

void func_004CC200(s32 arg0)
{
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = data_006C3E60;
    temp_s1 = func_00104B28(0xCEF);
    func_005D9A18(arg0, temp_s1, func_0048DF60(temp_s0 + 0x2F34));
}

void func_004CC270(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCF4);
    func_005D9A18(arg0, temp_s0, func_004CC0C0());
}

void func_004CC558(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCF2);
    func_005D9A18(arg0, temp_s0, func_00104B28(func_004CC518()));
}

void func_004CC5B8(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCF3);
    func_005D9A18(arg0, temp_s0, func_00104B28(func_004CC518()));
}

void func_004CC618(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCF4);
    func_005D9A18(arg0, temp_s0, func_00104B28(func_004CC518()));
}

void func_004CC678(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCF2);
    func_005D9A18(arg0, temp_s0, func_00104B28(0x971));
}

void func_004CC6D0(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCF3);
    func_005D9A18(arg0, temp_s0, func_00104B28(0x971));
}

void func_004CC990(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCEB);
    func_005D9A18(arg0, temp_s0, func_004A8BD8());
}

void func_004CC9E8(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCF4);
    func_005D9A18(arg0, temp_s0, func_004A7718(func_004A76C8()));
}

void func_004CCAC8(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCEB);
    func_005D9A18(arg0, temp_s0, func_004ACA08());
}

void func_004CCB20(s32 arg0, s32 arg1)
{
    func_005D9A18(arg1, func_00104B28(0xCF4), arg0 + 0x20);
}

void func_004CCBB8(s32 arg0)
{
    func_004CCB20(func_004AA090(), arg0);
}

void func_004CCCE8(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCF2);
    func_005D9A18(arg0, temp_s0, func_00104B28(0xA7A));
}

void func_004CCD40(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCF2);
    func_005D9A18(arg0, temp_s0, func_00104B28(0xA80));
}

void func_004CD0D0(s32 arg0)
{
    data_00831388 = arg0;
}

s32 func_004CD0F8()
{
    return data_00831388;
}

void func_004CD120()
{
}

void *func_004CD140(s32 arg0)
{
    return (arg0 * 0x14) + &data_006D16B8;
}

void func_004CD178()
{
    func_0010FA58();
}

void func_004CD6F8(s32 arg0, s32 arg1, s32 *arg2)
{
    s32 temp_v0;

    temp_v0 = func_00104B28(*arg2);
    func_005DA340(temp_v0);
    func_005D7F08(arg0, 0, arg1);
    func_005DA918(arg0, temp_v0, arg1 - 1);
    *arg2 += 1;
}

void func_004CDE18()
{
    func_00159008(data_006C3E58, &data_006D1780);
}

void func_004CE018(s32 arg0)
{
    func_00111F70();
    data_00831390 = arg0;
}

void func_004CE0E8()
{
}

void func_004CE108(s32 arg0, s32 arg1)
{
    func_00134E18(*(s32 *)((arg0 * 0x18) + func_004CE058()), arg1);
}

s32 func_004CE250()
{
    s32 var_v0;

    var_v0 = -1;
    if (data_00628E9D != 3)
    {
        if (data_00628E9D == 0xA)
        {
            var_v0 = 0;
        }
    }
    else
    {
        var_v0 = 1;
    }
    return var_v0;
}

void func_004CE2D0()
{
    s32 temp_a0;
    s32 temp_v0;

    temp_v0 = lvGetLevelSetup(lvlevelnum);
    temp_a0 = temp_v0;
    if (data_006B4D74 == 0)
    {
        func_004D4078(temp_a0);
    }
    func_0027E388();
    func_004D3CB0(temp_v0);
    func_004D6C58(temp_v0);
    func_00385B80();
}

void func_004CE340()
{
    func_0027E388();
}

void func_004CE368()
{
    if (data_00628E9D != 3)
    {
        if (data_00628E9D == 0xA)
        {
            func_004CE298();
        }
        else
        {
            func_004CE340();
        }
    }
    else
    {
        func_004CE2D0();
    }
    data_00831394 = -1;
    data_00831398 = 0;
}

void func_004CFA58()
{
}

/* Synthesized from m2c (0x004CE228) */
typedef struct UnkObj4CE228
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4CE228;

s32 func_004CE228(UnkObj4CE228 *arg0)
{
    return arg0->mField04 == 8;
}

void func_00159190(void *);

/* Synthesized from m2c (0x004CD428) */
typedef struct UnkObj4CD428
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj4CD428;

void func_004CD428(UnkObj4CD428 *arg0)
{
    s32 temp_s0;

    temp_s0 = arg0->mField188;
    func_004CD140(temp_s0);
    func_004CD120(temp_s0);
    func_00159190(arg0);
}

s32 func_004CF4B0();
void func_004D01F0(s32, s32);
s32 func_003960C0(s32);
void func_004D02E8(s32);
void func_004D3050(s32);
s32 func_001A6ED8(s32);

/* Synthesized from m2c (0x004CF4F8) */
typedef struct UnkObj4CF4F8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x4];
    s16 mField0C; /* 0x0C */
} UnkObj4CF4F8;
typedef struct UnkObj4CF4F8_arg1
{
    char pad00[0x12C];
    s32 mField12C; /* 0x12C */
    s32 mField130; /* 0x130 */
} UnkObj4CF4F8_arg1;
typedef struct UnkObj4CF4F8_arg2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s8 mField0C; /* 0x0C */
    char pad0D[0x3];
    s32 mField10; /* 0x10 */
    char pad14[0x4];
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    s32 mField20; /* 0x20 */
} UnkObj4CF4F8_arg2;

void func_004CF4F8(UnkObj4CF4F8 *arg0, UnkObj4CF4F8_arg1 *arg1, UnkObj4CF4F8_arg2 *arg2)
{
    s32 var_t0;
    s32 var_t2;

    arg2->mField04 = (s32) arg0->mField04;
    arg2->mField08 = (s32) arg0->mField0C;
    arg2->mField00 = -1;
    arg2->mField0C = func_004CF4B0();
    arg2->mField18 = 5;
    arg2->mField20 = 0;
    arg2->mField10 = 0;
    var_t0 = 0;
    if (arg1->mField12C > 0)
    {
        var_t2 = arg1->mField130;
        do
        {
            if (arg0 == var_t2)
            {
                arg2->mField00 = var_t0;
            }
            var_t0 += 1;
            var_t2 += 0xB4;
        } while (var_t0 < arg1->mField12C);
    }
}

/* Synthesized from m2c (0x004CF5A0) */
typedef struct UnkObj4CF5A0_arg1
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
} UnkObj4CF5A0_arg1;

void func_004CF5A0(s32 arg0, UnkObj4CF5A0_arg1 *arg1, s32 arg2)
{
    if ((u32) (arg1->mField84 - 0x35) < 3U)
    {
        func_004D01F0(func_003960C0(arg0 + 1), arg2);
    }
}

/* Synthesized from m2c (0x004CF610) */
typedef struct UnkObj4CF610_arg1
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
} UnkObj4CF610_arg1;

void func_004CF610(s32 arg0, UnkObj4CF610_arg1 *arg1)
{
    s32 temp_a0;
    s32 temp_t2;

    temp_a0 = arg0 + 1;
    temp_t2 = arg1->mField84;
    if (temp_t2 >= 0x35)
    {
        if (temp_t2 >= 0x38)
        {
            if (temp_t2 == 0x46)
            {
                func_004D3050(func_001A6ED8(temp_a0));
            }
        }
        else
        {
            func_004D02E8(func_003960C0(temp_a0));
        }
    }
}

void func_004CCBF8(s32 arg0, s32 arg1, s32 arg2);
void func_004CCC88(s32 arg0)
{
    func_004CCBF8(arg0, 1, 0xCF1);
}

void func_004CCCB8(s32 arg0)
{
    func_004CCBF8(arg0, 2, 0xCEB);
}

void func_004D8A78(void *);
void func_004CF758(void *, s32);
void func_004D8A20();

/* Synthesized from m2c (0x004CF848) */
typedef struct UnkObj4CF848
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4CF848;

void func_004CF848(UnkObj4CF848 *arg0, s32 arg1)
{
    func_004D8A20();
    func_004CF758(arg0, arg1);
    if ((arg0->mField0C == 4) && (data_00628E9D != 3))
    {
        func_004D8A78(arg0);
    }
}

extern void * data_0083138C;

/* Synthesized from m2c (0x004CC918) */

void func_004CC918(s32 arg0)
{
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = data_006C3E60->mField280 - 1;
    temp_s1 = func_00104B28(0xCF1);
    func_005D9A18(arg0, temp_s1, func_004A7718(temp_s0 & 0xFF));
}

/* Synthesized from m2c (0x004CCB78) */

void func_004CCB78(s32 arg0)
{
    func_004CCB20(data_006C3E60->mField11858, arg0);
}

/* Synthesized from m2c (0x004CE818) */
typedef struct UnkObj4CE818_data_0083138C
{
    char pad00[0x90];
    s32 mField90; /* 0x90 */
} UnkObj4CE818_data_0083138C;

s32 func_004CE818(void)
{
    return ((UnkObj4CE818_data_0083138C *)data_0083138C)->mField90;
}

/* Synthesized from m2c (0x004CE840) */
typedef struct UnkObj4CE840_data_0083138C
{
    char pad00[0xA4];
    s32 mFieldA4; /* 0xA4 */
} UnkObj4CE840_data_0083138C;

s32 func_004CE840(void)
{
    return ((UnkObj4CE840_data_0083138C *)data_0083138C)->mFieldA4;
}

/* Synthesized from m2c (0x004CE868) */
typedef struct UnkObj4CE868_data_0083138C
{
    char pad00[0xA8];
    s32 mFieldA8; /* 0xA8 */
} UnkObj4CE868_data_0083138C;

s32 func_004CE868(void)
{
    return ((UnkObj4CE868_data_0083138C *)data_0083138C)->mFieldA8;
}

s32 MM_FileGetChunk(s32, s32);
extern s32 data_006C3EAC;
void func_004CD1A0(s32 arg0, s32 arg1)
{
    s32 temp_v0;

    temp_v0 = MM_FileGetChunk(data_006C3EAC, 0xC77668);
    func_004CD178(temp_v0 + 0x62, arg0, arg1);
    func_004CD178(temp_v0 + 0x82, arg0, arg1);
    func_004CD178(temp_v0 + 0x162, arg0, arg1);
}

void func_001D7000(void *, s32, s32);
s32 func_004D6170(void *);

/* Synthesized from m2c (0x004CEC08) */
typedef struct UnkObj4CEC08
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj4CEC08;
typedef struct UnkObj4CEC08_arg1
{
    char pad00[0xC];
    u8 mField0C; /* 0x0C */
    char pad0D[0x13];
    s32 mField20; /* 0x20 */
} UnkObj4CEC08_arg1;
typedef struct UnkObj4CEC08_arg2
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj4CEC08_arg2;
typedef struct UnkObj4CEC08_temp_s2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4CEC08_temp_s2;
typedef struct UnkObj4CEC08_temp_s3
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    s32 mField14; /* 0x14 */
} UnkObj4CEC08_temp_s3;

void func_004CEC08(UnkObj4CEC08 *arg0, UnkObj4CEC08_arg1 *arg1, UnkObj4CEC08_arg2 *arg2)
{
    void *temp_s2;
    void *temp_s3;

    temp_s3 = arg0->mField7C;
    temp_s2 = arg2->mField7C;
    if (func_004D6170(arg2) != 0)
    {
        if (data_00628E9D == 3)
        {
            arg1->mField20 = 1;
            if ((temp_s2 == ((void *)0)) || (((UnkObj4CEC08_temp_s2 *)temp_s2)->mField08 >= lvnumplayers))
            {
                arg0->mField28 = (s32) (arg0->mField28 & ~3);
            }
            func_001D7000(temp_s2 + 0x310, ((UnkObj4CEC08_temp_s3 *)temp_s3)->mField0C, ((UnkObj4CEC08_temp_s3 *)temp_s3)->mField14);
        }
        arg1->mField0C = (u8) (arg1->mField0C | 0x10);
    }
}

/* Synthesized from m2c (0x004CFCB8) */
typedef struct UnkObj4CFCB8
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj4CFCB8;
typedef struct UnkObj4CFCB8_elem
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj4CFCB8_elem;

s32 func_004CFCB8(UnkObj4CFCB8 *arg0)
{
    return ((UnkObj4CFCB8_elem *)(u8 *)(arg0->mField7C))->mField18;
}

/* Synthesized from m2c (0x004CFCE0) */
typedef struct UnkObj4CFCE0
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj4CFCE0;
typedef struct UnkObj4CFCE0_elem
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj4CFCE0_elem;

s32 func_004CFCE0(UnkObj4CFCE0 *arg0)
{
    return ((UnkObj4CFCE0_elem *)(u8 *)(arg0->mField7C))->mField10 != 1;
}

/* Synthesized from m2c (0x004CC150) */
void func_004CC150(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCEB);
    func_005D9A18(arg0, temp_s0, func_004CC0C0());
}

/* Synthesized from m2c (0x004CC418) */
void func_004CC418(s32 arg0)
{
    s32 temp_s0;

    temp_s0 = func_00104B28(0xCEC);
    func_005D9A18(arg0, temp_s0, func_00104B28(0xA1F));
}

/* Synthesized from m2c (0x004CE0A0) */
typedef struct UnkObj4CE0A0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4CE0A0_elem;

s32 func_004CE0A0(s32 arg0)
{
    return ((UnkObj4CE0A0_elem *)(u8 *)(((arg0 * 0x18) + func_004CE058())))->mField04;
}

/* Synthesized from m2c (0x004CFA38) */
void func_004CFA38(void)
{

}

void func_004CC728();

/* Synthesized from m2c (0x004CC820) */
typedef struct UnkObj4CC820_data_006C3E60
{
    char pad00[0x2F10];
    s16 mField2F10; /* 0x2F10 */
    s16 mField2F12; /* 0x2F12 */
} UnkObj4CC820_data_006C3E60;

void func_004CC820(s32 arg0)
{
    func_004CC728(arg0, data_006C3E60->mField2F10, ((UnkObj4CC820_data_006C3E60 *)data_006C3E60)->mField2F12, 0xCEF);
}

/* Synthesized from m2c (0x004CC858) */

void func_004CC858(s32 arg0)
{
    s32 temp_a1;

    temp_a1 = data_006C3E60->mField2F20;
    func_004CC728(arg0, temp_a1 >> 0x10, temp_a1 & 0xFFFF, 0xCEB);
}

/* Synthesized from m2c (0x004CC898) */

void func_004CC898(s32 arg0)
{
    s32 temp_a1;

    temp_a1 = data_006C3E60->mField2F20;
    func_004CC728(arg0, temp_a1 >> 0x10, temp_a1 & 0xFFFF, 0xCED);
}

/* Synthesized from m2c (0x004CC8D8) */

void func_004CC8D8(s32 arg0)
{
    s32 temp_a1;

    temp_a1 = data_006C3E60->mField2F20;
    func_004CC728(arg0, temp_a1 >> 0x10, temp_a1 & 0xFFFF, 0xCF4);
}

extern s32 data_006C4518;
extern s32 data_006C4538;
extern s32 data_006C4618;
void func_005DA1B8(void *, s32);

/* Synthesized from m2c (0x004CD790) */
void func_004CD790(s32 arg0, s32 arg1)
{
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_v0;

    temp_v0 = MM_FileGetChunk(data_006C3EAC, 0xC77668);
    temp_s1 = temp_v0 + 0x62;
    temp_s3 = temp_v0 + 0x82;
    func_004CD6F8(temp_s1, 0x20, arg1);
    func_005DA1B8(&data_006C4518, temp_s1);
    func_004CD6F8(temp_s3, 0xE0, arg1);
    func_005DA1B8(&data_006C4538, temp_s3);
    func_004CD6F8((temp_v0 + 0x162), 0xE0, arg1);
    func_005DA1B8(&data_006C4618, (temp_v0 + 0x162));
}

void func_001340E8(s32, s32);
void func_00134038(s32, s32, s32);
void func_00146490();

/* Synthesized from m2c (0x004CE160) */
void func_004CE160(void)
{
    func_00146490();
    func_00134038(1, func_004CE058(), 6);
    func_001340E8(0, func_004CE058());
}

struct UnkObj4CE1B8;
s32 func_004CE1B8(struct UnkObj4CE1B8 *arg0);

/* Synthesized from m2c (0x004CE1F8) */
s32 func_004CE1F8(s32 arg0)
{
    return func_004CE1B8(arg0) == 0;
}

void func_004D3CB0();     // 0x004D3CB0
extern s32 data_006A7C78;

void func_004CE298()
{
    func_0027E388();
    func_004D3CB0(&data_006A7C78);
}

s32 func_004D69D0();

/* Synthesized from m2c (0x004CE6C8) */
void func_004CE6C8(s32 arg0, u16 *arg1)
{
    if (data_00628E9D == 3)
    {
        func_004D69D0(arg0, *arg1);
        return;
    }
    func_00104B28(arg0);
}

extern char data_006B6F48;
s32 func_0047A850(u8);

/* Synthesized from m2c (0x004CC0C0) */
typedef struct UnkObj4CC0C0_temp_t1
{
    char pad00[0x7];
    u8 mField07; /* 0x07 */
} UnkObj4CC0C0_temp_t1;

s32 func_004CC0C0(void)
{
    s32 temp_t0;
    s32 var_v0;
    void *temp_t1;

    var_v0 = 0;
    temp_t0 = data_006C3E60->mField2F1C;
    temp_t1 = (s32)data_006C3E60 + (data_006C3E60->mField2F78 * 0xC) + 0x3070;
    if (temp_t0 != 0)
    {
        var_v0 = func_0048DF60(temp_t0);
    }
    else if (temp_t1 != ((void *)0))
    {
        var_v0 = func_00104B28(*(s16 *)((func_0047A850(((UnkObj4CC0C0_temp_t1 *)temp_t1)->mField07) * 0xC4) + (u8 *)&data_006B6F48));
    }
    return var_v0;
}

s32 func_00483E70();

/* Synthesized from m2c (0x004CC518) */
s32 func_004CC518(void)
{
    return (!(func_00483E70() < 2)) ? 0xCF5 : 0xCF6;
}

/* Synthesized from m2c (0x004CE718) */
void func_004CE718(s32 arg0)
{
    if (data_00628E9D == 3)
    {
        func_004D69D0(3, -1);
        return;
    }
    func_00104B28(arg0, -1);
}

s32 func_004CF3A8();

/* Synthesized from m2c (0x004CF4B0) */
typedef struct UnkObj4CF4B0
{
    char pad00[0xB0];
    u8 mFieldB0; /* 0xB0 */
} UnkObj4CF4B0;

s32 func_004CF4B0(UnkObj4CF4B0 *arg0)
{
    s32 var_t1;

    var_t1 = 0;
    if (arg0->mFieldB0 & 0x3C)
    {
        var_t1 = (func_004CF3A8(arg0) != 0) ? 0 : 0x20;
    }
    return var_t1;
}

extern s32 data_006D18B0;

/* Synthesized from m2c (0x004CFD10) */
typedef struct UnkObj4CFD10
{
    char pad00[0x20];
    s32 mField20; /* 0x20 */
} UnkObj4CFD10;

s32 func_004CFD10(UnkObj4CFD10 *arg0)
{
    s32 var_t2;
    s32 var_v0;

    var_v0 = -1;
    var_t2 = 0;
    do
    {
        if (*((s32 *)((u8 *)(&data_006D18B0) + var_t2 * 8)) == arg0->mField20)
        {
            var_v0 = var_t2;
            break;
        }
        var_t2 += 1;
    } while (var_t2 < 2);
    return var_v0;
}

extern s32 data_00643670;
extern char data_00643678;
void func_00158560(void *);
void *func_001589D8(s32);
s32 func_0049A498();
void func_004CBDA0(s32, s32);

/* Synthesized from m2c (0x004CC000) */
typedef struct UnkObj4CC000_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4CC000_temp_s0;
typedef struct UnkObj4CC000_temp_t1
{
    char pad00[0x238];
    s32 mField238; /* 0x238 */
} UnkObj4CC000_temp_t1;
typedef struct UnkObj4CC000_elem
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
} UnkObj4CC000_elem;

void func_004CC000(s32 arg0)
{
    void *temp_s0;
    void *temp_t1;

    if (data_006C3E60->mField238 & 0x20)
    {
        temp_s0 = func_001589D8(((UnkObj4CC000_elem *)(u8 *)(((data_00643670 * 0x1E8) + &data_00643678)))->mField0C);
        func_004CBDA0(arg0, 0);
        if (temp_s0 != ((void *)0))
        {
            if (((UnkObj4CC000_temp_s0 *)temp_s0)->mField04 == func_0049A498())
            {
                func_00158560(temp_s0);
            }
        }
        temp_t1 = data_006C3E60;
        ((UnkObj4CC000_temp_t1 *)temp_t1)->mField238 = (s32) (((UnkObj4CC000_temp_t1 *)temp_t1)->mField238 & ~0x20);
    }
}

extern char data_006BB528;

/* Synthesized from m2c (0x004CC2C8) */
typedef struct UnkObj4CC2C8_temp_s1
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj4CC2C8_temp_s1;
typedef struct UnkObj4CC2C8_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4CC2C8_elem;

void func_004CC2C8(s32 arg0)
{
    void *temp_s1;

    temp_s1 = data_006C3E60->mField2F18;
    if (func_00483E70() != 0)
    {
        func_005D9A18(arg0, func_00104B28(0xCEC), func_00104B28(0xA1D));
    }
    else
    {
        func_005D9A18(arg0, func_00104B28(0xCEB), func_00104B28(((UnkObj4CC2C8_elem *)(u8 *)(((((UnkObj4CC2C8_temp_s1 *)temp_s1)->mField10 * 0x140) + &data_006BB528)))->mField08));
    }
}

/* Synthesized from m2c (0x004CC370) */
typedef struct UnkObj4CC370_temp_s1
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x2C];
    s32 mField40; /* 0x40 */
} UnkObj4CC370_temp_s1;
typedef struct UnkObj4CC370_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4CC370_elem;

void func_004CC370(s32 arg0)
{
    void *temp_s1;

    temp_s1 = data_006C3E60->mField2F7C;
    if (((UnkObj4CC370_temp_s1 *)temp_s1)->mField40 != 0)
    {
        func_005D9A18(arg0, func_00104B28(0xCEE), func_00104B28(0xA1D));
    }
    else
    {
        func_005D9A18(arg0, func_00104B28(0xCED), func_00104B28(((UnkObj4CC370_elem *)(u8 *)(((((UnkObj4CC370_temp_s1 *)temp_s1)->mField10 * 0x140) + &data_006BB528)))->mField08));
    }
}

/* Synthesized from m2c (0x004CC470) */
typedef struct UnkObj4CC470_temp_s1
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
    char pad14[0x2C];
    s32 mField40; /* 0x40 */
} UnkObj4CC470_temp_s1;
typedef struct UnkObj4CC470_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4CC470_elem;

void func_004CC470(s32 arg0)
{
    void *temp_s1;

    temp_s1 = data_006C3E60->mField2F7C;
    if (((UnkObj4CC470_temp_s1 *)temp_s1)->mField40 != 0)
    {
        func_005D9A18(arg0, func_00104B28(0xCF0), func_00104B28(0xA1D));
    }
    else
    {
        func_005D9A18(arg0, func_00104B28(0xCEF), func_00104B28(((UnkObj4CC470_elem *)(u8 *)(((((UnkObj4CC470_temp_s1 *)temp_s1)->mField10 * 0x140) + &data_006BB528)))->mField08));
    }
}

/* Synthesized from m2c (0x004CCA48) */
void func_004CCA48(s32 arg0)
{
    int tmp1 = ((data_006C3E60->mField81A4) - 1);
    func_005D9A18(arg0, func_00104B28(0xCF1), (u8 *)data_006C3E60 + (tmp1 * 0xB4) + 0x81C8);
}

void func_0018C410(s32);
s32 func_004996D0(s32);

/* Synthesized from m2c (0x004CDF98) */
void func_004CDF98(void)
{
    s32 temp_s1;
    s32 var_a0;
    s32 var_s0;
    s32 var_s2;

    var_s2 = 0;
    do
    {
        temp_s1 = func_004996D0(var_s2);
        if (var_s2 <= 0)
        {
            var_s0 = 0;
            var_a0 = temp_s1;
            do
            {
                var_a0 = temp_s1 + var_s0;
                var_s0 += 1;
                func_0018C410(var_a0);
            } while (var_s0 < 0x1D);
        }
        var_s2 += 1;
    } while (var_s2 < 6);
}

extern s32 data_006A7DA0;

/* Synthesized from m2c (0x004CEA18) */
typedef struct UnkObj4CEA18_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4CEA18_elem;

s32 func_004CEA18(s32 arg0, s32 arg1)
{
    int tmp1 = (data_006A7DA0 + (arg0 * 0x8C));
    return ((UnkObj4CEA18_elem *)(u8 *)((((*(s32 *)((u8 *)tmp1 + 0x84)) * 0xC4) + &data_006B6F48)))->mField08 == arg1;
}

s32 func_00166A60(s32);

/* Synthesized from m2c (0x004CE1B8) */
typedef struct UnkObj4CE1B8
{
    char pad00[0xDF8];
    s32 mFieldDF8; /* 0xDF8 */
} UnkObj4CE1B8;

s32 func_004CE1B8(UnkObj4CE1B8 *arg0)
{
    char *tmp1 = (func_00166A60(arg0->mFieldDF8 - 1) & 0x02000000);
    return tmp1 != 0;
}

s32 func_00375628();

/* Synthesized from m2c (0x004CE768) */
typedef struct UnkObj4CE768
{
    u16 mField00; /* 0x00 */
    u16 mField02; /* 0x02 */
} UnkObj4CE768;
typedef struct UnkObj4CE768_elem
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
} UnkObj4CE768_elem;

s32 func_004CE768(UnkObj4CE768 *arg0)
{
    switch (data_00628E9D)                          /* irregular */
    {
    case 10:
        return data_0083138C + (arg0->mField02 * 0x8C) + 0xB8;
    default:
        return func_00104B28(func_00375628());
    case 3:
        return func_004D69D0(((UnkObj4CE768_elem *)(u8 *)((*(void **)((u8 *)(currentplayer->prop) + 0x7C))))->mField84 != 1, arg0->mField00);
    }
}

void func_005D7D54(s32, s32, s32);

/* Synthesized from m2c (0x004CCD98) */
void func_004CCD98(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_00104B28(0xCF7);
    func_005D7D54(arg0, temp_v0, func_005DA340(temp_v0));
    return;
}

/* Synthesized from m2c (0x004CD390) */
typedef struct UnkObj4CD390_temp_a0
{
    char pad00[0x280];
    s32 mField280; /* 0x280 */
} UnkObj4CD390_temp_a0;

void func_004CD390(s32 arg0, s32 arg1)
{
    s32 var_s0;
    s32 var_s1;
    void *temp_a0;

    var_s1 = 0;
    while (!(!(!(var_s1 >= data_006C3E60->mField280))))
    {
        temp_a0 = data_006C3E60;
        func_004CD178(0x288 + ((((var_s1 * 0xE4))) + temp_a0), arg0, arg1);
        var_s1 += 1;
    }
    return;
}

/* Synthesized from m2c (0x004CE890) */
typedef struct UnkObj4CE890_data_0083138C
{
    char pad00[0x94];
    s32 mField94; /* 0x94 */
    char pad98[0x4];
    s32 mField9C; /* 0x9C */
} UnkObj4CE890_data_0083138C;
typedef struct UnkObj4CE890_temp_t2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj4CE890_temp_t2;
typedef struct UnkObj4CE890_temp_t2_2
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
} UnkObj4CE890_temp_t2_2;
typedef struct UnkObj4CE890_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x8C];
    s32 mField94; /* 0x94 */
    s32 mField98; /* 0x98 */
    s32 mField9C; /* 0x9C */
    s32 mFieldA0; /* 0xA0 */
} UnkObj4CE890_elem;

void func_004CE890(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    s32 sp0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 var_s0;
    void *temp_t2;
    void *temp_t2_2;

    sp0 = arg2;
    for (var_s0 = 0; var_s0 < ((UnkObj4CE890_elem *)(u8 *)(data_0083138C))->mField94; var_s0++)
    {
        temp_s1 = var_s0 * 0x10;
        temp_t2 = temp_s1 + ((UnkObj4CE890_elem *)(u8 *)(data_0083138C))->mField98;
        if (((UnkObj4CE890_temp_t2 *)temp_t2)->mField08 & 4)
        {
            func_005DA1B8(arg3 + (*arg0 << 5), ((UnkObj4CE890_temp_t2 *)temp_t2)->mField0C);
            *(s32 *)((*arg0 * 4) + arg5) = ((UnkObj4CE890_elem *)(u8 *)((temp_s1 + (*(s32 *)((u8 *)(data_0083138C) + 0x98)))))->mField04;
            *arg0 += 1;
        }
    }
    for (var_s0 = 0; var_s0 < ((UnkObj4CE890_elem *)(u8 *)(data_0083138C))->mField9C; var_s0++)
    {
        temp_s1_2 = var_s0 * 0x10;
        temp_t2_2 = temp_s1_2 + ((UnkObj4CE890_elem *)(u8 *)(data_0083138C))->mFieldA0;
        if (((UnkObj4CE890_temp_t2_2 *)temp_t2_2)->mField08 & 4)
        {
            func_005DA1B8(sp0 + (*arg1 << 5), ((UnkObj4CE890_temp_t2_2 *)temp_t2_2)->mField0C);
            *(s32 *)((*arg1 * 4) + arg4) = ((UnkObj4CE890_elem *)(u8 *)((temp_s1_2 + (*(s32 *)((u8 *)(data_0083138C) + 0xA0)))))->mField04;
            *arg1 += 1;
        }
    }
    return;
}

s32 func_004AAAD8(s32);
void func_004B3E90(s32, void *, s32 *);

/* Synthesized from m2c (0x004CCBF8) */
typedef struct UnkObj4CCBF8_sp0
{
    char pad00[0x4];
} UnkObj4CCBF8_sp0;

void func_004CCBF8(s32 arg0, s32 arg1, s32 arg2)
{
    s32 sp0;
    s32 sp4;
    s32 temp_s0;
    s32 temp_s1;

    func_004B3E90(arg1 & 0xFF, &sp0, &sp4);
    temp_s0 = func_004AAAD8(sp4 + 2);
    temp_s1 = func_00104B28(arg2);
    func_005D9A18(arg0, temp_s1, func_00104B28(temp_s0));
    return;
}

extern f32 data_00645100;
extern f32 data_00645108;
extern f32 data_00645110;
void func_001582D8(s32, f32);
void func_0014DFD0(s32, f32, f32, f32);
void func_0014E008();
void func_0014E8F0(s32, s32, s32, s32, s32, f32);
void func_0014F290(f32);
void func_00151568(s32, s32, s32, f32);
void func_00151C98(s32, s32, s32, s32, f32);
void func_00152078();
s32 func_00151740(s32);

/* Synthesized from m2c (0x004CDC48) */
typedef struct UnkObj4CDC48
{
    char pad00[0x200];
    s32 mField200; /* 0x200 */
    char pad204[0x10];
    s32 mField214; /* 0x214 */
} UnkObj4CDC48;
typedef struct UnkObj4CDC48_elem
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
} UnkObj4CDC48_elem;

void func_004CDC48(UnkObj4CDC48 *arg0)
{
    s32 temp_v0;
    s32 var_s1;

    var_s1 = 0;
    func_00151C98(0x8800, 0, 0, 0, 55.0f);
    temp_v0 = func_00104B28(0x959);
    arg0->mField214 = 5;
    arg0->mField200 = temp_v0;
    func_00151568(1, 1, 1, 0.0f);
    func_00151740(0x20000);
    func_0014DFD0(0, 88.5f - (((data_00645100 + (data_00645108 * 5.0f) + (data_00645108 * 0.1f) + (data_00645108 * 6.0f)) - data_00645100) * data_00645110), 0.0f, 0.0f);
    func_0014F290(2.0f);
    do
    {
        func_0014E8F0(func_00104B28(((UnkObj4CDC48_elem *)(u8 *)(func_004CD140(var_s1)))->mField08), var_s1, 0x800, func_004CD428, 0, 0.0f);
        var_s1 += 1;
    } while (var_s1 < 0xA);
    func_0014E008();
    func_00152078();
    func_001582D8(data_00643674, ((data_00645100 + (data_00645108 * 5.0f) + (data_00645108 * 0.1f) + (data_00645108 * 6.0f)) - data_00645100) * data_00645110);
}

extern s32 data_006D1790;
extern s32 data_006D1820;
s32 netGetNumLocalPlayers();

/* Synthesized from m2c (0x004CE058) */
s32 func_004CE058(void)
{
    if (!(netGetNumLocalPlayers() < 2))
    {
        return (s32)&data_006D1820;
    }
    return (s32)&data_006D1790;
}


/* Synthesized from m2c (0x004CFC10) */
typedef struct UnkObj4CFC10
{
    char pad00[0x14];
    u32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    char pad1C[0x4];
    s32 mField20; /* 0x20 */
} UnkObj4CFC10;
typedef struct UnkObj4CFC10_var_t3
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x19C];
    f32 mField1CC; /* 0x1CC */
} UnkObj4CFC10_var_t3;

s32 func_004CFC10(UnkObj4CFC10 *arg0)
{
    UnkObj4CFC10_var_t3 *p = (void *)propFromHandle64A4D4((u32 *)&arg0->mField14);
    if (p == 0 || p->mField1CC <= 0.0f)
    {
        if (data_00628E9D == 3)
            arg0->mField20 = 1;
        arg0->mField18 = 1;
        ((void (*)(void *))func_004CFA58)(arg0);
        return 2;
    }
    return 0;
}

extern char data_006D1628;
s32 func_004CB260();

/* Synthesized from m2c (0x004CCDF8) */
void func_004CCDF8(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_004CB260();
    ((s32 (*)(s32, s32, s32))func_005D7F08)(temp_v0, 0, 0x200);
    (*(void (**)())((arg0 * 4) + &data_006D1628))(temp_v0);
    return;
}

typedef struct UnkObj4CE5E8_world
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
    s32 mField84; /* 0x84 */
} UnkObj4CE5E8_world;
typedef struct UnkObj4CE5E8_row
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x20];
} UnkObj4CE5E8_row;

/* Synthesized from m2c (0x004CE5E8) */
typedef struct UnkObj4CE5E8_data_0083138C
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
    s32 mField84; /* 0x84 */
} UnkObj4CE5E8_data_0083138C;
typedef struct UnkObj4CE5E8_temp_t3
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj4CE5E8_temp_t3;

void *func_004CE5E8(s32 arg0)
{
    s32 i;

    for (i = 0; i < ((UnkObj4CE5E8_world *)data_0083138C)->mField80; i++)
    {
        if (((UnkObj4CE5E8_row *)((UnkObj4CE5E8_world *)data_0083138C)->mField84)[i].mField04 == arg0)
        {
            return &((UnkObj4CE5E8_row *)((UnkObj4CE5E8_world *)data_0083138C)->mField84)[i].mField04;
        }
    }
    return NULL;
}

typedef struct UnkObj4CE658_world
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
    s32 mField8C; /* 0x8C */
} UnkObj4CE658_world;
typedef struct UnkObj4CE658_row
{
    s32 mField04; /* 0x00 */
    char pad08[0x20];
} UnkObj4CE658_row;

/* Synthesized from m2c (0x004CE658) */
typedef struct UnkObj4CE658_data_0083138C
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
    s32 mField8C; /* 0x8C */
} UnkObj4CE658_data_0083138C;

s32 *func_004CE658(s32 arg0)
{
    s32 i;

    for (i = 0; i < ((UnkObj4CE658_world *)data_0083138C)->mField88; i++)
    {
        s32 *item = (s32 *)(i * 0x24 + ((UnkObj4CE658_world *)data_0083138C)->mField8C);

        if (*item == arg0)
        {
            return item;
        }
    }
    return NULL;
}

s32 *func_001BAB08(s32, s32);
void hudAddMessage(s32, s32, s32, f32);
s32 vafmt(const char *, s32, s32, s32);
s32 func_004CEB58(s32, s32);
typedef struct UnkObj4CECD0_info
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
    char pad28[0x64];
} UnkObj4CECD0_info;
typedef struct UnkObj4CECD0_player
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x1428];
} UnkObj4CECD0_player;

/* Synthesized from m2c (0x004CECD0) */
typedef struct UnkObj4CECD0
{
    char pad00[0x28];
    s32 mField28; /* 0x28 */
    char pad2C[0x50];
    void *mField7C; /* 0x7C */
} UnkObj4CECD0;
typedef struct UnkObj4CECD0_arg1
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    char pad0C[0x14];
    s32 mField20; /* 0x20 */
} UnkObj4CECD0_arg1;
typedef struct UnkObj4CECD0_arg2
{
    char pad00[0x7C];
    s32 mField7C; /* 0x7C */
} UnkObj4CECD0_arg2;
typedef struct UnkObj4CECD0_temp_s0
{
    char pad00[0x24];
    s32 mField24; /* 0x24 */
} UnkObj4CECD0_temp_s0;
typedef struct UnkObj4CECD0_temp_s1
{
    char pad00[0xC];
    s32 mField0C; /* 0x0C */
    char pad10[0x4];
    s32 mField14; /* 0x14 */
} UnkObj4CECD0_temp_s1;
typedef struct UnkObj4CECD0_elem
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    char pad08[0x120];
    s32 mField128; /* 0x128 */
} UnkObj4CECD0_elem;

void func_004CECD0(UnkObj4CECD0 *arg0, UnkObj4CECD0_arg1 *arg1, UnkObj4CECD0_arg2 *arg2)
{
    UnkObj4CECD0_temp_s1 *prop = (UnkObj4CECD0_temp_s1 *)arg0->mField7C;
    s32 character = arg2->mField7C;
    s32 *name = func_001BAB08(prop->mField0C, prop->mField14);
    UnkObj4CECD0_info *info = &(*(UnkObj4CECD0_info **)(lvGetLevelSetup(lvlevelnum) + 0x128))[arg1->mField08];

    if (func_004D6170(arg2) != 0)
    {
        if (data_00628E9D == 3)
        {
            arg1->mField20 = 1;
        }
        arg0->mField28 &= ~3;
        func_001D7000(character + 0x310, prop->mField0C, prop->mField14);
        if (info->mField24 != 0)
        {
            s32 count = func_004CEB58(prop->mField14, prop->mField0C);
            s32 i;

            for (i = 0; i < lvnumplayers; i++)
            {
                hudAddMessage(((UnkObj4CECD0_player *)players)[i].mField04, 2, vafmt("%d %s %s", count, func_00104B28(*name), func_00104B28(0x1607)), 0.0f);
            }
        }
    }
}

extern s32 levelpads;
extern s32 levelplacementpads;
extern s32 leveldynaplacepads;
extern s32 numpads;
typedef struct UnkObj4CEE58_world
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
    s32 mField84; /* 0x84 */
} UnkObj4CEE58_world;
typedef struct UnkObj4CEE58_item
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    s32 mField0C; /* 0x0C */
    s32 mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
} UnkObj4CEE58_item;
typedef struct UnkObj4CEE58_name
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
} UnkObj4CEE58_name;
typedef struct UnkObj4CEE58_info
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x24];
    s32 mField3C; /* 0x3C */
} UnkObj4CEE58_info;

/* Synthesized from m2c (0x004CEE58) */
typedef struct UnkObj4CEE58
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj4CEE58;
typedef struct UnkObj4CEE58_temp_s0
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
    char pad0C[0x8];
    s32 mField14; /* 0x14 */
} UnkObj4CEE58_temp_s0;
typedef struct UnkObj4CEE58_var_s7
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
    char pad18[0x24];
    s32 mField3C; /* 0x3C */
} UnkObj4CEE58_var_s7;
typedef struct UnkObj4CEE58_var_t2_2
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
    s32 mField84; /* 0x84 */
} UnkObj4CEE58_var_t2_2;

void func_004CEE58(UnkObj4CEE58 *arg0, s32 arg1)
{
    UnkObj4CEE58_info *info = NULL;

    if (arg0 != NULL)
    {
        info = (UnkObj4CEE58_info *)arg0->mField7C;
    }
    if (info != NULL)
    {
        s32 id = info->mField3C;
        s32 name;
        s32 i;

        if (id >= 0x1F40 && id < 0x209E)
        {
            name = ((UnkObj4CEE58_name *)levelplacementpads)[id - 0x1F40].mField00;
        }
        else if (id >= 0x209E && id < 0x20B2)
        {
            name = ((UnkObj4CEE58_name *)leveldynaplacepads)[id - 0x209E].mField00;
        }
        else if (id >= 0 && id < numpads)
        {
            name = ((UnkObj4CEE58_name *)levelpads)[id].mField00;
        }
        else
        {
            name = -1;
        }
        for (i = 0; i < ((UnkObj4CEE58_world *)data_0083138C)->mField80; i++)
        {
            UnkObj4CEE58_item *item = (UnkObj4CEE58_item *)(((UnkObj4CEE58_world *)data_0083138C)->mField84 + i * 0x28 + 4);

            if (item->mField04 == 1 && item->mField14 == name)
            {
                func_004CEC08(arg0, item, arg1);
            }
            else if (item->mField04 == 13 && func_004CEA18(item->mField08, info->mField14) != 0)
            {
                func_004CECD0(arg0, item, arg1);
            }
        }
    }
}

typedef struct UnkObj4CFFB8_world
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
    s32 mField84; /* 0x84 */
} UnkObj4CFFB8_world;
typedef struct UnkObj4CFFB8_item
{
    char pad00[0x10];
    void (*mField10)(); /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
    char pad1C[0x8];
} UnkObj4CFFB8_item;
void func_004CFD68();
void func_004CFF20();

/* Synthesized from m2c (0x004CFFB8) */
typedef struct UnkObj4CFFB8
{
    char pad00[0x8];
    s32 mField08; /* 0x08 */
    s16 mField0C; /* 0x0C */
} UnkObj4CFFB8;
typedef struct UnkObj4CFFB8_data_0083138C
{
    char pad00[0x80];
    s32 mField80; /* 0x80 */
    s32 mField84; /* 0x84 */
} UnkObj4CFFB8_data_0083138C;
typedef struct UnkObj4CFFB8_temp_s0
{
    char pad00[0x10];
    void *mField10; /* 0x10 */
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj4CFFB8_temp_s0;
typedef struct UnkObj4CFFB8_temp_v0
{
    char pad00[0x2C];
    s32 mField2C; /* 0x2C */
    char pad30[0x64];
    u16 mField94; /* 0x94 */
} UnkObj4CFFB8_temp_v0;

void func_004CFFB8(UnkObj4CFFB8 *arg0, s32 arg1)
{
    UnkObj4CFFB8_item *item = (UnkObj4CFFB8_item *)(((UnkObj4CFFB8_world *)data_0083138C)->mField84 + ((UnkObj4CFFB8_world *)data_0083138C)->mField80++ * 0x28 + 4);
    UnkObj4CFFB8_temp_v0 *found;

    func_004CF4F8(arg0, arg1, item);
    item->mField18 = 5;
    found = (UnkObj4CFFB8_temp_v0 *)func_003960C0(arg0->mField0C + 1);
    if (found != NULL)
    {
        item->mField14 = (s32)found->mField2C;
        switch (arg0->mField08)
        {
            case 0:
                item->mField10 = func_004CFC10;
                break;
            case 3:
            case 4:
            case 5:
            case 6:
                item->mField10 = func_004CFD68;
                break;
            case 20:
                if (found->mField94 >= 0x8A2 && found->mField94 < 0x8A8)
                {
                    item->mField10 = func_004CFF20;
                }
                break;
        }
    }
}
