#include "StdInc.h"

#include "ProjectileInfo.h"

#include "AudioEngine.h"
#include "Camera.h"
#include "ColModel.h"
#include "ColSphere.h"
#include "Entity.h"
#include "Enums/eAudioEvents.h"
#include "Enums/eModelID.h"
#include "Enums/eReplay.h"
#include "Enums/eSurfaceType.h"
#include "Enums/eWeaponSkill.h"
#include "Explosion.h"
#include "Fx/Fx.h"
#include "Fx/FxManager.h"
#include "Fx/FxPrtMult.h"
#include "Fx/FxSystem.h"
#include "General.h"
#include "Matrix.h"
#include "ModelIndices.h"
#include "Models/BaseModelInfo.h"
#include "Ped.h"
#include "PlayerPed.h"
#include "Pools/Pools.h"
#include "Projectile.h"
#include "Radar.h"
#include "Replay.h"
#include "Streaming.h"
#include "Timer.h"
#include "Vehicle.h"
#include "Weapon.h"
#include "WeaponInfo.h"
#include "World.h"

#include <cmath>
#include <cstdlib>

uint32 MAX_PROJECTILES{ 32u };
uint32 MAX_PROJECTILE_INFOS{ 32u };

CProjectile** CProjectileInfo::ms_apProjectile{ reinterpret_cast<CProjectile**>(0xC89110) };
CProjectileInfo* gaProjectileInfo{ reinterpret_cast<CProjectileInfo*>(0xC891A8) };

namespace {

constexpr uint64_t kProjectileElasticityWeaponMask =
    (1ULL << static_cast<uint32>(WEAPON_GRENADE)) |
    (1ULL << static_cast<uint32>(WEAPON_TEARGAS)) |
    (1ULL << static_cast<uint32>(WEAPON_REMOTE_SATCHEL_CHARGE));

constexpr uint32 kTearGasChokeTimeOffset = 0x445Cu; // PC/Android timing constant

void SetupProjectileColSphereIfNeeded(CProjectile* projectile) {
    if (!projectile) {
        return;
    }
    auto* const mi = projectile->GetModelInfo();
    if (!mi) {
        return;
    }
    auto* const colModel = mi->GetColModel();
    if (!colModel) {
        return;
    }
    if (!colModel->GetData()) {
        colModel->AllocateData(1, 0, 0, 0, 0, false);
    }
    auto* const cd = colModel->GetData();
    if (!cd) {
        return;
    }
    if (cd->m_nNumSpheres != 0 || cd->m_pSpheres != nullptr) {
        return;
    }
    cd->m_nNumSpheres = 1;
    cd->m_pSpheres    = new CColSphere[1];

    const float    r      = colModel->GetBoundingSphere().m_fRadius * 0.75f;
    const CVector& center = colModel->GetBoundingSphere().m_vecCenter;
    cd->m_pSpheres[0].Set(r, center, SURFACE_PAINTED_GROUND, 0x38, tColLighting{ 0xFF });
}

} // namespace

void CProjectileInfo::InjectHooks() {
    RH_ScopedClass(CProjectileInfo);
    RH_ScopedCategoryGlobal();

    RH_ScopedInstall(Initialise, 0x737B40, { .reversed = true });
    RH_ScopedInstall(Shutdown, 0x737BC0, { .reversed = true });
    RH_ScopedInstall(GetProjectileInfo, 0x737BF0, { .reversed = true });
    RH_ScopedInstall(RemoveNotAdd, 0x737C00, { .reversed = true });
    RH_ScopedInstall(AddProjectile, 0x737C80, { .reversed = true });
    RH_ScopedInstall(RemoveDetonatorProjectiles, 0x738860, { .reversed = true });
    RH_ScopedInstall(RemoveProjectile, 0x7388F0, { .reversed = true });
    RH_ScopedInstall(Update, 0x738B20, { .reversed = true });
    RH_ScopedInstall(IsProjectileInRange, 0x739860, { .reversed = true });
    RH_ScopedInstall(RemoveAllProjectiles, 0x7399B0, { .reversed = true });
    RH_ScopedInstall(RemoveIfThisIsAProjectile, 0x739A40, { .reversed = true });
    RH_ScopedInstall(RemoveFXSystem, 0x737B80, { .reversed = true });
}

// 0x737B40
void CProjectileInfo::Initialise() {
    for (uint32 i = 0; i < MAX_PROJECTILES; i++) {
        ms_apProjectile[i] = nullptr;
    }
    for (uint32 i = 0; i < MAX_PROJECTILE_INFOS; i++) {
        auto& e = gaProjectileInfo[i];
        e                     = {};
        e.m_nWeaponType       = 0x10u; // matches PC init (unused slot marker)
        e.m_pCreator          = nullptr;
        e.m_pVictim           = nullptr;
        e.m_nDestroyTime      = 0;
        e.m_bActive           = false;
        e.m_vecLastPosn       = CVector{};
        e.m_pFxSystem         = nullptr;
    }
}

// 0x737BC0
void CProjectileInfo::Shutdown() {
    for (uint32 i = 0; i < MAX_PROJECTILE_INFOS; i++) {
        gaProjectileInfo[i].RemoveFXSystem(true);
    }
}

// 0x737BF0
CProjectileInfo* CProjectileInfo::GetProjectileInfo(int32 infoId) {
    return &gaProjectileInfo[infoId];
}

