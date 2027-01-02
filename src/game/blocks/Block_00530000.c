#include "common/types.h"
#include "game/unk_00643674.h"

// Functions of 0x00530000..0x00533FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void fileLoadTo(const char *, void *, s32); // 0x00136138
s32 func_00159008(s32, void *);                // 0x00159008
void func_001591B8(s32);                       // 0x001591B8
void func_00502318();                          // 0x00502318
void func_005025D8();                          // 0x005025D8
void func_00530110(s8 *);                      // 0x00530110
void func_00530798();                          // 0x00530798
s32 func_00530BB0();                           // 0x00530BB0
void func_00530CD0();                          // 0x00530CD0
void func_00531178();                          // 0x00531178
void func_00531298();                          // 0x00531298
s32 func_005312D0();                           // 0x005312D0
void func_005312F8(s32);                       // 0x005312F8
void func_00531398();                          // 0x00531398
void func_0055F8F0(s32 **);                    // 0x0055F8F0
void func_0055FBA8(s32, void *);               // 0x0055FBA8
void func_00562FD0();                          // 0x00562FD0
void func_00562FF8();                          // 0x00562FF8
void func_005633D8();                          // 0x005633D8
void func_005638F0();                          // 0x005638F0
void func_00563A18();                          // 0x00563A18
void func_005680A0(s32);                       // 0x005680A0
void func_0056A9A8(s32);                       // 0x0056A9A8
void func_0056C968();                          // 0x0056C968
s32 func_005B4118();                          // 0x005B4118
void lgAudClose(s32);                       // 0x005B4428
s32 func_005B4CC0(s32, s32, s32);             // 0x005B4CC0
s32 func_005B4DB8(s32, s32, s32);             // 0x005B4DB8
extern char data_006EFFF8;
extern s32 gameframe;
extern s32 data_0066EBA8;
extern s32 data_006B3CD4;
extern s32 data_006EFF80;
extern s32 data_006EFF94;
extern s32 data_006EFFD8;
extern s32 data_006EFFDC;
extern s32 data_006EFFE0;
extern s32 data_006EFFE4;
extern s32 data_006EFFE8;
extern s32 data_006EFFF0;
extern s32 data_006EFFF4;
extern s32 data_006F0068;
extern s32 data_006F006C;
extern s32 data_006F0098;
extern s32 data_006F009C;
extern s32 data_006F00BC;
extern s32 data_006F00C0;
extern s32 data_006F00C8;
extern s32 data_006F00D8;
extern s32 data_006F6B90;
extern s32 data_0083BBC0;
extern s32 data_0083C4FC;
extern s32 data_01CC2280;
extern s8 data_0083BBC4;

void func_005300C8()
{
    if (data_006EFF80 != 0)
    {
        func_00530110(data_006EFF80);
    }
    data_006EFF80 = 0;
}

void func_005303E0()
{
}

void func_00530400()
{
    func_00530798();
}

void func_00530428()
{
}

void func_00530448()
{
}

void func_00530468()
{
}

s32 func_005304F8()
{
    return 3;
}

void func_00530518()
{
    func_00531298();
}

s32 func_00530540()
{
    return func_005312D0();
}

void func_00530568(s32 arg0, s32 arg1)
{
    func_005312F8(arg1);
}

s32 func_00530590(s32 arg0)
{
    s32 temp_v0;
    s32 var_v0;

    var_v0 = 0;
    if (arg0 == 0)
    {
        temp_v0 = func_00530BB0();
        if (temp_v0 != data_006EFF94)
        {
            data_006EFF94 = temp_v0;
            func_005680A0(0);
        }
        var_v0 = temp_v0;
    }
    return var_v0;
}

void func_00530680()
{
}

void func_005306A0()
{
}

void func_005306C0(s32 arg0)
{
    data_006EFFE8 = arg0;
    data_006EFFDC = 0;
    func_00531398();
}

void func_00530798()
{
    if (data_006EFFE8 != 0)
    {
        func_00530CD0();
        func_005B4118();
    }
}

void func_00530900(s32 arg0)
{
    if (data_006EFFE8 != 0)
    {
        if (func_00530BB0() != 0)
        {
            func_005B4CC0(data_006EFFD8, 0, (arg0 * 0xA) & 0xFF);
        }
        data_006EFFE0 = arg0;
    }
}

s32 func_00530970()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_006EFFE8 != 0)
    {
        var_v0 = data_006EFFE0;
    }
    return var_v0;
}

void func_005309A8(s32 arg0)
{
    if (data_006EFFE8 != 0)
    {
        if (func_00530BB0() != 0)
        {
            func_005B4DB8(data_006EFFD8, 0, (arg0 * 0xA) & 0xFF);
        }
        data_006EFFE4 = arg0;
    }
}

s32 func_00530A18()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_006EFFE8 != 0)
    {
        var_v0 = data_006EFFE4;
    }
    return var_v0;
}

s32 func_00530BB0()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_006EFFE8 != 0)
    {
        var_v0 = ~data_006EFFD8 != 0;
    }
    return var_v0;
}

void func_00530CD0()
{
    if (data_006EFFE8 != 0)
    {
        lgAudClose(data_006EFFD8);
        data_006EFFD8 = -1;
    }
}

void func_00531048()
{
    data_0083BBC4 = -1;
}

void func_00531140();                // 0x00531140

