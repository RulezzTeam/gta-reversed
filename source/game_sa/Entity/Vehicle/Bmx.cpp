#include "StdInc.h"

#include "AnimManager.h"
#include "CarCtrl.h"
#include "CarAI.h"
#include "Cheat.h"
#include "Enums/eEntityStatus.h"
#include "Enums/eEntityType.h"
#include "Enums/eModelID.h"
#include "Enums/eSprintType.h"
#include "Pad.h"
#include "PlayerPed.h"
#include "Quaternion.h"
#include "Shadows.h"
#include "Stats.h"
#include "Timer.h"
#include "VehicleModelInfo.h"

namespace {
// Original global (see libGTASA fHackedBunnyHopTimer); gates ProcessBunnyHop after a hop.
float g_HackedBunnyHopTimer{};
} // namespace

void CBmx::InjectHooks() {
    RH_ScopedVirtualClass(CBmx, 0x871528, 67);
    RH_ScopedCategory("Vehicle");

    RH_ScopedInstall(Constructor, 0x6BF820);
    RH_ScopedVMTInstall(SetUpWheelColModel, 0x6BF9B0);
    RH_ScopedVMTInstall(BurstTyre, 0x6BF9C0);
    RH_ScopedVMTInstall(FindWheelWidth, 0x6C0550);
    RH_ScopedVMTInstall(ProcessControl, 0x6BFA30);
    RH_ScopedVMTInstall(ProcessDrivingAnims, 0x6BFB50, {.reversed = true});
    RH_ScopedVMTInstall(PreRender, 0x6C0810, {.reversed = true});
    RH_ScopedVMTInstall(ProcessAI, 0x6C1470, {.reversed = true});
    RH_ScopedInstall(ProcessBunnyHop, 0x6C0590);
    RH_ScopedInstall(LaunchBunnyHopCB, 0x6C0390);
}

// 0x6BF820
CBmx::CBmx(int32 modelIndex, eVehicleCreatedBy createdBy) :
    CBike(modelIndex, createdBy)
{
    auto mi                     = CModelInfo::GetModelInfo(modelIndex);
    m_nVehicleSubType           = VEHICLE_TYPE_BMX;
    m_RideAnimData.AnimGroup = CAnimManager::GetAnimBlocks()[mi->GetAnimFileIndex()].GroupId;
    if (m_RideAnimData.AnimGroup < ANIM_GROUP_BMX || m_RideAnimData.AnimGroup > ANIM_GROUP_CHOPPA) {
        m_RideAnimData.AnimGroup = ANIM_GROUP_BMX;
    }

    m_fControlJump     = 0.0f;
    m_fControlPedaling = 0.0f;
    m_fSprintLeanAngle = 0.0f;
    m_fCrankAngle      = 0.0f;
    m_fPedalAngleL     = 0.0f;
    m_fPedalAngleR     = 0.0f;
    m_nFixLeftHand     = false;
    m_nFixRightHand    = false;
    m_bIsFreewheeling  = false;

    const auto Calc = [&](eBmxNodes node) -> float {
        RwMatrix matrix;
        RwFrame* wheelFront = m_aBikeNodes[node];
        matrix              = *RwFrameGetMatrix(wheelFront);

        auto parent = RwFrameGetParent(wheelFront);
        if (parent) {
            do {
                RwMatrixTransform(&matrix, RwFrameGetMatrix(parent), rwCOMBINEPOSTCONCAT);
                parent = RwFrameGetParent(parent);
            } while (parent != wheelFront && parent);
        }
        return matrix.pos.y;
    };
    auto wheelFrontPosY = Calc(BMX_WHEEL_FRONT);
    auto wheelRearPosY  = Calc(BMX_WHEEL_REAR);

    m_fMidWheelDistY = wheelFrontPosY - wheelRearPosY;
    m_fMidWheelFracY = wheelFrontPosY / m_fMidWheelDistY;
}

// 0x6BF9D0
CBmx::~CBmx() {
    m_vehicleAudio.Terminate();
}

// 0x6BF9B0
bool CBmx::SetUpWheelColModel(CColModel* wheelCol) {
    return false;
}

// 0x6BF9C0
bool CBmx::BurstTyre(uint8 tyreComponentId, bool bPhysicalEffect) {
    return false;
}

// 0x6BFA30
void CBmx::ProcessControl() {
    const float BMX_SPRINT_LEANSTART = FRAC_PI_2;
    const float BMX_PEDAL_LEANSTART  = 0.0f;
    const float BMX_SPRINT_LEANMULT  = 0.3f;
    const float MTB_SPRINT_LEANMULT  = 0.087f;
    const float BMX_PEDAL_LEANMULT   = 0.07f;
    const float MTB_PEDAL_LEANMULT   = 0.02f;

    CBike::ProcessControl();

    if (!GetWasPostponed()) {
        const float decayed = g_HackedBunnyHopTimer + CTimer::GetTimeStep() / -50.0f;
        g_HackedBunnyHopTimer = 0.0f;
        if (decayed >= 0.5f || decayed >= 0.0f) {
            g_HackedBunnyHopTimer = 0.5f;
        }
        if (decayed >= 0.0f && decayed < 0.5f) {
            g_HackedBunnyHopTimer = decayed;
        }
    }

    // Android: (byte)m_info < 8 && driver — bit-packed type/status gate for sprint/pedal lean
    if (*reinterpret_cast<const uint8*>(&m_info) >= 8u || !m_pDriver) {
        return;
    }

    auto animBikeSprint = RpAnimBlendClumpGetAssociation(m_pDriver->m_pRwClump, ANIM_ID_BIKE_SPRINT);
    bool isMountainBike = GetModelId() == MODEL_MTBIKE;

    if (animBikeSprint && animBikeSprint->GetBlendAmount() > 0.01f) {
        float mult         = isMountainBike ? MTB_SPRINT_LEANMULT : BMX_SPRINT_LEANMULT;
        m_fSprintLeanAngle = std::sin(animBikeSprint->GetCurrentTime() / animBikeSprint->GetHier()->GetTotalTime() * TWO_PI + BMX_SPRINT_LEANSTART) * animBikeSprint->GetBlendAmount() * mult;
    } else {
        auto animBikePedal = RpAnimBlendClumpGetAssociation(m_pDriver->m_pRwClump, ANIM_ID_BIKE_PEDAL);
        if (animBikePedal && animBikePedal->GetBlendAmount() > 0.01f) {
            float mult = isMountainBike ? MTB_PEDAL_LEANMULT : BMX_PEDAL_LEANMULT;
            GetRideAnimData()->LeanAngle += std::sin(animBikePedal->GetCurrentTime() / animBikePedal->GetHier()->GetTotalTime() * TWO_PI + BMX_PEDAL_LEANSTART) * animBikePedal->GetBlendAmount() * mult;
        }
        m_fSprintLeanAngle *= 0.95f;
    }
}

