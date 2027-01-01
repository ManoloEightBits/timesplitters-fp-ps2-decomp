#include "common/types.h"
#include "game/player.h"

// Functions of 0x00500000..0x00503FFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_004F0760(s32);                    // 0x004F0760
s32 netIsNetGameClient();                        // 0x004F58D8
void func_004F65F8(const char *, s32, s32); // 0x004F65F8
void func_00501A40();                       // 0x00501A40
void func_00501F50();                       // 0x00501F50
s32 func_00501F98();                        // 0x00501F98
void func_005022B0();                       // 0x005022B0
void func_00502770();                       // 0x00502770
struct UnkObj502CD0;
void func_00502CD0(struct UnkObj502CD0 *arg0);                    // 0x00502CD0
void func_00502CF8(s32);                    // 0x00502CF8
void func_00503378();                       // 0x00503378
void func_00503EB8();                       // 0x00503EB8
void func_00530400();                       // 0x00530400
void func_00530428();                       // 0x00530428
void func_005306F8();                       // 0x005306F8
void func_00563020();                       // 0x00563020
void func_00563100();                       // 0x00563100
void func_00563150();                       // 0x00563150
void func_00565160();                       // 0x00565160
void func_00565570();                       // 0x00565570
s32 func_00566FD8();                        // 0x00566FD8
void func_00568CD8();                       // 0x00568CD8
void func_005691D8();                       // 0x005691D8
void func_0056A268();                       // 0x0056A268
s32 func_0056A8C0();                        // 0x0056A8C0
void func_0056C6B0();                       // 0x0056C6B0
void func_0056CAC0();                       // 0x0056CAC0
void func_0056CBE8();                       // 0x0056CBE8
void func_0056CF10();                       // 0x0056CF10
void func_0056D478(s32, s32);               // 0x0056D478
extern char data_008364A0;
extern char data_00836860;
extern s32 data_006E64CC;
extern s32 data_006E64D0;
extern s32 data_006E64DC;
extern s32 data_006E64E0;
extern s32 data_006E64E4;
extern s32 data_006E64E8;
extern s32 data_006E64F4;
extern s32 data_006E6500;
extern s32 data_006E6508;
extern s32 data_006EA138;
extern s32 data_006EA140;
extern s32 data_006EA144;
extern s32 data_006EA14C;
extern s8 data_006EA13C;
extern s8 data_00836888;

void func_00501338()
{
    data_006E64CC = 1;
}

s32 func_00501360()
{
    data_006E64CC = 2;
    return 1;
}

void func_00501390()
{
    data_006E64D0 = 1;
}

s32 func_005013B8()
{
    data_006E64D0 = 2;
    return 1;
}

void func_005013E8()
{
    data_006E64D0 = 0;
}

s32 func_00501410()
{
    data_006E64CC = 0;
    return 1;
}

void func_00501438()
{
}

s32 func_00501458()
{
    return 0;
}

s32 func_00501478()
{
    return 0;
}

void func_00501498()
{
}

s32 func_005014B8()
{
    return 0;
}

void func_005014D8()
{
}

void func_005014F8()
{
}

s32 func_00501518()
{
    return 1;
}

s32 func_00501538()
{
    return 0;
}

void func_00501558()
{
}

void func_00501578()
{
}

void func_00501A00(s32 arg0, s32 arg1)
{
    s32 *temp_a0;

    temp_a0 = (arg0 * 4) + &data_008364A0;
    *temp_a0 |= 1 << arg1;
}

void *func_00501E90(s32 arg0)
{
    return (arg0 * 8) + &data_00836860;
}

s32 func_00501F98()
{
    if (data_006E64DC != 0)
    {
        return func_00566FD8();
    }
    return 0;
}

void func_00501FE0()
{
    data_006E64E0 = 0;
    data_006E64E4 = 0;
    data_006E64E8 = 0;
}

s32 func_00502018(s32 arg0, s32 arg1)
{
    s32 var_v0;

    var_v0 = 1;
    if ((data_006E64E0 < arg1) && ((arg0 != 0) || ((data_006E64E8 + data_006E64E0) < arg1)))
    {
        var_v0 = 0;
    }
    return var_v0;
}

