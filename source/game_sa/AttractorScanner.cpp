#include "StdInc.h"

#include "AttractorScanner.h"

#include <cstring>

void CAttractorScanner::Clear() {
    std::memset(field_18, 0, sizeof(field_18));
    std::memset(field_40, 0, sizeof(field_40));
    static constexpr float kMinDistSq[10] = {
        25.0f, 25.0f, 25.0f, 25.0f, 225.0f, 25.0f, 25.0f, 225.0f, 25.0f, 25.0f,
    };
    std::memcpy(field_68, kMinDistSq, sizeof(kMinDistSq));
}