// 0x6BFB50 — DWARF third param: playRadioAnim (unused in binary)
void CBmx::ProcessDrivingAnims(CPed* driver, bool /*blend*/) {
    if (m_bOffscreen) {
        if (!driver || !driver->IsPlayer()) {
            return;
        }
    }

    m_nFixLeftHand  = true;
    m_nFixRightHand = true;

    if (!driver) {
        return;
    }

    auto* const clump = driver->m_pRwClump;

    if (const auto* hop = RpAnimBlendClumpGetAssociation(clump, ANIM_ID_BIKE_BUNNYHOP)) {
        m_fCrankAngle    = (m_fCrankAngle - m_fCrankAngle * hop->GetBlendAmount()) + hop->GetBlendAmount() * HALF_PI;
        m_fPedalAngleL   = -m_fCrankAngle;
        m_fPedalAngleR   = -m_fCrankAngle;
        return;
    }

    if (driver->GetPlayerData()) {
        driver->SetMoveState(PEDMOVE_NONE);
    }

    const float fwdSpeed = DotProduct(m_vecMoveSpeed, GetForward());

    auto* sprintAssoc = RpAnimBlendClumpGetAssociation(clump, ANIM_ID_BIKE_SPRINT);
    auto* pedalAssoc  = RpAnimBlendClumpGetAssociation(clump, ANIM_ID_BIKE_PEDAL);
    auto* leanL       = RpAnimBlendClumpGetAssociation(clump, ANIM_ID_BIKE_LEFT);
    auto* leanR       = RpAnimBlendClumpGetAssociation(clump, ANIM_ID_BIKE_RIGHT);
    auto* leanFwd     = RpAnimBlendClumpGetAssociation(clump, ANIM_ID_BIKE_FWD);
    auto* driveBy     = RpAnimBlendClumpGetAssociation(clump, ANIM_ID_BIKE_DRIVEBYLHS);
    if (!driveBy) {
        driveBy = RpAnimBlendClumpGetAssociation(clump, ANIM_ID_BIKE_DRIVEBYRHS);
    }
    if (!driveBy) {
        driveBy = RpAnimBlendClumpGetAssociation(clump, ANIM_ID_BIKE_DRIVEBYFT);
    }

    CRideAnimData* rideData = GetRideAnimData();

    // libGTASA DAT_008618b8: two limits selected by (m_fControlPedaling > 5.0f); both 0.5f in practice
    const float leanBlendLimit = (m_fControlPedaling > 5.0f) ? 0.5f : 0.5f;

    const bool coasting = leanBlendLimit <= std::fabs(rideData->LeanAngle) || driveBy != nullptr
                          || fwdSpeed <= 0.01f || leanBlendLimit <= rideData->LeanFwd;

    if (coasting) {
        const bool sprintDead =
            sprintAssoc == nullptr || sprintAssoc->GetBlendDelta() < 0.0f || sprintAssoc->GetBlendAmount() <= 0.0f;
        const bool pedalLive =
            pedalAssoc != nullptr && pedalAssoc->GetBlendDelta() >= 0.0f && pedalAssoc->GetBlendAmount() > 0.0f;

        if (sprintDead) {
            if (pedalLive) {
                if (sprintAssoc != nullptr) {
                    sprintAssoc->SetBlendDelta(-8.0f);
                    sprintAssoc->SetFlag(ANIMATION_IS_PLAYING, false);
                }
                pedalAssoc->SetBlendDelta(-8.0f);
                pedalAssoc->SetFlag(ANIMATION_IS_PLAYING, false);
                rideData->AnimLeanLeft *= 0.95f;
                rideData->AnimLeanFwd *= 0.95f;
            } else {
                CBike::ProcessRiderAnims(driver, this, rideData, m_BikeHandling, 0);
            }
        } else {
            sprintAssoc->SetBlendDelta(-8.0f);
            sprintAssoc->SetFlag(ANIMATION_IS_PLAYING, false);
            if (pedalAssoc != nullptr) {
                pedalAssoc->SetBlendDelta(-8.0f);
                pedalAssoc->SetFlag(ANIMATION_IS_PLAYING, false);
            }
            rideData->AnimLeanLeft *= 0.95f;
            rideData->AnimLeanFwd *= 0.95f;
        }

        float crank = 0.0f;
        if (sprintAssoc != nullptr || pedalAssoc != nullptr) {
            CAnimBlendAssociation* ref = sprintAssoc ? sprintAssoc : pedalAssoc;
            crank = (ref->GetCurrentTime() * -TWO_PI) / ref->GetHier()->GetTotalTime();
        }
        m_fCrankAngle = crank;

        if (leanL == nullptr || leanL->GetBlendAmount() <= 0.1f) {
            if (leanR != nullptr && leanR->GetBlendAmount() > 0.1f) {
                m_fCrankAngle     = (crank - crank * leanR->GetBlendAmount()) + leanR->GetBlendAmount() * 0.0f;
                m_bIsFreewheeling = true;
            } else if (leanFwd == nullptr || leanFwd->GetBlendAmount() <= 0.1f) {
                m_fCrankAngle = std::pow(0.97f, CTimer::GetTimeStep()) * crank;
            } else {
                m_fCrankAngle = (crank - crank * leanFwd->GetBlendAmount()) + leanFwd->GetBlendAmount() * HALF_PI;
            }
        } else {
            m_fCrankAngle     = (crank - crank * leanL->GetBlendAmount()) + leanL->GetBlendAmount() * PI;
            m_bIsFreewheeling = true;
        }

        if (driveBy != nullptr) {
            m_nFixRightHand   = false;
            m_bIsFreewheeling = true;
        }
    } else {
        // Active pedaling / sprint (see CBmx_ProcessDrivingAnims code.c lexical_block_5)
        auto applyLeanDecay = [&]() {
            if (std::fabs(rideData->AnimLeanLeft) > 0.05f || std::fabs(rideData->AnimLeanFwd) > 0.05f) {
                rideData->AnimLeanLeft *= 0.95f;
                rideData->AnimLeanFwd *= 0.95f;
            }
        };

        const auto runMtbSprintPath = [&](float pedalAnimSpeed) {
            if (pedalAssoc == nullptr
                || (pedalAssoc->GetBlendAmount() < 1.0f && pedalAssoc->GetBlendDelta() <= 0.0f))
            {
                pedalAssoc = CAnimManager::BlendAnimation(clump, rideData->AnimGroup, ANIM_ID_BIKE_SPRINT, 4.0f);
            }
            pedalAssoc->SetFlag(ANIMATION_IS_PLAYING, true);
            if (sprintAssoc == nullptr) {
                pedalAssoc->SetSpeed(pedalAnimSpeed);
                sprintAssoc = pedalAssoc;
            } else {
                sprintAssoc->SetSpeed(pedalAnimSpeed);
                sprintAssoc->SetFlag(ANIMATION_IS_PLAYING, true);
            }
            m_fCrankAngle =
                (sprintAssoc->GetCurrentTime() * -TWO_PI) / sprintAssoc->GetHier()->GetTotalTime();
        };

        const auto syncCrankPhaseFromLean = [&](CAnimBlendAssociation* sprint) {
            const bool lWeak = leanL == nullptr || leanL->GetBlendAmount() <= 0.5f;
            const bool rWeak = leanR == nullptr || leanR->GetBlendAmount() <= 0.5f;
            const bool fWeak = leanFwd == nullptr || leanFwd->GetBlendAmount() <= 0.5f;
            float        phase{};
            if (lWeak && rWeak) {
                if (fWeak) {
                    m_fCrankAngle = (sprint->GetCurrentTime() * -TWO_PI) / sprint->GetHier()->GetTotalTime();
                    return;
                }
                phase = HALF_PI;
            } else {
                phase = PI;
            }
            float t = (0.0f - phase) / TWO_PI;
            if (t < 0.0f) {
                t += 1.0f;
            }
            sprint->SetCurrentTime(sprint->GetHier()->GetTotalTime() * t);
            m_fCrankAngle = t;
        };

        const auto runPedalBranch = [&](float pedalAnimSpeed) {
            const bool coastPedals = m_fControlPedaling <= 0.0f && m_GasPedal == 0.0f && GetStatus() != STATUS_SIMPLE;

            if (coastPedals) {
                bool justBlended = false;
                if (sprintAssoc == nullptr
                    || (sprintAssoc->GetBlendAmount() < 1.0f && sprintAssoc->GetBlendDelta() <= 0.0f))
                {
                    sprintAssoc  = CAnimManager::BlendAnimation(clump, rideData->AnimGroup, ANIM_ID_BIKE_PEDAL, 4.0f);
                    justBlended = true;
                }
                sprintAssoc->SetFlag(ANIMATION_IS_PLAYING, false);
                const bool allRatiosGrounded = m_aRatioHistory[0] >= 1.0f && m_aRatioHistory[1] >= 1.0f
                                               && m_aRatioHistory[2] >= 1.0f && m_aRatioHistory[3] >= 1.0f;
                if (!vehicleFlags.bIsHandbrakeOn && !allRatiosGrounded) {
                    m_bIsFreewheeling = true;
                }
                if (sprintAssoc == nullptr) {
                    m_fCrankAngle = std::pow(0.97f, CTimer::GetTimeStep()) * m_fCrankAngle;
                    return;
                }
                if (!justBlended) {
                    m_fCrankAngle =
                        (sprintAssoc->GetCurrentTime() * -TWO_PI) / sprintAssoc->GetHier()->GetTotalTime();
                } else {
                    syncCrankPhaseFromLean(sprintAssoc);
                }
                return;
            }

            bool justBlended = false;
            if (sprintAssoc == nullptr
                || (sprintAssoc->GetBlendAmount() < 1.0f && sprintAssoc->GetBlendDelta() <= 0.0f))
            {
                sprintAssoc  = CAnimManager::BlendAnimation(clump, rideData->AnimGroup, ANIM_ID_BIKE_PEDAL, 4.0f);
                justBlended = true;
            }
            sprintAssoc->SetSpeed(pedalAnimSpeed);
            sprintAssoc->SetFlag(ANIMATION_IS_PLAYING, true);

            if (sprintAssoc == nullptr) {
                m_fCrankAngle = std::pow(0.97f, CTimer::GetTimeStep()) * m_fCrankAngle;
                return;
            }
            if (!justBlended) {
                m_fCrankAngle =
                    (sprintAssoc->GetCurrentTime() * -TWO_PI) / sprintAssoc->GetHier()->GetTotalTime();
            } else {
                syncCrankPhaseFromLean(sprintAssoc);
            }
        };

        if (GetModelId() == MODEL_MTBIKE) {
            float       pedalAnimSpeed = 0.0f;
            const uint8 gear           = m_nCurrentGear;
            if (gear == 0) {
                pedalAnimSpeed = 0.0f;
            } else {
                pedalAnimSpeed =
                    (fwdSpeed * 5.0f)
                    / ((float)gear * m_pHandlingData->GetTransmission().m_MaxFlatVelocity - 0.25f);
            }

            const bool toPedalBranch =
                (gear != 0 && pedalAnimSpeed >= 2.0f) || m_fControlPedaling <= 5.0f;

            if (!toPedalBranch) {
                bool justBlended = false;
                if (pedalAssoc == nullptr
                    || (pedalAssoc->GetBlendAmount() < 1.0f && pedalAssoc->GetBlendDelta() <= 0.0f))
                {
                    pedalAssoc   = CAnimManager::BlendAnimation(clump, rideData->AnimGroup, ANIM_ID_BIKE_SPRINT, 4.0f);
                    justBlended = true;
                }
                pedalAssoc->SetFlag(ANIMATION_IS_PLAYING, true);
                if (sprintAssoc == nullptr) {
                    pedalAssoc->SetSpeed(pedalAnimSpeed);
                    sprintAssoc = pedalAssoc;
                } else {
                    sprintAssoc->SetSpeed(pedalAnimSpeed);
                    sprintAssoc->SetFlag(ANIMATION_IS_PLAYING, true);
                }

                if (justBlended) {
                    syncCrankPhaseFromLean(sprintAssoc);
                } else {
                    m_fCrankAngle =
                        (sprintAssoc->GetCurrentTime() * -TWO_PI) / sprintAssoc->GetHier()->GetTotalTime();
                }
            } else {
                runPedalBranch(pedalAnimSpeed);
            }
        } else {
            const float pedalAnimSpeed = fwdSpeed * 3.0f;
            if (pedalAnimSpeed < 2.5f) {
                runPedalBranch(pedalAnimSpeed);
            } else {
                runMtbSprintPath(pedalAnimSpeed);
            }
        }

        applyLeanDecay();
    }

    if (driver->IsPlayer()) {
        const uint8 savedBikeFlags = nBikeFlags;
        nBikeFlags                   = static_cast<uint8>(savedBikeFlags & 0x7Fu);

        const float w0 = m_WheelCounts[0];
        const float w1 = m_WheelCounts[1];
        const float w2 = m_WheelCounts[2];
        const float w3 = m_WheelCounts[3];
        const float fz = GetForward().z;

        bool wheelieCam = false;
        if (((w0 > 0.0f || w1 > 0.0f) || fz <= 0.0f) || (w2 <= 0.0f && w3 <= 0.0f)) {
            if (w2 <= 0.0f && w3 <= 0.0f && fz < 0.0f && (w0 > 0.0f || w1 > 0.0f)) {
                const float stoppiePt = m_BikeHandling->m_fStoppieAng;
                if (stoppiePt * 0.6f < stoppiePt - fz) {
                    wheelieCam = true;
                }
            }
        } else {
            const float wheeliePt = m_BikeHandling->m_fWheelieAng;
            if (wheeliePt - fz < wheeliePt * 0.5f) {
                wheelieCam = true;
            }
        }
        if (wheelieCam) {
            nBikeFlags = static_cast<uint8>(savedBikeFlags | 0x80u);
        }
    }

    m_fPedalAngleL = -m_fCrankAngle;
    m_fPedalAngleR = -m_fCrankAngle;
}

