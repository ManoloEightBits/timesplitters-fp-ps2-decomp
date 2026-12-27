#include "common/types.h"

extern "C" {
    u32 func_005DA340(s32);
    s32 func_00598988(s32, const char *, char *, unsigned int);
}

namespace Fesl {
class Transaction {
public:
    s32 GetBuffer() const;
};

class AccountCountryListItem {
public:
    s32 GetDescription() const;
    s32 GetISOCode() const;
};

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
    s32 GetTicket() const;
    s32 GetChallenge() const;
};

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
    s32 GetEmail() const;
    s32 GetParentalEmail() const;
    s32 GetCountryCode() const;
    s32 GetCountryDescription() const;
};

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
    s32 GetLkey() const;
    s32 GetEncryptedInfo() const;
};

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
