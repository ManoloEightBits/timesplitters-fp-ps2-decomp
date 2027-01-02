#include "common/types.h"
#include "game/view.h"

// Functions of 0x00168000..0x0016BFFF whose class and translation unit are not known yet.
// Names are address based; move each function to its file once its TU is identified.

/* Converted from m2c sweep drafts (tools/analysis/draft_to_c.py): strings and float constants
   are literals, variables are data_<addr> in config/symbols.txt. */

void func_00170718();         // 0x00170718
void propGfxRoom(s32, s32); // 0x00193E18
void func_00220CB0(s32);      // 0x00220CB0
void func_00244088();         // 0x00244088
s32 dlSetZB(s32);       // 0x002CFD50
s32 func_002D0488(s32);       // 0x002D0488
s32 dlSetBlend(s32);       // 0x002D0960
void func_00309990(s32);      // 0x00309990
extern s32 data_006460C4;

void func_0016B0F0()
{
    s32 temp_s1;

    temp_s1 = data_006460C4;
    data_006460C4 = 0;
    func_00170718();
    data_006460C4 = temp_s1;
}

void func_0016B870()
{
    dlSetBlend(0);
    dlSetZB(4);
    propGfxRoom(0xD5, 0);
    dlSetBlend(1);
    dlSetZB(5);
    propGfxRoom(0xD5, 2);
    dlSetBlend(1);
    dlSetZB(2);
    propGfxRoom(0xD5, 1);
    func_00220CB0(0xD5);
}

void func_0016BD08()
{
    s32 temp_s0;

    temp_s0 = func_002D0488(0);
    func_00309990(2);
    func_00309990(1);
    dlSetZB(4);
    func_00244088();
    func_002D0488(temp_s0);
}

void memAlloc(s32, s32);
void func_0016AFB8(s32 arg0)
{
    memAlloc(arg0, 1);
}

/* Synthesized from m2c (0x00168640) */
typedef struct UnkObj168640
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    s32 mField14; /* 0x14 */
    char pad18[0x14];
    s32 mField2C; /* 0x2C */
} UnkObj168640;
typedef struct UnkObj168640_var_t1
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj168640_var_t1;

void func_00168640(UnkObj168640 *arg0)
{
    s32 **var_a7;
    s32 *temp_t3;
    s32 *var_t1;
    s32 temp_t2;
    s32 var_a6;
    s32 var_t0;

    var_a6 = 0;
    if (arg0->mField14 > 0)
    {
        var_a7 = arg0->mField00 + 0xB8;
        do
        {
            temp_t3 = *var_a7;
            temp_t2 = *temp_t3;
            if (temp_t2 > 0)
            {
                var_t1 = temp_t3;
                var_t0 = temp_t2;
                do
                {
                    var_t0 -= 1;
                    ((UnkObj168640_var_t1 *)var_t1)->mField04 = (s32) (((UnkObj168640_var_t1 *)var_t1)->mField04 + arg0->mField2C);
                    var_t1 = (s32 *)((u8 *)var_t1 + 4);
                } while (var_t0 != 0);
            }
            var_a6 += 1;
            var_a7 = (s32 **)((u8 *)var_a7 + 0xB4);
        } while (var_a6 < arg0->mField14);
    }
}

extern s32 bgNumPortals;
extern s32 data_007CC280;
extern s32 data_007CC2A8;
extern s32 portaldata;
extern s32 roombb;
extern s32 data_00646034;
extern s32 bgNumRooms;
extern s32 roomprops;
extern s32 data_00646070;
extern s32 restart;
s32 func_002C7E20(s32);
void func_005D7F08(void *, s32, s32);

/* Synthesized from m2c (0x0016B260) */
// name: TS2 OPM53 SCUS-97176 symtab bgEnd (bg/bg.c)
void bgEnd(void)
{
    if (restart == 0)
    {
        roombb = 0;
        data_007CC280 = 0;
        portaldata = 0;
        roomprops = 0;
        bgNumPortals = 0;
        bgNumRooms = 0;
        if ((data_00646070 != 0) && (data_00646034 != -1))
        {
            func_002C7E20(data_00646034);
            data_00646034 = -1;
        }
        func_005D7F08(&data_007CC2A8, 0, 0x20);
    }
    return;
}

