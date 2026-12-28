#define FESL_INLINE
#include "fesl/gamebrowser.h"
#include "game/online/packet_sender.h"

/* Translation unit identified by assertion/source path: "online/fesl_match.cpp". */

/* What func_00595E38 gives: a service of Fesl's; only what is used here. */
class UnkObj006FEE04 {
public:
    virtual void Method00();
    virtual void Method04();
    virtual class UnkObj0056C968 *Method08();
    virtual void Method0C();
    virtual void Method10(Fesl::Transaction *transaction, s32, s32, s32, s32);
};

class UnkObj0056C968 {
public:
    virtual void Method00();
    virtual void Method04();
    virtual void Method08();
    virtual void Method0C(Fesl::Transaction *transaction, Fesl::TransactionCallback done, void *, int timeout);
};

/* The 4 bytes at 0x006FEE00. */
class UnkObj006FEE00 {
public:
    UnkObj006FEE00();
    ~UnkObj006FEE00();
    s32 mField00;
};

extern "C" {

void func_00593CC0(void *, const char *);
void func_00593CE0(void *, s32);
void func_00596C18(s32, void *);
Fesl::PacketReceiver *func_00596DE8(s32);
void func_00597078(s32);
void func_005F8180(void *);
s32 func_004F0168();
void func_00501EC0(s32, s64 *);
void func_0052E978(s32);
s32 func_0052F748();
s32 func_0052FF20();
s32 func_0052FF58();
void func_0055BE48(s32, s32);
s32 func_00562F78(const char *, Fesl::Transaction *, const char *);
s32 func_00563358();
const char *func_0056C610();
void func_0056C7A0(Fesl::Transaction *, void *);
void func_0058FBB0(void *, void *);
void func_00593280(const char *, const char *, const char *, const char *, s32, s32);
s32 func_00593398();
s64 func_00598808(Fesl::Transaction *, const char *, s64);
bool func_00598988(Fesl::Transaction *, const char *, char *, s32);
class UnkObj006FEE04 *func_00595E38(s32);

extern FeslPacketSenderImpl data_006FCD88;
extern s32 data_0060CD0C;
extern s32 data_0066EBA0;
extern s32 data_00687670;
extern u8 data_006B4D84;
extern s32 D_006F0070;
extern s32 D_006F6638;
extern char D_006FE560[];
extern s64 data_006FE5E0;
extern s32 data_006FEC08;
extern s32 data_006FEE04;
extern s32 data_006FFC38;
extern s32 data_006FFC3C;
extern s32 D_0084EB30;
extern s32 data_0084EB34;
extern s32 data_0084EB38;
extern char func_00560F28[];
extern char func_005610D0[];
extern u8 data_006FF6B4;
extern UnkObj006FEE00 data_006FEE00;
extern char data_006FEE08[0x400];
extern char data_006FF208[0x400];

void func_0056C4F0(void)
{
    if (data_006FF6B4 != 1)
    {
        func_00593CC0(&data_006FEE00, "-coop");
        data_006FF6B4 = 1;
    }
}

void func_0056C550(void)
{
    if (data_006FF6B4 == 1)
    {
        func_00593CE0(&data_006FEE00, 1);
        data_006FF6B4 = 0;
    }
}

const char *func_0056C610(void)
{
    if (data_0066EBA0 == 1)
    {
        return "en_US";
    }
    switch (data_0060CD0C)
    {
    case 0:
    default:
        return "en_UK";
    case 1:
        return "fr_FR";
    case 2:
        return "de";
    case 3:
        return "it";
    case 4:
        return "es";
    }
}

void func_0056C6B0(void)
{
    func_0058FBB0(func_00560F28, func_005610D0);
    func_0052E978(4);
    func_0056C4F0();
    func_00593280("tsfp", "1234567", func_0056C610(), "1.0", 1, 0);
    data_006FEE04 = func_00593398();
    func_00596C18(data_006FEE04, &D_006F0070);
    data_006FCD88.mField105C = -1;
    data_006FCD88.mField04 = 0;
    data_006FCD88.mReceiver = NULL;
    data_006FCD88.mPort = 0;
    data_006FCD88.mField1060 = 0;
    data_006FCD88.mReceiver = func_00596DE8(data_006FEE04);
    data_006FCD88.Create(0xBB8, 1);
    D_0084EB30 = 1;
}

void func_0056C7A0(Fesl::Transaction *t, void *)
{
    if (func_00562F78("gFas->Login", t, "Error Logging In") != 0)
    {
        s32 err = func_00598710(t);
        data_0084EB34 = -1;
        switch (err)
        {
        case -0x6D:
        case -0x69:
        case -0x67:
        case -0x66:
        case -0x65:
        case -0x64:
        case 0x15:
        case 0x63:
            data_0084EB38 = 0xC7;
            break;
        case 0x64:
        case 0x66:
        case 0x67:
        case 0x78:
        case 0x79:
        case 0x7B:
            data_0084EB38 = 0xC9;
            break;
        case 0x65:
            data_0084EB38 = 0xC8;
            break;
        case 0x7A:
            data_0084EB38 = 0x46;
            break;
        }
    }
    else
    {
        struct LoginResult
        {
            Fesl::Transaction *mTransaction;
            char mLkey[0x44];
            s64 mUserId;
            char mEncryptedLoginInfo[0x200];
        } res;
        res.mTransaction = t;
        data_0084EB38 = 0x11;
        data_0084EB34 = 2;
        func_00598988(t, "lkey", res.mLkey, 0x40);
        res.mUserId = func_00598808(res.mTransaction, "userId", 0);
        if (!func_00598988(res.mTransaction, "encryptedLoginInfo", res.mEncryptedLoginInfo, 0x200))
        {
            res.mEncryptedLoginInfo[0] = 0;
        }
        func_005DA918(D_006FE560, res.mLkey, 0x80);
        data_006FE5E0 = res.mUserId;
        s64 userId = res.mUserId;
        func_00501EC0(0, &userId);
    }
}

/* Logs in, with func_0056C7A0 to be told how it went. */
void func_0056C968(void)
{
    char buffer[0x400];
    Fesl::Transaction transaction(buffer, sizeof(buffer));

    data_0084EB34 = 1;
    UnkObj006FEE04 *service = func_00595E38(data_006FEE04);
    s32 a = func_0052FF20();
    service->Method10(&transaction, a, func_0052FF58(), 0, 0);
    service->Method08()->Method0C(&transaction, func_0056C7A0, NULL, 10000);
}

s32 func_0056CA70(s32 *arg0)
{
    *arg0 = data_0084EB38;
    return data_0084EB34;
}

void func_0056CAA0(void)
{
}

void func_0056CBB0(void)
{
    func_00597078(data_006FEE04);
    func_005F8180(&data_006FCD88);
}

void func_0056CBE8(void)
{
    if (data_006FEE04 == 0)
    {
        return;
    }
    data_006FEC08 = 0;
    func_00597078(data_006FEE04);
    func_005F8180(&data_006FCD88);
    if (data_00687670 == 0x65 && func_00563358() != 0 && !(data_006B4D84 & 1))
    {
        s32 v = func_0052F748();
        if (func_004F0168() != 0 && v == 0)
        {
            if (D_0084EB30 != 0)
            {
                D_0084EB30 = 0;
                D_006F6638 = 0;
                func_0055BE48(0, 0xB8);
                return;
            }
        }
        if (v != 0)
        {
            D_0084EB30 = 1;
        }
    }
    else if (data_00687670 == 0x6B)
    {
        if (func_0052F748() == 0)
        {
            if (D_0084EB30 != 0)
            {
                D_0084EB30 = 0;
                D_006F6638 = 0;
                func_0055BE48(0, 0xB8);
            }
        }
        else
        {
            D_0084EB30 = 1;
        }
    }
}

void func_0056CF48(void)
{
    data_006FFC38 = 0;
    data_006FFC3C = 0;
}

} /* extern "C" */

/* The global objects of the file; the compiler makes from them 0x0056CD20 and the two that call it. */
UnkObj006FEE00 data_006FEE00;
Fesl::Transaction data_006FF610(data_006FEE08, sizeof(data_006FEE08));
Fesl::Transaction data_006FF648(data_006FF208, sizeof(data_006FF208));
Fesl::Transaction data_006FF680;
