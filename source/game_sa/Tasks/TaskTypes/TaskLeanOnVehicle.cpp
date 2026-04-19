#include "StdInc.h"

#include "TaskLeanOnVehicle.h"

void CTaskLeanOnVehicle::InjectHooks() {
    RH_ScopedVirtualClass(CTaskLeanOnVehicle, 0x86FAF4, 9);
    RH_ScopedCategory("Tasks/TaskTypes");

    RH_ScopedInstall(Constructor, 0x660F90);
    RH_ScopedInstall(Destructor, 0x661030);

    RH_ScopedInstall(FinishAnimCB, 0x661160);

    RH_ScopedVMTInstall(MakeAbortable, 0x661110, { .reversed = true });
    RH_ScopedVMTInstall(ProcessPed, 0x6648C0, { .reversed = true });

}

// 0x660F90
CTaskLeanOnVehicle::CTaskLeanOnVehicle(CEntity* vehicle, int32 leanAnimDurationInMs, uint8 a4) {
    m_LeanAnimDurationInMs = leanAnimDurationInMs;
    m_Vehicle = vehicle->AsVehicle(); // todo: strange
    field_10 = a4;
    m_LeanAnim = nullptr;
    m_LastAnimId = ANIM_ID_UNDEFINED;
    m_bFinished = 0;
    m_LeanAnimId = 0;
    m_StopLeaning = 0;
    CEntity::SafeRegisterRef(m_Vehicle);
}

// 0x661030
CTaskLeanOnVehicle::~CTaskLeanOnVehicle() {
    CEntity::SafeCleanUpRef(m_Vehicle);
    if (m_LeanAnim) {
        m_LeanAnim->SetDeleteCallback(CDefaultAnimCallback::DefaultAnimCB, nullptr);
    }
}

// 0x661160
void CTaskLeanOnVehicle::FinishAnimCB(CAnimBlendAssociation* assoc, void* data) {
    const auto self = notsa::cast<CTaskLeanOnVehicle>(static_cast<CTask*>(data));

    self->m_LastAnimId = assoc->m_AnimId;

    if (assoc->m_AnimId == ANIM_ID_LEANOUT) {
        assoc->m_BlendDelta = -1000.0f;
        self->m_bFinished = true;
    }

    if (self->m_LeanAnimId) {
        if (assoc->m_AnimId == ANIM_ID_LEANIN) {
            assoc->m_BlendDelta = -1000.0f;
            self->m_bFinished = true;
        }
    }

    self->m_LeanAnim = nullptr;
}

// 0x661110
bool CTaskLeanOnVehicle::MakeAbortable(CPed* ped, eAbortPriority priority, const CEvent* event) {
    if (priority == ABORT_PRIORITY_IMMEDIATE) {
        if (m_LeanAnim) {
            m_LeanAnim->m_BlendDelta = -1000.0f;
            m_LeanAnim->SetDeleteCallback(CDefaultAnimCallback::DefaultAnimCB, nullptr);
            m_LeanAnim = nullptr;
        }
        m_StopLeaning = true;
        ped->m_pEntityIgnoredCollision = nullptr;
        return true;
    }

    m_LeanAnimId = 1;
    return false;
}

// 0x6648C0
bool CTaskLeanOnVehicle::ProcessPed(CPed* ped) {
    if (!m_Vehicle) {
        m_StopLeaning = true;
    }

    ped->m_pEntityIgnoredCollision = m_Vehicle;

    int32 currAnimId = ANIM_ID_UNDEFINED;
    if (m_LeanAnim) {
        currAnimId = (int32)m_LeanAnim->m_AnimId;
    }

    if (m_StopLeaning) {
        ped->m_pEntityIgnoredCollision = nullptr;
        return true;
    }

    ped->SetMoveState(PEDMOVE_STILL);
    if (m_bFinished && !RpAnimBlendClumpGetAssociation(ped->m_pRwClump, ANIM_ID_LEANOUT)) {
        ped->m_pEntityIgnoredCollision = nullptr;
        return true;
    }

    const auto blendLeanAnim = [&](AnimationId animId, float blendDelta) {
        m_LeanAnim = CAnimManager::BlendAnimation(ped->m_pRwClump, ANIM_GROUP_GANGS, animId, blendDelta);
        m_LeanAnim->SetFinishCallback(FinishAnimCB, this);
    };

    const auto runLeanTimerAndTransitions = [&]() {
        CAnimBlendAssociation* assoc = m_LeanAnim;

        if (!assoc) {
            if (m_LastAnimId != ANIM_ID_LEANIN) {
                if (m_LastAnimId != ANIM_ID_UNDEFINED) {
                    return;
                }
                if (field_10 == 0) {
                    blendLeanAnim(ANIM_ID_LEANIN, 4.0f);
                    return;
                }
            }
            if (m_LeanAnimDurationInMs >= 0) {
                m_LeanTimer.Start(m_LeanAnimDurationInMs);
            }
            blendLeanAnim(ANIM_ID_LEANIDLE, 1000.0f);
            return;
        }

        if (!m_LeanTimer.IsStarted()) {
            return;
        }

        if (!m_LeanTimer.IsOutOfTime()) {
            return;
        }

        if (assoc->m_AnimId == ANIM_ID_LEANOUT) {
            return;
        }

        assoc->SetDeleteCallback(CDefaultAnimCallback::DefaultAnimCB, nullptr);
        blendLeanAnim(ANIM_ID_LEANOUT, 1000.0f);
    };

    if (m_LeanAnimId != 0) {
        if (currAnimId == ANIM_ID_LEANOUT) {
            if (m_LeanAnim) {
                m_LeanAnim->SetSpeed(3.0f);
            }
        } else if (currAnimId == ANIM_ID_LEANIDLE) {
            if (m_LeanAnim) {
                m_LeanAnim->SetDeleteCallback(CDefaultAnimCallback::DefaultAnimCB, nullptr);
                blendLeanAnim(ANIM_ID_LEANOUT, 1000.0f);
            }
            return false;
        } else {
            if (currAnimId == ANIM_ID_LEANIN && m_LeanAnim) {
                m_LeanAnim->SetBlendDelta(-8.0f);
            }
        }
    }

    runLeanTimerAndTransitions();
    return false;
}
