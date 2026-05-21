/*
    Plugin-SDK file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "StdInc.h"

#include "WeaponEffects.h"

#include "Camera.h"
#include "common.h"
#include "Sprite.h"
#include "Enums/eCamMode.h"
#include "PlayerPed.h"
#include "Timer.h"
#include "Weapon.h"
#include "World.h"

#include <cstring>

namespace {

static inline auto& gbSkipWeaponEffectsRender = StaticRef<uint8>(0xB6F065);

// Per-crosshair animation scalars (exe globals; used by lock-on / sweep animation).
static inline auto& gCrossHairAnimScale = StaticRef<std::array<float, MAX_NUM_WEAPON_CROSSHAIRS>>(0xC8A8A0);

// Heat-seeking lock reticle state (target entity + last update time + screen shake).
static inline auto& gHeatSeekTargetLockTimeMs = StaticRef<uint32>(0xC8A890);
static inline auto& gHeatSeekTargetEntity     = StaticRef<CEntity*>(0xC8A894);
static inline auto& gHeatSeekShakeX           = StaticRef<float>(0xC8A898);
static inline auto& gHeatSeekShakeY           = StaticRef<float>(0xC8A89C);

// Two-player crosshair pulse phase (exe `DAT_008d6144`).
static inline auto& gCrossHairPulsePhase = StaticRef<std::array<uint8, 2>>(0x8D6144);

constexpr float kCrossHairSweepStepRad = 0.05f;
constexpr float kCrossHairSweepIncFast  = 0.75f;

} // namespace

void CWeaponEffects::InjectHooks() {
    RH_ScopedClass(CWeaponEffects);
    RH_ScopedCategoryGlobal();

    RH_ScopedInstall(Init, 0x742AB0);
    RH_ScopedInstall(Shutdown, 0x742B80);
    RH_ScopedInstall(IsLockedOn, 0x742BD0);
    RH_ScopedInstall(MarkTarget, 0x742BF0);
    RH_ScopedInstall(ClearCrossHair, 0x742C60);
    RH_ScopedInstall(ClearCrossHairs, 0x742C80);
    RH_ScopedInstall(ClearCrossHairImmediately, 0x742CA0);
    RH_ScopedInstall(ClearCrossHairsImmediately, 0x742CC0);
    RH_ScopedInstall(Render, 0x742CF0, { .reversed = true });
}

// 0x742AB0
void CWeaponEffects::Init() {
    for (auto& crossHair : gCrossHair) {
        crossHair.m_vecPosn = CVector();
        crossHair.m_bActive = false;
        crossHair.m_color = CRGBA(255, 0, 0, 127);
        crossHair.m_fSize = 1.0f;
        crossHair.field_1C = 0;
        crossHair.m_nTimeWhenToDeactivate = 0;
        crossHair.m_bClearImmediately = false;
        crossHair.m_fRotation = 0.0f;
    }

    CTxdStore::PushCurrentTxd();
    CTxdStore::SetCurrentTxd(CTxdStore::FindTxdSlot("particle"));
    gpCrossHairTex          = RwTextureRead("target256",  "target256m");
    gpCrossHairTexFlight[0] = RwTextureRead("lockon",     "lockonA");
    gpCrossHairTexFlight[1] = RwTextureRead("lockonFire", "lockonFireA");
    CTxdStore::PopCurrentTxd();
}

// 0x742B80
void CWeaponEffects::Shutdown() {
    for (auto& crossHair : gpCrossHairTexFlight) {
        RwTextureDestroy(crossHair);
        crossHair = nullptr;
    }

    RwTextureDestroy(gpCrossHairTex);
    gpCrossHairTex = nullptr;
}

// 0x742BD0
bool CWeaponEffects::IsLockedOn(CrossHairId id) {
    return gCrossHair[id].m_fRotation;
}

// 0x742BF0
void CWeaponEffects::MarkTarget(CrossHairId id, CVector posn, uint8 red, uint8 green, uint8 blue, uint8 alpha, float size, bool bClearImmediately) {
    auto& crossHair = gCrossHair[id];
    crossHair.m_vecPosn               = posn;
    crossHair.m_color.r               = red;
    crossHair.m_color.g               = green;
    crossHair.m_color.b               = blue;
    crossHair.m_color.a               = alpha;
    crossHair.m_bActive               = true;
    crossHair.m_fSize                 = size;
    crossHair.m_nTimeWhenToDeactivate = -1;
    crossHair.m_bClearImmediately     = bClearImmediately;
}

// 0x742C60
void CWeaponEffects::ClearCrossHair(CrossHairId id) {
    gCrossHair[id].m_nTimeWhenToDeactivate = static_cast<int32>(CTimer::GetTimeInMS() + 400);
}

// 0x742C80
void CWeaponEffects::ClearCrossHairs() {
    for (auto& crossHair : gCrossHair) {
        crossHair.m_bActive = false;
    }
}

// 0x742CA0
void CWeaponEffects::ClearCrossHairImmediately(CrossHairId id) {
    gCrossHair[id].m_nTimeWhenToDeactivate = static_cast<int32>(CTimer::GetTimeInMS() - 100);
    gCrossHair[id].m_bActive = false;
}

// 0x742CC0
void CWeaponEffects::ClearCrossHairsImmediately() {
    for (auto i = 0u; i < gCrossHair.size(); i++) {
        ClearCrossHair(i);
    }
}

// 0x742CF0
void CWeaponEffects::Render() {
    ZoneScoped;

    if (gbSkipWeaponEffectsRender != 0) {
        return;
    }

    const uint32 timeMs = CTimer::GetTimeInMS();
    constexpr float kRhw = 0.01f; // ~RwImage Z scale used by XLU (matches 0x3c23d70a in float form)

    for (auto i = 0u; i < gCrossHair.size(); i++) {
        auto& ch         = gCrossHair[i];
        auto& animScalar = gCrossHairAnimScale[i];

        // Windows FUN_00742cf0:93-97 deactivates the cross-hair purely on the timer expiry —
        // there is no `m_bClearImmediately` guard. Adding the extra `&& !ch.m_bClearImmediately`
        // condition observably prevented deactivation for cross-hairs flagged for immediate clear,
        // diverging from the binary.
        if (ch.m_nTimeWhenToDeactivate != 0 && static_cast<uint32>(ch.m_nTimeWhenToDeactivate) < timeMs) {
            ch.m_bActive               = false;
            ch.m_nTimeWhenToDeactivate = 0;
            animScalar                 = 0.f;
        }

        if (ch.m_nTimeWhenToDeactivate != 0 && ch.m_nTimeWhenToDeactivate != -1) {
            animScalar = 0.f;
        }

        if (!CWorld::Players[i].m_pPed) {
            ch.m_bActive = false;
        }

        if (!ch.m_bActive) {
            continue;
        }

        // Windows FUN_00742cf0 reads `*(char*)(pfVar12 + 6)` = offset 0x28 inside the cross-hair
        // struct, which is `m_bClearImmediately` (not `field_20`). The previous code read
        // `field_20 & 0xFF` — a field that's never written anywhere, making the lock-on visual
        // branch unreachable in practice.
        const bool lockOnVisual = ch.m_bClearImmediately == 1;

        if (lockOnVisual) {
            RwV3d  screenPos{};
            float  w{}, h{};
            const bool onScreen = CSprite::CalcScreenCoors(ch.m_vecPosn, &screenPos, &w, &h, true, true);
            if (!onScreen) {
                continue;
            }

            RwRenderStateSet(rwRENDERSTATEZWRITEENABLE, RWRSTATE(FALSE));
            RwRenderStateSet(rwRENDERSTATEZTESTENABLE, RWRSTATE(FALSE));
            RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE, RWRSTATE(TRUE));
            RwRenderStateSet(rwRENDERSTATESRCBLEND, RWRSTATE(rwBLENDSRCALPHA));
            RwRenderStateSet(rwRENDERSTATEDESTBLEND, RWRSTATE(rwBLENDINVSRCALPHA));
            RwRenderStateSet(rwRENDERSTATETEXTURERASTER, RWRSTATE(RwTextureGetRaster(gpCrossHairTexFlight[WEAPONEFFECTS_LOCK_ON])));

            float sx = screenPos.x;
            float sy = screenPos.y;
            float sh = h;
            const float scaleFix = 20.f / sh;
            if (scaleFix > 1.f) {
                sx *= scaleFix;
                sh *= scaleFix;
            }

            constexpr float kAspectXY[2]{ 0.95f, 1.05f };
            for (int32 pass = 0; pass < 2; pass++) {
                float hh = std::min(sh, 20.f);
                float ww = std::min(w, 28.f);
                CSprite::RenderOneXLUSprite_Rotate_Aspect(
                    { sx, sy, 100.f },
                    { ww * kAspectXY[pass] * 1.8f, hh * kAspectXY[pass] * 1.8f },
                    0,
                    0,
                    0,
                    static_cast<int16>(255),
                    kRhw,
                    0.f,
                    255
                );
            }
            {
                float hh = std::min(sh, 20.f);
                float ww = std::min(w, 28.f);
                CSprite::RenderOneXLUSprite_Rotate_Aspect(
                    { sx, sy, 100.f },
                    { ww * 1.8f, hh * 1.8f },
                    ch.m_color.r,
                    ch.m_color.g,
                    ch.m_color.b,
                    static_cast<int16>(255),
                    kRhw,
                    0.f,
                    ch.m_color.a
                );
            }

            RwRenderStateSet(rwRENDERSTATETEXTURERASTER, RWRSTATE(RwTextureGetRaster(gpCrossHairTexFlight[WEAPONEFFECTS_LOCK_ON_FIRE])));

            const float rotPhase = static_cast<float>(timeMs & 0x3FF) * (2.f * PI / 1024.f);
            float       radius   = 0.f;
            std::memcpy(&radius, &ch.field_1C, sizeof(radius));
            radius -= 20.f * rotPhase;
            if (radius < 0.f) {
                radius = 0.f;
            }
            std::memcpy(&ch.field_1C, &radius, sizeof(radius));

            if (radius == 0.f) {
                ch.m_fRotation = 1.f;
            } else {
                ch.m_fRotation = 0.f;
            }

            gHeatSeekShakeX = std::sin(rotPhase) * radius;
            gHeatSeekShakeY = std::cos(rotPhase) * radius;

            for (int32 pass = 0; pass < 2; pass++) {
                float hh = std::min(sh, 20.f);
                float ww = std::min(w, 28.f);
                CSprite::RenderOneXLUSprite_Rotate_Aspect(
                    { sx - gHeatSeekShakeX, sy - gHeatSeekShakeY, 100.f },
                    { ww * kAspectXY[pass] * 0.8f, hh * kAspectXY[pass] * 0.8f },
                    0,
                    0,
                    0,
                    static_cast<int16>(255),
                    kRhw,
                    rotPhase,
                    255
                );
            }
            {
                float hh = std::min(sh, 20.f);
                float ww = std::min(w, 28.f);
                CSprite::RenderOneXLUSprite_Rotate_Aspect(
                    { sx - gHeatSeekShakeX, sy - gHeatSeekShakeY, 100.f },
                    { ww * 0.8f, hh * 0.8f },
                    ch.m_color.r,
                    ch.m_color.g,
                    ch.m_color.b,
                    static_cast<int16>(255),
                    kRhw,
                    rotPhase,
                    ch.m_color.a
                );
            }

            RwRenderStateSet(rwRENDERSTATEZWRITEENABLE, RWRSTATE(TRUE));
            RwRenderStateSet(rwRENDERSTATEZTESTENABLE, RWRSTATE(TRUE));
        } else {
            RwRenderStateSet(rwRENDERSTATEZWRITEENABLE, RWRSTATE(FALSE));
            RwRenderStateSet(rwRENDERSTATEZTESTENABLE, RWRSTATE(FALSE));
            RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE, RWRSTATE(TRUE));
            RwRenderStateSet(rwRENDERSTATETEXTURERASTER, RWRSTATE(RwTextureGetRaster(gpCrossHairTex)));

            RwV3d  screenPos{};
            float  w{}, h{};
            const bool onScreen = CSprite::CalcScreenCoors(ch.m_vecPosn, &screenPos, &w, &h, false, false);

            if (onScreen && screenPos.x >= 0.f && screenPos.x <= SCREEN_WIDTH && screenPos.y >= 0.f && screenPos.y <= SCREEN_HEIGHT) {
                float pulse = animScalar;
                if (pulse <= 0.f) {
                    pulse = 1.f;
                }
                pulse = std::clamp(
                    std::sin(CTimer::GetTimeStepInSeconds() * 10.f + pulse) * 0.1f + pulse * 0.9f,
                    0.3f,
                    1.2f
                );

                float radiusRing = 5.f * pulse;
                float outerRing  = 25.f * pulse;
                if (screenPos.z < 2.5f) {
                    screenPos.z = 2.5f;
                }
                if (CTimer::GetTimeStepInSeconds() > 0.f) {
                    radiusRing += CTimer::GetTimeStepInSeconds() * 0.15f * SCREEN_HEIGHT;
                    outerRing = pulse * 20.f + radiusRing;
                }

                for (int32 wedge = 0; wedge < 3; wedge++) {
                    const float baseAngle = ch.m_fRotation + static_cast<float>(wedge) * (120.f * PI / 180.f);
                    const float a0        = baseAngle;
                    const float a1        = baseAngle + (15.f * PI / 180.f);
                    const float a2        = baseAngle - (15.f * PI / 180.f);
                    const float rOuter    = outerRing + animScalar;

                    const CVector2D p0{ screenPos.x - std::sin(a0) * (radiusRing + animScalar), screenPos.y - std::cos(a0) * (radiusRing + animScalar) };
                    const CVector2D p1{ screenPos.x - std::sin(a1) * rOuter, screenPos.y - std::cos(a1) * rOuter };
                    const CVector2D p2{ screenPos.x - std::sin(a2) * rOuter, screenPos.y - std::cos(a2) * rOuter };

                    CSprite::RenderOneXLUSprite_Triangle(p0, p1, p2, screenPos.z, 0, 0, 0, static_cast<int16>(255), 1.f, 255);

                    const float cx = (p0.x + p1.x + p2.x) / 3.f;
                    const float cy = (p0.y + p1.y + p2.y) / 3.f;
                    const CVector2D q0{ p0.x + (cx - p0.x) * 0.75f, p0.y + (cy - p0.y) * 0.75f };
                    const CVector2D q1{ p1.x + (cx - p1.x) * 0.75f, p1.y + (cy - p1.y) * 0.75f };
                    const CVector2D q2{ p2.x + (cx - p2.x) * 0.75f, p2.y + (cy - p2.y) * 0.75f };

                    RwRenderStateSet(rwRENDERSTATESRCBLEND, RWRSTATE(rwBLENDSRCALPHA));
                    RwRenderStateSet(rwRENDERSTATEDESTBLEND, RWRSTATE(rwBLENDINVSRCALPHA));
                    CSprite::RenderOneXLUSprite_Triangle(q0, q1, q2, screenPos.z, ch.m_color.r, ch.m_color.g, ch.m_color.b, static_cast<int16>(255), 1.f, ch.m_color.a);
                }

                ch.m_fRotation += (ch.m_nTimeWhenToDeactivate == -1 ? kCrossHairSweepStepRad : kCrossHairSweepIncFast);
                if (ch.m_fRotation > 2.f * PI) {
                    ch.m_fRotation = 0.f;
                }

                if (ch.m_nTimeWhenToDeactivate == -1) {
                    animScalar -= 0.025f;
                    if (animScalar < 0.f) {
                        animScalar = 0.f;
                    }
                } else {
                    animScalar += 0.025f;
                }

                if (gCrossHairPulsePhase[i] == 0) {
                    if (animScalar < 0.f) {
                        gCrossHairPulsePhase[i] = 1;
                    }
                } else if (pulse * 20.f < animScalar) {
                    gCrossHairPulsePhase[i] = 0;
                }
            }

            RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE, RWRSTATE(FALSE));
            RwRenderStateSet(rwRENDERSTATEZWRITEENABLE, RWRSTATE(TRUE));
            RwRenderStateSet(rwRENDERSTATEZTESTENABLE, RWRSTATE(TRUE));
        }
    }

    if (TheCamera.m_aCams[TheCamera.m_nActiveCam].m_nMode == MODE_TWOPLAYER_IN_CAR_AND_SHOOTING) {
        auto& pi = CWorld::Players[CWorld::PlayerInFocus];

        RwRenderStateSet(rwRENDERSTATEZWRITEENABLE, RWRSTATE(FALSE));
        RwRenderStateSet(rwRENDERSTATEZTESTENABLE, RWRSTATE(FALSE));
        RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE, RWRSTATE(TRUE));
        RwRenderStateSet(rwRENDERSTATESRCBLEND, RWRSTATE(rwBLENDSRCALPHA));
        RwRenderStateSet(rwRENDERSTATEDESTBLEND, RWRSTATE(rwBLENDINVSRCALPHA));
        RwRenderStateSet(rwRENDERSTATETEXTURERASTER, RWRSTATE(RwTextureGetRaster(gpCrossHairTexFlight[WEAPONEFFECTS_LOCK_ON])));

        const float hx   = (pi.m_vecCrosshairTarget.x + 1.f) * SCREEN_WIDTH * 0.5f;
        const float hy   = (pi.m_vecCrosshairTarget.y + 1.f) * SCREEN_HEIGHT * 0.5f;
        const float spin = static_cast<float>(timeMs & 0x3ff) * (2.f * PI / 1024.f);

        CSprite::RenderOneXLUSprite_Rotate_Aspect(
            { hx, hy, 100.f },
            { 10.f, 10.f },
            255,
            128,
            0,
            static_cast<int16>(128),
            kRhw,
            spin,
            255
        );

        CEntity* aimEntity = FindPlayerPed(static_cast<int32>(CWorld::PlayerInFocus));
        if (CWorld::Players[CWorld::PlayerInFocus].m_pPed) {
            if (const auto v = CWorld::Players[CWorld::PlayerInFocus].m_pPed->m_pVehicle) {
                if (v->m_pDriver && v->m_pDriver != CWorld::Players[CWorld::PlayerInFocus].m_pPed) {
                    aimEntity = v->m_pDriver;
                } else {
                    aimEntity = CWorld::Players[CWorld::PlayerInFocus].m_pPed;
                }
            }
        }

        CEntity* target = CWeapon::FindNearestTargetEntityWithScreenCoors(
            pi.m_vecCrosshairTarget.x,
            pi.m_vecCrosshairTarget.y,
            10000.f,
            aimEntity ? aimEntity->GetPosition() : CVector{}
        );

        if (target != gHeatSeekTargetEntity) {
            gHeatSeekTargetLockTimeMs = timeMs;
            gHeatSeekTargetEntity     = target;
        }

        if (target) {
            const CVector aimPos = target->GetPosition();
            RwV3d         scr{};
            float         w{}, h{};
            if (CSprite::CalcScreenCoors(aimPos, &scr, &w, &h, true, true)) {
                float sx = scr.x;
                float sy = scr.y;
                float sh = h;
                float sw = w;
                const float scaleFix = 20.f / sh;
                if (scaleFix > 1.f) {
                    sx *= scaleFix;
                    sh *= scaleFix;
                }
                const int32 dt    = static_cast<int32>(timeMs - gHeatSeekTargetLockTimeMs);
                float       scale = 3.f - static_cast<float>(dt) * (1.f / 512.f);
                scale             = std::max(scale, 1.f);
                int32 alpha       = (dt / 4) + 70;
                alpha             = std::min(alpha, 255);
                const float spin2 = static_cast<float>(timeMs & 0x3ff) * (2.f * PI / 1024.f);
                CSprite::RenderOneXLUSprite_Rotate_Aspect(
                    { sx, sy, scr.z },
                    { scale * sw, sh * scale },
                    static_cast<uint8>(alpha),
                    0,
                    0,
                    static_cast<int16>(alpha),
                    kRhw,
                    spin2,
                    255
                );
            }
        }

        RwRenderStateSet(rwRENDERSTATEZWRITEENABLE, RWRSTATE(TRUE));
        RwRenderStateSet(rwRENDERSTATEZTESTENABLE, RWRSTATE(TRUE));
    }
}