s32 func_00531070(void)
{
    if (data_0083BBC4 == -1)
    {
        func_00531140();
        return 1;
    }
    return 0;
}

void func_005310B8()
{
    if (data_0083BBC4 != -1)
    {
        func_00531178();
    }
}

s32 func_00531108()
{
    s32 var_v0;

    var_v0 = 0;
    if (data_0083BBC4 != -1)
    {
        var_v0 = 1 << data_0083BBC4;
    }
    return var_v0;
}

void func_00531140(s32 arg0)
{
    data_0083BBC4 = arg0;
    data_0083BBC0 = gameframe;
}

void func_00531178()
{
    data_0083BBC4 = -1;
}

s32 func_00531238()
{
    s32 var_v0;

    if ((data_0083BBC4 == -1) || (var_v0 = 1, (((data_0083BBC0 + (data_0066EBA8 * 0xA)) < gameframe) == 0)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_005312D0()
{
    return data_006EFFF4;
}

void func_005312F8(s32 arg0)
{
    if (data_006EFFE8 != 0)
    {
        data_006EFFF4 = arg0;
        func_0055FBA8(data_006EFFF0, (arg0 << 5) + &data_006EFFF8);
    }
}

void func_00531398()
{
    if (data_006EFFF0 != 0)
    {
        func_0055F8F0(&data_006EFFF0);
    }
    data_006EFFF0 = 0;
}

void func_005314F0()
{
    fileLoadTo("host0:overlay.bin", &data_01CC2280, 0x177000);
    data_006F0068 = 1;
}

void func_00531540()
{
    data_006F0068 = 0;
}

void func_00531568(s32 arg0)
{
    data_006F006C = arg0;
}

s32 func_00531590()
{
    return data_006F006C;
}

void func_005315F8()
{
    data_006F009C = 0;
}

void func_00531688()
{
}

void func_005317D0()
{
}

void func_00531DF8()
{
    data_006F00BC = 0;
    func_001591B8(data_006B3CD4);
    func_001591B8(data_006B3CD4);
}

void func_005326C8()
{
    func_005638F0();
}

void func_00532758()
{
    data_006F00C0 = 0;
    data_0083C4FC = 1;
}

void func_005328F8()
{
    func_00563A18();
}

void func_00532970()
{
    func_00502318();
}

void func_00532A50()
{
    func_0056C968();
}

void func_00532DE8()
{
    func_00502318();
}

void func_00532E98()
{
    func_005D7F08(&data_006F00C8, 0, 0x10);
    data_006F0098 = 1;
    data_006F00D8 = 0;
}

void func_00532F80()
{
    func_005633D8();
}

void func_00532FE8()
{
    func_00562FF8();
}

void func_00533010()
{
    func_00562FD0();
}

void func_005332A0()
{
}

void func_00533698()
{
    data_006F00D8 = 0;
    func_005D7F08(&data_006F00C8, 0, 0x10);
    func_005025D8();
    func_0055BE48(0, 0x4B);
}

void func_005336E8()
{
}

void func_00533B70()
{
    func_0056A9A8(0x30);
}

void func_00533CC8()
{
    func_00159008(data_006B3CD4, &data_006F6B90);
}

void func_00563AD8(s32);

/* Synthesized from m2c (0x00532948) */
typedef struct UnkObj532948
{
    char pad00[0x188];
    s32 mField188; /* 0x188 */
} UnkObj532948;

void func_00532948(UnkObj532948 *arg0)
{
    func_00563AD8(arg0->mField188);
}

/* Synthesized from m2c (0x00532920) */
typedef struct UnkObj532920_arg1
{
    char pad00[0xC8];
    s32 mFieldC8; /* 0xC8 */
} UnkObj532920_arg1;

void func_00532920(s32 arg0, UnkObj532920_arg1 *arg1)
{
    func_00563AD8(arg1->mFieldC8);
}

/* Synthesized from m2c (0x00530E18) */
typedef struct UnkObj530E18
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj530E18;

void func_00530E18(UnkObj530E18 *arg0)
{
    arg0->mField00 = 0;
    arg0->mField04 = 0;
}

void func_00157B20(s32, s32);
extern s32 data_006F009C;
void func_00531658(s32 arg0)
{
    func_00157B20(arg0, data_006F009C & 0xF);
}

void func_00532B18(s32 arg0)
{
    func_0055BE48(arg0, 0x2A);
}

void func_00532E10(s32 arg0)
{
    func_0055BE48(arg0, 0x44);
}

extern s32 data_0083C4C0;
extern s32 data_0083C4C4;
extern s32 data_0083C4C8;
extern s32 data_0083C4E4;
extern s32 data_0083C4E8;

/* Synthesized from m2c (0x00531FD8) */
typedef struct UnkObj531FD8_arg1
{
    char pad00[0xCC];
    s32 mFieldCC; /* 0xCC */
} UnkObj531FD8_arg1;

void func_00531FD8(s32 arg0, UnkObj531FD8_arg1 *arg1)
{
    data_0083C4C0 = arg1->mFieldCC;
}

/* Synthesized from m2c (0x00532000) */
typedef struct UnkObj532000_arg1
{
    char pad00[0xCC];
    s32 mFieldCC; /* 0xCC */
} UnkObj532000_arg1;

void func_00532000(s32 arg0, UnkObj532000_arg1 *arg1)
{
    data_0083C4C4 = arg1->mFieldCC;
}

/* Synthesized from m2c (0x00532028) */
typedef struct UnkObj532028_arg1
{
    char pad00[0xCC];
    s32 mFieldCC; /* 0xCC */
} UnkObj532028_arg1;

void func_00532028(s32 arg0, UnkObj532028_arg1 *arg1)
{
    data_0083C4C8 = arg1->mFieldCC;
}

/* Synthesized from m2c (0x00532050) */
typedef struct UnkObj532050_arg1
{
    char pad00[0xCC];
    s32 mFieldCC; /* 0xCC */
} UnkObj532050_arg1;

void func_00532050(s32 arg0, UnkObj532050_arg1 *arg1)
{
    data_0083C4E4 = arg1->mFieldCC;
}

/* Synthesized from m2c (0x00532078) */
typedef struct UnkObj532078_arg1
{
    char pad00[0xCC];
    s32 mFieldCC; /* 0xCC */
} UnkObj532078_arg1;

void func_00532078(s32 arg0, UnkObj532078_arg1 *arg1)
{
    data_0083C4E8 = arg1->mFieldCC;
}

s32 func_00569188();

/* Synthesized from m2c (0x00530488) */
void func_00530488(void)
{
    func_00569188();
}

void func_00159190();

/* Synthesized from m2c (0x00531FA8) */
void func_00531FA8(void)
{
    data_006F00BC = 2;
    func_00159190();
}

void func_005023B8();

/* Synthesized from m2c (0x00532AF0) */
void func_00532AF0(void)
{
    func_005023B8();
}

/* Synthesized from m2c (0x00533038) */
void func_00533038(void)
{
    func_00532E98(0);
    func_0055BE48(0, 0x96);
}

void func_00563218(s32, s32);

/* Synthesized from m2c (0x00533238) */
typedef struct UnkObj533238
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    char pad3C[0x14C];
    s32 mField188; /* 0x188 */
    char pad18C[0x20];
    s32 mField1AC; /* 0x1AC */
} UnkObj533238;

void func_00533238(UnkObj533238 *arg0)
{
    if (arg0->mField1AC == 3)
    {
        func_00563218(arg0->mField38, arg0->mField188);
        func_0055BE48(arg0, 0x45);
    }
}

void func_00563128();

/* Synthesized from m2c (0x00533520) */
void func_00533520(void)
{
    func_00563128();
}

extern s32 data_006F6D50;

/* Synthesized from m2c (0x00533C90) */
void func_00533C90(void)
{
    func_00159008(data_006B3CD4, &data_006F6D50);
}

extern s32 data_006F00E0;
extern f32 data_0083C500;

/* Synthesized from m2c (0x00532FA8) */
void func_00532FA8(void)
{
    data_006F00E0 = data_0066EBA8;
    data_0083C500 = 4.0f;
}

extern char data_0083B9C0;
extern s32 data_0083B9E0;
struct UnkObj530E40;
void func_00530E40(struct UnkObj530E40 *arg0, s32 arg1, u32 arg2);

/* Synthesized from m2c (0x00530FD8) */
void func_00530FD8(s32 arg0, s32 arg1, s32 arg2)
{
    if (data_006EFFE8 != 0)
    {
        func_00530E40(&data_0083B9E0, arg0, arg1);
        *(s32 *)((arg2 * 4) + (u8 *)&data_0083B9C0) = gameframe;
    }
}

extern char data_006F00E8;
extern s32 data_006F00F8;
struct UnkObj533708;
void func_00533708(struct UnkObj533708 *arg0);
s32 func_00563460(s32);
void func_00567690(s32);

/* Synthesized from m2c (0x005337C0) */
typedef struct UnkObj5337C0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj5337C0;

void func_005337C0(UnkObj5337C0 *arg0)
{
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = data_006F00F8;
    temp_v0 = func_00563460(temp_s1);
    data_006F00F8 = temp_v0;
    if (temp_s1 != temp_v0)
    {
        func_00567690(temp_s1);
        *(s32 *)((arg0->mField38 * 4) + (u8 *)&data_006F00E8) = -1;
        func_00533708(arg0);
    }
}

s32 func_00563480(s32);

/* Synthesized from m2c (0x00533868) */
typedef struct UnkObj533868
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj533868;

void func_00533868(UnkObj533868 *arg0)
{
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = data_006F00F8;
    temp_v0 = func_00563480(temp_s1);
    data_006F00F8 = temp_v0;
    if (temp_s1 != temp_v0)
    {
        func_00567690(temp_s1);
        *(s32 *)((arg0->mField38 * 4) + (u8 *)&data_006F00E8) = -1;
        func_00533708(arg0);
    }
}

/* Synthesized from m2c (0x005307E8) */
void func_005307E8(void)
{
    func_00531048();
    func_00530E18(&data_0083B9E0);
    func_005D7F08(&data_0083B9C0, 0, 0x20);
}

s32 func_0055F820();

/* Synthesized from m2c (0x00531360) */
void func_00531360(void)
{
    data_006EFFF0 = func_0055F820();
}

void func_01CC2420();
void func_01CC2280();

/* Synthesized from m2c (0x005316A8) */
void func_005316A8(void)
{
    func_005314F0();
    func_00531568(1);
    func_01CC2280();
    func_01CC2420();
}

s32 func_0014E8F0(s32, s32, s32, s32, s32, f32);
s32 func_01CC2620();

/* Synthesized from m2c (0x00531788) */
void func_00531788(void)
{
    func_0014E8F0(func_01CC2620(), 0, 0x20C04, 0, 0, 0.0f);
}

s32 func_00158CE0();
s32 func_00563330(s32);

/* Synthesized from m2c (0x00532668) */
void func_00532668(void)
{
    func_0014E8F0(func_00563330(func_00158CE0()), -1, 0x31006, 0, 0, 0.0f);
    data_006F00BC = 0;
}

extern s32 data_006E3DB8;
extern s32 data_006F00FC;
void func_004F04F0(void *);
void func_00507810();

/* Synthesized from m2c (0x005339F0) */
void func_005339F0(void)
{
    func_00507810();
    func_004F04F0(&data_006E3DB8);
    data_006F00FC = 0;
}

void func_00504118();              // 0x00504118
void func_0052F068();              // 0x0052F068
s8 *func_0052FEA0(s32);            // 0x0052FEA0
s32 func_0055BE48();              // 0x0055BE48
s32 func_00563178();               // 0x00563178
void func_005D7F08();              // 0x005D7F08
s32 func_005DA918(s32, s32, s32); // 0x005DA918
extern s32 data_006EFF84;
extern s32 data_0083C504;

void func_00532B40()
{
    func_0052F068();
    data_0083C504 = 0xE10;
}

void func_00532E38(s32 arg0)
{
    if (func_00563178() == 2)
    {
        func_0055BE48(arg0, 0x43);
    }
}

void func_005339B8()
{
    func_00504118();
    func_0055BE48(data_006B3CD4, 0x93);
}

/* Synthesized from m2c (0x00533670) */
void func_00533670(s32 arg0)
{
    func_0055BE48(arg0, 0x48);
}

void func_005065C8();

/* Synthesized from m2c (0x00533910) */
typedef struct UnkObj533910
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj533910;

void func_00533910(UnkObj533910 *arg0)
{
    func_005065C8(arg0, arg0->mField38);
}

extern char data_006F0058;
s32 func_00104B28(s32);

/* Synthesized from m2c (0x00531298) */
void func_00531298(s32 arg0)
{
    func_00104B28(*(s32 *)((arg0 * 4) + (u8 *)&data_006F0058));
}

extern s32 D_006F6638;
s32 func_0010AAA8(s32);
f32 func_0010B208(void *);
f32 func_00450E38(s32);
void func_00451B28(void *, s32 *, s32, f32, f32);
void func_005319B0(s32, void *);

/* Synthesized from m2c (0x00531A58) */
typedef struct UnkObj531A58
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
    char padF4[0x10C];
    s32 mField200; /* 0x200 */
} UnkObj531A58;

void func_00531A58(UnkObj531A58 *arg0)
{
    char sp[0x80];
    s32 sp80;
    f32 temp_f20;

    if (D_006F6638 == 0)
    {
        sp80 = ((s32) (arg0->mFieldF0 * 127.0f) & 0xFF) | 0x7F7F7F00;
        func_005319B0(arg0->mField200, sp);
        func_0010AAA8(0x15);
        temp_f20 = func_0010B208(sp);
        func_00451B28(sp, &sp80, 1, temp_f20, func_00450E38(1));
    }
}

extern char data_006E5A10;
s32 func_005311A0(s32);

/* Synthesized from m2c (0x005305F0) */
typedef struct UnkObj5305F0_temp_a0
{
    s32 mField00; /* 0x00 */
    char pad04[0x8];
    void *mField0C; /* 0x0C */
} UnkObj5305F0_temp_a0;
typedef struct UnkObj5305F0_temp_s0
{
    char pad00[0x4];
    void *mField04; /* 0x04 */
} UnkObj5305F0_temp_s0;
typedef struct UnkObj5305F0_elem
{
    char pad00[0x3C];
    s32 mField3C; /* 0x3C */
} UnkObj5305F0_elem;

s32 func_005305F0(s32 arg0)
{
    s32 var_v0;
    void *temp_a0;
    void *temp_s0;

    temp_s0 = (arg0 * 0x128) + &data_006E5A10;
    temp_a0 = ((UnkObj5305F0_temp_s0 *)temp_s0)->mField04;
    if (temp_a0 != ((void *)0))
    {
        var_v0 = 0;
        if ((((UnkObj5305F0_temp_a0 *)temp_a0)->mField0C != ((void *)0)) && ((func_005311A0(((UnkObj5305F0_temp_a0 *)temp_a0)->mField00) == 0) || (var_v0 = 1, (arg0 != ((UnkObj5305F0_elem *)(u8 *)((*(void **)((u8 *)(((UnkObj5305F0_temp_s0 *)temp_s0)->mField04) + 0xC))))->mField3C))))
        {
            goto block_5;
        }
    }
    else
    {
block_5:
        var_v0 = 0;
    }
    return var_v0;
}

extern s32 data_006F00DC;
extern s32 lvlevelnum;
s32 func_00502658();

/* Synthesized from m2c (0x00532EE8) */
void func_00532EE8(s32 arg0)
{
    s32 var_a1;

    if (data_006F0098 != 0)
    {
        data_006F0098 = 0;
        func_005025D8();
    }
    if (func_00502658() != 0)
    {
        if (lvlevelnum == 0x6B)
        {
            var_a1 = 0xDA;
            if (data_006F00DC == 0)
            {
                /* Duplicate return node #5. Try simplifying control flow for better match */
                func_0055BE48(arg0, var_a1);
            }
        }
        else
        {
            var_a1 = 0x7C;
            func_0055BE48(arg0, var_a1);
        }
    }
}

s32 func_00158BA8();
s32 func_00504060(s32);
void *func_00504090(s32);
void func_005672E8(s32, void *, void *, s32);

/* Synthesized from m2c (0x00533938) */
typedef struct UnkObj533938
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
    char pad3C[0x158];
    void *mField194; /* 0x194 */
} UnkObj533938;
typedef struct UnkObj533938_temp_s0
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj533938_temp_s0;

