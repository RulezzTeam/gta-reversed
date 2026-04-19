#include "StdInc.h"

#include "FxInterpInfoFloat.h"
#include "FxManager.h"

#include <algorithm>
#include <cmath>
#include <vector>

// 0x4A8440
FxInterpInfoFloat_c::FxInterpInfoFloat_c() : FxInterpInfo_c() {
    m_Keys = nullptr;
}

// 0x5C16F0
void FxInterpInfoFloat_c::Load(FILESTREAM file) {
    for (auto i = 0; i < m_nCount; i++) {
        ReadField<void>(file);
        ReadField<void>(file, "FX_INTERP_DATA:");

        m_bLooped  = ReadField<bool>(file);
        m_nNumKeys = ReadField<int8>(file);

        if (i == 0) {
            m_pTimes = g_fxMan.Allocate<uint16>(m_nNumKeys);
        }

        m_Keys[i] = g_fxMan.Allocate<float>(m_nNumKeys);
        for (auto j = 0; j < m_nNumKeys; j++) {
            ReadField<void>(file, "FX_KEYFLOAT_DATA:");
            m_pTimes[j] = uint16(ReadField<float>(file) * 256.f);
            m_Keys[i][j] = ReadField<float>(file);
        }
    }
}

// NOTSA
void FxInterpInfoFloat_c::Allocate(int32 count) {
    m_nCount = count;
    m_Keys = g_fxMan.Allocate<float*>(count);
}

// 0x4A85C0 — ∫_{time-deltaTime}^{time} f(τ)dτ for piecewise-linear f (same curve as GetVal(float*, t))
float FxInterpInfoFloat_c::GetVal(int32 attribId, float time, float dt) {
    if (m_nNumKeys == 1) {
        return m_Keys[attribId][0] * dt;
    }

    const int32 nc = m_nCount;
    const float a = time - dt;
    const float b = time;

    std::vector<float> breaks;
    breaks.push_back(a);
    constexpr float kTimeScale = 1.0f / 256.0f;
    for (int32 i = 0; i < m_nNumKeys; i++) {
        const float kt = static_cast<float>(m_pTimes[i]) * kTimeScale;
        if (kt > a && kt < b) {
            breaks.push_back(kt);
        }
    }
    breaks.push_back(b);
    std::sort(breaks.begin(), breaks.end());

    std::vector<float> prev((size_t)nc), cur((size_t)nc);
    GetVal(prev.data(), breaks[0]);
    float accum = 0.0f;
    for (size_t i = 1; i < breaks.size(); i++) {
        GetVal(cur.data(), breaks[i]);
        const float span = breaks[i] - breaks[i - 1];
        accum += span * (prev[(size_t)attribId] + cur[(size_t)attribId]) * 0.5f;
        prev = cur;
    }
    return accum;
}

// 0x4A8470 (gtasa.exe FUN_004a8470)
void FxInterpInfoFloat_c::GetVal(float* outValues, float delta) {
    const int32 nk = m_nNumKeys;
    const int32 nc = m_nCount;

    if (nk == 1) {
        for (int32 i = 0; i < nc; i++) {
            outValues[i] = m_Keys[i][0];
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
                const float v0 = m_Keys[j][keyIdx - 1];
                const float v1 = m_Keys[j][keyIdx];
                outValues[j] = v0 + (v1 - v0) * blend;
            }
            return;
        }
    }

    for (int32 j = 0; j < nc; j++) {
        outValues[j] = m_Keys[j][nk - 1];
    }
}