// data is a ptr to CBmx
// 0x6C0390
void CBmx::LaunchBunnyHopCB(CAnimBlendAssociation* assoc, void* data) {
    auto bmx = static_cast<CBmx*>(data);
    if ((bmx->m_WheelCounts[0] > 0.0f || bmx->m_WheelCounts[1] > 0.0f) &&
        (bmx->m_WheelCounts[2] > 0.0f || bmx->m_WheelCounts[3] > 0.0f)
    ) {
        auto power = std::min(bmx->m_fControlJump / 25.0f, 1.0f) + 1.0f;
        if (bmx->GetStatus() == STATUS_PLAYER) {
            power *= CStats::GetFatAndMuscleModifier(STAT_MOD_6);
        }
        if (CCheat::IsActive(CHEAT_HUGE_BUNNY_HOP)) {
            power *= 5.0f;
        }
        bmx->ApplyMoveForce(0.06f * bmx->m_fMass * power * bmx->m_matrix->GetUp());
        bmx->ApplyTurnForce(0.01f * bmx->m_fTurnMass * power * bmx->m_matrix->GetUp(), bmx->m_matrix->GetForward());
        g_HackedBunnyHopTimer = 0.5f;
    }
}

// 0x6C0500 | inlined | see 0x6C11F3
void CBmx::GetFrameOffset(float& fZOffset, float& fAngleOffset) {
    const auto d1 = m_aWheelSuspensionHeights[0] - m_aWheelOrigHeights[0];
    const auto d2 = m_aWheelSuspensionHeights[1] - m_aWheelOrigHeights[1];

    fZOffset     = (1.0f - m_fMidWheelFracY) * d1 + d2 * m_fMidWheelFracY;
    fAngleOffset = std::atan2(d1 - d2, m_fMidWheelDistY);
}

