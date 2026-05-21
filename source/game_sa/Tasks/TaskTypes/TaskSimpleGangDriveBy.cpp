#include "StdInc.h"

#include "TaskSimpleGangDriveBy.h"

#include "AnimBlendAssociation.h"
#include "AnimManager.h"
#include "Audio/Enums/PedSpeechContexts.h"
#include "Bike.h"
#include "Cam.h"
#include "Camera.h"
#include "CarEnterExit.h"
#include "Core/Matrix.h"
#include "Entity/Entity.h"
#include "Entity/Ped/PlayerPed.h"
#include "Enums/eCamMode.h"
#include "Enums/eEntityType.h"
#include "Enums/eEventType.h"
#include "Enums/eVehicleType.h"
#include "Enums/eWeaponFire.h"
#include "Events/EventDamage.h"
#include "GameLogic.h"
#include "General.h"
#include "ModelInfo.h"
#include "Pad.h"
#include "Ped.h"
#include "PedIK.h"
#include "Physical.h"
#include "PlayerInfo.h"
#include "PlayerPedData.h"
#include "RenderWare.h"
#include "RideAnimData.h"
#include "RwHelper.h"
#include "Streaming.h"
#include "Timer.h"
#include "Vehicle.h"
#include "Weapon.h"
#include "WeaponInfo.h"
#include "World.h"

#include <cmath>
#include <cstdlib>

namespace {

float WrapAnglePi(float a) {
    if (a > PI)
        return a - 2.f * PI;
    if (a < -PI)
        return a + 2.f * PI;
    return a;
}

float VehicleForwardHeading(const CVehicle& v) {
    const CVector fwd = v.GetForward();
    return std::atan2f(-fwd.x, fwd.y);
}

void SetQuadrantDrivebyAnims(CTaskSimpleGangDriveBy& t, int32 quadrant) {
    const bool seatRhs = t.m_bSeatRHS;
    AnimationId animLhs{}, animRhs{};
    switch (quadrant & 3) {
        case 0:
            animLhs = ANIM_ID_DRIVEBYLHS_FWD;
            animRhs = ANIM_ID_DRIVEBYRHS_FWD;
            break;
        case 1:
            animLhs = ANIM_ID_DRIVEBYTOP_LHS;
            animRhs = ANIM_ID_DRIVEBYTOP_RHS;
            break;
        case 2:
            animLhs = ANIM_ID_DRIVEBYLHS_BWD;
            animRhs = ANIM_ID_DRIVEBYRHS_BWD;
            break;
        default:
            animLhs = ANIM_ID_DRIVEBYTOP_LHS;
            animRhs = ANIM_ID_DRIVEBYRHS;
            break;
    }
    t.m_nRequiredAnimID = seatRhs ? animRhs : animLhs;
}

} // namespace

// Android 0x6e7d04 (Win ctor in gta_sa.exe; not mapped in this tree) — ctor
CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy(
    CEntity*       target,
    const CVector* targetPos,
    float          abortRange,
    int8           frequencyPercentage,
    eDrivebyStyle  drivebyStyle,
    bool           seatRHS
) {
    m_bIsFinished          = false;
    m_bAnimsReferenced     = false;
    m_bSeatRHS             = seatRHS;
    m_bInRangeToShoot      = false;
    m_bInWeaponRange       = false;
    m_bReachedAbortRange   = false;
    m_bFromScriptCommand   = false;
    m_nDrivebyStyle        = drivebyStyle;
    m_nFrequencyPercentage = frequencyPercentage;
    m_fAbortRange          = abortRange;

    m_vecCoords = CVector();
    m_nBurstShots    = -1;
    m_nFakeShootDirn = -1;
    m_nAttackTimer   = -1;

    m_nNextCommand = 1;
    m_nLastCommand = 0;

    m_nLOSCheckTime = 0;
    m_nLOSBlocked   = true;

    m_pAnimAssoc     = nullptr;
    m_pWeaponInfo    = nullptr;
    m_nRequiredAnimID    = static_cast<int32>(ANIM_ID_NO_ANIMATION_SET);
    m_nRequiredAnimGroup = ANIM_GROUP_DEFAULT;

    CEntity::ChangeEntityReference(m_pTargetEntity, target);

    if (targetPos) {
        m_vecCoords = *targetPos;
    }
}

