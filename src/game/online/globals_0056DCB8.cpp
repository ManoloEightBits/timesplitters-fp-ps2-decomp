#include "common/types.h"

extern "C" {
s32 func_00502928(s32);
s32 func_00502998(s32);
void func_0056D220(void *);
void func_0056D7F0(void *);
void func_0056DBC0(void *);
void func_00594250(void *, void *);
s32 func_005943B8(void *, void *);
s32 func_00594530(void *, void *);
class RankingService56DCB8 *func_00595ED8(s32);
void *func_005D7D54(void *, const void *, u32) throw();
void *func_005D7F08(void *, s32, u32) throw();
s32 func_005D9A18(char *, const char *, ...) throw();
s32 func_005DA074(const char *, const char *) throw();
char *func_005DA1B8(char *, const char *) throw();
char *func_005DA918(char *, const char *, u32) throw();

extern s32 data_006FEE04;
extern s64 data_006FE5E0;
extern s32 data_006FFC38;
extern s32 D_006FFDD0;
extern char D_006FFDD8[16][0xC];
extern u8 D_006FFE98[];
extern s32 D_006FFED8;
extern s32 data_006FFEDC;
extern s32 data_006FFEE0;
extern s32 data_006FFEE4;
extern const char *data_006FF6C0[];
extern u8 data_006FF610[];
extern s32 D_0084F2E0;
extern s32 D_0084F2E4;
extern struct RankEntry56DCB8 D_0084EB60[16];
extern struct RankEntry56DCB8 data_0084F2E8[16];
extern char data_0084FA68[];
}

struct RankEntry56DCB8 {
    char mOwnerName[0x38]; /* 0x00 */
    s64 mOwnerId;          /* 0x38 */
    s64 mField40;          /* 0x40 */
    char mText[0x1C];      /* 0x48 */
    s32 mField64;          /* 0x64 */
    s32 mRank;             /* 0x68 */
    union {
        f32 f;
        s32 i;
    } mValue;              /* 0x6C */
    u8 pad70[0x02];
    u8 mField72;           /* 0x72 */
    u8 pad73[0x05];
};

class RankingTransactor56DCB8 {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void SetCallback(void *t, void *cb, s32, s32);
};

class RankingService56DCB8 {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual RankingTransactor56DCB8 *GetTransactor();
    virtual void Slot0C();
    virtual void Slot10(void *t, s32);
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28(void *t, void *, void *, s32, s32, s32);
    virtual void Slot2C();
    virtual void Slot30(void *t, s32, s32, s32, s32, s32, s32, s32 *, s32);
};

/* The global objects of the file that ends at 0x0056DD98 (.ctors). */

class UnkObj84EB40 {
public:
    UnkObj84EB40() { mField00 = 0; mField08 = 0; }
    s64 mField00;
    s32 mField08;
};

class UnkObj6FFC40 {
public:
    UnkObj6FFC40() { mField00 = 0; mField04 = 0; mField08 = 0; mField0C = 0; }
    s32 mField00;
    s32 mField04;
    s32 mField08;
    s32 mField0C;
};

UnkObj84EB40 data_0084EB40;
UnkObj84EB40 data_0084EB50;
UnkObj6FFC40 data_006FFC40[25];

