#define FESL_INLINE
#include "fesl/gamebrowser.h"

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
void func_00597078(s32);
void func_005F8180(void *);
s32 func_0052FF20();
s32 func_0052FF58();
void func_0056C7A0(Fesl::Transaction *, void *);
class UnkObj006FEE04 *func_00595E38(s32);

extern s32 data_006FCD88;
extern s32 data_006FEE04;
extern s32 data_006FFC38;
extern s32 data_006FFC3C;
extern s32 data_0084EB34;
extern s32 data_0084EB38;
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
