#include "StdInc.h"

#include "FxEmitter.h"
#include "EmissionInfo.h"
#include "FxEmitterPrt.h"
#include "FxPrimBP.h"
#include "FxEmitterBP.h"
#include "Fx.h"
#include "General.h"
#include "Weather.h"

#include <algorithm>
#include <cmath>

void FxEmitter_c::InjectHooks() {
    RH_ScopedVirtualClass(FxEmitter_c, 0x85A7A4, 6);
    RH_ScopedCategory("Fx");

    RH_ScopedInstall(Init, 0x4A2550);
    RH_ScopedInstall(Update, 0x4A4460);
    RH_ScopedInstall(Reset, 0x4A2570);
    RH_ScopedOverloadedInstall(AddParticle, "v3d", 0x4A3EA0, void (FxEmitter_c::*)(CVector*, CVector*, float, FxPrtMult_c*, float, float, bool), {.reversed = true});
    RH_ScopedOverloadedInstall(AddParticle, "mat", 0x4A4050, void (FxEmitter_c::*)(RwMatrix*, CVector*, float, FxPrtMult_c*, float, float, bool), {.reversed = true});
    RH_ScopedInstall(CreateParticles, 0x4A41E0, {.reversed = true});
    RH_ScopedInstall(CreateParticle, 0x4A2580, {.reversed = true});
}

// 0x4A2550
bool FxEmitter_c::Init(FxPrimBP_c* primBP, FxSystem_c* system) {
    m_PrimBP             = primBP;
    m_System             = system;
    m_fEmissionIntensity = 0.0f;
    return true;
}

// 0x4A4460
void FxEmitter_c::Update(float currentTime, float deltaTime) {
    if (m_bEnabled && !m_System->m_stopParticleCreation) {
        CreateParticles(currentTime, deltaTime);
    }
}

// 0x4A2570
void FxEmitter_c::Reset() {
    m_fEmissionIntensity = 0.0f;
}

// 0x4A3EA0
void FxEmitter_c::AddParticle(CVector* pos, CVector* vel, float timeSince, FxPrtMult_c* fxMults, float rotZ, float brightness, bool createLocal) {
    EmissionInfo_t emission{};
    m_PrimBP->m_FxInfoManager.ProcessEmissionInfo(0.0f, 0.0f, m_System->m_SystemBP->m_fLength, m_System->m_UseConstTime, &emission);

    RwMatrix* mat = g_fxMan.FxRwMatrixCreate();
    RwMatrixSetIdentity(mat);
    RwV3dAssign(RwMatrixGetPos(mat), reinterpret_cast<RwV3d*>(pos));
    RwMatrixUpdate(mat);

    RwMatrix* dst00 = g_fxMan.FxRwMatrixCreate();
    if (m_System->m_ParentMatrix) {
        RwMatrixMultiply(dst00, mat, m_System->m_ParentMatrix);
    } else {
        *dst00 = *mat;
    }

    RwMatrix* primLocal = g_fxMan.FxRwMatrixCreate();
    m_PrimBP->GetRWMatrix(*primLocal);

    RwMatrix* world = g_fxMan.FxRwMatrixCreate();
    RwMatrixMultiply(world, primLocal, dst00);
    g_fxMan.FxRwMatrixDestroy(primLocal);

    FxEmitterPrt_c* particle = CreateParticle(&emission, world, vel, timeSince, fxMults, brightness, createLocal);
    if (particle && rotZ >= 0.0f) {
        particle->m_RotZ = static_cast<int8>(static_cast<uint8>(static_cast<int32>(rotZ * 0.5f)));
    }

    g_fxMan.FxRwMatrixDestroy(mat);
    g_fxMan.FxRwMatrixDestroy(dst00);
    g_fxMan.FxRwMatrixDestroy(world);
}

// 0x4A4050
void FxEmitter_c::AddParticle(RwMatrix* mat, CVector* vel, float timeSince, FxPrtMult_c* fxMults, float rotZ, float brightness, bool createLocal) {
    EmissionInfo_t emission{};
    m_PrimBP->m_FxInfoManager.ProcessEmissionInfo(0.0f, 0.0f, m_System->m_SystemBP->m_fLength, m_System->m_UseConstTime, &emission);

    RwMatrix* tmp = g_fxMan.FxRwMatrixCreate();
    *tmp = *mat;
    RwMatrixUpdate(tmp);

    RwMatrix* dst00 = g_fxMan.FxRwMatrixCreate();
    if (m_System->m_ParentMatrix) {
        RwMatrixMultiply(dst00, tmp, m_System->m_ParentMatrix);
    } else {
        *dst00 = *tmp;
    }
    RwMatrixUpdate(dst00);

    RwMatrix* primLocal = g_fxMan.FxRwMatrixCreate();
    m_PrimBP->GetRWMatrix(*primLocal);

    RwMatrix* world = g_fxMan.FxRwMatrixCreate();
    RwMatrixMultiply(world, primLocal, dst00);
    g_fxMan.FxRwMatrixDestroy(primLocal);

    FxEmitterPrt_c* particle = CreateParticle(&emission, world, vel, timeSince, fxMults, brightness, createLocal);
    if (particle && rotZ >= 0.0f) {
        particle->m_RotZ = static_cast<int8>(static_cast<uint8>(static_cast<int32>(rotZ * 0.5f)));
    }

    g_fxMan.FxRwMatrixDestroy(tmp);
    g_fxMan.FxRwMatrixDestroy(dst00);
    g_fxMan.FxRwMatrixDestroy(world);
}

