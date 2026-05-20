#include "StdInc.h"

#include "EntitySeekPosCalculatorStandard.h"

void CEntitySeekPosCalculatorStandard::InjectHooks() {
    RH_ScopedVirtualClass(CEntitySeekPosCalculatorStandard, 0x859DC4, 2);
    RH_ScopedCategory("Tasks/TaskTypes/SeekPosCalculators");

    RH_ScopedVMTInstall(ComputeEntitySeekPos, 0x46AF20);
}

// 0x46AF20 (Android: 0x4FECF8) — see CEntitySeekPosCalculatorStandard_ComputeEntitySeekPos_0x4fecf8.md
// Android decompilation is the inline expansion of CPlaceable::GetPosition():
//   if entity has a matrix, take its translation; otherwise take m_placement.m_vPosn.
void CEntitySeekPosCalculatorStandard::ComputeEntitySeekPos(const CPed& seeker, const CEntity& target, CVector& outPos) {
    outPos = target.GetPosition();
}
