#include "StdInc.h"

#include "TaskComplexHitPedWithCar.h"

void CTaskComplexHitPedWithCar::InjectHooks() {
    RH_ScopedVirtualClass(CTaskComplexHitPedWithCar, 0x86f294, 11);
    RH_ScopedCategory(); // TODO: Change this to the appropriate category!

    RH_ScopedInstall(Constructor, 0x6539A0);
    RH_ScopedInstall(Destructor, 0x653A30);

    RH_ScopedGlobalInstall(ComputeEvasiveStepMoveDir, 0x653B40);

    RH_ScopedInstall(HitHurtsPed, 0x653AE0);
    RH_ScopedInstall(CreateSubTask, 0x6560E0, { .reversed = false });

    RH_ScopedVMTInstall(Clone, 0x6559B0);
    RH_ScopedVMTInstall(GetTaskType, 0x653A20);
    RH_ScopedVMTInstall(CreateNextSubTask, 0x657AF0, { .reversed = false });
    RH_ScopedVMTInstall(CreateFirstSubTask, 0x656300, { .reversed = false });
    RH_ScopedVMTInstall(ControlSubTask, 0x653A90, { .reversed = false });

}

// 0x6539A0
CTaskComplexHitPedWithCar::CTaskComplexHitPedWithCar(CVehicle* veh, float impulseMagnitude) :
    m_Veh{veh},
    m_ImpulseMag{impulseMagnitude}
{
    CEntity::SafeRegisterRef(m_Veh);
}

CTaskComplexHitPedWithCar::CTaskComplexHitPedWithCar(const CTaskComplexHitPedWithCar& o) :
    CTaskComplexHitPedWithCar{o.m_Veh, o.m_ImpulseMag}
{
}

// 0x653A30
CTaskComplexHitPedWithCar::~CTaskComplexHitPedWithCar() {
    CEntity::SafeCleanUpRef(m_Veh);
}

// 0x653B40
CVector CTaskComplexHitPedWithCar::ComputeEvasiveStepMoveDir(const CPed* ped, CVehicle* veh) {
    return CPedGeometryAnalyser::ComputeEntityDir(*veh, (eDirection)CPedGeometryAnalyser::ComputeEntityHitSide(*ped, *veh)); // Same shit, difference packaging
}

// 0x653AE0 (libGTASA: 0x71c458, TaskCollisionResponse.cpp:695)
// Faithful port. libGTASA references the field as `m_vecDamageNormal`; in our project the
// equivalent field is `CPhysical::m_vecLastCollisionImpactVelocity` (z component used here).
bool CTaskComplexHitPedWithCar::HitHurtsPed(CPed* ped) {
    constexpr float PLAYER_LETHAL_IMPULSE    = 10.0f;
    constexpr float NONPLAYER_LETHAL_IMPULSE = 6.0f;
    constexpr float WEAK_IMPULSE_MIN         = 3.0f;
    constexpr float DOWNWARD_NORMAL_CUTOFF   = -0.8f;

    const float threshold = ped->IsPlayer() ? PLAYER_LETHAL_IMPULSE : NONPLAYER_LETHAL_IMPULSE;
    if (m_ImpulseMag > threshold) {
        return true;
    }
    // Weak hit: only hurts if the impact came from above (downward normal). libGTASA: m_vecDamageNormal.
    return m_ImpulseMag > WEAK_IMPULSE_MIN
        && ped->m_vecLastCollisionImpactVelocity.z < DOWNWARD_NORMAL_CUTOFF;
}

// 0x6560E0
CTask* CTaskComplexHitPedWithCar::CreateSubTask(eTaskType tt) {
    return plugin::CallMethodAndReturn<CTask*, 0x6560E0, CTaskComplexHitPedWithCar*, eTaskType>(this, tt);
}

// 0x657AF0
CTask* CTaskComplexHitPedWithCar::CreateNextSubTask(CPed* ped) {
    return plugin::CallMethodAndReturn<CTask*, 0x657AF0, CTaskComplexHitPedWithCar*, CPed*>(this, ped);
}

// 0x656300
CTask* CTaskComplexHitPedWithCar::CreateFirstSubTask(CPed* ped) {
    return plugin::CallMethodAndReturn<CTask*, 0x656300, CTaskComplexHitPedWithCar*, CPed*>(this, ped);
}

// 0x653A90
CTask* CTaskComplexHitPedWithCar::ControlSubTask(CPed* ped) {
    return plugin::CallMethodAndReturn<CTask*, 0x653A90, CTaskComplexHitPedWithCar*, CPed*>(this, ped);
}