s32 func_00502068(s32 arg0)
{
    s32 var_v0;

    data_006E64E4 += 1;
    if ((arg0 == 0) && (data_006E64E8 != 0))
    {
        data_006E64E8 -= 1;
        var_v0 = 1;
    }
    else
    {
        var_v0 = 0;
        data_006E64E0 -= 1;
    }
    return var_v0;
}

void func_005020C8(s32 arg0)
{
    if (arg0 != 0)
    {
        data_006E64E0 += 1;
    }
    else
    {
        data_006E64E8 += 1;
    }
    data_006E64E4 -= 1;
}

s32 func_00502120()
{
    return data_006E64E0 + data_006E64E8;
}

s32 func_005021A8()
{
    return data_006E64E4;
}

s32 func_00502210()
{
    return data_006E64E8;
}

void func_00502238(s32 arg0, s32 arg1, s32 arg2)
{
    data_006E64E0 = arg0;
    data_006E64E8 = arg1;
    if ((netIsNetGameClient() != 0) && (arg2 > 0))
    {
        data_006E64E4 = arg2;
    }
}

void func_00502290()
{
}

void func_00502318()
{
    data_006E6508 = 1;
    data_006E64F4 = 0;
    func_0056C6B0();
    func_00563020();
    func_00563150();
    func_00565160();
    func_005306F8();
}

void func_00502CF8(s32 arg0)
{
    func_00502CD0((data_006EA144 + (arg0 * 0x968)) - 0x968);
}

void func_00503250()
{
    if (data_006EA14C > 0)
    {
        func_0056D478(data_006EA14C, data_006EA140);
    }
}

void func_00503378()
{
    s32 var_s0;

    data_006EA13C = 0;
    var_s0 = 0;
    data_00836888 = 0;
    data_006EA138 = 0;
    do
    {
        func_00502CF8(var_s0);
        var_s0 += 1;
    } while (var_s0 < 0x14);
}

s32 func_00503E98()
{
    return 0;
}

extern char data_006E6510;

/* Synthesized from m2c (0x00502928) */
typedef struct UnkObj502928_elem
{
    char pad00[0x7];
    u8 mField07; /* 0x07 */
} UnkObj502928_elem;

u8 func_00502928(s32 arg0)
{
    return ((UnkObj502928_elem *)(u8 *)(((arg0 * 0x2C) + &data_006E6510)))->mField07;
}

/* Synthesized from m2c (0x00502960) */
typedef struct UnkObj502960_elem
{
    char pad00[0x6];
    u8 mField06; /* 0x06 */
} UnkObj502960_elem;

s32 func_00502960(s32 arg0)
{
    return ((UnkObj502960_elem *)(u8 *)(((arg0 * 0x2C) + &data_006E6510)))->mField06 == 0;
}

/* Synthesized from m2c (0x00502998) */
typedef struct UnkObj502998_elem
{
    char pad00[0x4];
    u8 mField04; /* 0x04 */
} UnkObj502998_elem;

u8 func_00502998(s32 arg0)
{
    return ((UnkObj502998_elem *)(u8 *)(((arg0 * 0x2C) + &data_006E6510)))->mField04;
}

void func_00502A38();

/* Synthesized from m2c (0x00502BD0) */
void func_00502BD0(s32 arg0, s32 arg1, s32 arg2)
{
    func_00502A38(arg0, arg1, arg2, 0);
}

/* Synthesized from m2c (0x00501968) */
void func_00501968(s32 arg0)
{
    *(s32 *)((arg0 * 4) + (u8 *)&data_008364A0) = 0;
}

s32 *func_00104B28(s32);

/* Synthesized from m2c (0x005028E8) */
void func_005028E8(s32 arg0)
{
    func_00104B28(*(s32 *)((arg0 * 0x2C) + (u8 *)&data_006E6510));
}

void func_00566C48();