extern s32 lvinfo;
void func_0016B4E8(s32);
void func_00198550();
void decalGfxMoving();
void func_0022ED68();
void skyGfx();
void dlSetClip(s32, s32, s32, s32);
void func_00309828(s32);
void func_00383DF8();
void func_005E2D00(s32);

/* Synthesized from m2c (0x0016B8F0) */
typedef struct UnkObj16B8F0_currentview
{
    char pad00[0x214];
    s32 mField214; /* 0x214 */
    char pad218[0x4];
    s32 mField21C; /* 0x21C */
    char pad220[0xBE4];
    s32 mFieldE04; /* 0xE04 */
} UnkObj16B8F0_currentview;
typedef struct UnkObj16B8F0_temp_t3
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
    char pad08[0xC];
    s32 mField14; /* 0x14 */
    s32 mField18; /* 0x18 */
} UnkObj16B8F0_temp_t3;
typedef struct UnkObj16B8F0_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj16B8F0_elem;

// name: TS2 OPM53 SCUS-97176 symtab bgGfx (bg/bg.c)
void bgGfx(s32 arg0)
{
    s32 temp_s3;
    void *temp_t3;

    temp_s3 = dlSetZB(0xC);
    dlSetBlend(0);
    if (!(currentview->flags & 0x8000))
    {
        if (((UnkObj16B8F0_currentview *)currentview)->mFieldE04 != 0)
        {
            propGfxRoom(currentview->num + 0xCF, 0);
        }
        dlSetBlend(1);
        dlSetZB(0xC);
        if (((UnkObj16B8F0_currentview *)currentview)->mFieldE04 != 0)
        {
            propGfxRoom(currentview->num + 0xCF, 1);
        }
        skyGfx();
    }
    func_0022ED68();
    dlSetZB(4);
    func_00309828(0);
    if (!(((UnkObj16B8F0_elem *)(u8 *)(&lvinfo))->mField50 & 0x20000200))
    {
        func_0016B870();
    }
    func_0016B4E8(arg0);
    if (((UnkObj16B8F0_elem *)(u8 *)(&lvinfo))->mField50 & 0x20000200)
    {
        func_0016B870();
    }
    func_00198550();
    if (((UnkObj16B8F0_elem *)(u8 *)(&lvinfo))->mField50 & 0x40)
    {
        func_00383DF8();
    }
    temp_t3 = currentwindow;
    dlSetClip(((UnkObj16B8F0_temp_t3 *)temp_t3)->mField00, ((UnkObj16B8F0_temp_t3 *)temp_t3)->mField14, ((UnkObj16B8F0_temp_t3 *)temp_t3)->mField04, ((UnkObj16B8F0_temp_t3 *)temp_t3)->mField18);
    dlSetBlend(1);
    decalGfxMoving();
    dlSetZB(temp_s3);
    func_005E2D00(0);
    return;
}

extern s32 leveltextures;
extern s32 data_00646004;
void func_00176DE0(s32 *, s32, s32, s32, s32);

/* Synthesized from m2c (0x001686B8) */
typedef struct UnkObj1686B8
{
    s32 mField00; /* 0x00 */
    char pad04[0x10];
    s32 mField14; /* 0x14 */
    char pad18[0x18];
    s32 mField30; /* 0x30 */
    s32 mField34; /* 0x34 */
} UnkObj1686B8;
typedef struct UnkObj1686B8_temp_s1
{
    char pad00[0x48];
    s16 mField48; /* 0x48 */
    char pad4A[0x2E];
    void *mField78; /* 0x78 */
} UnkObj1686B8_temp_s1;
typedef struct UnkObj1686B8_temp_t1_2
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj1686B8_temp_t1_2;