// 0x4A41E0
void FxEmitter_c::CreateParticles(float currentTime, float deltaTime) {
    EmissionInfo_t emission{};
    m_PrimBP->m_FxInfoManager.ProcessEmissionInfo(currentTime, deltaTime, m_System->m_SystemBP->m_fLength, m_System->m_UseConstTime, &emission);

    auto* emitterBp = static_cast<FxEmitterBP_c*>(m_PrimBP);
    const float lodStart = static_cast<float>(emitterBp->m_nLodStart) / 64.0f;
    const float lodEnd   = static_cast<float>(emitterBp->m_nLodEnd) / 64.0f;

    float visibility = 1.0f;
    if (m_System->m_fCameraDistance >= lodStart) {
        if (m_System->m_fCameraDistance <= lodEnd) {
            visibility = 1.0f - (m_System->m_fCameraDistance - lodStart) / (lodEnd - lodStart);
        } else {
            visibility = 0.0f;
        }
    }

    const float rateNorm = static_cast<float>(m_System->m_nRateMult) / 1000.0f;
    float       rateScaled = rateNorm;
    if (g_fx.GetFxQuality() == FX_QUALITY_LOW) {
        rateScaled = rateNorm * 0.5f * 0.75f;
    } else if (g_fx.GetFxQuality() == FX_QUALITY_MEDIUM) {
        rateScaled = rateNorm * 0.75f;
    }

    m_fEmissionIntensity += emission.m_fCount * visibility * rateScaled;

    if (CWeather::Wind < emission.m_fMinWind || CWeather::Wind > emission.m_fMaxWind
        || CWeather::Rain < emission.m_fMinRain || CWeather::Rain > emission.m_fMaxRain
        || m_fEmissionIntensity < 1.0f) {
        return;
    }

    RwMatrix* mat1 = g_fxMan.FxRwMatrixCreate();
    RwMatrixUpdate(&m_System->m_LocalMatrix);
    if (m_System->m_ParentMatrix) {
        RwMatrixMultiply(mat1, &m_System->m_LocalMatrix, m_System->m_ParentMatrix);
    } else {
        *mat1 = m_System->m_LocalMatrix;
    }

    RwMatrix* primMat = g_fxMan.FxRwMatrixCreate();
    m_PrimBP->GetRWMatrix(*primMat);

    RwMatrix* world = g_fxMan.FxRwMatrixCreate();
    RwMatrixMultiply(world, primMat, mat1);
    g_fxMan.FxRwMatrixDestroy(primMat);

    const int32 numSpawn = static_cast<int32>(m_fEmissionIntensity);
    for (int32 i = 0; i < numSpawn; i++) {
        FxPrtMult_c prtMult{};
        const float timeSince = (static_cast<float>(i) * deltaTime) / m_fEmissionIntensity;
        CreateParticle(&emission, world, nullptr, timeSince, &prtMult, 1.2f, m_System->m_createLocal);
    }

    m_fEmissionIntensity -= static_cast<float>(numSpawn);

    g_fxMan.FxRwMatrixDestroy(mat1);
    g_fxMan.FxRwMatrixDestroy(world);
}