/* Synthesized from m2c (0x00501F00) */
void func_00501F00(void)
{
    if (data_006E64DC == 0)
    {
        func_00566C48();
        data_006E64DC = 1;
    }
}

s32 func_00502680();

/* Synthesized from m2c (0x00502150) */
s32 func_00502150(void)
{
    s32 var_v0;

    if (func_00502680() != 0)
    {
        var_v0 = data_006E64E0 + data_006E64E8 + data_006E64E4;
    }
    else
    {
        var_v0 = 8;
    }
    return var_v0;
}

/* Synthesized from m2c (0x005021D0) */
s32 func_005021D0(void)
{
    s32 var_v0;

    if (func_00502680() != 0)
    {
        var_v0 = data_006E64E0;
    }
    else
    {
        var_v0 = 8;
    }
    return var_v0;
}

void func_005634A0();
void func_005033D8(void);
void func_00565A60();
void func_0056C5A0();
void func_0056DD98();

/* Synthesized from m2c (0x00502370) */
void func_00502370(void)
{
    func_0056C5A0();
    func_00565A60();
    func_0056DD98();
    func_005033D8();
    func_005634A0();
}

/* Synthesized from m2c (0x005029D0) */
void func_005029D0(void)
{
    if ((func_00502680() != 0) && (data_006EA138 == 0))
    {
        data_006EA138 = 1;
        data_00836888 = ((u8) data_00836888 % 254U) + 1;
    }
}

s32 func_00108098(s32);   // 0x00108098
void func_005028B0();     // 0x005028B0
void func_005303E0();     // 0x005303E0
void func_005630C0();     // 0x005630C0
void func_00566F18();     // 0x00566F18
void func_00568B40();     // 0x00568B40
void func_0056CAA0();     // 0x0056CAA0
s32 func_005D7F08();     // 0x005D7F08
extern s32 data_006E64D8;
extern s32 data_006E64F8;
extern s32 data_006E64FC;
extern s32 data_008364C0;
extern s32 data_00836840;
extern s32 data_00836898;
extern s32 data_0083689C;
extern s32 data_008368A0;
extern s32 data_008368A4;
extern s32 data_008368A8;

void func_00501A40()
{
    func_005630C0();
    func_005D7F08(&data_00836860, 0, 0x20);
    func_005D7F08(&data_00836840, 0, 0x20);
    data_006E64D8 = 0;
    func_005D7F08(&data_008364C0, 0, 0x340);
}

void func_00501F50()
{
    if (data_006E64DC != 0)
    {
        func_00566F18();
        data_006E64DC = 0;
    }
}

void func_005023B8()
{
    func_0056CAA0();
    func_005028B0();
    func_005303E0();
    func_00568B40();
    data_006E64FC = 1;
    data_006E64F8 = 0;
}

extern char data_00836800;

/* Synthesized from m2c (0x00501E40) */
void *func_00501E40(s32 arg0)
{
    void *var_v0;

    if (*(s32 *)((arg0 * 4) + (u8 *)&data_00836840) != 0)
    {
        var_v0 = (arg0 * 8) + &data_00836800;
    }
    else
    {
        var_v0 = NULL;
    }
    return var_v0;
}

/* Synthesized from m2c (0x00502CD0) */
typedef struct UnkObj502CD0
{
    char pad00[0x960];
    s8 mField960; /* 0x960 */
    s8 mField961; /* 0x961 */
    char pad962[0x1];
    s8 mField963; /* 0x963 */
} UnkObj502CD0;

void func_00502CD0(UnkObj502CD0 *arg0)
{
    arg0->mField961 = 0;
    arg0->mField960 = 0;
    arg0->mField963 = 0;
}

