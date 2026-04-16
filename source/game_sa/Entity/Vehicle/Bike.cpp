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
#include "CarAI.h"
#include "CarCtrl.h"
#include "Coronas.h"
#include "Darkel.h"
#include "EventKnockOffBike.h"
#include "Explosion.h"
#include "GameLogic.h"
#include "General.h"
#include "Pad.h"
#include "PointLights.h"
#include "Shadows.h"
#include "Stats.h"
#include "SurfaceInfo_c.h"
#include "TimeCycle.h"
#include "VehicleRecording.h"
#include "VisibilityPlugins.h"
#include "Weather.h"
#include "World.h"

#include "Animation/AnimManager.h"
#include "Bmx.h"
#include "Enums/AnimationEnums.h"
#include "Enums/eVehicleType.h"
#include "PedIK.h"
#include "RenderWare/rw/rtquat.h"

#include "Entity/Ped/PlayerPed.h"
#include "Enums/eEntityStatus.h"
#include "Enums/ePedState.h"
#include "Enums/eStatModAbilities.h"

#include "Audio/Enums/PedSpeechContexts.h"

#include "AnimBlendAssociation.h"
#include "DamageManager.h"
#include "Core/Quaternion.h"
#include "RegisteredCorona.h"
#include "Plugins/RpAnimBlendPlugin/RpAnimBlend.h"

