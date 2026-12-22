#include "common/types.h"

namespace Fesl {
class RecordGetRecordResult {
public:
    s32 GetLastModified();
};

s32 RecordGetRecordResult::GetLastModified()
{
    return ((s32)this) + 4;
}

} // namespace Fesl