// 0x6C0550
float CBmx::FindWheelWidth(bool bRear) {
    return 0.07f;
}

// 0x6C0560
void CBmx::BlowUpCar(CEntity* damager, bool bHideExplosion) {
    // NOP
}

// 0x6C0590
void CBmx::ProcessBunnyHop() {
    auto* anim = m_pDriver
        ? RpAnimBlendClumpGetAssociation(m_pDriver->m_pRwClump, ANIM_ID_BIKE_BUNNYHOP)
        : nullptr;

    if (GetStatus() != STATUS_PLAYER || !m_pDriver || !m_pDriver->IsPlayer()) {
        if (anim) {
            anim->SetFlag(ANIMATION_IS_PLAYING, true);
            anim->SetFlag(ANIMATION_IS_BLEND_AUTO_REMOVE, true);
            anim->SetBlendDelta(-8.0f);
        }
        return;
    }

    auto pad = m_pDriver->AsPlayer()->GetPadFromPlayer();

    if (pad->IsLeftShoulder1Pressed() && !pad->DisablePlayerControls && m_fControlJump == 0.0f) {
        m_fControlJump += CTimer::GetTimeStep();
        anim = CAnimManager::BlendAnimation(m_pDriver->m_pRwClump, m_RideAnimData.AnimGroup, ANIM_ID_BIKE_BUNNYHOP, 8.0f);
        if (anim) {
            anim->SetCurrentTime(0.0f);
            anim->SetFlag(ANIMATION_IS_PLAYING, false);
        }
    }

    if (m_fControlJump > 0.0f) {
        if (!pad->DisablePlayerControls) {
            if (!anim) {
                m_fControlJump = 0.0f;
                return;
            }

            if (pad->IsLeftShoulder1()) {
                if (!anim->IsPlaying()) {
                    m_fControlJump = std::min(m_fControlJump + CTimer::GetTimeStep(), 25.0f);
                    anim->SetCurrentTime(m_fControlJump / 25.0f * 0.2f);
                }
            } else if (!anim->IsPlaying()) {
                if (anim->GetCurrentTime() < 0.2f) {
                    anim->SetCurrentTime((0.2f - anim->GetCurrentTime()) / 0.2f * (anim->GetHier()->GetTotalTime() - 0.2f) + 0.2f);
                }
                anim->SetFlag(ANIMATION_IS_PLAYING, true);
                anim->SetSpeed(1.5f);
                anim->SetFinishCallback(CBmx::LaunchBunnyHopCB, this);
            }
        } else {
            m_fControlJump = 0.0f;
        }
    }

    if (anim) {
        if (anim->GetBlendAmount() > 0.5f) {
            m_GasPedal                                   = 0.0f;
            FindPlayerPed()->GetPlayerData()->m_fMoveSpeed = 0.0f;
            if (!vehicleFlags.bIsHandbrakeOn && (m_aWheelRatios[0] < 1.0f || m_aWheelRatios[1] < 1.0f || m_aWheelRatios[2] < 1.0f || m_aWheelRatios[3] < 1.0f)) {
                m_bIsFreewheeling = true;
            }
        }
    }
}