// 0x737B80
void CProjectileInfo::RemoveFXSystem(bool bInstantly) {
    if (!m_pFxSystem) {
        return;
    }
    if (bInstantly) {
        g_fxMan.DestroyFxSystem(m_pFxSystem);
    } else {
        m_pFxSystem->Kill();
    }
    m_pFxSystem = nullptr;
}

// 0x737C00 — spawns a small explosion effect when a projectile could not be placed (see PC FUN_00737c00)
void CProjectileInfo::RemoveNotAdd(CEntity* creator, eWeaponType weaponType, CVector posn) {
    eExplosionType explosionType{};
    switch (weaponType) {
    case WEAPON_GRENADE:
    case WEAPON_REMOTE_SATCHEL_CHARGE:
        explosionType = EXPLOSION_GRENADE;
        break;
    case WEAPON_MOLOTOV:
        explosionType = EXPLOSION_MOLOTOV;
        break;
    case WEAPON_ROCKET:
    case WEAPON_ROCKET_HS:
        explosionType = EXPLOSION_ROCKET;
        break;
    default:
        return;
    }
    CExplosion::AddExplosion(nullptr, creator, explosionType, posn, 0, 1, -1.f, false);
}

// 0x737C80 — ported from PC FUN_00737c87 / Android `CProjectileInfo::AddProjectile` (same behaviour)
bool CProjectileInfo::AddProjectile(CEntity* creator, eWeaponType projectileType, CVector origin, float force, const CVector* dir, CEntity* target) {
    int32      slot = -1;
    const auto time = CTimer::GetTimeInMS();

    for (uint32 i = 0; i < MAX_PROJECTILE_INFOS; i++) {
        if (!gaProjectileInfo[i].m_bActive) {
            slot = static_cast<int32>(i);
            break;
        }
    }
    if (slot < 0) {
        RemoveNotAdd(creator, projectileType, origin);
        return false;
    }
    if (!creator) {
        RemoveNotAdd(nullptr, projectileType, origin);
        return false;
    }

    auto& info = gaProjectileInfo[slot];

    CMatrix   orient = CMatrix::Identity();
    CVector   velocity{};
    int32     destroyTime{};
    float     elasticity{ 0.75f };
    bool      applyGravity{ true };

    const auto GetCreatorHeading = [&]() -> float {
        if (!creator) {
            return 0.f;
        }
        if (creator->m_matrix) {
            const auto& m = creator->GetMatrix();
            return std::atan2(-m.GetRight().x, m.GetForward().x);
        }
        return creator->GetHeading();
    };

    switch (projectileType) {
    case WEAPON_GRENADE:
    case WEAPON_REMOTE_SATCHEL_CHARGE: {
        destroyTime = static_cast<int32>(time + 2000);
        float throwSpeed = 0.f;
        if (force != 0.f) {
            throwSpeed = force * 0.22f + 0.15f;
        }
        if (projectileType == WEAPON_REMOTE_SATCHEL_CHARGE) {
            throwSpeed *= 0.5f;
        }
        float heading = GetCreatorHeading();
        if (creator->GetIsTypeVehicle()) {
            heading = CGeneral::LimitRadianAngle(heading + PI);
        }
        orient.SetRotateZOnly(heading);
        orient.GetPosition() = origin;
        const float s = std::sin(heading);
        const float c = std::cos(heading);
        velocity.x = -throwSpeed * s;
        velocity.y = throwSpeed * c;
        velocity.z = (force + 1.f) * 0.4f * throwSpeed;
        if (creator->m_nModelIndex == MODEL_GANGRL3) {
            // Windows FUN_00737c87:151-155 adds the creator's m_vecMoveSpeed (CPhysical offset
            // 0x44/0x48/0x4c), NOT its matrix forward axis. The previous code mistakenly used
            // GetForward(); for a stationary creator that gave a unit vector boost where Windows
            // gave zero, and for a moving creator the wrong direction entirely.
            velocity += creator->AsPhysical()->m_vecMoveSpeed;
        }
        elasticity = projectileType == WEAPON_REMOTE_SATCHEL_CHARGE ? 0.03f : 0.5f;
        break;
    }
    case WEAPON_TEARGAS: {
        destroyTime = static_cast<int32>(time + 20000);
        float throwSpeed = 0.f;
        if (force != 0.f) {
            throwSpeed = force * 0.22f + 0.15f;
        }
        float heading = GetCreatorHeading();
        orient.SetRotateZOnly(heading);
        orient.GetPosition() = origin;
        const float s = std::sin(heading);
        const float c = std::cos(heading);
        velocity.x = -throwSpeed * s;
        velocity.y = throwSpeed * c;
        velocity.z = (force + 1.f) * 0.4f * throwSpeed;
        elasticity      = 0.5f;
        break;
    }
    case WEAPON_MOLOTOV: {
        destroyTime = static_cast<int32>(time + 2000);
        float throwSpeed = force * 0.22f + 0.15f;
        if (throwSpeed < 0.2f) {
            throwSpeed = 0.2f;
        }
        float heading = GetCreatorHeading();
        orient.SetRotateZOnly(heading);
        orient.GetPosition() = origin;
        const float s = std::sin(heading);
        const float c = std::cos(heading);
        velocity.x = -throwSpeed * s;
        velocity.y = throwSpeed * c;
        velocity.z = (force * 0.2f + 0.4f) * throwSpeed;
        elasticity      = 0.75f;
        break;
    }
    case WEAPON_ROCKET:
    case WEAPON_ROCKET_HS: {
        float fuse = (projectileType == WEAPON_ROCKET) ? 3000.f : 10000.f;
        destroyTime = static_cast<int32>(time + static_cast<uint32>(fuse));

        const auto entityType = creator->GetType();
        if (entityType == ENTITY_TYPE_VEHICLE) {
            if (!creator->m_matrix) {
                creator->AllocateMatrix();
            }
            creator->GetMatrix().UpdateRW();
            orient = creator->GetMatrix();
            const CVector arm = creator->GetForward(); // PC: offset vector magnitude from ped-like slot
            fuse              = (projectileType == WEAPON_ROCKET ? 0.4f : 0.2f) + arm.Magnitude();
            orient.GetPosition() = origin;
        } else if (creator->GetIsTypePed() && creator->AsPed()->IsPlayer()) {
            const auto& cam = TheCamera.GetActiveCam();
            const CVector camFront{ cam.m_vecFront };
            const CVector camUp{ cam.m_vecUp };
            const CVector camRight = CrossProduct(camUp, camFront);
            orient.GetRight()   = camRight;
            orient.GetForward() = camFront;
            orient.GetUp()      = camUp;
            orient.GetPosition() = origin;
        } else if (dir == nullptr) {
            if (!creator->m_matrix) {
                creator->AllocateMatrix();
            }
            creator->GetMatrix().UpdateRW();
            orient = creator->GetMatrix();
            orient.GetPosition() = origin;
        } else {
            CVector xAxis{ *dir };
            if (!creator->m_matrix) {
                creator->AllocateMatrix();
            }
            creator->GetMatrix().UpdateRW();
            const CVector zAxis{
                creator->GetMatrix().GetRight().x,
                creator->GetMatrix().GetRight().y,
                creator->GetMatrix().GetRight().z
            };
            const CVector yAxis = CrossProduct(zAxis, xAxis);
            orient.GetRight()   = zAxis;
            orient.GetForward() = xAxis;
            orient.GetUp()      = yAxis;
            orient.GetPosition() = origin;
        }
        const CVector localDir{ fuse, 0.f, 0.f };
        velocity = orient.TransformVector(localDir);
        applyGravity = false;
        elasticity   = 0.75f;
        break;
    }
    case WEAPON_FREEFALL_BOMB: {
        destroyTime = static_cast<int32>(time + 2'000'000);
        velocity    = CVector{};
        if (const auto t = creator->GetType(); t == ENTITY_TYPE_VEHICLE || t == ENTITY_TYPE_PED || t == ENTITY_TYPE_OBJECT) {
            // Windows FUN_00737c87:298-309 inherits the creator's m_vecMoveSpeed (CPhysical
            // offset 0x44/0x48/0x4c), not its matrix forward axis. The old `GetForward()`
            // turned every dropped bomb into a unit-vector velocity in whatever direction the
            // creator was facing, instead of inheriting the launcher's motion as a real bomb-
            // drop should.
            velocity = creator->AsPhysical()->m_vecMoveSpeed;
        }
        if (!creator->m_matrix) {
            creator->AllocateMatrix();
        }
        creator->GetMatrix().UpdateRW();
        orient                 = creator->GetMatrix();
        orient.GetPosition() = origin;
        elasticity             = 0.9f;
        break;
    }
    case WEAPON_FLARE: {
        CStreaming::RequestModel(MODEL_FLARE, 0);
        destroyTime = static_cast<int32>(time + 10000);
        velocity    = CVector{};
        if (const auto t = creator->GetType(); t == ENTITY_TYPE_VEHICLE || t == ENTITY_TYPE_PED || t == ENTITY_TYPE_OBJECT) {
            // Windows FUN_00737c87 (FLARE branch, same pattern as FREEFALL_BOMB) inherits the
            // creator's m_vecMoveSpeed. Previous `GetForward()` produced a unit-vector velocity.
            velocity = creator->AsPhysical()->m_vecMoveSpeed;
        }
        if (!creator->m_matrix) {
            creator->AllocateMatrix();
        }
        creator->GetMatrix().UpdateRW();
        orient                 = creator->GetMatrix();
        orient.GetPosition() = origin;
        elasticity             = 0.9f;
        break;
    }
    default:
        RemoveNotAdd(creator, projectileType, origin);
        return false;
    }

    const auto* wi = CWeaponInfo::GetWeaponInfo(projectileType, eWeaponSkill::STD);
    if (!wi) {
        RemoveNotAdd(creator, projectileType, origin);
        return false;
    }

    int32 modelId = wi->m_nModelId1;
    if (projectileType == WEAPON_FREEFALL_BOMB) {
        modelId = CWeaponInfo::GetWeaponInfo(WEAPON_FREEFALL_BOMB, eWeaponSkill::STD)->m_nModelId1;
    }
    if (projectileType == WEAPON_FLARE) {
        modelId = MODEL_FLARE;
    }

    auto* projectile = new CProjectile(modelId);
    if (!projectile) {
        RemoveNotAdd(creator, projectileType, origin);
        return false;
    }

    switch (projectileType) {
    case WEAPON_GRENADE:
    case WEAPON_TEARGAS:
    case WEAPON_MOLOTOV:
    case WEAPON_REMOTE_SATCHEL_CHARGE:
        SetupProjectileColSphereIfNeeded(projectile);
        break;
    default:
        break;
    }

    ms_apProjectile[slot] = projectile;

    info.m_nWeaponType  = static_cast<uint32>(projectileType);
    info.m_pCreator = creator;
    CEntity::RegisterReference(info.m_pCreator);

    projectile->SetMatrix(orient);
    projectile->m_vecMoveSpeed = velocity;
    projectile->physicalFlags.bApplyGravity = applyGravity;
    projectile->m_fElasticity               = elasticity;

    info.m_nDestroyTime = destroyTime;
    info.m_pVictim      = target;
    if (target) {
        CEntity::RegisterReference(info.m_pVictim);
    }

    info.m_bActive    = true;
    info.m_vecLastPosn = projectile->GetPosition();

    CWorld::Add(projectile);
    CEntity::RegisterReference(ms_apProjectile[slot]);

    if (projectileType == WEAPON_TEARGAS) {
        if (FxSystem_c* fx = g_fxMan.CreateFxSystem("teargasAD", CVector{}, projectile->GetRwMatrix(), false)) {
            info.m_pFxSystem = fx;
            fx->Play();
        }
    }

    if (projectileType == WEAPON_FLARE) {
        projectile->m_fElasticity = 0.9f;
    }

    if (projectileType == WEAPON_ROCKET_HS) {
        if (const auto h = CPools::GetObjectRef(projectile); h >= 0) {
            if (const auto blip = CRadar::SetEntityBlip(BLIP_OBJECT, h, 0xFF0000FF, BLIP_DISPLAY_BLIPONLY); blip >= 0) {
                CRadar::ChangeBlipScale(blip, 1);
                const bool firedByPlayer =
                    creator == FindPlayerPed(-1) ||
                    (creator && creator->GetIsTypeVehicle() && creator->AsVehicle() == FindPlayerVehicle(-1, false));
                CRadar::ChangeBlipColour(blip, firedByPlayer ? BLIP_COLOUR_WHITE : BLIP_COLOUR_RED);
            }
        }
    }

    projectile->m_pEntityIgnoredCollision = creator;
    projectile->objectFlags.b0x10000000 = true;

    AudioEngine.ReportWeaponEvent(AE_PROJECTILE_FIRE, projectileType, projectile);
    return true;
}