void func_00533938(UnkObj533938 *arg0)
{
    char sp[0x80];
    s32 sp80;
    void *temp_s0;

    if (func_00158BA8() != 0)
    {
        temp_s0 = arg0->mField194;
        if (temp_s0 != ((void *)0))
        {
            func_005672E8(arg0->mField38, sp, &sp80, ((UnkObj533938_temp_s0 *)temp_s0)->mField14);
            if (((UnkObj533938_temp_s0 *)temp_s0)->mField14 < 0)
            {
                func_00504090(arg0->mField38);
                func_00504060(arg0->mField38);
            }
        }
    }
}

extern f32 data_0083C50C;
extern f32 data_0083C510;
f32 joyGetAxis(s32, s32);

/* Synthesized from m2c (0x00533548) */
void func_00533548(s32 *arg0, s32 *arg1)
{
    f32 temp_f0;
    f32 temp_f0_2;
    s32 var_t3;
    s32 var_t3_2;

    temp_f0 = joyGetAxis(0, 1);
    if (0.5f < temp_f0)
    {
        var_t3 = 1;
        if (!(data_0083C50C < 0.5f))
        {
            goto block_2;
        }
        goto block_4;
    }
block_2:
    if ((temp_f0 < -0.5f) && (var_t3 = -1, (-0.5f < data_0083C50C)))
    {
block_4:
        *arg0 = var_t3;
    }
    else
    {
        *arg0 = 0;
    }
    data_0083C50C = temp_f0;
    temp_f0_2 = joyGetAxis(0, 2);
    if (0.5f < temp_f0_2)
    {
        var_t3_2 = 1;
        if (!(data_0083C510 < 0.5f))
        {
            goto block_7;
        }
        goto block_9;
    }
block_7:
    if ((temp_f0_2 < -0.5f) && (var_t3_2 = -1, (-0.5f < data_0083C510)))
    {
block_9:
        *arg1 = var_t3_2;
    }
    else
    {
        *arg1 = 0;
    }
    data_0083C510 = temp_f0_2;
}

