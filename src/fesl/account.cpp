#include "common/types.h"

typedef struct UnkObj5FB400
{
    char pad00[0x48];
    s64 mField48; /* 0x48 */
} UnkObj5FB400;

typedef struct UnkObj5FB4D8
{
    char pad00[0x48];
    s64 mField48; /* 0x48 */
} UnkObj5FB4D8;

typedef struct UnkObj5FB600
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
} UnkObj5FB600;

typedef struct UnkObj5FB608
{
    char pad00[0x88];
    s32 mField88; /* 0x88 */
} UnkObj5FB608;

typedef struct UnkObj5FB640
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FB640;

typedef struct UnkObj5FB6D8
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FB6D8;

typedef struct UnkObj5FB710
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FB710;

typedef struct UnkObj5FB728
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FB728;

typedef struct UnkObj5FB738
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FB738;

typedef struct UnkObj5FB970
{
    char pad00[0x8];
    s64 mField08; /* 0x08 */
} UnkObj5FB970;

typedef struct UnkObj5FB978
{
    char pad00[0x10];
    s32 mField10; /* 0x10 */
} UnkObj5FB978;

typedef struct UnkObj5FB980
{
    char pad00[0x14];
    s32 mField14; /* 0x14 */
} UnkObj5FB980;

typedef struct UnkObj5FB988
{
    char pad00[0x18];
    s32 mField18; /* 0x18 */
} UnkObj5FB988;

typedef struct UnkObj5FB9D0
{
    char pad00[0x120];
    u8 mField120; /* 0x120 */
} UnkObj5FB9D0;

typedef struct UnkObj5FB9D8
{
    char pad00[0x121];
    u8 mField121; /* 0x121 */
} UnkObj5FB9D8;

typedef struct UnkObj5FBA10
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FBA10;

typedef struct UnkObj5FBBA8
{
    char pad00[0x48];
    s64 mField48; /* 0x48 */
} UnkObj5FBBA8;

namespace Fesl {
class Transaction;

class AccountCountryListItem {
public:
    s32 GetParentalControlAgeLimit() const;
    s32 GetRegistrationAgeLimit() const;
};

s32 AccountCountryListItem::GetParentalControlAgeLimit() const
{
    return ((UnkObj5FB600 *)this)->mField84;
}

s32 AccountCountryListItem::GetRegistrationAgeLimit() const
{
    return ((UnkObj5FB608 *)this)->mField88;
}

class AccountGetAccountResult {
public:
    s64 GetUserId() const;
    s32 GetDOBMonth() const;
    s32 GetDOBDay() const;
    s32 GetDOBYear() const;
    u8 AllowEAEmail() const;
    u8 AllowThirdPartyEmail() const;
};

s64 AccountGetAccountResult::GetUserId() const
{
    return ((UnkObj5FB970 *)this)->mField08;
}

s32 AccountGetAccountResult::GetDOBMonth() const
{
    return ((UnkObj5FB978 *)this)->mField10;
}

s32 AccountGetAccountResult::GetDOBDay() const
{
    return ((UnkObj5FB980 *)this)->mField14;
}

s32 AccountGetAccountResult::GetDOBYear() const
{
    return ((UnkObj5FB988 *)this)->mField18;
}

u8 AccountGetAccountResult::AllowEAEmail() const
{
    return ((UnkObj5FB9D0 *)this)->mField120;
}

u8 AccountGetAccountResult::AllowThirdPartyEmail() const
{
    return ((UnkObj5FB9D8 *)this)->mField121;
}

class AccountGetCountryListResult {
public:
    AccountGetCountryListResult(Fesl::Transaction *arg1);
    void Reset();
};

AccountGetCountryListResult::AccountGetCountryListResult(Fesl::Transaction *arg1)
{
    *((s32 *)this) = (s32)arg1;
    Reset();
}

void AccountGetCountryListResult::Reset()
{
    ((UnkObj5FB640 *)this)->mField04 = 0;
}

class AccountGetSubAccountsResult {
public:
    AccountGetSubAccountsResult(Fesl::Transaction *arg1);
    void Reset();
};

AccountGetSubAccountsResult::AccountGetSubAccountsResult(Fesl::Transaction *arg1)
{
    *((s32 *)this) = (s32)arg1;
    Reset();
}

void AccountGetSubAccountsResult::Reset()
{
    ((UnkObj5FBA10 *)this)->mField04 = 0;
}

class AccountLoginResult {
public:
    s64 GetUserId() const;
};

s64 AccountLoginResult::GetUserId() const
{
    return ((UnkObj5FB400 *)this)->mField48;
}

class AccountLoginSubAccountResult {
public:
    s64 GetUserId() const;
};

s64 AccountLoginSubAccountResult::GetUserId() const
{
    return ((UnkObj5FB4D8 *)this)->mField48;
}

class AccountSuggestScreenNamesResult {
public:
    AccountSuggestScreenNamesResult(Fesl::Transaction *arg1);
    void Reset();
};

AccountSuggestScreenNamesResult::AccountSuggestScreenNamesResult(Fesl::Transaction *arg1)
{
    *((s32 *)this) = (s32)arg1;
    Reset();
}

void AccountSuggestScreenNamesResult::Reset()
{
    ((UnkObj5FB6D8 *)this)->mField04 = 0;
}

class AccountSuggestSubScreenNamesResult {
public:
    AccountSuggestSubScreenNamesResult(Fesl::Transaction *arg1);
    void Reset();
};

AccountSuggestSubScreenNamesResult::AccountSuggestSubScreenNamesResult(Fesl::Transaction *arg1)
{
    *((s32 *)this) = (s32)arg1;
    Reset();
}

void AccountSuggestSubScreenNamesResult::Reset()
{
    ((UnkObj5FB710 *)this)->mField04 = 0;
}

class AccountValidationErrorResponse {
public:
    AccountValidationErrorResponse(Fesl::Transaction* arg1);
    void Reset();
};

AccountValidationErrorResponse::AccountValidationErrorResponse(Fesl::Transaction* arg1)
{
    ((UnkObj5FB728 *)this)->mField00 = ((s32)arg1);
    ((UnkObj5FB728 *)this)->mField04 = 0;
}

void AccountValidationErrorResponse::Reset()
{
    ((UnkObj5FB738 *)this)->mField04 = 0;
}

class AccountXBLLoginResult {
public:
    s64 GetUserId() const;
};

s64 AccountXBLLoginResult::GetUserId() const
{
    return ((UnkObj5FBBA8 *)this)->mField48;
}

} // namespace Fesl
