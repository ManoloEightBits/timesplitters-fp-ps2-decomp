#include "common/types.h"

typedef struct UnkObj5FC1E8
{
    s32 mField00; /* 0x00 */
    char pad04[0x84];
    s64 mField88; /* 0x88 */
    s8 mField90; /* 0x90 */
    char pad91[0x87];
    s8 mField118; /* 0x118 */
} UnkObj5FC1E8;

typedef struct UnkObj5FC540
{
    s32 mField00; /* 0x00 */
    char pad04[0x200];
    s32 mField204; /* 0x204 */
    s8 mField208; /* 0x208 */
} UnkObj5FC540;

typedef struct UnkObj5FC690
{
    s32 mField00; /* 0x00 */
    s8 mField04; /* 0x04 */
} UnkObj5FC690;

typedef struct UnkObj5FC7F8
{
    s32 mField00; /* 0x00 */
    char pad04[0x108];
    s8 mField10C; /* 0x10C */
    char pad10D[0x7F];
    s32 mField18C; /* 0x18C */
    char pad190[0x120];
    s32 mField2B0; /* 0x2B0 */
} UnkObj5FC7F8;

typedef struct UnkObj5FCB00
{
    s32 mField00; /* 0x00 */
    char pad04[0x80];
    s32 mField84; /* 0x84 */
} UnkObj5FCB00;

extern "C" {
    extern s32 data_0076E960;
    extern s32 data_0076E970;
    extern s32 data_0076E980;
    extern s32 data_0076E988;
    extern s32 data_0076E9A8;
    extern s32 data_0076E9B8;
    extern s32 data_0076E9F0;
    extern s32 data_0076E9F8;
    extern s32 data_0076EA00;
    extern s32 data_0076EA08;
    extern s32 data_0076EA10;
    extern s32 data_0076EA18;
    extern s32 data_0076EA20;
    extern s32 data_0076EA28;
    extern s32 data_0076EA30;
    extern s32 data_0076EA38;
    extern s32 data_0076EA40;
    extern s32 data_0076EA58;
    s32 func_00598768(s32, const void *, s32);
    s32 func_00598988(s32, const void *, const void *, s32);
    s64 func_00598808(s32, const void *, s32);
    void func_005D9DB8(const void *, const char *);
}

