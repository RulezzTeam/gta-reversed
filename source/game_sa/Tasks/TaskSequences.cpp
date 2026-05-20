#include "StdInc.h"

void CTaskSequences::InjectHooks() {
    RH_ScopedClass(CTaskSequences);
    RH_ScopedCategory("Tasks");

    RH_ScopedInstall(Init, 0x632D90);
    RH_ScopedInstall(CleanUpForShutdown, 0x632DD0);
    RH_ScopedInstall(GetAvailableSlot, 0x632E00);
}

// 0x632D90
void CTaskSequences::Init() {
    ms_iActiveSequence = -1;
    CleanUpForShutdown();
}

// 0x632DD0
void CTaskSequences::CleanUpForShutdown() {
    for (auto i = 0; i < NUM_SEQUENCES; i++) {
        ms_bIsOpened[i] = false;
        auto taskSequence = &ms_taskSequence[i];
        taskSequence->Flush();
    }
}

// 0x632E00
int32 CTaskSequences::GetAvailableSlot(uint8 bSequenceForMission) {
    // Mission sequences live in the upper half of the table (32..64),
    // non-mission sequences in the lower half (0..32).
    constexpr int32 NON_MISSION_RANGE_START = 0;
    constexpr int32 NON_MISSION_RANGE_END   = NUM_SEQUENCES / 2;
    constexpr int32 MISSION_RANGE_START     = NUM_SEQUENCES / 2;
    constexpr int32 MISSION_RANGE_END       = NUM_SEQUENCES;

    const int32 startIndex = bSequenceForMission ? MISSION_RANGE_START : NON_MISSION_RANGE_START;
    const int32 endIndex   = bSequenceForMission ? MISSION_RANGE_END   : NON_MISSION_RANGE_END;

    for (int32 i = startIndex; i < endIndex; i++) {
        if (!ms_bIsOpened[i] && !ms_taskSequence[i].IsActive()) {
            return i;
        }
    }
    return -1;
}
