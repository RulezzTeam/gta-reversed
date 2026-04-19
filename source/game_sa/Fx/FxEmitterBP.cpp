#include "StdInc.h"

#include "FxEmitterBP.h"
#include "FxEmitter.h"
#include "FxPrimBP.h"
#include "FxEmitterPrt.h"
#include "FxInfo.h"
#include "FxInfoManager.h"

#include "Particle.h"
#include "FxTools.h"

#ifdef _DEBUG
#include "app_debug.h"
#endif

#include "Camera.h"
#include "Fx.h"
#include "FxManager.h"
#include "FxPrtMult.h"
#include "FxSystem.h"
#include "General.h"
#include "MovementInfo.h"
#include "RenderInfo.h"
#include "WaterLevel.h"

#include <array>
#include <cmath>

namespace {

constexpr std::array kBlendFunctions = {
    rwBLENDZERO,
    rwBLENDONE,
    rwBLENDSRCCOLOR,
    rwBLENDINVSRCCOLOR,
    rwBLENDSRCALPHA,
    rwBLENDINVSRCALPHA,
    rwBLENDDESTALPHA,
    rwBLENDINVDESTALPHA,
    rwBLENDDESTCOLOR,
    rwBLENDINVDESTCOLOR,
    rwBLENDSRCALPHASAT,
};

//! World position for a particle (local or transformed by the owning system matrix).
CVector GetParticleWorldPos(const FxEmitterPrt_c* prt) {
    if (!prt->m_bLocalToSystem)
        return prt->m_Pos;

    RwMatrix* mat = g_fxMan.FxRwMatrixCreate();
    prt->m_System->GetCompositeMatrix(mat);
    RwV3d in{ prt->m_Pos.x, prt->m_Pos.y, prt->m_Pos.z };
    RwV3d outw{};
    RwV3dTransformPoint(&outw, &in, mat);
    g_fxMan.FxRwMatrixDestroy(mat);
    return { outw.x, outw.y, outw.z };
}

void RenderBillboardQuad(
    const CVector& pos,
    const RwV3d& camRight,
    const RwV3d& camUp,
    float halfW,
    float halfH,
    const RwTexCoords& uv0,
    const RwTexCoords& uv1,
    const RwTexCoords& uv2,
    const RwTexCoords& uv3,
    const CRGBA& col
) {
    const CVector r{ camRight.x, camRight.y, camRight.z };
    const CVector u{ camUp.x, camUp.y, camUp.z };

    const CVector v0 = pos - r * halfW - u * halfH;
    const CVector v1 = pos + r * halfW - u * halfH;
    const CVector v2 = pos + r * halfW + u * halfH;
    const CVector v3 = pos - r * halfW + u * halfH;

    RenderAddTri(v0, v1, v2, uv0, uv1, uv2, col, col, col);
    RenderAddTri(v0, v2, v3, uv0, uv2, uv3, col, col, col);
}

} // namespace

void FxEmitterBP_c::InjectHooks() {
    RH_ScopedVirtualClass(FxEmitterBP_c, 0x85A788, 7);
    RH_ScopedCategory("Fx");

    RH_ScopedInstall(Constructor, 0x4A18D0);
    RH_ScopedInstall(RenderHeatHaze, 0x4A1940, {.reversed = true});
    RH_ScopedInstall(UpdateParticle, 0x4A21D0, {.reversed = true});
    RH_ScopedVMTInstall(CreateInstance, 0x4A2B40, {.reversed = true});
    RH_ScopedVMTInstall(Update, 0x4A2BC0, {.reversed = true});
    RH_ScopedVMTInstall(Load, 0x5C25F0, {.reversed = true});
    RH_ScopedVMTInstall(LoadTextures, 0x5C0A30, {.reversed = true});
    RH_ScopedVMTInstall(Render, 0x4A2C40, {.reversed = true});
    RH_ScopedVMTInstall(FreePrtFromPrim, 0x4A2510, {.reversed = true});
}

// 0x4A18D0
FxEmitterBP_c::FxEmitterBP_c() : FxPrimBP_c() {
    m_Type = 0;
}