/* Synthesized from m2c (0x005033D8) */
void func_005033D8(void)
{
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;

    temp_v0 = func_00108098(0x2FD0);
    data_008368A4 = temp_v0;
    func_005D7F08(temp_v0, 0, 0x2FD0);
    temp_v0_2 = func_00108098(0x2F58);
    data_008368A0 = temp_v0_2;
    func_005D7F08(temp_v0_2, 0, 0x2F58);
    temp_v0_3 = func_00108098(0x194);
    data_008368A8 = temp_v0_3;
    func_005D7F08(temp_v0_3, 0, 0x194);
    temp_v0_4 = func_00108098(0x960);
    data_006EA140 = temp_v0_4;
    func_005D7F08(temp_v0_4, 0, 0x960);
    temp_v0_5 = func_00108098(0xBC20);
    data_006EA144 = temp_v0_5;
    func_005D7F08(temp_v0_5, 0, 0xBC20);
    temp_v0_6 = func_00108098(0x960);
    data_00836898 = temp_v0_6;
    func_005D7F08(temp_v0_6, 0, 0x960);
    temp_v0_7 = func_00108098(0x50);
    data_0083689C = temp_v0_7;
    func_005D7F08(temp_v0_7, 0, 0x50);
}

/* Synthesized from m2c (0x00501998) */
void func_00501998(s32 arg0)
{
    s32 var_s0;

    var_s0 = 0;
    if (arg0 == -1)
    {
        int tmp1 = var_s0;
        do
        {
            func_00501968(tmp1);
            tmp1 += 1;
        } while (tmp1 <= 7);
        return;
    }
    func_00501968(arg0);
}

void func_004FDF40(void *);

/* Synthesized from m2c (0x00501308) */
void func_00501308(s32 arg0, s32 arg1)
{
    s32 sp0;

    sp0 = arg1;
    func_004FDF40(&sp0);
}

/* Synthesized from m2c (0x00501DB0) */
typedef struct UnkObj501DB0_temp_a0
{
    char pad00[0x8];
    s8 mField08; /* 0x08 */
} UnkObj501DB0_temp_a0;

void *func_00501DB0(s32 arg0)
{
    void *temp_a0;

    temp_a0 = (arg0 * 0x68) + (u8 *)&data_008364C0;
    return (((UnkObj501DB0_temp_a0 *)temp_a0)->mField08 == 0) ? ((void *)0) : temp_a0;
}

extern s32 lvinfo;
extern s32 lvlevelnum;
extern char data_006E41B0;
extern s32 data_006E64A4;
void func_004FFF30(void *);
s32 netIsNetGameServer();
void func_004F8858(void *);
void func_004FEA70(void *);
s16 func_00500130(void *);
void func_00500338(void *, s32);

/* Synthesized from m2c (0x005001F0) */
typedef struct UnkObj5001F0
{
    s32 mField00; /* 0x00 */
    char pad04[0x1C];
    s32 mField20; /* 0x20 */
} UnkObj5001F0;
typedef struct UnkObj5001F0_temp_t3_2
{
    char pad00[0x7C];
    void *mField7C; /* 0x7C */
} UnkObj5001F0_temp_t3_2;
typedef struct UnkObj5001F0_elem
{
    char pad00[0x1C];
    s32 mField1C; /* 0x1C */
    char pad20[0x1C];
    s32 mField3C; /* 0x3C */
    char pad40[0xE];
    u8 mField4E; /* 0x4E */
    char pad4F[0xA19];
    s16 mFieldA68; /* 0xA68 */
} UnkObj5001F0_elem;

void func_005001F0(UnkObj5001F0 *arg0)
{
    s16 temp_v0;
    s32 i;
    void *temp_t3_2;
    struct player_s *player;

    ((UnkObj5001F0_elem *)(u8 *)(((arg0->mField00 * 0x30C) + &data_006E41B0)))->mField1C = 6;
    if (netIsNetGameServer() != 0)
    {
        if (data_006E64A4 != 0)
        {
            func_004F8858(arg0);
        }
        func_004FEA70(arg0);
        if ((((UnkObj5001F0_elem *)(u8 *)(&lvinfo))->mField4E == 5) || (((UnkObj5001F0_elem *)(u8 *)(&lvinfo))->mField4E == 6))
        {
            func_00500338(arg0, 0);
        }
        if ((((UnkObj5001F0_elem *)(u8 *)(&lvinfo))->mField4E == 9) || (((UnkObj5001F0_elem *)(u8 *)(&lvinfo))->mField4E == 7))
        {
            temp_v0 = func_00500130(arg0);
            for (i = 0; i < arg0->mField20; i++)
            {
                player = &players[((UnkObj5001F0_elem *)(u8 *)(((void **)((u8 *)arg0 + 0xC))[i]))->mField3C];
                temp_t3_2 = player->prop;
                if (temp_t3_2 != ((void *)0))
                {
                    ((UnkObj5001F0_elem *)(u8 *)(((UnkObj5001F0_temp_t3_2 *)temp_t3_2)->mField7C))->mFieldA68 = temp_v0;
                }
            }
        }
        if (lvlevelnum == 0x64)
        {
            func_004FFF30(arg0);
        }
    }
}