// Android 0x6e7de0 — dtor
CTaskSimpleGangDriveBy::~CTaskSimpleGangDriveBy() {
    if (m_bAnimsReferenced) {
        if (CAnimBlock* block = CAnimManager::GetAnimationBlock(m_nRequiredAnimGroup)) {
            const int32 idx = CAnimManager::GetAnimationBlockIndex(block);
            CAnimManager::RemoveAnimBlockRef(idx);
        }
    }
    if (m_pAnimAssoc) {
        m_pAnimAssoc->SetDeleteCallback(CDefaultAnimCallback::DefaultAnimCB, nullptr);
    }
    CEntity::ClearReference(m_pTargetEntity);
}

// 0x6E9B68
void CTaskSimpleGangDriveBy::FinishAnimGangDriveByCB(CAnimBlendAssociation* anim, void* data) {
    auto* task = static_cast<CTaskSimpleGangDriveBy*>(data);
    if (task->m_pAnimAssoc != anim) {
        return;
    }
    task->m_pAnimAssoc = nullptr;
}

// 0x6E9A54
bool CTaskSimpleGangDriveBy::LineOfSightClearForAttack(CPed* ped, const CVector* vecTarget) {
    if (m_nLOSCheckTime < CTimer::m_snTimeInMilliseconds) {
        m_nLOSBlocked = false;
        if (m_pTargetEntity) {
            CVector gunPos = ped->GetPosition();
            gunPos.z += 0.5f;

            CWorld::pIgnoreEntity = m_pTargetEntity;
            const bool clear = CWorld::GetIsLineOfSightClear(
                gunPos,
                *vecTarget,
                true,
                false,
                false,
                false,
                false,
                true,
                false
            );
            if (!clear) {
                m_nLOSBlocked = true;
            }
            CWorld::pIgnoreEntity = nullptr;
        }

        const uint32 now = CTimer::m_snTimeInMilliseconds;
        const uint32 r   = (uint32)std::rand();
        m_nLOSCheckTime  = now + (int32)((float)(r & 0xFFFF) * (1.f / 65536.f) * 500.f) + 1750;
    }
    return !m_nLOSBlocked;
}