// 0x4A1940
void FxEmitterBP_c::RenderHeatHaze(RwCamera* camera, uint32 txdHashKey, float brightness) {
    (void)txdHashKey;

    if (!m_Particles.GetNumItems() || !m_apTextures[0])
        return;

    RwRaster* const raster = RwTextureGetRaster(m_apTextures[0]);
    if (!raster)
        return;

    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE, RWRSTATE(TRUE));
    RwRenderStateSet(rwRENDERSTATESRCBLEND, RWRSTATE(rwBLENDSRCALPHA));
    RwRenderStateSet(rwRENDERSTATEDESTBLEND, RWRSTATE(rwBLENDINVSRCALPHA));

    RenderBegin(raster, nullptr, rwIM3D_VERTEXUV);

    RwMatrix* camMat = RwFrameGetLTM(RwCameraGetFrame(camera));
    const RwV3d camRight = camMat->right;
    const RwV3d camUp    = camMat->up;

    for (auto* p = m_Particles.GetHead(); p; p = m_Particles.GetNext(p)) {
        auto* prt = static_cast<FxEmitterPrt_c*>(p);
        const CVector worldPos = GetParticleWorldPos(prt);

        RenderInfo_t renderInfo{};
        m_FxInfoManager.ProcessRenderInfo(
            prt->m_System->m_fCurrentTime,
            prt->m_fCurrentLife / prt->m_fTotalLife,
            0.0f,
            prt->m_System->m_SystemBP->m_fLength,
            false,
            &renderInfo
        );

        float sizeX = renderInfo.m_fSizeX
            + (static_cast<float>(prt->m_RandR) / 255.0f - 0.5f) * renderInfo.m_fSizeXBias;
        float sizeY = renderInfo.m_fSizeY
            + (static_cast<float>(prt->m_RandG) / 255.0f - 0.5f) * renderInfo.m_fSizeYBias;
        if (prt->m_MultColor.a != 0xFF) {
            const float s = static_cast<float>(prt->m_MultColor.a) / 255.0f;
            sizeX *= s;
            sizeY *= s;
        }

        const float halfW = sizeX * 0.5f;
        const float halfH = sizeY * 0.5f;

        CRGBA col(
            renderInfo.m_Color1.red,
            renderInfo.m_Color1.green,
            renderInfo.m_Color1.blue,
            renderInfo.m_Color1.alpha
        );
        if (!renderInfo.m_bSelfLit) {
            float brightScale = static_cast<float>(static_cast<uint8>(prt->m_Brightness)) * 0.01f;
            if (static_cast<uint8>(prt->m_Brightness) > 100)
                brightScale = brightness;
            col.r = static_cast<uint8>(static_cast<float>(col.r) * brightScale);
            col.g = static_cast<uint8>(static_cast<float>(col.g) * brightScale);
            col.b = static_cast<uint8>(static_cast<float>(col.b) * brightScale);
        }

        RenderBillboardQuad(
            worldPos,
            camRight,
            camUp,
            halfW,
            halfH,
            { 0.f, 0.f },
            { 1.f, 0.f },
            { 1.f, 1.f },
            { 0.f, 1.f },
            col
        );
    }

    RenderEnd();
}

