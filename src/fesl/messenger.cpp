#include "common/types.h"

typedef struct UnkObj5FBCC0
{
    char pad00[0x104];
    s32 mField104; /* 0x104 */
} UnkObj5FBCC0;

typedef struct UnkObj5FBD08
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FBD08;

typedef struct UnkObj5FBD48
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FBD48;

typedef struct UnkObj5FC118
{
    char pad00[0x38C];
    s32 mField38C; /* 0x38C */
} UnkObj5FC118;

typedef struct UnkObj5FC130
{
    char pad00[0x490];
    s32 mField490; /* 0x490 */
} UnkObj5FC130;

typedef struct UnkObj5FC2A8
{
    char pad00[0x88];
    s64 mField88; /* 0x88 */
} UnkObj5FC2A8;

typedef struct UnkObj5FC300
{
    s32 mField00; /* 0x00 */
    s32 mField04; /* 0x04 */
} UnkObj5FC300;

typedef struct UnkObj5FC340
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FC340;

typedef struct UnkObj5FC448
{
    char pad00[0x88];
    s64 mField88; /* 0x88 */
} UnkObj5FC448;

typedef struct UnkObj5FC630
{
    char pad00[0x204];
    s32 mField204; /* 0x204 */
} UnkObj5FC630;

typedef struct UnkObj5FC960
{
    char pad00[0x18C];
    s32 mField18C; /* 0x18C */
} UnkObj5FC960;

typedef struct UnkObj5FC988
{
    char pad00[0x2B0];
    s32 mField2B0; /* 0x2B0 */
} UnkObj5FC988;

typedef struct UnkObj5FCA58
{
    char pad00[0x44];
    s8 mField44; /* 0x44 */
} UnkObj5FCA58;

typedef struct UnkObj5FCB58
{
    char pad00[0x84];
    s32 mField84; /* 0x84 */
} UnkObj5FCB58;

extern "C" {
    extern s32 data_0076E978;
    s32 func_00598768(s32, void *, s32);
}

namespace Fesl {
class Transaction;

class MessengerAdminResult {
public:
    s32 GetTime();
};

s32 MessengerAdminResult::GetTime()
{
    return ((UnkObj5FCB58 *)this)->mField84;
}

class MessengerAuthenticateResult {
public:
    s32 GetTitleId() const;
};

s32 MessengerAuthenticateResult::GetTitleId() const
{
    return ((UnkObj5FBCC0 *)this)->mField104;
}

class MessengerFindUsersResult {
public:
    MessengerFindUsersResult(Fesl::Transaction* arg1);
    s32 GetSize();
};

MessengerFindUsersResult::MessengerFindUsersResult(Fesl::Transaction* arg1)
{
    ((UnkObj5FBD08 *)this)->mField00 = ((s32)arg1);
    ((UnkObj5FBD08 *)this)->mField04 = func_00598768(((s32)arg1), &data_0076E978, 0);
}

s32 MessengerFindUsersResult::GetSize()
{
    return ((UnkObj5FBD48 *)this)->mField04;
}

class MessengerGameInviteNoticeResult {
public:
    s32 GetTitleId();
};

s32 MessengerGameInviteNoticeResult::GetTitleId()
{
    return ((UnkObj5FC630 *)this)->mField204;
}

class MessengerGetEmailForwardingResult {
public:
    s32 IsEnabled();
};

s32 MessengerGetEmailForwardingResult::IsEnabled()
{
    return ((UnkObj5FCA58 *)this)->mField44 == 0x54;
}

class MessengerGetRosterResult {
public:
    MessengerGetRosterResult(Fesl::Transaction* arg1);
    s32 GetSize();
};

MessengerGetRosterResult::MessengerGetRosterResult(Fesl::Transaction* arg1)
{
    ((UnkObj5FC300 *)this)->mField00 = ((s32)arg1);
    ((UnkObj5FC300 *)this)->mField04 = func_00598768(((s32)arg1), &data_0076E978, 0);
}

s32 MessengerGetRosterResult::GetSize()
{
    return ((UnkObj5FC340 *)this)->mField04;
}

class MessengerMutualRosterNoticeResult {
public:
    s64 GetUserId();
};

s64 MessengerMutualRosterNoticeResult::GetUserId()
{
    return ((UnkObj5FC2A8 *)this)->mField88;
}

class MessengerPresenceResult {
public:
    s32 GetTitleId();
    s32 GetAttributes();
};

s32 MessengerPresenceResult::GetTitleId()
{
    return ((UnkObj5FC118 *)this)->mField38C;
}

s32 MessengerPresenceResult::GetAttributes()
{
    return ((UnkObj5FC130 *)this)->mField490;
}

class MessengerReceiveResult {
public:
    s32 NoReply();
    s32 GetTime();
};

s32 MessengerReceiveResult::NoReply()
{
    return ((UnkObj5FC988 *)this)->mField2B0 == 1;
}

s32 MessengerReceiveResult::GetTime()
{
    return ((UnkObj5FC960 *)this)->mField18C;
}

class MessengerRosterResult {
public:
    s64 GetUserId();
};

s64 MessengerRosterResult::GetUserId()
{
    return ((UnkObj5FC448 *)this)->mField88;
}

} // namespace Fesl
