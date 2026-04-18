#pragma once

#include <cassert>

#include <Base.h>
#include <PluginBase.h>
#include <reversiblehooks/ReversibleHooks.h>

#include "./PedGroupDefaultTaskAllocator.h"
#include "PedGroup.h"
#include "PedGroupMembership.h"
#include "TaskComplexFollowLeaderInFormation.h"
#include "TaskComplexGangFollower.h"
#include "TaskComplexGangLeader.h"

class NOTSA_EXPORT_VTABLE CPedGroupDefaultTaskAllocatorRandom final : public CPedGroupDefaultTaskAllocator {
public:
    /* no virtual destructor */

    // 0x5F6E90 — see `libGTASA\functions\CPedGroupDefaultTaskAllocatorRandom_AllocateDefaultTasks_0x6ac524.md`
    void AllocateDefaultTasks(CPedGroup* pedGroup, CPed* ped) const override {
        CPed* const leader = pedGroup->GetMembership().GetMember(CPedGroupMembership::LEADER_MEM_ID);
        auto&       pairs  = pedGroup->GetIntelligence().GetDefaultPedTaskPairs();

        for (int32 i = 0; i < CPedGroupMembership::LEADER_MEM_ID; i++) {
            auto& tp = pairs[i];
            if (!tp.Ped) {
                continue;
            }
            if (ped && tp.Ped != ped) {
                continue;
            }
            assert(!tp.Task);
            const auto& o = CTaskComplexFollowLeaderInFormation::ms_offsets.Offsets[i];
            auto* task = new CTaskComplexGangFollower{
                pedGroup,
                leader,
                static_cast<uint8>(i),
                CVector{ o.x, o.y, 0.f },
                10.f
            };
            tp.Task = task;
            task->SetFollowLeader(pedGroup->m_bFollowLeader);
            if (notsa::IsFixBugs() && ped) {
                break;
            }
        }

        auto& leaderPair = pairs[CPedGroupMembership::LEADER_MEM_ID];
        if (leaderPair.Ped && (!ped || leaderPair.Ped == ped)) {
            assert(!leaderPair.Task);
            leaderPair.Task = new CTaskComplexGangLeader{ pedGroup };
        }
    }

    ePedGroupDefaultTaskAllocatorType GetType() const override { return ePedGroupDefaultTaskAllocatorType::RANDOM; }; // 0x5F6530

public:
    static inline void InjectHooks() {
        RH_ScopedVirtualClass(CPedGroupDefaultTaskAllocatorRandom, 0x86C77C, 2);
        RH_ScopedCategory("Tasks/Allocators/PedGroup");

        RH_ScopedVMTInstall(AllocateDefaultTasks, 0x5F6E90, { .reversed = true });
        RH_ScopedVMTInstall(GetType, 0x5F6530);
    }
};
VALIDATE_SIZE(CPedGroupDefaultTaskAllocatorRandom, sizeof(void*)); /* vtable only */