s32 func_002C9758();
void func_004F54D8(s32);
s32 func_004F5500(void);

/* Synthesized from m2c (0x00532B78) */
s32 func_00532B78(void)
{
    s32 var_a0;
    if (func_002C9758() != 0)
    {
        var_a0 = 8;
        if ((func_002C9758() != 1) || (var_a0 = 3, (func_004F5500() == 0xA)) || (var_a0 = 7, (func_004F5500() == 9)))
        {
            func_004F54D8(var_a0);
        }
        return 1;
    }
    return 0;
}

void func_0055F958(s32, s32, s32, void *);

/* Synthesized from m2c (0x005313E0) */
void func_005313E0(s32 arg0, s32 arg1, s32 arg2, s32 *arg3)
{
    char sp[0x10];
    s32 var_s0;

    *arg3 = 0;
    var_s0 = arg1;
    if (arg1 > 0)
    {
        do
        {
            func_0055F958(data_006EFFF0, arg0, arg2, sp);
            var_s0 -= 0x140;
            *arg3 += 8;
        } while (var_s0 > 0);
    }
}

void func_0055FC48();
void func_0055FC70();
void func_00530BF0();
void lgAudInit(void *, void *);

/* Synthesized from m2c (0x005306F8) */
void func_005306F8(void)
{
    if ((data_006EFFE8 != 0) && (data_006EFFDC == 0))
    {
        data_006EFFD8 = -1;
        lgAudInit(func_0055FC48, func_0055FC70);
        func_00530BF0();
        func_00530900(9);
        func_005309A8(7);
        func_005307E8();
        func_00531360();
        func_005312F8(0);
        data_006EFFDC = 1;
    }
}

