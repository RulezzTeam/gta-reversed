#include "StdInc.h"

#include "PedShelterAttractor.h"

#include "Tasks/TaskTypes/TaskComplexGoToAttractor.h"

#include <cmath>

// 0x5EF420
CVector CPedShelterAttractor::GetDisplacement(int32 pedId) {
    if (ms_displacements.empty()) {
        for (int32 i = 0; i < 5; i++) {
            CVector candidate{};
            for (;;) {
                const float theta = CGeneral::GetRandomNumberInRange(0.0f, TWO_PI);
                const float r    = CGeneral::GetRandomNumberInRange(0.0f, 2.0f);
                candidate.x      = std::cos(theta) * r;
                candidate.y      = std::sin(theta) * r;
                candidate.z      = 0.0f;
                const bool tooClose = rng::any_of(ms_displacements, [&](const CVector& p) {
                    const float dx = p.x - candidate.x;
                    const float dy = p.y - candidate.y;
                    const float dz = p.z - candidate.z;
                    return dx * dx + dy * dy + dz * dz < 1.0f;
                });
                if (!tooClose) {
                    break;
                }
            }
            ms_displacements.emplace_back(candidate);
        }
    }
    return ms_displacements[(size_t)pedId];
}

// 0x5EFC40
void CPedShelterAttractor::ComputeAttractPos(int32 pedId, CVector& outPos) {
    if (m_Fx) {
        CVector displacement = GetDisplacement(pedId);
        outPos = displacement + m_Pos;
    }
}

// 0x5E9690
void CPedShelterAttractor::ComputeAttractHeading(int32 bQueue, float& heading) {
    heading = CGeneral::GetRandomNumberInRange(0.0f, TWO_PI);
}

// 0x5EF570
bool CPedShelterAttractor::BroadcastDeparture(CPed* ped) {
    if (m_ArrivedPeds.empty()) {
        return false;
    }
    const auto itLeaving = rng::find(m_ArrivedPeds, ped);
    if (itLeaving == m_ArrivedPeds.end()) {
        return false;
    }
    if (const auto pit = rng::find(m_PedTaskPairs, ped, &CPedTaskPair::Ped); pit != m_PedTaskPairs.end()) {
        m_PedTaskPairs.erase(pit);
    }
    m_ArrivedPeds.erase(itLeaving);
    const auto queueSlot = (int32)m_ArrivedPeds.size();
    for (auto* const pAttractPed : m_AttractPeds) {
        CVector   vPos{};
        float     heading{};
        ComputeAttractPos(queueSlot, vPos);
        ComputeAttractHeading(queueSlot, heading);
        SetTaskForPed(
            pAttractPed,
            new CTaskComplexGoToAttractor(this, vPos, heading, m_AchieveQueueTime, queueSlot, PEDMOVE_WALK)
        );
    }
    return true;
}

void CPedShelterAttractor::InjectHooks() {
    RH_ScopedVirtualClass(CPedShelterAttractor, 0x86C5B4, 6);
    RH_ScopedCategory("Attractors");

    RH_ScopedInstall(GetDisplacement, 0x5EF420);
    RH_ScopedVMTInstall(ComputeAttractPos, 0x5EFC40);
    RH_ScopedVMTInstall(ComputeAttractHeading, 0x5E9690);
    RH_ScopedVMTInstall(BroadcastDeparture, 0x5EF570);
}