void func_001686B8(UnkObj1686B8 *arg0)
{
    u32 var_t0;
    s16 temp_t2_2;
    s32 *temp_t2;
    s32 temp_t3;
    s32 var_s3;
    void **temp_t1;
    void **var_a7;
    void *temp_s1;
    void *temp_t1_2;

    var_s3 = 0;
    if (var_s3 < arg0->mField14)
    {
        do {
            int tmp2 = ((var_s3 * 0xB4));
            temp_t2 = (*(s32 **)((u8 *)((arg0->mField00 + tmp2)) + 0xB4));
            temp_s1 = (u8 *)temp_t2 - (*temp_t2 * 0xB0);
            func_00176DE0(temp_t2, leveltextures, arg0->mField30, data_00646004, arg0->mField34);
            temp_t1 = ((UnkObj1686B8_temp_s1 *)temp_s1)->mField78;
            if (temp_t1 != ((void *)0))
            {
                temp_t2_2 = (((UnkObj1686B8_temp_s1 *)temp_s1))->mField48;
                if (temp_t2_2 > 0)
                {
                    var_a7 = temp_t1;
                    var_t0 = temp_t2_2;
                    do
                    {
                        temp_t1_2 = *var_a7;
                        var_a7 = var_a7 + 1;
                        var_t0 -= 1;
                        temp_t3 = ((UnkObj1686B8_temp_t1_2 *)temp_t1_2)->mField04;
                        ((UnkObj1686B8_temp_t1_2 *)temp_t1_2)->mField04 = (s32) (temp_t3 + arg0->mField30);
                    } while (var_t0 != 0);
                }
            }
            var_s3++;
        } while (var_s3 < arg0->mField14);
    }
    return;
}

extern s32 data_00646074;
extern void * data_00646078;
extern s32 levelportals;
extern s32 lvlevelnum;
void func_00165200();
void func_00166328();
void func_0016AA98(s32);
void func_00170148();
void func_00309BD0();

/* Synthesized from m2c (0x0016AE98) */
typedef struct UnkObj16AE98_data_00646078
{
    char pad00[0xD5];
    s8 mFieldD5; /* 0xD5 */
} UnkObj16AE98_data_00646078;
typedef struct UnkObj16AE98_elem
{
    char pad00[0x16];
    s16 mField16; /* 0x16 */
    char pad18[0xB2];
    s8 mFieldCA; /* 0xCA */
    char padCB[0x4];
    s8 mFieldCF; /* 0xCF */
} UnkObj16AE98_elem;

// name: TS2 OPM53 SCUS-97176 symtab bgRestart (bg/bg.c)
void bgRestart(void)
{
    s32 i;

    func_00166328();
    func_00165200();
    func_00309BD0();
    if (lvlevelnum < 0x65)
    {
        func_0016AA98(lvlevelnum == 0x64);
        func_005D7F08(data_00646078, 0, 0xD6);
        ((UnkObj16AE98_data_00646078 *)data_00646078)->mFieldD5 = 1;
        for (i = 0; i < 5; i++)
        {
            ((UnkObj16AE98_elem *)(u8 *)(data_00646078 + i))->mFieldCA = 0;
        }
        for (i = 0; i < 6; i++)
        {
            ((UnkObj16AE98_elem *)(u8 *)(data_00646078 + i))->mFieldCF = 0;
        }
    }
    func_00170148();
    data_00646074 = 0;
    for (i = 0; i < bgNumPortals; i++)
    {
        ((UnkObj16AE98_elem *)(u8 *)(((void **)((u8 *)levelportals + 4))[i]))->mField16 = 0;
    }
    func_0016B0F0();
    return;
}

/* Synthesized from m2c (0x0016B310) */
typedef struct UnkObj16B310
{
    char pad00[0x30];
    s8 mField30; /* 0x30 */
    char pad31[0x3];
    s32 mField34; /* 0x34 */
    char pad38[0xE0];
    f32 mField118; /* 0x118 */
    f32 mField11C; /* 0x11C */
    f32 mField120; /* 0x120 */
    f32 mField124; /* 0x124 */
} UnkObj16B310;

