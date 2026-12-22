#include "common/types.h"

typedef struct UnkObj5FBDE8
{
    s32 mField00; /* 0x00 */
    char pad04[0x100];
    s8 mField104; /* 0x104 */
} UnkObj5FBDE8;

extern "C" {
    extern s32 data_0076E960;
    extern s32 data_0076E980;
    extern s32 data_0076E988;
    s32 func_00598988(s32, const void *, const void *, s32);
    void func_005D9DB8(const void *, const char *);
}

namespace Fesl {
class Transaction;

class MessengerUserResult {
public:
    MessengerUserResult(Fesl::Transaction* arg1);
};

MessengerUserResult::MessengerUserResult(Fesl::Transaction* arg1)
{
    void *temp_s0;

    ((UnkObj5FBDE8 *)this)->mField00 = ((s32)arg1);
    temp_s0 = ((u8 *)((UnkObj5FBDE8 *)this)) + 0x84;
    func_00598988(((s32)arg1), &data_0076E960, ((u8 *)((UnkObj5FBDE8 *)this)) + 4, 0x80);
    if (func_00598988(((UnkObj5FBDE8 *)this)->mField00, &data_0076E980, temp_s0, 0x80) == 0)
    {
        func_005D9DB8(temp_s0, "messaging.ea.com");
    }
    if (func_00598988(((UnkObj5FBDE8 *)this)->mField00, &data_0076E988, ((u8 *)((UnkObj5FBDE8 *)this)) + 0x104, 0x80) == 0)
    {
        ((UnkObj5FBDE8 *)this)->mField104 = 0;
    }
}

} // namespace Fesl