// 0x738860
void CProjectileInfo::RemoveDetonatorProjectiles() {
    for (uint32 i = 0; i < MAX_PROJECTILE_INFOS; i++) {
        auto& info = gaProjectileInfo[i];
        if (!info.m_bActive) {
            continue;
        }
        if (static_cast<eWeaponType>(info.m_nWeaponType) != WEAPON_REMOTE_SATCHEL_CHARGE) {
            continue;
        }
        auto* proj = ms_apProjectile[i];
        if (proj) {
            RemoveProjectile(&info, proj);
        }
    }
}

// 0x7388F0
void CProjectileInfo::RemoveProjectile(CProjectileInfo* info, CProjectile* object) {
    if (!info || !object) {
        return;
    }

    const auto idx = static_cast<uint32>(info - gaProjectileInfo);
    if (idx >= MAX_PROJECTILE_INFOS) {
        return;
    }

    const CVector posn = object->GetPosition();
    const auto      wt = static_cast<eWeaponType>(info->m_nWeaponType);

    switch (wt) {
    case WEAPON_GRENADE:
    case WEAPON_FREEFALL_BOMB: {
        CExplosion::AddExplosion(nullptr, info->m_pCreator, EXPLOSION_GRENADE, posn, 0, 1, -1.f, false);
        break;
    }
    case WEAPON_MOLOTOV: {
        CExplosion::AddExplosion(nullptr, info->m_pCreator, EXPLOSION_MOLOTOV, posn, 0, 1, -1.f, false);
        AudioEngine.ReportObjectDestruction(object);
        break;
    }
    case WEAPON_ROCKET: {
        CEntity* explosionCreator = info->m_pCreator;
        if (explosionCreator && explosionCreator->GetIsTypeVehicle()) {
            if (auto* driver = explosionCreator->AsVehicle()->m_pDriver) {
                explosionCreator = driver;
            }
        }
        CExplosion::AddExplosion(nullptr, explosionCreator, EXPLOSION_ROCKET, posn, 0, 1, -1.f, false);
        break;
    }
    case WEAPON_ROCKET_HS: {
        // Windows FUN_007388f0: explosion type depends on pointer-identity to FindPlayerPed(-1), NOT
        // type-ped+IsPlayer (a vehicle creator with a player driver still triggers WEAK here).
        CEntity* explosionCreator = info->m_pCreator;
        const bool firedByPlayer  = info->m_pCreator == FindPlayerPed(-1);
        const auto expType        = firedByPlayer ? EXPLOSION_ROCKET : EXPLOSION_WEAK_ROCKET;
        CExplosion::AddExplosion(nullptr, explosionCreator, expType, posn, 0, 1, -1.f, false);
        break;
    }
    default:
        break;
    }

    info->m_bActive = false;
    // Windows FUN_007388f0:129 — `FUN_004aa3f0` is `FxSystem_c::Kill` (non-instant), NOT
    // `g_fxMan.DestroyFxSystem` (instant). Particles must finish playing after projectile is gone.
    info->RemoveFXSystem(false);

    if (const auto handle = CPools::GetObjectRef(object); handle >= 0) {
        CRadar::ClearBlipForEntity(BLIP_OBJECT, handle);
    }

    CEntity::SafeCleanUpRef(info->m_pVictim);
    CEntity::SafeCleanUpRef(info->m_pCreator);

    CWorld::Remove(object);
    delete object;

    ms_apProjectile[idx] = nullptr;
    *info                = {};
    info->m_nWeaponType  = 0x10u;
    info->m_bActive      = false;
}

