#include "common/types.h"

namespace Fesl {
class RecordGetRecordResult {
public:
    s32 GetLastModified();
    s32 GetState();

private:
    u8 pad00[0x24];
    s32 mField24;
};

s32 RecordGetRecordResult::GetLastModified()
{
    return ((s32)this) + 4;
}

s32 RecordGetRecordResult::GetState()
{
    switch (mField24) {
    case 0:
        return 0;
    case 1:
        return 1;
    default:
        return -1;
    }
}

} // namespace Fesl