// 0x4A21D0
bool FxEmitterBP_c::UpdateParticle(float deltaTime, FxEmitterPrt_c* prt) {
    auto* sys = prt->m_System;
    const float dt = (static_cast<float>(sys->m_nTimeMult) / 1000.0f) * deltaTime;

    prt->m_fCurrentLife += dt;
    if (prt->m_fCurrentLife >= prt->m_fTotalLife)
        return true;

    prt->m_Pos.z += prt->m_Velocity.z * dt;

    MovementInfo_t movement{};
    movement.m_Pos.z = prt->m_Pos.z;
    prt->m_Pos.x += prt->m_Velocity.x * dt;
    prt->m_Pos.y += prt->m_Velocity.y * dt;
    movement.m_Pos.x = prt->m_Pos.x;
    movement.m_Pos.y = prt->m_Pos.y;
    movement.m_Vel = prt->m_Velocity;

    m_FxInfoManager.ProcessMovementInfo(
        sys->m_fCurrentTime,
        prt->m_fCurrentLife / prt->m_fTotalLife,
        dt,
        sys->m_SystemBP->m_fLength,
        false,
        &movement
    );

    prt->m_Pos    = movement.m_Pos;
    prt->m_Velocity = movement.m_Vel;

    if (movement.m_bHasFloatInfo || movement.m_bHasUnderwaterInfo) {
        float waterLevel{};
        const bool found = CWaterLevel::GetWaterLevel(prt->m_Pos, waterLevel, true, nullptr);
        if (movement.m_bHasFloatInfo && found && prt->m_Pos.z < waterLevel)
            prt->m_Pos.z = waterLevel;
        if (movement.m_bHasUnderwaterInfo) {
            if (!found)
                return true;
            if (waterLevel < prt->m_Pos.z)
                return true;
        }
    }

    const auto& r = movement.m_Rot;
    float newRot{};

    for (;;) {
        if ((r[0] > 0.f || r[1] > 0.f) && (r[2] > 0.f || r[3] > 0.f)) {
            const float fRand = static_cast<float>(prt->m_RandR);
            float multDenom;
            float rotSpeed;
            if (static_cast<int8>(prt->m_RandR) < 0) {
                rotSpeed = r[2] + (r[3] - r[2]) * (fRand - 128.f) / 128.f;
                multDenom = -255.f;
            } else {
                rotSpeed = r[0] + (r[1] - r[0]) * fRand / 128.f;
                multDenom = 255.f;
            }
            newRot = prt->m_CurrentRotation
                + (dt * rotSpeed * static_cast<float>(prt->m_MultRot)) / multDenom;
            break;
        }
        if ((r[0] > 0.f || r[1] > 0.f) && !(r[2] > 0.f || r[3] > 0.f) && r[0] > 0.f) {
            const float rr = static_cast<float>(prt->m_RandR);
            const float mult = static_cast<float>(prt->m_MultRot);
            newRot = prt->m_CurrentRotation
                + (dt * (r[0] + (r[1] - r[0]) * (rr / 255.f)) * mult) / 255.f;
            break;
        }
        if (r[1] <= 0.f) {
            if (r[2] <= 0.f && r[3] <= 0.f)
                return false;

            const float rr = static_cast<float>(prt->m_RandR);
            const float mult = static_cast<float>(prt->m_MultRot);
            newRot = prt->m_CurrentRotation
                - (dt * (r[2] + (r[3] - r[2]) * (rr / 255.f)) * mult) / 255.f;
            break;
        }
        const float rr = static_cast<float>(prt->m_RandR);
        const float mult = static_cast<float>(prt->m_MultRot);
        newRot = prt->m_CurrentRotation
            + (dt * (r[0] + (r[1] - r[0]) * (rr / 255.f)) * mult) / 255.f;
        break;
    }

    prt->m_CurrentRotation = newRot;
    return false;
}

// 0x4A2B40


FxPrim_c* FxEmitterBP_c::CreateInstance() {
    return new FxEmitter_c();
}

// 0x4A2BC0
// `m_Particles` lives on the prim blueprint and is shared by every FxSystem_c using this prim; particles are
// tagged by `Particle_c::m_System`. After `ReturnParticle`, `cur`'s list links are repurposed for the free pool —
// never advance the emitter list using `GetNext` on a pointer after `RemoveItem` + `ReturnParticle` on it.
void FxEmitterBP_c::Update(float deltaTime) {
    for (Particle_c* it = m_Particles.GetHead(); it;) {
        Particle_c* const cur = it;
        it = m_Particles.GetNext(it);

        if (!cur->m_System) {
#ifdef _DEBUG
            NOTSA_LOG_ERR("FxEmitterBP_c::Update: particle {:p} in m_Particles has null m_System", static_cast<void*>(cur));
#endif
            continue;
        }

        if (cur->m_System->m_nKillStatus == eFxSystemKillStatus::FX_3) {
            cur->m_System->m_nKillStatus = eFxSystemKillStatus::FX_KILLED;
        }

        auto* const emitterPrt = reinterpret_cast<FxEmitterPrt_c*>(cur);
        if (cur->m_System->m_nPlayStatus != eFxSystemPlayStatus::T2 && UpdateParticle(deltaTime, emitterPrt)) {
            m_Particles.RemoveItem(cur);
            g_fxMan.ReturnParticle(emitterPrt);
        }
    }
}

// 0x5C25F0


bool FxEmitterBP_c::Load(FILESTREAM file, int32 version, FxName32_t* textureNames) {
    FxPrimBP_c::Load(file, version, textureNames);

    m_nLodStart = uint16(ReadField<float>(file, "LODSTART:") * 64.0f);
    m_nLodEnd   = uint16(ReadField<float>(file, "LODEND:") * 64.0f);

    return true;
}

// 0x5C0A30