// 0x738B20 — ported from PC FUN_00738b20 / Android `CProjectileInfo::Update`
void CProjectileInfo::Update() {
    if (CReplay::Mode == eReplayMode::MODE_PLAYBACK) {
        return;
    }

    for (uint32 i = 0; i < MAX_PROJECTILE_INFOS; i++) {
        auto& info = gaProjectileInfo[i];
        if (!info.m_bActive) {
            continue;
        }

        auto* proj = ms_apProjectile[i];
        if (!proj) {
            continue;
        }

        auto* physical = static_cast<CPhysical*>(proj);

        if (physical->physicalFlags.bSubmergedInWater && info.m_pFxSystem) {
            info.m_pFxSystem->Kill();
            info.m_pFxSystem = nullptr;
        }

        if (info.m_pCreator && info.m_pCreator->GetIsTypePed()) {
            auto* ped = info.m_pCreator->AsPed();
            if (!ped->IsPointerValid()) {
                CEntity::SafeCleanUpRef(info.m_pCreator);
                info.m_pCreator = nullptr;
            }
        }

        const auto wt = static_cast<eWeaponType>(info.m_nWeaponType);

        if (wt < WEAPON_DETONATOR
            && (kProjectileElasticityWeaponMask & (1ULL << static_cast<uint32>(wt))) != 0
            && proj->m_fElasticity > 0.1f
            && std::fabs(proj->m_vecMoveSpeed.x) < 0.05f
            && std::fabs(proj->m_vecMoveSpeed.y) < 0.05f
            && std::fabs(proj->m_vecMoveSpeed.z) < 0.05f) {
            proj->m_fElasticity = 0.03f;
        }

        if (wt == WEAPON_TEARGAS
            && info.m_nDestroyTime - static_cast<int32>(kTearGasChokeTimeOffset) < static_cast<int32>(CTimer::GetTimeInMS())
            && CGeneral::GetRandomNumberInRange(0, 100) < 10) {
            const CVector chokePos = proj->GetPosition();
            CWorld::SetPedsChoking(chokePos.x, chokePos.y, chokePos.z, 6.f, info.m_pCreator);
        }

        if (wt == WEAPON_ROCKET || wt == WEAPON_ROCKET_HS) {
            FxPrtMult_c prt{ 0.3f, 0.3f, 0.3f, 0.3f, 0.5f, 1.0f, 0.08f };
            CVector     velScaled = proj->m_vecMoveSpeed * CTimer::ms_fTimeStep;
            int32       steps     = static_cast<int32>(std::sqrt(velScaled.SquaredMagnitude()));
            if (steps < 2) {
                steps = 1;
            }
            if (g_fx.m_SmokeHuge) {
                for (int32 s = 0; s < steps; s++) {
                    const float grey = CGeneral::GetRandomNumberInRange(0.25f, 0.5f);
                    prt.SetColor(grey, grey, grey, 1.f);
                    prt.m_fLife = CGeneral::GetRandomNumberInRange(0.08f, 0.12f);

                    const float t = 1.f - static_cast<float>(s) / static_cast<float>(steps);
                    CVector     pos = proj->GetPosition() - velScaled * t;

                    CVector rnd{
                        CGeneral::GetRandomNumberInRange(-1.f, 1.f),
                        CGeneral::GetRandomNumberInRange(-1.f, 1.f),
                        CGeneral::GetRandomNumberInRange(-1.f, 1.f)
                    };
                    rnd.Normalise();

                    CVector velDir = proj->m_vecMoveSpeed;
                    velDir.Normalise();
                    CVector cross = CrossProduct(velDir, rnd) * 1.5f;

                    g_fx.m_SmokeHuge->AddParticle(&pos, &cross, 0.f, &prt, -1.f, 1.2f, 0.6f, false);
                }
            }
        }

        const bool expired =
            info.m_nDestroyTime != 0 && static_cast<uint32>(info.m_nDestroyTime) < CTimer::GetTimeInMS();

        if (expired) {
            // Windows FUN_00738b20:211-225 — the SATCHEL gate is on the weapon type alone, with NO
            // RemoveProjectile fallback. The previous code combined the ped-creator check into the
            // outer predicate, which routed SATCHELs spawned by vehicles (or with cleared creator
            // reference) into the RemoveProjectile else-branch. Match Windows: SATCHELs never
            // self-destruct on expiration; only reset the destroy timer if a player creator no
            // longer carries the detonator.
            if (wt == WEAPON_REMOTE_SATCHEL_CHARGE) {
                if (info.m_pCreator && info.m_pCreator->GetIsTypePed()) {
                    auto* ped = info.m_pCreator->AsPed();
                    if (ped->IsPlayer()) {
                        const int32 slot = ped->GetWeaponSlot(WEAPON_DETONATOR);
                        if (ped->GetWeaponInSlot(slot).GetType() != WEAPON_DETONATOR || ped->GetWeaponInSlot(slot).GetTotalAmmo() == 0) {
                            info.m_nDestroyTime = 0;
                        }
                    }
                }
            } else {
                RemoveProjectile(&info, proj);
                continue;
            }
        }

        const auto updateLastPosFromProj = [&]() {
            info.m_vecLastPosn = proj->GetPosition();
        };

        switch (wt) {
        case WEAPON_MOLOTOV:
        case WEAPON_FREEFALL_BOMB: {
            CVector targetPos = proj->GetPosition();
            CWorld::pIgnoreEntity = info.m_pCreator;
            proj->SetUsesCollision(false);

            bool remove = false;
            if (!info.m_pCreator) {
                if (physical->physicalFlags.bApplyGravity
                    || !CWorld::GetIsLineOfSightClear(info.m_vecLastPosn, targetPos, true, true, true, true, false, false, false)) {
                    remove = true;
                }
            } else {
                const float distSqr = (info.m_vecLastPosn - info.m_pCreator->GetPosition()).SquaredMagnitude();
                if (distSqr >= 4.f
                    || physical->physicalFlags.bApplyGravity
                    || !CWorld::GetIsLineOfSightClear(info.m_vecLastPosn, targetPos, true, true, true, true, false, false, false)) {
                    remove = true;
                }
            }
            CWorld::pIgnoreEntity = nullptr;
            proj->SetUsesCollision(true);
            if (remove) {
                RemoveProjectile(&info, proj);
                continue;
            }
            break;
        }
        case WEAPON_ROCKET: {
            if (proj->m_matrix) {
                const CVector relVel = proj->GetMatrix().GetForward() * (CTimer::ms_fTimeStep * 0.008f);
                proj->m_vecMoveSpeed += relVel;
                float mag = proj->m_vecMoveSpeed.Magnitude();
                if (mag > 9.9f) {
                    proj->m_vecMoveSpeed *= 9.9f / mag;
                }
            }
            if (!physical->physicalFlags.bApplyGravity) {
                CWorld::pIgnoreEntity = info.m_pCreator;
                proj->SetUsesCollision(false);
                const bool los = CWorld::GetIsLineOfSightClear(info.m_vecLastPosn, proj->GetPosition(), true, true, true, true, false, false, false);
                CWorld::pIgnoreEntity = nullptr;
                proj->SetUsesCollision(true);
                physical->m_pEntityIgnoredCollision = info.m_pCreator;
                // Windows FUN_00738b20:247-264 — after a LoS-blocked rocket the binary does NOT
                // unconditionally remove. It then inspects the projectile's m_apCollidedEntities[0]
                // and only removes when there are zero collided entities, or the first one is null,
                // or the first one is neither the creator nor a MISSILE model. Without this gate,
                // a rocket fired from a vehicle/by another rocket would be destroyed on the very
                // frame its LoS was momentarily blocked by its own launcher.
                if (!los) {
                    CEntity* colEntNoGrav = nullptr;
                    if (physical->m_nNumEntitiesCollided > 0) {
                        colEntNoGrav = physical->m_apCollidedEntities[0];
                    }
                    if (physical->m_nNumEntitiesCollided == 0 || !colEntNoGrav
                        || (colEntNoGrav != info.m_pCreator && colEntNoGrav->m_nModelIndex != MODEL_MISSILE)) {
                        RemoveProjectile(&info, proj);
                        continue;
                    }
                }
            } else {
                CEntity* colEnt = nullptr;
                if (physical->m_nNumEntitiesCollided > 0) {
                    colEnt = physical->m_apCollidedEntities[0];
                }
                if (physical->m_nNumEntitiesCollided == 0 || !colEnt
                    || (colEnt != info.m_pCreator && colEnt->m_nModelIndex != MODEL_MISSILE)) {
                    RemoveProjectile(&info, proj);
                    continue;
                }
            }
            break;
        }
        case WEAPON_ROCKET_HS: {
            CEntity* target = info.m_pVictim;
            if (target) {
                if (target == FindPlayerVehicle(-1, false)) {
                    AudioEngine.ReportFrontendAudioEvent(static_cast<eAudioEvents>(0x65), 0.f, 1.f);
                }
                CVector aim{};
                if (proj->m_matrix) {
                    aim = proj->GetMatrix().GetForward();
                } else {
                    const float h = proj->GetHeading();
                    aim = CVector{ -std::sin(h), std::cos(h), 0.f };
                }
                CVector origin = proj->GetPosition() + aim;

                float bestMain = CWeapon::EvaluateTargetForHeatSeekingMissile(target, origin, aim, 1.2f, true, nullptr);

                CEntity* bestFlareEnt = nullptr;
                float    bestFlare    = 0.f;
                for (uint32 j = 0; j < MAX_PROJECTILE_INFOS; j++) {
                    if (static_cast<eWeaponType>(gaProjectileInfo[j].m_nWeaponType) != WEAPON_FLARE || !gaProjectileInfo[j].m_bActive) {
                        continue;
                    }
                    auto* flare = ms_apProjectile[j];
                    if (!flare) {
                        continue;
                    }
                    const float val = CWeapon::EvaluateTargetForHeatSeekingMissile(flare, origin, aim, 1.2f, true, nullptr);
                    if (val >= bestFlare) {
                        bestFlare    = val;
                        bestFlareEnt = flare;
                    }
                }
                if (!bestFlareEnt || bestFlare <= bestMain) {
                    bestFlareEnt = target;
                }

                bool superMissile = false;
                if (bestFlareEnt->GetIsTypeVehicle()) {
                    auto* veh = bestFlareEnt->AsVehicle();
                    if ((info.m_pCreator == FindPlayerPed(-1) || info.m_pCreator == FindPlayerVehicle(-1, false))
                        && veh->IsSubPlane()) {
                        superMissile = true;
                    }
                }

                CVector missileFwd = proj->m_vecMoveSpeed;
                missileFwd.NormaliseAndMag();

                CVector targetPos = bestFlareEnt->GetPosition();
                CVector ourPos    = proj->GetPosition();
                if (superMissile) {
                    ourPos = proj->GetPosition();
                } else {
                    ourPos = proj->GetPosition() + proj->m_vecMoveSpeed * 100.f; // PC extrapolation along velocity
                }

                float dist = (ourPos - targetPos).Magnitude();
                float distCap = dist;
                if (distCap > 50.f) {
                    distCap = 50.f;
                }
                if (superMissile && dist > 1.5f) {
                    distCap = dist;
                }

                const CVector targetVel =
                    bestFlareEnt->GetIsTypePhysical() ? bestFlareEnt->AsPhysical()->m_vecMoveSpeed : CVector{};
                CVector desired = (targetPos + targetVel * distCap - ourPos);
                desired.Normalise();

                float dot = desired.Dot(missileFwd);
                if (dot < 0.f) {
                    const CVector adjust = missileFwd * dot;
                    desired -= adjust;
                }
                desired.Normalise();

                float turnRate = (info.m_pCreator == FindPlayerPed(-1) || info.m_pCreator == FindPlayerVehicle(-1, false))
                    ? 0.0117f
                    : 0.009f;

                if (targetVel.Magnitude() > 0.8f) {
                    turnRate *= 1.2f;
                }

                float align = 1.f;
                if (superMissile) {
                    align     = std::pow(0.95f, CTimer::ms_fTimeStep);
                    turnRate = CTimer::ms_fTimeStep;
                }

                proj->m_vecMoveSpeed *= align;
                proj->m_vecMoveSpeed += desired * (turnRate * CTimer::ms_fTimeStep);

                float sp = proj->m_vecMoveSpeed.Magnitude();
                if (sp > 9.9f) {
                    proj->m_vecMoveSpeed *= 9.9f / sp;
                }
                if (proj->m_matrix) {
                    sp = proj->m_vecMoveSpeed.Magnitude();
                    if (sp > 0.0001f) {
                        proj->GetMatrix().GetForward() = proj->m_vecMoveSpeed * (1.f / sp);
                    }
                }
            }

            if (!physical->physicalFlags.bApplyGravity) {
                CWorld::pIgnoreEntity = info.m_pCreator;
                proj->SetUsesCollision(false);
                const bool los = CWorld::GetIsLineOfSightClear(info.m_vecLastPosn, proj->GetPosition(), true, true, true, true, false, false, false);
                CWorld::pIgnoreEntity = nullptr;
                proj->SetUsesCollision(true);
                physical->m_pEntityIgnoredCollision = info.m_pCreator;
                // Windows FUN_00738b20 (LAB_007396bb mirror of the ROCKET path): after a LoS-blocked
                // heat-seeking rocket the binary still checks m_apCollidedEntities[0] before
                // destroying — same gating as the gravity branch below. Without this check, a HS
                // rocket fired from a vehicle gets killed any time its LoS clips the launcher.
                if (!los) {
                    CEntity* colEntNoGrav = nullptr;
                    if (physical->m_nNumEntitiesCollided > 0) {
                        colEntNoGrav = physical->m_apCollidedEntities[0];
                    }
                    if (physical->m_nNumEntitiesCollided == 0 || !colEntNoGrav
                        || (colEntNoGrav != info.m_pCreator && colEntNoGrav->m_nModelIndex != MODEL_MISSILE)) {
                        RemoveProjectile(&info, proj);
                        continue;
                    }
                }
            } else {
                CEntity* colEnt = nullptr;
                if (physical->m_nNumEntitiesCollided > 0) {
                    colEnt = physical->m_apCollidedEntities[0];
                }
                if (physical->m_nNumEntitiesCollided == 0 || !colEnt
                    || (colEnt != info.m_pCreator && colEnt->m_nModelIndex != MODEL_MISSILE)) {
                    RemoveProjectile(&info, proj);
                    continue;
                }
            }
            break;
        }
        case WEAPON_REMOTE_SATCHEL_CHARGE: {
            if (physical->m_fDamageIntensity > 0.f && physical->m_pDamageEntity && physical->m_pAttachedTo == nullptr) {
                if (auto* attachTo = physical->m_pDamageEntity->AsPhysical()) {
                    physical->AttachEntityToEntity(attachTo, CVector{}, CVector{});
                }
                proj->SetUsesCollision(false);
            }
            break;
        }
        case WEAPON_FLARE: {
            proj->SetUsesCollision(false);
            CWorld::pIgnoreEntity = info.m_pCreator;
            const bool los = CWorld::GetIsLineOfSightClear(info.m_vecLastPosn, proj->GetPosition(), true, true, true, true, false, false, false);
            CWorld::pIgnoreEntity = nullptr;
            proj->SetUsesCollision(true);
            if (!los) {
                proj->m_vecMoveSpeed = CVector{};
                proj->SetPosn(info.m_vecLastPosn);
            }
            break;
        }
        default:
            break;
        }

        updateLastPosFromProj();
    }
}

