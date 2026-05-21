/*
    Plugin-SDK file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "StdInc.h"

#include <array>
#include <bit>

#include "Bike.h"

#include "ModelIndices.h"
#include "Replay.h"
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
static inline auto& vecTestResistance = StaticRef<CVector>(0x8D3238);

// Same packing as original `bikepc_GetEntityInfo` / Android CBike::ProcessControl.
[[nodiscard]] static uint8 BikePC_EntityTypeStatusByte(CEntity* entity) {
    return (uint8)entity->GetType() | ((uint8)entity->GetStatus() << 3);
}

constexpr float BIKE_BURST_TYRE_FORCE = 0.02f;
// Pad shake clamp limits (PC ProcessControl float immediates).
constexpr float BIKE_PAD_SHAKE_CAP_SLOW = 150.0f;
constexpr float BIKE_PAD_SHAKE_CAP_FAST = 250.0f;

// Matches CBike::bikeFlags bit layout in Bike.h (first byte of nBikeFlags).
constexpr uint8 kBikeFlags_GettingPickedUp_Bit = 1u << 3; // bikeFlags.bGettingPickedUp
constexpr uint8 kBikeFlags_OnSideStand_Bit      = 1u << 4; // bikeFlags.bOnSideStand
constexpr uint8 kBikeFlagsMask_PickupOrStand    = kBikeFlags_GettingPickedUp_Bit | kBikeFlags_OnSideStand_Bit;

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

void CBike::MarkDriveByPedExitedFromNearlyStationaryBike() noexcept {
    *reinterpret_cast<uint8*>(reinterpret_cast<uintptr_t>(static_cast<CVehicle*>(this)) + 0x614u) |= 0x10u;
}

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
    RH_ScopedVMTInstall(ProcessControl, 0x6B9250, { .reversed = true });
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
        return true;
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

    return false;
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

// 0x6B9250 — full listing and callees (implementation lives only in this file; no separate TU):
// - Windows (raw offsets, `this` in ECX): `reversed/gta_sa_exe/functions/FUN_006b9250_0x6b9250/code.c`
// - Android (DWARF names; same logic, different addresses): `libGTASA/functions/CBike_ProcessControl_0x782bc8.md` (```c block ~L230–2239)
// Restore port: map Android names to this tree — e.g. `fNoRiderCOMz`→`m_fNoPlayerCOMz`,
// `fWheelieBalancePoint`/`fStoppieBalancePoint`→`m_fWheelieAng`/`m_fStoppieAng`, `fWheelieSteerMult`→`m_fWheelieSteer`,
// `(this->RideAnimData).m_fBarSteerAngle`→`m_RideAnimData.BarSteerAngle`, `super_CVehicle` fields→`CVehicle`/`CPhysical` members,
// replace ~21 `goto` labels with structured control flow (project rule). `vecTestResistance`: anonymous namespace above @ 0x8D3238.
#pragma warning(push)
#pragma warning(disable: 4101 4244 4305 4554 4293 4700)
// NOLINTBEGIN(readability-function-cognitive-complexity, bugprone-narrowing-conversions,
//             cppcoreguidelines-narrowing-conversions, cppcoreguidelines-pro-type-cstyle-cast)
void CBike::ProcessControl() {
  float wheelThrust = 0.f;
  std::array<tWheelState, 2> wheelStatesForProcess{};

  tWheelState rearWheelStateResolved;
  CSimpleTransform *pCVar2;
  uint32 physicalFlagsBefore;
  uint32 uVar4;
  uint32 UVar5;
  uint8 UVar6;
  CVector vecOffset;
  CVector vecOffset_00;
  CVector vecOffset_01;
  float *pfVar7;
  bool forceProcessControlWorld;
  RwReal testResistanceY;
  tWheelState rearWheelStateAfterProcess;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  eSkidmarkType eVar17;
  int32 iVar18;
  CPed* driverOrPassengerPed;
  CAnimBlendAssociation *pCVar21;
  FxSystem_c *pFVar22;
  CPad *pad;
  CPlayerPed *pCVar23;
  uint8 entityInfo;
  uint64 vehicleUpperFlagsSnapshot;
  RwObject *pRVar26;
  uint8 bikeFlagsSnapshot;
  uint32 uVar28;
  int32 lVar30;
  CPhysical* groundPhysical;
  uint32 uVar32;
  uint32 uVar33;
  CMatrix* mat;
  CVector* vecPtrA;
  CVector* vecPtrB;
  CPlayerPed *pCVar38;
  float *pfVar39;
  uint8 bVar40;
  uint8 *puVar41;
  RwReal *pRVar42;
  CBaseModelInfo* modelInfo;
  float *pfVar44;
  int32 lVar45;
  CCollisionData* collisionData;
  int32 lVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  uint32 uVar52;
  float fVar53;
  uint32 uVar54;
  uint32 uVar55;
  uint32 uVar56;
  float fVar57;
  uint32 uVar58;
  float fVar59;
  uint32 uVar60;
  float fVar61;
  uint32 uVar62;
  uint32 uVar63;
  float fVar64;
  uint32 uVar65;
  float fVar66;
  float fVar67;
  uint32 uVar68;
  float fVar69;
  uint32 uVar70;
  float fVar71;
  uint32 uVar72;
  RwReal testResistanceX;
  float fVar74;
  float fVar75;
  CVector comResistanceTurnForce;
  CVector forwardResistanceImpulse;
  CVector scratchVec;
  CVector vecOffset_02;
  CVector vecOffset_03;
  CVector vecOffset_04;
  CVector vecOffset_05;
  CVector vecForce_01;
  CVector vecForce_02;
  CVector vecForce_03;
  CVector vecForce_04;
  CVector vecForce_05;
  CVector vecForce_06;
  CVector vecForce_07;
  CVector vecOffset_06;
  CVector vecOffset_07;
  CVector vecOffset_08;
  CVector vecOffset_09;
  CVector vecOffset_10;
  CVector vecOffset_11;
  CVector vecOffset_12;
  CVector vecOffset_13;
  CVector vecOffset_14;
  CVector vecOffset_15;
  CVector wheelSideAxis;
  CVector wheelFwdAxis;
  CColPoint colPointScratch;
  CVector frontWheelContactPos;
  CVector rearWheelContactPos;
  float forwardSpeedAlongGround;
  std::array<CVector, CBike::NUM_SUSP_LINES> suspLineStabilizerDir{};
  std::array<CVector, CBike::NUM_SUSP_LINES> suspensionContactWorld{};
  CVector suspensionDampContactFlFr{};
  CVector suspensionDampContactRearLeft{};
  CVector suspensionDampContactRearRight{};
  CVector handlingTorqueRefAxis{};
  std::array<CVector, CBike::NUM_SUSP_LINES> wheelRelativeSurfaceSpeed{};
  CVector suspDampRelVel_FR{};
  CVector suspDampRelVel_RL{};
  CVector suspDampRelVel_RR{};

  CVector local_dc;
  CVector local_d0;
  CVector local_c4;
  std::array<float, CBike::NUM_SUSP_LINES> springDampScalarLine{};
  uint32 extraHandlingFlags = 0;
  modelInfo = CModelInfo::GetModelInfo(this->m_nModelIndex);
  collisionData = modelInfo->GetColModel()->m_pColData;
  this->m_vehicleAudio.Service();
  vehicleUpperFlagsSnapshot = this->m_nVehicleUpperFlags;
  this->m_bLeanMatrixCalculated = false;
  this->m_nBrakesOn = 0;
  this->nBikeFlags = (uint8)((uint8)this->nBikeFlags & 0xdf);
  // Windows FUN_006b9250 line 150: clears bit 13 of m_nVehicleUpperFlags (= bWarnedPeds) via
  // `*(byte*)(this + 0x429) &= 0xdf`. The previous code masked m_nVehicleUpperFlags with a
  // `0xfffffffdffffdfff` literal cast through `(uint64)((uint32)snapshot & ...)`, which truncated
  // the mask to its lower 32 bits — that happened to still clear bit 13 correctly. We replicate
  // the same observable effect with a direct bit-field write for clarity.
  this->vehicleFlags.bWarnedPeds = false;
  // Windows line 155-158: bail out early when the replay subsystem is in playback mode.
  if (CReplay::Mode == MODE_PLAYBACK) {
      return;
  }
  this->ProcessCarAlarm();
  this->ActivateBombWhenEntered();
  this->UpdateClumpAlpha();
  driverOrPassengerPed = this->m_pDriver;
  if ((driverOrPassengerPed == nullptr) ||
     ((bVar15 = driverOrPassengerPed->IsPlayer(), !bVar15 &&
      ((driverOrPassengerPed = this->m_apPassengers[0], driverOrPassengerPed == nullptr ||
       (bVar15 = driverOrPassengerPed->IsPlayer(), !bVar15)))))) {
    this->m_nTestPedCollision = '\0';
  }
  else if (this->m_nTestPedCollision == '\0') {
    this->m_nTestPedCollision = '\x01';
  }
  else if (this->m_nTestPedCollision == '\x01') {
    this->m_nTestPedCollision = '\x02';
  }
  if (this->ProcessAI(extraHandlingFlags)) return;
  entityInfo = BikePC_EntityTypeStatusByte(this);
  if (((uint8)entityInfo & 0xf8) == 0x10) {
    return;
  }
  bikeFlagsSnapshot = this->nBikeFlags;
                    
  if ((((bikeFlagsSnapshot & kBikeFlags_OnSideStand_Bit) != 0)) &&
     ((mat = this->m_matrix,
      0.35 < std::fabs(mat->GetRight().z) || (0.5 < std::fabs(mat->GetForward().z))))) {
    bikeFlagsSnapshot = (uint8)((uint8)bikeFlagsSnapshot & 0xef);
    this->nBikeFlags = bikeFlagsSnapshot;
  }
  testResistanceY = vecTestResistance.y;
  testResistanceX = vecTestResistance.x;
  if (((extraHandlingFlags >> 1 & 1) == 0) && (((uint8)bikeFlagsSnapshot & kBikeFlagsMask_PickupOrStand) == 0)) {
    this->m_vecCentreOfMass.x =
         (this->m_pHandlingData->m_vecCentreOfMass).x;
    this->m_vecCentreOfMass.y =
         (this->m_pHandlingData->m_vecCentreOfMass).y;
    this->m_vecCentreOfMass.z = this->m_BikeHandling->m_fNoPlayerCOMz;
  }
  else {
                    
    scratchVec = this->m_matrix->TransformVector(this->m_vecTurnSpeed);
    fVar57 = scratchVec.y;
    fVar48 = scratchVec.x;
    if (entityInfo < 8) {
      if ((this->m_aWheelRatios[0] < 1.0) || (this->m_aWheelRatios[1] < 1.0)) {
        fVar61 = 1.0;
        if ((this->m_WheelCounts[2] <= 0.0) && (fVar61 = 1.0, this->m_WheelCounts[3] <= 0.0)) {
                    
          fVar64 = CStats::GetFatAndMuscleModifier(STAT_MOD_13);
          fVar71 = CStats::GetFatAndMuscleModifier(STAT_MOD_13);
          fVar74 = this->m_matrix->GetForward().z;
          fVar61 = 88.0;
          if (fVar74 < 0.0) {
            fVar64 = std::min(fVar64 * 0.075f, fVar71 * 0.25f *
                                        (float)std::fabs(this->m_BikeHandling->m_fStoppieAng - fVar74));
            testResistanceX = testResistanceX * (fVar64 + 0.9f);
          }
        }
      }
      else {
                    
        fVar64 = CStats::GetFatAndMuscleModifier(STAT_MOD_13);
        if ((this->m_aWheelRatios[2] < 1.0) || (this->m_aWheelRatios[3] < 1.0)) {
          fVar71 = this->m_matrix->GetForward().z;
          fVar61 = 88.0f;
          if (fVar71 <= 0.0f) {
            testResistanceX = 0.88f;
          }
          else {
            fVar64 = std::min(fVar64 * 0.2f *
                                        (float)std::fabs(this->m_BikeHandling->m_fWheelieAng - fVar71), 0.05f);
            testResistanceX = testResistanceX - fVar64;
          }
        }
        else {
          fVar61 = 88.0f;
          testResistanceX = 0.88f;
        }
      }
    }
    else {
      fVar61 = 1.0f;
    }
                    
    fVar64 = CTimer::ms_fTimeStep;
                    
    fVar61 = powf(testResistanceX * (1.0f / (fVar48 * fVar61 * fVar48 + 1.0f)),CTimer::ms_fTimeStep);
                    
    fVar64 = powf(testResistanceY * (1.0f / (fVar57 * 1000.0f * fVar57 + 1.0f)),fVar64);
    mat = this->m_matrix;
    fVar75 = this->m_fTurnMass;
    fVar57 = fVar57 * fVar64 - fVar57;
    vecPtrB = &this->m_vecCentreOfMass;
                    
    fVar64 = mat->GetUp().x;
    fVar71 = mat->GetUp().y;
    fVar74 = mat->GetUp().z;
                    
    fVar48 = fVar48 * fVar61 - fVar48;
                    
    scratchVec = mat->TransformVector(*vecPtrB);
                    
    vecOffset_06.x = mat->GetRight().x + scratchVec.x;
    vecOffset_06.y = mat->GetRight().y + scratchVec.y;
    vecOffset_06.z = scratchVec.z + mat->GetRight().z;
    scratchVec.y = -(fVar57 * fVar71 * fVar75);
    scratchVec.x = -(fVar64 * fVar57 * fVar75);
    scratchVec.z = -(fVar57 * fVar74 * fVar75);
    this->ApplyTurnForce(scratchVec,vecOffset_06);
    mat = this->m_matrix;
    fVar71 = this->m_fTurnMass;
                    
    fVar57 = mat->GetUp().x;
    fVar61 = mat->GetUp().y;
    fVar64 = mat->GetUp().z;
                    
    scratchVec = mat->TransformVector(*vecPtrB);
                    
    vecOffset_07.x = mat->GetForward().x + scratchVec.x;
    vecOffset_07.y = mat->GetForward().y + scratchVec.y;
    vecOffset_07.z = scratchVec.z + mat->GetForward().z;
    comResistanceTurnForce.y = fVar48 * fVar61 * fVar71;
    comResistanceTurnForce.x = fVar48 * fVar57 * fVar71;
    comResistanceTurnForce.z = fVar48 * fVar64 * fVar71;
    this->ApplyTurnForce(comResistanceTurnForce,vecOffset_07);
    entityInfo = BikePC_EntityTypeStatusByte(this);
    if (7 < (uint8)entityInfo) {
      this->m_vecCentreOfMass.z =
           (this->m_pHandlingData->m_vecCentreOfMass).z;
      testResistanceX = (this->m_pHandlingData->m_vecCentreOfMass).y;
      vecPtrB->x = (this->m_pHandlingData->m_vecCentreOfMass).x;
      vecPtrB->y = testResistanceX;
    }
  }
                    
  bVar15 = false;
  if ((((uint32)(this->m_nFlags) >> 4 & 1) == 0) &&
     (((uint8)entityInfo & 0xf0) == 0x20)) {
    bool bikePcSkipPostStuckBlockClear = false;
    if (((this->nBikeFlags & kBikeFlags_GettingPickedUp_Bit) == 0)) {
                    
      if ((this->m_nVehicleUpperFlags & 1) == 0) {
        fVar48 = this->m_vecMoveSpeed.x;
        if ((((fVar48 == 0.0) &&
             (this->m_vecMoveSpeed.y == 0.0)) &&
            (this->m_vecMoveSpeed.z == 0.0)) &&
           (this->m_aRatioHistory[3] != 1.0)) {
          bVar15 = true;
        }
        else {
          bVar15 = false;
        }
      }
      else {
        fVar48 = this->m_vecMoveSpeed.x;
        bVar15 = false;
      }
                    
                    
                    
                    
      lVar30 = (uint32)(((uint8)entityInfo & 0xf8) == 0x28) * 4;
      fVar74 = (this->m_vecForce.x + fVar48)
               * 0.5f;
      fVar75 = (this->m_vecForce.y +
               this->m_vecMoveSpeed.y) * 0.5f;
      fVar64 = (this->m_vecForce.z +
               this->m_vecMoveSpeed.z) * 0.5f;
      fVar48 = (this->m_vecTorque.x +
               this->m_vecTurnSpeed.x) * 0.5f;
      fVar57 = (this->m_vecTorque.y + this->m_vecTurnSpeed.y) * 0.5f;
      fVar61 = (this->m_vecTorque.z + this->m_vecTurnSpeed.z) * 0.5f;
      fVar71 = StaticRef<float>(0x840e2c + lVar30);
      this->m_vecForce.x = fVar74;
      this->m_vecForce.y = fVar75;
      this->m_vecForce.z = fVar64;
      this->m_vecTorque.x = fVar48;
      this->m_vecTorque.y = fVar57;
      this->m_vecTorque.z = fVar61;
                    
                    
                    
      {
        if ((fVar71 * CTimer::ms_fTimeStep * fVar71 * CTimer::ms_fTimeStep <
             fVar75 * fVar75 + fVar74 * fVar74 + fVar64 * fVar64) ||
           (StaticRef<float>(0x8618a0 + (uint32)(((uint8)entityInfo & 0xf8) == 0x28) * 4) *
            CTimer::ms_fTimeStep *
            StaticRef<float>(0x8618a0 + (uint32)(((uint8)entityInfo & 0xf8) == 0x28) * 4) *
            CTimer::ms_fTimeStep < fVar57 * fVar57 + fVar48 * fVar48 + fVar61 * fVar61)) {
          if (!bVar15) {
            bVar15 = false;
            this->m_nFakePhysics = '\0';
            bikePcSkipPostStuckBlockClear = true;
          } else {
            puVar41 = &this->m_nFakePhysics;
            *puVar41 = *puVar41 + '\x01';
            puVar41 = &this->m_nFakePhysics;
                        
            mat = this->m_matrix;
            pCVar2 = &this->m_placement;
            if (mat != nullptr) {
              pCVar2 = (CSimpleTransform *)(CSimpleTransform*)&mat->GetPosition();
            }
            bVar16 = CCarCtrl::MapCouldMoveInThisArea
                               ((pCVar2->m_vPosn.x),
                                (pCVar2->m_vPosn.y));
            if (!bVar16) {
              if ((!bVar15) || (10 < *puVar41)) {
                *puVar41 = '\n';
              }
              this->m_vecMoveSpeed.x = 0.0;
              this->m_vecTurnSpeed.z = 0.0;
              this->m_vecMoveSpeed.y = 0.0;
              this->m_vecMoveSpeed.z = 0.0;
              this->m_vecTurnSpeed.x = 0.0;
              this->m_vecTurnSpeed.y = 0.0;
              bVar15 = true;
              bikePcSkipPostStuckBlockClear = true;
            }
          }
        }
        else {
          if (!bVar15 &&
              StaticRef<float>(0x861898 + lVar30) <=
              this->m_fMovingSpeed) {
            bVar15 = false;
            this->m_nFakePhysics = '\0';
            bikePcSkipPostStuckBlockClear = true;
          } else {
            puVar41 = &this->m_nFakePhysics;
            bVar40 = *puVar41 + 1;
            *puVar41 = bVar40;
            if ((bool)(bVar15 | (10 < bVar40))) {
              puVar41 = &this->m_nFakePhysics;
                          
              mat = this->m_matrix;
              pCVar2 = &this->m_placement;
              if (mat != nullptr) {
                pCVar2 = (CSimpleTransform *)(CSimpleTransform*)&mat->GetPosition();
              }
              bVar16 = CCarCtrl::MapCouldMoveInThisArea
                                 ((pCVar2->m_vPosn.x),
                                  (pCVar2->m_vPosn.y));
              if (!bVar16) {
                if ((!bVar15) || (10 < *puVar41)) {
                  *puVar41 = '\n';
                }
                this->m_vecMoveSpeed.x = 0.0;
                this->m_vecTurnSpeed.z = 0.0;
                this->m_vecMoveSpeed.y = 0.0;
                this->m_vecMoveSpeed.z = 0.0;
                this->m_vecTurnSpeed.x = 0.0;
                this->m_vecTurnSpeed.y = 0.0;
                bVar15 = true;
                bikePcSkipPostStuckBlockClear = true;
              }
            }
          }
        }
      }
    }
    if (!bikePcSkipPostStuckBlockClear) {
      bVar15 = false;
    }
  }
  forceProcessControlWorld = CWorld::bForceProcessControl;
  // Windows FUN_006b9250 lines 343-356 iterate through m_aGroundPhysicalPtrs[0..3]; each non-null
  // entry sets `bRestingOnPhysical` (via byte 0x10b |= 2). If CWorld::bForceProcessControl is set
  // AND that ground physical has bit 5 of its m_nFlags set, the bike short-circuits with
  // m_nFlags |= 0x40 and returns. The previous Ghidra-output translation used
  // `m_nVehicleUpperFlags = (uint64)((uint32)m_nVehicleUpperFlags | 0x200000000)`, but the cast
  // to uint32 truncates the 64-bit OR mask so the bit never lands in the persistent field — the
  // downstream `bVar15`/`m_nFakePhysics` reset below depends on observing this flag, so the bug
  // was visible. Mirroring CAutomobile::ProcessControl (line 529-537), we use the bit-field
  // accessor directly and a regular for-loop.
  bool earlyReturn = false;
  for (auto* const physPtr : this->m_aGroundPhysicalPtrs) {
      if (!physPtr) {
          continue;
      }
      this->vehicleFlags.bRestingOnPhysical = true;
      if (forceProcessControlWorld != '\0' && ((*(uint8*)&physPtr->m_nFlags >> 5 & 1) != 0)) {
          this->m_nFlags = (uint32)((uint32)this->m_nFlags | 0x40);
          earlyReturn = true;
          break;
      }
  }
  if (earlyReturn) {
      return;
  }
  // Re-snapshot for downstream use; the bRestingOnPhysical bit is mirrored into the snapshot's
  // bit 33 so existing reads like `(snapshot >> 0x21) & 1` keep working.
  vehicleUpperFlagsSnapshot = static_cast<uint64>(this->m_nVehicleUpperFlags);
  if (this->vehicleFlags.bRestingOnPhysical) {
      vehicleUpperFlagsSnapshot |= 0x200000000ull;
  }
  {
    if (this->vehicleFlags.bRestingOnPhysical) {
      bVar15 = false;
      this->m_nFakePhysics = '\0';
    }
    this->SkipPhysics();
                    
                    
    if (((this->m_fDamageIntensity <= 0.0) ||
        (mat = this->m_matrix,
        uVar52 = this->m_vecLastCollisionImpactVelocity.y,
        uVar55 = this->m_vecLastCollisionImpactVelocity.z,
        uVar58 = mat->GetRight().y, uVar62 = mat->GetRight().z,
        std::fabs((float)uVar52 * (float)uVar58 +
            mat->GetRight().x * this->m_vecLastCollisionImpactVelocity.x +
            (float)uVar55 * (float)uVar62) <= 0.5)) ||
       (fVar48 = this->m_vecMoveSpeed.x,
       fVar57 = this->m_vecMoveSpeed.y,
       fVar61 = this->m_vecMoveSpeed.z,
       0.1 <= fVar57 * fVar57 + fVar48 * fVar48 + fVar61 * fVar61)) {
      bVar40 = (this->nBikeFlags & kBikeFlags_GettingPickedUp_Bit) != 0;
    }
    else {
      bVar40 = 1;
    }
    if (!bVar15) {
                    
      if ((this->m_nVehicleUpperFlags & 1) == 0) {
        this->ProcessControlInputs(1u);
      }
      if ((((uint8)extraHandlingFlags >> 1 & 1) == 0) && (((uint8)this->nBikeFlags & kBikeFlagsMask_PickupOrStand) == 0)) {
                    
        fVar48 = this->m_fSteerAngle;
        {
          bool bikePcSkipSteerDelta = false;
          if (0.0 <= this->m_matrix->GetRight().z) {
            if (0.43633232 <= fVar48) {
              bikePcSkipSteerDelta = true;
            } else {
              fVar57 = 0.008726646f;
            }
          } else {
            if (fVar48 <= -0.43633232f) {
              bikePcSkipSteerDelta = true;
            } else {
              fVar57 = -0.008726646f;
            }
          }
          if (!bikePcSkipSteerDelta) {
            this->m_fSteerAngle = fVar48 + fVar57 * CTimer::ms_fTimeStep;
          }
        }
      }
      fVar48 = this->m_fAirResistance;
                    
      if (((entityInfo < 8) &&
          (driverOrPassengerPed = this->m_pDriver, driverOrPassengerPed != nullptr)) &&
         ((pCVar21 = RpAnimBlendClumpGetAssociation
                               ((RpClump *)driverOrPassengerPed->m_pRwObject,199)
          , pCVar21 != nullptr &&
          (((0.5 < pCVar21->m_BlendAmount && (0.06 < pCVar21->m_CurrentTime)) &&
           (pCVar21->m_CurrentTime < 0.14)))))) {
        bVar16 = CCullZones::DoExtraAirResistanceForPlayer();
        fVar61 = this->m_GasPedal;
        fVar57 = 0.85;
        if (!bVar16) {
          fVar57 = 0.6;
        }
        this->m_fAirResistance =
             this->m_fAirResistance * fVar57;
        if (0.5 < fVar61) {
          mat = this->m_matrix;
                    
          if (0.25 < this->m_vecMoveSpeed.y *
                     mat->GetForward().y +
                     mat->GetForward().x *
                     this->m_vecMoveSpeed.x +
                     mat->GetForward().z *
                     this->m_vecMoveSpeed.z) {
                    
            fVar57 = CTimer::ms_fTimeStep *
                     this->m_fMass * 0.2 * 0.008;
                    
            forwardResistanceImpulse.x = mat->GetForward().x * fVar57;
            forwardResistanceImpulse.y = mat->GetForward().y * fVar57;
            forwardResistanceImpulse.z = mat->GetForward().z * fVar57;
            this->ApplyMoveForce(forwardResistanceImpulse);
            this->nBikeFlags = (uint8)((uint8)this->nBikeFlags | 0x20);
          }
        }
      }
      physicalFlagsBefore = this->m_nPhysicalFlags;
      this->CPhysical::ProcessControl();
      this->m_fAirResistance = fVar48;
      this->ProcessBuoyancy();
      if (((physicalFlagsBefore >> 8 & 1) == 0) &&
         (((this->m_nPhysicalFlags >> 8) & 1) != 0)) {
        driverOrPassengerPed = this->m_pDriver;
        if ((driverOrPassengerPed == nullptr) || (bVar16 = driverOrPassengerPed->IsPlayer(), !bVar16)) {
                    
          if (this->m_nMaxPassengers != '\0') {
            for (int32 passengerIdx = 0; passengerIdx < (long)(uint32)this->m_nMaxPassengers; ++passengerIdx) {
              driverOrPassengerPed = this->m_apPassengers[passengerIdx];
              if ((driverOrPassengerPed != nullptr) && (bVar16 = driverOrPassengerPed->IsPlayer(), bVar16)) {
                static_cast<CPlayerPed*>(this->m_apPassengers[passengerIdx])->ResetPlayerBreath();
              }
            }
          }
        }
        else {
          static_cast<CPlayerPed*>(this->m_pDriver)->ResetPlayerBreath();
        }
      }
      {
      fVar75 = 1.0;
      fVar48 = 1.0 - this->m_fSuspensionLength[0] / this->m_fLineLength[0];
      fVar61 = 1.0 - this->m_fSuspensionLength[1] / this->m_fLineLength[1];
      fVar48 = (this->m_aWheelRatios[0] - fVar48) / (1.0 - fVar48);
      fVar71 = this->m_aWheelRatios[2];
      fVar74 = this->m_aWheelRatios[3];
      fVar64 = 1.0 - this->m_fSuspensionLength[2] / this->m_fLineLength[2];
      fVar57 = 1.0 - this->m_fSuspensionLength[3] / this->m_fLineLength[3];
      this->m_aWheelRatios[1] = (this->m_aWheelRatios[1] - fVar61) / (1.0 - fVar61);
      pfVar39 = this->m_aWheelRatios.data() + 1;
      pRVar42 = &this->m_aWheelColPoints[0].m_vecPoint.z;
      lVar30 = 0x18;
      this->m_aWheelRatios[0] = fVar48;
      this->m_aWheelRatios[2] = (fVar71 - fVar64) / (1.0 - fVar64);
      this->m_aWheelRatios[3] = (fVar74 - fVar57) / (1.0 - fVar57);
      pfVar7 = pfVar39;
      {
        bool bikePcNeedSuspLine = (fVar48 < 1.0f);
        for (;;) {
          if (bikePcNeedSuspLine) {
            bikePcNeedSuspLine = false;
                    
            mat = this->m_matrix;
                    
            fVar48 = pRVar42[-1];
            fVar57 = *pRVar42;
            pCVar2 = &this->m_placement;
            if (mat != nullptr) {
              pCVar2 = (CSimpleTransform *)(CSimpleTransform*)&mat->GetPosition();
            }
            fVar61 = (pCVar2->m_vPosn).y;
            fVar64 = (pCVar2->m_vPosn).z;
            const auto suspIdx = static_cast<size_t>((static_cast<uint32>(lVar30) - 0x18u) / 0x20u);
            CVector& suspCont = suspensionContactWorld[suspIdx];
            suspCont.x = ((RwV3d *)(pRVar42 + -2))->x - (pCVar2->m_vPosn).x;
            suspCont.y = fVar48 - fVar61;
            suspCont.z = fVar57 - fVar64;
                    
            pfVar7 = (float *)((long)&((collisionData->m_pLines)->m_vecStart).x +
                              lVar30);
            RwV3d lineSegLocal{
                pfVar7[-2] - pfVar7[-6],
                pfVar7[-1] - pfVar7[-5],
                *pfVar7 - pfVar7[-4],
            };
            scratchVec = mat->TransformVector(*reinterpret_cast<CVector*>(&lineSegLocal));
            CVector& stab = suspLineStabilizerDir[suspIdx];
            stab.x = scratchVec.x;
            stab.y = scratchVec.y;
            stab.z = scratchVec.z;
            stab.Normalise();
            pfVar7 = pfVar39;
          }
          if (lVar30 == 0x78) {
            break;
          }
          pfVar39 = pfVar7 + 1;
          fVar48 = *pfVar7;
          lVar30 = lVar30 + 0x20;
          pRVar42 = pRVar42 + 0xb;
          pfVar7 = pfVar39;
          if (fVar48 < 1.0f) {
            bikePcNeedSuspLine = true;
            continue;
          }
        }
      }
      this->m_aWheelSkidmarkType[1] = eSkidmarkType::DEFAULT;
      this->m_aWheelSkidmarkType[0] = eSkidmarkType::DEFAULT;
      this->m_bMoreSkidMarks[0] = false;
      this->m_bMoreSkidMarks[1] = false;
      lVar47 = 0;
      lVar30 = 0;
      vecPtrA = suspLineStabilizerDir.data();
      vecPtrB = suspensionContactWorld.data();
      pfVar39 = springDampScalarLine.data();
      lVar45 = 0x10;
      do {
        fVar48 = this->m_aWheelRatios[lVar30];
        if (1.0 <= fVar48) {
                    
          scratchVec = this->m_matrix->TransformVector(*(CVector *)
                                       ((long)&((collisionData->m_pLines)->m_vecStart).x + lVar45));
          vecPtrB->x = scratchVec.x;
          vecPtrB->y = scratchVec.y;
          vecPtrB->z = scratchVec.z;
        }
        else {
          fVar64 = m_pHandlingData->m_fSuspensionBiasBetweenFrontAndRear;
          fVar61 = m_pHandlingData->m_fSuspensionForceLevel;
          fVar57 = 1.0 - fVar64;
          if ((lVar30 | 1) != 3) {
            fVar57 = fVar64;
          }
          if (*(float *)((long)&this->m_aWheelColPoints[0].m_vecNormal.z + lVar47) <=
              0.35) {
            this->ApplySpringCollision(fVar61,*vecPtrA,*vecPtrB,fVar48,fVar57,*pfVar39);
          }
          else {
            this->ApplySpringCollisionAlt(fVar61,*vecPtrA,*vecPtrB,fVar48,fVar57,
                       *(CVector *)
                       ((long)&this->m_aWheelColPoints[0].m_vecNormal.x + lVar47),
                       *pfVar39);
          }
          eVar17 = (eSkidmarkType)g_surfaceInfos.GetSkidmarkType(
                              (SurfaceId)(*(&this->m_aWheelColPoints[0].m_nSurfaceTypeB + lVar47)));
          this->m_aWheelSkidmarkType[1 < lVar30] = eVar17;
          if (eVar17 == eSkidmarkType::SANDY) {
            this->m_bMoreSkidMarks[1 < lVar30] = true;
          }
        }
        lVar30 = lVar30 + 1;
        vecPtrA = vecPtrA + 1;
        vecPtrB = vecPtrB + 1;
        pfVar39 = pfVar39 + 1;
        lVar45 = lVar45 + 0x20;
        lVar47 = lVar47 + 0x2c;
      } while (lVar30 != 4);
      lVar45 = 0;
      lVar30 = 0;
      do {
        const size_t wheelSurfIdx = static_cast<size_t>(lVar45 / 0xc);
        vecOffset_02 = suspensionContactWorld[wheelSurfIdx];
        scratchVec = this->GetSpeed(vecOffset_02);
        wheelRelativeSurfaceSpeed[wheelSurfIdx] = scratchVec;
        groundPhysical = *(CPhysical **)((char*)this->m_aGroundPhysicalPtrs.data() + lVar30);
        if (groundPhysical != nullptr) {
          pRVar42 = (RwReal *)((long)&this->m_aGroundOffsets[0].z + lVar45);
          vecOffset_03.z = *pRVar42;
          vecOffset_03.x = pRVar42[-2];
          vecOffset_03.y = pRVar42[-1];
          scratchVec = groundPhysical->GetSpeed(vecOffset_03);
          wheelRelativeSurfaceSpeed[wheelSurfIdx].x -= scratchVec.x;
          wheelRelativeSurfaceSpeed[wheelSurfIdx].y -= scratchVec.y;
          wheelRelativeSurfaceSpeed[wheelSurfIdx].z -= scratchVec.z;
        }
        lVar30 = lVar30 + 8;
        lVar45 = lVar45 + 0xc;
      } while (lVar30 != 0x20);
      fVar48 = this->m_aWheelRatios[0];
      if ((fVar48 < 1.0) || (fVar57 = this->m_aWheelRatios[1], fVar57 < 1.0)) {
        bVar16 = 1.0 <= fVar48;
        fVar57 = this->m_aWheelColPoints[bVar16].m_vecNormal.z;
        if (0.35 < fVar57) {
                    
          suspLineStabilizerDir[0].z = -fVar57;
          suspLineStabilizerDir[0].x = -this->m_aWheelColPoints[bVar16].m_vecNormal.x;
          suspLineStabilizerDir[0].y = -this->m_aWheelColPoints[bVar16].m_vecNormal.y;
        }
        fVar57 = this->m_aWheelRatios[1];
        bVar16 = fVar57 < 1.0;
        fVar61 = this->m_aWheelColPoints[bVar16].m_vecNormal.z;
        if (0.35 < fVar61) {
                    
          local_dc.z = -fVar61;
          local_dc.x = -this->m_aWheelColPoints[bVar16].m_vecNormal.x;
          local_dc.y = -this->m_aWheelColPoints[bVar16].m_vecNormal.y;
        }
      }
      if ((this->m_aWheelRatios[2] < 1.0) || (this->m_aWheelRatios[3] < 1.0)) {
        lVar30 = 2;
        if (1.0 <= this->m_aWheelRatios[2]) {
          lVar30 = 3;
        }
        fVar61 = this->m_aWheelColPoints[lVar30].m_vecNormal.z;
        if (0.35 < fVar61) {
                    
          local_d0.z = -fVar61;
          local_d0.x = -this->m_aWheelColPoints[lVar30].m_vecNormal.x;
          local_d0.y = -this->m_aWheelColPoints[lVar30].m_vecNormal.y;
        }
        lVar30 = 3;
        if (1.0 <= this->m_aWheelRatios[3]) {
          lVar30 = 2;
        }
        fVar61 = this->m_aWheelColPoints[lVar30].m_vecNormal.z;
        if (0.35 < fVar61) {
                    
          local_c4.z = -fVar61;
          local_c4.x = -this->m_aWheelColPoints[lVar30].m_vecNormal.x;
          local_c4.y = -this->m_aWheelColPoints[lVar30].m_vecNormal.y;
        }
      }
      if (fVar48 < 1.0) {
        this->ApplySpringDampening((this->m_pHandlingData)->m_fSuspensionDampingLevel,springDampScalarLine[0]
                   ,suspLineStabilizerDir[0],suspensionContactWorld[0],wheelRelativeSurfaceSpeed[0]);
        fVar57 = this->m_aWheelRatios[1];
      }
      if (fVar57 < 1.0) {
        this->ApplySpringDampening((this->m_pHandlingData)->m_fSuspensionDampingLevel,springDampScalarLine[1]
                   ,local_dc,suspensionDampContactFlFr,suspDampRelVel_FR);
      }
      if (this->m_aWheelRatios[2] < 1.0) {
        this->ApplySpringDampening((this->m_pHandlingData)->m_fSuspensionDampingLevel,springDampScalarLine[2]
                   ,local_d0,suspensionDampContactRearLeft,suspDampRelVel_RL);
      }
      if (this->m_aWheelRatios[3] < 1.0) {
        this->ApplySpringDampening((this->m_pHandlingData)->m_fSuspensionDampingLevel,springDampScalarLine[3]
                   ,local_c4,suspensionDampContactRearRight,suspDampRelVel_RR);
      }
      lVar45 = 0;
      lVar30 = 0;
      do {
        const size_t wheelSurfIdxB = static_cast<size_t>(lVar45 / 0xc);
        vecOffset_04 = suspensionContactWorld[wheelSurfIdxB];
        scratchVec = this->GetSpeed(vecOffset_04);
        wheelRelativeSurfaceSpeed[wheelSurfIdxB] = scratchVec;
        groundPhysical = *(CPhysical **)((char*)this->m_aGroundPhysicalPtrs.data() + lVar30);
        if (groundPhysical != nullptr) {
          pRVar42 = (RwReal *)((long)&this->m_aGroundOffsets[0].z + lVar45);
          vecOffset_05.z = *pRVar42;
          vecOffset_05.x = pRVar42[-2];
          vecOffset_05.y = pRVar42[-1];
          scratchVec = groundPhysical->GetSpeed(vecOffset_05);
          wheelRelativeSurfaceSpeed[wheelSurfIdxB].x -= scratchVec.x;
          wheelRelativeSurfaceSpeed[wheelSurfIdxB].y -= scratchVec.y;
          wheelRelativeSurfaceSpeed[wheelSurfIdxB].z -= scratchVec.z;
        }
        lVar30 = lVar30 + 8;
        lVar45 = lVar45 + 0xc;
      } while (lVar30 != 0x20);
      }
      mat = this->m_matrix;
                    
      pfVar39 = &this->m_GasPedal;
                    
      forwardSpeedAlongGround = this->m_vecMoveSpeed.y * mat->GetForward().y
                  + mat->GetForward().x *
                    this->m_vecMoveSpeed.x +
                  mat->GetForward().z * this->m_vecMoveSpeed.z;
      fVar57 = (this->m_pHandlingData)->m_transmissionData.CalculateDriveAcceleration(
                          *pfVar39, this->m_nCurrentGear,
                          this->m_fGearChangeCount, forwardSpeedAlongGround, (float *)0x0,
                          (float *)0x0, this->m_NumDriveWheelsOnGround, CCheat::IsActive(CHEAT_PERFECT_HANDLING));
      fVar48 = CTimer::ms_fTimeStep;
      if (((uint8)(entityInfo >> 3 | 8) == 8)
         || (((uint8)m_pHandlingData->m_nHandlingFlags >> 3 & 1) == 0)) {
        fVar64 = m_pHandlingData->m_fBrakeBias;
        bVar16 = false;
        fVar75 = m_pHandlingData->m_fTractionBias + m_pHandlingData->m_fTractionBias;
        fVar61 = fVar64 + fVar64;
        fVar64 = (1.0 - fVar64) + (1.0 - fVar64);
      }
      else {
        bVar16 = true;
        fVar61 = fVar75;
        fVar64 = fVar75;
      }
      fVar57 = fVar57 / this->m_fVelocityFrequency;
      uVar32 = 0;
      fVar71 = this->m_BrakePedal * m_pHandlingData->m_fBrakeDeceleration *
               CTimer::ms_fTimeStep;
      vecPtrB = &this->m_vecAveGroundNormal;
      pfVar44 = this->m_WheelCounts.data();
      vecPtrA = &this->m_aWheelColPoints[0].m_vecNormal;
      this->m_NumDriveWheelsOnGroundLastFrame = this->m_NumDriveWheelsOnGround;
      this->m_nNoOfContactWheels = '\0';
      this->m_NumDriveWheelsOnGround = '\0';
      do {
        fVar74 = 4.0;
        if ((pfVar44[-8] < 1.0) || (fVar74 = *pfVar44 - fVar48, 0.0 < fVar74)) {
          *pfVar44 = fVar74;
          UVar6 = this->m_nNoOfContactWheels;
          this->m_nNoOfContactWheels = UVar6 + '\x01';
          if ((uVar32 & 0xfffe) == 2) {
            this->m_NumDriveWheelsOnGround = '\x01';
          }
          if (UVar6 == '\0') {
            (this->m_vecAveGroundNormal).z = vecPtrA->z;
            testResistanceX = vecPtrA->y;
            vecPtrB->x = vecPtrA->x;
            vecPtrB->y = testResistanceX;
          }
          else {
                    
            fVar66 = (this->m_vecAveGroundNormal).y;
            (this->m_vecAveGroundNormal).x =
                 vecPtrA->x + (this->m_vecAveGroundNormal).x;
            fVar74 = (this->m_vecAveGroundNormal).z;
            (this->m_vecAveGroundNormal).y = vecPtrA->y + fVar66;
            (this->m_vecAveGroundNormal).z = vecPtrA->z + fVar74;
          }
        }
        else {
          *pfVar44 = 0.0;
        }
        uVar32 = uVar32 + 1;
        pfVar44 = pfVar44 + 1;
        vecPtrA = (CVector *)((long)(vecPtrA + 3) + 8);
      } while (uVar32 != 4);
      fVar74 = 1.0;
      fVar48 = fVar74;
      if (!bVar16) {
        fVar48 = 2.0 - fVar75;
      }
      if (this->m_nNoOfContactWheels == 0) {
        (this->m_vecAveGroundNormal).x = 0.0;
        (this->m_vecAveGroundNormal).y = 0.0;
        mat = this->m_matrix;
        (this->m_vecAveGroundNormal).z = 1.0;
      }
      else {
                    
        mat = this->m_matrix;
        fVar66 = 1.0 / (float)this->m_nNoOfContactWheels;
        fVar59 = fVar66 * (this->m_vecAveGroundNormal).x;
        fVar53 = fVar66 * (this->m_vecAveGroundNormal).y;
        fVar66 = fVar66 * (this->m_vecAveGroundNormal).z;
        (this->m_vecAveGroundNormal).x = fVar59;
        (this->m_vecAveGroundNormal).y = fVar53;
        (this->m_vecAveGroundNormal).z = fVar66;
                    
        if (fVar53 * mat->GetUp().y + mat->GetUp().x * fVar59 + mat->GetUp().z * fVar66 < -0.5) {
                    
          (this->m_vecAveGroundNormal).x = -fVar59;
          (this->m_vecAveGroundNormal).y = -fVar53;
          (this->m_vecAveGroundNormal).z = -fVar66;
        }
      }
      frontWheelContactPos.x = 0.0;
      bVar16 = this->m_aWheelRatios[1] <= this->m_aWheelRatios[0];
      frontWheelContactPos.y = ((collisionData->m_pLines)->m_vecStart).y;
      frontWheelContactPos.z =
           (((collisionData->m_pLines)->m_vecStart).z -
           this->m_fSuspensionLength[0] * this->m_aWheelRatios[bVar16]) -
           static_cast<CVehicleModelInfo*>(modelInfo)->m_fWheelSizeFront * 0.5f;
      scratchVec = mat->TransformVector(frontWheelContactPos);
      frontWheelContactPos.z = scratchVec.z;
      frontWheelContactPos.y = scratchVec.y;
      frontWheelContactPos.x = scratchVec.x;
      rearWheelContactPos.x = 0.0;
      rearWheelContactPos.y = collisionData->m_pLines[3].m_vecStart.y;
      lVar30 = 2;
      if (this->m_aWheelRatios[3] <= this->m_aWheelRatios[2]) {
        lVar30 = 3;
      }
      rearWheelContactPos.z =
           (collisionData->m_pLines[2].m_vecStart.z -
           this->m_fSuspensionLength[2] * this->m_aWheelRatios[lVar30]) -
           static_cast<CVehicleModelInfo*>(modelInfo)->m_fWheelSizeRear * 0.5f;
      scratchVec = this->m_matrix->TransformVector(rearWheelContactPos);
      rearWheelContactPos.z = scratchVec.z;
      rearWheelContactPos.y = scratchVec.y;
      rearWheelContactPos.x = scratchVec.x;
      entityInfo = BikePC_EntityTypeStatusByte(this);
      fVar66 = this->m_fExtraTractionMult * 0.0039999997 * m_pHandlingData->m_fTractionMultiplier * 0.25;
      if (((uint8)entityInfo < 8) ||
          (((uint8)this->nBikeFlags & kBikeFlagsMask_PickupOrStand) != kBikeFlags_OnSideStand_Bit)) {
        if ((0.01 <= std::fabs(this->m_vecMoveSpeed.x)) ||
           ((0.01 <= std::fabs(this->m_vecMoveSpeed.y) ||
            (this->m_fSteerAngle != 0.0)))) {
                    
          if ((forwardSpeedAlongGround <= 0.01) ||
             ((this->m_WheelCounts[0] <= 0.0 && (this->m_WheelCounts[1] <= 0.0)))) {
            fVar53 = 1.0;
          }
          else {
            fVar53 = 1.0;
            if ((uint8)entityInfo < 8) {
                    
                    
              colPointScratch.m_nSurfaceTypeA = static_cast<eSurfaceType>('<');
              colPointScratch.m_nSurfaceTypeB = static_cast<eSurfaceType>(1);
              fVar53 = this->m_BikeHandling->m_fSpeedSteer;
              fVar59 = g_surfaceInfos.GetAdhesiveLimit(&colPointScratch);
                    
              fVar59 = fVar59 * fVar66 * fVar53 * 4.0;
              iVar18 = g_surfaceInfos.GetAdhesionGroup(
                                  (SurfaceId)this->m_aWheelColPoints[lVar30].m_nSurfaceTypeB);
              if ((iVar18 == 3) ||
                 (iVar18 = g_surfaceInfos.GetAdhesionGroup(
                                      (SurfaceId)this->m_aWheelColPoints[lVar30].m_nSurfaceTypeB),
                 iVar18 == 4)) {
                fVar59 = fVar59 * this->m_BikeHandling->m_fSlipSteer;
              }
              fVar53 = std::min(fVar59 / (forwardSpeedAlongGround * forwardSpeedAlongGround), 1.0f);
              fVar53 = asinf(fVar53);
              fVar59 = this->m_fSteerAngle;
              fVar53 = fVar53 / ((m_pHandlingData->m_fSteeringLock * 3.1415927) / 180.0);
              if (((fVar59 < 0.0) && (this->m_RideAnimData.LeanAngle < 0.0)) ||
                 ((0.0 < fVar59 && (0.0 < this->m_RideAnimData.LeanAngle)))) {
                fVar53 = fVar53 + fVar53;
              }
              entityInfo = BikePC_EntityTypeStatusByte(this);
              fVar53 = std::min(fVar53, 1.0f);
            }
          }
          if (7 < (uint8)entityInfo) {
            fVar53 = 1.0;
          }
          fVar53 = this->m_fSteerAngle * fVar53;
        }
        else {
                    
          fVar53 = powf(0.96,CTimer::ms_fTimeStep);
          fVar53 = fVar53 * this->m_RideAnimData.BarSteerAngle;
        }
        this->m_RideAnimData.BarSteerAngle = fVar53;
      }
      else {
        fVar53 = this->m_RideAnimData.BarSteerAngle;
        if (fVar53 < 0.34906587) {
          fVar53 = fVar53 + CTimer::ms_fTimeStep * 0.02617994;
        }
        this->m_RideAnimData.BarSteerAngle = fVar53;
      }
      fVar49 = this->m_vecMoveSpeed.x;
      fVar59 = this->m_vecMoveSpeed.y;
      uVar4 = m_pHandlingData->m_nHandlingFlags;
      fVar50 = this->m_vecMoveSpeed.z;
      if ((uVar4 >> 0x17 & 1) == 0) {
        if ((0.0 < this->m_WheelCounts[0]) || (0.0 < this->m_WheelCounts[1])) {
                    
          fVar51 = sinf(fVar53);
                    
          colPointScratch.m_vecPoint.y = cosf(fVar53);
          colPointScratch.m_vecPoint.x = -fVar51;
                    
          colPointScratch.m_vecPoint.z = 0.0;
          scratchVec = this->m_matrix->TransformVector(colPointScratch.m_vecPoint);
                    
          fVar53 = this->m_aWheelColPoints[bVar16].m_vecNormal.y;
          fVar51 = this->m_aWheelColPoints[bVar16].m_vecNormal.x;
          fVar67 = this->m_aWheelColPoints[bVar16].m_vecNormal.z;
          fVar69 = scratchVec.y * fVar53 + fVar51 * scratchVec.x +
                   fVar67 * scratchVec.z;
                    
          wheelFwdAxis.z = scratchVec.z - fVar69 * fVar67;
          wheelFwdAxis.y = scratchVec.y - fVar69 * fVar53;
          wheelFwdAxis.x = scratchVec.x - fVar69 * fVar51;
          wheelFwdAxis.Normalise();
          scratchVec = CrossProduct(wheelFwdAxis, this->m_aWheelColPoints[bVar16].m_vecNormal);
          wheelSideAxis.x = scratchVec.x;
          wheelSideAxis.y = scratchVec.y;
          wheelSideAxis.z = scratchVec.z;
          wheelSideAxis.Normalise();
          if (bVar40 != 0) {
            wheelSideAxis.z = 0.0;
          }
                    
          wheelThrust = 0.0;
          this->m_aWheelColPoints[bVar16].m_nSurfaceTypeA = static_cast<eSurfaceType>('<');
          fVar53 = g_surfaceInfos.GetAdhesiveLimit(
                              &this->m_aWheelColPoints[bVar16]);
          if (0.0 < this->m_fBrakingSlide) {
                    
            iVar18 = g_surfaceInfos.GetAdhesionGroup(
                                (SurfaceId)this->m_aWheelColPoints[bVar16].m_nSurfaceTypeB);
            fVar74 = 0.7;
            if (2 < iVar18 - 1U) {
              fVar74 = 1.0;
            }
          }
          fVar53 = fVar66 * fVar53;
          if (entityInfo < 8) {
                    
            fVar51 = g_surfaceInfos.GetWetMultiplier(
                                (SurfaceId)this->m_aWheelColPoints[bVar16].m_nSurfaceTypeB);
            fVar53 = fVar53 * fVar51;
          }
          wheelStatesForProcess[0] = this->m_WheelStates[0];
          vecOffset.y = frontWheelContactPos.y;
          vecOffset.x = frontWheelContactPos.x;
          vecOffset.z = frontWheelContactPos.z;
          fVar51 = fVar53 * 0.4;
          if (this->m_nWheelStatus[0] != '\x01') {
            fVar51 = fVar53;
          }
          scratchVec = this->GetSpeed(vecOffset);
          colPointScratch.m_vecPoint.z = scratchVec.z;
          colPointScratch.m_vecPoint.y = scratchVec.y;
          colPointScratch.m_vecPoint.x = scratchVec.x;
          if (this->m_aGroundPhysicalPtrs[bVar16] != nullptr) {
            scratchVec = this->m_aGroundPhysicalPtrs[bVar16]->GetSpeed(this->m_aGroundOffsets[bVar16]);
                    
            colPointScratch.m_vecPoint.x =
                 colPointScratch.m_vecPoint.x - scratchVec.x;
            colPointScratch.m_vecPoint.y =
                 colPointScratch.m_vecPoint.y - scratchVec.y;
            colPointScratch.m_vecPoint.z =
                 colPointScratch.m_vecPoint.z - scratchVec.z;
          }
          this->ProcessBikeWheel(wheelFwdAxis,wheelSideAxis,
                     colPointScratch.m_vecPoint,frontWheelContactPos,2,wheelThrust,fVar71 * fVar61,
                     fVar75 * fVar51,fVar74,'\0',this->m_aWheelAngularVelocity.data(),
                     wheelStatesForProcess.data(),(eBikeWheelSpecial)0,(uint16)this->m_nWheelStatus[0]);
          if ((((uint8)extraHandlingFlags >> 2 & 1) != 0) && (wheelStatesForProcess[0] - WHEEL_STATE_SPINNING < 2))
          {
            wheelStatesForProcess[0] = WHEEL_STATE_NORMAL;
          }
        }
        else {
          fVar74 = this->m_aWheelAngularVelocity[0] * 0.95;
          this->m_aWheelAngularVelocity[0] = fVar74;
          this->m_aWheelPitchAngles[0] = fVar74 + this->m_aWheelPitchAngles[0];
        }
      }
      if ((0.0 < this->m_WheelCounts[2]) || (0.0 < this->m_WheelCounts[3])) {
                    
        mat = this->m_matrix;
        uVar28 = mat->GetForward().x;
        uVar33 = mat->GetForward().y;
                    
        wheelSideAxis.x = mat->GetRight().x;
        wheelSideAxis.y = mat->GetRight().y;
        wheelSideAxis.z = mat->GetRight().z;
        fVar74 = this->m_aWheelColPoints[lVar30].m_vecNormal.y;
        fVar53 = this->m_aWheelColPoints[lVar30].m_vecNormal.x;
        fVar51 = this->m_aWheelColPoints[lVar30].m_vecNormal.z;
        fVar67 = (float)uVar33 * fVar74 + fVar53 * (float)uVar28 + fVar51 * mat->GetForward().z;
                    
        wheelFwdAxis.z = mat->GetForward().z - fVar67 * fVar51;
        wheelFwdAxis.y = (float)uVar33 - fVar67 * fVar74;
        wheelFwdAxis.x = (float)uVar28 - fVar67 * fVar53;
        wheelFwdAxis.Normalise();
        scratchVec = CrossProduct(wheelFwdAxis, this->m_aWheelColPoints[lVar30].m_vecNormal);
        wheelSideAxis.x = scratchVec.x;
        wheelSideAxis.y = scratchVec.y;
        wheelSideAxis.z = scratchVec.z;
        wheelSideAxis.Normalise();
        if (bVar40 != 0) {
          wheelSideAxis.z = 0.0;
        }
        fVar74 = fVar66;
        if ((*(uint8 *)&this->m_nVehicleUpperFlags >> 5 & 1) == 0) {
          if (this->m_nBrakesOn == 0) {
            fVar51 = this->m_fTyreTemp;
            fVar53 = fVar71;
            if ((fVar51 < 1.0) && (0.75 < *pfVar39)) {
              fVar74 = this->m_fSteerAngle;
              mat = this->m_matrix
              ;
                    
              fVar74 = (fVar74 - fVar74 * fVar51) *
                       this->m_fTurnMass * -0.0007;
                    
              vecOffset_09.x = mat->GetRight().x * fVar74 * CTimer::ms_fTimeStep;
              vecOffset_09.y = fVar74 * mat->GetRight().y * CTimer::ms_fTimeStep;
              vecOffset_09.z = fVar74 * mat->GetRight().z * CTimer::ms_fTimeStep;
              this->ApplyTurnForce(handlingTorqueRefAxis,vecOffset_09);
              fVar74 = fVar66 * fVar51;
            }
          }
          else {
            mat = this->m_matrix;
            fVar74 = this->m_fSteerAngle *
                     this->m_fTurnMass * -0.0007;
                    
                    
            vecOffset_08.x = mat->GetRight().x * fVar74 * CTimer::ms_fTimeStep;
            vecOffset_08.y = fVar74 * mat->GetRight().y * CTimer::ms_fTimeStep;
            vecOffset_08.z = fVar74 * mat->GetRight().z * CTimer::ms_fTimeStep;
            this->ApplyTurnForce(handlingTorqueRefAxis,vecOffset_08);
            fVar53 = 0.0;
            fVar74 = 0.0;
          }
        }
        else {
          fVar53 = 20000.0;
          this->m_fTyreTemp = 1.0;
        }
        fVar51 = wheelThrust;
        wheelThrust = fVar57;
                    
        this->m_aWheelColPoints[lVar30].m_nSurfaceTypeA = static_cast<eSurfaceType>('<');
        bVar12 = false;
        bVar13 = true;
        bVar14 = false;
        if (0.0 < fVar51) {
          bVar12 = false;
          bVar13 = false;
          bVar14 = true;
          if (fVar71 == fVar71) {
            bVar12 = fVar71 < 0.0;
            bVar13 = fVar71 == 0.0;
            bVar14 = false;
          }
        }
        fVar57 = 0.0;
        if (bVar13 || bVar12 != bVar14) {
          fVar57 = fVar71;
        }
        fVar71 = fVar57;
        fVar57 = g_surfaceInfos.GetAdhesiveLimit(
                            &this->m_aWheelColPoints[lVar30]);
        if (this->m_fBrakingSlide <= 0.0) {
          fVar51 = 1.0;
        }
        else {
                    
          iVar18 = g_surfaceInfos.GetAdhesionGroup(
                              (SurfaceId)this->m_aWheelColPoints[lVar30].m_nSurfaceTypeB);
          fVar51 = 0.7;
          if (2 < iVar18 - 1U) {
            fVar51 = 1.0;
          }
        }
        fVar74 = fVar74 * fVar57;
        if (entityInfo < 8) {
                    
          fVar57 = g_surfaceInfos.GetWetMultiplier(
                              (SurfaceId)this->m_aWheelColPoints[lVar30].m_nSurfaceTypeB);
          fVar74 = fVar74 * fVar57;
        }
        wheelStatesForProcess[1] = this->m_WheelStates[1];
        vecOffset_01.y = rearWheelContactPos.y;
        vecOffset_01.x = rearWheelContactPos.x;
        vecOffset_01.z = rearWheelContactPos.z;
        fVar57 = fVar74 * 0.4;
        if (this->m_nWheelStatus[1] != '\x01') {
          fVar57 = fVar74;
        }
        scratchVec = this->GetSpeed(vecOffset_01);
        colPointScratch.m_vecPoint.z = scratchVec.z;
        colPointScratch.m_vecPoint.y = scratchVec.y;
        colPointScratch.m_vecPoint.x = scratchVec.x;
        if (this->m_aGroundPhysicalPtrs[lVar30] != nullptr) {
          scratchVec = this->m_aGroundPhysicalPtrs[lVar30]->GetSpeed(this->m_aGroundOffsets[lVar30]);
                    
          colPointScratch.m_vecPoint.x =
               colPointScratch.m_vecPoint.x - scratchVec.x;
          colPointScratch.m_vecPoint.y =
               colPointScratch.m_vecPoint.y - scratchVec.y;
          colPointScratch.m_vecPoint.z =
               colPointScratch.m_vecPoint.z - scratchVec.z;
        }
        this->ProcessBikeWheel(wheelFwdAxis,wheelSideAxis,
                   colPointScratch.m_vecPoint,rearWheelContactPos,2,wheelThrust,fVar64 * fVar53,
                   fVar48 * fVar57,fVar51,'\x01',this->m_aWheelAngularVelocity.data() + 1,
                   wheelStatesForProcess.data() + 1,(eBikeWheelSpecial)1,(uint16)this->m_nWheelStatus[1]);
        if (!((((uint8)extraHandlingFlags >> 2 & 1) == 0) || (1 < wheelStatesForProcess[1] - WHEEL_STATE_SPINNING))) {
          wheelStatesForProcess[1] = WHEEL_STATE_NORMAL;
          if (this->m_nBrakesOn == 0) {
            if (this->m_fTyreTemp < 1.0) {
              this->m_fTyreTemp = this->m_fTyreTemp + CTimer::ms_fTimeStep * 0.005;
            }
          }
        }
      }
      else {
        if ((*(uint8 *)&this->m_nVehicleUpperFlags >> 5 & 1) == 0) {
          if (fVar57 == 0.0) {
            fVar48 = this->m_aWheelAngularVelocity[1];
          }
          else {
            fVar48 = this->m_aWheelAngularVelocity[1];
            if (fVar57 <= 0.0) {
              if (-1.0 < fVar48) {
                fVar57 = 0.05;
                fVar48 = fVar48 + fVar57;
                this->m_aWheelAngularVelocity[1] = fVar48;
              }
            }
            else if (fVar48 < 1.0) {
              fVar57 = -0.1;
              fVar48 = fVar48 + fVar57;
              this->m_aWheelAngularVelocity[1] = fVar48;
            }
          }
        }
        else {
          this->m_aWheelAngularVelocity[1] = 0.0;
          fVar48 = 0.0;
        }
        this->m_aWheelPitchAngles[1] = this->m_aWheelPitchAngles[1] + CTimer::ms_fTimeStep * fVar48;
        if ((this->m_nBrakesOn == 0) || (this->m_WheelStates[1] != WHEEL_STATE_SPINNING)) {
          if (this->m_fTyreTemp < 1.0) {
            this->m_fTyreTemp = this->m_fTyreTemp + CTimer::ms_fTimeStep * 0.005;
          }
        }
        else {
          fVar48 = this->m_fTyreTemp + CTimer::ms_fTimeStep * -0.002;
          this->m_fTyreTemp = fVar48;
          if (fVar48 < 0.0) {
            this->m_fTyreTemp = 0.0;
          }
        }
      }
      if ((uVar4 >> 0x17 & 1) != 0) {
        if ((0.0 < this->m_WheelCounts[0]) || (0.0 < this->m_WheelCounts[1])) {
                    
          fVar57 = this->m_RideAnimData.BarSteerAngle;
                    
          fVar48 = sinf(fVar57);
                    
          wheelFwdAxis.y = cosf(fVar57);
          wheelFwdAxis.x = -fVar48;
                    
          wheelFwdAxis.z = 0.0;
          scratchVec = this->m_matrix->TransformVector(wheelFwdAxis);
                    
          fVar48 = this->m_aWheelColPoints[bVar16].m_vecNormal.y;
          fVar57 = this->m_aWheelColPoints[bVar16].m_vecNormal.x;
          fVar64 = this->m_aWheelColPoints[bVar16].m_vecNormal.z;
          fVar74 = scratchVec.y * fVar48 + fVar57 * scratchVec.x +
                   fVar64 * scratchVec.z;
                    
          wheelFwdAxis.z = scratchVec.z - fVar74 * fVar64;
          wheelFwdAxis.y = scratchVec.y - fVar74 * fVar48;
          wheelFwdAxis.x = scratchVec.x - fVar74 * fVar57;
          wheelFwdAxis.Normalise();
          scratchVec = CrossProduct(wheelFwdAxis, this->m_aWheelColPoints[bVar16].m_vecNormal);
          wheelSideAxis.x = scratchVec.x;
          wheelSideAxis.y = scratchVec.y;
          wheelSideAxis.z = scratchVec.z;
          wheelSideAxis.Normalise();
                    
          wheelThrust = 0.0;
          this->m_aWheelColPoints[bVar16].m_nSurfaceTypeA = static_cast<eSurfaceType>('<');
          fVar48 = g_surfaceInfos.GetAdhesiveLimit(
                              &this->m_aWheelColPoints[bVar16]);
          if (this->m_fBrakingSlide <= 0.0) {
            fVar57 = 1.0;
          }
          else {
                    
            iVar18 = g_surfaceInfos.GetAdhesionGroup(
                                (SurfaceId)this->m_aWheelColPoints[bVar16].m_nSurfaceTypeB);
            fVar57 = 0.7;
            if (2 < iVar18 - 1U) {
              fVar57 = 1.0;
            }
          }
          fVar66 = fVar66 * fVar48;
          if (entityInfo < 8) {
                    
            fVar48 = g_surfaceInfos.GetWetMultiplier(
                                (SurfaceId)this->m_aWheelColPoints[bVar16].m_nSurfaceTypeB);
            fVar66 = fVar66 * fVar48;
          }
          wheelStatesForProcess[0] = this->m_WheelStates[0];
          vecOffset_00.y = frontWheelContactPos.y;
          vecOffset_00.x = frontWheelContactPos.x;
          vecOffset_00.z = frontWheelContactPos.z;
          fVar48 = fVar66 * 0.4;
          if (this->m_nWheelStatus[0] != '\x01') {
            fVar48 = fVar66;
          }
          scratchVec = this->GetSpeed(vecOffset_00);
          colPointScratch.m_vecPoint.z = scratchVec.z;
          colPointScratch.m_vecPoint.y = scratchVec.y;
          colPointScratch.m_vecPoint.x = scratchVec.x;
          if (this->m_aGroundPhysicalPtrs[bVar16] != nullptr) {
            scratchVec = this->m_aGroundPhysicalPtrs[bVar16]->GetSpeed(this->m_aGroundOffsets[bVar16]);
                    
            colPointScratch.m_vecPoint.x =
                 colPointScratch.m_vecPoint.x - scratchVec.x;
            colPointScratch.m_vecPoint.y =
                 colPointScratch.m_vecPoint.y - scratchVec.y;
            colPointScratch.m_vecPoint.z =
                 colPointScratch.m_vecPoint.z - scratchVec.z;
          }
          this->ProcessBikeWheel(wheelFwdAxis,wheelSideAxis,
                     colPointScratch.m_vecPoint,frontWheelContactPos,2,wheelThrust,fVar61 * fVar71,
                     fVar75 * fVar48,fVar57,'\0',this->m_aWheelAngularVelocity.data(),
                     wheelStatesForProcess.data(),(eBikeWheelSpecial)0,(uint16)this->m_nWheelStatus[0]);
          if ((((uint8)extraHandlingFlags >> 2 & 1) != 0) && (wheelStatesForProcess[0] - WHEEL_STATE_SPINNING < 2))
          {
            wheelStatesForProcess[0] = WHEEL_STATE_NORMAL;
          }
        }
        else {
          fVar48 = this->m_aWheelAngularVelocity[0] * 0.95;
          this->m_aWheelAngularVelocity[0] = fVar48;
          this->m_aWheelPitchAngles[0] =
               this->m_aWheelPitchAngles[0] + CTimer::ms_fTimeStep * fVar48;
        }
      }
      fVar48 = 0.0;
      this->m_aGroundPhysicalPtrs[1] = nullptr;
      this->m_aGroundPhysicalPtrs[0] = nullptr;
      this->m_aGroundPhysicalPtrs[3] = nullptr;
      this->m_aGroundPhysicalPtrs[2] = nullptr;
      driverOrPassengerPed = this->m_pDriver;
      if ((driverOrPassengerPed != nullptr) &&
         (pCVar21 = RpAnimBlendClumpGetAssociation
                              ((RpClump *)driverOrPassengerPed->m_pRwObject,0xc3)
         , pCVar21 != nullptr)) {
        fVar48 = pCVar21->m_BlendAmount * 0.17453294;
      }
      if (bVar40 != 0) {
                    
        (this->m_vecAveGroundNormal).x = 0.0;
        (this->m_vecAveGroundNormal).y = 0.0;
        mat = this->m_matrix;
        (this->m_vecAveGroundNormal).z = 1.0;
        scratchVec = CrossProduct(mat->GetForward(), *vecPtrB);
        wheelFwdAxis.x = scratchVec.x;
        wheelFwdAxis.y = scratchVec.y;
        wheelFwdAxis.z = scratchVec.z;
        wheelFwdAxis.Normalise();
        scratchVec = CrossProduct(wheelFwdAxis,
                              this->m_matrix->GetForward());
        (this->m_vecAveGroundNormal).x = scratchVec.x;
        (this->m_vecAveGroundNormal).y = scratchVec.y;
        (this->m_vecAveGroundNormal).z = scratchVec.z;
        vecPtrB->Normalise();
      }
      if ((((uint8)extraHandlingFlags >> 1 & 1) == 0) &&
          ((this->nBikeFlags & kBikeFlags_GettingPickedUp_Bit) == 0)) {
        if ((this->nBikeFlags & kBikeFlags_OnSideStand_Bit) == 0) {
                    
          fVar48 = powf(0.95,CTimer::ms_fTimeStep);
          fVar48 = fVar48 * this->m_RideAnimData.DesiredLeanAngle;
        }
        else {
                    
          fVar57 = powf(0.97,CTimer::ms_fTimeStep);
          fVar64 = this->m_RideAnimData.DesiredLeanAngle;
                    
          fVar61 = asinf(this->m_matrix->GetRight().z);
          fVar48 = fVar48 + fVar61 + 0.2617994;
          fVar48 = fVar57 * fVar64 - (fVar48 - fVar48 * fVar57);
        }
        this->m_RideAnimData.DesiredLeanAngle = fVar48;
      }
      else {
                    
        scratchVec = CrossProduct(this->m_matrix->GetForward(), *vecPtrB);
        (this->m_vecGroundRight).x = scratchVec.x;
        (this->m_vecGroundRight).y = scratchVec.y;
        (this->m_vecGroundRight).z = scratchVec.z;
        this->m_vecGroundRight.Normalise();
        fVar57 = 0.0;
        if (this->m_pAttachedTo == (CEntity *)0x0) {
          if (this->m_nNoOfContactWheels == '\0') {
            fVar57 = CTimer::ms_fTimeStep *
                     (this->m_fSteerAngle /
                     (((this->m_pHandlingData)->m_fSteeringLock * 3.1415927) / 180.0)) *
                     -0.5 * 0.008;
          }
          else {
            if ((*(uint8 *)&this->m_nPhysicalFlags >> 2 & 1) == 0) {
                    
              fVar49 = this->m_vecMoveSpeed.x - fVar49;
              fVar59 = this->m_vecMoveSpeed.y - fVar59;
              fVar64 = this->m_vecMoveSpeed.z - fVar50;
            }
            else {
                    
              fVar57 = (this->m_vecOldSpeedForPlayback).x;
              fVar61 = (this->m_vecOldSpeedForPlayback).y;
              fVar64 = (this->m_vecOldSpeedForPlayback).z;
              (this->m_vecOldSpeedForPlayback).x = fVar49;
              fVar49 = fVar49 - fVar57;
              (this->m_vecOldSpeedForPlayback).y = fVar59;
              fVar59 = fVar59 - fVar61;
              fVar64 = fVar50 - fVar64;
              (this->m_vecOldSpeedForPlayback).z = fVar50;
            }
                    
            fVar57 = fVar59 * (this->m_vecGroundRight).y +
                     (this->m_vecGroundRight).x * fVar49 +
                     (this->m_vecGroundRight).z * fVar64;
          }
        }
        fVar61 = this->m_BikeHandling->m_fMaxLean;
        fVar57 = fVar57 / (CTimer::ms_fTimeStep * 0.008);
        if (this->m_nWheelStatus[0] == '\x01') {
          fVar64 = fVar61 * 0.4;
          if (fVar57 <= fVar61 * 0.4) {
            fVar61 = fVar61 * -0.4;
            fVar64 = fVar57;
            if (fVar57 < fVar61) {
              fVar64 = fVar61;
            }
          }
        }
        else {
          if (fVar57 <= fVar61) {
            fVar61 = -fVar61;
            fVar64 = fVar57;
            if (fVar57 < fVar61) {
              fVar64 = fVar61;
            }
          }
          else {
            fVar64 = fVar61;
          }
        }
                    
        fVar57 = powf(this->m_BikeHandling->m_fDesLean,CTimer::ms_fTimeStep);
        fVar71 = this->m_RideAnimData.DesiredLeanAngle;
                    
        fVar61 = asinf(fVar64);
        fVar48 = ((fVar61 - fVar48) - (fVar61 - fVar48) * fVar57) + fVar71 * fVar57;
        this->m_RideAnimData.DesiredLeanAngle = fVar48;
      }
      this->m_RideAnimData.LeanAngle = fVar48;
      rearWheelStateAfterProcess = wheelStatesForProcess[1];
      fVar48 = this->m_GasPedal;
      this->m_WheelStates[0] = wheelStatesForProcess[0];
      entityInfo = BikePC_EntityTypeStatusByte(this);
      bVar16 = false;
      bVar12 = false;
      if (rearWheelStateAfterProcess == WHEEL_STATE_SPINNING) {
        bVar16 = false;
        bVar12 = true;
        if (fVar48 == fVar48) {
          bVar16 = fVar48 < 0.0;
          bVar12 = false;
        }
      }
      this->m_WheelStates[1] = rearWheelStateAfterProcess;
      rearWheelStateResolved = WHEEL_STATE_NORMAL;
      if (bVar16 == bVar12) {
        rearWheelStateResolved = rearWheelStateAfterProcess;
      }
      this->m_WheelStates[1] = rearWheelStateResolved;
      if ((uint8)entityInfo < 8) {
        this->ProcessSirenAndHorn(true);
      }
      else {
                    
        UVar5 = this->m_HornCounter;
        if (UVar5 != 0) {
          this->m_HornCounter = UVar5 - 1;
        }
      }
    }
    else {
    this->SkipPhysics();
    bikeFlagsSnapshot = this->nBikeFlags;
    this->m_nVehicleUpperFlags =
         (uint64)((uint32)this->m_nVehicleUpperFlags & 0xffffffffdeffffff);
    if ((bikeFlagsSnapshot & kBikeFlags_OnSideStand_Bit) != 0) {
      fVar48 = this->m_RideAnimData.BarSteerAngle;
      if (fVar48 < 0.34906587) {
                    
        this->m_RideAnimData.BarSteerAngle = fVar48 + CTimer::ms_fTimeStep * 0.017453292;
      }
                    
                    
      fVar48 = powf(0.97,CTimer::ms_fTimeStep);
      fVar57 = this->m_matrix->GetRight().z;
      if ((1.0 < fVar57) || (-1.0 <= fVar57)) {
        fVar61 = 1.0;
        if (fVar57 <= 1.0) {
          fVar61 = fVar57;
        }
      }
      else {
        fVar61 = -1.0;
      }
      fVar64 = this->m_RideAnimData.DesiredLeanAngle;
                    
      fVar57 = asinf(fVar61);
      fVar48 = fVar48 * fVar64 - ((fVar57 + 0.2617994) - (fVar57 + 0.2617994) * fVar48);
      this->m_RideAnimData.DesiredLeanAngle = fVar48;
      this->m_RideAnimData.LeanAngle = fVar48;
    }
    }
    if ((250.0 <= this->m_fHealth) ||
       ((entityInfo & 0xf8) == 0x28)) {
      pFVar22 = this->m_pFireParticle;
      this->m_BlowUpTimer = 0.0;
      if (pFVar22 != nullptr) {
        pFVar22->Kill();
        this->m_pFireParticle = nullptr;
      }
    }
    else {
                    
      if (((this->m_nVehicleType != 10) &&
          (pRVar26 = this->m_pRwObject,
          pRVar26 != nullptr)) &&
         (this->m_pFireParticle == nullptr)) {

        // Windows FUN_006b9250 lines 1224, 1227-1230:
        //   iVar5  = *(int*)(this->m_pRwObject + 4) + 0x10;             // &(parent->modelling)
        //   iVar15 = *(int*)((&CModelInfo::ms_modelInfoPtrs)[modelIdx] + 0x5c); // m_pVehicleStruct
        //   pos    = *(CVector*)(iVar15 + 0x54);                        // m_avDummyPos[DUMMY_ENGINE=7]
        // The previous restoration used `+ 0x54` directly on the CBaseModelInfo pointer (skipping the
        // CVehicleModelInfo::m_pVehicleStruct indirection — read garbage from the model-info area)
        // and `+ 0x20` on the RwFrame (pointed into the middle of the modelling matrix). Both fixed.
        const auto* const vehStruct = static_cast<CVehicleModelInfo*>(
            CModelInfo::GetModelInfo(this->m_nModelIndex))->m_pVehicleStruct;
        const CVector fireBikeFxPos = vehStruct->m_avDummyPos[DUMMY_ENGINE];
        auto* const parentFrame = static_cast<RwFrame*>(pRVar26->parent);
        pFVar22 = g_fxMan.CreateFxSystem("fire_bike", fireBikeFxPos,
                             RwFrameGetMatrix(parentFrame), false);
        this->m_pFireParticle = pFVar22;
        if (pFVar22 != nullptr) {
                    
          pFVar22->Play();
          {
            CEventVehicleOnFire evt{(CVehicle*)this};
            GetEventGlobalGroup()->Add(&evt, false);
          }
        }
      }
                    
      fVar48 = this->m_BlowUpTimer + (float)(uint32)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
      this->m_BlowUpTimer = fVar48;
      if (5000.0 < fVar48) {
        this->BlowUpCar(this->m_Damager, 0);
      }
    }
    this->ProcessDelayedExplosion();
    vecPtrB = &this->m_vecMoveSpeed;
                    
    fVar61 = vecPtrB->x;
    fVar64 = this->m_vecMoveSpeed.y;
    fVar71 = this->m_vecMoveSpeed.z;
    lVar30 = 0;
    fVar57 = 0.0;
    fVar48 = 0.0;
    pfVar39 = this->m_aWheelRatios.data();
    do {
      fVar74 = *pfVar39;
      if (((0.040000003 < fVar64 * fVar64 + fVar61 * fVar61 + fVar71 * fVar71) && (lVar30 == 0)) &&
         (fVar75 = pfVar39[4] - fVar74, 0.3 < fVar75)) {
                    
        bVar40 = entityInfo >> 3;
        if (bVar40 == 0) {
                    
          if (fVar57 < fVar75) {
            fVar57 = fVar75;
          }
        }
        else if ((fVar57 < fVar75) && (bVar40 == 3)) {
          fVar57 = fVar75;
        }
      }
      if ((fVar74 < 1.0) && (entityInfo < 8))
      {
                    
        iVar18 = g_surfaceInfos.GetRoughness(
                            (SurfaceId)(*(&this->m_aWheelColPoints[0].m_nSurfaceTypeB + lVar30)));
        fVar74 = *pfVar39;
        if (fVar48 <= (float)iVar18 * 0.1) {
          fVar48 = (float)iVar18 * 0.1;
        }
      }
      lVar30 = lVar30 + 0x2c;
      pfVar39[4] = fVar74;
      *pfVar39 = 1.0;
      pfVar39 = pfVar39 + 1;
    } while (lVar30 != 0xb0);
                    
    fVar61 = fVar57;
    if (0.29 <= fVar48) {
      fVar61 = 0.0;
    }
    fVar64 = 0.0;
    if ((CTimer::m_snTimeInMilliseconds & 0x7ff) < 0x321) {
      fVar61 = fVar57;
      fVar64 = fVar48;
    }
                    
    if ((((0.0 < fVar61) || (0.0 < fVar64)) &&
        (entityInfo < 8)) &&
       (fVar48 = this->m_vecMoveSpeed.x,
       fVar57 = this->m_vecMoveSpeed.y,
       fVar71 = this->m_vecMoveSpeed.z,
       fVar48 = fVar57 * fVar57 + fVar48 * fVar48 + fVar71 * fVar71, 0.010000001 < fVar48)) {
                    
      fVar48 = std::sqrt(fVar48);
      if (fVar61 <= 0.0) {
                    
                    
        fVar57 = std::min((float)((fVar64 * 200.0 * fVar48 * 2000.0) /
                                    this->m_fMass + 40.0), BIKE_PAD_SHAKE_CAP_SLOW);
        fVar48 = CTimer::ms_fTimeStep * 5000.0;
      }
      else {
                    
                    
        fVar57 = std::min((float)((fVar61 * 200.0 * fVar48 * 2000.0) /
                                    this->m_fMass + 100.0), BIKE_PAD_SHAKE_CAP_FAST);
        fVar48 = CTimer::ms_fTimeStep * 20000.0;
      }
      pad = CPad::GetPad(0);
      pad->StartShake((int16)(int)(fVar48 / (float)(uint32)(int)fVar57),(uint8)(int)fVar57,0);
    }
    vehicleUpperFlagsSnapshot = this->m_nVehicleUpperFlags;
    this->m_nVehicleUpperFlags = (uint64)((uint32)vehicleUpperFlagsSnapshot & 0xffffffffdeffffff);
    if (((uint32)vehicleUpperFlagsSnapshot >> 0xd & 1) == 0) {
      CCarCtrl::ScanForPedDanger((CVehicle*)this);
    }
    if ((~this->m_nPhysicalFlags & 0xc) == 0) {
      this->m_vecFrictionMoveSpeed.x = 0.0;
      this->m_vecFrictionMoveSpeed.y = 0.0;
      this->m_vecTurnSpeed.y = 0.0;
      this->m_vecTurnSpeed.z = 0.0;
      this->m_vecFrictionTurnSpeed.y = 0.0;
      this->m_vecFrictionTurnSpeed.z = 0.0;
      *(uint64 *)&this->m_vecFrictionMoveSpeed.z = 0;
      *(uint64 *)&this->m_vecMoveSpeed.z = 0;
      vecPtrB->x = 0.0;
      vecPtrB->y = 0.0;
    }
    else {
      if ((((!bVar15) &&
           ((this->m_GasPedal == 0.0 ||
            ((entityInfo & 0xf8) == 0x28))))
          && (std::fabs(vecPtrB->x) < 0.005)) &&
         (((std::fabs(this->m_vecMoveSpeed.y) < 0.005 &&
           (std::fabs(this->m_vecMoveSpeed.z) < 0.005)) &&
          ((this->m_fDamageIntensity <= 0.0 ||
           (pCVar38 = (CPlayerPed *)this->m_pDamageEntity,
           pCVar23 = FindPlayerPed(-1), pCVar38 != pCVar23)))))) {
        this->m_vecMoveSpeed.x = 0.0;
        this->m_vecMoveSpeed.y = 0.0;
        this->m_vecMoveSpeed.z = 0.0;
        this->m_vecTurnSpeed.z = 0.0;
      }
    }
    if ((((uint8)extraHandlingFlags >> 1 & 1) != 0) ||
        (((uint8)this->nBikeFlags & kBikeFlagsMask_PickupOrStand) != 0)) {
                    
      mat = this->m_matrix;
                    
      uVar54 = (this->m_vecAveGroundNormal).y;
      uVar56 = (this->m_vecAveGroundNormal).z;
      uVar60 = mat->GetRight().y;
      uVar63 = mat->GetRight().z;
      fVar57 = (float)uVar60 * (float)uVar54 +
               (this->m_vecAveGroundNormal).x * mat->GetRight().x +
               (float)uVar63 * (float)uVar56;
      fVar48 = 1.0;
      if ((fVar57 <= 1.0) && (fVar48 = fVar57, fVar57 < -1.0)) {
        fVar48 = -1.0;
      }
      scratchVec = mat->TransformVector(this->m_vecCentreOfMass);
      fVar64 = scratchVec.z;
      fVar61 = scratchVec.y;
      fVar57 = scratchVec.x;
      if (((uint8)extraHandlingFlags >> 1 & 1) == 0) {
                    
        mat = this->m_matrix;
                    
                    
        fVar48 = fVar48 * -0.1 * this->m_fTurnMass;
                    
                    
        vecForce_01.x = fVar48 * mat->GetUp().x * CTimer::ms_fTimeStep;
        vecForce_01.y = fVar48 * mat->GetUp().y * CTimer::ms_fTimeStep;
        vecForce_01.z = fVar48 * mat->GetUp().z * CTimer::ms_fTimeStep;
        vecOffset_10.x = fVar57 + mat->GetRight().x;
        vecOffset_10.y = fVar61 + mat->GetRight().y;
        vecOffset_10.z = fVar64 + mat->GetRight().z;
        this->ApplyTurnForce(vecForce_01,vecOffset_10);
      }
      else {
                    
        mat = this->m_matrix;
                    
                    
        fVar48 = fVar48 * -0.07 * this->m_fTurnMass;
                    
                    
        vecForce_02.x = fVar48 * mat->GetUp().x * CTimer::ms_fTimeStep;
        vecForce_02.y = fVar48 * mat->GetUp().y * CTimer::ms_fTimeStep;
        vecForce_02.z = fVar48 * mat->GetUp().z * CTimer::ms_fTimeStep;
        vecOffset_11.x = fVar57 + mat->GetRight().x;
        vecOffset_11.y = fVar61 + mat->GetRight().y;
        vecOffset_11.z = fVar64 + mat->GetRight().z;
        this->ApplyTurnForce(vecForce_02,vecOffset_11);
        this->nBikeFlags = (uint8)((uint8)this->nBikeFlags & 0xef);
      }
      if (entityInfo < 8) {
                    
        if ((((0.0 < this->m_WheelCounts[0]) || (0.0 < this->m_WheelCounts[1])) ||
            (fVar48 = this->m_matrix->GetForward().z, fVar48 <= 0.0)) ||
           ((this->m_WheelCounts[2] <= 0.0 && (this->m_WheelCounts[3] <= 0.0)))) {
          if (((this->m_WheelCounts[2] <= 0.0) &&
              ((this->m_WheelCounts[3] <= 0.0 &&
               (fVar48 = this->m_matrix->GetForward().z, fVar48 < 0.0)))) &&
             ((0.0 < this->m_WheelCounts[0] || (0.0 < this->m_WheelCounts[1])))) {
                    
            fVar48 = this->m_BikeHandling->m_fStoppieAng - fVar48;
            if (fVar48 <= 0.15) {
              if (fVar48 < -0.15) {
                fVar48 = std::min(-0.3f - fVar48, 0.0f);
              }
            }
            else {
              fVar48 = 0.3f - fVar48;
              if (fVar48 <= 0.0) {
                fVar48 = 0.0;
              }
            }
                    
            fVar74 = this->m_vecMoveSpeed.x;
            fVar71 = this->m_vecMoveSpeed.y;
            fVar66 = this->m_vecMoveSpeed.z;
            fVar75 = this->m_BikeHandling->m_fStoppieStabMult;
            fVar74 = std::min((float)std::sqrt(fVar71 * fVar71 + fVar74 * fVar74 + fVar66 * fVar66), 0.1f);
            fVar71 = CStats::GetFatAndMuscleModifier(STAT_MOD_12);
                    
            mat = this->m_matrix;
                    
                    
            fVar48 = this->m_fTurnMass *
                     CTimer::ms_fTimeStep * 0.5 * fVar71 * fVar48 * fVar75 * fVar74;
            vecForce_06.x = mat->GetUp().x * fVar48;
            vecForce_06.y = mat->GetUp().y * fVar48;
            vecForce_06.z = mat->GetUp().z * fVar48;
            vecOffset_14.x = fVar57 + mat->GetForward().x;
            vecOffset_14.y = fVar61 + mat->GetForward().y;
            vecOffset_14.z = fVar64 + mat->GetForward().z;
            this->ApplyTurnForce(vecForce_06,vecOffset_14);
            mat = this->m_matrix;
                    
            const CVector stoppieWorldUpRef{0.0f, 0.0f, 1.0f};
                    
            fVar48 = (this->m_vecMoveSpeed.y *
                      mat->GetRight().y +
                      mat->GetRight().x *
                      this->m_vecMoveSpeed.x +
                     mat->GetRight().z *
                     this->m_vecMoveSpeed.z) *
                     this->m_fTurnMass * -0.05 *
                     CTimer::ms_fTimeStep;
            CVector stoppieLateralStabAxis = CrossProduct(stoppieWorldUpRef, mat->GetRight());
            stoppieLateralStabAxis.Normalise();
            mat = this->m_matrix;
                    
                    
            vecOffset_15.x = -stoppieLateralStabAxis.x;
            vecOffset_15.y = -stoppieLateralStabAxis.y;
            vecForce_07.x = mat->GetRight().x * fVar48;
            vecForce_07.y = mat->GetRight().y * fVar48;
            vecForce_07.z = mat->GetRight().z * fVar48;
            vecOffset_15.z = -stoppieLateralStabAxis.z;
            this->ApplyTurnForce(vecForce_07,vecOffset_15);
          }
        }
        else {
                    
          fVar48 = this->m_BikeHandling->m_fWheelieAng - fVar48;
          if (fVar48 <= 0.15) {
            if (fVar48 < -0.08) {
              fVar48 = std::min(-0.14f - fVar48, 0.0f);
            }
          }
          else {
            fVar48 = 0.3f - fVar48;
            if (fVar48 <= 0.0) {
              fVar48 = 0.0;
            }
          }
                    
          fVar74 = this->m_vecMoveSpeed.x;
          fVar71 = this->m_vecMoveSpeed.y;
          fVar75 = this->m_vecMoveSpeed.z;
          fVar66 = this->m_BikeHandling->m_fWheelieStabMult;
          fVar74 = std::min((float)std::sqrt(fVar71 * fVar71 + fVar74 * fVar74 + fVar75 * fVar75), 0.1f);
          fVar71 = CStats::GetFatAndMuscleModifier(STAT_MOD_12);
                    
          mat = this->m_matrix;
                    
                    
          fVar48 = this->m_fTurnMass *
                   CTimer::ms_fTimeStep * 0.5 * fVar71 * fVar48 * fVar66 * fVar74;
          vecForce_03.x = mat->GetUp().x * fVar48;
          vecForce_03.y = mat->GetUp().y * fVar48;
          vecForce_03.z = mat->GetUp().z * fVar48;
          vecOffset_12.x = fVar57 + mat->GetForward().x;
          vecOffset_12.y = fVar61 + mat->GetForward().y;
          vecOffset_12.z = fVar64 + mat->GetForward().z;
          this->ApplyTurnForce(vecForce_03,vecOffset_12);
          mat = this->m_matrix;
                    
                    
          fVar48 = CTimer::ms_fTimeStep * 0.5 * this->m_RideAnimData.BarSteerAngle *
                   this->m_BikeHandling->m_fWheelieSteer *
                   this->m_fTurnMass;
          vecOffset_13.y = fVar61 + mat->GetForward().y;
          vecOffset_13.x = fVar57 + mat->GetForward().x;
          vecForce_04.x = fVar48 * mat->GetRight().x;
          vecForce_04.y = fVar48 * mat->GetRight().y;
          vecForce_04.z = fVar48 * mat->GetRight().z;
          vecOffset_13.z = fVar64 + mat->GetForward().z;
          this->ApplyTurnForce(vecForce_04,vecOffset_13);
                    
          fVar48 = this->m_vecMoveSpeed.x;
          fVar57 = this->m_vecMoveSpeed.y;
          fVar61 = this->m_vecMoveSpeed.z;
          mat = this->m_matrix;
          fVar57 = std::sqrt(fVar57 * fVar57 + fVar48 * fVar48 + fVar61 * fVar61);
                    
          fVar48 = this->m_fMass *
                   this->m_BikeHandling->m_fWheelieSteer *
                   this->m_RideAnimData.BarSteerAngle * CTimer::ms_fTimeStep * fVar57 * 0.01;
                    
          vecForce_05.x = fVar57 * mat->GetRight().x * fVar48;
          vecForce_05.y = fVar57 * mat->GetRight().y * fVar48;
          vecForce_05.z = fVar57 * fVar48 * mat->GetRight().z;
          this->ApplyMoveForce(vecForce_05);
          this->m_RideAnimData.LeanAngle =
               this->m_RideAnimData.LeanAngle +
               this->m_RideAnimData.BarSteerAngle * CTimer::ms_fTimeStep * -0.1;
        }
      }
    }
  }
  // The previous `else { m_nFlags |= 0x40; }` branch was the false-side of the giant if-chain that
  // was refactored above into a for-loop with early-return. The `m_nFlags |= 0x40` write is now
  // performed inside the for-loop's `earlyReturn` block (mirroring Windows lines 347-352, which
  // do the OR + return in a single tight block per iteration). No orphan else needed here.
}
// NOLINTEND(readability-function-cognitive-complexity, bugprone-narrowing-conversions,
//           cppcoreguidelines-narrowing-conversions, cppcoreguidelines-pro-type-cstyle-cast)
#pragma warning(pop)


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