s32 func_00563438(s32);
void func_005671B0(s32);

/* Synthesized from m2c (0x00533708) */
typedef struct UnkObj533708
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj533708;

void func_00533708(UnkObj533708 *arg0)
{
    s32 temp_t2;
    s32 var_s1;

    var_s1 = 0;
    temp_t2 = arg0->mField38;
    data_006F00F8 = temp_t2;
    if (temp_t2 == -1)
    {
        if (func_00563438(-1) == 0)
        {
            data_006F00F8 = arg0->mField38;
        }
        else
        {
            do
            {
                if (func_00563438(var_s1) == 0)
                {
                    data_006F00F8 = var_s1;
                    break;
                }
                var_s1 += 1;
            } while (var_s1 < 4);
        }
    }
    func_005671B0(data_006F00F8);
    func_0055BE48(arg0, 0x71);
}

/* Synthesized from m2c (0x00530058) */
void func_00530058(s32 arg0)
{
    s8 *temp_v0;

    temp_v0 = func_0052FEA0(data_006EFF84);
    func_005DA918(temp_v0 + 0x21, arg0, 0x10);
    *temp_v0 = 1;
    func_005D7F08(temp_v0 + 0x31, 0, 0x38);
}

void func_00159748(s32, s32, s32);
s32 func_00568188(s32);

