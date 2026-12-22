#include "common/types.h"

typedef struct UnkObj5FCF68
{
    char pad00[0x28];
    s64 mField28; /* 0x28 */
} UnkObj5FCF68;

typedef struct UnkObj5FCF70
{
    char pad00[0x30];
    s32 mField30; /* 0x30 */
} UnkObj5FCF70;

namespace Fesl {
class RecordGetRecordResult {
public:
    s64 GetTTL();
    void Reset();
};

s64 RecordGetRecordResult::GetTTL()
{
    return ((UnkObj5FCF68 *)this)->mField28;
}

void RecordGetRecordResult::Reset()
{
    ((UnkObj5FCF70 *)this)->mField30 = 0;
}

} // namespace Fesl
