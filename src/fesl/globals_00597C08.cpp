#include "common/types.h"

namespace Fesl {

class TransactionKind {
public:
    TransactionKind(const char *service, s32 kind);

private:
    const char *mServiceName;
    const char *mTransactionName;
    s32 mTransactionKind;
};

} // namespace Fesl

const char *D_00771018 = "";

Fesl::TransactionKind D_00702B18(D_00771018, 0x434F4E4E);
Fesl::TransactionKind D_00702B28(D_00771018, 0x55534552);
Fesl::TransactionKind D_00702B38(D_00771018, 0x524C5354);
Fesl::TransactionKind D_00702B48(D_00771018, 0x52444154);
Fesl::TransactionKind D_00702B58(D_00771018, 0x4C4C5354);
Fesl::TransactionKind D_00702B68(D_00771018, 0x4C444154);
Fesl::TransactionKind D_00702B78(D_00771018, 0x474C5354);
Fesl::TransactionKind D_00702B88(D_00771018, 0x47444154);
Fesl::TransactionKind D_00702B98(D_00771018, 0x47444554);
Fesl::TransactionKind D_00702BA8(D_00771018, 0x50444154);
Fesl::TransactionKind D_00702BB8(D_00771018, 0x4347414D);
Fesl::TransactionKind D_00702BC8(D_00771018, 0x5547414D);
Fesl::TransactionKind D_00702BD8(D_00771018, 0x55474445);
Fesl::TransactionKind D_00702BE8(D_00771018, 0x55504C41);
Fesl::TransactionKind D_00702BF8(D_00771018, 0x55425241);
Fesl::TransactionKind D_00702C08(D_00771018, 0x4547414D);
Fesl::TransactionKind D_00702C18(D_00771018, 0x45474547);
Fesl::TransactionKind D_00702C28(D_00771018, 0x45434E4C);
Fesl::TransactionKind D_00702C38(D_00771018, 0x45475251);
Fesl::TransactionKind D_00702C48(D_00771018, 0x45475253);
Fesl::TransactionKind D_00702C58(D_00771018, 0x514C454E);
Fesl::TransactionKind D_00702C68(D_00771018, 0x50454E54);
Fesl::TransactionKind D_00702C78(D_00771018, 0x504C5654);
Fesl::TransactionKind D_00702C88(D_00771018, 0x5247414D);
Fesl::TransactionKind D_00702C98(D_00771018, 0x50494E47);
Fesl::TransactionKind D_00702CA8(D_00771018, 0x484F4D47);
Fesl::TransactionKind D_00702CB8(D_00771018, 0x484D5251);
Fesl::TransactionKind D_00702CC8(D_00771018, 0x4B49434B);
Fesl::TransactionKind D_00702CD8(D_00771018, 0x4752454D);
Fesl::TransactionKind D_00702CE8(D_00771018, 0x4B47414D);
Fesl::TransactionKind D_00702CF8(D_00771018, 0x41425553);
Fesl::TransactionKind D_00702D08(D_00771018, 0x44495343);
Fesl::TransactionKind D_00702D18(D_00771018, 0x52455356);
Fesl::TransactionKind D_00702D28(D_00771018, 0x4B454550);
Fesl::TransactionKind D_00702D38(D_00771018, 0x4847414D);

extern "C" void func_00598720(void *, const char *, s32);

namespace Fesl {

class InternetAddress {
public:
    InternetAddress();
private:
    u8 mData[0x10];
};

class Transaction {
public:
    Transaction();
private:
    InternetAddress mAddr;
    s32 mField10;
    s32 mField14;
    s32 mField18;
    s32 mField1C;
    s32 mField20;
    s32 mField24;
    s32 mField28;
    s32 mField2C;
    u8 mField30;
};

Transaction::Transaction()
{
    mField2C = 4;
    mField10 = 0;
    mField18 = 0;
    mField14 = 0;
    mField28 = 0;
    mField24 = 0;
    mField20 = 0;
    mField1C = 0;
    mField30 = 0;
}

} // namespace Fesl

extern "C" void func_00598858(void *arg0, const char *arg1, u8 arg2)
{
    func_00598720(arg0, arg1, arg2 != 0);
}