extern s32 data_006EA148;
extern s32 data_006EA150;

/* Synthesized from m2c (0x00503078) */
s32 func_00503078(s32 arg0)
{
    s32 var_v0;

    var_v0 = 0;
    if ((data_006EA148 == 0) && (data_006EA138 == 0))
    {
        data_006EA148 = 1;
        data_006EA138 = 1;
        data_006EA150 = arg0;
        data_006EA14C = 0;
        var_v0 = 1;
        *(s32 *)data_006EA140 = 0;
    }
    return var_v0;
}

extern char data_006EA170;
extern s32 data_006EA390;
extern u32 data_006EA394;
extern u32 data_006EA398;
extern s32 data_006EA39C;
extern s32 data_008368B0;
u32 newrnd();
void func_005030E0(s32);
void func_0056DA18(s32, s32, s32, s32);

/* Synthesized from m2c (0x00503BE8) */
typedef struct UnkObj503BE8_temp_t2
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj503BE8_temp_t2;

void func_00503BE8(void)
{
    u32 temp_s0;
    void *temp_t2;

    temp_s0 = newrnd() % (u32) data_006EA398;
    data_006EA390 = 1;
    func_005D7F08(&data_008368B0, 0, 0x78);
    temp_t2 = (temp_s0 * 0x10) + &data_006EA170;
    if (((UnkObj503BE8_temp_t2 *)temp_t2)->mField00 == 0)
    {
        func_0056DA18(0, 1, 1, ((UnkObj503BE8_temp_t2 *)temp_t2)->mField04);
        goto block_2;
    }
    if (func_00503078(((UnkObj503BE8_temp_t2 *)temp_t2)->mField04) != 0)
    {
        func_005030E0(func_00501E90(0));
        func_00503250();
    }
    else
    {
block_2:
    }
    data_006EA394 = temp_s0;
    data_006EA39C += 1;
    return;
}

s32 func_0056D1F8();

/* Synthesized from m2c (0x00502FC8) */
typedef struct UnkObj502FC8_var_t2
{
    char pad00[0x8];
    u8 mField08; /* 0x08 */
} UnkObj502FC8_var_t2;

s32 func_00502FC8(void)
{
    s32 *var_t2;
    s32 temp_v0;
    void *temp_t1;
    if (func_00502680() != 0)
    {
        if (*(u8 *)&data_006EA13C != 0)
        {
            temp_v0 = func_0056D1F8();
            if (temp_v0 != 1)
            {
                if ((temp_v0 == 0) || ((temp_v0 == 2)))
                {
                    func_00502CF8(*(u8 *)&data_006EA13C);
                    *(u8 *)&data_006EA13C = 0;
                }
                var_t2 = &data_006E6510;
                temp_t1 = (u8 *)var_t2 + 0x3C28;
                do
                {
                    if (((UnkObj502FC8_var_t2 *)var_t2)->mField08 != 0)
                    {
                        ((UnkObj502FC8_var_t2 *)var_t2)->mField08 = 0U;
                    }
                    var_t2 += 11;
                } while ((s32) var_t2 < (s32) temp_t1);
                return 0;
            }
            return 1;
        }
        return 0;
    }
    return 0;
}

extern char data_006E5A10;
s32 func_005D7CC0(s32, s32, s32);