bool FxEmitterBP_c::LoadTextures(FxName32_t* textureNames, int32 version) {
    assert(textureNames);

    const auto LoadTexture = [&](auto ind) -> RwTexture* {
        char mask[64];
        sprintf(mask, "%sm", textureNames[ind]);

        auto* texture = RwTextureRead(textureNames[ind], mask);
        return texture ? texture : RwTextureRead(textureNames[ind], nullptr);
    };

    const auto LoadTextureIfExists = [=](auto ind) -> RwTexture* {
        assert(&textureNames[ind]);
        return strncmp(textureNames[ind], "NULL", 5u) != 0 ? LoadTexture(ind) : nullptr;
    };

    m_apTextures[0] = LoadTexture(0);

    if (version > 101) {
        m_apTextures[1] = LoadTextureIfExists(1);
        m_apTextures[2] = LoadTextureIfExists(2);
        m_apTextures[3] = LoadTextureIfExists(3);
    }

    return true;
}

// 0x4A2C40
void FxEmitterBP_c::Render(RwCamera* camera, uint32 txdHashKey, float brightness, bool doHeatHaze) {
    (void)txdHashKey;

    if (doHeatHaze) {
        if (m_bHasInfoHeatHazeData)
            RenderHeatHaze(camera, txdHashKey, brightness);
        return;
    }

    if (IsFxInfoPresent(FX_INFO_HEATHAZE_DATA)) {
        if (m_Particles.GetNumItems() > 0)
            g_fxMan.m_bHeatHazeEnabled = true;
        return;
    }

    if (!m_Particles.GetNumItems() || !m_apTextures[0])
        return;

    RwRaster* const raster = RwTextureGetRaster(m_apTextures[0]);
    if (!raster)
        return;

    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE, RWRSTATE(m_bAlphaOn));
    if (!m_bAlphaOn) {
        RwRenderStateSet(rwRENDERSTATESRCBLEND, RWRSTATE(kBlendFunctions[1]));
        RwRenderStateSet(rwRENDERSTATEDESTBLEND, RWRSTATE(kBlendFunctions[0]));
    } else {
        RwRenderStateSet(rwRENDERSTATESRCBLEND, RWRSTATE(kBlendFunctions[m_nSrcBlendId]));
        RwRenderStateSet(rwRENDERSTATEDESTBLEND, RWRSTATE(kBlendFunctions[m_nDstBlendId]));
    }

    RenderBegin(raster, nullptr, rwIM3D_VERTEXUV);

    RwMatrix* camMat = RwFrameGetLTM(RwCameraGetFrame(camera));
    const RwV3d camRight = camMat->right;
    const RwV3d camUp    = camMat->up;

    for (auto* p = m_Particles.GetHead(); p; p = m_Particles.GetNext(p)) {
        auto* prt = static_cast<FxEmitterPrt_c*>(p);
        const CVector worldPos = GetParticleWorldPos(prt);

        RenderInfo_t renderInfo{};
        m_FxInfoManager.ProcessRenderInfo(
            prt->m_System->m_fCurrentTime,
            prt->m_fCurrentLife / prt->m_fTotalLife,
            0.0f,
            prt->m_System->m_SystemBP->m_fLength,
            false,
            &renderInfo
        );

        if (renderInfo.m_SmokeType > -1) {
            if (!g_fx.m_SmokeHuge)
                continue;

            const float rnd = CGeneral::GetRandomNumberInRange(
                -renderInfo.m_SmokeBrightness,
                renderInfo.m_SmokeBrightness
            ) / 255.0f;

            FxPrtMult_c mult{};
            mult.SetColor(
                std::clamp(renderInfo.m_SmokeColor.red + rnd, 0.0f, 1.0f),
                std::clamp(renderInfo.m_SmokeColor.green + rnd, 0.0f, 1.0f),
                std::clamp(renderInfo.m_SmokeColor.blue + rnd, 0.0f, 1.0f),
                renderInfo.m_SmokeColor.alpha
            );
            mult.m_fSize = renderInfo.m_SmokeSize;
            mult.m_Rot   = 1.0f;
            mult.m_fLife = renderInfo.m_SmokeLife;

            CVector pos = worldPos;
            CVector vel{};
            g_fx.m_SmokeHuge->AddParticle(&pos, &vel, 0.0f, &mult, -1.0f, 1.2f, 0.6f, false);
            continue;
        }

        float sizeX = renderInfo.m_fSizeX
            + (static_cast<float>(prt->m_RandR) / 255.0f - 0.5f) * renderInfo.m_fSizeXBias;
        float sizeY = renderInfo.m_fSizeY
            + (static_cast<float>(prt->m_RandG) / 255.0f - 0.5f) * renderInfo.m_fSizeYBias;
        if (prt->m_MultColor.a != 0xFF) {
            const float s = static_cast<float>(prt->m_MultColor.a) / 255.0f;
            sizeX *= s;
            sizeY *= s;
        }

        const float halfW = sizeX * 0.5f;
        const float halfH = sizeY * 0.5f;

        CRGBA col = renderInfo.m_Color1;

        if (renderInfo.m_nColorType == ERenderColorType::BRIGHT) {
            const float jitter = (static_cast<float>(prt->m_RandB) * (1.0f / 128.0f)) * static_cast<float>(renderInfo.m_Color2.alpha)
                - static_cast<float>(renderInfo.m_Color2.alpha);
            col.r = static_cast<uint8>(std::clamp(static_cast<float>(col.r) + jitter, 0.0f, 255.0f));
            col.g = static_cast<uint8>(std::clamp(static_cast<float>(col.g) + jitter, 0.0f, 255.0f));
            col.b = static_cast<uint8>(std::clamp(static_cast<float>(col.b) + jitter, 0.0f, 255.0f));
        } else if (renderInfo.m_nColorType == ERenderColorType::RANGE) {
            const float tR = static_cast<float>(prt->m_RandR) / 255.0f;
            const float tG = static_cast<float>(prt->m_RandG) / 255.0f;
            const float mk = static_cast<float>(prt->m_MultColor.g) / 255.0f;
            col.r = static_cast<uint8>(std::lerp(static_cast<float>(renderInfo.m_Color1.red),
                static_cast<float>(renderInfo.m_Color2.red), tR));
            col.g = static_cast<uint8>(std::lerp(static_cast<float>(renderInfo.m_Color1.green),
                static_cast<float>(renderInfo.m_Color2.green), tG));
            col.b = static_cast<uint8>(std::lerp(static_cast<float>(renderInfo.m_Color1.blue),
                static_cast<float>(renderInfo.m_Color2.blue), mk));
        }

        if (renderInfo.m_Color2.red != 0xFF)
            col.r = static_cast<uint8>(static_cast<float>(col.r) * (static_cast<float>(renderInfo.m_Color2.red) / 255.0f));
        if (renderInfo.m_Color2.green != 0xFF)
            col.g = static_cast<uint8>(static_cast<float>(col.g) * (static_cast<float>(renderInfo.m_Color2.green) / 255.0f));
        if (renderInfo.m_Color2.blue != 0xFF)
            col.b = static_cast<uint8>(static_cast<float>(col.b) * (static_cast<float>(renderInfo.m_Color2.blue) / 255.0f));
        if (renderInfo.m_Color2.alpha != 0xFF)
            col.a = static_cast<uint8>(static_cast<float>(col.a) * (static_cast<float>(renderInfo.m_Color2.alpha) / 255.0f));

        if (!renderInfo.m_bSelfLit) {
            float brightScale = static_cast<float>(static_cast<uint8>(prt->m_Brightness)) * 0.01f;
            if (static_cast<uint8>(prt->m_Brightness) > 100)
                brightScale = brightness;
            col.r = static_cast<uint8>(static_cast<float>(col.r) * brightScale);
            col.g = static_cast<uint8>(static_cast<float>(col.g) * brightScale);
            col.b = static_cast<uint8>(static_cast<float>(col.b) * brightScale);
        }

        const float u0 = (renderInfo.m_fSpriteLeft + 0.5f);
        const float u1 = (renderInfo.m_fSpriteRight + 0.5f);
        const float v0 = (renderInfo.m_fSpriteTop + 0.5f);
        const float v1 = (renderInfo.m_fSpriteBottom + 0.5f);

        RenderBillboardQuad(
            worldPos,
            camRight,
            camUp,
            halfW,
            halfH,
            { u0, v0 },
            { u1, v0 },
            { u1, v1 },
            { u0, v1 },
            col
        );
    }

    RenderEnd();
}

// 0x4A2510
bool FxEmitterBP_c::FreePrtFromPrim(FxSystem_c* system) {
    for (Particle_c* it = m_Particles.GetHead(); it;) {
        Particle_c* const cur = it;
        it = m_Particles.GetNext(it);

        if (cur->m_System == system) {
            m_Particles.RemoveItem(cur);
            g_fxMan.ReturnParticle(static_cast<FxEmitterPrt_c*>(cur));
            return true;
        }
    }
    return false;
}

// todo: eFxInfo
// 0x4A24D0
bool FxEmitterBP_c::IsFxInfoPresent(eFxInfoType type) const {
    if (m_FxInfoManager.m_nNumInfos <= 0)
        return false;

    for (auto& info : m_FxInfoManager.GetInfos()) {
        if (info->m_nType == type) {
            return true;
        }
    }
    return false;
}