// 0x739860
bool CProjectileInfo::IsProjectileInRange(float xMin, float xMax, float yMin, float yMax, float zMin, float zMax, bool bDestroy) {
    bool hit{};
    for (uint32 i = 0; i < MAX_PROJECTILE_INFOS; i++) {
        auto& info = gaProjectileInfo[i];
        if (!info.m_bActive) {
            continue;
        }
        const auto wt = static_cast<eWeaponType>(info.m_nWeaponType);
        if (wt != WEAPON_GRENADE && wt != WEAPON_TEARGAS && wt != WEAPON_MOLOTOV && wt != WEAPON_ROCKET && wt != WEAPON_ROCKET_HS) {
            continue;
        }
        auto* proj = ms_apProjectile[i];
        if (!proj) {
            continue;
        }
        const CVector p = proj->GetPosition();
        if (p.x < xMin || p.x >= xMax) {
            continue;
        }
        if (p.y < yMin || p.y >= yMax) {
            continue;
        }
        if (p.z < zMin || p.z >= zMax) {
            continue;
        }
        hit = true;
        if (bDestroy) {
            // Windows FUN_00739860 inlines a no-detonation cleanup (Kill FX, CWorld::Remove, delete).
            // Delegating to RemoveProjectile would spawn an explosion — not in the reference.
            info.m_bActive = false;
            info.RemoveFXSystem(false);

            if (const auto handle = CPools::GetObjectRef(proj); handle >= 0) {
                CRadar::ClearBlipForEntity(BLIP_OBJECT, handle);
            }

            CEntity::SafeCleanUpRef(info.m_pVictim);
            CEntity::SafeCleanUpRef(info.m_pCreator);

            CWorld::Remove(proj);
            delete proj;

            ms_apProjectile[i]   = nullptr;
            info                 = {};
            info.m_nWeaponType   = 0x10u;
            info.m_bActive       = false;
        }
    }
    return hit;
}

