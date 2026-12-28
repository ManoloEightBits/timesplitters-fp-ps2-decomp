#include "common/types.h"

extern "C" {
    u32 func_005DA340(s32);
    s32 func_00598768(s32, const char *, s32);
    s64 func_00598808(s32, const char *, s64);
    u8 func_00598878(s32, const char *, u8);
    s32 func_00598988(s32, const char *, char *, unsigned int);
    void func_005D9A18(char *, const char *, s32);
}

namespace Fesl {
class Transaction {
public:
    s32 GetBuffer() const;
};

class AccountCountryListItem {
public:
    s32 Init(Fesl::Transaction *t, int index);
    s32 GetDescription() const;
    s32 GetISOCode() const;

private:
    char mField00[0x80];
    char mField80[0x04];
    s32 mField84;
    s32 mField88;
};

#ifdef NON_MATCHING
s32 AccountCountryListItem::Init(Fesl::Transaction *t, int index)
{
    char buf[0x40] = "";
    func_005D9A18(buf, "countryList.%d.description", index);
    if (func_00598988((s32)t, buf, mField00, 0x80) != 0) {
        func_005D9A18(buf, "countryList.%d.ISOCode", index);
        func_00598988((s32)t, buf, mField80, 4);
        func_005D9A18(buf, "countryList.%d.parentalControlAgeLimit", index);
        mField84 = func_00598768((s32)t, buf, 0x12);
        func_005D9A18(buf, "countryList.%d.registrationAgeLimit", index);
        mField88 = func_00598768((s32)t, buf, 0xD);
        return 1;
    }
    return 0;
}
#endif

s32 AccountCountryListItem::GetDescription() const
{
    return ((s32)this);
}

s32 AccountCountryListItem::GetISOCode() const
{
    return ((s32)this) + 0x80;
}

class AccountGameSpyPreAuthResult {
public:
    AccountGameSpyPreAuthResult(Fesl::Transaction *t);
    s32 GetTicket() const;
    s32 GetChallenge() const;

private:
    s32 mField00;
    char mField04[0x100];
    char mField104[0x100];
};

AccountGameSpyPreAuthResult::AccountGameSpyPreAuthResult(Fesl::Transaction *t)
{
    mField00 = (s32)t;
    func_00598988((s32)t, "ticket", mField04, 0x100);
    func_00598988(mField00, "challenge", mField104, 0x100);
}

s32 AccountGameSpyPreAuthResult::GetTicket() const
{
    return ((s32)this) + 4;
}

s32 AccountGameSpyPreAuthResult::GetChallenge() const
{
    return ((s32)this) + 0x104;
}

class AccountGetAccountResult {
public:
    AccountGetAccountResult(Fesl::Transaction *t);
    s32 GetEmail() const;
    s32 GetParentalEmail() const;
    s32 GetCountryCode() const;
    s32 GetCountryDescription() const;

private:
    s32 mField00;
    u8 pad04[0x04];
    s64 mField08;
    s32 mField10;
    s32 mField14;
    s32 mField18;
    char mField1C[0x40];
    char mField5C[0x40];
    char mField9C[0x04];
    char mFieldA0[0x80];
    u8 mField120;
    u8 mField121;
};

AccountGetAccountResult::AccountGetAccountResult(Fesl::Transaction *t)
{
    mField00 = (s32)t;
    mField08 = func_00598808((s32)t, "userId", 0);
    mField10 = func_00598768(mField00, "DOBMonth", 0);
    mField14 = func_00598768(mField00, "DOBDay", 0);
    mField18 = func_00598768(mField00, "DOBYear", 0);
    func_00598988(mField00, "email", mField1C, 0x40);
    func_00598988(mField00, "parentalEmail", mField5C, 0x40);
    func_00598988(mField00, "countryCode", mField9C, 4);
    func_00598988(mField00, "countryDesc", mFieldA0, 0x80);
    mField120 = func_00598878(mField00, "eaMailFlag", 0);
    mField121 = func_00598878(mField00, "thirdPartyMailFlag", 0);
}

s32 AccountGetAccountResult::GetEmail() const
{
    return ((s32)this) + 0x1C;
}

s32 AccountGetAccountResult::GetParentalEmail() const
{
    return ((s32)this) + 0x5C;
}

s32 AccountGetAccountResult::GetCountryCode() const
{
    return ((s32)this) + 0x9C;
}

s32 AccountGetAccountResult::GetCountryDescription() const
{
    return ((s32)this) + 0xA0;
}

class AccountGetTermsOfServiceResult {
public:
    AccountGetTermsOfServiceResult(Fesl::Transaction* arg1);
    u32 GetTosSize();
    s32 GetTos(char *buf, unsigned int size);
};

AccountGetTermsOfServiceResult::AccountGetTermsOfServiceResult(Fesl::Transaction* arg1)
{
    *((s32 *)this) = ((s32)arg1);
}

u32 AccountGetTermsOfServiceResult::GetTosSize()
{
    return func_005DA340((*((Transaction **)this))->GetBuffer());
}

s32 AccountGetTermsOfServiceResult::GetTos(char *buf, unsigned int size)
{
    return func_00598988(*((s32 *)this), "tos", buf, size);
}

class AccountLoginResult {
public:
    AccountLoginResult(Fesl::Transaction *t);
    s32 GetLkey() const;
    s32 GetEncryptedInfo() const;

private:
    s32 mField00;
    char mField04[0x40];
    u8 pad44[0x04];
    s64 mField48;
    char mField50[0x200];
};

AccountLoginResult::AccountLoginResult(Fesl::Transaction *t)
{
    mField00 = (s32)t;
    func_00598988((s32)t, "lkey", mField04, 0x40);
    mField48 = func_00598808(mField00, "userId", 0);
    if (func_00598988(mField00, "encryptedLoginInfo", mField50, 0x200) == 0) {
        mField50[0] = 0;
    }
}

s32 AccountLoginResult::GetLkey() const
{
    return ((s32)this) + 4;
}

s32 AccountLoginResult::GetEncryptedInfo() const
{
    return ((s32)this) + 0x50;
}

class AccountLoginSubAccountResult {
public:
    s32 GetLkey() const;
};

s32 AccountLoginSubAccountResult::GetLkey() const
{
    return ((s32)this) + 4;
}

class AccountXBLLoginResult {
public:
    s32 GetLkey() const;
};

s32 AccountXBLLoginResult::GetLkey() const
{
    return ((s32)this) + 4;
}

} // namespace Fesl