namespace {

// PC .bss @ 0x8D3238: balance damping multipliers for 0x6B9250 (see Windows `FUN_006b9250_0x6b9250/code.c`, Android bike static init).
[[maybe_unused]] static inline auto& vecTestResistance = StaticRef<CVector>(0x8D3238);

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
    RH_ScopedInstall(ProcessAI, 0x6BC930);
    RH_ScopedInstall(ProcessBuoyancy, 0x6B5FB0);
    RH_ScopedInstall(ResetSuspension, 0x6B6740);
    RH_ScopedInstall(GetAllWheelsOffGround, 0x6B6790);
    RH_ScopedInstall(DebugCode, 0x6B67A0);
    RH_ScopedInstall(DoSoftGroundResistance, 0x6B6D40);
    RH_ScopedInstall(PlayHornIfNecessary, 0x6B7130);
    RH_ScopedInstall(CalculateLeanMatrix, 0x6B7150);
    RH_ScopedInstall(ProcessRiderAnims, 0x6B7280);
    RH_ScopedInstall(FixHandsToBars, 0x6B7F90, { .reversed = false });
    RH_ScopedInstall(PlaceOnRoadProperly, 0x6BEEB0);
    RH_ScopedInstall(GetCorrectedWorldDoorPosition, 0x6BF230);
    RH_ScopedVMTInstall(Fix, 0x6B7050);
    RH_ScopedVMTInstall(BlowUpCar, 0x6BEA10);
    RH_ScopedVMTInstall(ProcessDrivingAnims, 0x6BF400);
    RH_ScopedVMTInstall(BurstTyre, 0x6BEB20);
    RH_ScopedVMTInstall(ProcessControlInputs, 0x6BE310);
    RH_ScopedVMTInstall(ProcessEntityCollision, 0x6BDEA0);
    RH_ScopedVMTInstall(Render, 0x6BDE20);
    RH_ScopedVMTInstall(PreRender, 0x6BD090);
    RH_ScopedVMTInstall(Teleport, 0x6BCFC0);
    RH_ScopedVMTInstall(ProcessControl, 0x6B9250, { .reversed = false });
    RH_ScopedVMTInstall(VehicleDamage, 0x6B8EC0);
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

// 0x6BC930 (Android CBike::ProcessAI @ 0x7856b4 — no BMX sprint / bunny-hop / pedaling decay)
bool CBike::ProcessAI(uint32& extraHandlingFlags) {
    m_autoPilot.m_nCarCtrlFlags &= 0xFCu;

    if (const auto rec = static_cast<int32>(m_autoPilot.m_vehicleRecordingId);
        rec >= 0 && !CVehicleRecording::bUseCarAI[static_cast<size_t>(rec)])
    {
        extraHandlingFlags += 2;
        return false;
    }

    switch (GetStatus()) {
    case STATUS_PLAYER: {
        extraHandlingFlags += 2;
        bikeFlags.bGettingPickedUp = false;

        const auto* const ply = FindPlayerPed(-1);
        if (ply && ply->m_nPedState != PEDSTATE_EXIT_CAR && ply->m_nPedState != PEDSTATE_DRAGGED_FROM_CAR) {
            if (m_pDriver && m_pDriver->IsPlayer()) {
                if (auto* pad = m_pDriver->AsPlayer()->GetPadFromPlayer()) {
                    m_pDriver->AsPlayer()->ProcessPlayerWeapon(pad);
                }
            }

            const float leanFwd = m_RideAnimData.LeanFwd;
            const float comBaseY  = m_pHandlingData->m_vecCentreOfMass.y;

            if (leanFwd >= 0.0f) {
                m_vecCentreOfMass.y = comBaseY + m_BikeHandling->m_fLeanFwdCOM * leanFwd;
                if (m_BrakePedal < 0.0f || m_nNoOfContactWheels == 0) {
                    const float speedMag = m_vecMoveSpeed.Magnitude();
                    const float spd      = std::min(speedMag, 0.1f);
                    float       f15      = leanFwd * m_fTurnMass * m_BikeHandling->m_fLeanFwdForce * spd;
                    float       f14      = spd / 0.1f;
                    if (spd / 0.1f <= m_BrakePedal) {
                        f14 = m_BrakePedal;
                    }
                    f14 = f14 * 0.5f + m_BrakePedal * 0.5f;

                    const float mod = CStats::GetFatAndMuscleModifier(STAT_MOD_6);
                    const float f   = -(CTimer::ms_fTimeStep * mod * f15 * f14);
                    ApplyTurnForce(GetUp() * f, m_vecCentreOfMass + GetForward());
                }
            } else {
                m_vecCentreOfMass.y = comBaseY + m_BikeHandling->m_fLeanBakCOM * leanFwd;
                if ((m_BrakePedal == 0.0f && !vehicleFlags.bIsHandbrakeOn) || m_nNoOfContactWheels == 0) {
                    const float speedMag = m_vecMoveSpeed.Magnitude();
                    const float spd      = std::min(speedMag, 0.1f);
                    float       f15      = leanFwd * m_fTurnMass * m_BikeHandling->m_fLeanBakForce * spd;
                    float       f14      = spd / 0.1f;
                    if (spd / 0.1f <= m_GasPedal) {
                        f14 = m_GasPedal;
                    }
                    f14 = f14 * 0.5f + m_GasPedal * 0.5f;

                    const float mod = CStats::GetFatAndMuscleModifier(STAT_MOD_6);
                    const float f   = -(CTimer::ms_fTimeStep * mod * f15 * f14);
                    ApplyTurnForce(GetUp() * f, m_vecCentreOfMass + GetForward());
                }
            }

            PruneReferences();
            if (GetType() < ENTITY_TYPE_BUILDING) {
                DoDriveByShootings();
            }
            DoSoftGroundResistance(extraHandlingFlags);

            if (std::fabs(m_fSteerAngle) < 0.0001f) {
                m_fSteerAngle = 0.0f;
            }

            if (m_nBombOnBoard >= 1u && m_nBombOnBoard <= 2u) {
                if (CPad::GetPad(0)->CarGunJustDown()) {
                    ActivateBomb();
                }
            }
        }
        break;
    }
    case STATUS_PLAYER_PLAYBACK_FROM_BUFFER:
        extraHandlingFlags += 2;
        break;

    case STATUS_SIMPLE: {
        CCarAI::UpdateCarAI(this);
        CPhysical::ProcessControl();
        CCarCtrl::UpdateCarOnRails(this);
        const auto* vmiSimple = CModelInfo::GetModelInfo(GetModelId())->AsVehicleModelInfoPtr();

        const uint8 prevDrive             = m_NumDriveWheelsOnGround;
        m_nNoOfContactWheels              = 2;
        m_NumDriveWheelsOnGround          = 2;
        m_NumDriveWheelsOnGroundLastFrame = prevDrive;
        m_pHandlingData->GetTransmission().CalculateGearForSimpleCar(m_autoPilot.m_speed / 50.0f, m_nCurrentGear);

        const float ts = CTimer::ms_fTimeStep;
        m_aWheelPitchAngles[0] += ts * ProcessWheelRotation(
            WHEEL_STATE_NORMAL, GetForward(), m_vecMoveSpeed, vmiSimple->m_fWheelSizeFront * 0.5f
        );
        m_aWheelPitchAngles[1] += ts * ProcessWheelRotation(
            WHEEL_STATE_NORMAL, GetForward(), m_vecMoveSpeed, vmiSimple->m_fWheelSizeRear * 0.5f
        );

        PlayHornIfNecessary();
        ReduceHornCounter();

        m_nVehicleUpperFlags &= 0xDEFFFFFFu;
        bikeFlags.bWheelieForCamera = false;
        break;
    }
    case STATUS_PHYSICS:
    case STATUS_IS_SIMPLE_TOWED: {
        CCarAI::UpdateCarAI(this);
        CCarCtrl::SteerAICarWithPhysics(this);
        PlayHornIfNecessary();
        extraHandlingFlags += 2;
        bikeFlags.bWheelieForCamera = false;
        if ((static_cast<uint32>(m_pHandlingData->m_nModelFlags) >> 19) & 1u) {
            vehicleFlags.bIsHandbrakeOn = true;
            m_GasPedal                  = 0.0f;
            m_BrakePedal                = 1.0f;
        } else {
            bikeFlags.bGettingPickedUp = false;
        }
        break;
    }
    case STATUS_ABANDONED: {
        m_BrakePedal = 0.0f;
        if (m_vecMoveSpeed.SquaredMagnitude() < 0.01f || bikeFlags.bOnSideStand) {
            vehicleFlags.bIsHandbrakeOn = true;
        } else {
            vehicleFlags.bIsHandbrakeOn = false;
        }
        m_GasPedal                  = 0.0f;
        m_nCarHornTimer             = 0;
        m_RideAnimData.AnimLeanLeft = 0.0f;
        m_RideAnimData.AnimLeanFwd  = 0.0f;
        bikeFlags.bWheelieForCamera = false;
        if ((m_pDriver || m_apPassengers[0]) && ((static_cast<uint32>(m_pHandlingData->m_nModelFlags) >> 19) & 1u)) {
            extraHandlingFlags += 2;
        }
        if (!((static_cast<uint32>(m_pHandlingData->m_nModelFlags) >> 19) & 1u)) {
            break;
        }
        m_GasPedal                  = 0.0f;
        m_BrakePedal                = 1.0f;
        vehicleFlags.bIsHandbrakeOn = true;
        break;
    }
    case STATUS_WRECKED: {
        m_GasPedal                  = 0.0f;
        m_BrakePedal                = 0.05f;
        m_fSteerAngle               = 0.0f;
        m_nCarHornTimer             = 0;
        vehicleFlags.bIsHandbrakeOn = true;
        bikeFlags.bWheelieForCamera = false;
        m_RideAnimData.AnimLeanLeft = 0.0f;
        m_RideAnimData.AnimLeanFwd  = 0.0f;
        break;
    }
    case STATUS_REMOTE_CONTROLLED: {
        if (m_vecMoveSpeed.SquaredMagnitude() >= 0.01f) {
            m_BrakePedal                = 0.0f;
            vehicleFlags.bIsHandbrakeOn = false;
        } else {
            m_BrakePedal                = 1.0f;
            vehicleFlags.bIsHandbrakeOn = true;
        }
        m_fSteerAngle               = 0.0f;
        m_GasPedal                  = 0.0f;
        m_nCarHornTimer             = 0;
        extraHandlingFlags += 2;
        bikeFlags.bWheelieForCamera = false;
        break;
    }
    case STATUS_FORCED_STOP: {
        if (m_vecMoveSpeed.SquaredMagnitude() >= 0.01f) {
            m_BrakePedal                = 0.0f;
            vehicleFlags.bIsHandbrakeOn = false;
        } else {
            m_BrakePedal                = 1.0f;
            vehicleFlags.bIsHandbrakeOn = true;
        }
        m_fSteerAngle               = 0.0f;
        m_GasPedal                  = 0.0f;
        m_nCarHornTimer             = 0;
        extraHandlingFlags += 2;
        bikeFlags.bWheelieForCamera = false;
        break;
    }
    default:
        break;
    }

    return true;
}

// 0x6BF400
void CBike::ProcessDrivingAnims(CPed* driver, bool blend) {
    if (m_bOffscreen && GetStatus() == STATUS_PLAYER)
        return;

    ProcessRiderAnims(driver, this, &m_RideAnimData, m_BikeHandling, 0);
}

// 0x6B7280 — Android CBike::ProcessRiderAnims @ 0x788670 (PC layout / field names)
void CBike::ProcessRiderAnims(CPed* rider, CVehicle* vehicle, CRideAnimData* rideData, tBikeHandlingData* handling, int16 /*a5*/) {
    const bool isPlayer = rider->IsPlayer();

    // Android: m_baseVehicleType 0 / 9 / else — map to PC eVehicleType (see eVehicleType.h).
    CVehicle* typeBikeRef{};
    uint8     bikeAudioByte{};
    switch (vehicle->m_nVehicleType) {
    case VEHICLE_TYPE_BIKE:
        typeBikeRef = vehicle;
        [[fallthrough]];
    case VEHICLE_TYPE_AUTOMOBILE:
        bikeAudioByte = static_cast<uint8>(vehicle->m_vehicleAudio.m_EngineSounds[2].EngineSoundType & 0xFFu);
        break;
    default:
        break;
    }

    RpClump* const clump = rider->m_pRwClump;

    auto* animStill = RpAnimBlendClumpGetAssociation(clump, ANIM_ID_BIKE_STILL);
    auto* animLeft  = RpAnimBlendClumpGetAssociation(clump, ANIM_ID_BIKE_LEFT);
    auto* animRight = RpAnimBlendClumpGetAssociation(clump, ANIM_ID_BIKE_RIGHT);

    CAnimBlendAssociation* animLeanFwd = nullptr;
    CAnimBlendAssociation* animLeanBwd = nullptr;
    if (isPlayer) {
        animLeanFwd = RpAnimBlendClumpGetAssociation(clump, ANIM_ID_BIKE_FWD);
        animLeanBwd = RpAnimBlendClumpGetAssociation(clump, ANIM_ID_BIKE_BACK);
    }

    auto* animPush = RpAnimBlendClumpGetAssociation(clump, ANIM_ID_BIKE_PUSHES);

    CAnimBlendAssociation* animDriveBy = RpAnimBlendClumpGetAssociation(clump, ANIM_ID_BIKE_DRIVEBYLHS);
    if (!animDriveBy) {
        animDriveBy = RpAnimBlendClumpGetAssociation(clump, ANIM_ID_BIKE_DRIVEBYRHS);
    }
    if (!animDriveBy) {
        animDriveBy = RpAnimBlendClumpGetAssociation(clump, ANIM_ID_BIKE_DRIVEBYFT);
    }

    const CMatrix& vehMat = vehicle->GetMatrix();
    const CVector    vel  = vehicle->m_vecMoveSpeed;
    // PC matrix columns: m_right, m_forward, m_up — match Android xy/yy/zy middle column → forward axis.
    const float lateralAlongFwd =
        vel.x * vehMat.GetForward().x + vel.y * vehMat.GetForward().y + vel.z * vehMat.GetForward().z;

    const float bikeSkill      = rider->GetBikeRidingSkill();
    const float turnSpeedMagSq = vehicle->m_vecTurnSpeed.SquaredMagnitude();
    const float skillThreshold = bikeSkill * 0.3f + 0.3f;
    if (skillThreshold * skillThreshold < turnSpeedMagSq) {
        const CVector knockNormal{ 0.0f, 0.0f, 1.0f };
        {
            CEventKnockOffBike ev(
                vehicle,
                vehicle->m_vecMoveSpeed,
                knockNormal,
                0.0f,
                0.0f,
                static_cast<uint8>(WEAPON_FALL),
                2,
                0,
                nullptr,
                true,
                false
            );
            rider->GetEventGroup().Add(&ev, false);
        }
        if (vehicle->m_apPassengers[0] && vehicle->m_apPassengers[0] != rider) {
            CEventKnockOffBike ev(
                vehicle,
                vehicle->m_vecMoveSpeed,
                CVector{ 0.0f, 0.0f, 1.0f },
                0.0f,
                0.0f,
                static_cast<uint8>(WEAPON_FALL),
                2,
                0,
                nullptr,
                false,
                false
            );
            vehicle->m_apPassengers[0]->GetEventGroup().Add(&ev, false);
        }
    }

    const float ts     = CTimer::GetTimeStep();
    const float tsNocl = CTimer::GetTimeStepNonClippedInSeconds();

    float blendStillWeight = 1.0f;
    float reverseFlag      = 0.0f; // -1.0 when Android “player reverse” marker is set

    const auto maxReverseSpeed = vehicle->m_pHandlingData->GetTransmission().m_MaxReverseVelocity;

    if (std::fabs(lateralAlongFwd) >= 0.02f || animDriveBy) {
        if (lateralAlongFwd >= 0.0f) {
            if (animStill && animStill->m_BlendDelta >= 0.0f) {
                animStill->SetBlendDelta(-4.0f);
            }
            reverseFlag = 0.0f;
            if (animPush && animPush->m_BlendDelta >= 0.0f) {
                animPush->SetBlendDelta(-4.0f);
            }
        } else {
            const float skillMult   = bikeSkill * 3.5f + 3.5f;
            float       reverseThresh = vehicle->m_nVehicleType == VEHICLE_TYPE_QUAD ? skillMult * 2.0f : skillMult;

            const bool zzOk = vehMat.GetUp().z >= -0.5f;
            const bool timeOk =
                (CTimer::m_snTimeInMilliseconds - vehicle->m_nLastCollisionTime) > 99;
            const bool audioGate = (bikeAudioByte == 0);

            if ((maxReverseSpeed * reverseThresh <= lateralAlongFwd)
                || (audioGate && (zzOk || timeOk)))
            {
                if (vehicle->m_GasPedal >= 0.0f || lateralAlongFwd <= maxReverseSpeed * 1.5f) {
                    reverseFlag = 0.0f;
                    if (isPlayer && lateralAlongFwd < maxReverseSpeed * 1.5f) {
                        reverseFlag = -1.0f;
                    }
                    if (animStill && animStill->m_BlendDelta >= 0.0f) {
                        animStill->SetBlendDelta(-4.0f);
                    }
                    if (animPush && animPush->m_BlendDelta >= 0.0f) {
                        animPush->SetBlendDelta(-4.0f);
                    }
                } else {
                    if (animPush) {
                        if (animPush->m_BlendAmount >= 1.0f || animPush->m_BlendDelta > 0.0f) {
                            // fall through to blendStillWeight from animStill
                        } else {
                            animPush = CAnimManager::BlendAnimation(
                                clump,
                                rideData->AnimGroup,
                                ANIM_ID_BIKE_PUSHES,
                                4.0f
                            );
                        }
                    } else {
                        animPush = CAnimManager::BlendAnimation(
                            clump,
                            rideData->AnimGroup,
                            ANIM_ID_BIKE_PUSHES,
                            4.0f
                        );
                    }
                    reverseFlag = 0.0f;
                }
            } else {
                const CVector knockNormal{ 0.0f, 0.0f, 1.0f };
                CEventKnockOffBike ev(
                    vehicle,
                    vehicle->m_vecMoveSpeed,
                    knockNormal,
                    0.0f,
                    0.0f,
                    static_cast<uint8>(WEAPON_FALL),
                    2,
                    0,
                    nullptr,
                    true,
                    false
                );
                rider->GetEventGroup().Add(&ev, false);
                if (vehicle->m_apPassengers[0] && vehicle->m_apPassengers[0] != rider) {
                    CEventKnockOffBike evPass(
                        vehicle,
                        vehicle->m_vecMoveSpeed,
                        CVector{ 0.0f, 0.0f, 1.0f },
                        0.0f,
                        0.0f,
                        static_cast<uint8>(WEAPON_FALL),
                        2,
                        0,
                        nullptr,
                        false,
                        false
                    );
                    vehicle->m_apPassengers[0]->GetEventGroup().Add(&evPass, false);
                }
                reverseFlag = 0.0f;
            }
        }

        if (animStill) {
            blendStillWeight = animStill->m_BlendAmount;
        } else {
            blendStillWeight = 1.0f;
        }
    } else {
        if (!animStill) {
            animStill = CAnimManager::BlendAnimation(clump, rideData->AnimGroup, ANIM_ID_BIKE_STILL, 2.0f);
            reverseFlag = 0.0f;
            blendStillWeight = animStill ? animStill->m_BlendAmount : 1.0f;
        } else {
            blendStillWeight = animStill->m_BlendAmount;
            reverseFlag      = 0.0f;
            if (blendStillWeight < 1.0f && animStill->m_BlendDelta <= 0.0f) {
                animStill = CAnimManager::BlendAnimation(clump, rideData->AnimGroup, ANIM_ID_BIKE_STILL, 2.0f);
                reverseFlag      = 0.0f;
                blendStillWeight = animStill ? 1.0f : blendStillWeight;
            } else {
                blendStillWeight = std::min(
                    blendStillWeight + tsNocl * animStill->m_BlendDelta,
                    1.0f
                );
                blendStillWeight = 1.0f - blendStillWeight;
            }
        }
    }

    if (animDriveBy) {
        const float db = std::min(
            blendStillWeight,
            animDriveBy->m_BlendAmount + tsNocl * animDriveBy->m_BlendDelta
        );
        blendStillWeight -= db;
    }
    if (animPush) {
        const float pu = std::min(
            blendStillWeight,
            animPush->m_BlendAmount + tsNocl * animPush->m_BlendDelta
        );
        blendStillWeight -= pu;
    }

    float targetLeanNorm = 0.0f;
    if (reverseFlag != -1.0f) {
        targetLeanNorm = rideData->LeanAngle / handling->m_fFullAnimLean;
    }
    targetLeanNorm = std::clamp(targetLeanNorm, -1.0f, 1.0f);

    const float leanSmooth = std::pow(0.86f, ts);
    rideData->AnimLeanLeft = leanSmooth * rideData->AnimLeanLeft + (1.0f - leanSmooth) * targetLeanNorm;

    float animLeanFwdTarget = rideData->LeanFwd;

    if (isPlayer && !vehicle->m_apPassengers[0]) {
        if (reverseFlag > -1.0f) {
            if (typeBikeRef == nullptr) {
                const bool lowPedalControls =
                    vehicle->m_nVehicleType == VEHICLE_TYPE_BMX
                        ? static_cast<CBmx*>(vehicle)->m_fControlPedaling <= 0.0f
                        : true;

                if (lowPedalControls && vehicle->GetForward().z > 0.0f) {
                    float w = handling->m_fWheelieAng - vehicle->GetForward().z;
                    if (0.01f < std::fabs(lateralAlongFwd) && vehicle->m_BrakePedal > 0.5f) {
                        animLeanFwdTarget = 0.1f;
                    } else if (
                        animLeanFwdTarget <= 0.0f && vehicle->m_GasPedal > 0.5f
                        && lateralAlongFwd
                               < vehicle->m_pHandlingData->GetTransmission().m_MaxFlatVelocity * 0.3f
                    ) {
                        animLeanFwdTarget = std::min(animLeanFwdTarget, -0.3f);
                    }
                    if (0.15f <= w) {
                        // wheelie assist branch (simplified vs Android)
                    }
                } else if (0.01f < std::fabs(lateralAlongFwd) && vehicle->m_BrakePedal > 0.5f) {
                    animLeanFwdTarget = std::max(animLeanFwdTarget, 0.1f);
                }
            } else {
                // Motorcycle with typeBikeRef: stoppie / wheelie blend (simplified)
                const float zUp = vehicle->GetForward().z;
                float       w   = handling->m_fWheelieAng - zUp;
                if (w < handling->m_fWheelieAng * 0.5f) {
                    // flag wheelie pose (audio byte hacks omitted — use matrix tilt only)
                }
                if (0.15f <= w) {
                    // keep animLeanFwdTarget
                } else {
                    animLeanFwdTarget = std::max(animLeanFwdTarget, 0.25f);
                }
            }

            if (0.3f < std::fabs(targetLeanNorm)) {
                float t = (std::fabs(targetLeanNorm) - 0.3f) / -0.26f + 1.0f;
                t       = std::max(t, 0.0f);
                animLeanFwdTarget *= t;
            }
        }
    } else {
        animLeanFwdTarget = 0.0f;
    }

    {
        const float fwdSmooth = std::pow(0.89f, ts);
        rideData->AnimLeanFwd = fwdSmooth * rideData->AnimLeanFwd + (1.0f - fwdSmooth) * animLeanFwdTarget;
    }

    float fwdBlendFrac = 1.0f;
    float sideBlendFrac = 0.0f;
    {
        const float al = rideData->AnimLeanLeft;
        const float af = rideData->AnimLeanFwd;
        if (std::fabs(al) <= 0.56f && isPlayer) {
            sideBlendFrac = std::fabs(af);
            if (sideBlendFrac <= 0.56f) {
                const float total = std::sqrt(al * al + af * af);
                if (total > 0.01f) {
                    sideBlendFrac = std::fabs(af / total);
                    // reuse al for normalized lateral — match Android fVar16/fVar13 split
                }
                fwdBlendFrac = std::fabs(al / (total > 0.01f ? total : 1.0f));
            } else {
                fwdBlendFrac  = 0.0f;
                sideBlendFrac = 1.0f;
            }
        }
    }

    if (isPlayer) {
        if (!animLeanFwd) {
            animLeanFwd = CAnimManager::AddAnimation(clump, rideData->AnimGroup, ANIM_ID_BIKE_FWD);
        }
        if (!animLeanBwd) {
            animLeanBwd = CAnimManager::AddAnimation(clump, rideData->AnimGroup, ANIM_ID_BIKE_BACK);
        }
        if (rideData->AnimLeanFwd >= 0.0f) {
            if (animLeanFwd) {
                animLeanFwd->m_BlendAmount = blendStillWeight * sideBlendFrac;
                animLeanFwd->SetCurrentTime(
                    animLeanFwd->GetHier()->GetTotalTime() * rideData->AnimLeanFwd
                );
            }
            if (animLeanBwd) {
                animLeanBwd->m_BlendAmount = 0.0f;
            }
            if (animLeanFwd) {
                animLeanFwd->SetFlag(ANIMATION_IS_PLAYING, false);
            }
        } else {
            if (animLeanBwd) {
                animLeanBwd->m_BlendAmount = blendStillWeight * sideBlendFrac;
                animLeanBwd->SetCurrentTime(
                    -(animLeanBwd->GetHier()->GetTotalTime() * rideData->AnimLeanFwd)
                );
            }
            if (animLeanFwd) {
                animLeanFwd->m_BlendAmount = 0.0f;
            }
            if (animLeanBwd) {
                animLeanBwd->SetFlag(ANIMATION_IS_PLAYING, false);
            }
        }
    }

    if (!animLeft) {
        animLeft = CAnimManager::AddAnimation(clump, rideData->AnimGroup, ANIM_ID_BIKE_LEFT);
    }
    if (!animRight) {
        animRight = CAnimManager::AddAnimation(clump, rideData->AnimGroup, ANIM_ID_BIKE_RIGHT);
    }

    if (rideData->AnimLeanLeft >= 0.0f) {
        animRight->m_BlendAmount = blendStillWeight * fwdBlendFrac;
        animRight->SetCurrentTime(
            animRight->GetHier()->GetTotalTime() * rideData->AnimLeanLeft
        );
        animLeft->m_BlendAmount = 0.0f;
        animRight->SetFlag(ANIMATION_IS_PLAYING, false);
    } else {
        animLeft->m_BlendAmount = blendStillWeight * fwdBlendFrac;
        animLeft->SetCurrentTime(
            -(animLeft->GetHier()->GetTotalTime() * rideData->AnimLeanLeft)
        );
        animRight->m_BlendAmount = 0.0f;
        animLeft->SetFlag(ANIMATION_IS_PLAYING, false);
    }

    const float headSpeed = vehicle->m_vecMoveSpeed.Magnitude();
    if (headSpeed > 0.3f) {
        if (AnimBlendFrameData* head = rider->m_apBones[PED_NODE_HEAD]) {
            RtQuat* q = reinterpret_cast<RtQuat*>(&head->KeyFrame->q);
            const float amp   = headSpeed;
            const float span  = amp * 12.0f;
            const float r1    = static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX));
            const float r2    = static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX));
            const float ang1  = amp * -6.0f + r1 * span;
            const float ang2  = amp * -6.0f + r2 * span;
            RtQuatRotate(q, &CPedIK::XaxisIK, ang1, rwCOMBINEPOSTCONCAT);
            RtQuatRotate(q, &CPedIK::YaxisIK, ang2, rwCOMBINEPOSTCONCAT);
        }
    }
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

