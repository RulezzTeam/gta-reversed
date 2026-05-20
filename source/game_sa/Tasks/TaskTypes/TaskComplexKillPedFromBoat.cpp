#include "StdInc.h"
#include "TaskComplexKillPedFromBoat.h"
#include "TaskSimpleStandStill.h"
#include "TaskComplexKillPedOnFoot.h"
#include "Wanted.h"
#include "AudioEngine.h"
#include "Audio/Enums/PedSpeechContexts.h"
#include "Enums/eAudioEvents.h"
#include "Enums/eWantedLevel.h"

void CTaskComplexKillPedFromBoat::InjectHooks() {
    RH_ScopedVirtualClass(CTaskComplexKillPedFromBoat, 0x86da98, 11);
    RH_ScopedCategory("Tasks/TaskTypes");
    RH_ScopedInstall(Constructor, 0x6227C0);
    RH_ScopedInstall(Destructor, 0x622830);

    RH_ScopedVMTInstall(Clone, 0x6238A0);
    RH_ScopedVMTInstall(GetTaskType, 0x622820, { .reversed = false });
    RH_ScopedVMTInstall(CreateNextSubTask, 0x622890);
    RH_ScopedVMTInstall(CreateFirstSubTask, 0x622900);
    RH_ScopedVMTInstall(ControlSubTask, 0x622980);
}

// 0x6227C0
CTaskComplexKillPedFromBoat::CTaskComplexKillPedFromBoat(CPed* ped) {
    m_Ped = ped; // libGTASA: m_pTargetPed
    CEntity::SafeRegisterRef(m_Ped);
}

// 0x622830
CTaskComplexKillPedFromBoat::~CTaskComplexKillPedFromBoat() {
    CEntity::SafeCleanUpRef(m_Ped);
}

// 0x6238A0
CTask* CTaskComplexKillPedFromBoat::Clone() const {
    return new CTaskComplexKillPedFromBoat{ m_Ped };
}

// 0x622890
CTask* CTaskComplexKillPedFromBoat::CreateNextSubTask([[maybe_unused]] CPed* ped) {
    return new CTaskSimpleStandStill{ 0, true, false, 8.0f };
}

// 0x622900
CTask* CTaskComplexKillPedFromBoat::CreateFirstSubTask(CPed* ped) {
    ped->bStayInSamePlace = true;
    return new CTaskSimpleStandStill{ 0, true, false, 8.0f };
}

// 0x622980
CTask* CTaskComplexKillPedFromBoat::ControlSubTask(CPed* ped) {
    const auto subTask = m_pSubTask;
    const auto subTaskType = subTask->GetTaskType();

    // Standard case (TASK_SIMPLE_STAND_STILL == 1000 == 0x3E8)
    if (subTaskType == TASK_SIMPLE_STAND_STILL) {
        // Speech logic for cop ped
        if (ped->m_nPedType == PED_TYPE_COP && m_Ped && m_Ped->IsPlayer()) {
            const auto target = m_Ped;
            std::optional<eGlobalSpeechContext> speechCtx;
            if (target->bInVehicle && target->m_pVehicle) {
                // libGTASA: m_VehicleAudioEntity.m_VehicleAudioSetting.VehicleAudioType == AE_BOAT (3)
                if (target->m_pVehicle->m_vehicleAudio.m_AuSettings.VehicleAudioType == eAEVehicleSoundType::AE_BOAT) {
                    speechCtx = CTX_GLOBAL_POLICE_BOAT;
                }
            } else if (target->physicalFlags.bSubmergedInWater) {
                speechCtx = CTX_GLOBAL_POLICE_OVERBOARD;
            }
            if (speechCtx) {
                AudioEngine.SayPedless(
                    AE_SPEECH_PED,
                    *speechCtx,
                    ped,
                    0u,
                    1.0f,
                    false,
                    false,
                    false
                );
            }
        }

        // Check if we should return to standing still
        if (   ped->m_nPedType == PED_TYPE_COP
            && m_Ped
            && m_Ped->IsPlayer()
            && FindPlayerWanted()->m_nWantedLevel == WANTED_CLEAN
            && m_pSubTask->MakeAbortable(ped, ABORT_PRIORITY_URGENT, nullptr)
        ) {
            return new CTaskSimpleStandStill{ 0, true, false, 8.0f };
        }
        return m_pSubTask;
    }

    // TASK_SIMPLE_PAUSE == 0xCB (203)
    if (subTaskType == TASK_SIMPLE_PAUSE) {
        if (ped->m_nPedType != PED_TYPE_COP) {
            return m_pSubTask;
        }
        if (!m_Ped) {
            return m_pSubTask;
        }
        if (!m_Ped->IsPlayer()) {
            return m_pSubTask;
        }
        if (FindPlayerWanted()->m_nWantedLevel == WANTED_CLEAN) {
            return m_pSubTask;
        }
        if (!m_pSubTask->MakeAbortable(ped, ABORT_PRIORITY_URGENT, nullptr)) {
            return m_pSubTask;
        }
        // Switch to actively killing the player on foot
        return new CTaskComplexKillPedOnFoot{ m_Ped };
    }

    return m_pSubTask;
}