// 0x4A2580
FxEmitterPrt_c* FxEmitter_c::CreateParticle(EmissionInfo_t* emissionInfo, RwMatrix* wldMat, CVector* velOverride, float timeSince, FxPrtMult_c* fxMults, float brightness, bool createLocal) {
    auto* prt = reinterpret_cast<FxEmitterPrt_c*>(g_fxMan.GetParticle(0));
    if (!prt) {
        if (!m_System->m_MustCreateParticles) {
            return nullptr;
        }
        g_fxMan.FreeUpParticle();
        prt = reinterpret_cast<FxEmitterPrt_c*>(g_fxMan.GetParticle(0));
        if (!prt) {
            return nullptr;
        }
    }

    prt->m_fCurrentLife = 0.0f;
    prt->m_fTotalLife =
        (emissionInfo->m_fLife
         + (static_cast<float>(CGeneral::GetRandomNumber() % 10'000) * 0.0002f - 1.0f) * emissionInfo->m_fLifeBias)
        * fxMults->m_fLife;
    prt->m_System = m_System;

    prt->m_MultColor = CRGBA{
        static_cast<uint8>(std::clamp(static_cast<int32>(fxMults->m_Color.red * 255.0f), 0, 255)),
        static_cast<uint8>(std::clamp(static_cast<int32>(fxMults->m_Color.green * 255.0f), 0, 255)),
        static_cast<uint8>(std::clamp(static_cast<int32>(fxMults->m_Color.blue * 255.0f), 0, 255)),
        static_cast<uint8>(std::clamp(static_cast<int32>(fxMults->m_Color.alpha * 255.0f), 0, 255)),
    };

    prt->m_MultSize = fxMults->m_fSize;
    prt->m_MultRot  = fxMults->m_Rot;

    prt->m_bLocalToSystem = createLocal;

    prt->m_RandR = static_cast<uint8>(CGeneral::GetRandomNumberInRange(0, 256));
    prt->m_RandG = static_cast<uint8>(CGeneral::GetRandomNumberInRange(0, 256));
    prt->m_RandB = static_cast<uint8>(CGeneral::GetRandomNumberInRange(0, 256));
    prt->m_Brightness = brightness;

    prt->m_RotZ = -1;
    prt->m_CurrentRotation = CGeneral::GetRandomNumberInRange(0.0f, 1.0f) * (emissionInfo->m_fRotationMaxAngle - emissionInfo->m_fRotationMinAngle)
                           + emissionInfo->m_fRotationMinAngle;

    if (createLocal) {
        m_PrimBP->GetRWMatrix(*wldMat);
    }

    CVector vec{};
    if (std::fabs(emissionInfo->m_fRadius) >= 0.001f) {
        float rx = CGeneral::GetRandomNumberInRange(0.0f, 2.0f) - 1.0f;
        float ry = CGeneral::GetRandomNumberInRange(0.0f, 2.0f) - 1.0f;
        float rz = CGeneral::GetRandomNumberInRange(0.0f, 2.0f) - 1.0f;

        const float mag = std::sqrt(rx * rx + ry * ry + rz * rz);
        float scale{};
        if (emissionInfo->m_fRadius >= 0.0f) {
            scale = (1.0f / mag) * CGeneral::GetRandomNumberInRange(0.0f, 1.0f) * emissionInfo->m_fRadius;
        } else {
            scale = (1.0f / mag) * emissionInfo->m_fRadius;
        }
        vec.x = rx * scale;
        vec.y = ry * scale;
        vec.z = rz * scale;
    } else {
        vec.x = CGeneral::GetRandomNumberInRange(0.0f, 1.0f) * (emissionInfo->m_SizeMax.x - emissionInfo->m_SizeMin.x) + emissionInfo->m_SizeMin.x;
        vec.y = CGeneral::GetRandomNumberInRange(0.0f, 1.0f) * (emissionInfo->m_SizeMax.y - emissionInfo->m_SizeMin.y) + emissionInfo->m_SizeMin.y;
        vec.z = CGeneral::GetRandomNumberInRange(0.0f, 1.0f) * (emissionInfo->m_SizeMax.z - emissionInfo->m_SizeMin.z) + emissionInfo->m_SizeMin.z;
    }
    vec += emissionInfo->m_Pos;

    prt->m_Pos = vec.z * wldMat->at + vec.y * wldMat->up + vec.x * wldMat->right + wldMat->pos;

    if (velOverride) {
        prt->m_Velocity = *velOverride;
    } else {
        const float randomAngle = CGeneral::GetRandomNumberInRange(0.0f, TWO_PI);
        const float minAngle    = DegreesToRadians(emissionInfo->m_fAngleMin);
        const float maxAngle    = DegreesToRadians(emissionInfo->m_fAngleMax);
        const float randomAngleBetweenMinMax = lerp(minAngle, maxAngle, CGeneral::GetRandomNumberInRange(0.0f, 1.0f));

        const CVector randomizedAngleVec{
            CMaths::GetCosFast(randomAngle) * CMaths::GetSinFast(randomAngleBetweenMinMax),
            CMaths::GetCosFast(randomAngleBetweenMinMax),
            CMaths::GetSinFast(randomAngle) * CMaths::GetSinFast(randomAngleBetweenMinMax)
        };

        CVector vectorsIn{};
        if (emissionInfo->m_Direction.x <= 10.0f) {
            vectorsIn = emissionInfo->m_Direction;
            vectorsIn.Normalise();
        } else {
            vectorsIn = prt->m_Pos;
        }

        RwV3d vectorsInRw{ vectorsIn.x, vectorsIn.y, vectorsIn.z };
        RwV3d vectorsOutRw{};
        RwV3dTransformVectors(&vectorsOutRw, &vectorsInRw, 1, wldMat);
        RwV3d randRw{ randomizedAngleVec.x, randomizedAngleVec.y, randomizedAngleVec.z };
        RwV3d rotatedRw{};
        RotateVecIntoVec(&rotatedRw, &randRw, &vectorsOutRw);
        prt->m_Velocity = CVector{ rotatedRw.x, rotatedRw.y, rotatedRw.z }
                        * ((CGeneral::GetRandomNumberInRange(0.0f, 2.0f) - 1.0f) * emissionInfo->m_fSpeedBias + emissionInfo->m_Speed);
    }

    prt->m_Velocity += m_System->m_VelAdd;
    static_cast<FxEmitterBP_c*>(m_PrimBP)->UpdateParticle(timeSince, prt);
    m_PrimBP->m_Particles.AddItem(prt);

    return prt;
}
