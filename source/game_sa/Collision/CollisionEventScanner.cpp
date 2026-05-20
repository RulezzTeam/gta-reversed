#include "StdInc.h"

#include "CollisionEventScanner.h"

#include "Entity/Ped/Ped.h"
#include "Entity/Vehicle/Vehicle.h"
#include "Entity/Object/Object.h"
#include "Entity/Building.h"
#include "PedIntelligence.h"
#include "TaskManager.h"
#include "Tasks/Task.h"
#include "Tasks/TaskTypes/TaskSimpleGoTo.h"
#include "Events/EventGroup.h"
#include "Events/EventGlobalGroup.h"
#include "Events/EventBuildingCollision.h"
#include "Events/EventVehicleCollision.h"
#include "Events/EventObjectCollision.h"
#include "Events/EventPedCollisionWithPed.h"
#include "Events/EventPedCollisionWithPlayer.h"
#include "Events/EventPlayerCollisionWithPed.h"
#include "Events/EventDamage.h"
#include "Events/EventAcquaintancePedHate.h"
#include "Events/EventSoundQuiet.h"
#include "PedDamageResponseCalculator.h"
#include "PedGeometryAnalyser.h"
#include "PedClothesDesc.h"
#include "PlayerPedData.h"
#include "PedType.h"
#include "Acquaintance.h"
#include "Weapon.h"
#include "RwHelper.h"
#include "Timer.h"
#include "General.h"
#include "Audio/Enums/PedSpeechContexts.h"

void CCollisionEventScanner::InjectHooks() {
    RH_ScopedClass(CCollisionEventScanner);
    RH_ScopedCategory("Collision");

    RH_ScopedInstall(ScanForCollisionEvents, 0x604500);
}

namespace {
// PC binary-anchored thresholds (originally inlined constants from data section).
// 0x8D23AC = PLAYER_OBJECT_COLLISION_DAMAGE_THRESHOLD
// 0x8D23B0 = PED_OBJECT_COLLISION_DAMAGE_THRESHOLD
static inline auto& sPedObjectCollisionDamageThreshold    = StaticRef<float>(0x8D23B0);
static inline auto& sPlayerObjectCollisionDamageThreshold = StaticRef<float>(0x8D23AC);

// Get the ped's current move state by inspecting the simplest active task.
// If the simplest task is a GoTo task, use its m_moveState; otherwise default to PEDMOVE_WALK (1).
[[nodiscard]] eMoveState GetMoveStateFromGoToTask(CPed* ped) {
    auto* const simplestTask = ped->GetTaskManager().GetSimplestActiveTask();
    if (!simplestTask || !CTask::IsGoToTask(simplestTask)) {
        return PEDMOVE_WALK;
    }
    return static_cast<CTaskSimpleGoTo*>(simplestTask)->m_moveState;
}
} // namespace