// 0x7399B0 — Windows FUN_007399b9 inlines a no-detonation cleanup so end-of-mission resets don't
// blow up live ordnance left behind. Do NOT delegate to `RemoveProjectile` (which detonates).
void CProjectileInfo::RemoveAllProjectiles() {
    for (uint32 i = 0; i < MAX_PROJECTILE_INFOS; i++) {
        auto& info = gaProjectileInfo[i];
        if (!info.m_bActive) {
            continue;
        }
        auto* const proj = ms_apProjectile[i];
        if (!proj) {
            continue;
        }

        info.m_bActive = false;
        // Windows FUN_007399b9:32 calls CFxManager::DestroyFxSystem (0x4a9810) — instant kill —
        // not CFxSystem::Kill (which fades out). For end-of-mission cleanup we need the instant
        // path; otherwise the FX system lingers for a frame on stale ms_apProjectile slots.
        info.RemoveFXSystem(true);

        if (const auto handle = CPools::GetObjectRef(proj); handle >= 0) {
            CRadar::ClearBlipForEntity(BLIP_OBJECT, handle);
        }

        CEntity::SafeCleanUpRef(info.m_pVictim);
        CEntity::SafeCleanUpRef(info.m_pCreator);

        CWorld::Remove(proj);
        delete proj;

        ms_apProjectile[i]   = nullptr;
        info                 = {};
        info.m_nWeaponType   = 0x10u;
        info.m_bActive       = false;
    }
}