/* Synthesized from m2c (0x00531C30) */
void func_00531C30(s32 arg0)
{
    s32 temp_v0;

    temp_v0 = func_00158CE0();
    if (func_00568188(temp_v0) != 0)
    {
        func_00159748(arg0, 0x22B, 0);
    }
    else
    {
        func_00159748(arg0, 0x22B, 1);
    }
    func_00159748(arg0, 0x22C, func_00530540(temp_v0) + 1);
    func_00159748(arg0, 0x69, func_00530970());
    func_00159748(arg0, 0x70, func_00530A18());
}

void func_00159488(void *, s32, s32);

/* Synthesized from m2c (0x00531F48) */
typedef struct UnkObj531F48
{
    char pad00[0x194];
    void *mField194; /* 0x194 */
} UnkObj531F48;
typedef struct UnkObj531F48_temp_t3
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj531F48_temp_t3;

void func_00531F48(UnkObj531F48 *arg0)
{
    void *temp_t3;

    temp_t3 = arg0->mField194;
    if ((temp_t3 != ((void *)0)) && ((u32) (((UnkObj531F48_temp_t3 *)temp_t3)->mField14 - 0x39) >= 2U))
    {
        func_00159488(arg0, 0, 1);
    }
    else
    {
        func_00159488(arg0, 0, 0);
    }
}

extern s32 data_006F68C0;
extern s32 data_006F6C40;

/* Synthesized from m2c (0x00533C38) */
void func_00533C38(void)
{

    if (data_006F009C & 1)
    {
        func_00159008(data_006B3CD4, &data_006F68C0);
    }
    else
    {
        func_00159008(data_006B3CD4, &data_006F6C40);
    }
}

s32 lgAudWrite(s32, s32, s32, void *);

/* Synthesized from m2c (0x00530A50) */
s32 func_00530A50(s32 arg0, u32 arg1)
{
    u32 sp0;
    s32 var_v0;

    var_v0 = 0;
    sp0 = (arg1 < 0x36B1U) ? arg1 : 0x36B0U;
    if ((data_006EFFE8 != 0) && (data_006EFFDC != 0))
    {
        if ((func_00530BB0() != 0) && ((s32) sp0 > 0))
        {
            if (lgAudWrite(data_006EFFD8, 1, arg0, &sp0) != 0)
            {
                func_00530CD0();
            }
            var_v0 = arg1 - sp0;
        }
        else
        {
            var_v0 = 0;
        }
    }
    return var_v0;
}

s32 lgAudRead(s32, s32, s32, void *);

/* Synthesized from m2c (0x00530B08) */
u32 func_00530B08(s32 arg0, u32 arg1)
{
    u32 sp0;
    u32 var_v0;

    var_v0 = 0;
    sp0 = (arg1 < 0x36B1U) ? arg1 : 0x36B0U;
    if ((data_006EFFE8 != 0) && (data_006EFFDC != 0))
    {
        if ((func_00530BB0() != 0) && ((s32) sp0 > 0))
        {
            if (lgAudRead(data_006EFFD8, 1, arg0, &sp0) == 0)
            {
                var_v0 = sp0;
            }
            else
            {
                func_00530CD0();
                goto block_8;
            }
        }
        else
        {
block_8:
            var_v0 = 0;
        }
    }
    return var_v0;
}

s32 func_0056CA70(void *);

/* Synthesized from m2c (0x00532A78) */
void func_00532A78(s32 arg0)
{
    s32 sp0;
    s32 temp_v0;

    temp_v0 = func_0056CA70(&sp0);
    switch (temp_v0)                                /* irregular */
    {
    case 1:
        break;
    case -1:
block_4:
        func_0055BE48(arg0, sp0);
        break;
    case 2:
        goto block_4;
    }
}

extern s64 data_0083C480;
extern s32 data_0083C488;

/* Synthesized from m2c (0x005315B8) */
void func_005315B8(s64 *arg0, s32 arg1)
{
    data_0083C480 = *arg0;
    func_005DA918(&data_0083C488, arg1, 0x37);
}

s32 func_005639A8();

/* Synthesized from m2c (0x005326F0) */
void func_005326F0(s32 arg0)
{
    s32 var_a1;
    s32 temp_v0;

    temp_v0 = func_005639A8();
    if (temp_v0 == 2)
    {
        func_0055BE48(arg0, 0x98);
    }
    else if (temp_v0 == -1)
    {
        func_0055BE48(arg0, 0xC7);
    }
}

void func_00568EB8(s32, s32, s32);
void func_005690C8(s32, s32, s32);

/* Synthesized from m2c (0x005304B0) */
void func_005304B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    if (arg2 != 0)
    {
        func_00568EB8(arg0, arg1, arg3);
        return;
    }
    func_005690C8(arg0, arg1, arg3);
}

extern s32 data_006B3CD0;
void func_00157B60(void *, s32);

/* Synthesized from m2c (0x00533360) */
typedef struct UnkObj533360
{
    char pad00[0x194];
    s32 mField194; /* 0x194 */
} UnkObj533360;

