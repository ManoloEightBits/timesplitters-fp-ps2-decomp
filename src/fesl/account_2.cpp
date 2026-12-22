#include "common/types.h"

typedef struct UnkObj5FB470
{
    s32 mField00; /* 0x00 */
    char pad04[0x44];
    s64 mField48; /* 0x48 */
} UnkObj5FB470;

typedef struct UnkObj5FBB40
{
    s32 mField00; /* 0x00 */
    char pad04[0x44];
    s64 mField48; /* 0x48 */
} UnkObj5FBB40;

extern "C" {
    extern s32 data_0076E928;
    extern s32 data_0076E930;
    s64 func_00598808(s32, const void *, s32);
    void func_00598988(s32, const void *, const void *, s32);
}

namespace Fesl {
class Transaction;

class AccountLoginSubAccountResult {
public:
    AccountLoginSubAccountResult(Fesl::Transaction* arg1);
};

AccountLoginSubAccountResult::AccountLoginSubAccountResult(Fesl::Transaction* arg1)
{
    ((UnkObj5FB470 *)this)->mField00 = ((s32)arg1);
    func_00598988(((s32)arg1), &data_0076E928, ((u8 *)((UnkObj5FB470 *)this)) + 4, 0x40);
    ((UnkObj5FB470 *)this)->mField48 = func_00598808(((UnkObj5FB470 *)this)->mField00, &data_0076E930, 0);
}

class AccountXBLLoginResult {
public:
    AccountXBLLoginResult(Fesl::Transaction* arg1);
};

AccountXBLLoginResult::AccountXBLLoginResult(Fesl::Transaction* arg1)
{
    ((UnkObj5FBB40 *)this)->mField00 = ((s32)arg1);
    func_00598988(((s32)arg1), &data_0076E928, ((u8 *)((UnkObj5FBB40 *)this)) + 4, 0x40);
    ((UnkObj5FBB40 *)this)->mField48 = func_00598808(((UnkObj5FBB40 *)this)->mField00, &data_0076E930, 0);
}

} // namespace Fesl