/* Synthesized from m2c (0x00501AB0) */
typedef struct UnkObj501AB0_e2
{
    char pad00[0x4C];
    s32 mField4C;
    char pad50[0xD8];
} UnkObj501AB0_e2;

s32 func_00501AB0(s32 arg0)
{
    s32 i;
    for (i = 0; i < 8; i++)
    {
        s32 p = (s32)func_00501E40(i);
        if (p != 0 && (((UnkObj501AB0_e2 *)&data_006E5A10)[i].mField4C & 1) && func_005D7CC0(p, arg0, 8) == 0)
            return 1;
    }
    return 0;
}

/* Synthesized from m2c (0x00502C80) */
typedef struct UnkObj502C80_var_t2
{
    char pad00[0x963];
    u8 mField963; /* 0x963 */
} UnkObj502C80_var_t2;

void *func_00502C80(void)
{
    s32 i;

    for (i = 0; i < 20; i++)
    {
        if (((UnkObj502C80_var_t2 *)((u8 *)data_006EA144 + i * 0x968))->mField963 == 1)
        {
            return ((u8 *)data_006EA144 + i * 0x968);
        }
    }
    return NULL;
}

extern s32 * data_006E6350;

/* Synthesized from m2c (0x00501598) */
s32 func_00501598(s32 arg0)
{
    void *tmp1 = &data_006E41B0;
    s32 var_t1;
    s32 var_v0;
    u8 *var_t0;

    var_t1 = 0;
    var_t0 = tmp1 + 0x34;
loop_1:
    if ((var_t1 == arg0) || (var_v0 = var_t1, ((*var_t0 & 1 & 0xFF) == 0)))
    {
        var_t1 += 1;
        var_t0 += 0x30C;
        if (var_t1 >= 8)
        {
            var_v0 = *(s32 *)data_006E6350;
        }
        else
        {
            goto loop_1;
        }
    }
    return var_v0;
}

/* Synthesized from m2c (0x00500AA8) */
typedef struct UnkObj500AA8_elem
{
    char pad00[0x2FC];
    s32 mField2FC; /* 0x2FC */
} UnkObj500AA8_elem;

void func_00500AA8(s32 arg0)
{
    struct { char pad[0x2FA]; s8 a[2]; s32 b[4]; } *p = (void *)&data_006E41B0;
    s32 i;

    for (i = 0; i < 8; i++)
    {
        p[i].b[arg0] = 0;
        p[i].a[arg0] = 0;
    }
}

/* Synthesized from m2c (0x00502F80) */
s32 func_00502F80(void)
{
    s32 res = func_00502FC8();

    if (func_00502C80())
    {
        res = 1;
    }
    return res;
}

/* Synthesized from m2c (0x00500A28) */
void func_00500A28(s32 arg0, u8 arg1, s32 arg2)
{
    u8 *p = (u8 *)&data_006E41B0 + arg2 * 0x30C;
    s32 i;

    switch (arg0)
    {
    case 0:
        p[0x2FA] = arg1;
        for (i = 0; i < 8; i++)
        {
        }
        break;
    case 1:
        ((u8 *)(arg0 + (s32)p))[0x2FA] = arg1;
        break;
    }
}

extern char data_0066BCB8;
extern u8 data_00628E9D;

/* Synthesized from m2c (0x00500D20) */
void func_00500D20(u32 arg0)
{
    typedef struct
    {
        char pad00[4];
        struct
        {
            char pad[0x40];
            s32 mask;
        }
        *a;
        char pad08[0x74];
        struct
        {
            char pad[0x1C];
            s32 pick;
        }
        *b;
    }
    Door;
    typedef struct
    {
        s32 n;
        Door *d;
    }
    Ent;
    s32 n;
    s32 i;
    {
        if (netIsNetGameClient() && data_00628E9D == 6)
        {
            n = arg0 & 0xF;
            {
                for (i = 0; i < n; i++)
                {
                    Door *p = ((Ent *)&data_0066BCB8)[i].d;
                    s32 pick = (arg0 >> (i * 2 + 4)) & 3;
                    p->b->pick = pick;
                    p->a->mask = 1 << pick;
                }
            }
        }
    }
}
