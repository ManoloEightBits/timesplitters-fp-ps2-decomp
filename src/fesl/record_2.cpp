#include "common/types.h"

typedef struct UnkObj5FCEB8
{
    s32 mField00; /* 0x00 */
    char pad04[0x20];
    s32 mField24; /* 0x24 */
    s64 mField28; /* 0x28 */
} UnkObj5FCEB8;

extern "C" {
    extern s32 data_0076EA80;
    extern s32 data_0076EA88;
    s32 func_00598768(s32, const void *, s32);
    s32 func_00598988(s32, const void *, const void *, s32);
    void func_005FCF70(const void *);
}

namespace Fesl {
class Transaction;

class RecordGetRecordResult {
public:
    RecordGetRecordResult(Fesl::Transaction* arg1);
};

RecordGetRecordResult::RecordGetRecordResult(Fesl::Transaction* arg1)
{
    ((UnkObj5FCEB8 *)this)->mField00 = ((s32)arg1);
    func_00598988(((s32)arg1), "LastModified", ((u8 *)((UnkObj5FCEB8 *)this)) + 4, 0x20);
    ((UnkObj5FCEB8 *)this)->mField24 = func_00598768(((UnkObj5FCEB8 *)this)->mField00, &data_0076EA80, 0);
    ((UnkObj5FCEB8 *)this)->mField28 = func_00598768(((UnkObj5FCEB8 *)this)->mField00, &data_0076EA88, 0);
    func_005FCF70(((UnkObj5FCEB8 *)this));
}

} // namespace Fesl