// 0x739A40
bool CProjectileInfo::RemoveIfThisIsAProjectile(CObject* object) {
    if (!object) {
        return false;
    }
    // Windows FUN_00739a40: matches BOTH pointer identity AND m_bActive — stale entries with the same
    // address but inactive slot do not trigger removal.
    for (uint32 i = 0; i < MAX_PROJECTILE_INFOS; i++) {
        if (ms_apProjectile[i] == object && gaProjectileInfo[i].m_bActive) {
            // Windows inlines the cleanup (Kill FX, CWorld::Remove, delete) WITHOUT detonation. The
            // generic `RemoveProjectile` triggers explosions for grenades/rockets, which the reference
            // does NOT in this entry path. Mirror Windows by clearing flags + Kill FX + remove + delete.
            auto&     info = gaProjectileInfo[i];
            auto* const proj = static_cast<CProjectile*>(object);

            info.m_bActive = false;
            info.RemoveFXSystem(false);

            if (const auto handle = CPools::GetObjectRef(proj); handle >= 0) {
                CRadar::ClearBlipForEntity(BLIP_OBJECT, handle);
            }

            CEntity::SafeCleanUpRef(info.m_pVictim);
            CEntity::SafeCleanUpRef(info.m_pCreator);

            CWorld::Remove(proj);
            delete proj;

            ms_apProjectile[i]   = nullptr;
            info                 = {};
            info.m_nWeaponType   = 0x10u;
            info.m_bActive       = false;
            return true;
        }
    }
    return false;
}
