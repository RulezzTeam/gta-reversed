#include "StdInc.h"

#include "TaskComplexBeInCouple.h"
#include "TaskComplexWanderStandard.h"
#include "TaskComplexWalkAlongsidePed.h"
#include "TaskComplexWaitForPed.h"
#include "IKChainManager_c.h"
#include "PedIntelligence.h"
#include "General.h"

void CTaskComplexBeInCouple::InjectHooks() {
    RH_ScopedVirtualClass(CTaskComplexBeInCouple, 0x86e468, 11);
    RH_ScopedCategory("Tasks/TaskTypes");

    RH_ScopedInstall(Constructor, 0x6836F0);
    RH_ScopedInstall(Destructor, 0x683780);

    RH_ScopedInstall(AbortArmIK, 0x6837F0);
    RH_ScopedVMTInstall(Clone, 0x6839C0);
    RH_ScopedVMTInstall(GetTaskType, 0x683770);
    RH_ScopedVMTInstall(MakeAbortable, 0x6847C0);
    RH_ScopedVMTInstall(CreateFirstSubTask, 0x6837E0);
    RH_ScopedVMTInstall(CreateNextSubTask, 0x684840);
    RH_ScopedVMTInstall(ControlSubTask, 0x684930);
}

// 0x6836F0
CTaskComplexBeInCouple::CTaskComplexBeInCouple(
    CPed* ped,
    bool  isLeader,
    bool  holdHands,
    bool  lookAtEachOther,
    float giveUpDist
) :
    CTaskComplex(),
    m_partner{ped},
    m_isLeader{isLeader},
    m_holdHands{holdHands},
    m_lookAtEachOther{lookAtEachOther},
    m_giveUpDist{giveUpDist}
{
    CEntity::SafeRegisterRef(m_partner);
}

// 0x683780
CTaskComplexBeInCouple::~CTaskComplexBeInCouple() {
    CEntity::SafeCleanUpRef(m_partner);
}

// 0x6837E0
CTask* CTaskComplexBeInCouple::CreateFirstSubTask(CPed* ped) {
    return CreateNextSubTask(ped);
}

// 0x6837F0
void CTaskComplexBeInCouple::AbortArmIK(CPed* ped) {
    const auto DoAbortArmIK = [ped](eIKArm arm) {
        if (IKChainManager_c::IsArmPointing(arm, ped)) {
            IKChainManager_c::AbortPointArm(arm, ped, 250);
        }
    };
    DoAbortArmIK(eIKArm::IK_ARM_RIGHT);
    DoAbortArmIK(eIKArm::IK_ARM_LEFT);
}

// 0x6847C0
bool CTaskComplexBeInCouple::MakeAbortable(CPed* ped, eAbortPriority priority, const CEvent* event) {
    if (m_partner && event && event->HasEditableResponse()) {
        auto editable = static_cast<CEventEditableResponse*>(const_cast<CEvent*>(event)); // Okay let's go!

        bool bAddToEventGroup = editable->m_bAddToEventGroup;
        editable->m_bAddToEventGroup = false;
        switch (event->GetEventType()) {
        case EVENT_DAMAGE:
        case EVENT_GUN_AIMED_AT:
        case EVENT_SHOT_FIRED:
            m_partner->GetEventGroup().Add(editable, false);
            break;
        }
        editable->m_bAddToEventGroup = bAddToEventGroup;
    }
    AbortArmIK(ped);
    return true;
}

// 0x684840
CTask* CTaskComplexBeInCouple::CreateNextSubTask(CPed* ped) {
    if (!m_partner) {
        AbortArmIK(ped);
        return nullptr;
    }

    AbortArmIK(ped);

    if (m_isLeader) {
        constexpr int32 WANDER_DIR_COUNT = 8;
        return new CTaskComplexWanderStandard{
            PEDMOVE_RUN,
            static_cast<uint8>(CGeneral::GetRandomNumberInRange<int32>(0, WANDER_DIR_COUNT)),
            true
        };
    }

    return new CTaskComplexWalkAlongsidePed{ m_partner, m_giveUpDist };
}