void func_0016B310(UnkObj16B310 *arg0)
{
    typedef struct { s32 mField00; s16 left; s16 top; s16 right; s16 bottom; } Room;
    s32 i;

    if (arg0->mField34 > 0 && arg0->mField34 <= 200)
    {
        arg0->mField118 = 1000.0f;
        arg0->mField11C = 1000.0f;
        arg0->mField120 = -1.0f;
        arg0->mField124 = -1.0f;
        for (i = 0; i < arg0->mField30; i++)
        {
            Room *room = &((Room *)((u8 *)currentview + 0x3BC))[((s32 *)((u8 *)arg0 + 0x38))[i]];

            if (room->mField00 >= 0)
            {
                if ((f32)room->left < arg0->mField118)
                {
                    arg0->mField118 = (f32)room->left;
                }
                if ((f32)room->top < arg0->mField11C)
                {
                    arg0->mField11C = (f32)room->top;
                }
                if ((f32)room->right > arg0->mField120)
                {
                    arg0->mField120 = (f32)room->right;
                }
                if ((f32)room->bottom > arg0->mField124)
                {
                    arg0->mField124 = (f32)room->bottom;
                }
            }
        }
        if (arg0->mField118 < (f32)currentwindow->left)
        {
            arg0->mField118 = (f32)currentwindow->left;
        }
        if (arg0->mField11C < (f32)currentwindow->top)
        {
            arg0->mField11C = (f32)currentwindow->top;
        }
        if (arg0->mField120 > (f32)currentwindow->right)
        {
            arg0->mField120 = (f32)currentwindow->right;
        }
        if (arg0->mField124 > (f32)currentwindow->bottom)
        {
            arg0->mField124 = (f32)currentwindow->bottom;
        }
    }
    else
    {
        arg0->mField118 = (f32)currentwindow->left;
        arg0->mField11C = (f32)currentwindow->top;
        arg0->mField120 = (f32)currentwindow->right;
        arg0->mField124 = (f32)currentwindow->bottom;
    }
}

void sprintf(char *, const char *, ...);
void func_001746E8(s32, void *, s32);
void texinfoRelocate(s32, void *);
void emLoadTextureMem(s32, void *, void *);
void func_00139648(s32, void *, void *);
void zbtestSetExtraGlowTypes(s32, s32);

typedef struct UnkObj16A8F0_file
{
    u8 pad00[0x10];
    void *mField10; /* 0x10 */
} UnkObj16A8F0_file;

UnkObj16A8F0_file *preloadGetFile(char *);

typedef struct UnkObj16A8F0_hdr
{
    s32 mField00;   /* 0x00 */
    u8 pad04[0x10];
    s32 mField14;   /* 0x14 */
    s32 mField18;   /* 0x18 */
    s32 mField1C;   /* 0x1C */
    u8 pad20[0x08];
    s32 mField28;   /* 0x28 */
} UnkObj16A8F0_hdr;

typedef struct UnkObj16A8F0_tex
{
    s32 mField00;   /* 0x00 */
    u8 pad04[0x08];
    s32 mField0C;   /* 0x0C */
} UnkObj16A8F0_tex;

void bgPreloadTextures(void)
{
    char buf[64];
    UnkObj16A8F0_hdr *hdr;
    s32 off28;
    s32 off00;
    s32 p28;
    s32 p00;
    s32 i;

    if ((u32)(lvlevelnum - 0x64) >= 6U && lvlevelnum != 0x6B && lvlevelnum != 0x6A)
    {
        sprintf(buf, "assets/ts/models/level%d/level%d/ps2/output/level%d.raw", lvlevelnum, lvlevelnum, lvlevelnum);
        hdr = (UnkObj16A8F0_hdr *)preloadGetFile(buf)->mField10;
        if (hdr->mField1C != 0)
        {
            data_00646070 = 1;
        }
        off28 = hdr->mField28;
        off00 = hdr->mField00;
        p28 = (off28 == 0) ? 0 : (off28 + (s32)hdr);
        p00 = (off00 == 0) ? 0 : (off00 + (s32)hdr);
        data_00646004 = p28;
        leveltextures = p00;
        func_001746E8(p28, hdr, p00);
        if (leveltextures != 0)
        {
            texinfoRelocate(leveltextures, hdr);
            i = 0;
            while (((s32 *)leveltextures)[i * 4] != -1)
            {
                UnkObj16A8F0_tex *tex = (UnkObj16A8F0_tex *)(i * 0x10 + leveltextures);
                s32 id = tex->mField00;
                if (id != 0x40000000)
                {
                    s32 flags = tex->mField0C;
                    if (flags & 0x200000)
                    {
                        if (flags & 0x10000000)
                        {
                            emLoadTextureMem(id, tex, tex);
                        }
                        else
                        {
                            func_00139648(id, tex, tex);
                        }
                    }
                }
                i++;
            }
        }
        zbtestSetExtraGlowTypes(hdr->mField14, hdr->mField18);
    }
}