bool CTaskSimpleGangDriveBy::ManageAnim(CPed* ped) {
    CAnimBlock* animBlock = CAnimManager::GetAnimationBlock(m_nRequiredAnimGroup);

    const int32 blockIdx = CAnimManager::GetAnimationBlockIndex(animBlock);
    if (!animBlock->IsLoaded) {
        CStreaming::RequestModel(IFPToModelId(blockIdx), STREAMING_KEEP_IN_MEMORY);
        return false;
    }

    if (!m_bAnimsReferenced) {
        CAnimManager::AddAnimBlockRef(blockIdx);
        m_bAnimsReferenced = true;
    }

    const AnimationId reqId = (AnimationId)m_nRequiredAnimID;
    CAnimBlendAssociation* a = m_pAnimAssoc;

    const auto shouldRetarget = [&] {
        return a
            && (reqId != a->m_AnimId)
            && (uint8)(m_nNextCommand - 1) < 3u
            && m_nLastCommand < 4;
    };

    if (reqId == ANIM_ID_NO_ANIMATION_SET) {
        if (!a) {
            return false;
        }
        if (shouldRetarget()) {
            a->SetDeleteCallback(CDefaultAnimCallback::DefaultAnimCB, nullptr);
            a->m_Flags = (uint16)(a->m_Flags & ~ANIMATION_IS_PLAYING);
        } else {
            return a->m_BlendAmount > 0.9f && a->m_BlendDelta >= 0.f;
        }
    } else {
        if (a) {
            if (shouldRetarget()) {
                a->SetDeleteCallback(CDefaultAnimCallback::DefaultAnimCB, nullptr);
                a->m_Flags = (uint16)(a->m_Flags & ~ANIMATION_IS_PLAYING);
            } else {
                return a->m_BlendAmount > 0.9f && a->m_BlendDelta >= 0.f;
            }
        } else {
            if (m_nAttackTimer > 0) {
                return false;
            }
            if (!m_bInWeaponRange) {
                return false;
            }
        }
    }

    RpClump* const clump = ped->m_pWeaponObject
        ? ped->m_pWeaponObject
        : reinterpret_cast<RpClump*>(ped->GetRwObject());
    a = CAnimManager::BlendAnimation(clump, m_nRequiredAnimGroup, (AnimationId)m_nRequiredAnimID, 4.0f);
    m_pAnimAssoc = a;
    a->SetDeleteCallback(FinishAnimGangDriveByCB, this);

    if (m_nNextCommand == 3 && m_nBurstShots < 2) {
        const uint32 r = (uint32)std::rand();
        const auto ammo = (float)m_pWeaponInfo->m_nAmmoClip;
        m_nBurstShots = (char)((int)((float)(r & 0xFFFF) * (1.f / 65536.f) * std::max(ammo - 2.f, 0.f)) + 2);
    }

    bool resetBlendPath = shouldRetarget();
    if (resetBlendPath) {
        m_pAnimAssoc->SetCurrentTime(m_pWeaponInfo->m_fAnimLoopStart);
        m_pAnimAssoc->m_Flags = (uint16)(m_pAnimAssoc->m_Flags & ~ANIMATION_IS_PLAYING);
        m_nNextCommand = 0;
        m_nLastCommand = 1;
        if (!ped->IsPlayer()) {
            m_nAttackTimer = 100;
        }
    } else {
        const char lc = m_nLastCommand;
        m_nNextCommand = 0;
        m_nLastCommand = lc;
    }

    return m_pAnimAssoc->m_BlendAmount > 0.9f && m_pAnimAssoc->m_BlendDelta >= 0.f;
}

void CTaskSimpleGangDriveBy::PlayerTarget(CPed* ped) {
    CCam& cam = TheCamera.GetActiveCam();
    if (cam.m_nMode == MODE_AIMWEAPON_FROMCAR || cam.m_nMode == MODE_TWOPLAYER_IN_CAR_AND_SHOOTING) {
        m_bInRangeToShoot = true;
        m_bInWeaponRange  = true;

        CVector dir = cam.m_vecFront;
        if (cam.m_nMode == MODE_TWOPLAYER_IN_CAR_AND_SHOOTING) {
            cam.Get_TwoPlayer_AimVector(dir);
        }

        float aim = std::atan2f(-dir.x, dir.y);
        aim       = WrapAnglePi(aim - VehicleForwardHeading(*ped->m_pVehicle));
        aim += PI / 4.f;

        float bucket = aim + 2.f * PI;
        if (aim >= 0.f)
            bucket = aim;
        const int32 q = (int32)(bucket / (PI / 2.f));
        SetQuadrantDrivebyAnims(*this, q);
    } else {
        m_bInRangeToShoot = false;
        m_bInWeaponRange  = true;
    }

    if (!CGameLogic::IsCoopGameGoingOn()) {
        TheCamera.SetNewPlayerWeaponMode(MODE_AIMWEAPON_FROMCAR, 0, 0);
    }

    if (ped->GetPlayerData()) {
        ped->GetPlayerData()->m_bFreeAiming = true;
    }

    if (ped->IsPlayer()) {
        if (auto* pi = static_cast<CPlayerPed*>(ped)->GetPlayerInfoForThisPlayerPed()) {
            pi->m_bCanDoDriveBy = false;
        }
    }
}

