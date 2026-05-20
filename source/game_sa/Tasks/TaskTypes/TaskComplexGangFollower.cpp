#include "StdInc.h"

#include "TaskComplexGangFollower.h"
#include "TaskComplexFollowLeaderInFormation.h"

void CTaskComplexGangFollower::InjectHooks() {
    RH_ScopedVirtualClass(CTaskComplexGangFollower, 0x86F938, 11);
    RH_ScopedCategory("Tasks/TaskTypes");

    RH_ScopedInstall(Constructor, 0x65EAA0, { .reversed = true });
    RH_ScopedInstall(Destructor, 0x65EBB0, { .reversed = true });
    //RH_ScopedInstall(CalculateOffsetPosition, 0x65ED40, { .reversed = false }); // not hooked because i want to keep CVector return, but original function took a CVector&
    RH_ScopedInstall(Clone, 0x65ECB0, { .reversed = true });
    RH_ScopedInstall(MakeAbortable, 0x65EC30, { .reversed = false });
    RH_ScopedInstall(SetFollowLeader, 0x65EE90, { .reversed = true });
    RH_ScopedInstall(CreateNextSubTask, 0x665E00, { .reversed = false });
    RH_ScopedInstall(CreateFirstSubTask, 0x666160, { .reversed = false });
    RH_ScopedInstall(ControlSubTask, 0x662A10, { .reversed = false });
}

// 0x65EAA0
CTaskComplexGangFollower::CTaskComplexGangFollower(CPedGroup* pedGroup, CPed* ped, uint8 a4, CVector pos, float a6) : CTaskComplex() {
    // Zero out CTaskTimer-equivalent (dword40, dword44, byte48, byte49)
    dword40 = 0;
    dword44 = 0;
    byte48  = 0;
    byte49  = 0;

    m_PedGroup = pedGroup;
    byte3C     = a4;

    // Both the initial offset (dword2C) and the live offset (dword20) start as the requested position
    dword2C = pos;
    dword20 = pos;

    dword38 = a6;

    m_Leader = ped;

    // Flags |= 0x14 (sets bits 2 and 4)
    m_Flags = static_cast<uint8>(m_Flags | 0x14u);

    if (ped) {
        CEntity::RegisterReference(m_Leader);
        const CVector& leaderPos = m_Leader->GetPosition();
        m_PedPosn = leaderPos;
    }

    // Flags &= ~0x03 (clears bits 0 and 1)
    m_Flags = static_cast<uint8>(m_Flags & 0xFCu);

    // Bit 3 reflects whether the leader is the local player
    if (m_Leader == FindPlayerPed(0)) {
        m_Flags = static_cast<uint8>(m_Flags | 0x08u);
    } else {
        m_Flags = static_cast<uint8>(m_Flags & 0xF7u);
    }
}

// 0x65EBB0
CTaskComplexGangFollower::~CTaskComplexGangFollower() {
    if (m_Leader) {
        CEntity::CleanUpOldReference(m_Leader);
    }

    // Bit 0 of m_Flags tracks whether the "gangs" anim block has an active reference
    if ((m_Flags & 0x01u) != 0u) {
        CAnimManager::RemoveAnimBlockRef(CAnimManager::GetAnimationBlockIndex("gangs"));
        m_Flags = static_cast<uint8>(m_Flags & 0xFEu);
    }
}

// 0x65EE90
void CTaskComplexGangFollower::SetFollowLeader(bool followLeader) {
    const uint8 p = static_cast<uint8>(followLeader);
    uint8&        b = m_Flags;
    b ^= static_cast<uint8>(((p << 2) ^ b) & 4u);
}

// 0x65ED40
CVector CTaskComplexGangFollower::CalculateOffsetPosition() {
    constexpr float kCloseEnoughSq = 9.0f; // 3.0 units squared - matches `0x41100000` (= 9.0f) in the original

    CPed* const leader = m_Leader;

    const eMoveState moveState = leader->m_nMoveState;
    const bool       leaderIsMoving =
        (moveState == PEDMOVE_WALK) || (moveState == PEDMOVE_JOG) || (moveState == PEDMOVE_SPRINT);

    const CVector& leaderPos = leader->GetPosition();

    if (leaderIsMoving) {
        // Use the "moving" offsets and rotate them into world space using the leader's matrix
        const auto& movingOffset =
            CTaskComplexFollowLeaderInFormation::ms_offsets.MovingOffsets[byte3C];
        const CVector localOffset{ movingOffset.x, movingOffset.y, 0.0f };

        dword20.FromMultiply3x3(*leader->m_matrix, localOffset);

        // Clear "stationary cache valid" bit (bit 4)
        m_Flags = static_cast<uint8>(m_Flags & 0xEFu);
    } else {
        // Leader is stationary (or only turning). Recalculate the cached offset only when the
        // leader has moved more than 3 units from where we last sampled, or when the cache is invalid.
        const float dx = leaderPos.x - m_PedPosn.x;
        const float dy = leaderPos.y - m_PedPosn.y;
        const float dz = leaderPos.z - m_PedPosn.z;
        const float distSq = dx * dx + dy * dy + dz * dz;

        if (distSq > kCloseEnoughSq || (m_Flags & 0x10u) == 0u) {
            // Update cached leader position
            m_PedPosn = leaderPos;

            // Set "stationary cache valid" bit (bit 4)
            m_Flags = static_cast<uint8>(m_Flags | 0x10u);

            // Use the formation offsets directly in object/world space
            const auto& offset =
                CTaskComplexFollowLeaderInFormation::ms_offsets.Offsets[byte3C];
            dword20.x = offset.x;
            dword20.y = offset.y;
            dword20.z = 0.0f;
        }
    }

    return dword20;
}

// 0x65ECB0
CTask* CTaskComplexGangFollower::Clone() const {
    auto* const clone = new CTaskComplexGangFollower{ m_PedGroup, m_Leader, byte3C, dword20, dword38 };
    // Propagate the "follow leader" bit (bit 2) from the source flags
    clone->m_Flags = static_cast<uint8>((clone->m_Flags & 0xFBu) | (m_Flags & 0x04u));
    return clone;
}

// 0x65EC30
bool CTaskComplexGangFollower::MakeAbortable(CPed* ped, eAbortPriority priority, const CEvent* event) {
    return plugin::CallMethodAndReturn<bool, 0x65EC30, CTaskComplexGangFollower*, CPed*, int32, CEvent const*>(this, ped, priority, event);
}

// 0x665E00
CTask* CTaskComplexGangFollower::CreateNextSubTask(CPed* ped) {
    return plugin::CallMethodAndReturn<CTask*, 0x665E00, CTaskComplexGangFollower*, CPed*>(this, ped);
}

// 0x666160
CTask* CTaskComplexGangFollower::CreateFirstSubTask(CPed* ped) {
    return plugin::CallMethodAndReturn<CTask*, 0x666160, CTaskComplexGangFollower*, CPed*>(this, ped);
}

// 0x662A10
CTask* CTaskComplexGangFollower::ControlSubTask(CPed* ped) {
    return plugin::CallMethodAndReturn<CTask*, 0x662A10, CTaskComplexGangFollower*, CPed*>(this, ped);
}
