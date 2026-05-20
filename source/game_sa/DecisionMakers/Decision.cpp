#include "StdInc.h"

#include "Decision.h"

#include "Enums/eTaskType.h"

#include <cmath>

void CDecision::InjectHooks() {
    RH_ScopedClass(CDecision);
    RH_ScopedCategory("DecisionMakers");

    RH_ScopedInstall(SetDefault, 0x600530, { .reversed = true });
    RH_ScopedInstall(Set, 0x600570);
    //RH_ScopedInstall(Add, 0x600600, { .reversed = false });
    RH_ScopedInstall(From, 0x6006B0);
    //RH_ScopedInstall(HasResponse, 0x600710, { .reversed = false });
    //RH_ScopedInstall(MakeDecision, 0x6040D0, { .reversed = false });
}

// 0x6040C0
CDecision::CDecision() {
    SetDefault();
}

// 0x600530 — Windows FUN_00600530: clears m_Tasks (-1), m_Probs (0), m_Bools (0) for all 6 choices.
void CDecision::SetDefault() {
    for (int32 i = 0; i < MAX_NUM_CHOICES; i++) {
        m_Tasks[i] = TASK_INVALID;
        for (auto& v : m_Probs[i]) {
            v = 0;
        }
    }
    for (auto& row : m_Bools) {
        for (auto& v : row) {
            v = false;
        }
    }
}

// 0x6006B0
void CDecision::From(const CDecision& rhs) {
    *this = rhs;
}

// 0x600570 — Windows FUN_00600570. Rounds float `probs` to uint8 and the int `bools` to bool.
// `facialProbs` is unused by Windows; kept in the signature for source compatibility.
//
// IMPORTANT: Windows calls the FPU rounding helper FUN_00821b40 (`(uint8)round(probs[i][j])`)
// for each float — *not* a plain truncating static_cast. Truncating would lose the half-way
// rounding the original game uses (e.g. 50.5 → 51, not 50).
void CDecision::Set(
    notsa::mdarray<int32, MAX_NUM_CHOICES>&    tasks,
    notsa::mdarray<float, MAX_NUM_CHOICES, 4>& probs,
    notsa::mdarray<int32, MAX_NUM_CHOICES, 2>& bools,
    notsa::mdarray<float, MAX_NUM_CHOICES, 6>& /*facialProbs*/
) {
    // Layout-direct write into m_Bools to mirror the Windows byte stream regardless of mdarray order.
    auto* const boolsAsBytes = reinterpret_cast<bool*>(&m_Bools);
    for (int32 i = 0; i < MAX_NUM_CHOICES; i++) {
        m_Tasks[i] = static_cast<eTaskType>(tasks[i]);
        for (int32 j = 0; j < 4; j++) {
            m_Probs[i][j] = static_cast<uint8>(std::lroundf(probs[i][j]));
        }
        boolsAsBytes[i * 2 + 0] = bools[i][0] != 0;
        boolsAsBytes[i * 2 + 1] = bools[i][1] != 0;
    }
}

/*
// 0x6040D0
void CDecision::MakeDecision(int32, bool, int32, int32, int32, int32, int16&, int16&) {

}

// 0x600710
bool CDecision::HasResponse() {

}

// 0x600600
void CDecision::Add(int32, float*, int32*) {

}
*/
