/*
    Plugin-SDK file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "StdInc.h"

#include "Bike.h"

#include "ModelIndices.h"
#include "Buoyancy.h"
#include "CarCtrl.h"
#include "Darkel.h"
#include "EventKnockOffBike.h"
#include "Explosion.h"
#include "General.h"
#include "Stats.h"
#include "SurfaceInfo_c.h"
#include "VisibilityPlugins.h"
#include "Weather.h"

#include "AnimBlendAssociation.h"
#include "DamageManager.h"
#include "Plugins/RpAnimBlendPlugin/RpAnimBlend.h"

namespace {

constexpr float BIKE_BURST_TYRE_FORCE = 0.02f;

// World position of bike wheel frame, accumulated up to chassis (matches Android / PC 0x6B67E0 walk).
[[nodiscard]] CVector GetBikeWheelWorldPos(const CBike* bike, eBikeNodes wheelNode) {
    RwFrame* const chassis = bike->m_aBikeNodes[BIKE_CHASSIS];
    RwFrame* const wheelFr = bike->m_aBikeNodes[wheelNode];
    if (!wheelFr) {
        return {};
    }
    RwMatrix mat = *RwFrameGetMatrix(wheelFr);
    for (RwFrame* parent = RwFrameGetParent(wheelFr); parent && parent != chassis; parent = RwFrameGetParent(parent)) {
        RwMatrixTransform(&mat, RwFrameGetMatrix(parent), rwCOMBINEPOSTCONCAT);
    }
    return { mat.pos.x, mat.pos.y, mat.pos.z };
}

} // namespace

void CBike::InjectHooks() {
    RH_ScopedVirtualClass(CBike, 0x871360, 67);
    RH_ScopedCategory("Vehicle");

    RH_ScopedInstall(Constructor, 0x6BF430);
    RH_ScopedInstall(Destructor, 0x6B57A0);
    RH_ScopedInstall(dmgDrawCarCollidingParticles, 0x6B5A00);
    RH_ScopedInstall(DamageKnockOffRider, 0x6B5A10, { .reversed = false });
    RH_ScopedInstall(KnockOffRider, 0x6B5F40);
    RH_ScopedInstall(SetRemoveAnimFlags, 0x6B5F50);
    RH_ScopedInstall(ReduceHornCounter, 0x6B5F90);
    RH_ScopedInstall(ProcessAI, 0x6BC930, { .reversed = false });
    RH_ScopedInstall(ProcessBuoyancy, 0x6B5FB0);
    RH_ScopedInstall(ResetSuspension, 0x6B6740);
    RH_ScopedInstall(GetAllWheelsOffGround, 0x6B6790);
    RH_ScopedInstall(DebugCode, 0x6B67A0);
    RH_ScopedInstall(DoSoftGroundResistance, 0x6B6D40);
    RH_ScopedInstall(PlayHornIfNecessary, 0x6B7130);
    RH_ScopedInstall(CalculateLeanMatrix, 0x6B7150);
    RH_ScopedInstall(ProcessRiderAnims, 0x6B7280, { .reversed = false });
    RH_ScopedInstall(FixHandsToBars, 0x6B7F90, { .reversed = false });
    RH_ScopedInstall(PlaceOnRoadProperly, 0x6BEEB0, { .reversed = false });
    RH_ScopedInstall(GetCorrectedWorldDoorPosition, 0x6BF230, { .reversed = false });
    RH_ScopedVMTInstall(Fix, 0x6B7050);
    RH_ScopedVMTInstall(BlowUpCar, 0x6BEA10);
    RH_ScopedVMTInstall(ProcessDrivingAnims, 0x6BF400);
    RH_ScopedVMTInstall(BurstTyre, 0x6BEB20);
    RH_ScopedVMTInstall(ProcessControlInputs, 0x6BE310, { .reversed = false });
    RH_ScopedVMTInstall(ProcessEntityCollision, 0x6BDEA0);
    RH_ScopedVMTInstall(Render, 0x6BDE20);
    RH_ScopedVMTInstall(PreRender, 0x6BD090, { .reversed = false });
    RH_ScopedVMTInstall(Teleport, 0x6BCFC0);
    RH_ScopedVMTInstall(ProcessControl, 0x6B9250, { .reversed = false });
    RH_ScopedVMTInstall(VehicleDamage, 0x6B8EC0, { .reversed = false });
    RH_ScopedVMTInstall(SetupSuspensionLines, 0x6B89B0);
    RH_ScopedVMTInstall(SetModelIndex, 0x6B8970);
    RH_ScopedVMTInstall(PlayCarHorn, 0x6B7080);
    RH_ScopedVMTInstall(SetupDamageAfterLoad, 0x6B7070);
    RH_ScopedVMTInstall(DoBurstAndSoftGroundRatios, 0x6B6950);
    RH_ScopedVMTInstall(SetUpWheelColModel, 0x6B67E0);
    RH_ScopedVMTInstall(RemoveRefsToVehicle, 0x6B67B0);
    RH_ScopedVMTInstall(ProcessControlCollisionCheck, 0x6B6620);
    RH_ScopedVMTInstall(GetComponentWorldPosition, 0x6B5990);
    RH_ScopedVMTInstall(ProcessOpenDoor, 0x6B58D0);
}

// 0x6BF430
CBike::CBike(int32 modelIndex, eVehicleCreatedBy createdBy) : CVehicle(createdBy) {
    auto mi = CModelInfo::GetModelInfo(modelIndex)->AsVehicleModelInfoPtr();
    if (mi->m_nVehicleType == VEHICLE_TYPE_BIKE) {
        const auto& animationStyle = CAnimManager::GetAnimBlocks()[mi->GetAnimFileIndex()].GroupId;
        m_RideAnimData.AnimGroup = animationStyle;
        if (animationStyle < ANIM_GROUP_BIKES || animationStyle > ANIM_GROUP_WAYFARER) {
            m_RideAnimData.AnimGroup = ANIM_GROUP_BIKES;
        }
    }

    m_nVehicleSubType = VEHICLE_TYPE_BIKE;
    m_nVehicleType = VEHICLE_TYPE_BIKE;

    m_BlowUpTimer = 0.0f;
    m_nBrakesOn = false;
    nBikeFlags = 0;
    SetModelIndex(modelIndex);

    m_pHandlingData = gHandlingDataMgr.GetVehiclePointer(mi->m_nHandlingId);
    m_BikeHandling = gHandlingDataMgr.GetBikeHandlingPointer(mi->m_nHandlingId);
    m_nHandlingFlagsIntValue = m_pHandlingData->m_nHandlingFlags;
    m_pFlyingHandlingData = gHandlingDataMgr.GetFlyingPointer(static_cast<uint8>(mi->m_nHandlingId));
    m_fBrakeCount = 20.0f;
    mi->ChooseVehicleColour(m_nPrimaryColor, m_nSecondaryColor, m_nTertiaryColor, m_nQuaternaryColor, 1);
    m_fSwingArmLength = 0.0f;
    m_fForkYOffset = 0.0f;
    m_fForkZOffset = 0.0f;
    m_nFixLeftHand = false;
    m_nFixRightHand = false;
    m_fSteerAngleTan = std::tan(DegreesToRadians(mi->m_fBikeSteerAngle));
    m_fMass = m_pHandlingData->m_fMass;
    m_fTurnMass = m_pHandlingData->m_fTurnMass;
    m_vecCentreOfMass = m_pHandlingData->m_vecCentreOfMass;
    m_vecCentreOfMass.z = 0.1f;
    m_fAirResistance = GetDefaultAirResistance();
    m_fElasticity = 0.05f;
    m_fBuoyancyConstant = m_pHandlingData->m_fBuoyancyConstant;
    m_fSteerAngle = 0.0f;
    m_GasPedal = 0.0f;
    m_BrakePedal = 0.0f;
    m_Damager = nullptr;
    m_pWhoInstalledBombOnMe = nullptr;
    m_GasPedalAudioRevs = 0.0f;
    m_fTyreTemp = 1.0f;
    m_fBrakingSlide = 0.0f;
    m_PrevSpeed = 0.0f;

    for (auto i = 0; i < 2; ++i) {
        m_nWheelStatus[i] = 0;
        m_aWheelSkidmarkType[i] = eSkidmarkType::DEFAULT;
        m_bWheelBloody[i] = false;
        m_bMoreSkidMarks[i] = false;
        m_aWheelPitchAngles[i] = 0.0f;
        m_aWheelAngularVelocity[i] = 0.0f;
        m_aWheelSuspensionHeights[i] = 0.0f;
        m_aWheelOrigHeights[i] = 0.0f;
        m_WheelStates[i] = WHEEL_STATE_NORMAL;
    }

    for (auto i = 0; i < 4; ++i) {
        m_aWheelColPoints[i] = {};
        m_aWheelRatios[i] = 1.0f;
        m_aRatioHistory[i] = 0.0f;
        m_WheelCounts[i] = 0.0f;
        m_fSuspensionLength[i] = 0.0f;
        m_fLineLength[i] = 0.0f;
        m_aGroundPhysicalPtrs[i] = nullptr;
        m_aGroundOffsets[i] = CVector{};
    }

    m_nNoOfContactWheels = 0;
    m_NumDriveWheelsOnGround = 0;
    m_NumDriveWheelsOnGroundLastFrame = 0;
    m_fHeightAboveRoad = 0.0f;
    m_fExtraTractionMult = 1.0f;

    if (!mi->m_pColModel->m_pColData->m_pLines) {
        mi->m_pColModel->m_pColData->m_nNumLines = 4;
        mi->m_pColModel->m_pColData->m_pLines = static_cast<CColLine*>(CMemoryMgr::Malloc(4 * sizeof(CColLine)));
        mi->m_pColModel->m_pColData->m_pLines[1].m_vecStart.x = 99'999.99f; // todo: explain this
    }
    mi->m_pColModel->m_pColData->m_pLines[0].m_vecStart.z = 99'999.99f;
    CBike::SetupSuspensionLines();

    m_autoPilot.m_nTempAction = TEMPACT_NONE;
    m_autoPilot.SetCarMission(MISSION_NONE, 0);
    m_autoPilot.carCtrlFlags.bAvoidLevelTransitions = false;

    SetStatus(STATUS_SIMPLE);
    m_nNumPassengers = 0;
    vehicleFlags.bLowVehicle = false;
    vehicleFlags.bIsBig = false;
    vehicleFlags.bIsVan = false;

    m_bLeanMatrixCalculated = false;
    m_mLeanMatrix = *m_matrix;
    m_vecOldSpeedForPlayback = CVector{};
    m_vehicleAudio.Initialise(this);
}

// 0x6B57A0
CBike::~CBike() {
    m_vehicleAudio.Terminate();
}

// 0x6B5A00
void CBike::dmgDrawCarCollidingParticles(const CVector& position, float power, eWeaponType weaponType) {
    // NOP
}

// 0x6B5A10
bool CBike::DamageKnockOffRider(CVehicle* arg0, float arg1, uint16 arg2, CEntity* arg3, CVector& arg4, CVector& arg5) {
    return ((bool(__cdecl*)(CVehicle*, float, uint16, CEntity*, CVector&, CVector&))0x6B5A10)(arg0, arg1, arg2, arg3, arg4, arg5);
}

// dummy function
// 0x6B5F40
CPed* CBike::KnockOffRider(eWeaponType arg0, uint8 arg1, CPed* ped, bool arg3) {
    return ped;
}

// 0x6B5F50 (Android CBike::SetRemoveAnimFlags — mark secondary ride anims for blend-out)
void CBike::SetRemoveAnimFlags(CPed* ped) {
    if (!ped || !ped->GetIsTypePed()) {
        return;
    }
    for (auto* assoc = RpAnimBlendClumpGetFirstAssociation(ped->m_pRwClump, ANIMATION_SECONDARY_TASK_ANIM); assoc;
         assoc       = RpAnimBlendGetNextAssociation(assoc, ANIMATION_SECONDARY_TASK_ANIM)) {
        assoc->SetFlag(ANIMATION_IS_BLEND_AUTO_REMOVE, true);
    }
}

// 0x6B5F90
void CBike::ReduceHornCounter() {
    if (m_HornCounter)
        m_HornCounter -= 1;
}

// 0x6B5FB0
void CBike::ProcessBuoyancy() {
    CVector vecBuoyancyTurnPoint;
    CVector vecBuoyancyForce;
    if (!mod_Buoyancy.ProcessBuoyancy(this, m_fBuoyancyConstant, &vecBuoyancyTurnPoint, &vecBuoyancyForce)) {
        vehicleFlags.bIsDrowning = false;
        physicalFlags.bSubmergedInWater = false;
        physicalFlags.bTouchingWater = false;
        return;
    }

    physicalFlags.bTouchingWater = true;
    ApplyMoveForce(vecBuoyancyForce);
    ApplyTurnForce(vecBuoyancyForce, vecBuoyancyTurnPoint);

    auto fTimeStep = std::max(0.01F, CTimer::GetTimeStep());
    auto fUsedMass = m_fMass / 125.0F;
    auto fBuoyancyForceZ = vecBuoyancyForce.z / (fTimeStep * fUsedMass);

    if (fUsedMass > m_fBuoyancyConstant)
        fBuoyancyForceZ *= 1.05F * fUsedMass / m_fBuoyancyConstant;

    if (physicalFlags.bMakeMassTwiceAsBig)
        fBuoyancyForceZ *= 1.5F;

    auto fBuoyancyForceMult = std::max(0.5F, 1.0F - fBuoyancyForceZ / 20.0F);
    auto fSpeedMult = std::pow(fBuoyancyForceMult, CTimer::GetTimeStep());
    m_vecMoveSpeed *= fSpeedMult;
    m_vecTurnSpeed *= fSpeedMult;

    // 0x6B6443
    if (fBuoyancyForceZ > 0.8F || (fBuoyancyForceZ > 0.4F && IsAnyWheelNotMakingContactWithGround())) {
        vehicleFlags.bIsDrowning = true;
        physicalFlags.bSubmergedInWater = true;

        m_vecMoveSpeed.z = std::max(-0.1F, m_vecMoveSpeed.z);

        if (m_pDriver) {
            ProcessPedInVehicleBuoyancy(m_pDriver->AsPed(), true);
        }
        else {
            vehicleFlags.bEngineOn = false;
        }

        for (const auto passenger : GetPassengers()) {
            ProcessPedInVehicleBuoyancy(passenger, false);
        }
    }
    else {
        vehicleFlags.bIsDrowning = false;
        physicalFlags.bSubmergedInWater = false;
    }
}

inline void CBike::ProcessPedInVehicleBuoyancy(CPed* ped, bool bIsDriver) {
    if (!ped)
        return;

    ped->physicalFlags.bTouchingWater = true;
    if (!ped->IsPlayer() && bikeFlags.bWaterTight)
        return;

    if (ped->IsPlayer())
        ped->AsPlayer()->HandlePlayerBreath(true, 1.0F);

    if (IsAnyWheelMakingContactWithGround()) {
        if (!ped->IsPlayer()) {
            auto pedDamageResponseCalc = CPedDamageResponseCalculator(this, CTimer::GetTimeStep(), eWeaponType::WEAPON_DROWNING, PED_PIECE_TORSO, false);
            auto damageEvent = CEventDamage(this, CTimer::GetTimeInMS(), eWeaponType::WEAPON_DROWNING, PED_PIECE_TORSO, 0, false, true);
            if (damageEvent.AffectsPed(ped))
                pedDamageResponseCalc.ComputeDamageResponse(ped, damageEvent.m_damageResponse, true);
            else
                damageEvent.m_damageResponse.m_bDamageCalculated = true;

            ped->GetEventGroup().Add(&damageEvent, false);
        }
    } else {
        auto knockOffBikeEvent = CEventKnockOffBike(this, m_vecMoveSpeed, m_vecLastCollisionImpactVelocity, m_fDamageIntensity, 0.0F, KNOCK_OFF_TYPE_FALL, 0, 0, nullptr, bIsDriver, false);
        ped->GetEventGroup().Add(&knockOffBikeEvent);
        if (bIsDriver) {
            vehicleFlags.bEngineOn = false;
        }
    }
}

// 0x6BC930
bool CBike::ProcessAI(uint32& extraHandlingFlags) {
    return plugin::CallMethodAndReturn<bool, 0x6BC930, CBike*, uint32&>(this, extraHandlingFlags);
}

// 0x6BF400
void CBike::ProcessDrivingAnims(CPed* driver, bool blend) {
    if (m_bOffscreen && GetStatus() == STATUS_PLAYER)
        return;

    ProcessRiderAnims(driver, this, &m_RideAnimData, m_BikeHandling, 0);
}

// 0x6B7280
void CBike::ProcessRiderAnims(CPed* rider, CVehicle* vehicle, CRideAnimData* rideData, tBikeHandlingData* handling, int16 a5) {
    plugin::Call<0x6B7280, CPed*, CVehicle*, CRideAnimData*, tBikeHandlingData*, int16>(rider, vehicle, rideData, handling, a5);
}

// 0x6BEB20 — see gta-reversed PR #1366 / Android CBike::BurstTyre
bool CBike::BurstTyre(uint8 tyreComponentId, bool bPhysicalEffect) {
    if (vehicleFlags.bTyresDontBurst)
        return false;

    if (physicalFlags.bRenderScorched)
        return false;

    uint8 wheelStatusIdx;
    switch (tyreComponentId) {
    case CAR_PIECE_WHEEL_LF:
        wheelStatusIdx = 0;
        break;
    case CAR_PIECE_WHEEL_RL:
        wheelStatusIdx = 1;
        break;
    default:
        return false;
    }

    if (m_nWheelStatus[wheelStatusIdx] != WHEEL_STATUS_OK)
        return false;

    m_nWheelStatus[wheelStatusIdx] = WHEEL_STATUS_BURST;
    m_vehicleAudio.AddAudioEvent(AE_TYRE_BURST, 0.0f);

    if (GetStatus() == STATUS_SIMPLE)
        CCarCtrl::SwitchVehicleToRealPhysics(this);

    if (bPhysicalEffect) {
        ApplyMoveForce(m_matrix->GetRight() * CGeneral::GetRandomNumberInRange(-BIKE_BURST_TYRE_FORCE, BIKE_BURST_TYRE_FORCE) * m_fMass);
        ApplyTurnForce(
            m_matrix->GetRight() * CGeneral::GetRandomNumberInRange(-BIKE_BURST_TYRE_FORCE, BIKE_BURST_TYRE_FORCE) * m_fTurnMass,
            m_matrix->GetForward()
        );
    }

    const auto ShouldKnockOff = [&]() -> bool {
        if (!m_pDriver)
            return false;

        const bool wheelsInAir = tyreComponentId == CAR_PIECE_WHEEL_LF
            ? (m_aRatioHistory[0] >= 1.0f && m_aRatioHistory[1] >= 1.0f)
            : (m_aRatioHistory[2] >= 1.0f && m_aRatioHistory[3] >= 1.0f);
        if (wheelsInAir)
            return false;

        const float speed = m_vecMoveSpeed.Magnitude();
        if (speed <= 0.3f)
            return false;
        if (GetStatus() == STATUS_PLAYER && speed <= 0.55f)
            return false;
        return true;
    }();

    if (ShouldKnockOff) {
        if (tyreComponentId == CAR_PIECE_WHEEL_LF) {
            const auto KnockOff = [&](CPed* ped, bool isDriver) {
                CEventKnockOffBike event{
                    this,
                    m_vecMoveSpeed,
                    m_vecLastCollisionImpactVelocity,
                    0.f,
                    0.f,
                    KNOCK_OFF_TYPE_SKIDBACKFRONT,
                    0,
                    0,
                    nullptr,
                    isDriver,
                    false
                };
                ped->GetEventGroup().Add(&event);
            };
            KnockOff(m_pDriver, true);
            if (m_apPassengers[0])
                KnockOff(m_apPassengers[0], false);
        } else {
            ApplyTurnForce(GetRight() * m_fTurnMass * 0.02f * 2.f, GetForward());
        }
    }

    return true;
}

// 0x6BE310
void CBike::ProcessControlInputs(uint8 playerNum) {
    plugin::CallMethod<0x6BE310, CBike*, uint8>(this, playerNum);
}

// 0x6BDEA0
int32 CBike::ProcessEntityCollision(CEntity* entity, CColPoint* outColPoints) {
    if (GetStatus() != STATUS_SIMPLE) {
        vehicleFlags.bVehicleColProcessed = true;
    }

    const auto tcd = GetColData(),
               ocd = entity->GetColData();

#ifdef FIX_BUGS // Text search for `FIX_BUGS@CAutomobile::ProcessEntityCollision:1`
    if (!tcd || !ocd) {
        return 0;
    }
#endif

    if (physicalFlags.bSkipLineCol || physicalFlags.bProcessingShift || entity->GetIsTypePed()) {
        tcd->m_nNumLines = 0; // Later reset back to original value
    }

    const auto ogWheelRatios = m_aWheelRatios;

    auto numColPts = CCollision::ProcessColModels(
        GetMatrix(), *GetColModel(),
        entity->GetMatrix(), *entity->GetColModel(),
        *(std::array<CColPoint, 32>*)(outColPoints),
        m_aWheelColPoints.data(),
        m_aWheelRatios.data(),
        false
    );

    // Possibly add driver & entity collisions to `outColPoints`
    if (m_pDriver && m_nTestPedCollision) {
        const auto pcd = m_pDriver->GetColData();
        if (!pcd->m_nNumLines) {
            CMatrix driverMat = GetMatrix();
            driverMat.GetPosition() += GetDriverSeatDummyPositionWS();

            std::array<CColPoint, 32> pedEntityColPts{};
            const auto numPedEntityColPts = CCollision::ProcessColModels(
                driverMat, *m_pDriver->GetColModel(),
                entity->GetMatrix(), *entity->GetColModel(),
                pedEntityColPts,
                nullptr,
                nullptr,
                false
            );

            if (numPedEntityColPts) {
                if (m_nTestPedCollision == 1) {
                    m_nTestPedCollision = 0;
                } else {
                    for (auto i = 0; i < numPedEntityColPts && numColPts < 32; i++) {
                        const auto& pedEntityCP = pedEntityColPts[i];
                        if (pedEntityCP.m_nPieceTypeA == PED_COL_SPHERE_LEG) {
                            continue;
                        }
                        outColPoints[numColPts++] = pedEntityCP;
                    }
                }
            }
        }
    }
    
    size_t numProcessedLines{};
    if (tcd->m_nNumLines) {
        // Process the real wheels
        for (auto i = 0; i < NUM_SUSP_LINES; i++) {
            const auto& cp = m_aWheelColPoints[i];

            const auto wheelColPtsTouchDist = m_aWheelRatios[i];
            if (wheelColPtsTouchDist >= 1.f || wheelColPtsTouchDist >= ogWheelRatios[i]) {
                continue;
            }

            numProcessedLines++;

            m_anCollisionLighting[i] = cp.m_nLightingB;
            m_nContactSurface = cp.m_nSurfaceTypeB;

            switch (entity->GetType()) {
            case ENTITY_TYPE_VEHICLE:
            case ENTITY_TYPE_OBJECT: {
                CEntity::ChangeEntityReference(m_aGroundPhysicalPtrs[i], entity->AsPhysical());

                m_aGroundOffsets[i] = cp.m_vecPoint - entity->GetPosition();
                if (entity->GetIsTypeVehicle()) {
                    m_anCollisionLighting[i] = entity->AsVehicle()->m_anCollisionLighting[i];
                }
                break;
            }
            case ENTITY_TYPE_BUILDING: {
                m_pEntityWeAreOn = entity;
                m_bTunnel = entity->m_bTunnel;
                m_bTunnelTransition = entity->m_bTunnelTransition;
                break;
            }
            }
        }
    } else {
        tcd->m_nNumLines = NUM_SUSP_LINES;
    }

    if (numColPts > 0 || numProcessedLines > 0) {
        AddCollisionRecord(entity);
        if (!entity->GetIsTypeBuilding()) {
            entity->AsPhysical()->AddCollisionRecord(this);
        }
        if (numColPts > 0) {
            if (   entity->GetIsTypeBuilding()
                || (entity->GetIsTypeObject() && entity->AsPhysical()->physicalFlags.bDisableCollisionForce)
            ) {
                SetHasHitWall(true);
            }
        }
    }

    return numColPts;
}

// 0x6B9250
void CBike::ProcessControl() {
    plugin::CallMethod<0x6B9250, CBike*>(this);
}

// 0x6B6740 (Android: pitch zero, wheel state rolling, ratios 1, counts 0)
void CBike::ResetSuspension() {
    m_aWheelPitchAngles[0] = 0.0f;
    m_aWheelPitchAngles[1] = 0.0f;
    m_WheelStates[0] = WHEEL_STATE_NORMAL;
    m_WheelStates[1] = WHEEL_STATE_NORMAL;
    rng::fill(m_aWheelRatios, 1.0f);
    rng::fill(m_WheelCounts, 0.0f);
}

// 0x6B6790
bool CBike::GetAllWheelsOffGround() const {
    return m_NumDriveWheelsOnGround == 0;
}

// 0x6B67A0
void CBike::DebugCode() {
    // NOP
}

// 0x6B6D40 (Android CBike::DoSoftGroundResistance)
void CBike::DoSoftGroundResistance(uint32& nProcContFlags) {
    const auto sandContact = [&](int32 i) {
        return m_aWheelRatios[i] < 1.0f
            && g_surfaceInfos.GetAdhesionGroup(m_aWheelColPoints[i].m_nSurfaceTypeB) == ADHESION_GROUP_SAND;
    };

    CVector v = m_vecMoveSpeed;
    const float alongUp = DotProduct(v, GetUp());
    v -= alongUp * GetUp();

    if (sandContact(0) || sandContact(1) || sandContact(2) || sandContact(3)) {
        if (m_GasPedal > 0.3f) {
            if (v.SquaredMagnitude() < 0.09f) {
                nProcContFlags += 4;
            }
            const float alongFwd = DotProduct(v, GetForward());
            v -= alongFwd * GetForward();
        }
        const float scale = m_fMass * -0.02f * CTimer::ms_fTimeStep;
        ApplyMoveForce(v * scale);
        return;
    }

    const auto notRail = [&](int32 i) {
        return m_aWheelRatios[i] >= 1.0f || m_aWheelColPoints[i].m_nSurfaceTypeB != SURFACE_RAILTRACK;
    };
    if (notRail(0) && notRail(1) && notRail(2) && notRail(3)) {
        return;
    }

    const float alongUp2 = DotProduct(m_vecMoveSpeed, GetUp());
    v = m_vecMoveSpeed - alongUp2 * GetUp();
    const float direction = -(CVehicle::ms_fRailTrackResistance * m_fMass * CTimer::ms_fTimeStep);
    ApplyMoveForce(v * direction);
}

// 0x6B7130
void CBike::PlayHornIfNecessary() {
    if (m_autoPilot.carCtrlFlags.bHonkAtCar || m_autoPilot.carCtrlFlags.bHonkAtPed)
        PlayCarHorn();
}

// 0x6B7150
void CBike::CalculateLeanMatrix() {
    if (m_bLeanMatrixCalculated)
        return;

    CMatrix mat;
    mat.SetRotateX(fabs(m_RideAnimData.LeanAngle) * -0.05f);
    mat.RotateY(m_RideAnimData.LeanAngle);
    m_mLeanMatrix = GetMatrix();
    m_mLeanMatrix = m_mLeanMatrix * mat;
    // place wheel back on ground
    m_mLeanMatrix.GetPosition() += GetUp() * (1.0f - cos(m_RideAnimData.LeanAngle)) * GetColModel()->GetBoundingBox().m_vecMin.z;
    m_bLeanMatrixCalculated = true;
}

// 0x6B7F90
void CBike::FixHandsToBars(CPed* rider) {
    ((void(__thiscall*)(CBike*, CPed*))0x6B7F90)(this, rider);
}

// 0x6BEEB0
void CBike::PlaceOnRoadProperly() {
    ((void(__thiscall*)(CBike*))0x6BEEB0)(this);
}

// 0x6BF230
void CBike::GetCorrectedWorldDoorPosition(CVector& out, CVector arg1, CVector arg2) {
    ((void(__thiscall*)(CBike*, CVector&, CVector, CVector))0x6BF230)(this, out, arg1, arg2);
}

// 0x6BEA10 (gta-reversed / Android parity)
void CBike::BlowUpCar(CEntity* damager, bool bHideExplosion) {
    if (!vehicleFlags.bCanBeDamaged)
        return;

    m_vecMoveSpeed.z += 0.13f;
    SetStatus(STATUS_WRECKED);
    physicalFlags.bRenderScorched = true;
    CVisibilityPlugins::SetClumpForAllAtomicsFlag(m_pRwClump, eAtomicComponentFlag::ATOMIC_PIPE_NO_EXTRA_PASSES);
    m_fHealth = 0.0f;
    m_wBombTimer = 0;

    TheCamera.CamShake(0.4f, GetPosition());
    KillPedsInVehicle();

    m_nOverrideLights = eVehicleOverrideLightsState::NO_CAR_LIGHT_OVERRIDE;
    vehicleFlags.bEngineOn = false;
    vehicleFlags.bLightsOn = false;
    ChangeLawEnforcerState(false);

    CExplosion::AddExplosion(this, damager, eExplosionType::EXPLOSION_CAR, GetPosition(), 0, 1, -1.0F, bHideExplosion);
    CDarkel::RegisterCarBlownUpByPlayer(*this, 0);
}

// 0x6B7050
void CBike::Fix() {
    vehicleFlags.bIsDamaged = false;
    bikeFlags.bEngineOnFire = false;
    m_nWheelStatus[0] = 0;
    m_nWheelStatus[1] = 0;
}

// 0x6BD090
void CBike::PreRender() {
    plugin::CallMethod<0x6BD090, CBike*>(this);
}

// 0x6BDE20
void CBike::Render() {
    auto savedRef = 0;
    RwRenderStateGet(rwRENDERSTATEALPHATESTFUNCTIONREF, &savedRef);
    RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF, RWRSTATE(1));

    m_nTimeTillWeNeedThisCar = CTimer::GetTimeInMS() + 3000;
    CVehicle::Render();

    if (m_renderLights.m_bRightFront) {
        CalculateLeanMatrix();
        CVehicle::DoHeadLightBeam(DUMMY_LIGHT_FRONT_MAIN, m_mLeanMatrix, true);
    }

    RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF, RWRSTATE(savedRef));
}

// 0x6BCFC0
void CBike::Teleport(CVector destination, bool resetRotation) {
    CWorld::Remove(this);

    GetPosition() = destination;
    if (resetRotation)
        SetOrientation(0.0f, 0.0f, 0.0f);

    ResetMoveSpeed();
    ResetTurnSpeed();
    ResetSuspension();

    CWorld::Add(this);
}

// 0x6B8EC0
void CBike::VehicleDamage(float damageIntensity, eVehicleCollisionComponent component, CEntity* damager, CVector* vecCollisionCoors, CVector* vecCollisionDirection, eWeaponType weapon) {
    plugin::CallMethod<0x6B8EC0, CBike*, float, eVehicleCollisionComponent, CEntity*, CVector*, CVector*, eWeaponType>(this, damageIntensity, component, damager, vecCollisionCoors, vecCollisionDirection, weapon);
}

// 0x6B89B0 (Android CBike::SetupSuspensionLines — four lines, lateral wheel offsets, height / fork / clearance)
void CBike::SetupSuspensionLines() {
    auto* const mi = GetVehicleModelInfo();
    auto&         cm = *mi->GetColModel();
    auto*         cd = cm.m_pColData;
    if (!cd || !cd->m_pLines) {
        return;
    }

    if (!cd->m_nNumLines) {
        cd->AllocateLines(4);
    }

    const auto& handling = *m_pHandlingData;
    const bool  firstSetup = cd->m_pLines[0].m_vecStart.z == 99'999.99f;

    static constexpr std::array kLatFactor = { 0.25f, -0.25f, 0.25f, -0.25f };

    for (uint32 u = 0; u < 4; u++) {
        CVector wheelPos{};
        mi->GetWheelPosn((int32)u, wheelPos, false);

        const bool  isFront = u < 2;
        const float whSize  = isFront ? mi->m_fWheelSizeFront : mi->m_fWheelSizeRear;
        wheelPos.x += kLatFactor[u] * whSize;

        float wx = wheelPos.x;
        float wy = wheelPos.y;
        float wz = wheelPos.z;

        if (firstSetup) {
            if (u == 0) {
                m_aWheelOrigHeights[0] = wheelPos.z;
            } else if (u == 2) {
                m_aWheelOrigHeights[1] = wheelPos.z;
            }
        } else {
            wx = cd->m_pLines[u].m_vecStart.x;
            wy = cd->m_pLines[u].m_vecStart.y;
            wz = m_aWheelOrigHeights[u >= 2 ? 1 : 0];
        }

        const float upper = handling.m_fSuspensionUpperLimit;
        const float lower = handling.m_fSuspensionLowerLimit;

        cd->m_pLines[u].m_vecStart = CVector{ wx, wy, wz + upper };
        cd->m_pLines[u].m_vecEnd   = CVector{ wx, wy, wz + lower - whSize * 0.5f };

        m_fSuspensionLength[u] = upper - lower;
        m_fLineLength[u]       = cd->m_pLines[u].m_vecStart.z - cd->m_pLines[u].m_vecEnd.z;
    }

    if (firstSetup && m_aBikeNodes[BIKE_FORKS_FRONT]) {
        RwMatrix m = *RwFrameGetMatrix(m_aBikeNodes[BIKE_FORKS_FRONT]);
        for (RwFrame* p = RwFrameGetParent(m_aBikeNodes[BIKE_FORKS_FRONT]); p && p != m_aBikeNodes[BIKE_CHASSIS];
             p        = RwFrameGetParent(p)) {
            RwMatrixTransform(&m, RwFrameGetMatrix(p), rwCOMBINEPOSTCONCAT);
        }
        m_fForkYOffset = m.pos.y;
        m_fForkZOffset = m.pos.z;
    }

    const float frontR = mi->m_fWheelSizeFront * 0.5f;
    const float fForce = handling.m_fSuspensionForceLevel;
    m_fHeightAboveRoad = m_fSuspensionLength[0] * (1.0f / (fForce * -4.0f) + 1.0f) - cd->m_pLines[0].m_vecStart.z + frontR;
    m_aWheelSuspensionHeights[0] = frontR - m_fHeightAboveRoad;
    m_aWheelSuspensionHeights[1] = mi->m_fWheelSizeRear * 0.5f - m_fHeightAboveRoad;

    if (cd->m_pLines[0].m_vecEnd.z < cm.m_boundBox.m_vecMin.z) {
        cm.m_boundBox.m_vecMin.z = cd->m_pLines[0].m_vecEnd.z;
    }
    cm.m_boundSphere.m_fRadius = std::max({
        cm.m_boundSphere.m_fRadius,
        cm.m_boundBox.m_vecMin.Magnitude(),
        cm.m_boundBox.m_vecMax.Magnitude(),
    });

    if (firstSetup && handling.m_bForceGroundClearance && cd->m_nNumSpheres > 0) {
        const float sphBottomMinZ = 0.25f - m_fHeightAboveRoad;
        for (uint32 s = 0; s < cd->m_nNumSpheres; s++) {
            auto& sph = cd->m_pSpheres[s];
            const float sphBottomZ = sph.m_vecCenter.z - sph.m_fRadius;
            if (sphBottomZ < sphBottomMinZ && sph.m_fRadius > 0.4f) {
                sph.m_fRadius = std::max(0.4f, sphBottomZ);
                sph.m_vecCenter.z = sphBottomZ + sph.m_fRadius;
            }
        }
    }
}

// 0x6B8970
void CBike::SetModelIndex(uint32 index) {
    CVehicle::SetModelIndex(index);
    SetupModelNodes();
}

// 0x6B5960
void CBike::SetupModelNodes() {
    std::ranges::fill(m_aBikeNodes, nullptr);
    CClumpModelInfo::FillFrameArray(m_pRwClump, m_aBikeNodes.data());
}

// 0x6B7080 — same logic as CAutomobile::PlayCarHorn
void CBike::PlayCarHorn() {
    if (m_nAlarmState && m_nAlarmState != -1 && GetStatus() != STATUS_WRECKED || m_HornCounter) {
        return;
    }

    if (m_nCarHornTimer) {
        m_nCarHornTimer -= 1;
        return;
    }

    m_nCarHornTimer = static_cast<char>(CGeneral::GetRandomNumber() % 128 - 106);
    if (const auto r = m_nCarHornTimer % 8; r < 4) {
        if (r >= 2) {
            if (m_pDriver && m_autoPilot.carCtrlFlags.bHonkAtCar) {
                m_pDriver->Say(CTX_GLOBAL_BLOCKED);
            }
        }
        m_HornCounter = 45;
    } else {
        if (m_pDriver) {
            m_pDriver->Say(CTX_GLOBAL_BLOCKED);
        }
    }
}

// 0x6B7070
void CBike::SetupDamageAfterLoad() {
    // NOP
}

// 0x6B6950 — same structure as CAutomobile::DoBurstAndSoftGroundRatios, paired lines per axle (libGTASA)
void CBike::DoBurstAndSoftGroundRatios() {
    const auto& mi = *GetVehicleModelInfo();
    const float speedToFwdRatio = std::fabs(DotProduct(m_vecMoveSpeed, GetForward()));

    for (auto w = 0u; w < 2u; w++) {
        const auto i = static_cast<int32>(w * 2);
        const auto j = i + 1;
        auto& ratioI = m_aWheelRatios[i];
        auto& ratioJ = m_aWheelRatios[j];
        const auto& cpI = m_aWheelColPoints[i];
        const auto& cpJ = m_aWheelColPoints[j];

        const auto GetRemainingSuspensionCompression = [&](int32 idx) {
            return (m_fLineLength[idx] - m_fSuspensionLength[idx]) / m_fLineLength[idx];
        };

        const auto applyBoth = [&](float newI, float newJ) {
            ratioI = newI;
            ratioJ = newJ;
        };

        switch (static_cast<eCarWheelStatus>(m_nWheelStatus[w])) {
        case eCarWheelStatus::WHEEL_STATUS_MISSING:
            applyBoth(1.0f, 1.0f);
            break;
        case eCarWheelStatus::WHEEL_STATUS_BURST: {
            const auto val = CGeneral::GetRandomNumberInRange(0, int32(speedToFwdRatio * 40.0f) + 98);
            if (val < 100) {
                const float add = GetRemainingSuspensionCompression(i) / 4.f;
                applyBoth(std::min(1.0f, ratioI + add), std::min(1.0f, ratioJ + add));
            }
            break;
        }
        default: {
            const auto& wheelCP = cpI;
            const float pairRatio = std::min(ratioI, ratioJ);

            if (pairRatio >= 1.0f
                || g_surfaceInfos.GetAdhesionGroup(wheelCP.m_nSurfaceTypeB) != ADHESION_GROUP_SAND
                || ModelIndices::IsRhino(m_nModelIndex))
            {
                if (pairRatio < 1.0f && wheelCP.m_nSurfaceTypeB == SURFACE_RAILTRACK) {
                    const float wheelSize = w == 0 ? mi.m_fWheelSizeFront : mi.m_fWheelSizeRear;
                    float wheelSizeFactor = 1.5f / (wheelSize / 2.0f);
                    if (speedToFwdRatio > 0.3f) {
                        wheelSizeFactor *= speedToFwdRatio / 0.3f;
                    }

                    const float wheelSizeInv = 1.0f / wheelSizeFactor;
                    const float rotation = m_aWheelPitchAngles[w];
                    const float wheelRotFactor = wheelSizeInv * rotation;
                    const float wheelRotFactorFract = wheelRotFactor - std::floor(wheelRotFactor);

                    const float wheelSpeed = m_aWheelAngularVelocity[w];
                    const float timeSpeedRotFactor = (CTimer::GetTimeStep() * wheelSpeed + rotation) * wheelSizeInv;
                    const float timeSpeedRotFactorFract = timeSpeedRotFactor - std::floor(timeSpeedRotFactor);

                    if (wheelSpeed > 0.0f && timeSpeedRotFactorFract < wheelRotFactorFract
                        || wheelSpeed < 0.0f && timeSpeedRotFactorFract > wheelRotFactorFract)
                    {
                        const float dec = GetRemainingSuspensionCompression(i) * 0.3f;
                        applyBoth(
                            std::max(0.2f, ratioI - dec),
                            std::max(0.2f, ratioJ - dec)
                        );
                    }
                }
            } else {
                float offroadFactor = 0.3f;
                if (handlingFlags.bOffroadAbility2) {
                    offroadFactor = 0.15f;
                } else if (handlingFlags.bOffroadAbility) {
                    offroadFactor = 0.2f;
                }

                float adhesionFactor = 1.0f - speedToFwdRatio / 0.3f * 0.7f - CWeather::WetRoads * 0.7f;
                adhesionFactor = std::max(0.4f, adhesionFactor);

                const float add = offroadFactor * GetRemainingSuspensionCompression(i) * adhesionFactor;
                applyBoth(std::min(ratioI + add, 1.0f), std::min(ratioJ + add, 1.0f));
            }
            break;
        }
        }
    }

    m_aRatioHistory = m_aWheelRatios;
}

// 0x6B67E0 (Android CBike::SetUpWheelColModel — two wheel spheres in vehicle space)
bool CBike::SetUpWheelColModel(CColModel* wheelCol) {
    const auto* vehCm = GetColModel();
    const auto* mi    = GetVehicleModelInfo();
    auto*       wcd   = wheelCol->m_pColData;

    wheelCol->m_boundBox    = vehCm->m_boundBox;
    wheelCol->m_boundSphere = vehCm->m_boundSphere;

    const CVector front = GetBikeWheelWorldPos(this, BIKE_WHEEL_FRONT);
    const CVector rear  = GetBikeWheelWorldPos(this, BIKE_WHEEL_REAR);
    wcd->m_pSpheres[0].Set(mi->m_fWheelSizeFront / 2.0f, front, SURFACE_RUBBER, 0xD);
    wcd->m_pSpheres[1].Set(mi->m_fWheelSizeRear / 2.0f, rear, SURFACE_RUBBER, 0xF);

    wcd->m_nNumSpheres = 2;
    return true;
}

// 0x6B67B0
void CBike::RemoveRefsToVehicle(CEntity* entityToRemove) {
    for (auto& entity: m_aGroundPhysicalPtrs) {
        if (entity == entityToRemove)
            entity = nullptr;
    }
}

// 0x6B6620
void CBike::ProcessControlCollisionCheck(bool applySpeed) {
    const CMatrix oldMat = GetMatrix();
    SetIsStuck(false);
    SkipPhysics();
    physicalFlags.bSkipLineCol     = false;
    physicalFlags.bProcessingShift = false;
    m_fMovingSpeed                 = 0.0f;
    rng::fill(m_aWheelRatios, 1.0f);

    if (applySpeed) {
        ApplyMoveSpeed();
        ApplyTurnSpeed();

        for (auto i = 0; CheckCollision() && i < 5; i++) {
            GetMatrix() = oldMat;
            ApplyMoveSpeed();
            ApplyTurnSpeed();
        }
    } else {
        const auto usesCollision = GetUsesCollision();
        SetUsesCollision(false);
        CheckCollision();
        SetUsesCollision(usesCollision);
    }

    SetIsStuck(false);
    SetIsInSafePosition(true);
}

// 0x6B5990
void CBike::GetComponentWorldPosition(int32 componentId, CVector& outPos) {
    if (IsComponentPresent(componentId))
        outPos = RwFrameGetLTM(m_aBikeNodes[componentId])->pos;
    else
        NOTSA_LOG_DEBUG("BikeNode missing: model={}, nodeIdx={}", m_nModelIndex, componentId);
}

// 0x6B58D0
void CBike::ProcessOpenDoor(CPed* ped, uint32 doorComponentId, uint32 animGroup, uint32 animId, float fTime) {
    // NOP
}