void CTaskSimpleGangDriveBy::LookForTarget(CPed* ped) {
    CVector targetWorld{};
    if (!m_pTargetEntity) {
        targetWorld = m_vecCoords;
    } else {
        if (m_vecCoords.IsZero()) {
            targetWorld = m_pTargetEntity->GetPosition();
        } else {
            targetWorld = m_pTargetEntity->GetMatrix().TransformPoint(m_vecCoords);
        }
    }

    const CVector delta = targetWorld - ped->GetPosition();
    float       angle   = std::atan2f(-delta.x, delta.y);
    angle               = WrapAnglePi(angle - VehicleForwardHeading(*ped->m_pVehicle));

    const float dist =
        std::sqrt(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z);

    m_bInRangeToShoot = false;
    m_bInWeaponRange  = dist < m_pWeaponInfo->m_fWeaponRange;

    if (!m_bReachedAbortRange) {
        if (dist < m_fAbortRange) {
            m_bReachedAbortRange = true;
        }
    } else if (dist > m_fAbortRange) {
        m_nNextCommand = 7;
        return;
    }

    if (m_pTargetEntity) {
        if (m_pTargetEntity->GetIsTypeVehicle()) {
            if (static_cast<CVehicle*>(m_pTargetEntity)->m_fHealth <= 0.f) {
                m_nNextCommand = 7;
                return;
            }
        } else if (m_pTargetEntity->GetIsTypePed()) {
            if (static_cast<CPed*>(m_pTargetEntity)->m_fHealth <= 0.f) {
                m_nNextCommand = 7;
                return;
            }
        }
    }

    const CVector testPoint = ped->GetPosition() + delta;
    if (!LineOfSightClearForAttack(ped, &testPoint)) {
        m_bInRangeToShoot = false;
        return;
    }

    const auto   st   = (uint32)(uint8)m_nDrivebyStyle;
    const uint32 mask = (st < 7u) ? ((1u << st) & 99u) : 0u;

    int32 quadrant = -1;
    if (mask) {
        float b = angle + PI / 4.f;
        float use = b + 2.f * PI;
        if (b >= 0.f)
            use = b;
        quadrant = (int32)(use / (PI / 2.f)) & 3;
    } else {
        float b = angle + PI / 4.f;
        float use = b + 2.f * PI;
        if (b >= 0.f)
            use = b;
        quadrant = (int32)(use / (PI / 2.f)) & 3;
    }

    if (quadrant >= 0 && quadrant <= 3) {
        SetQuadrantDrivebyAnims(*this, quadrant);
    }
}