void func_00533360(UnkObj533360 *arg0)
{
    s32 var_t3;

    if (data_006B3CD0 > 0)
    {
        var_t3 = data_006B3CD0;
        do
        {
            var_t3 -= 1;
        } while (var_t3 != 0);
    }
    if (arg0->mField194 == 0)
    {
        func_00157B60(arg0, 0xAD);
    }
}

void func_005D7D54(void *, s32, u32);

/* Synthesized from m2c (0x00530E40) */
typedef struct UnkObj530E40
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj530E40;

void func_00530E40(UnkObj530E40 *arg0, s32 arg1, u32 arg2)
{
    u32 temp_s0;
    u32 temp_t3;

    if (data_006EFFE8 != 0)
    {
        temp_t3 = 0x80 - (arg0->mField04);
        temp_s0 = temp_t3;
        if (!(temp_t3 < arg2))
        {
            temp_s0 = arg2;
        }
        if (temp_s0 != 0)
        {
            func_005D7D54(((u8 *)arg0) + (arg0->mField04) + 8, arg1, temp_s0);
            arg0->mField04 = (arg0->mField04 + temp_s0);
        }
        if ((arg0->mField04) >= 0x40)
        {
            arg0->mField00 = 1;
        }
    }
    return;
}

s32 func_0055FA00(s32, s32, void *, s32, void *);

/* Synthesized from m2c (0x00531470) */

void func_00531470(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 sp0;
    s32 sp4;
    s32 var_s0;

    var_s0 = arg1;
    if (arg1 > 0)
    {
        do
        {
            var_s0 -= 8;
            func_0055FA00(data_006EFFF0, arg0, &sp0, arg2, &sp4);
        } while (var_s0 > 0);
    }
    return;
}

extern s32 data_0083BA80;
void func_005D7E04(void *, void *, s32);

/* Synthesized from m2c (0x00530ED8) */
typedef struct UnkObj530ED8
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj530ED8;

void func_00530ED8(UnkObj530ED8 *arg0)
{
    s32 sp0;
    s32 temp_t3;
    s32 temp_t3_2;
    u32 temp_s3;
    void *temp_s1;

    if ((data_006EFFE8 != 0) && (arg0->mField00 != 0))
    {
        temp_t3 = arg0->mField04;
        if (temp_t3 >= 8)
        {
            temp_s3 = arg0->mField04 / 8 * 8;
            temp_s3 = (temp_s3 >= 9U) ? 8U : temp_s3;
            temp_s1 = ((u8 *)arg0) + 8;
            sp0 = 0x140;
            func_00531470(temp_s1, temp_s3, &data_0083BA80, &sp0);
            if (func_00530A50(&data_0083BA80, sp0) != 0)
            {
                arg0->mField00 = 0;
            }
            temp_t3_2 = arg0->mField04;
            if (temp_t3_2 != temp_s3)
            {
                func_005D7E04(temp_s1, ((u8 *)arg0) + temp_s3 + 8, temp_t3_2 - temp_s3);
            }
            arg0->mField04 = (s32) (arg0->mField04 - temp_s3);
        }
        else
        {
            arg0->mField00 = 0;
        }
    }
    return;
}

void *func_005631A0(void *);
s32 func_00563240(s32);

/* Synthesized from m2c (0x005333D8) */
typedef struct UnkObj5333D8_var_s0
{
    s32 mField00; /* 0x00 */
    void *mField04; /* 0x04 */
    s32 mField08; /* 0x08 */
} UnkObj5333D8_var_s0;

void func_005333D8(s32 arg0)
{
    s32 sp0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s4;
    void *temp_v0;
    void *var_s0;

    var_s2 = 0;
    var_s4 = 0;
    sp0 = 0;
    func_00563178();
    temp_v0 = func_005631A0(&sp0);
    if (sp0 == 0)
    {
        func_0014E8F0(" ", 0, 0x30004, ((void *)0), 0, 0);
    }
    else
    {
        var_s1 = 0;
        if (sp0 > 0)
        {
            do {
                if (((UnkObj5333D8_var_s0 *)((void *)((u8 *)temp_v0 + (var_s1 * 0xC))))->mField08)
                {
                    func_0014E8F0(((UnkObj5333D8_var_s0 *)((void *)((u8 *)temp_v0 + (var_s1 * 0xC))))->mField04, ((UnkObj5333D8_var_s0 *)((void *)((u8 *)temp_v0 + (var_s1 * 0xC))))->mField00, (func_00563240(var_s1) == 0) ? 0x30005 : 0x30000, func_00533238, 0, 0);
                    var_s4 += 1;
                    if (func_00563240(var_s1))
                    {
                        var_s2 = (var_s2 + 1);
                    }
                    else
                    {
                        var_s2 = var_s2;
                    }
                }
                var_s1 += 1;
                var_s0 += 0xC;
            } while (var_s1 < sp0);
        }
    }
    if ((var_s2 == 0) && (var_s4 > 0))
    {
        func_00157B60(arg0, 0);
    }
    return;
}

void func_00152078();
void func_0014F1C8(f32);
void func_0014F3F8();
void func_00151568(s32, s32, s32, f32);
void func_00151C98(s32, s32, s32, void *, f32);
void func_00158030(s32);
void func_00159588(s32, s32, s32, s32);