// 0x6C0810
void CBmx::PreRender() {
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

            bool bloody = m_bWheelBloody[wheelIdx];
            uint32 opts = particleOpt | (uint32)(bloody ? 1 : 0); // simplified blood flag
            if (m_bMoreSkidMarks[wheelIdx]) {
                opts |= 2;
            }
            float flip = lean <= 0.0f ? 1.0f : -1.0f;

            const float speed = m_vecMoveSpeed.Magnitude();
            // Order matches libGTASA CBmx::PreRender → CVehicle::AddSingleWheelParticles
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

        RwFrame* handle = m_aBikeNodes[BMX_HANDLEBARS];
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
    if (forkRear) {
        const float swing =
            std::asin((m_aWheelSuspensionHeights[1] - m_aWheelOrigHeights[1]) / m_fSwingArmLength);
        matAttach.Attach(RwFrameGetMatrix(forkRear), false);
        const CVector tr = matAttach.GetPosition();
        matAttach.SetRotate(-swing, 0.0f, 0.0f);
        matAttach.GetPosition() = tr;
        matAttach.UpdateRW();
    }

    auto applyWheelRot = [&](int32 wheelNode, int32 idx) {
        RwFrame* fr = m_aBikeNodes[wheelNode];
        if (!fr) {
            return;
        }
        matAttach.Attach(RwFrameGetMatrix(fr), false);
        const CVector tr = matAttach.GetPosition();
        const float   pitch = m_aWheelPitchAngles[idx];
        if (m_nWheelStatus[idx] == 1) {
            const float s = std::sin(pitch);
            matAttach.SetRotate(pitch, 0.0f, s * (idx == 0 ? 0.02f : 0.04f));
        } else {
            matAttach.SetRotateX(pitch);
        }
        matAttach.GetPosition() = tr;
        matAttach.UpdateRW();
    };
    applyWheelRot(BIKE_WHEEL_FRONT, 0);
    applyWheelRot(BIKE_WHEEL_REAR, 1);

    RwFrame* chassis = m_aBikeNodes[BIKE_CHASSIS];
    if (chassis) {
        const float d0 = m_aWheelSuspensionHeights[0] - m_aWheelOrigHeights[0];
        const float d1 = m_aWheelSuspensionHeights[1] - m_aWheelOrigHeights[1];
        const float ang = std::atan2(d0 - d1, m_fMidWheelDistY);
        matAttach.Attach(RwFrameGetMatrix(chassis), false);
        const CVector tr = matAttach.GetPosition();
        const float   bbZ = colModel->GetBoundingBox().m_vecMin.z;
        const float   lean = m_RideAnimData.LeanAngle;
        matAttach.SetRotateX(ang + std::fabs(lean) * -0.05f);
        matAttach.RotateY(lean + m_fSprintLeanAngle);
        matAttach.GetPosition().x = tr.x;
        matAttach.GetPosition().y = tr.y;
        matAttach.GetPosition().z =
            (d0 - d0 * m_fMidWheelFracY) + d1 * m_fMidWheelFracY + (1.0f - std::cos(lean)) * bbZ * 0.9f + tr.z;
        matAttach.UpdateRW();
    }

    auto rotateNode = [&](int32 node, float rx, float ry, float rz) {
        RwFrame* fr = m_aBikeNodes[node];
        if (!fr) {
            return;
        }
        matAttach.Attach(RwFrameGetMatrix(fr), false);
        const CVector tr = matAttach.GetPosition();
        matAttach.SetRotate(rx, ry, rz);
        matAttach.GetPosition() = tr;
        matAttach.UpdateRW();
    };
    rotateNode(BMX_CHAINSET, m_fCrankAngle, 0.0f, 0.0f);
    rotateNode(BMX_PEDAL_R, m_fPedalAngleL, 0.0f, 0.0f);
    rotateNode(BMX_PEDAL_L, m_fPedalAngleR, 0.0f, 0.0f);
}