void CTaskSimpleGangDriveBy::FireGun(CPed* ped) {
    if (!m_pWeaponInfo || !ped->m_pVehicle)
        return;

    CVector barrel = m_pWeaponInfo->m_vecFireOffset;

    if (RpHAnimHierarchy* h = GetAnimHierarchyFromSkinClump(reinterpret_cast<RpClump*>(ped->GetRwObject()))) {
        const auto* hand = ped->m_apBones[PED_NODE_RIGHT_HAND];
        if (hand) {
            const auto idx = RpHAnimIDGetIndex(h, hand->BoneTag);
            RwV3dTransformPoints(
                reinterpret_cast<RwV3d*>(&barrel),
                reinterpret_cast<RwV3d*>(&barrel),
                1,
                RpHAnimHierarchyGetMatrixArray(h) + idx
            );
        }
    }

    const CVector vehPos = ped->m_pVehicle->GetPosition();
    barrel.x -= vehPos.x;
    barrel.y -= vehPos.y;
    barrel.z -= vehPos.z;

    CVector dir{};
    if (ped->IsPlayer()) {
        const auto mode = TheCamera.GetActiveCam().m_nMode;
        if (mode != MODE_AIMWEAPON_FROMCAR && mode != MODE_TWOPLAYER_IN_CAR_AND_SHOOTING)
            return;

        // Windows FUN_006e9174 line 214 zeroes the player's attack-button counter inside the
        // player branch (right after the camera-mode gate). Without this reset the auto-aim
        // helper accumulates an ever-larger value and biases subsequent target picks.
        if (auto* const pd = ped->GetPlayerData()) {
            pd->m_fAttackButtonCounter = 0.f;
        }

        float dist = 20.f;
        if (mode == MODE_TWOPLAYER_IN_CAR_AND_SHOOTING) {
            dist = (ped->GetPosition() - TheCamera.GetActiveCam().m_vecSource).Magnitude() + 20.f;
        }

        CVector from = ped->GetPosition();
        from.z += 0.7f;
        CVector aimPos, aimDir;
        TheCamera.Find3rdPersonCamTargetVector(dist, from, aimPos, aimDir);
        dir = aimDir - barrel;
    } else {
        CVector aim = m_vecCoords;
        if (m_pTargetEntity && !m_vecCoords.IsZero()) {
            aim = m_pTargetEntity->GetMatrix().TransformPoint(m_vecCoords);
        } else if (m_pTargetEntity) {
            aim = m_pTargetEntity->GetPosition();
        }
        dir = aim - barrel;
    }
    dir.Normalise();

    ped->m_pedIK.m_nFlags |= 1u;

    CEntity* tgt = m_pTargetEntity;
    CVector  tpos{};
    if (m_pTargetEntity && !m_vecCoords.IsZero()) {
        tpos = m_pTargetEntity->GetMatrix().TransformPoint(m_vecCoords);
    } else if (m_pTargetEntity) {
        tpos = m_pTargetEntity->GetPosition();
    }

    ped->GetActiveWeapon().Fire(ped, &barrel, &barrel, tgt, m_vecCoords.IsZero() ? nullptr : &tpos, &dir);
    ped->DoGunFlash(250, false);
}

void CTaskSimpleGangDriveBy::AimGun(CPed* ped) {
    ped->m_pedIK.m_nFlags &= ~4u;

    if (!m_pAnimAssoc)
        return;

    if (ped->IsPlayer()) {
        auto& cam = TheCamera.GetActiveCam();
        if (cam.m_nMode == MODE_TWOPLAYER_IN_CAR_AND_SHOOTING) {
            float dist = (ped->GetPosition() - cam.m_vecSource).Magnitude() + 20.f;
            CVector from = ped->GetPosition();
            from.z += 0.7f;
            CVector p, d;
            TheCamera.Find3rdPersonCamTargetVector(dist, from, p, d);
        } else if (cam.m_nMode != MODE_AIMWEAPON_FROMCAR) {
            return;
        }
    }

    // Full yaw/pitch & `PointGunInDirection` parity is in PC 0x62d3b0 helper FUN_00628350; keep IK update.
    ped->m_pedIK.PointGunInDirection(0.f, 0.f, false, -1.f);
}

CTask* CTaskSimpleGangDriveBy::Clone() const {
    auto* t = new CTaskSimpleGangDriveBy(
        m_pTargetEntity,
        &m_vecCoords,
        m_fAbortRange,
        m_nFrequencyPercentage,
        m_nDrivebyStyle,
        m_bSeatRHS
    );
    t->m_bFromScriptCommand = m_bFromScriptCommand;
    return t;
}