// 0x604500
void CCollisionEventScanner::ScanForCollisionEvents(CPed* ped, CEventGroup* eventGroup) {
    // Bail out if no damage entity, or zero damage impulse — clear flag and return.
    if (!ped->m_pDamageEntity || ped->m_fDamageIntensity == 0.0f) {
        m_bAlreadyHitByCar = false;
        return;
    }

    const auto  iMoveState    = GetMoveStateFromGoToTask(ped);
    auto* const damageEntity  = ped->m_pDamageEntity;
    const auto& damageNormal  = ped->m_vecLastCollisionImpactVelocity; // libGTASA: m_vecDamageNormal
    const auto& damagePos     = ped->m_vecLastCollisionPosn;           // libGTASA: m_vecDamagePos
    const auto  pieceType     = static_cast<int16>(ped->m_nPieceType); // libGTASA: m_nDamagedPieceType
    const auto  damageImpulse = ped->m_fDamageIntensity;               // libGTASA: m_fDamageImpulseMagnitude

    switch (damageEntity->GetType()) {
    case ENTITY_TYPE_BUILDING: {
        CEventBuildingCollision event{
            pieceType,
            damageImpulse,
            static_cast<CBuilding*>(damageEntity),
            damageNormal,
            damagePos,
            static_cast<int16>(iMoveState)
        };
        eventGroup->Add(&event, false);
        break;
    }
    case ENTITY_TYPE_VEHICLE: {
        if (m_bAlreadyHitByCar) {
            break;
        }
        auto* const vehicle = static_cast<CVehicle*>(damageEntity);
        const float vehSpeedSqr = vehicle->m_vecMoveSpeed.SquaredMagnitude();

        // High-speed pedestrian run-over heuristic: kill if many conditions met
        if (vehicle->m_nAmmoInClip == 6                                       // boat-gun ammo flag reused as marker
            && (vehicle->m_nPhysicalFlags >> 2 & 1u) != 0u                    // bDisableCollisionForce
            && (static_cast<uint32>(ped->m_nFlags) >> 4 & 1u) != 0u           // CEntity bit 4 (m_bIsStuck)
            && ped->bIsStanding
            && vehSpeedSqr > 0.0001f
            && !ped->m_standingOnEntity) {                                    // libGTASA: m_pGroundPhysical
            ped->KillPedWithCar(vehicle, 15.0f, false);
        }

        if (vehSpeedSqr > 0.0025000002f) {
            float fImpMag = damageImpulse;

            // Adjust impulse for ped facing into the vehicle
            if (ped->bIsStanding) {
                const float fPedVelAlongCol =
                    damageNormal.x * ped->m_vecAnimMovingShift.x + // libGTASA: m_vecCurrentVelocity
                    damageNormal.y * ped->m_vecAnimMovingShift.y;
                if (fPedVelAlongCol < 0.0f) {
                    fImpMag += ped->m_fMass * fPedVelAlongCol;
                    if (fImpMag <= 0.0f) {
                        fImpMag = 0.0f;
                    }
                }
            }

            if (ped->IsPlayer()) {
                // Player hit by car: compute hit geometry, then optionally kill
                float fVehicleHeading;
                if (auto* const vMat = damageEntity->m_matrix) {
                    fVehicleHeading = std::atan2(-vMat->GetRight().x, vMat->GetForward().x);
                } else {
                    fVehicleHeading = damageEntity->m_placement.m_fHeading;
                }

                // Compute vehicle bounding-box centre in world space
                const auto* vehColModel = damageEntity->GetColModel();
                const auto& bbMin = vehColModel->m_boundBox.m_vecMin;
                const auto& bbMax = vehColModel->m_boundBox.m_vecMax;
                const CVector bBoxCentreLocal{
                    (bbMin.x + bbMax.x) * 0.5f,
                    (bbMin.y + bbMax.y) * 0.5f,
                    (bbMin.z + bbMax.z) * 0.5f
                };
                CVector bBoxCentreWorld = bBoxCentreLocal;
                if (auto* const vMat = damageEntity->m_matrix) {
                    bBoxCentreWorld = vMat->TransformPoint(bBoxCentreLocal);
                }

                const auto& pedPos     = ped->GetPosition();
                const auto& vehiclePos = damageEntity->GetPosition();
                const CVector vecHitOffset{
                    bBoxCentreWorld.x - pedPos.x,
                    bBoxCentreWorld.y - pedPos.y,
                    bBoxCentreWorld.z - pedPos.z
                };

                const float theta  = std::atan2(-vecHitOffset.x, vecHitOffset.y);
                const float theta2 = CGeneral::LimitRadianAngle(fVehicleHeading - theta);
                const float cornerAngle = std::atan2(bbMax.x - bbMin.x, bbMax.y - bbMin.y);

                CVector vecVehToPed{
                    pedPos.x - vehiclePos.x,
                    pedPos.y - vehiclePos.y,
                    pedPos.z - vehiclePos.z
                };
                vecVehToPed.Normalise();

                float fHitSpeed;
                if (std::fabs(theta2) < cornerAngle || (3.1415927f - cornerAngle) < std::fabs(theta2)) {
                    // Hit on front/back: use linear velocity along ped-from-vehicle direction
                    fHitSpeed = vehicle->m_vecMoveSpeed.x * vecVehToPed.x
                              + vehicle->m_vecMoveSpeed.y * vecVehToPed.y
                              + vehicle->m_vecMoveSpeed.z * vecVehToPed.z;
                } else if (theta2 <= 0.0f) {
                    // Hit on left side
                    auto* const vMat = damageEntity->m_matrix;
                    fHitSpeed = vMat->GetRight().x * vehicle->m_vecMoveSpeed.x
                              + vMat->GetRight().y * vehicle->m_vecMoveSpeed.y
                              + vMat->GetRight().z * vehicle->m_vecMoveSpeed.z;
                } else {
                    // Hit on right side
                    auto* const vMat = damageEntity->m_matrix;
                    fHitSpeed = -(vMat->GetRight().x * vehicle->m_vecMoveSpeed.x
                                + vMat->GetRight().y * vehicle->m_vecMoveSpeed.y
                                + vMat->GetRight().z * vehicle->m_vecMoveSpeed.z);
                }

                if (fHitSpeed > 0.1f) {
                    if (fImpMag > 20.0f) {
                        fImpMag = 20.0f;
                    }
                    ped->KillPedWithCar(vehicle, fImpMag, false);
                }
            } else if (auto* const attachedTo = ped->m_pAttachedTo;
                       attachedTo && attachedTo->GetType() == ENTITY_TYPE_VEHICLE) {
                // Ped attached to a vehicle — compute damage response, but no event added to group
                const auto hitDir = static_cast<uint8>(
                    CPedGeometryAnalyser::ComputePedHitSide(*ped, *damageEntity->AsPhysical()));
                CPedDamageResponseCalculator calc{
                    damageEntity, damageImpulse, WEAPON_RAMMEDBYCAR, PED_PIECE_TORSO, false
                };
                CEventDamage event{
                    damageEntity,
                    CTimer::GetTimeInMS(),
                    WEAPON_RAMMEDBYCAR,
                    PED_PIECE_TORSO,
                    hitDir,
                    false,
                    ped->bInVehicle
                };
                if (event.AffectsPed(ped)) {
                    calc.ComputeDamageResponse(ped, event.m_damageResponse, true);
                }
            } else {
                // Windows decomp (0x604500, line 254) resets the impulse to the original
                // m_fDamageIntensity here — the adjusted fImpMag is only used for the player path.
                ped->KillPedWithCar(vehicle, damageImpulse, false);
            }
        } else {
            // Slow vehicle case — emit standard collision event if ped isn't player and isn't attached to a vehicle
            if (auto* const attachedTo = ped->m_pAttachedTo;
                attachedTo && attachedTo->GetType() == ENTITY_TYPE_VEHICLE) {
                const auto hitDir = static_cast<uint8>(
                    CPedGeometryAnalyser::ComputePedHitSide(*ped, *damageEntity->AsPhysical()));
                CPedDamageResponseCalculator calc{
                    damageEntity, damageImpulse, WEAPON_RAMMEDBYCAR, PED_PIECE_TORSO, false
                };
                CEventDamage event{
                    damageEntity,
                    CTimer::GetTimeInMS(),
                    WEAPON_RAMMEDBYCAR,
                    PED_PIECE_TORSO,
                    hitDir,
                    false,
                    ped->bInVehicle
                };
                if (event.AffectsPed(ped)) {
                    calc.ComputeDamageResponse(ped, event.m_damageResponse, true);
                }
            } else if (!ped->IsPlayer()) {
                CEventVehicleCollision event{
                    pieceType,
                    damageImpulse,
                    vehicle,
                    damageNormal,
                    damagePos,
                    static_cast<int8>(iMoveState),
                    VEHICLE_EVADE_NONE
                };
                eventGroup->Add(&event, false);
            }
        }
        break;
    }
    case ENTITY_TYPE_PED: {
        auto* const otherPed = static_cast<CPed*>(damageEntity);
        const auto iOtherPedMoveState = GetMoveStateFromGoToTask(otherPed);

        if (ped->IsPlayer()) {
            CEventPlayerCollisionWithPed event{
                pieceType,
                damageImpulse,
                otherPed,
                damageNormal,
                damagePos,
                iMoveState,
                iOtherPedMoveState
            };
            eventGroup->Add(&event, false);
            otherPed->Say(CTX_GLOBAL_BUMP, 0, 1.0f, false, false, false);
        } else if (otherPed->IsPlayer()) {
            CEventPedCollisionWithPlayer event{
                pieceType,
                damageImpulse,
                otherPed,
                damageNormal,
                damagePos,
                iMoveState,
                iOtherPedMoveState
            };
            eventGroup->Add(&event, false);

            ped->GetIntelligence()->IncrementAngerAtPlayer(1);
            ped->Say(CTX_GLOBAL_BUMP, 0, 1.0f, false, false, false);

            const auto hateMask = ped->m_acquaintance.GetAcquaintances(ACQUAINTANCE_HATE);
            const auto otherFlag = CPedType::GetPedFlag(otherPed->m_nPedType);
            if ((hateMask & otherFlag) != 0u) {
                CEventAcquaintancePedHate eventHate{otherPed};
                eventGroup->Add(&eventHate, false);
            }
        } else {
            CEventPedCollisionWithPed event{
                pieceType,
                damageImpulse,
                otherPed,
                damageNormal,
                damagePos,
                iMoveState,
                iOtherPedMoveState
            };
            eventGroup->Add(&event, false);
        }

        // Mirror the collision event to the other ped if it doesn't have its own pending damage record
        if (!otherPed->m_pDamageEntity) {
            const CVector vOtherNorm{-damageNormal.x, -damageNormal.y, -damageNormal.z};

            if (otherPed->IsPlayer()) {
                CEventPlayerCollisionWithPed event{
                    pieceType,
                    damageImpulse,
                    ped,
                    vOtherNorm,
                    damagePos,
                    iMoveState,
                    iOtherPedMoveState
                };
                otherPed->GetEventGroup().Add(&event, false);
            } else if (ped->IsPlayer()) {
                CEventPedCollisionWithPlayer event{
                    pieceType,
                    damageImpulse,
                    ped,
                    vOtherNorm,
                    damagePos,
                    iMoveState,
                    iOtherPedMoveState
                };
                otherPed->GetEventGroup().Add(&event, false);

                otherPed->GetIntelligence()->IncrementAngerAtPlayer(1);

                const auto otherHateMask = otherPed->m_acquaintance.GetAcquaintances(ACQUAINTANCE_HATE);
                const auto pedFlag       = CPedType::GetPedFlag(ped->m_nPedType);
                if ((otherHateMask & pedFlag) != 0u) {
                    CEventAcquaintancePedHate eventHate{ped};
                    otherPed->GetEventGroup().Add(&eventHate, false);
                }
            } else {
                CEventPedCollisionWithPed event{
                    pieceType,
                    damageImpulse,
                    ped,
                    vOtherNorm,
                    damagePos,
                    iMoveState,
                    iOtherPedMoveState
                };
                otherPed->GetEventGroup().Add(&event, false);
            }
        }
        break;
    }
    case ENTITY_TYPE_OBJECT: {
        float fDamage = damageImpulse;

        // If ped is moving towards a non-static object, reduce damage by ped's velocity component along normal
        if (ped->bIsStanding
            && !damageEntity->GetIsStatic()
            && (damageNormal.x * ped->m_vecAnimMovingShift.x
                + damageNormal.y * ped->m_vecAnimMovingShift.y) < 0.0f) {
            const float fPedVelAlongCol =
                damageNormal.x * ped->m_vecAnimMovingShift.x +
                damageNormal.y * ped->m_vecAnimMovingShift.y;
            fDamage = std::max(0.0f, damageImpulse + ped->m_fMass * fPedVelAlongCol);
        }

        const float fCollisionDamageThreshold = ped->GetPlayerData()
            ? sPlayerObjectCollisionDamageThreshold
            : sPedObjectCollisionDamageThreshold;

        const bool emitObjectCollisionEvent =
            fDamage <= fCollisionDamageThreshold
            || damageEntity->GetIsStatic()
            || !ped->bIsStanding
            || damageEntity == ped->m_pContactEntity                   // libGTASA: m_pEntityStandingOn
            || (damageEntity->AsPhysical()->m_pAttachedTo != nullptr
                && damageEntity == damageEntity->AsPhysical()->m_pAttachedTo);

        if (emitObjectCollisionEvent) {
            CEventObjectCollision event{
                pieceType,
                damageImpulse,
                static_cast<CObject*>(damageEntity),
                damageNormal,
                damagePos,
                static_cast<int16>(iMoveState)
            };
            eventGroup->Add(&event, false);
        } else {
            const CVector2D negNormal{-damageNormal.x, -damageNormal.y};
            const int32 dir = ped->GetLocalDirection(negNormal);
            const auto damageFactor = static_cast<int32>(fDamage * (10.0f / fCollisionDamageThreshold));
            CWeapon::GenerateDamageEvent(ped, damageEntity, WEAPON_FALL, damageFactor, PED_PIECE_TORSO, static_cast<uint8>(dir));
            ped->m_pEntityIgnoredCollision = damageEntity; // libGTASA: m_pNOCollisionVehicle
        }
        break;
    }
    default:
        break;
    }

    // Balaclava sound check — emit muffled bump/door sound when player wears balaclava and hits an
    // object/building.
    if (auto* const playerData = ped->GetPlayerData()) {
        const auto entType = damageEntity->GetType();
        if ((entType == ENTITY_TYPE_OBJECT || entType == ENTITY_TYPE_BUILDING)
            && playerData->m_pPedClothesDesc->GetIsWearingBalaclava()) {
            static int32 nLastDoorSoundEvent{};
            static int32 nLastBumpSoundEvent{};

            float fSoundLevel = 0.0f;
            auto* const physDamageEntity = damageEntity->AsPhysical();
            const auto subType = physDamageEntity->GetType();
            const bool isPhysical = subType >= ENTITY_TYPE_VEHICLE && subType <= ENTITY_TYPE_OBJECT;

            if (isPhysical && (physDamageEntity->m_nPhysicalFlags >> 0x15 & 1u) != 0u) {
                // Door-like soft impact
                if (std::fabs(physDamageEntity->m_vecMoveSpeed.x) <= 0.04f
                    || static_cast<int32>(CTimer::GetTimeInMS()) <= nLastDoorSoundEvent + 2000) {
                    m_bAlreadyHitByCar = false;
                    return;
                }
                fSoundLevel = 40.0f;
                nLastDoorSoundEvent = static_cast<int32>(CTimer::GetTimeInMS());
            } else {
                // Bump
                if (damageImpulse <= 1.0f
                    || static_cast<int32>(CTimer::GetTimeInMS()) <= nLastBumpSoundEvent + 1000) {
                    m_bAlreadyHitByCar = false;
                    return;
                }
                fSoundLevel = damageImpulse <= 3.0f ? 30.0f : 40.0f;
                nLastBumpSoundEvent = static_cast<int32>(CTimer::GetTimeInMS());
            }

            CEventSoundQuiet quietEvent{ped, fSoundLevel, static_cast<uint32>(-1), CVector{}};
            GetEventGlobalGroup()->Add(&quietEvent, false);
        }
    }

    m_bAlreadyHitByCar = false;
}
