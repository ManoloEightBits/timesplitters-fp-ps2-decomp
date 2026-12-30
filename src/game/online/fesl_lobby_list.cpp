#include "common/types.h"

class LobbyItem56B6D8 {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual s32 Slot0C();
};

class LobbyList56AA88 {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual s32 Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual LobbyItem56B6D8 *GetItem(s32 idx);
};

class LobbyClient56B6D8 {
public:
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0C();
    virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1C();
    virtual void Slot20(); virtual void Slot24(); virtual void Slot28(); virtual void Slot2C();
    virtual void Slot30(); virtual void Slot34(); virtual void Slot38(); virtual void Slot3C();
    virtual void Slot40(); virtual void Slot44(); virtual void Slot48(); virtual void Slot4C();
    virtual void Slot50(); virtual void Slot54(); virtual void Slot58();
    virtual void Slot5C(s32, s32);
    virtual void Slot60();
    virtual s32 Slot64();
    virtual void Slot68();
    virtual void Slot6C();
    virtual void Slot70();
    virtual void Slot74();
    virtual void Slot78();
    virtual void Slot7C(s32);
};

extern "C" {
void func_0056AF68(void *, void *);
void func_0056B6B0(void);
s32 func_005D7CC0(const void *, const void *, s32);
s32 func_005DA074(const char *, const char *);
void func_005D7F08(void *, s32, s32);
s32 netIsNetGameServer(void);
s32 func_004F07C0(void);
extern s32 data_006EFE00[];
extern u8 data_006FFF00[];
extern s32 data_006E6358, data_006FDE78;
extern s32 data_006FEBE4, data_006FEC14;
extern LobbyList56AA88 *data_006FEC10;
extern LobbyClient56B6D8 *data_006FEBCC;
extern LobbyClient56B6D8 *data_006FCD84;
extern LobbyItem56B6D8 *data_006FEC0C;
extern s32 D_006FEC30[];
extern struct {
    u8 pad00[0x1018];
    void *mField1018;
    s32 mField101C;
} data_006FCD88;
extern s32 data_0084EB20, data_0084DF38, data_0084DF30, data_006FEDEC;
extern s32 data_006FEBFC, data_006FEC00, data_006FEBD8, data_006FEBE0;
extern s32 data_0084DF24, data_006FEDE8;
extern s32 data_006FE9FC, data_006FEA00;
struct Item569488 {
    u8 pad00[4];
    char name[0x38];
    s32 flags;
    u8 pad40[0x20];
    u8 uid[8];
    u8 pad68[0x10];
};
extern struct Item569488 *data_006FEA34;

s32 func_00569488(s32 unused, const char *arg1)
{
    s32 i = 0;
    if ((data_006FE9FC != 0) && (data_006FEA00 > 0))
    {
        do
        {
            if (func_005DA074(data_006FEA34[i].name, arg1) == 0)
            {
                return 1;
            }
            i++;
        } while (i < data_006FEA00);
    }
    return 0;
}



void func_005600A8(s32 arg0)
{
    data_006EFE00[arg0] = 0;
    func_005D7F08(data_006FFF00 + arg0 * 0x14, 0, 0x14);
    if (arg0 == data_006E6358)
    {
        data_006FDE78 = 1;
    }
    if (netIsNetGameServer() != 0)
    {
        if (func_004F07C0() != 0)
        {
            if (data_006FEBCC != NULL)
            {
                if (data_006FEBCC->Slot64() != 0)
                {
                    data_006FEBCC->Slot7C(D_006FEC30[arg0]);
                }
            }
            else if (data_006FCD84 != NULL && data_006FCD84->Slot64() != 0)
            {
                data_006FCD84->Slot7C(D_006FEC30[arg0]);
            }
        }
        else if (data_006FCD84 != NULL && data_006FCD84->Slot64() != 0)
        {
            data_006FCD84->Slot7C(D_006FEC30[arg0]);
        }
    }
}

s32 func_0056AA88(s32 arg0)
{
    if (data_006FEBE4 != 0)
    {
        s32 i = 0;
        s32 n = data_006FEC14;
        if (n > 0)
        {
            u8 *dst = (u8 *)arg0;
            do
            {
                func_0056AF68(data_006FEC10->GetItem(i), dst);
                dst += 0xCC;
                i++;
            } while (i < n);
        }
        return n;
    }
    return 0;
}

#ifdef NON_MATCHING
/* 68/84 insns match; scheduling diffs in store order around Slot14/Slot5C */
void func_0056B6D8(s32 arg0)
{
    if (data_006FEBCC != NULL && data_006FEC10 != NULL)
    {
        data_006FCD88.mField101C = 0;
        data_0084EB20 = 5;
        data_006FCD88.mField1018 = (void *)func_0056B6B0;
        data_0084DF38 = data_006FEC10->Slot14();
        data_006FEC0C = data_006FEC10->GetItem(arg0);
        data_0084DF30 = data_006FEC0C->Slot0C();
        data_006FEDEC = 1;
        data_006FEBFC = 0;
        data_006FEC00 = 0;
        data_006FEBD8 = 0;
        data_006FEBE0 = 0;
        data_0084DF24 = 0;
        data_006FEBCC->Slot5C(data_006FEC10->Slot14(), data_006FEC0C->Slot0C());
        data_006FEDE8 = 0;
    }
}
#endif

}