extern "C" {

void func_0056CF10(void)
{
    data_0084EB40.mField08 = 1;
    data_0084EB40.mField00 = data_006FE5E0;
}

s32 func_0056D1F8(void)
{
    return data_006FFC38;
}

s32 func_0056D628(s32 *arg0, RankEntry56DCB8 *arg1)
{
    if (D_006FFDD0 == 0)
    {
        for (s32 i = 0; i < D_006FFED8; i++)
        {
            s32 found = 0;
            s32 j;
            for (j = 0; j < D_0084F2E0; j++)
            {
                if (func_005DA074(data_006FF6C0[D_0084EB60[j].mField64], D_006FFDD8[i]) == 0)
                {
                    found = 1;
                    break;
                }
            }
            if (found != 0)
            {
                func_005D7D54(&arg1[i], &D_0084EB60[j], sizeof(RankEntry56DCB8));
            }
            else
            {
                func_005D7F08(&arg1[i], 0, sizeof(RankEntry56DCB8));
            }
        }
        if (arg0 != NULL)
        {
            *arg0 = D_006FFED8;
        }
        else
        {
            *arg0 = 0;
        }
    }
    return D_006FFDD0;
}

/* NON_MATCHING: 98/108 instructions match (+0x038..+0x1AC identical); only prologue scheduling of D_0084F2E0/D_006FFDD0/D_006FFDD8/D_006FFED8 (+0x004..+0x034) differs. Tried Owner() ctor, statement orderings, static/struct globals. */
#ifdef NON_MATCHING
void func_0056D478(s32 arg0, RankEntry56DCB8 *arg1)
{
    struct Owner {
        s64 mId;
        s32 mType;
        s32 pad0C;
        Owner() { mId = 0; mType = 0; }
    } owner;

    D_0084F2E0 = 0;
    D_006FFDD0 = 1;
    D_006FFED8 = 0;
    func_005D7F08(D_006FFDD8, 0, sizeof(D_006FFDD8));
    for (s32 i = 0; i < arg0; i++)
    {
        func_005D9A18(D_006FFDD8[i], data_006FF6C0[arg1[i].mField64]);
        D_0084F2E4 = arg1[i].mField64;
        arg1[i].mField72 = 0;
        D_006FFED8++;
    }
    if (func_00502928(D_0084F2E4) != 0)
    {
        owner.mId = arg1->mField40;
        owner.mType = 2;
    }
    else
    {
        owner.mId = arg1->mOwnerId;
        owner.mType = 1;
    }
    RankingService56DCB8 *svc = func_00595ED8(data_006FEE04);
    svc->Slot28(data_006FF610, &owner, D_006FFE98, D_006FFED8, 0, 0);
    func_00595ED8(data_006FEE04)->GetTransactor()->SetCallback(data_006FF610, (void *)func_0056D220, 0, 0x2710);
}
#endif

s32 func_0056D7C8(s32 arg0)
{
    return (u32)(arg0 - 0x2B) < 0x17U;
}

void func_0056D7F0(void *arg0)
{
    struct RankingResult {
        s64 mId;
        s32 mType;
        s32 pad0C;
        char mOwnerName[0x20];
        char mKey[0x20];
        f32 mValue;
        char mText[0x100];
        s32 mRank;
    };
    struct TopNAndStatsResult {
        void *mTransaction;
        s32 mField04;
        s32 mField08;
    };

    RankingResult r1;
    RankingResult r2;
    TopNAndStatsResult res;

    data_006FFEE4 = 0;
    func_005D7F08(data_0084F2E8, 0, sizeof(data_0084F2E8));
    res.mTransaction = arg0;
    data_006FFEE0 = 0;
    r1.mId = 0;
    r1.mType = 0;
    r1.mOwnerName[0] = 0;
    r1.mKey[0] = 0;
    r1.mValue = 0.0f;
    r1.mText[0] = 0;
    r1.mRank = 0;
    r2.mId = 0;
    r2.mType = 0;
    r2.mOwnerName[0] = 0;
    r2.mKey[0] = 0;
    r2.mValue = 0.0f;
    r2.mText[0] = 0;
    r2.mRank = 0;
    res.mField04 = 0;
    res.mField08 = 0;

    while (func_005943B8(&res, &r1) != 0)
    {
        s64 id = r1.mId;
        func_005D7D54(&data_0084F2E8[data_006FFEE4].mOwnerId, &id, 8);
        data_0084F2E8[data_006FFEE4].mRank = r1.mRank;
        if (func_00502998(data_006FFEDC) == 1 || func_00502998(data_006FFEDC) == 2 || func_00502998(data_006FFEDC) == 3)
        {
            data_0084F2E8[data_006FFEE4].mValue.f = r1.mValue;
        }
        else
        {
            data_0084F2E8[data_006FFEE4].mValue.i = (s32)r1.mValue;
        }
        func_005DA1B8(data_0084F2E8[data_006FFEE4].mOwnerName, r1.mOwnerName);
        while (func_00594530(&res, &r2) != 0)
        {
            func_005DA1B8(data_0084F2E8[data_006FFEE4].mText, r2.mText);
        }
        data_006FFEE4++;
    }
}

void func_0056DA18(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    data_006FFEE0 = 1;
    data_006FFEDC = arg3;
    s32 mode = (func_00502928(arg3) == 0) ? 1 : 2;
    RankingService56DCB8 *svc = func_00595ED8(data_006FEE04);
    const char **key = &data_006FF6C0[arg3];
    svc->Slot30(data_006FF610, (s32)*key, mode, arg1, arg2, 0, 0, (s32 *)key, 1);
    func_00595ED8(data_006FEE04)->GetTransactor()->SetCallback(data_006FF610, (void *)func_0056D7F0, 0, 0x2710);
}

s32 func_0056DB40(s32 arg0, void *arg1, s32 arg2, s32 *arg3)
{
    if (data_006FFEE0 == 0)
    {
        s32 n = *arg3;
        s32 count = (n < data_006FFEE4) ? n : data_006FFEE4;
        func_005D7D54(arg1, data_0084F2E8, count * 0x78);
        *arg3 = count;
    }
    return data_006FFEE0;
}

void func_0056DBC0(void *arg0)
{
    struct SessionIdResult {
        void *mTransaction;
        char mSessionId[0x40];
    } res;
    func_00594250(&res, arg0);
    func_005DA918(data_0084FA68, res.mSessionId, 0x40);
}

void func_0056DC08(s32 arg0)
{
    func_00595ED8(data_006FEE04)->Slot10(data_006FF610, arg0);
    func_00595ED8(data_006FEE04)->GetTransactor()->SetCallback(data_006FF610, (void *)func_0056DBC0, 0, 0x2710);
}

} /* extern "C" */
