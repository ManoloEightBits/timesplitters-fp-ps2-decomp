#include "common/types.h"

typedef struct UnkObj5FD1B8
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s8 mField08; /* 0x08 */
} UnkObj5FD1B8;

typedef struct UnkObj5FD2D8
{
    s32 mField00; /* 0x00 */
    char pad04[0x4];
    s64 mField08; /* 0x08 */
    s64 mField10; /* 0x10 */
    s32 mField18; /* 0x18 */
    s32 mField1C; /* 0x1C */
    s32 mField20; /* 0x20 */
} UnkObj5FD2D8;

extern "C" {
    extern s32 data_0076EA80;
    extern s32 data_0076EA90;
    extern s32 data_0076EA98;
    extern s32 data_0076EAA0;
    extern s32 data_0076EAA8;
    s32 func_00598768(s32, const void *, s32);
    s32 func_00598988(s32, const void *, const void *, s32);
    s64 func_00598808(s32, const void *, s32);
    s8 func_00598878(s32, const char *, s32);
    void func_005FD200(const void *);
    void func_005FD3F0(const void *);
}

namespace Fesl {
class Transaction;

class ClubGetClubResult {
public:
    ClubGetClubResult(Fesl::Transaction* arg1);
};

ClubGetClubResult::ClubGetClubResult(Fesl::Transaction* arg1)
{
    ((UnkObj5FD2D8 *)this)->mField00 = ((s32)arg1);
    ((UnkObj5FD2D8 *)this)->mField08 = func_00598808(((s32)arg1), &data_0076EA90, 0);
    func_00598988(((UnkObj5FD2D8 *)this)->mField00, &data_0076EA98, ((u8 *)((UnkObj5FD2D8 *)this)) + 0x28, 0x40);
    func_00598988(((UnkObj5FD2D8 *)this)->mField00, "Description", ((u8 *)((UnkObj5FD2D8 *)this)) + 0x68, 0xFF);
    ((UnkObj5FD2D8 *)this)->mField18 = func_00598768(((UnkObj5FD2D8 *)this)->mField00, &data_0076EAA0, 0);
    ((UnkObj5FD2D8 *)this)->mField1C = func_00598768(((UnkObj5FD2D8 *)this)->mField00, &data_0076EA80, 0);
    ((UnkObj5FD2D8 *)this)->mField10 = func_00598808(((UnkObj5FD2D8 *)this)->mField00, &data_0076EAA8, 0);
    ((UnkObj5FD2D8 *)this)->mField20 = func_00598768(((UnkObj5FD2D8 *)this)->mField00, "MemberCount", 0);
    func_005FD3F0(((UnkObj5FD2D8 *)this));
}

class ClubListClubsResult {
public:
    ClubListClubsResult(Fesl::Transaction* arg1);
};

ClubListClubsResult::ClubListClubsResult(Fesl::Transaction* arg1)
{
    ((UnkObj5FD1B8 *)this)->mField00 = ((s32)arg1);
    ((UnkObj5FD1B8 *)this)->mField08 = func_00598878(((s32)arg1), "nextChunkFlag", 0);
    func_005FD200(((UnkObj5FD1B8 *)this));
}

} // namespace Fesl