namespace Fesl {
class Transaction;

class MessengerAdminResult {
public:
    MessengerAdminResult(Fesl::Transaction* arg1);
};

MessengerAdminResult::MessengerAdminResult(Fesl::Transaction* arg1)
{
    ((UnkObj5FCB00 *)this)->mField00 = ((s32)arg1);
    func_00598988(((s32)arg1), &data_0076EA10, ((u8 *)((UnkObj5FCB00 *)this)) + 4, 8);
    ((UnkObj5FCB00 *)this)->mField84 = func_00598768(((UnkObj5FCB00 *)this)->mField00, &data_0076EA58, 0);
}

class MessengerBroadcastResult {
public:
    MessengerBroadcastResult(Fesl::Transaction* arg1);
};

MessengerBroadcastResult::MessengerBroadcastResult(Fesl::Transaction* arg1)
{
    ((UnkObj5FC690 *)this)->mField00 = ((s32)arg1);
    if (func_00598988(((s32)arg1), &data_0076EA20, ((u8 *)((UnkObj5FC690 *)this)) + 4, 0x100) == 0)
    {
        ((UnkObj5FC690 *)this)->mField04 = 0;
    }
}

class MessengerGameInviteNoticeResult {
public:
    MessengerGameInviteNoticeResult(Fesl::Transaction* arg1);
};

MessengerGameInviteNoticeResult::MessengerGameInviteNoticeResult(Fesl::Transaction* arg1)
{
    ((UnkObj5FC540 *)this)->mField00 = ((s32)arg1);
    func_00598988(((s32)arg1), &data_0076EA08, ((u8 *)((UnkObj5FC540 *)this)) + 4, 0x80);
    func_00598988(((UnkObj5FC540 *)this)->mField00, &data_0076E960, ((u8 *)((UnkObj5FC540 *)this)) + 0x84, 0x80);
    func_00598988(((UnkObj5FC540 *)this)->mField00, &data_0076EA10, ((u8 *)((UnkObj5FC540 *)this)) + 0x104, 8);
    func_00598988(((UnkObj5FC540 *)this)->mField00, &data_0076E9A8, ((u8 *)((UnkObj5FC540 *)this)) + 0x184, 0x80);
    ((UnkObj5FC540 *)this)->mField204 = func_00598768(((UnkObj5FC540 *)this)->mField00, &data_0076E970, 0);
    if (func_00598988(((UnkObj5FC540 *)this)->mField00, &data_0076EA18, ((u8 *)((UnkObj5FC540 *)this)) + 0x208, 0x100) == 0)
    {
        ((UnkObj5FC540 *)this)->mField208 = 0;
    }
}

class MessengerMutualRosterNoticeResult {
public:
    MessengerMutualRosterNoticeResult(Fesl::Transaction* arg1);
};

MessengerMutualRosterNoticeResult::MessengerMutualRosterNoticeResult(Fesl::Transaction* arg1)
{
    ((UnkObj5FC1E8 *)this)->mField00 = ((s32)arg1);
    func_00598988(((s32)arg1), &data_0076E960, ((u8 *)((UnkObj5FC1E8 *)this)) + 4, 0x80);
    ((UnkObj5FC1E8 *)this)->mField88 = func_00598808(((UnkObj5FC1E8 *)this)->mField00, &data_0076E9F0, 0);
    if (func_00598988(((UnkObj5FC1E8 *)this)->mField00, &data_0076E9F8, ((u8 *)((UnkObj5FC1E8 *)this)) + 0x90, 0x100) == 0)
    {
        ((UnkObj5FC1E8 *)this)->mField90 = 0;
    }
    func_00598988(((UnkObj5FC1E8 *)this)->mField00, &data_0076EA00, ((u8 *)((UnkObj5FC1E8 *)this)) + 0x110, 8);
    if (func_00598988(((UnkObj5FC1E8 *)this)->mField00, &data_0076E9B8, ((u8 *)((UnkObj5FC1E8 *)this)) + 0x118, 8) == 0)
    {
        ((UnkObj5FC1E8 *)this)->mField118 = 0;
    }
}

class MessengerReceiveResult {
public:
    MessengerReceiveResult(Fesl::Transaction* arg1);
};

MessengerReceiveResult::MessengerReceiveResult(Fesl::Transaction* arg1)
{
    void *temp_s0;

    ((UnkObj5FC7F8 *)this)->mField00 = ((s32)arg1);
    temp_s0 = ((u8 *)((UnkObj5FC7F8 *)this)) + 0x8C;
    func_00598988(((s32)arg1), &data_0076EA10, ((u8 *)((UnkObj5FC7F8 *)this)) + 4, 8);
    func_00598988(((UnkObj5FC7F8 *)this)->mField00, &data_0076E960, ((u8 *)((UnkObj5FC7F8 *)this)) + 0xC, 0x80);
    if (func_00598988(((UnkObj5FC7F8 *)this)->mField00, &data_0076E980, temp_s0, 0x80) == 0)
    {
        func_005D9DB8(temp_s0, "messaging.ea.com");
    }
    if (func_00598988(((UnkObj5FC7F8 *)this)->mField00, &data_0076E988, ((u8 *)((UnkObj5FC7F8 *)this)) + 0x10C, 0x80) == 0)
    {
        ((UnkObj5FC7F8 *)this)->mField10C = 0;
    }
    ((UnkObj5FC7F8 *)this)->mField18C = func_00598768(((UnkObj5FC7F8 *)this)->mField00, &data_0076EA28, 1);
    func_00598988(((UnkObj5FC7F8 *)this)->mField00, &data_0076EA30, ((u8 *)((UnkObj5FC7F8 *)this)) + 0x190, 0x20);
    func_00598988(((UnkObj5FC7F8 *)this)->mField00, &data_0076EA38, ((u8 *)((UnkObj5FC7F8 *)this)) + 0x1B0, 0x100);
    ((UnkObj5FC7F8 *)this)->mField2B0 = func_00598768(((UnkObj5FC7F8 *)this)->mField00, &data_0076EA40, 1);
}

} // namespace Fesl