bool CTaskSimpleGangDriveBy::MakeAbortable(CPed* ped, eAbortPriority priority, const CEvent* event) {
    if (1u < (uint32)priority - 1u) {
        m_nNextCommand = 6;
        return false;
    }

    if (event && event->GetEventType() == EVENT_DAMAGE) {
        const auto* dmg = static_cast<const CEventDamage*>(event);
        if (!dmg->GetDamageResponse().m_bHealthZero) {
            return false;
        }
    }

    m_nNextCommand = 7;
    if (!ManageAnim(ped)) {
        // still finish
    } else if (m_pAnimAssoc) {
        m_nLastCommand = m_nNextCommand;
        if (priority == ABORT_PRIORITY_IMMEDIATE) {
            m_pAnimAssoc->m_BlendDelta = -1000.f;
        } else if (!(m_pAnimAssoc->m_Flags & 1)) {
            m_pAnimAssoc->m_Flags |= 1;
        }
    }

    if (ped->GetPlayerData()) {
        ped->GetPlayerData()->m_bFreeAiming = true;
    }
    if (ped->IsPlayer()) {
        if (auto* pi = static_cast<CPlayerPed*>(ped)->GetPlayerInfoForThisPlayerPed()) {
            pi->m_bCanDoDriveBy = true;
        }
    }

    if (m_pAnimAssoc) {
        if (!(m_pAnimAssoc->m_Flags & 1) && (m_pAnimAssoc->m_BlendDelta > 0.f || m_pAnimAssoc->m_BlendAmount > 0.f)) {
            m_pAnimAssoc->m_BlendDelta = -8.f;
        }
        m_pAnimAssoc->SetDeleteCallback(CDefaultAnimCallback::DefaultAnimCB, nullptr);
        m_pAnimAssoc = nullptr;
    }
    m_bIsFinished = true;
    return true;
}