// 0x6BE310 (Android CBike::ProcessControlInputs @ 0x787214)
void CBike::ProcessControlInputs(uint8 playerNum) {
    const auto addKnockOffForRiders = [&](const CVector& dir, float impulseMag, eWeaponType knockType, uint8 knockDir,
                                          bool forceKnock) {
        CEventKnockOffBike ev(this, m_vecMoveSpeed, dir, impulseMag, 0.0f, static_cast<uint8>(knockType), knockDir, 0,
                              nullptr, false, forceKnock);
        if (m_pDriver) {
            m_pDriver->GetEventGroup().Add(&ev, false);
        }
        if (m_apPassengers[0]) {
            m_apPassengers[0]->GetEventGroup().Add(&ev, false);
        }
    };

    const float stoppieZ = GetForward().z;
    if (m_BikeHandling->m_fStoppieAng - stoppieZ <= 0.36f) {
        if (vehicleFlags.bEngineOn) {
            CVector dir = -m_vecMoveSpeed;
            dir.Normalise();
            const float impulse = m_fMass * m_vecMoveSpeed.Magnitude();
            addKnockOffForRiders(dir, impulse, WEAPON_DROWNING, 0, false);
        }
    } else if (m_WheelCounts[0] != 0.0f || m_WheelCounts[1] != 0.0f || m_WheelCounts[2] != 0.0f
               || m_WheelCounts[3] != 0.0f)
    {
        addKnockOffForRiders(CVector{ 0.0f, 0.0f, 1.0f }, 0.0f, WEAPON_FALL, 1, true);
    }

    const float fwdAlong = DotProduct(m_vecMoveSpeed, GetForward());

    CPad* pad = CPad::GetPad(playerNum);
    if (pad->GetExitVehicle()) {
        vehicleFlags.bIsHandbrakeOn = true;
    } else {
        pad                         = CPad::GetPad(playerNum);
        vehicleFlags.bIsHandbrakeOn = pad->GetHandBrake() != 0;
    }

    pad                         = CPad::GetPad(playerNum);
    const float steerIn         = static_cast<float>(-pad->GetSteeringLeftRight());
    m_fRawSteerAngle += (steerIn * (1.0f / 128.0f) - m_fRawSteerAngle) * 0.2f * CTimer::ms_fTimeStep;

    pad                   = CPad::GetPad(playerNum);
    const float leanIn    = static_cast<float>(-pad->GetSteeringUpDown());
    m_RideAnimData.LeanFwd +=
        (leanIn * (1.0f / 128.0f) - m_RideAnimData.LeanFwd) * 0.2f * CTimer::ms_fTimeStep;

    float steerAmt = GetNewSteeringAmt() + m_fRawSteerAngle;
    float leanFwd  = m_RideAnimData.LeanFwd;
    leanFwd        = std::clamp(leanFwd, -1.0f, 1.0f);
    steerAmt       = std::clamp(steerAmt, -1.0f, 1.0f);
    m_fRawSteerAngle = steerAmt;
    m_RideAnimData.LeanFwd = leanFwd;

    pad                    = CPad::GetPad(playerNum);
    const int32 accel      = pad->GetAccelerate();
    pad                    = CPad::GetPad(playerNum);
    const int32 brake      = pad->GetBrake();
    const float pedalDelta = static_cast<float>(accel - brake) / 255.0f;

    bool pedalsSet = false;
    if (std::fabs(fwdAlong) >= 0.01f) {
        if (fwdAlong < 0.0f) {
            if (pedalDelta >= 0.0f) {
                m_GasPedal    = 0.0f;
                m_BrakePedal  = pedalDelta;
                pedalsSet     = true;
            }
        } else if (pedalDelta < 0.0f) {
            m_GasPedal   = 0.0f;
            m_BrakePedal = -pedalDelta;
            pedalsSet    = true;
        }
    }

    if (!pedalsSet) {
        pad = CPad::GetPad(playerNum);
        if (pad->GetAccelerate() > 150) {
            pad = CPad::GetPad(playerNum);
            if (pad->GetBrake() > 150 && m_nVehicleType != VEHICLE_TYPE_BMX) {
                pad          = CPad::GetPad(playerNum);
                m_GasPedal   = static_cast<float>(pad->GetAccelerate()) / 255.0f;
                pad          = CPad::GetPad(playerNum);
                m_BrakePedal = static_cast<float>(pad->GetBrake()) / 255.0f;
                m_nBrakesOn  = 1;
                pedalsSet    = true;
            }
        }
    }

    if (!pedalsSet) {
        m_GasPedal   = pedalDelta;
        m_BrakePedal = 0.0f;
    }

    if (m_autoPilot.m_vehicleRecordingId < 0
        || CVehicleRecording::bUseCarAI[static_cast<size_t>(static_cast<int32>(m_autoPilot.m_vehicleRecordingId))])
    {
        m_fSteerAngle =
            m_fRawSteerAngle * ((m_pHandlingData->m_fSteeringLock * PI) / 180.0f);
    }

    const uint32 timeMs = CTimer::m_snTimeInMilliseconds;
    if (vehicleFlags.bComedyControls) {
        if (((timeMs >> 12) & 3u) < 3u) {
            m_GasPedal = 1.0f;
        }
        if ((((timeMs >> 10) + 6u) & 0xCu) < 0xCu) {
            m_BrakePedal = 0.0f;
        }
        static constexpr float kComedySteerAlt[2] = { 0.05f, -0.05f };
        m_fSteerAngle += kComedySteerAlt[(timeMs >> 11) & 1u];
        vehicleFlags.bIsHandbrakeOn = false;
    }

    if (CPad::GetPad(0)->DisablePlayerControls && CGameLogic::SkipState != 2) {
        m_GasPedal                  = 0.0f;
        m_BrakePedal                = 1.0f;
        vehicleFlags.bIsHandbrakeOn = true;
        if (auto* pl = FindPlayerPed(-1)) {
            pl->KeepAreaAroundPlayerClear();
        }
        const float speed = m_vecMoveSpeed.Magnitude();
        if (speed > 0.28f) {
            m_vecMoveSpeed *= 0.28f / speed;
        }
    }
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

// 0x6B9250 — full listing and callees:
// - Windows (raw offsets, `this` in ECX): `reversed/gta_sa_exe/functions/FUN_006b9250_0x6b9250/code.c`
// - Android (DWARF names; same logic, different addresses): `libGTASA/functions/CBike_ProcessControl_0x782bc8.md` (```c block ~L230–2239)
// Restore port: map Android names to this tree — e.g. `fNoRiderCOMz`→`m_fNoPlayerCOMz`,
// `fWheelieBalancePoint`/`fStoppieBalancePoint`→`m_fWheelieAng`/`m_fStoppieAng`, `fWheelieSteerMult`→`m_fWheelieSteer`,
// `(this->RideAnimData).m_fBarSteerAngle`→`m_RideAnimData.BarSteerAngle`, `super_CVehicle` fields→`CVehicle`/`CPhysical` members,
// replace ~21 `goto` labels with structured control flow (project rule). `vecTestResistance`: anonymous namespace above @ 0x8D3238.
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

// 0x6BEEB0 — same vertical-line placement pattern as CAutomobile::PlaceOnRoadProperly; both axles use m_fHeightAboveRoad.
void CBike::PlaceOnRoadProperly() {
    auto* const cm = GetColModel();
    const auto* const cd = cm->m_pColData;
    if (!cd || !cd->m_pLines) {
        return;
    }

    const float fStartY = cd->m_pLines[0].m_vecStart.y;
    const float fEndY   = -cd->m_pLines[3].m_vecStart.y;

    const auto& vecPos = GetPosition();

    auto vecRearCheck = vecPos - GetForward() * fEndY;
    vecRearCheck.z = vecPos.z;

    auto vecFrontCheck = vecPos + GetForward() * fStartY;
    vecFrontCheck.z = vecPos.z;

    bool       bColFoundFront = false;
    CColPoint  colPoint{};
    CEntity*   colEntity{};
    float      fColZ{};
    if (CWorld::ProcessVerticalLine(vecFrontCheck, vecFrontCheck.z + 5.0F, colPoint, colEntity, true)) {
        m_bTunnel             = colEntity->m_bTunnel;
        m_bTunnelTransition   = colEntity->m_bTunnelTransition;
        fColZ                 = colPoint.m_vecPoint.z;
        m_pEntityWeAreOn      = colEntity;
        bColFoundFront        = true;
    }
    if (CWorld::ProcessVerticalLine(vecFrontCheck, vecFrontCheck.z - 5.0F, colPoint, colEntity, true)) {
        if (!bColFoundFront || std::fabs(vecFrontCheck.z - colPoint.m_vecPoint.z) < std::fabs(vecFrontCheck.z - fColZ)) {
            m_bTunnel             = colEntity->m_bTunnel;
            m_bTunnelTransition   = colEntity->m_bTunnelTransition;
            fColZ                 = colPoint.m_vecPoint.z;
            m_pEntityWeAreOn      = colEntity;
            m_FrontCollPoly.ligthing = colPoint.m_nLightingB;
            vecFrontCheck.z       = fColZ;
        }
    } else if (bColFoundFront) {
        m_FrontCollPoly.ligthing = colPoint.m_nLightingB;
        vecFrontCheck.z          = fColZ;
    }

    bool bColFoundRear = false;
    colEntity = nullptr;
    if (CWorld::ProcessVerticalLine(vecRearCheck, vecRearCheck.z + 5.0F, colPoint, colEntity, true)) {
        m_bTunnel             = colEntity->m_bTunnel;
        m_bTunnelTransition   = colEntity->m_bTunnelTransition;
        fColZ                 = colPoint.m_vecPoint.z;
        m_pEntityWeAreOn      = colEntity;
        bColFoundRear         = true;
    }
    if (CWorld::ProcessVerticalLine(vecRearCheck, vecRearCheck.z - 5.0F, colPoint, colEntity, true)) {
        if (!bColFoundRear || std::fabs(vecRearCheck.z - colPoint.m_vecPoint.z) < std::fabs(vecRearCheck.z - fColZ)) {
            m_bTunnel             = colEntity->m_bTunnel;
            m_bTunnelTransition   = colEntity->m_bTunnelTransition;
            fColZ                 = colPoint.m_vecPoint.z;
            m_pEntityWeAreOn      = colEntity;
            m_RearCollPoly.ligthing = colPoint.m_nLightingB;
            vecRearCheck.z        = fColZ;
        }
    } else if (bColFoundRear) {
        m_RearCollPoly.ligthing = colPoint.m_nLightingB;
        vecRearCheck.z          = fColZ;
    }

    const float fHeightAboveRoad = GetHeightAboveRoad();
    vecFrontCheck.z += fHeightAboveRoad;
    vecRearCheck.z += fHeightAboveRoad;

    const float fLength = fEndY + fStartY;
    GetRight().Set((vecFrontCheck.y - vecRearCheck.y) / fLength, -((vecFrontCheck.x - vecRearCheck.x) / fLength), 0.0F);

    auto vecDiff = vecFrontCheck - vecRearCheck;
    vecDiff.Normalise();
    GetForward() = vecDiff;

    GetUp() = CrossProduct(GetRight(), GetForward());

    const CVector vecNewPos = (vecFrontCheck * fEndY + vecRearCheck * fStartY) / fLength;
    SetPosn(vecNewPos);
}

// 0x6BF230 (Android CBike::GetCorrectedWorldDoorPosition @ 0x7884d0)
void CBike::GetCorrectedWorldDoorPosition(CVector& out, CVector vecAnimOffset, CVector vecSeatPos) {
    assert(m_matrix);

    constexpr CVector zAxis{ 0.f, 0.f, 1.f };
    const auto        right = m_matrix->GetRight();
    const auto        v70   = CrossProduct(right, zAxis);
    const auto        v10   = CrossProduct(v70, right);
    const float       dotUpV70 = DotProduct(m_matrix->GetUp(), v70);

    const auto& bb = GetColModel()->GetBoundingBox();
    float       extra = bb.m_vecMax.z - bb.m_vecMax.x;
    if (bb.m_vecMax.z <= bb.m_vecMax.x) {
        extra = 0.f;
    }

    const float dZ    = vecSeatPos.z - vecAnimOffset.z;
    const float dYterm = (vecSeatPos.x - vecAnimOffset.x) + extra * dotUpV70;
    const float dY    = vecSeatPos.y - vecAnimOffset.y;

    const auto delta = m_matrix->GetRight() * dY + v70 * dYterm + v10 * dZ;
    out                = GetPosition() + delta;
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

// 0x6BD090 (Android CBike::PreRender @ 0x7860c8 — bike nodes / exhaust / cop bike lights; no BMX chain/pedals)
void CBike::PreRender() {
    CVehicle::PreRender();

    auto*       colModel = GetColModel();
    auto*       colData  = colModel->m_pColData;
    auto* const vmi      = CModelInfo::GetModelInfo(GetModelId())->AsVehicleModelInfoPtr();

    if (vehicleFlags.bVehicleColProcessed) {
        SetupSuspensionLines();

        const float minR01 = std::min(m_aWheelRatios[0], m_aWheelRatios[1]);
        float       suspTerm0 =
            (minR01 - (1.0f - m_fSuspensionLength[0] / m_fLineLength[0])) / (1.0f - m_fSuspensionLength[0] / m_fLineLength[0]);
        float zLine0 = colData->m_pLines[0].m_vecStart.z;
        float zWant0 = zLine0 - suspTerm0 * m_fSuspensionLength[0];
        if (suspTerm0 <= 0.0f) {
            zWant0 = zLine0;
        }
        m_aWheelSuspensionHeights[0] += (zWant0 - m_aWheelSuspensionHeights[0]) * 0.75f;

        const float minR23 = std::min(m_aWheelRatios[2], m_aWheelRatios[3]);
        float       suspTerm1 =
            (minR23 - (1.0f - m_fSuspensionLength[2] / m_fLineLength[2])) / (1.0f - m_fSuspensionLength[2] / m_fLineLength[2]);
        float zLine2 = colData->m_pLines[2].m_vecStart.z;
        float zWant1 = zLine2 - suspTerm1 * m_fSuspensionLength[2];
        if (suspTerm1 <= 0.0f) {
            zWant1 = zLine2;
        }
        m_aWheelSuspensionHeights[1] += (zWant1 - m_aWheelSuspensionHeights[1]) * 0.75f;
    }

    if (*reinterpret_cast<const uint8*>(&m_info) < 0x20u) {
        for (int32 wheelIdx = 0; wheelIdx < 2; wheelIdx++) {
            int32 colIdx;
            uint32 particleOpt;
            if (wheelIdx == 0) {
                if ((m_aRatioHistory[0] < 1.0f && m_aRatioHistory[1] >= 1.0f)) {
                    colIdx = 0;
                } else {
                    colIdx = 1;
                }
                particleOpt = 4;
            } else {
                if ((m_aRatioHistory[3] < 1.0f && m_aRatioHistory[2] >= 1.0f)) {
                    colIdx = 3;
                } else {
                    colIdx = 2;
                }
                if (m_WheelStates[1] == WHEEL_STATE_FIXED) {
                    particleOpt = 4;
                } else {
                    particleOpt = 0;
                }
            }

            const float bbMinZ = colModel->GetBoundingBox().m_vecMin.z;
            const float lean   = m_RideAnimData.LeanAngle;
            const float sinL   = std::sin(lean);
            const float side   = bbMinZ * 0.8f * sinL;

            CVector wheelPos{
                m_aWheelColPoints[colIdx].m_vecPoint.x + GetRight().x * side,
                m_aWheelColPoints[colIdx].m_vecPoint.y + GetRight().y * side,
                m_aWheelColPoints[colIdx].m_vecPoint.z + GetRight().z * side
            };

            const bool    bloody = m_bWheelBloody[wheelIdx];
            uint32        opts   = particleOpt | (uint32)(bloody ? 1u : 0u);
            if (m_bMoreSkidMarks[wheelIdx]) {
                opts |= 2u;
            }
            const float flip = lean <= 0.0f ? 1.0f : -1.0f;

            const float speed = m_vecMoveSpeed.Magnitude();
            AddSingleWheelParticles(
                WHEEL_STATE_NORMAL,
                static_cast<uint32>(m_nWheelStatus[wheelIdx]),
                m_aRatioHistory[colIdx],
                speed,
                &m_aWheelColPoints[colIdx],
                &wheelPos,
                flip,
                wheelIdx,
                static_cast<uint32>(m_aWheelSkidmarkType[wheelIdx]),
                &m_bWheelBloody[wheelIdx],
                opts
            );
        }
    }

    m_bLeanMatrixCalculated = false;
    CalculateLeanMatrix();

    if (vehicleFlags.bEngineOn && !vehicleFlags.bIsDrowning
        && ((static_cast<uint32>(m_pHandlingData->m_nHandlingFlags) >> 12) & 1u) == 0u)
    {
        const float fwdSpeed = DotProduct(m_vecMoveSpeed, GetForward());
        if (fwdSpeed / 0.00555556f < 130.0f) {
            AddExhaustParticles();
        }
    }
    AddDamagedVehicleParticles();

    if (GetModelId() == MODEL_COPBIKE && vehicleFlags.bIsLawEnforcer && vehicleFlags.bEngineOn
        && !physicalFlags.bSubmergedInWater)
    {
        const uint32 t = CTimer::m_snTimeInMilliseconds & 0x1FFu;
        const uint8  br =
            static_cast<uint8>(std::clamp(static_cast<int32>(CTimeCycle::m_CurrentColours.m_fSpriteBrightness / 10.0f * 255.0f), 0, 255));

        const CVector sL = GetMatrix().TransformVector(CVector{ -0.28f, 0.6f, 0.3f }) + GetPosition();
        const CVector sR = GetMatrix().TransformVector(CVector{ 0.28f, 0.6f, 0.3f }) + GetPosition();

        uint32 u11{};
        if (t < 0x100u) {
            u11 = CTimer::m_snTimeInMilliseconds & 0xFFu;
            CCoronas::RegisterCorona(
                static_cast<uint32>(reinterpret_cast<uintptr_t>(this) ^ 1u), this, br, 0, 0, 255, sL, 0.4f, 40.0f,
                CORONATYPE_SHINYSTAR, FLARETYPE_NONE, CORREFL_NONE, LOSCHECK_OFF, TRAIL_OFF, 0.0f, false, 1.5f, false,
                30.0f, false, true);
        } else {
            const uint32 u6 = static_cast<uint32>(-static_cast<int32>(CTimer::m_snTimeInMilliseconds));
            u11             = u6 & 0xFFu;
            CCoronas::RegisterCorona(
                static_cast<uint32>(reinterpret_cast<uintptr_t>(this) ^ 2u), this, 0, 0, br, 255, sR, 0.4f, 40.0f,
                CORONATYPE_SHINYSTAR, FLARETYPE_NONE, CORREFL_NONE, LOSCHECK_OFF, TRAIL_OFF, 0.0f, false, 1.5f, false,
                30.0f, false, true);
        }
        const CVector lightPos = GetPosition() + GetRight() + GetForward() * 0.5f;
        CPointLights::AddLight(
            0, lightPos, {}, 10.0f, static_cast<float>(u11) * (1.0f / 1024.0f), 0.0f,
            static_cast<float>((~u11) & 0xFFu) * (1.0f / 1024.0f), 0, true, nullptr);
    }

    DoVehicleLights(m_mLeanMatrix, static_cast<eVehicleLightsFlags>(4));
    CShadows::StoreShadowForVehicle(this, VEH_SHD_BIKE);

    CMatrix matAttach;
    const float steer = m_fSteerAngle;
    const float sn    = std::sin(steer);
    const float cs    = std::cos(steer);
    CVector     steerCol{ -sn, cs, 0.0f };
    CVector     wheelFwd = GetMatrix().TransformVector(steerCol);
    CVector     groundFwd{ GetForward().x, GetForward().y, GetForward().z };

    if (m_WheelCounts[0] > 0.0f || m_WheelCounts[1] > 0.0f) {
        const float r = std::min(m_aRatioHistory[0], m_aRatioHistory[1]);
        CVector     pt{
            (colData->m_pLines[0].m_vecStart.y + colData->m_pLines[1].m_vecStart.y) * 0.5f,
            colData->m_pLines[0].m_vecStart.z - r * m_fSuspensionLength[0] - vmi->m_fWheelSizeFront * 0.5f,
            0.0f
        };
        CVector       speedAt = GetSpeed({ pt.x, pt.y, pt.z });
        const float angVel =
            ProcessWheelRotation(WHEEL_STATE_NORMAL, wheelFwd, speedAt, vmi->m_fWheelSizeFront * 0.5f);
        m_aWheelAngularVelocity[0] = angVel;
        m_aWheelPitchAngles[0] += CTimer::GetTimeStep() * angVel;
    }
    if (m_WheelCounts[2] > 0.0f || m_WheelCounts[3] > 0.0f) {
        const float r = std::min(m_aRatioHistory[2], m_aRatioHistory[3]);
        CVector     pt{
            (colData->m_pLines[2].m_vecStart.y + colData->m_pLines[3].m_vecStart.y) * 0.5f,
            colData->m_pLines[2].m_vecStart.z - r * m_fSuspensionLength[2] - vmi->m_fWheelSizeRear * 0.5f,
            0.0f
        };
        CVector       speedAt = GetSpeed({ pt.x, pt.y, pt.z });
        const float angVel =
            ProcessWheelRotation(m_WheelStates[1], groundFwd, speedAt, vmi->m_fWheelSizeRear * 0.5f);
        m_aWheelAngularVelocity[1] = angVel;
        m_aWheelPitchAngles[1] += CTimer::GetTimeStep() * angVel;
    }

    RwFrame* forkFront = m_aBikeNodes[BIKE_FORKS_FRONT];
    if (forkFront) {
        matAttach.Attach(RwFrameGetMatrix(forkFront), false);
        const CVector tr = matAttach.GetPosition();

        RwMatrix identRw{};
        RwMatrixSetIdentity(&identRw);
        CMatrix quatMat{};
        quatMat.Attach(&identRw, false);
        quatMat.SetUnity();
        quatMat.UpdateRW();

        const float steerRad = DegreesToRadians(vmi->m_fBikeSteerAngle);
        CVector     axis{ 0.0f, std::sin(steerRad), -std::cos(steerRad) };
        axis.Normalise();
        CQuaternion q{};
        q.Set(reinterpret_cast<RwV3d*>(&axis), -m_RideAnimData.BarSteerAngle);
        q.Get(quatMat.m_pAttachMatrix);
        quatMat.UpdateRW();

        matAttach.SetUnity();
        matAttach *= quatMat;
        matAttach.GetPosition() = tr;
        matAttach.UpdateRW();

        RwFrame* handle = m_aBikeNodes[BIKE_HANDLEBARS];
        if (handle) {
            matAttach.Attach(RwFrameGetMatrix(handle), false);
            const CVector htr = matAttach.GetPosition();
            if ((*reinterpret_cast<const uint8*>(&m_info) & 0xF0) == 0x20) {
                matAttach.SetUnity();
                matAttach *= quatMat;
                matAttach.GetPosition() = htr;
            } else {
                matAttach.SetTranslate(htr);
            }
            matAttach.UpdateRW();
        }
    }

    RwFrame* forkRear = m_aBikeNodes[BIKE_FORKS_REAR];
    if (forkRear && m_fSwingArmLength > 0.0f) {
        const float swing =
            std::asin((m_aWheelSuspensionHeights[1] - m_aWheelOrigHeights[1]) / m_fSwingArmLength);
        matAttach.Attach(RwFrameGetMatrix(forkRear), false);
        const CVector tr = matAttach.GetPosition();
        matAttach.SetRotate(-swing, 0.0f, 0.0f);
        matAttach.GetPosition() = tr;
        matAttach.UpdateRW();
    }

    auto applyWheelRot = [&](int32 wheelNode, int32 idx, float burstSideMul) {
        RwFrame* fr = m_aBikeNodes[wheelNode];
        if (!fr) {
            return;
        }
        matAttach.Attach(RwFrameGetMatrix(fr), false);
        const CVector tr = matAttach.GetPosition();
        const float   pitch = m_aWheelPitchAngles[idx];
        if (m_nWheelStatus[idx] == 1) {
            const float s = std::sin(pitch);
            matAttach.SetRotate(pitch, 0.0f, s * burstSideMul);
        } else {
            matAttach.SetRotateX(pitch);
        }
        matAttach.GetPosition() = tr;
        matAttach.UpdateRW();
    };
    applyWheelRot(BIKE_WHEEL_FRONT, 0, 0.05f);
    applyWheelRot(BIKE_WHEEL_REAR, 1, 0.07f);

    RwFrame* chassis = m_aBikeNodes[BIKE_CHASSIS];
    if (chassis) {
        matAttach.Attach(RwFrameGetMatrix(chassis), false);
        const CVector tr  = matAttach.GetPosition();
        const float   bbZ = colModel->GetBoundingBox().m_vecMin.z;
        const float   lean = m_RideAnimData.LeanAngle;
        matAttach.SetRotateX(std::fabs(lean) * -0.05f);
        matAttach.RotateY(lean);
        matAttach.GetPosition().x = tr.x;
        matAttach.GetPosition().y = tr.y;
        matAttach.GetPosition().z = tr.z + (1.0f - std::cos(lean)) * bbZ * 0.9f;
        matAttach.UpdateRW();
    }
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

// 0x6B8EC0 (Android CBike::VehicleDamage @ 0x782288)
void CBike::VehicleDamage(float damageIntensity, eVehicleCollisionComponent component, CEntity* damager, CVector* vecCollisionCoors, CVector* vecCollisionDirection, eWeaponType weapon) {
    (void)damager;
    (void)component;
    (void)vecCollisionDirection;
    (void)weapon;

    if (damageIntensity > 0.f) {
        return;
    }

    float localDamage = m_fDamageIntensity;
    if (localDamage < 1.f) {
        return;
    }

    if (!vehicleFlags.bCanBeDamaged) {
        return;
    }

    ReduceVehicleDamage(localDamage);

    if (bikeFlags.bGettingPickedUp && localDamage > 20.f) {
        bikeFlags.bGettingPickedUp = false;
    }

    auto& colPos = vecCollisionCoors ? *vecCollisionCoors : m_vecLastCollisionPosn;
    DamageKnockOffRider(this, m_fDamageIntensity, m_nPieceType, m_pDamageEntity, colPos, m_vecLastCollisionImpactVelocity);

    if (m_pDamageEntity && m_pDamageEntity->GetIsTypeVehicle()) {
        m_nLastWeaponDamageType = WEAPON_RAMMEDBYCAR;
        CEntity::ChangeEntityReference(m_pLastDamageEntity, m_pDamageEntity);
    }

    if (physicalFlags.bCollisionProof) {
        return;
    }

    if (m_pDamageEntity && m_pDamageEntity->GetIsTypeBuilding()
        && DotProduct(m_vecLastCollisionImpactVelocity, m_matrix->GetUp()) > 0.6f) {
        return;
    }

    const auto applyEngineFireIfNeeded = [this] {
        if (m_fHealth < 250.f && !bikeFlags.bEngineOnFire) {
            bikeFlags.bEngineOnFire = true;
            m_BlowUpTimer = 0.f;
            CEntity::ChangeEntityReference(m_Damager, m_pDamageEntity);
        }
    };

    if (localDamage <= 25.f || GetStatus() == STATUS_ABANDONED) {
        applyEngineFireIfNeeded();
        return;
    }

    if (vehicleFlags.bIsLawEnforcer) {
        if (CVehicle* const playerVeh = FindPlayerVehicle(-1, false)) {
            if (m_pDamageEntity == playerVeh && GetStatus() != STATUS_ABANDONED) {
                const float bikeSpeedSq  = m_vecMoveSpeed.SquaredMagnitude();
                const float playSpeedSq = playerVeh->m_vecMoveSpeed.SquaredMagnitude();
                if (bikeSpeedSq <= playSpeedSq && playSpeedSq > sq(0.1f)) {
                    FindPlayerPed()->SetWantedLevelNoDrop(1);
                }
            }
        }
    }

    localDamage = (localDamage - 25.f) * m_pHandlingData->m_fCollisionDamageMultiplier;
    if (localDamage <= 0.f) {
        applyEngineFireIfNeeded();
        return;
    }

    if (localDamage > 5.f && m_pDriver && m_pDamageEntity && m_pDamageEntity->GetIsTypeVehicle()) {
        m_pDriver->Say(CTX_GLOBAL_CRASH_BIKE);
    }

    float damageAmount{};
    if (this == FindPlayerVehicle(-1, false)) {
        const float div = vehicleFlags.bTakeLessDamage ? 6.f : 2.f;
        damageAmount = localDamage / div;
    } else {
        if (vehicleFlags.bTakeLessDamage) {
            damageAmount = localDamage / 12.f;
        } else if (m_pDamageEntity == FindPlayerVehicle(-1, false)) {
            damageAmount = localDamage / 1.5f;
        } else {
            damageAmount = localDamage * 0.25f;
        }
    }

    m_fHealth = std::max(1.f, m_fHealth - damageAmount);

    applyEngineFireIfNeeded();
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

