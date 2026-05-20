#include "StdInc.h"

#include "TaskAllocatorKillThreatsBasic.h"
#include <InterestingEvents.h>
#include <limits>
#include <TaskComplexKillPedGroupOnFoot.h>
#include <TaskComplexSequence.h>
#include <TaskSimpleLookAbout.h>

// 0x69C710
CTaskAllocatorKillThreatsBasic::CTaskAllocatorKillThreatsBasic(CPed* threat) :
    m_Threat{threat}
{
}

// 0x69D170
void CTaskAllocatorKillThreatsBasic::AllocateTasks(CPedGroupIntelligence* intel) {
    intel->FlushTasks(intel->GetPedTaskPairs(), nullptr);
    intel->FlushTasks(intel->GetSecondaryPedTaskPairs(), nullptr);

    if (!m_Threat) {
        return;
    }

    auto* const group = &intel->GetPedGroup();
    if (auto* const threatsGroup = m_Threat->GetGroup()) {
        if (threatsGroup == group) {
            NOTSA_LOG_DEBUG("ComputeKillThreatsBasicResponse() - threat ped already in group"); // vanilla
        } else {
            CPed* closest[TOTAL_PED_GROUP_MEMBERS]{};
            ComputeClosestPeds(*group, *threatsGroup, closest);
            for (int32 i = 0; i < TOTAL_PED_GROUP_MEMBERS; i++) {
                auto* mem = group->GetMembership().GetMember(i);
                if (!mem || mem->IsPlayer()) {
                    continue;
                }
                intel->SetEventResponseTask(
                    mem,
                    CTaskComplexKillPedGroupOnFoot{ CPedGroups::GetGroupId(threatsGroup), closest[i] }
                );
            }
            g_InterestingEvents.Add(CInterestingEvents::GANG_FIGHT, group->GetMembership().GetLeader()); // 0x69D436
        }
    } else { // 0x69D2EB
        for (auto* const mem : group->GetMembership().GetMembers()) {
            if (mem->IsPlayer()) {
                continue;
            }
            intel->SetEventResponseTask(
                mem,
                CTaskComplexSequence{
                    new CTaskComplexKillPedOnFoot{ m_Threat },
                    new CTaskSimpleLookAbout{ CGeneral::GetRandomNumberInRange(1'000u, 2'000u) },
                }
            );
        }
        g_InterestingEvents.Add(CInterestingEvents::GANG_ATTACKING_PED, group->GetMembership().GetLeader()); // 0x69D436
    }
}

// 0x69C7E0
CTaskAllocator* CTaskAllocatorKillThreatsBasic::ProcessGroup(CPedGroupIntelligence* intel) {
    m_Timer.StartIfNotAlready(0);
    if (m_Timer.IsOutOfTime()) {
        m_Timer.Start(5'000);
        AllocateTasks(intel);
    }
    return this;
}

// 0x69C850
void CTaskAllocatorKillThreatsBasic::ComputeClosestPeds(CPedGroup& group1, CPedGroup& group2, CPed** peds) {
    auto& ourMembership = group1.GetMembership();
    auto& threatMembership = group2.GetMembership();

    for (int32 i = 0; i < TOTAL_PED_GROUP_MEMBERS; i++) {
        peds[i] = nullptr;
    }

    constexpr float kInf = std::numeric_limits<float>::max();
    float dist[TOTAL_PED_GROUP_MEMBERS][TOTAL_PED_GROUP_MEMBERS]{};
    for (int32 i = 0; i < TOTAL_PED_GROUP_MEMBERS; i++) {
        for (int32 j = 0; j < TOTAL_PED_GROUP_MEMBERS; j++) {
            dist[i][j] = kInf;
        }
    }

    for (int32 i = 0; i < TOTAL_PED_GROUP_MEMBERS; i++) {
        CPed* const pOur = ourMembership.GetMember(i);
        if (!pOur || !pOur->IsAlive() || pOur->IsPlayer()) {
            continue;
        }
        for (int32 j = 0; j < TOTAL_PED_GROUP_MEMBERS; j++) {
            CPed* const pThreat = threatMembership.GetMember(j);
            if (!pThreat || !pThreat->IsAlive()) {
                continue;
            }
            const CVector d = pOur->GetPosition() - pThreat->GetPosition();
            dist[i][j] = d.SquaredMagnitude();
        }
    }

    for (int32 round = 0; round < TOTAL_PED_GROUP_MEMBERS; round++) {
        float best = kInf;
        int32 bestI = -1;
        int32 bestJ = -1;
        for (int32 i = 0; i < TOTAL_PED_GROUP_MEMBERS; i++) {
            for (int32 j = 0; j < TOTAL_PED_GROUP_MEMBERS; j++) {
                if (dist[i][j] < best) {
                    best = dist[i][j];
                    bestI = i;
                    bestJ = j;
                }
            }
        }
        // Windows runs all 8 rounds unconditionally; assignment is gated on a valid minimum.
        if (bestI >= 0 && bestJ >= 0) {
            for (int32 k = 0; k < TOTAL_PED_GROUP_MEMBERS; k++) {
                dist[bestI][k] = kInf;
                dist[k][bestJ] = kInf;
            }
            peds[bestI] = threatMembership.GetMember(bestJ);
        }
    }

    // Match remaining slots to a single alive ped from the threat group (leader first, then 0..6).
    CPed* refThreatPed{};
    if (CPed* const l = threatMembership.GetLeader(); l && l->IsAlive()) {
        refThreatPed = l;
    } else {
        for (int32 j = 0; j < CPedGroupMembership::LEADER_MEM_ID; j++) {
            if (CPed* const p = threatMembership.GetMember(j); p && p->IsAlive()) {
                refThreatPed = p;
                break;
            }
        }
    }
    if (refThreatPed) {
        for (int32 i = 0; i < TOTAL_PED_GROUP_MEMBERS; i++) {
            if (ourMembership.GetMember(i) && !peds[i]) {
                peds[i] = refThreatPed;
            }
        }
    }
}

void CTaskAllocatorKillThreatsBasic::InjectHooks() {
    RH_ScopedVirtualClass(CTaskAllocatorKillThreatsBasic, 0x870e90, 6);
    RH_ScopedCategory("Tasks/Allocators");

    RH_ScopedInstall(Constructor, 0x69C710);
    RH_ScopedInstall(Destructor, 0x69C780);

    RH_ScopedGlobalInstall(ComputeClosestPeds, 0x69C850, { .reversed = true });
    RH_ScopedVMTInstall(GetType, 0x69C770);
    RH_ScopedVMTInstall(AllocateTasks, 0x69D170);
    RH_ScopedVMTInstall(ProcessGroup, 0x69C7E0);
}