bool CTaskSimpleGangDriveBy::ProcessPed(CPed* ped) {
    const eWeaponType wt = ped->GetActiveWeapon().m_Type;
    m_pWeaponInfo                      = CWeaponInfo::GetWeaponInfo(wt, ped->GetWeaponSkill());

    if (!m_pWeaponInfo
        || m_pWeaponInfo->m_nWeaponFire != WEAPON_FIRE_INSTANT_HIT
        || !ped->m_pVehicle
        || !ped->m_pVehicle->CanPedLeanOut(ped)
        || m_bIsFinished) {
        return true;
    }

    if (m_nLOSCheckTime == 0) {
        const uint32 r = (uint32)std::rand();
        m_nLOSCheckTime =
            CTimer::m_snTimeInMilliseconds + (int32)((float)(r & 0xFFFF) * (1.f / 65536.f) * 1000.f);
        if (!m_pWeaponInfo) {
            m_pWeaponInfo = CWeaponInfo::GetWeaponInfo(wt, ped->GetWeaponSkill());
        }
    } else if (!m_pWeaponInfo) {
        m_pWeaponInfo = CWeaponInfo::GetWeaponInfo(wt, ped->GetWeaponSkill());
    }

    if (!ped->bIsStanding || !ped->m_pVehicle || ped->m_fHealth < 1.f) {
        MakeAbortable(ped, ABORT_PRIORITY_URGENT, nullptr);
        return true;
    }

    if (!ped->IsPlayer()) {
        ped->bHasGroupDriveTask = true;
    }

    if (m_nRequiredAnimGroup == ANIM_GROUP_DEFAULT) {
        CVehicle& v = *ped->m_pVehicle;
        if (v.m_nVehicleType == VEHICLE_TYPE_QUAD) {
            m_nRequiredAnimGroup = ANIM_GROUP_QUAD_DBZ;
            m_bSeatRHS           = false;
        } else if (v.m_nVehicleSubType == VEHICLE_TYPE_BIKE) {
            m_nRequiredAnimGroup = ANIM_GROUP_BIKE_DBZ;
            if (reinterpret_cast<CBike&>(v).m_RideAnimData.AnimGroup == (AssocGroupId)2 && v.m_pDriver == ped) {
                m_nRequiredAnimGroup = ANIM_GROUP_COP_DBZ;
            }
            m_bSeatRHS = false;
        } else if (v.m_nVehicleType == VEHICLE_TYPE_AUTOMOBILE) {
            if (v.m_apPassengers[0] == ped) {
                m_bSeatRHS = true;
                v.SetWindowOpenFlag(8);
            } else if (v.m_apPassengers[1] == ped) {
                m_bSeatRHS = false;
                v.SetWindowOpenFlag(11);
            } else if (v.m_apPassengers[2] == ped) {
                m_bSeatRHS = true;
                v.SetWindowOpenFlag(9);
            }
            m_nRequiredAnimGroup = ANIM_GROUP_DRIVEBYS;
        } else {
            m_nRequiredAnimGroup = ANIM_GROUP_DRIVEBYS;
        }

        if (!ped->IsPlayer() && !ped->m_pWeaponObject) {
            ped->AddWeaponModel(m_pWeaponInfo->m_nModelId1);
        }
    }

    if (ped->IsPlayer())
        PlayerTarget(ped);
    else
        LookForTarget(ped);

    if (m_nRequiredAnimGroup == ANIM_GROUP_COP_DBZ && ped->m_pVehicle->m_nVehicleSubType == VEHICLE_TYPE_BIKE) {
        *reinterpret_cast<uint8*>(reinterpret_cast<uintptr_t>(ped->m_pVehicle) + 0x7B4) = 1;
    }

    if (!ManageAnim(ped)) {
        // drive below
    } else if (m_pAnimAssoc) {
        CAnimBlendAssociation* pa = m_pAnimAssoc;

        // Original `gta_sa.exe` used a second timing triplet from `.data` when `m_BlendHier` is set
        // (addresses `0x8D2E7C`–`0x8D2E84`). Use `CWeaponInfo` loop bounds for both paths in NOTSA.
        float fireT = m_pWeaponInfo->m_fAnimLoopFire;
        float startT = m_pWeaponInfo->m_fAnimLoopStart;
        float endT = m_pWeaponInfo->m_fAnimLoopEnd;

        if (pa->IsPlaying()
            && pa->m_CurrentTime > fireT
            && (pa->m_CurrentTime - pa->m_TimeStep <= fireT)
            && ((m_nLastCommand & ~1) == 2)) {
            FireGun(ped);
            pa = m_pAnimAssoc;
        }

        // Windows FUN_006e8270 checks `(m_bitsFlag & 1) != 0` — ANIMATION_IS_PLAYING (bit 0),
        // not ANIMATION_IS_PARTIAL (bit 4). The previous `IsPartial()` confused the two flags;
        // see AnimBlendAssociation.h:21,25 for definitions.
        bool u = pa && pa->IsPlaying();
        if ((!u && m_nAttackTimer > 0)
            || ((m_nNextCommand & ~1) != 2
                || (pa->m_BlendHier && pa->m_CurrentTime <= pa->m_BlendHier->m_fTotalTime && pa->m_BlendDelta < 0.f))) {
            if (!u) {
                if (m_nNextCommand == 7) {
                    pa->m_Flags |= 1u;
                    const char tmp = m_nNextCommand;
                    m_nNextCommand = 7;
                    m_nLastCommand = tmp;
                } else if ((int)m_nRequiredAnimID != (int)pa->m_AnimId) {
                    pa->m_Flags |= 1u;
                } else if (m_nLastCommand == 1 && pa->IsPlaying() && (int)m_nRequiredAnimID == (int)pa->m_AnimId
                           && pa->m_CurrentTime > startT && (pa->m_CurrentTime - pa->m_TimeStep <= startT)) {
                    pa->m_Flags &= ~ANIMATION_IS_PLAYING;
                    pa->SetCurrentTime(startT);
                }
            }
        } else {
            pa->m_Flags |= 1u;
            const auto ammo = (float)m_pWeaponInfo->m_nAmmoClip;
            const uint32 r = (uint32)std::rand();
            m_nLastCommand = m_nNextCommand;
            m_nBurstShots =
                (char)((int)((float)(r & 0xFFFF) * (1.f / 65536.f) * (float)((int)(ammo * 0.5f) - 1)) + 1);
            m_nNextCommand = 0;
        }

        pa = m_pAnimAssoc;
        if (pa
            && (int)m_nRequiredAnimID == (int)pa->m_AnimId
            && pa->m_CurrentTime > endT
            && (pa->m_CurrentTime - pa->m_TimeStep <= endT)) {

            if (ped->GetActiveWeapon().GetState() == WEAPONSTATE_RELOADING && m_nNextCommand < 3) {
                m_nNextCommand = 2;
                m_nAttackTimer = 2000;
            } else if ((((m_nNextCommand & ~1) == 2) || (m_nLastCommand == 3 && m_nBurstShots > 0))
                       && m_bInRangeToShoot) {
                pa->SetCurrentTime(startT);
                m_pAnimAssoc->m_Flags |= ANIMATION_IS_PLAYING;
                char lc = m_nLastCommand;
                char nc = m_nNextCommand;
                if (m_nLastCommand < nc) {
                    m_nLastCommand = nc;
                    lc = nc;
                }
                m_nNextCommand = 0;
                char bs = 0;
                if (lc == 3)
                    bs = (char)(m_nBurstShots - 1);
                m_nBurstShots = bs;
                lc = m_nLastCommand;
                if (lc != 0) {
                    AimGun(ped);
                    short timer = m_nAttackTimer;
                    if (timer < 0) {
                        const uint32 r = (uint32)std::rand();
                        timer = (short)((int)((float)(r & 0xFFFF) * (1.f / 65536.f)
                                         * (float)((100 - m_nFrequencyPercentage) * 100 - 200))
                                + 200);
                    } else {
                        timer = (short)((float)timer - (CTimer::GetTimeStepInMS()));
                    }
                    m_nAttackTimer = timer;
                }
            } else if (m_nNextCommand == 1) {
                pa->SetCurrentTime(startT);
                m_pAnimAssoc->m_Flags &= ~ANIMATION_IS_PLAYING;
                m_nNextCommand = 0;
                m_nLastCommand = 1;
                m_nAttackTimer = -1;
            }
        }
    }

    uint32 cmd = (uint32)(uint8)m_nNextCommand;
    if (ped->IsPlayer()) {
        if (cmd <= 3u) {
            m_nAttackTimer = 0;
            CPad* pad = static_cast<CPlayerPed*>(ped)->GetPadFromPlayer();
            cmd = pad && pad->GetWeapon(ped) ? 2u : 1u;
        }
    } else if (cmd == 0) {
        switch (m_nLastCommand) {
            case 1:
                if (m_nFrequencyPercentage == 0 && m_bInWeaponRange)
                    cmd = 1;
                else if (!m_bInRangeToShoot) {
                    if (m_nAttackTimer < 1)
                        m_nAttackTimer = (int16)((int)(CTimer::GetTimeStepInMS()) << 1);
                    cmd = 0;
                } else
                    cmd = 3;
                break;
            case 6:
            case 7:
                cmd = 7;
                break;
            default:
                cmd = m_bInWeaponRange ? 1u : 0u;
                break;
        }
    }
    m_nNextCommand = (int8)cmd;

    if (m_nLastCommand != 4 && !m_pAnimAssoc && (m_nLastCommand == 7 || cmd == 7)) {
        m_bIsFinished = true;
    }

    if (ped->IsPlayer()) {
        ped->GetActiveWeapon().Update(ped);
    }

    float sx = ped->m_pVehicle->m_vecMoveSpeed.x;
    float sy = ped->m_pVehicle->m_vecMoveSpeed.y;
    float spd = sx * sx + sy * sy;
    if (spd > 0.5f) {
        ped->Say(CTX_GLOBAL_CAR_DRIVEBY_TOO_FAST, 0u, 1.f, false, false, false);
    } else if (spd >= 0.01f) {
        ped->Say(CTX_GLOBAL_CAR_DRIVEBY_BURN_RUBBER, 0u, 1.f, false, false, false);
    }

    return false;
}
