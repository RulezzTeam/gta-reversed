#include "StdInc.h"

#include "EventSource.h"

#include "Entity.h"
#include "Event.h"
#include "Ped.h"
#include "PedIntelligence.h"

// 0x4ABAC0 — see libGTASA `CEventSource_ComputeEventSourceType_0x550048`
int32 CEventSource::ComputeEventSourceType(const CEvent& event, const CPed& ped) {
    CEntity* const source = event.GetSourceEntity();
    if (!source || !source->GetIsTypePed()) {
        return 0;
    }

    CPed* const otherPed = source->AsPed();
    CPedIntelligence* const intel = ped.GetIntelligence();

    if (intel->IsThreatenedBy(*otherPed)) {
        return 3;
    }
    if (intel->IsFriendlyWith(*otherPed)) {
        return 2;
    }
    return otherPed->IsPlayer() ? 1 : 0;
}