// 0x6C1470
bool CBmx::ProcessAI(uint32& extraHandlingFlags) {
    m_autoPilot.m_nCarCtrlFlags &= 0xFCu;

    m_bIsFreewheeling = false;

    const auto status = GetStatus();
    CPed*      driver = nullptr;

    switch (status) {
    case STATUS_PLAYER: {
        extraHandlingFlags += 2;
        bikeFlags.bGettingPickedUp = false;
        driver                     = m_pDriver;
        if (driver && driver->IsPlayer()) {
            auto* player = driver->AsPlayer();
            auto* pad    = player->GetPadFromPlayer();

            float       leanFwd = m_RideAnimData.LeanFwd;
            const auto& comY    = m_pHandlingData->m_vecCentreOfMass.y;
            float       comAdjY = comY;

            if (leanFwd >= 0.0f) {
                comAdjY = comY + m_BikeHandling->m_fLeanFwdCOM * leanFwd;
                m_vecCentreOfMass.y = comAdjY;
                if (m_BrakePedal < 0.0f || m_nNoOfContactWheels == 0) {
                    const float spd = std::min(m_vecMoveSpeed.Magnitude(), 0.1f);
                    const float f =
                        -(CTimer::GetTimeStep() * leanFwd * m_fTurnMass * m_BikeHandling->m_fLeanFwdForce * spd);
                    const CVector rel{ m_vecCentreOfMass.x + GetRight().x, comAdjY + GetForward().y,
                                       m_vecCentreOfMass.z + GetForward().z };
                    ApplyTurnForce(
                        { GetUp().x * f, GetUp().y * f, GetUp().z * f },
                        { m_vecCentreOfMass.x + GetRight().x, comAdjY + GetForward().y, m_vecCentreOfMass.z + GetUp().z }
                    );
                }
            } else {
                comAdjY = comY + m_BikeHandling->m_fLeanBakCOM * leanFwd;
                m_vecCentreOfMass.y = comAdjY;
                if ((m_BrakePedal == 0.0f && !vehicleFlags.bIsHandbrakeOn) || m_nNoOfContactWheels == 0) {
                    float turnF;
                    float horizSqr;
                    float vertSqr;
                    if (GetModelId() == MODEL_SANCHEZ) {
                        horizSqr = m_vecMoveSpeed.x * m_vecMoveSpeed.x + m_vecMoveSpeed.y * m_vecMoveSpeed.y;
                        vertSqr  = m_vecMoveSpeed.z * m_vecMoveSpeed.z;
                        turnF    = (m_GasPedal * 0.7f + 0.3f) * leanFwd * m_fTurnMass * m_BikeHandling->m_fLeanBakForce;
                    } else {
                        horizSqr = m_vecMoveSpeed.x * m_vecMoveSpeed.x + m_vecMoveSpeed.y * m_vecMoveSpeed.y;
                        vertSqr  = m_vecMoveSpeed.z * m_vecMoveSpeed.z;
                        turnF    = (m_GasPedal * 0.5f + 0.5f) * leanFwd * m_fTurnMass * m_BikeHandling->m_fLeanBakForce;
                    }
                    const float spd = std::min(std::sqrt(vertSqr + horizSqr), 0.1f);
                    const float f   = -(CTimer::GetTimeStep() * turnF * spd);
                    ApplyTurnForce(
                        { GetUp().x * f, GetUp().y * f, GetUp().z * f },
                        { m_vecCentreOfMass.x + GetRight().x, comAdjY + GetForward().y, m_vecCentreOfMass.z + GetUp().z }
                    );
                }
            }

            PruneReferences();
            if (GetType() < ENTITY_TYPE_BUILDING) {
                DoDriveByShootings();
            }
            DoSoftGroundResistance(extraHandlingFlags);

            if (m_aWheelRatios[0] == 1.0f && m_aWheelRatios[1] == 1.0f && m_aWheelRatios[2] == 1.0f
                && m_aWheelRatios[3] == 1.0f)
            {
                const float yawDot =
                    m_vecTurnSpeed.x * GetUp().x + m_vecTurnSpeed.y * GetUp().y + m_vecTurnSpeed.z * GetUp().z;
                const int steer = pad->GetSteeringLeftRight();
                if ((yawDot < 0.04f && steer < 0) || (yawDot > -0.04f && steer > 0)) {
                    const int   s  = pad->GetSteeringLeftRight();
                    const float f  = m_fTurnMass * CTimer::GetTimeStep() * (float)s * (1.0f / 128.0f) * 0.002f;
                    const CVector pt{ GetForward().x, GetForward().y, GetForward().z };
                    ApplyTurnForce({ GetRight().x * f, GetRight().y * f, GetRight().z * f }, pt);
                }
            }

            if (g_HackedBunnyHopTimer == 0.0f) {
                ProcessBunnyHop();
            }

            if (std::fabs(m_fSteerAngle) < 0.0001f) {
                m_fSteerAngle = 0.0f;
            }

            auto* pad2 = player->GetPadFromPlayer();
            const int accel = pad2->GetAccelerate();
            const bool straightAccel =
                accel != 0 && m_fSteerAngle == 0.0f;

            auto* sprintAssoc = RpAnimBlendClumpGetAssociation(player->m_pRwClump, ANIM_ID_BIKE_SPRINT);
            float ctrlSprint  = player->ControlButtonSprint(SPRINT_BMX);
            float sprintRes   = player->GetButtonSprintResults(SPRINT_BMX);

            if (ctrlSprint > 1.2f
                || (sprintRes > 1.0f && sprintAssoc != nullptr && sprintAssoc->GetBlendAmount() > 0.5f))
            {
                bikeFlags.bPlayerBoost = true;
                // Ped sprint analogue: move blend (see CPlayerPed::GetButtonSprintResults / PLAYER_SPRINT_SET)
                m_fControlPedaling     = player->GetPlayerData()->m_fMoveSpeed;
            } else if (straightAccel) {
                bikeFlags.bPlayerBoost = true;
                m_fControlPedaling     = 5.0001f;
            } else {
                const int acc = pad->GetAccelerate();
                float     fatig = ((float)acc / -255.0f) * 0.5f + 1.0f;
                if (fatig <= 0.5f) {
                    fatig = 0.5f;
                }
                player->HandleSprintEnergy(false, fatig);
                sprintRes = player->GetButtonSprintResults(SPRINT_BMX);
                if (sprintRes <= 0.0f) {
                    if (player->GetPlayerData()->m_fTimeCanRun >= 0.0f) {
                        m_fControlPedaling = 0.0f;
                    } else if (pad->GetAccelerateJustDown()) {
                        m_fControlPedaling = 4.9f;
                    } else {
                        m_fControlPedaling = std::max(m_fControlPedaling - 0.4f, 0.0f);
                    }
                } else {
                    m_fControlPedaling = 4.9f;
                    if (m_GasPedal == 0.0f && m_BrakePedal == 0.0f) {
                        m_GasPedal = 1.0f;
                    }
                }
            }

            CStats::UpdateStatsWhenCycling(bikeFlags.bPlayerBoost, this);

            if (m_nBombOnBoard >= 1u && m_nBombOnBoard <= 2u) {
                if (pad->CarGunJustDown()) {
                    ActivateBomb();
                }
            }
        }
        [[fallthrough]];
    }
    case STATUS_PLAYER_PLAYBACK_FROM_BUFFER:
        driver = m_pDriver;
        break;

    case STATUS_SIMPLE: {
        const auto* vmiSimple = CModelInfo::GetModelInfo(GetModelId())->AsVehicleModelInfoPtr();

        CCarAI::UpdateCarAI(this);
        CPhysical::ProcessControl();
        CCarCtrl::UpdateCarOnRails(this);
        const float aiSpeed = m_autoPilot.m_speed;
        const uint8 prevDrive = m_NumDriveWheelsOnGround;
        m_nNoOfContactWheels              = 2;
        m_NumDriveWheelsOnGround          = 2;
        m_NumDriveWheelsOnGroundLastFrame = prevDrive;
        m_pHandlingData->GetTransmission().CalculateGearForSimpleCar(aiSpeed / 50.0f, m_nCurrentGear);

        const float a0 = ProcessWheelRotation(
            WHEEL_STATE_NORMAL, GetForward(), m_vecMoveSpeed, vmiSimple->m_fWheelSizeFront * 0.5f);
        m_aWheelPitchAngles[0] += a0;
        const float a1 = ProcessWheelRotation(
            WHEEL_STATE_NORMAL, GetForward(), m_vecMoveSpeed, vmiSimple->m_fWheelSizeRear * 0.5f);
        m_aWheelPitchAngles[1] += a1;

        PlayHornIfNecessary();
        ReduceHornCounter();

        m_fControlPedaling = 0.0f;
        m_nVehicleUpperFlags &= 0xDEFFFFFF;
        bikeFlags.bWheelieForCamera = false;
        driver                      = m_pDriver;
        break;
    }
    case STATUS_PHYSICS: {
        CCarAI::UpdateCarAI(this);
        CCarCtrl::SteerAICarWithPhysics(this);
        PlayHornIfNecessary();
        extraHandlingFlags += 2;
        bikeFlags.bWheelieForCamera = false;
        if ((m_pHandlingData->m_nModelFlags >> 19) & 1) {
            vehicleFlags.bIsHandbrakeOn = true;
            m_GasPedal                = 0.0f;
            m_BrakePedal              = 1.0f;
        } else {
            bikeFlags.bGettingPickedUp = false;
        }

        if (m_fControlPedaling > 0.0f) {
            float decay = (m_pHandlingData->m_nModelFlags & (1u << 19)) ? CTimer::GetTimeStep() * 0.02f : CTimer::GetTimeStep() * 0.02f;
            m_fControlPedaling -= decay;
            if (m_fControlPedaling < 0.0f) {
                m_fControlPedaling = 0.0f;
                driver             = m_pDriver;
                break;
            }
        }
        driver = m_pDriver;
        break;
    }
    case STATUS_ABANDONED: {
        m_BrakePedal = 0.0f;
        const float spd2 = m_vecMoveSpeed.SquaredMagnitude();
        if (spd2 < 0.01f || bikeFlags.bOnSideStand) {
            vehicleFlags.bIsHandbrakeOn = true;
        } else {
            vehicleFlags.bIsHandbrakeOn = false;
        }
        driver = m_pDriver;
        m_GasPedal        = 0.0f;
        m_nCarHornTimer   = 0;
        if ((driver || m_apPassengers[0]) && ((m_pHandlingData->m_nModelFlags >> 19) & 1)) {
            extraHandlingFlags += 2;
        }
        m_RideAnimData.AnimLeanLeft = 0.0f;
        m_RideAnimData.AnimLeanFwd  = 0.0f;
        bikeFlags.bWheelieForCamera = false;
        m_fControlPedaling          = 0.0f;
        if (!((m_pHandlingData->m_nModelFlags >> 19) & 1)) {
            break;
        }
        m_GasPedal               = 0.0f;
        m_BrakePedal             = 1.0f;
        vehicleFlags.bIsHandbrakeOn = true;
        driver                   = m_pDriver;
        break;
    }
    case STATUS_WRECKED: {
        m_GasPedal    = 0.0f;
        m_BrakePedal  = 0.05f;
        m_fSteerAngle = 0.0f;
        m_nCarHornTimer = 0;
        m_fControlPedaling = 0.0f;
        vehicleFlags.bIsHandbrakeOn = true;
        bikeFlags.bWheelieForCamera = false;
        m_RideAnimData.AnimLeanLeft = 0.0f;
        m_RideAnimData.AnimLeanFwd  = 0.0f;
        driver                      = m_pDriver;
        break;
    }
    case STATUS_FORCED_STOP: {
        if (m_vecMoveSpeed.SquaredMagnitude() >= 0.01f) {
            m_BrakePedal = 0.0f;
            vehicleFlags.bIsHandbrakeOn = false;
        } else {
            m_BrakePedal = 1.0f;
            vehicleFlags.bIsHandbrakeOn = true;
        }
        m_fSteerAngle = 0.0f;
        m_GasPedal    = 0.0f;
        m_nCarHornTimer = 0;
        extraHandlingFlags += 2;
        bikeFlags.bWheelieForCamera = false;
        m_fControlPedaling          = 0.0f;
        driver                      = m_pDriver;
        break;
    }
    default:
        driver = m_pDriver;
        break;
    }

    if (driver) {
        auto* leanFwdA = RpAnimBlendClumpGetAssociation(driver->m_pRwClump, ANIM_ID_BIKE_FWD);
        if (leanFwdA == nullptr || leanFwdA->GetBlendAmount() < 0.5f) {
            leanFwdA = RpAnimBlendClumpGetAssociation(driver->m_pRwClump, ANIM_ID_BIKE_BACK);
        }
        auto* db = RpAnimBlendClumpGetAssociation(driver->m_pRwClump, ANIM_ID_BIKE_DRIVEBYLHS);
        if (!db || db->GetBlendAmount() < 0.5f) {
            db = RpAnimBlendClumpGetAssociation(driver->m_pRwClump, ANIM_ID_BIKE_DRIVEBYRHS);
        }
        if (!db || db->GetBlendAmount() < 0.5f) {
            db = RpAnimBlendClumpGetAssociation(driver->m_pRwClump, ANIM_ID_BIKE_DRIVEBYFT);
        }

        if ((leanFwdA != nullptr && leanFwdA->GetBlendAmount() > 0.5f)
            || (db != nullptr && db->GetBlendAmount() > 0.5f))
        {
            m_GasPedal = 0.0f;
            if (vehicleFlags.bIsHandbrakeOn) {
                return true;
            }
            if (m_aWheelRatios[0] >= 1.0f && m_aWheelRatios[1] >= 1.0f && m_aWheelRatios[2] >= 1.0f
                && m_aWheelRatios[3] >= 1.0f)
            {
                return true;
            }
            m_bIsFreewheeling = true;
            return true;
        }
    }

    if (m_fControlPedaling > 5.0f && (m_aWheelRatios[2] < 1.0f || m_aWheelRatios[3] < 1.0f)) {
        float fwd = DotProduct(m_vecMoveSpeed, GetForward());
        float mult =
            (fwd / m_pHandlingData->GetTransmission().m_MaxFlatVelocity) * -1.5f + 2.4f;
        mult = std::clamp(mult, 0.0f, 2.0f);
        if (GetStatus() == STATUS_PLAYER) {
            mult *= CStats::GetFatAndMuscleModifier(STAT_MOD_6);
        } else if (vehicleFlags.bTakeLessDamage) {
            mult *= 1.25f;
        }
        const float imp = CTimer::GetTimeStep() * mult * 0.25f * m_fMass * 0.008f;
        ApplyMoveForce(GetForward() * imp);
    }

    return true;
}