/* Synthesized from m2c (0x00533D00) */
void func_00533D00(void)
{
    func_00151C98(0, func_00104B28(0x1A56), 0, func_00533C38, 6e+01f);
    func_00151568(1, 1, 1, 2.5f);
    func_0014E8F0(func_00104B28(0x1A57), -1, 0x32C04, NULL, 0, 0);
    func_0014F3F8();
    func_0014E8F0(func_00104B28(0x1A59), -1, 0x32C00, func_00533C90, 0, 0);
    func_0014E8F0(func_00104B28(0x1A29), -1, 0x32C00, func_00533CC8, 0, 0);
    func_0014F1C8(1.0f);
    func_00158030(data_00643674);
    func_00159588(0, func_00104B28(0x19C7), 0, 0);
    func_00159588(1, func_00104B28(0x19C8), 0, 0);
    func_00152078();
}

void *memset(void *, s32, u32);

void func_00530110(s8 *arg0)
{
    if (arg0 != NULL)
    {
        memset(arg0 + 1, 0, 0x20);
        memset(arg0 + 0x21, 0, 0x10);
        *arg0 = 0;
        memset(arg0 + 0x31, 0, 0x38);
    }
}

/* Synthesized from m2c (0x005332C0) */
typedef struct UnkObj5332C0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj5332C0;

void func_005332C0(UnkObj5332C0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7)
{
    s32 n = data_006B3CD0;
    s32 i;

    for (i = 0; i < data_006B3CD0; i++)
    {
        if ((&data_006F00C8)[i] == -0xA)
        {
            n--;
        }
    }
    if (n > 1)
    {
        (&data_006F00C8)[arg0->mField38] = -0xA;
        func_00563218(arg0->mField38, -0xA);
    }
}

s32 fptoui(f32);
void func_0010D628(void *, s32, s32);
void func_00247240(s32, s32, s32, void *);
s32 vafmt(const char *, s32);

/* Synthesized from m2c (0x00531B00) */
typedef struct UnkObj531B00
{
    char pad00[0xF0];
    f32 mFieldF0; /* 0xF0 */
} UnkObj531B00;
typedef struct UnkObj531B00_sp0
{
    char pad00[0x80];
} UnkObj531B00_sp0;
typedef struct UnkObj531B00_sp80
{
    s32 mField00; /* 0x00 */
    char pad04[0x7C];
} UnkObj531B00_sp80;
typedef struct UnkObj531B00_sp100
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0x8];
} UnkObj531B00_sp100;

void func_00531B00(UnkObj531B00 *arg0)
{
    UnkObj531B00_sp0 title;
    UnkObj531B00_sp80 text;
    UnkObj531B00_sp100 colours;
    f32 width;

    func_0010D628(&title, func_00104B28(0x1A39), 0);
    width = 0.0f;
    width += func_0010B208(&title);
    colours.mField00 = (fptoui(arg0->mFieldF0 * 127.0f) & 0xFF) | 0x64646400;
    width += 20.0f;
    func_00247240(0, 1, vafmt("  %s", func_00104B28(0x19D4)), &text);
    width += func_0010B208(&text);
    colours.mField04 = (fptoui(arg0->mFieldF0 * 127.0f) & 0xFF) | 0x64646400;
    func_0010AAA8(0x15);
    func_00451B28(&title, &colours, 2, width, func_00450E38(1));
}

void *func_00151020();
s32 func_0052F038();
s32 func_00473F58(s32);
s32 func_00568120(s32, s32);

/* Synthesized from m2c (0x00531CE0) */
typedef struct UnkObj531CE0
{
    char pad00[0x38];
    s32 mField38; /* 0x38 */
} UnkObj531CE0;

void func_00531CE0(UnkObj531CE0 *arg0)
{
    s32 *flag = &data_006F00BC; /* a direct store changes the registers of the first calls */
    UnkObj531CE0 *self = arg0;
    arg0 = func_00151020(self, 0x22B);
    s32 o = func_00158CE0();
    if (*(s32 *)((u8 *)arg0 + 0xCC) == 1)
    {
        func_00568120(o, 0);
    }
    else if (*(s32 *)((u8 *)arg0 + 0xCC) == 0)
    {
        func_00568120(o, 1);
    }
    func_00530568(o, *(s32 *)((u8 *)func_00151020(self, 0x22C) + 0xCC) - 1);
    if (func_0052F038() == 0)
    {
        func_00530900(*(s32 *)((u8 *)func_00151020(self, 0x69) + 0xCC));
        func_005309A8(*(s32 *)((u8 *)func_00151020(self, 0x70) + 0xCC));
    }
    if (lvlevelnum == 0x65)
    {
        *flag = 0;
        func_0055BE48(self, 0x39);
    }
    else
    {
        func_00473F58(self->mField38);
    }
}

extern f32 data_00669388;
void func_00303020(s32);
s32 func_00563088();

/* Synthesized from m2c (0x00532998) */
void func_00532998(s32 arg0)
{
    s32 var_a1;
    f32 temp_f2;
    s32 temp_v0;

    temp_v0 = func_00563088();
    temp_f2 = data_0083C500 + (data_00669388 * (1.0f / (f32) data_0066EBA8));
    data_0083C500 = temp_f2;
    if ((temp_v0 == 2) && (4.0f < temp_f2))
    {
        var_a1 = 0x29;
        func_0055BE48(arg0, var_a1);
        func_00303020(arg0);
        return;
    }
    if (temp_v0 == -1)
    {
        var_a1 = 0xC6;
        func_0055BE48(arg0, var_a1);
    }
    func_00303020(arg0);
}
