#include "common/types.h"

typedef struct UnkObj5FEE30
{
    char pad00[0x484];
    s32 mField484; /* 0x484 */
} UnkObj5FEE30;

typedef struct UnkObj5FEE38
{
    char pad00[0x488];
    s32 mField488; /* 0x488 */
} UnkObj5FEE38;

typedef struct UnkObj5FEE40
{
    char pad00[0x490];
    s64 mField490; /* 0x490 */
} UnkObj5FEE40;

typedef struct UnkObj5FEE58
{
    char pad00[0x4];
    s32 mField04; /* 0x04 */
} UnkObj5FEE58;

typedef struct UnkObj608FA8
{
    char pad00[0x204];
    s32 mField204; /* 0x204 */
} UnkObj608FA8;

namespace Fesl {
class ConnectGoodbyeResult {
public:
    s32 GetReason();
};

s32 ConnectGoodbyeResult::GetReason()
{
    return ((UnkObj5FEE58 *)this)->mField04;
}

class ConnectHelloResult {
public:
    s32 GetTheaterPort();
    s32 GetMessengerPort();
    s64 GetActivityTimeout();
};

s32 ConnectHelloResult::GetTheaterPort()
{
    return ((UnkObj5FEE30 *)this)->mField484;
}

s32 ConnectHelloResult::GetMessengerPort()
{
    return ((UnkObj5FEE38 *)this)->mField488;
}

s64 ConnectHelloResult::GetActivityTimeout()
{
    return ((UnkObj5FEE40 *)this)->mField490;
}

class ConnectMemCheckResult {
public:
    s32 GetSalt();
};

s32 ConnectMemCheckResult::GetSalt()
{
    return ((UnkObj608FA8 *)this)->mField204;
}

} // namespace Fesl
