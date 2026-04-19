#include "StdInc.h"

#include "FxInterpInfoU255.h"
#include "FxManager.h"

#include <algorithm>
#include <cmath>

// 0x4A87D0
FxInterpInfoU255_c::FxInterpInfoU255_c() : FxInterpInfo_c() {
    m_Keys = nullptr;
}

// 0x5C18F0
void FxInterpInfoU255_c::Load(FILESTREAM file) {
    for (auto i = 0; i < m_nCount; i++) {
        ReadField<void>(file);
        ReadField<void>(file, "FX_INTERP_DATA:");

        m_bLooped  = ReadField<bool>(file);
        m_nNumKeys = ReadField<int8>(file);

        if (i == 0) {
            m_pTimes = g_fxMan.Allocate<uint16>(m_nNumKeys);
        }

        m_Keys[i] = g_fxMan.Allocate<uint16>(m_nNumKeys);
        for (auto j = 0; j < m_nNumKeys; j++) {
            ReadField<void>(file, "FX_KEYFLOAT_DATA:");
            m_pTimes[j] = uint16(ReadField<float>(file) * 256.f);
            m_Keys[i][j] = uint16(ReadField<float>(file) * 256.f);
        }
    }
}

// NOTSA
void FxInterpInfoU255_c::Allocate(int32 count) {
    m_nCount = count;
    m_Keys = g_fxMan.Allocate<uint16*>(count);
}

// 0x4A8800 — same layout as float interp; keys stored as ushort/256
void FxInterpInfoU255_c::GetVal(float* outValues, float delta) {
    const int32 nk = m_nNumKeys;
    const int32 nc = m_nCount;

    auto keyF = [this](int32 attrib, int32 idx) -> float {
        return static_cast<float>(m_Keys[attrib][idx]) * (1.0f / 256.0f);
    };

    if (nk == 1) {
        for (int32 i = 0; i < nc; i++) {
            outValues[i] = keyF(i, 0);
        }
        return;
    }

    float t = delta;
    if (m_bLooped) {
        const float totalTime = static_cast<float>(m_pTimes[nk - 1]) / 256.0f;
        t = delta - std::floor(delta / totalTime) * totalTime;
    }

    for (int32 keyIdx = 1; keyIdx < nk; keyIdx++) {
        const float tThis = static_cast<float>(m_pTimes[keyIdx]) / 256.0f;
        if (t < tThis) {
            const float tLast = static_cast<float>(m_pTimes[keyIdx - 1]) / 256.0f;
            const float blend = (t - tLast) / (tThis - tLast);
            for (int32 j = 0; j < nc; j++) {
                const float v0 = keyF(j, keyIdx - 1);
                const float v1 = keyF(j, keyIdx);
                outValues[j] = v0 + (v1 - v0) * blend;
            }
            return;
        }
    }

    for (int32 j = 0; j < nc; j++) {
        outValues[j] = keyF(j, nk - 1);
    }
}
