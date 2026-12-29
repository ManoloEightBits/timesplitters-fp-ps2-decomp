#include "common/types.h"

extern "C" {
extern s32 data_0076E928;
extern s32 data_0076E930;
s32 func_00598768(void *, const char *, s32);
s64 func_00598808(void *, const void *, s64);
u8 func_00598878(void *, const char *, u8);
s32 func_00598988(void *, const void *, void *, unsigned int);
s32 func_005D9A18(char *, const char *, ...);
u32 func_005DA340(s32);
}

namespace Fesl {

class Transaction {
public:
    s32 GetBuffer() const;
};

class AccountCountryListItem {
public:
    bool Init(Transaction *t, int index);
    const char *GetDescription() const;
    const char *GetISOCode() const;
    s32 GetParentalControlAgeLimit() const;
    s32 GetRegistrationAgeLimit() const;

private:
    char mDescription[0x80];      /* 0x00 */
    char mISOCode[0x04];          /* 0x80 */
    s32 mParentalControlAgeLimit; /* 0x84 */
    s32 mRegistrationAgeLimit;    /* 0x88 */
};

bool AccountCountryListItem::Init(Transaction *t, int index)
{
    char buf[0x40] = "";
    func_005D9A18(buf, "countryList.%d.description", index);
    if (!func_00598988(t, buf, mDescription, sizeof(mDescription))) {
        return false;
    }
    func_005D9A18(buf, "countryList.%d.ISOCode", index);
    func_00598988(t, buf, mISOCode, sizeof(mISOCode));
    func_005D9A18(buf, "countryList.%d.parentalControlAgeLimit", index);
    mParentalControlAgeLimit = func_00598768(t, buf, 0x12);
    func_005D9A18(buf, "countryList.%d.registrationAgeLimit", index);
    mRegistrationAgeLimit = func_00598768(t, buf, 0xD);
    return true;
}

const char *AccountCountryListItem::GetDescription() const
{
    return mDescription;
}

const char *AccountCountryListItem::GetISOCode() const
{
    return mISOCode;
}

s32 AccountCountryListItem::GetParentalControlAgeLimit() const
{
    return mParentalControlAgeLimit;
}

s32 AccountCountryListItem::GetRegistrationAgeLimit() const
{
    return mRegistrationAgeLimit;
}

class AccountGameSpyPreAuthResult {
public:
    AccountGameSpyPreAuthResult(Transaction *t);
    const char *GetTicket() const;
    const char *GetChallenge() const;

private:
    Transaction *mTransaction; /* 0x00 */
    char mTicket[0x100];       /* 0x04 */
    char mChallenge[0x100];    /* 0x104 */
};

AccountGameSpyPreAuthResult::AccountGameSpyPreAuthResult(Transaction *t)
{
    mTransaction = t;
    func_00598988(t, "ticket", mTicket, sizeof(mTicket));
    func_00598988(mTransaction, "challenge", mChallenge, sizeof(mChallenge));
}

const char *AccountGameSpyPreAuthResult::GetTicket() const
{
    return mTicket;
}

const char *AccountGameSpyPreAuthResult::GetChallenge() const
{
    return mChallenge;
}

class AccountGetAccountResult {
public:
    AccountGetAccountResult(Transaction *t);
    s64 GetUserId() const;
    s32 GetDOBMonth() const;
    s32 GetDOBDay() const;
    s32 GetDOBYear() const;
    const char *GetEmail() const;
    const char *GetParentalEmail() const;
    const char *GetCountryCode() const;
    const char *GetCountryDescription() const;
    u8 AllowEAEmail() const;
    u8 AllowThirdPartyEmail() const;

private:
    Transaction *mTransaction;      /* 0x00 */
    u8 pad04[0x04];
    s64 mUserId;                    /* 0x08 */
    s32 mDOBMonth;                  /* 0x10 */
    s32 mDOBDay;                    /* 0x14 */
    s32 mDOBYear;                   /* 0x18 */
    char mEmail[0x40];              /* 0x1C */
    char mParentalEmail[0x40];      /* 0x5C */
    char mCountryCode[0x04];        /* 0x9C */
    char mCountryDescription[0x80]; /* 0xA0 */
    u8 mAllowEAEmail;               /* 0x120 */
    u8 mAllowThirdPartyEmail;       /* 0x121 */
};

AccountGetAccountResult::AccountGetAccountResult(Transaction *t)
{
    mTransaction = t;
    mUserId = func_00598808(t, "userId", 0);
    mDOBMonth = func_00598768(mTransaction, "DOBMonth", 0);
    mDOBDay = func_00598768(mTransaction, "DOBDay", 0);
    mDOBYear = func_00598768(mTransaction, "DOBYear", 0);
    func_00598988(mTransaction, "email", mEmail, sizeof(mEmail));
    func_00598988(mTransaction, "parentalEmail", mParentalEmail, sizeof(mParentalEmail));
    func_00598988(mTransaction, "countryCode", mCountryCode, sizeof(mCountryCode));
    func_00598988(mTransaction, "countryDesc", mCountryDescription, sizeof(mCountryDescription));
    mAllowEAEmail = func_00598878(mTransaction, "eaMailFlag", 0);
    mAllowThirdPartyEmail = func_00598878(mTransaction, "thirdPartyMailFlag", 0);
}

s64 AccountGetAccountResult::GetUserId() const
{
    return mUserId;
}

s32 AccountGetAccountResult::GetDOBMonth() const
{
    return mDOBMonth;
}

s32 AccountGetAccountResult::GetDOBDay() const
{
    return mDOBDay;
}

s32 AccountGetAccountResult::GetDOBYear() const
{
    return mDOBYear;
}

const char *AccountGetAccountResult::GetEmail() const
{
    return mEmail;
}

const char *AccountGetAccountResult::GetParentalEmail() const
{
    return mParentalEmail;
}

const char *AccountGetAccountResult::GetCountryCode() const
{
    return mCountryCode;
}

const char *AccountGetAccountResult::GetCountryDescription() const
{
    return mCountryDescription;
}

u8 AccountGetAccountResult::AllowEAEmail() const
{
    return mAllowEAEmail;
}

u8 AccountGetAccountResult::AllowThirdPartyEmail() const
{
    return mAllowThirdPartyEmail;
}

class AccountGetCountryListResult {
public:
    AccountGetCountryListResult(Transaction *t);
    void Reset();

private:
    Transaction *mTransaction; /* 0x00 */
    s32 mField04;              /* 0x04 */
};

AccountGetCountryListResult::AccountGetCountryListResult(Transaction *t)
{
    mTransaction = t;
    Reset();
}

void AccountGetCountryListResult::Reset()
{
    mField04 = 0;
}

class AccountGetSubAccountsResult {
public:
    AccountGetSubAccountsResult(Transaction *t);
    void Reset();

private:
    Transaction *mTransaction; /* 0x00 */
    s32 mField04;              /* 0x04 */
};

AccountGetSubAccountsResult::AccountGetSubAccountsResult(Transaction *t)
{
    mTransaction = t;
    Reset();
}

void AccountGetSubAccountsResult::Reset()
{
    mField04 = 0;
}

class AccountGetTermsOfServiceResult {
public:
    AccountGetTermsOfServiceResult(Transaction *t);
    u32 GetTosSize();
    s32 GetTos(char *buf, unsigned int size);

private:
    Transaction *mTransaction; /* 0x00 */
};

AccountGetTermsOfServiceResult::AccountGetTermsOfServiceResult(Transaction *t)
{
    mTransaction = t;
}

u32 AccountGetTermsOfServiceResult::GetTosSize()
{
    return func_005DA340(mTransaction->GetBuffer());
}

s32 AccountGetTermsOfServiceResult::GetTos(char *buf, unsigned int size)
{
    return func_00598988(mTransaction, "tos", buf, size);
}

class AccountLoginResult {
public:
    AccountLoginResult(Transaction *t);
    const char *GetLkey() const;
    s64 GetUserId() const;
    const char *GetEncryptedInfo() const;

private:
    Transaction *mTransaction; /* 0x00 */
    char mLkey[0x40];          /* 0x04 */
    u8 pad44[0x04];
    s64 mUserId;               /* 0x48 */
    char mEncryptedInfo[0x200];/* 0x50 */
};

AccountLoginResult::AccountLoginResult(Transaction *t)
{
    mTransaction = t;
    func_00598988(t, "lkey", mLkey, sizeof(mLkey));
    mUserId = func_00598808(mTransaction, "userId", 0);
    if (func_00598988(mTransaction, "encryptedLoginInfo", mEncryptedInfo, sizeof(mEncryptedInfo)) == 0) {
        mEncryptedInfo[0] = 0;
    }
}

const char *AccountLoginResult::GetLkey() const
{
    return mLkey;
}

s64 AccountLoginResult::GetUserId() const
{
    return mUserId;
}

const char *AccountLoginResult::GetEncryptedInfo() const
{
    return mEncryptedInfo;
}

class AccountLoginSubAccountResult {
public:
    AccountLoginSubAccountResult(Transaction *t);
    const char *GetLkey() const;
    s64 GetUserId() const;

private:
    Transaction *mTransaction; /* 0x00 */
    char mLkey[0x40];          /* 0x04 */
    u8 pad44[0x04];
    s64 mUserId;               /* 0x48 */
};

AccountLoginSubAccountResult::AccountLoginSubAccountResult(Transaction *t)
{
    mTransaction = t;
    func_00598988(t, &data_0076E928, mLkey, sizeof(mLkey));
    mUserId = func_00598808(mTransaction, &data_0076E930, 0);
}

const char *AccountLoginSubAccountResult::GetLkey() const
{
    return mLkey;
}

s64 AccountLoginSubAccountResult::GetUserId() const
{
    return mUserId;
}

class AccountSuggestScreenNamesResult {
public:
    AccountSuggestScreenNamesResult(Transaction *t);
    void Reset();

private:
    Transaction *mTransaction; /* 0x00 */
    s32 mField04;              /* 0x04 */
};

AccountSuggestScreenNamesResult::AccountSuggestScreenNamesResult(Transaction *t)
{
    mTransaction = t;
    Reset();
}

void AccountSuggestScreenNamesResult::Reset()
{
    mField04 = 0;
}

class AccountSuggestSubScreenNamesResult {
public:
    AccountSuggestSubScreenNamesResult(Transaction *t);
    void Reset();

private:
    Transaction *mTransaction; /* 0x00 */
    s32 mField04;              /* 0x04 */
};

AccountSuggestSubScreenNamesResult::AccountSuggestSubScreenNamesResult(Transaction *t)
{
    mTransaction = t;
    Reset();
}

void AccountSuggestSubScreenNamesResult::Reset()
{
    mField04 = 0;
}

class AccountValidationErrorResponse {
public:
    AccountValidationErrorResponse(Transaction *t);
    void Reset();

private:
    Transaction *mTransaction; /* 0x00 */
    s32 mField04;              /* 0x04 */
};

AccountValidationErrorResponse::AccountValidationErrorResponse(Transaction *t)
{
    mTransaction = t;
    mField04 = 0;
}

void AccountValidationErrorResponse::Reset()
{
    mField04 = 0;
}

class AccountXBLLoginResult {
public:
    AccountXBLLoginResult(Transaction *t);
    const char *GetLkey() const;
    s64 GetUserId() const;

private:
    Transaction *mTransaction; /* 0x00 */
    char mLkey[0x40];          /* 0x04 */
    u8 pad44[0x04];
    s64 mUserId;               /* 0x48 */
};

AccountXBLLoginResult::AccountXBLLoginResult(Transaction *t)
{
    mTransaction = t;
    func_00598988(t, &data_0076E928, mLkey, sizeof(mLkey));
    mUserId = func_00598808(mTransaction, &data_0076E930, 0);
}

const char *AccountXBLLoginResult::GetLkey() const
{
    return mLkey;
}

s64 AccountXBLLoginResult::GetUserId() const
{
    return mUserId;
}

} // namespace Fesl

struct CountryReader58F350 {
    Fesl::Transaction *mTransaction;
    s32 mIndex;
};

extern "C" bool func_0058F350(CountryReader58F350 *arg0, Fesl::AccountCountryListItem *arg1)
{
    if (!arg1->Init(arg0->mTransaction, arg0->mIndex))
    {
        return false;
    }
    arg0->mIndex++;
    return true;
}