void bgRoomInitBB(s32);

/* Synthesized from m2c (0x0016A428) */
// name: TS2 OPM53 SCUS-97176 symtab bgPortalInitBB (bg/bg.c)
void bgPortalInitBB(void)
{
    typedef struct
    {
        f32 x, y, z;
    }
    V;
    typedef struct
    {
        char pad[0x14];
        s16 n;
        s16 pad16;
        V v[1];
    }
    M;
    typedef struct
    {
        char pad[8];
        V lo;
        V hi;
        s16 on;
        char pad22[6];
    }
    O;
    s32 i;
    s32 j;
    M *m;
    O *o;
    V *v;
    for (i = 1; i < bgNumRooms + 1; i++)
    {
        bgRoomInitBB(i);
    }
    for (i = 0; i < bgNumPortals; i++)
    {
        m = ((M **)levelportals)[i + 1];
        o = &((O *)portaldata)[i + 1];
        o->lo.x = o->lo.y = o->lo.z = 3.4028235e+38f;
        o->hi.x = o->hi.y = o->hi.z = -3.4028235e+38f;
        for (j = 0; j < m->n; j++)
        {
            if (m->v[j].x < o->lo.x)
            {
                o->lo.x = m->v[j].x;
            }
            if (m->v[j].x > o->hi.x)
            {
                o->hi.x = m->v[j].x;
            }
            if (m->v[j].y < o->lo.y)
            {
                o->lo.y = m->v[j].y;
            }
            if (m->v[j].y > o->hi.y)
            {
                o->hi.y = m->v[j].y;
            }
            if (m->v[j].z < o->lo.z)
            {
                o->lo.z = m->v[j].z;
            }
            if (m->v[j].z > o->hi.z)
            {
                o->hi.z = m->v[j].z;
            }
        }
        o->on = 0;
    }
}

void **bgGetWeather();

/* Synthesized from m2c (0x00169EB8) */
s32 func_00169EB8(s32 arg0, s32 *arg1)
{
    typedef struct
    {
        f32 x, y, z;
    }
    V;
    typedef struct
    {
        V lo;
        V hi;
    }
    Box;
    typedef struct
    {
        s32 n;
        char pad[0x20];
        struct
        {
            V at;
            V b;
        }
        p[1];
    }
    Poly;
    Poly *f = (Poly *)arg1;
    Box **w = (Box **)bgGetWeather();
    s32 i = 0;
    s32 j;
    s32 in = 0;
    s32 all = (1 << f->n) - 1;
    Box *b;
    if (!(f->n))
    {
        return 0;
    }
    for (; w[i] != NULL; i++)
    {
        b = w[i];
        for (j = f->n - 1; j >= 0; j--)
        {
            if (!(f->p[j].at.x < b->lo.x - 0.1f) && !(f->p[j].at.x >= b->hi.x + 0.1f) && !(f->p[j].at.y < b->lo.y - 0.1f) && !(f->p[j].at.y >= b->hi.y + 0.1f) && !(f->p[j].at.z < b->lo.z - 0.1f) && !(f->p[j].at.z >= b->hi.z + 0.1f))
            {
                in |= 1 << j;
            }
            if (in == all)
            {
                return 1;
            }
        }
    }
    return 0;
}

/* Synthesized from m2c (0x001687B8) */
typedef struct UnkObj1687B8
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj1687B8;
typedef struct UnkObj1687B8_elem
{
    char pad00[0x50];
    s32 mField50; /* 0x50 */
} UnkObj1687B8_elem;

s32 func_001687B8(UnkObj1687B8 *arg0, s32 arg1)
{
    s32 var_t1;
    s32 var_t3;

    for (var_t1 = 0; var_t1 < arg1; var_t1 += 1)
    {
        var_t3 = *((s32 *)(((u8 *)arg0) + 0x50) + var_t1 * 26);
        if (var_t3 == ((UnkObj1687B8_elem *)(u8 *)(((arg1 * 0x68) + (u8 *)arg0)))->mField50)
        {
            return 0;
        }
    }
    return 1;
}