// 0x684930
CTask* CTaskComplexBeInCouple::ControlSubTask(CPed* ped) {
    constexpr int32 IK_BLEND_OUT_TIME       = 250;
    constexpr float HOLD_HANDS_THRESHOLD_SQ = 2.25f;        // sq(1.5f)
    constexpr float WAIT_FOR_PED_THRESH_SQ  = 4.0f;         // sq(2.0f)
    constexpr float IK_POINT_SPEED          = 0.5f;
    constexpr float IK_POINT_CULL_DIST      = 30.0f;
    constexpr float HAND_OFFSET_FORWARD     = 0.5f;
    constexpr float WAIT_FOR_PED_RADIUS     = 0.75f;
    constexpr uint32 WAIT_FOR_PED_TIME_MS   = 20'000u;
    constexpr int32 LOOK_AT_PROB_THRESHOLD  = 80;           // rng > 80 (out of 100)
    constexpr int32 LOOK_AT_BASE_TIME_MS    = 2'000;
    constexpr int32 LOOK_AT_RAND_RANGE_MS   = 2'000;
    constexpr float LOOK_AT_SPEED           = 0.25f;
    constexpr int32 LOOK_AT_BLEND_TIME      = 500;
    constexpr int32 LOOK_AT_PRIORITY        = 3;
    constexpr float WALK_ALONGSIDE_OFFSET   = 1.05f;        // float bits 0x3F866666
    constexpr uint8 SIDE_LEFT               = 1;
    constexpr uint8 SIDE_RIGHT              = 2;

    if (!m_partner || !m_partner->IsAlive()) {
        AbortArmIK(ped);
        return nullptr;
    }

    // Validate that the partner ped is running the matching CTaskComplexBeInCouple.
    const auto partnerTask = static_cast<CTaskComplexBeInCouple*>(
        m_partner->GetIntelligence()->FindTaskByType(TASK_COMPLEX_BE_IN_COUPLE)
    );
    if (!partnerTask) {
        AbortArmIK(ped);
        return nullptr;
    }
    if (m_isLeader == partnerTask->m_isLeader) {
        AbortArmIK(ped);
        return nullptr;
    }
    if (partnerTask->m_partner != ped) {
        AbortArmIK(ped);
        return nullptr;
    }

    const auto pedActiveTask     = ped->GetTaskManager().FindActiveTaskByType(TASK_COMPLEX_BE_IN_COUPLE);
    const auto partnerActiveTask = m_partner->GetTaskManager().FindActiveTaskByType(TASK_COMPLEX_BE_IN_COUPLE);

    // Compute lateral side of partner relative to ped's right vector (inlined GetPartnerSide).
    const auto& pedPos     = ped->GetPosition();
    const auto& partnerPos = m_partner->GetPosition();
    const auto& pedRight   = ped->GetRight();
    const float planeDist  = pedRight.Dot(partnerPos) - pedRight.Dot(pedPos);
    const uint8 currSide   = planeDist >= 0.0f ? SIDE_LEFT : SIDE_RIGHT;

    // Followers update their walk-alongside lateral offset based on which side the partner is on.
    if (!m_isLeader) {
        if (const auto walkAlongsideTask = static_cast<CTaskComplexWalkAlongsidePed*>(
                ped->GetIntelligence()->FindTaskByType(TASK_COMPLEX_WALK_ALONGSIDE_PED)
            )) {
            const float xOffset = planeDist >= 0.0f ? WALK_ALONGSIDE_OFFSET : -WALK_ALONGSIDE_OFFSET;
            walkAlongsideTask->SetTargetOffset(CVector{xOffset, 0.0f, 0.0f});
        }
    }

    if (!partnerActiveTask || !pedActiveTask) {
        AbortArmIK(ped);
        return nullptr;
    }

    const float dx            = partnerPos.x - pedPos.x;
    const float dy            = partnerPos.y - pedPos.y;
    const float pedPedDistSqr = dx * dx + dy * dy;

    if (pedPedDistSqr > m_giveUpDist * m_giveUpDist) {
        AbortArmIK(ped);
        return nullptr;
    }

    if (pedPedDistSqr > WAIT_FOR_PED_THRESH_SQ && m_isLeader) {
        AbortArmIK(ped);
        if (!ped->GetIntelligence()->FindTaskByType(TASK_COMPLEX_WAIT_FOR_PED)) {
            return new CTaskComplexWaitForPed{ m_partner, WAIT_FOR_PED_RADIUS, WAIT_FOR_PED_TIME_MS, false };
        }
    }

    if (m_holdHands) {
        CVector handPos{
            pedPos.x + dx * HAND_OFFSET_FORWARD,
            pedPos.y + dy * HAND_OFFSET_FORWARD,
            pedPos.z
        };

        if (pedPedDistSqr >= HOLD_HANDS_THRESHOLD_SQ) {
            AbortArmIK(ped);
        } else {
            if (currSide != static_cast<uint8>(m_prevSide)) {
                AbortArmIK(ped);
            }

            if (planeDist < 0.0f) {
                g_ikChainMan.PointArm(
                    "CTaskComplexBeInCouple",
                    eIKArm::IK_ARM_RIGHT,
                    ped,
                    nullptr,
                    static_cast<eBoneTag>(-1),
                    &handPos,
                    IK_POINT_SPEED,
                    IK_BLEND_OUT_TIME,
                    IK_POINT_CULL_DIST
                );
                m_prevSide = static_cast<int8>(SIDE_RIGHT);
            } else {
                g_ikChainMan.PointArm(
                    "CTaskComplexBeInCouple",
                    eIKArm::IK_ARM_LEFT,
                    ped,
                    nullptr,
                    static_cast<eBoneTag>(-1),
                    &handPos,
                    IK_POINT_SPEED,
                    IK_BLEND_OUT_TIME,
                    IK_POINT_CULL_DIST
                );
                m_prevSide = static_cast<int8>(SIDE_LEFT);
            }
        }
    }

    if (m_lookAtEachOther) {
        const auto MaybeLookAt = [&](CPed* looker, CPed* target) {
            if (g_ikChainMan.IsLooking(looker)) {
                return;
            }
            if (CGeneral::GetRandomNumberInRange<int32>(0, 100) <= LOOK_AT_PROB_THRESHOLD) {
                return;
            }
            g_ikChainMan.LookAt(
                "TaskBeInCouple",
                looker,
                target,
                LOOK_AT_BASE_TIME_MS + CGeneral::GetRandomNumberInRange<int32>(0, LOOK_AT_RAND_RANGE_MS),
                BONE_HEAD,
                nullptr,
                false,
                LOOK_AT_SPEED,
                LOOK_AT_BLEND_TIME,
                LOOK_AT_PRIORITY,
                false
            );
        };
        MaybeLookAt(ped, m_partner);
        MaybeLookAt(m_partner, ped);
    }

    return m_pSubTask;
}
