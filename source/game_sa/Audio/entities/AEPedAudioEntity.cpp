#include "StdInc.h"

#include "AEPedAudioEntity.h"
#include "AEAudioHardware.h"
#include "AEAudioUtility.h"
#include "AESoundManager.h"
#include "AECollisionAudioEntity.h"
#include "AudioEngine.h"
#include "Entity.h"
#include "Enums/eSoundBank.h"
#include "Enums/SoundIDs.h"
#include "Ped.h"
#include "Timer.h"

void CAEPedAudioEntity::InjectHooks() {
    RH_ScopedClass(CAEPedAudioEntity);
    RH_ScopedCategory("Audio/Entities");

    //RH_ScopedInstall(Constructor, 0x5DE8D0, { .reversed = false });

    RH_ScopedInstall(Initialise, 0x4E0E80);
    RH_ScopedInstall(StaticInitialise, 0x5B98A0);
    RH_ScopedInstall(Terminate, 0x4E1360);
    RH_ScopedInstall(AddAudioEvent, 0x4E2BB0);
    RH_ScopedInstall(TurnOnJetPack, 0x4E28A0);
    RH_ScopedInstall(TurnOffJetPack, 0x4E2A70);
    RH_ScopedInstall(StopJetPackSound, 0x4E1120);
    RH_ScopedInstall(UpdateJetPack, 0x4E0EE0);
    RH_ScopedInstall(PlayWindRush, 0x4E1170);
    RH_ScopedInstall(UpdateParameters, 0x4E1180);
    RH_ScopedInstall(HandleFootstepEvent, 0x4E13A0);
    RH_ScopedInstall(HandleSkateEvent, 0x4E17E0);
    RH_ScopedInstall(HandleLandingEvent, 0x4E18E0);
    RH_ScopedInstall(HandlePedSwing, 0x4E1A40);
    RH_ScopedInstall(HandlePedHit, 0x4E1CC0);
    RH_ScopedInstall(HandlePedJacked, 0x4E2350);
    RH_ScopedInstall(HandleSwimSplash, 0x4E26A0);
    RH_ScopedInstall(HandleSwimWake, 0x4E2790);
    RH_ScopedInstall(PlayShirtFlap, 0x4E2A90);
    RH_ScopedInstall(Service, 0x4E2EE0, { .reversed = false });
}

// 0x5DE8D0
CAEPedAudioEntity::CAEPedAudioEntity() : CAEAudioEntity() {
    m_pPed = nullptr;
    m_bCanAddEvent = false;

    m_JetPackSound0 = nullptr;
    m_JetPackSound1 = nullptr;
    m_JetPackSound2 = nullptr;
}

// (CEntity* entity)
// 0x4E0E80
void CAEPedAudioEntity::Initialise(CPed* ped) {
    m_pPed = ped;
    m_nSfxId = 0;
    m_LastSwimWakeTriggerTimeMs = 0;

    m_bJetPackPlaying = false;
    m_JetPackSound0 = nullptr;
    m_JetPackSound1 = nullptr;
    m_fVolume1 = -100.0f;
    m_fVolume2 = -100.0f;

    field_150 = nullptr;
    field_154 = -100.0f;
    field_158 = -100.0f;
    m_bCanAddEvent = true;
}

// 0x5B98A0
void CAEPedAudioEntity::StaticInitialise() {
    AEAudioHardware.LoadSoundBank(SND_BANK_FEET_GENERIC, SND_BANK_SLOT_FOOTSTEPS_GENERIC);
    AEAudioHardware.LoadSoundBank(SND_BANK_GENRL_SWIMMING, SND_BANK_SLOT_SWIMMING);
}

// 0x4E1360
void CAEPedAudioEntity::Terminate() {
    m_bCanAddEvent = false;
    m_pPed   = nullptr;
    StopJetPackSound();
    AESoundManager.CancelSoundsOwnedByAudioEntity(this, true);
    if (m_sTwinLoopSoundEntity.IsActive()) {
        m_sTwinLoopSoundEntity.StopSoundAndForget();
    }
}

// 0x4E2BB0
void CAEPedAudioEntity::AddAudioEvent(eAudioEvents event, float volume, float speed, CPhysical* ped, eSurfaceType surfaceId, int32 a7, uint32 maxVol) {
    if (!m_bCanAddEvent)
        return;

    if (!m_pPed)
        return;

    switch (event) {
    case AE_PED_FOOTSTEP_LEFT:
    case AE_PED_FOOTSTEP_RIGHT:
        HandleFootstepEvent(event, volume, speed, surfaceId);
        break;
    case AE_PED_SKATE_LEFT:
    case AE_PED_SKATE_RIGHT:
        HandleSkateEvent(event, volume, speed);
        break;
    case AE_PED_LAND_ON_FEET_AFTER_FALL:
    case AE_PED_COLLAPSE_AFTER_FALL:
        HandleLandingEvent(event);
        break;
    case AE_PED_SWING:
        HandlePedSwing(event, a7, maxVol);
        break;
    case AE_PED_HIT_HIGH:
    case AE_PED_HIT_LOW:
    case AE_PED_HIT_GROUND:
    case AE_PED_HIT_GROUND_KICK:
    case AE_PED_HIT_HIGH_UNARMED:
    case AE_PED_HIT_LOW_UNARMED:
    case AE_PED_HIT_MARTIAL_PUNCH:
    case AE_PED_HIT_MARTIAL_KICK:
        HandlePedHit(event, ped, surfaceId, volume, maxVol);
        break;
    case AE_PED_JACKED_CAR_PUNCH:
    case AE_PED_JACKED_CAR_HEAD_BANG:
    case AE_PED_JACKED_CAR_KICK:
    case AE_PED_JACKED_BIKE:
    case AE_PED_JACKED_DOZER:
        HandlePedJacked(event);
        break;
    case AE_PED_SWIM_STROKE_SPLASH:
    case AE_PED_SWIM_DIVE_SPLASH:
        HandleSwimSplash(event);
        break;
    case AE_PED_SWIM_WAKE:
        HandleSwimWake(event);
        break;
    case AE_PED_CRUNCH: {
        if (!AEAudioHardware.IsSoundBankLoaded(SND_BANK_GENRL_COLLISIONS, SND_BANK_SLOT_COLLISIONS)) {
            break;
        }

        volume += GetDefaultVolume(AE_PED_CRUNCH);

        if (AESoundManager.AreSoundsOfThisEventPlayingForThisEntity(AE_PED_CRUNCH, this)) {
            break;
        }
        AESoundManager.PlaySound({
            .BankSlotID        = SND_BANK_SLOT_COLLISIONS,
            .SoundID           = 29,
            .AudioEntity       = this,
            .Pos               = ped->GetPosition(),
            .Volume            = volume,
            .RollOffFactor     = 1.5f,
            .Speed             = speed,
            .Doppler           = 1.0f,
            .FrameDelay        = 0,
            .Flags             = SOUND_DEFAULT,
            .FrequencyVariance = 0.06f,
            .PlayTime          = 0,
            .EventID           = AE_PED_CRUNCH
        });

        if (AESoundManager.AreSoundsOfThisEventPlayingForThisEntity(AE_PED_KNOCK_DOWN, this) != 0) {
            break;
        }
        AESoundManager.PlaySound({
            .BankSlotID        = SND_BANK_SLOT_COLLISIONS,
            .SoundID           = (eSoundID)(CAEAudioUtility::GetRandomNumberInRange(47, 49)),
            .AudioEntity       = this,
            .Pos               = ped->GetPosition(),
            .Volume            = volume,
            .RollOffFactor     = 1.5f,
            .Speed             = speed,
            .Doppler           = 1.0f,
            .FrameDelay        = 0,
            .Flags             = SOUND_DEFAULT,
            .FrequencyVariance = 0.06f,
            .PlayTime          = 0,
            .EventID           = AE_PED_KNOCK_DOWN
        });
        break;
    }
    default:
        break;
    }
}

// 0x4E28A0
void CAEPedAudioEntity::TurnOnJetPack() {
    if (!m_pPed)
        return;

    if (m_bJetPackPlaying || m_JetPackSound1 || m_JetPackSound0 || m_JetPackSound2)
        return;

    m_fVolume1 = -100.0f;
    m_fVolume2 = -100.0f;
    m_fVolume3 = +2.000f;
    m_JetPackSoundSpeedMult = 0.400f;

    m_bJetPackPlaying = true;

    const auto PlayJetPackSound = [&](eSoundBankSlot slot, eSoundID soundID) {
        return AESoundManager.PlaySound({
            .BankSlotID  = slot,
            .SoundID     = soundID,
            .AudioEntity = this,
            .Pos         = m_pPed->GetPosition(),
            .Volume      = -100.f,
            .Flags       = SOUND_REQUEST_UPDATES,
        });
    };
    m_JetPackSound0 = PlayJetPackSound(SND_BANK_SLOT_VEHICLE_GEN, 26);
    m_JetPackSound1 = PlayJetPackSound(SND_BANK_SLOT_WEAPON_GEN, 10);
    m_JetPackSound2 = PlayJetPackSound(SND_BANK_SLOT_FRONTEND_GAME, 0);
}

// 0x4E2A70
void CAEPedAudioEntity::TurnOffJetPack() {
    StopJetPackSound();
    m_bJetPackPlaying = false;
}

// 0x4E1120
void CAEPedAudioEntity::StopJetPackSound() {
    if (m_JetPackSound0) {
        m_JetPackSound0->StopSoundAndForget();
        m_JetPackSound0 = nullptr;
    }

    if (m_JetPackSound1) {
        m_JetPackSound1->StopSoundAndForget();
        m_JetPackSound1 = nullptr;
    }

    if (m_JetPackSound2) {
        m_JetPackSound2->StopSoundAndForget();
        m_JetPackSound2 = nullptr;
    }
}

// 0x4E0EE0
void CAEPedAudioEntity::UpdateJetPack(float thrustFwd, float thrustAngle) {
    if (!m_bJetPackPlaying || !m_JetPackSound1 || !m_JetPackSound0 || !m_JetPackSound2) {
        return;
    }

    if (thrustFwd <= 0.5f) { // flying
        m_fVolume1 = std::max(m_fVolume1 - 5.0f, -100.0f);
        m_fVolume2 = std::min(m_fVolume2 + 6.0f, -17.0f);
        m_fVolume3 = std::max(m_fVolume3 - 0.3f, 2.0f);
        m_JetPackSoundSpeedMult = std::max(m_JetPackSoundSpeedMult - 0.031f, 0.4f);
    } else { // idle
        m_fVolume1 = std::min(m_fVolume1 + 15.0f, -15.0f);
        m_fVolume2 = std::max(m_fVolume2 - 7.1f, -100.0f);
        m_fVolume3 = std::min(m_fVolume3 + 0.3f, 11.0f);
        m_JetPackSoundSpeedMult = std::min(m_JetPackSoundSpeedMult + 0.031f, 0.71f);
    }

    const auto angle = std::sin(thrustAngle);
    const float speed = angle < 0.0f ? -angle : angle; // maybe wrong

    // 0.0f == 0xB61384 (uninitialized)
    m_JetPackSound0->m_Volume = m_fVolume1 + 0.0f;
    m_JetPackSound0->m_Speed = speed * -0.07f + 1.0f;

    m_JetPackSound1->m_Volume = m_fVolume2 + 0.0f;
    m_JetPackSound1->m_Speed = 0.56f;

    m_JetPackSound2->m_Volume = m_fVolume3 + 0.0f;
    m_JetPackSound2->m_Speed = (speed / 5.0f + 1.0f) * m_JetPackSoundSpeedMult;
}

// 0x4E1170
void CAEPedAudioEntity::PlayWindRush(float, float) {
    // NOP
}

// 0x4E1180
void CAEPedAudioEntity::UpdateParameters(CAESound* sound, int16 curPlayPos) {
    if (sound == m_JetPackSound1) {
        if (curPlayPos == -1) {
            m_JetPackSound1 = nullptr;
            return;
        }
        if (m_pPed) {
            sound->SetPosition(m_pPed->GetPosition());
        }
        return;
    }

    if (sound == m_JetPackSound0) {
        if (curPlayPos == -1) {
            m_JetPackSound0 = nullptr;
            return;
        }
        if (m_pPed) {
            sound->SetPosition(m_pPed->GetPosition());
        }
        return;
    }

    if (sound == m_JetPackSound2) {
        if (curPlayPos == -1) {
            m_JetPackSound2 = nullptr;
            return;
        }
        if (m_pPed) {
            sound->SetPosition(m_pPed->GetPosition());
        }
        return;
    }

    // shit
    if (sound == field_150) {
        if (curPlayPos == -1) {
            field_150 = nullptr;
        }
        return;
    }

    if (curPlayPos < 0)
        return;

    switch (sound->m_Event) {
    case AE_PED_SWING:
    case AE_PED_HIT_HIGH:
    case AE_PED_HIT_LOW:
    case AE_PED_HIT_GROUND:
    case AE_PED_HIT_GROUND_KICK:
    case AE_PED_HIT_HIGH_UNARMED:
    case AE_PED_HIT_LOW_UNARMED:
    case AE_PED_HIT_MARTIAL_PUNCH:
    case AE_PED_HIT_MARTIAL_KICK:
    case AE_PED_JACKED_CAR_PUNCH:
    case AE_PED_JACKED_CAR_HEAD_BANG:
    case AE_PED_JACKED_CAR_KICK:
    case AE_PED_JACKED_BIKE:
    case AE_PED_JACKED_DOZER:
        if (CTimer::GetTimeInMS() < (uint32)sound->m_ClientVariable)
            return;
        sound->m_Speed = 1.0f;
        return;
    case AE_PED_SWIM_WAKE: {
        const auto volume = GetDefaultVolume(AE_PED_SWIM_WAKE);

        if (CTimer::GetTimeInMS() <= m_LastSwimWakeTriggerTimeMs + 100) {
            if (sound->m_Volume >= volume) {
                return;
            }

            if (sound->m_Volume + 0.6f >= volume) {
                sound->m_Volume = volume;
                return;
            }
        } else {
            auto vol = volume - 20.0f;
            if (sound->m_Volume <= vol) {
                sound->StopSoundAndForget();
                m_LastSwimWakeTriggerTimeMs = 0;
                return;
            }
            sound->m_Volume = std::max(sound->m_Volume - 0.6f, vol);
        }

        return;
    }
    default:
        return;
    }
}

// 0x4E13A0
void CAEPedAudioEntity::HandleFootstepEvent(eAudioEvents event, float volume, float speed, eSurfaceType forcedSurfaceType) {
    volume += GetDefaultVolume(event);

    if (m_pPed->bIsInTheAir) {
        return;
    }

    const auto PlayFootstepSound = [&] (eSoundBank bank, eSoundBankSlot slot, eSoundID sfx, int16 playTime = 0) {
        if (AEAudioHardware.IsSoundBankLoaded(SND_BANK_FEET_GENERIC, slot)) {
            AESoundManager.PlaySound({
                .BankSlotID         = slot,
                .SoundID            = sfx,
                .AudioEntity        = this,
                .Pos                = m_pPed->GetPosition(),
                .Volume             = volume,
                .Speed              = speed,
                .Flags              = SOUND_START_PERCENTAGE,
                .FrequencyVariance  = 0.0588f,
                .PlayTime           = playTime,
                .RegisterWithEntity = m_pPed,
            });
        } else {
            AEAudioHardware.LoadSoundBank(bank, slot);
        }
    };

    const auto PlayRandomGenericFootstepSound = [&] () {
        PlayFootstepSound(SND_BANK_FEET_GENERIC, SND_BANK_SLOT_FOOTSTEPS_GENERIC, (eSoundID)(CAEAudioUtility::GetRandomNumberInRange(1, 5)));
    };

    if (FindPlayerPed(-1) != m_pPed) {
        PlayRandomGenericFootstepSound();
    } else {
        const auto TryPlayPlayerFootstepSound = [&] (eSoundBank bank, eSoundBankSlot slot, eSoundID sfx, bool needCancelSoundsInSlot = false, int16 playTime = 0) {
            if (AEAudioHardware.IsSoundBankLoaded(bank, slot)) {
                PlayFootstepSound(bank, slot, sfx);
                return true;
            } else {
                if (needCancelSoundsInSlot) {
                    if (AESoundManager.AreSoundsPlayingInBankSlot(slot) - 1 <= 1) {
                        AESoundManager.CancelSoundsInBankSlot(slot, false);
                    }
                }
                AEAudioHardware.LoadSoundBank(bank, slot);
                PlayRandomGenericFootstepSound();
                return false;
            }
        };
        if (g_surfaceInfos.IsAudioWater(forcedSurfaceType) || g_surfaceInfos.IsAudioWater(m_pPed->m_nContactSurface)) { // 0x4E1703
            TryPlayPlayerFootstepSound(SND_BANK_GENRL_SWIMMING, SND_BANK_SLOT_SWIMMING, (eSoundID)(CAEAudioUtility::GetRandomNumberInRange(0, 4)), false, 50);
        } else if (g_surfaceInfos.IsAudioConcrete(m_pPed->m_nContactSurface)) { // 0x4E145E
            PlayRandomGenericFootstepSound();
        } else if (g_surfaceInfos.IsAudioGrass(m_pPed->m_nContactSurface) || g_surfaceInfos.IsAudioLongGrass(m_pPed->m_nContactSurface)) { // 0x4E16BA
            TryPlayPlayerFootstepSound(SND_BANK_FEET_GRASS, SND_BANK_SLOT_FOOTSTEPS_PLAYER, (eSoundID)(CAEAudioUtility::GetRandomNumberInRange(0, 4)), true);
        } else if (g_surfaceInfos.IsAudioSand(m_pPed->m_nContactSurface)) { // 0x4E14B7
            TryPlayPlayerFootstepSound(SND_BANK_FEET_SAND, SND_BANK_SLOT_FOOTSTEPS_PLAYER, (eSoundID)(CAEAudioUtility::GetRandomNumberInRange(0, 3)), true);
        } else if (g_surfaceInfos.IsAudioGravel(m_pPed->m_nContactSurface)) { // 0x4E1531
            TryPlayPlayerFootstepSound(SND_BANK_FEET_GRAVEL, SND_BANK_SLOT_FOOTSTEPS_PLAYER, (eSoundID)(CAEAudioUtility::GetRandomNumberInRange(0, 4)), true);
        } else if (g_surfaceInfos.IsAudioWood(m_pPed->m_nContactSurface)) { // 0x4E157D
            TryPlayPlayerFootstepSound(SND_BANK_FEET_WOOD, SND_BANK_SLOT_FOOTSTEPS_PLAYER, (eSoundID)(CAEAudioUtility::GetRandomNumberInRange(0, 4)), true);
        } else if (g_surfaceInfos.IsAudioTile(m_pPed->m_nContactSurface)) { // 0x4E15DB
            TryPlayPlayerFootstepSound(SND_BANK_FEET_TILE, SND_BANK_SLOT_FOOTSTEPS_PLAYER, (eSoundID)(CAEAudioUtility::GetRandomNumberInRange(0, 4)), true);
        } else if (g_surfaceInfos.IsAudioMetal(m_pPed->m_nContactSurface)) { // 0x4E1636
            TryPlayPlayerFootstepSound(SND_BANK_FEET_METAL, SND_BANK_SLOT_FOOTSTEPS_PLAYER, (eSoundID)(CAEAudioUtility::GetRandomNumberInRange(0, 4)), true);
        } else { // 0x4E168F
            PlayRandomGenericFootstepSound();
        }
    }
}

// 0x4E17E0
void CAEPedAudioEntity::HandleSkateEvent(eAudioEvents event, float volume, float speed) {
    if (m_pPed->bIsInTheAir) {
        return;
    }
    if (!AEAudioHardware.EnsureSoundBankIsLoaded(SND_BANK_FEET_GENERIC, SND_BANK_SLOT_FOOTSTEPS_GENERIC)) {
        return;
    }
    AESoundManager.PlaySound({
        .BankSlotID         = SND_BANK_SLOT_FOOTSTEPS_GENERIC,
        .SoundID            = (eSoundID)(event == AE_PED_SKATE_LEFT ? 7 : 8),
        .AudioEntity        = this,
        .Pos                = m_pPed->GetPosition(),
        .Volume             = GetDefaultVolume(event) + (float)(CAEAudioUtility::GetRandomNumberInRange(-3, 3)) + volume,
        .Speed              = speed,
        .RegisterWithEntity = m_pPed,
    });
}

// 0x4E18E0
void CAEPedAudioEntity::HandleLandingEvent(eAudioEvents event) {
    if (m_pPed->bIsInTheAir) {
        return;
    }

    const auto PlayLandingSound = [&](eSoundBankSlot slot, eSoundID soundID, float volume, int16 playPos) {
        AESoundManager.PlaySound({
            .BankSlotID = slot,
            .SoundID            = soundID,
            .AudioEntity        = this,
            .Pos                = m_pPed->GetPosition(),
            .Volume             = volume,
            .Flags              = SOUND_START_PERCENTAGE,
            .FrequencyVariance  = 0.0588f,
            .PlayTime           = playPos,
            .RegisterWithEntity = m_pPed
        });
    };
    const auto volume = GetDefaultVolume(event);
    if (g_surfaceInfos.IsAudioWater(m_pPed->m_nContactSurface)) {
        if (AEAudioHardware.EnsureSoundBankIsLoaded(SND_BANK_GENRL_SWIMMING, SND_BANK_SLOT_SWIMMING)) {
            PlayLandingSound(
                SND_BANK_SLOT_SWIMMING,
                CAEAudioUtility::GetRandomNumberInRange<eSoundID>(SND_GENRL_SWIMMING_SWIM1, SND_GENRL_SWIMMING_SWIM5),
                std::max(0.f, volume),
                50
            );
        }
    } else {
        if (AEAudioHardware.EnsureSoundBankIsLoaded(SND_BANK_FEET_GENERIC, SND_BANK_SLOT_FOOTSTEPS_GENERIC)) {
            PlayLandingSound(
                SND_BANK_SLOT_FOOTSTEPS_GENERIC,
                event == AE_PED_LAND_ON_FEET_AFTER_FALL ? 6 : 0,
                volume,
                0
            );
        }
    }
}

// 0x4E1A40
void CAEPedAudioEntity::HandlePedSwing(eAudioEvents event, int32 secondaryEvent, uint32 playDelayMs) {
    if (!m_pPed) {
        return;
    }

    if (!AEAudioHardware.IsSoundBankLoaded(SND_BANK_GENRL_WEAPONS, SND_BANK_SLOT_WEAPON_GEN)) {
        if (AudioEngine.IsLoadingTuneActive()) {
            return;
        }
        AEAudioHardware.LoadSoundBank(SND_BANK_GENRL_WEAPONS, SND_BANK_SLOT_WEAPON_GEN);
        return;
    }

    int16      soundId = -1;
    float      volumeOffsetdB = 0.0f;
    float      relativeFrequency = 1.0f;
    const auto wtype = m_pPed->GetActiveWeapon().GetType();

    switch (wtype) {
    case WEAPON_UNARMED:
    case WEAPON_BRASSKNUCKLE:
    case WEAPON_CHAINSAW:
    case WEAPON_FLOWERS:
    case WEAPON_GRENADE:
    case WEAPON_TEARGAS:
    case WEAPON_MOLOTOV:
    case WEAPON_PISTOL:
    case WEAPON_PISTOL_SILENCED:
    case WEAPON_DESERT_EAGLE:
    case WEAPON_SHOTGUN:
    case WEAPON_SAWNOFF_SHOTGUN:
    case WEAPON_SPAS12_SHOTGUN:
    case WEAPON_MICRO_UZI:
    case WEAPON_MP5:
    case WEAPON_AK47:
    case WEAPON_M4:
    case WEAPON_TEC9:
    case WEAPON_COUNTRYRIFLE:
    case WEAPON_SNIPERRIFLE:
    case WEAPON_FLAMETHROWER:
    case WEAPON_MINIGUN:
    case WEAPON_REMOTE_SATCHEL_CHARGE:
    case WEAPON_DETONATOR:
    case WEAPON_SPRAYCAN:
    case WEAPON_EXTINGUISHER:
    case WEAPON_CAMERA:
    case WEAPON_NIGHTVISION:
    case WEAPON_INFRARED:
        soundId = SND_GENRL_WEAPONS_WEAPON_SWIPE_FIST;
        goto setSwipeFistDefaults;
    case WEAPON_GOLFCLUB:
    case WEAPON_CANE:
        soundId = SND_GENRL_WEAPONS_CANE_SWISH;
        break;
    case WEAPON_NIGHTSTICK:
    case WEAPON_POOL_CUE:
        relativeFrequency = 0.84f;
        soundId = SND_GENRL_WEAPONS_WEAPON_SWIPE;
        break;
    case WEAPON_KNIFE:
    case WEAPON_KATANA:
        soundId = SND_GENRL_WEAPONS_WEAPON_SWIPE_METAL;
        volumeOffsetdB = -3.0f;
        break;
    case WEAPON_BASEBALLBAT:
    case WEAPON_SHOVEL:
        relativeFrequency = 0.67f;
        soundId = SND_GENRL_WEAPONS_WEAPON_SWIPE;
        break;
    case WEAPON_DILDO1:
    case WEAPON_DILDO2:
    case WEAPON_VIBE1:
    case WEAPON_VIBE2:
        soundId = SND_GENRL_WEAPONS_WEAPON_SWIPE;
    setSwipeFistDefaults:
        relativeFrequency = 0.84f;
        volumeOffsetdB = -6.0f;
        break;
    default:
        break;
    }

    const auto sec = static_cast<eAudioEvents>(secondaryEvent);
    bool       keepWeaponSound = false;
    if (sec - AE_PED_HIT_GROUND_KICK < 3) {
        volumeOffsetdB = -6.0f;
    } else if (sec - AE_PED_HIT_MARTIAL_PUNCH > 1) {
        if (soundId < 0) {
            return;
        }
        keepWeaponSound = true;
    } else {
        volumeOffsetdB = -2.0f;
    }
    if (!keepWeaponSound) {
        soundId           = SND_GENRL_WEAPONS_WEAPON_SWIPE_FIST;
        relativeFrequency = 0.84f;
    }

    const CVector pos = m_pPed->GetMatrix().GetPosition();

    m_tempSound.Initialise(
        SND_BANK_SLOT_WEAPON_GEN,
        static_cast<eSoundID>(soundId),
        this,
        pos,
        volumeOffsetdB + CAEAudioEntity::GetDefaultVolume(event),
        1.0f,
        relativeFrequency,
        1.0f,
        0,
        SOUND_LIFESPAN_TIED_TO_PHYSICAL_ENTITY,
        0.04f,
        0
    );
    m_tempSound.RegisterWithPhysicalEntity(m_pPed);

    if (playDelayMs != 0) {
        m_tempSound.SetSpeed(0.0f);
        m_tempSound.m_SpeedVariance = 0.0f;
        m_tempSound.m_Event           = static_cast<int32>(event);
        m_tempSound.m_ClientVariable  = static_cast<float>(CTimer::GetTimeInMS() + playDelayMs);
        m_tempSound.SetFlags(static_cast<uint16>(SOUND_REQUEST_UPDATES), 1);
    }
    AESoundManager.RequestNewSound(&m_tempSound);
}

// 0x4E1CC0 — ported from CAEPedAudioEntity_HandlePedHit_0x574114 (Android); PC DirectSound / AESound field names
void CAEPedAudioEntity::HandlePedHit(eAudioEvents event, CPhysical* physical, uint8 surfaceId, float volume, uint32 maxVol) {
    if (!m_pPed) {
        return;
    }

    if (!AEAudioHardware.IsSoundBankLoaded(SND_BANK_GENRL_WEAPONS, SND_BANK_SLOT_WEAPON_GEN)) {
        if (AudioEngine.IsLoadingTuneActive()) {
            return;
        }
        AEAudioHardware.LoadSoundBank(SND_BANK_GENRL_WEAPONS, SND_BANK_SLOT_WEAPON_GEN);
        return;
    }

    const auto wtype = m_pPed->GetActiveWeapon().GetType();

    int16 swipeSfx   = SND_GENRL_WEAPONS_WEAPON_SWIPE_FIST;
    float freqVar    = 0.0588f;
    bool  joinUnarmedGroup = false;

    switch (wtype) {
    case WEAPON_BRASSKNUCKLE:
    case WEAPON_GRENADE:
    case WEAPON_TEARGAS:
    case WEAPON_MOLOTOV:
    case WEAPON_PISTOL:
    case WEAPON_PISTOL_SILENCED:
    case WEAPON_DESERT_EAGLE:
    case WEAPON_SHOTGUN:
    case WEAPON_SAWNOFF_SHOTGUN:
    case WEAPON_SPAS12_SHOTGUN:
    case WEAPON_MICRO_UZI:
    case WEAPON_MP5:
    case WEAPON_AK47:
    case WEAPON_M4:
    case WEAPON_TEC9:
    case WEAPON_COUNTRYRIFLE:
    case WEAPON_SNIPERRIFLE:
    case WEAPON_FLAMETHROWER:
    case WEAPON_MINIGUN:
    case WEAPON_REMOTE_SATCHEL_CHARGE:
    case WEAPON_DETONATOR:
    case WEAPON_SPRAYCAN:
    case WEAPON_EXTINGUISHER:
    case WEAPON_CAMERA:
        swipeSfx = SND_GENRL_WEAPONS_BRASS_KNUCKLES;
        [[fallthrough]];
    case WEAPON_UNARMED:
    case WEAPON_NIGHTVISION:
    case WEAPON_INFRARED:
        joinUnarmedGroup = true;
        break;
    case WEAPON_GOLFCLUB:
        swipeSfx         = SND_GENRL_WEAPONS_CLUB_STRIKE;
        joinUnarmedGroup = true;
        break;
    case WEAPON_NIGHTSTICK:
        swipeSfx = SND_GENRL_WEAPONS_BAT_STRIKE;
        break;
    case WEAPON_KNIFE:
        freqVar  = 0.03f;
        swipeSfx = SND_GENRL_WEAPONS_KNIFE;
        break;
    case WEAPON_BASEBALLBAT:
        swipeSfx = SND_GENRL_WEAPONS_BASEBALL_BAT;
        break;
    case WEAPON_SHOVEL:
        swipeSfx = SND_GENRL_WEAPONS_SHOVEL;
        break;
    case WEAPON_POOL_CUE:
        swipeSfx = SND_GENRL_WEAPONS_POOLCUE;
        break;
    case WEAPON_KATANA:
        swipeSfx = SND_GENRL_WEAPONS_KATANA_SWORD;
        break;
    case WEAPON_DILDO1:
    case WEAPON_DILDO2:
    case WEAPON_VIBE1:
    case WEAPON_VIBE2:
        swipeSfx = SND_GENRL_WEAPONS_DILDO;
        break;
    case WEAPON_FLOWERS:
        freqVar  = 0.07f;
        swipeSfx = SND_GENRL_WEAPONS_FLOWER_STRIKE;
        break;
    case WEAPON_CANE:
        swipeSfx = SND_GENRL_WEAPONS_CANE_STRIKE;
        break;
    default:
        swipeSfx         = -1;
        joinUnarmedGroup = true;
        break;
    }

    const CVector pos      = m_pPed->GetMatrix().GetPosition();
    const float   baseVol  = GetDefaultVolume(event);
    const auto    playDelay = maxVol;

    const auto queueSwipe = [&](float volExtra) {
        if (swipeSfx < 0) {
            return;
        }
        m_tempSound.Initialise(
            SND_BANK_SLOT_WEAPON_GEN,
            static_cast<eSoundID>(swipeSfx),
            this,
            pos,
            baseVol + volume + volExtra,
            1.0f,
            1.0f,
            1.0f,
            0,
            SOUND_LIFESPAN_TIED_TO_PHYSICAL_ENTITY,
            freqVar,
            0
        );
        m_tempSound.RegisterWithPhysicalEntity(m_pPed);
        if (playDelay != 0) {
            m_tempSound.SetSpeed(0.0f);
            m_tempSound.m_SpeedVariance = 0.0f;
            m_tempSound.m_Event          = static_cast<int32>(event);
            m_tempSound.m_ClientVariable = static_cast<float>(CTimer::GetTimeInMS() + playDelay);
            m_tempSound.SetFlags(static_cast<uint16>(SOUND_REQUEST_UPDATES), 1);
        }
        AESoundManager.RequestNewSound(&m_tempSound);
    };

    const auto queueHit = [&](eSoundBankSlot bank, eSoundID sfx, float volExtra) {
        m_tempSound.Initialise(
            bank,
            sfx,
            this,
            pos,
            baseVol + volume + volExtra,
            1.0f,
            1.0f,
            1.0f,
            0,
            SOUND_LIFESPAN_TIED_TO_PHYSICAL_ENTITY,
            0.0588f,
            0
        );
        m_tempSound.RegisterWithPhysicalEntity(m_pPed);
        if (playDelay != 0) {
            m_tempSound.SetSpeed(0.0f);
            m_tempSound.m_SpeedVariance = 0.0f;
            m_tempSound.m_Event          = static_cast<int32>(event);
            m_tempSound.m_ClientVariable = static_cast<float>(CTimer::GetTimeInMS() + playDelay);
            m_tempSound.SetFlags(static_cast<uint16>(SOUND_REQUEST_UPDATES), 1);
        }
        AESoundManager.RequestNewSound(&m_tempSound);
    };

    const auto rndBoxHi = []() {
        return static_cast<int16>(CAEAudioUtility::GetRandomNumberInRange(
            static_cast<int32>(SND_GENRL_WEAPONS_BOX_FACE1),
            static_cast<int32>(SND_GENRL_WEAPONS_BOX_FACE4)));
    };
    const auto rndBoxLo = []() {
        return static_cast<int16>(CAEAudioUtility::GetRandomNumberInRange(
            static_cast<int32>(SND_GENRL_WEAPONS_BODY_PUNCH1),
            static_cast<int32>(SND_GENRL_WEAPONS_BODY_PUNCH4)));
    };

    const auto doWorldOrProp = [&]() {
        constexpr float kFloor = -3.0f;
        if (static_cast<uint32>(event - AE_PED_HIT_HIGH) > 7u) {
            queueSwipe(0.0f);
            return;
        }
        const uint32 bit = 1u << (static_cast<uint32>(event - AE_PED_HIT_HIGH) & 31u);
        if ((bit & 7u) != 0u) {
            const float h = CAECollisionAudioEntity::GetSurfaceHardnessVolumeOffset(surfaceId);
            if (physical) {
                AudioEngine.ReportCollision(
                    m_pPed,
                    physical,
                    SURFACE_PED,
                    static_cast<eSurfaceType>(surfaceId),
                    m_pPed->GetPosition(),
                    nullptr,
                    1.0f,
                    1.0f,
                    true,
                    false
                );
            }
            queueSwipe(h);
            return;
        }
        if ((bit & 0x70u) == 0u) {
            if (physical) {
                AudioEngine.ReportCollision(
                    m_pPed,
                    physical,
                    SURFACE_PED,
                    static_cast<eSurfaceType>(surfaceId),
                    m_pPed->GetPosition(),
                    nullptr,
                    1.0f,
                    1.0f,
                    true,
                    false
                );
            }
            return;
        }
        const float h = CAECollisionAudioEntity::GetSurfaceHardnessVolumeOffset(surfaceId);
        if (physical) {
            AudioEngine.ReportCollision(
                m_pPed,
                physical,
                SURFACE_PED,
                static_cast<eSurfaceType>(surfaceId),
                m_pPed->GetPosition(),
                nullptr,
                1.0f,
                1.0f,
                true,
                false
            );
        }
        queueSwipe(h);
        queueHit(SND_BANK_SLOT_WEAPON_GEN, SND_GENRL_WEAPONS_STOMP1, kFloor);
    };

    if (joinUnarmedGroup) {
        if (physical && physical->GetIsTypePed()) {
            int16 sVar8  = -1;
            float fVar14 = 0.0f;
            float fVar16 = -3.0f;
            int16 soundId = SND_GENRL_WEAPONS_STOMP1;
            eSoundBankSlot hitBank = SND_BANK_SLOT_WEAPON_GEN;
            float fVar15 = -6.0f;

            auto chainsawPed = [&]() -> bool {
                if (!AEAudioHardware.IsSoundBankLoaded(SND_BANK_GENRL_BULLET_HITS, SND_BANK_SLOT_BULLET_HITS)) {
                    return true;
                }
                const auto sid = static_cast<eSoundID>(CAEAudioUtility::GetRandomNumberInRange(
                    static_cast<int32>(SND_GENRL_BULLET_HITS_BULPED1L),
                    static_cast<int32>(SND_GENRL_BULLET_HITS_BULPED3L)));
                queueHit(SND_BANK_SLOT_BULLET_HITS, sid, -3.0f);
                return true;
            };

            switch (event) {
            case AE_PED_HIT_HIGH:
                soundId = SND_GENRL_WEAPONS_STAB;
                fVar15  = -9.0f;
                sVar8   = -1;
                switch (wtype) {
                case WEAPON_BRASSKNUCKLE:
                    sVar8  = rndBoxHi();
                    fVar14 = 1.0f;
                    break;
                case WEAPON_KNIFE:
                case WEAPON_KATANA:
                    queueHit(SND_BANK_SLOT_WEAPON_GEN, SND_GENRL_WEAPONS_STAB, -9.0f);
                    return;
                case WEAPON_BASEBALLBAT:
                    sVar8  = rndBoxHi();
                    fVar14 = -10.0f;
                    break;
                case WEAPON_CHAINSAW:
                    if (chainsawPed()) {
                        return;
                    }
                    break;
                case WEAPON_FLOWERS:
                    break;
                default:
                    sVar8  = rndBoxHi();
                    fVar14 = -15.0f;
                    break;
                }
                soundId = sVar8;
                if (swipeSfx >= 0) {
                    queueSwipe(fVar14);
                }
                fVar15 = fVar16;
                if (soundId >= 0) {
                    queueHit(hitBank, static_cast<eSoundID>(soundId), fVar15);
                }
                return;

            case AE_PED_HIT_LOW:
                soundId = SND_GENRL_WEAPONS_STAB;
                fVar15  = -9.0f;
                sVar8   = -1;
                switch (wtype) {
                case WEAPON_BRASSKNUCKLE:
                    sVar8  = rndBoxLo();
                    fVar14 = 1.0f;
                    break;
                case WEAPON_KNIFE:
                case WEAPON_KATANA:
                    queueHit(SND_BANK_SLOT_WEAPON_GEN, SND_GENRL_WEAPONS_STAB, -9.0f);
                    return;
                case WEAPON_BASEBALLBAT:
                    sVar8  = rndBoxLo();
                    fVar14 = -10.0f;
                    break;
                case WEAPON_CHAINSAW:
                    if (chainsawPed()) {
                        return;
                    }
                    break;
                case WEAPON_FLOWERS:
                    break;
                default:
                    sVar8  = rndBoxLo();
                    fVar14 = -15.0f;
                    break;
                }
                [[fallthrough]];
            case AE_PED_HIT_GROUND:
                soundId = SND_GENRL_WEAPONS_STAB;
                fVar15  = -9.0f;
                sVar8   = -1;
                switch (wtype) {
                case WEAPON_KNIFE:
                case WEAPON_KATANA:
                    queueHit(SND_BANK_SLOT_WEAPON_GEN, SND_GENRL_WEAPONS_STAB, -9.0f);
                    return;
                case WEAPON_BASEBALLBAT:
                    fVar14 = -10.0f;
                    break;
                default:
                    fVar14 = -15.0f;
                    break;
                case WEAPON_CHAINSAW:
                    if (chainsawPed()) {
                        return;
                    }
                    break;
                case WEAPON_FLOWERS:
                    soundId = sVar8;
                    if (swipeSfx >= 0) {
                        queueSwipe(fVar14);
                    }
                    fVar15 = fVar16;
                    if (soundId >= 0) {
                        queueHit(hitBank, static_cast<eSoundID>(soundId), fVar15);
                    }
                    return;
                }
                fVar16 = -6.0f;
                sVar8  = SND_GENRL_WEAPONS_STOMP1;
                soundId = sVar8;
                if (swipeSfx >= 0) {
                    queueSwipe(fVar14);
                }
                fVar15 = fVar16;
                if (soundId >= 0) {
                    queueHit(hitBank, static_cast<eSoundID>(soundId), fVar15);
                }
                return;

            case AE_PED_HIT_GROUND_KICK:
                queueHit(SND_BANK_SLOT_WEAPON_GEN, SND_GENRL_WEAPONS_STAB, fVar15);
                return;

            case AE_PED_HIT_HIGH_UNARMED:
            case AE_PED_HIT_MARTIAL_PUNCH: {
                const int16 face = rndBoxHi();
                queueSwipe(0.0f);
                queueHit(SND_BANK_SLOT_WEAPON_GEN, static_cast<eSoundID>(face), fVar16);
                return;
            }
            case AE_PED_HIT_LOW_UNARMED: {
                const int16 face = rndBoxLo();
                queueSwipe(0.0f);
                queueHit(SND_BANK_SLOT_WEAPON_GEN, static_cast<eSoundID>(face), fVar16);
                return;
            }
            case AE_PED_HIT_MARTIAL_KICK: {
                const auto sid = static_cast<eSoundID>(CAEAudioUtility::GetRandomNumberInRange(
                    static_cast<int32>(SND_GENRL_WEAPONS_MARTIAL_STRIKE1),
                    static_cast<int32>(SND_GENRL_WEAPONS_MARTIAL_STRIKE4)));
                queueHit(SND_BANK_SLOT_WEAPON_GEN, sid, -3.0f);
                return;
            }
            default:
                sVar8 = -1;
                soundId = sVar8;
                if (swipeSfx >= 0) {
                    queueSwipe(fVar14);
                }
                fVar15 = fVar16;
                if (soundId >= 0) {
                    queueHit(hitBank, static_cast<eSoundID>(soundId), fVar15);
                }
                return;
            }
        }
        doWorldOrProp();
        return;
    }

    if (!physical || !physical->GetIsTypePed()) {
        doWorldOrProp();
        return;
    }

    int16 sVar8  = -1;
    float fVar14 = 0.0f;
    float fVar16 = -3.0f;
    int16 soundId = SND_GENRL_WEAPONS_STOMP1;
    eSoundBankSlot hitBank = SND_BANK_SLOT_WEAPON_GEN;
    float fVar15 = -6.0f;

    auto chainsawPed = [&]() -> bool {
        if (!AEAudioHardware.IsSoundBankLoaded(SND_BANK_GENRL_BULLET_HITS, SND_BANK_SLOT_BULLET_HITS)) {
            return true;
        }
        const auto sid = static_cast<eSoundID>(CAEAudioUtility::GetRandomNumberInRange(
            static_cast<int32>(SND_GENRL_BULLET_HITS_BULPED1L),
            static_cast<int32>(SND_GENRL_BULLET_HITS_BULPED3L)));
        queueHit(SND_BANK_SLOT_BULLET_HITS, sid, -3.0f);
        return true;
    };

    switch (event) {
    case AE_PED_HIT_HIGH:
        soundId = SND_GENRL_WEAPONS_STAB;
        fVar15  = -9.0f;
        sVar8   = -1;
        switch (wtype) {
        case WEAPON_BRASSKNUCKLE:
            sVar8  = rndBoxHi();
            fVar14 = 1.0f;
            break;
        case WEAPON_KNIFE:
        case WEAPON_KATANA:
            queueHit(SND_BANK_SLOT_WEAPON_GEN, SND_GENRL_WEAPONS_STAB, -9.0f);
            return;
        case WEAPON_BASEBALLBAT:
            sVar8  = rndBoxHi();
            fVar14 = -10.0f;
            break;
        case WEAPON_CHAINSAW:
            if (chainsawPed()) {
                return;
            }
            break;
        case WEAPON_FLOWERS:
            break;
        default:
            sVar8  = rndBoxHi();
            fVar14 = -15.0f;
            break;
        }
        soundId = sVar8;
        if (swipeSfx >= 0) {
            queueSwipe(fVar14);
        }
        fVar15 = fVar16;
        if (soundId >= 0) {
            queueHit(hitBank, static_cast<eSoundID>(soundId), fVar15);
        }
        return;

    case AE_PED_HIT_LOW:
        soundId = SND_GENRL_WEAPONS_STAB;
        fVar15  = -9.0f;
        sVar8   = -1;
        switch (wtype) {
        case WEAPON_BRASSKNUCKLE:
            sVar8  = rndBoxLo();
            fVar14 = 1.0f;
            break;
        case WEAPON_KNIFE:
        case WEAPON_KATANA:
            queueHit(SND_BANK_SLOT_WEAPON_GEN, SND_GENRL_WEAPONS_STAB, -9.0f);
            return;
        case WEAPON_BASEBALLBAT:
            sVar8  = rndBoxLo();
            fVar14 = -10.0f;
            break;
        case WEAPON_CHAINSAW:
            if (chainsawPed()) {
                return;
            }
            break;
        case WEAPON_FLOWERS:
            break;
        default:
            sVar8  = rndBoxLo();
            fVar14 = -15.0f;
            break;
        }
        [[fallthrough]];
    case AE_PED_HIT_GROUND:
        soundId = SND_GENRL_WEAPONS_STAB;
        fVar15  = -9.0f;
        sVar8   = -1;
        switch (wtype) {
        case WEAPON_KNIFE:
        case WEAPON_KATANA:
            queueHit(SND_BANK_SLOT_WEAPON_GEN, SND_GENRL_WEAPONS_STAB, -9.0f);
            return;
        case WEAPON_BASEBALLBAT:
            fVar14 = -10.0f;
            break;
        default:
            fVar14 = -15.0f;
            break;
        case WEAPON_CHAINSAW:
            if (chainsawPed()) {
                return;
            }
            break;
        case WEAPON_FLOWERS:
            soundId = sVar8;
            if (swipeSfx >= 0) {
                queueSwipe(fVar14);
            }
            fVar15 = fVar16;
            if (soundId >= 0) {
                queueHit(hitBank, static_cast<eSoundID>(soundId), fVar15);
            }
            return;
        }
        fVar16 = -6.0f;
        sVar8  = SND_GENRL_WEAPONS_STOMP1;
        soundId = sVar8;
        if (swipeSfx >= 0) {
            queueSwipe(fVar14);
        }
        fVar15 = fVar16;
        if (soundId >= 0) {
            queueHit(hitBank, static_cast<eSoundID>(soundId), fVar15);
        }
        return;

    case AE_PED_HIT_GROUND_KICK:
        queueHit(SND_BANK_SLOT_WEAPON_GEN, SND_GENRL_WEAPONS_STAB, fVar15);
        return;

    case AE_PED_HIT_HIGH_UNARMED:
    case AE_PED_HIT_MARTIAL_PUNCH: {
        const int16 face = rndBoxHi();
        queueHit(SND_BANK_SLOT_WEAPON_GEN, SND_GENRL_WEAPONS_KNUCKLE, fVar16);
        queueHit(SND_BANK_SLOT_WEAPON_GEN, static_cast<eSoundID>(face), fVar16);
        return;
    }
    case AE_PED_HIT_LOW_UNARMED: {
        const int16 face = rndBoxLo();
        queueHit(SND_BANK_SLOT_WEAPON_GEN, SND_GENRL_WEAPONS_KNUCKLE, fVar16);
        queueHit(SND_BANK_SLOT_WEAPON_GEN, static_cast<eSoundID>(face), fVar16);
        return;
    }
    case AE_PED_HIT_MARTIAL_KICK: {
        const auto sid = static_cast<eSoundID>(CAEAudioUtility::GetRandomNumberInRange(
            static_cast<int32>(SND_GENRL_WEAPONS_MARTIAL_STRIKE1),
            static_cast<int32>(SND_GENRL_WEAPONS_MARTIAL_STRIKE4)));
        queueHit(SND_BANK_SLOT_WEAPON_GEN, sid, -3.0f);
        return;
    }
    default:
        sVar8 = -1;
        soundId = sVar8;
        if (swipeSfx >= 0) {
            queueSwipe(fVar14);
        }
        fVar15 = fVar16;
        if (soundId >= 0) {
            queueHit(hitBank, static_cast<eSoundID>(soundId), fVar15);
        }
        return;
    }
}

// 0x4E2350 — CAEPedAudioEntity_HandlePedJacked_0x57477c
void CAEPedAudioEntity::HandlePedJacked(eAudioEvents event) {
    if (!m_pPed) {
        return;
    }

    if (!AEAudioHardware.IsSoundBankLoaded(SND_BANK_GENRL_WEAPONS, SND_BANK_SLOT_WEAPON_GEN)) {
        if (AudioEngine.IsLoadingTuneActive()) {
            return;
        }
        AEAudioHardware.LoadSoundBank(SND_BANK_GENRL_WEAPONS, SND_BANK_SLOT_WEAPON_GEN);
        return;
    }

    const float   baseVol = GetDefaultVolume(event);
    const uint32  now     = CTimer::GetTimeInMS();
    const CVector pos     = m_pPed->GetMatrix().GetPosition();
    constexpr auto kJackFlags =
        static_cast<uint16>(SOUND_LIFESPAN_TIED_TO_PHYSICAL_ENTITY | SOUND_REQUEST_UPDATES);

    const auto queueAt = [&](eSoundBankSlot bank, eSoundID sfx, uint32 atMs) {
        m_tempSound.Initialise(bank, sfx, this, pos, baseVol, 2.0f, 0.0f, 1.0f, 0, kJackFlags, 0.0f, 0);
        m_tempSound.RegisterWithPhysicalEntity(m_pPed);
        m_tempSound.m_Event          = static_cast<int32>(event);
        m_tempSound.m_ClientVariable = static_cast<float>(atMs);
        AESoundManager.RequestNewSound(&m_tempSound);
    };

    int16  sndId     = -1;
    uint32 footTime  = now;
    bool   didDozerBody = false;

    switch (event) {
    case AE_PED_JACKED_CAR_PUNCH:
        queueAt(SND_BANK_SLOT_WEAPON_GEN, SND_GENRL_WEAPONS_KNUCKLE, now + 500);
        sndId    = static_cast<int16>(CAEAudioUtility::GetRandomNumberInRange(
            static_cast<int32>(SND_GENRL_WEAPONS_BOX_FACE1),
            static_cast<int32>(SND_GENRL_WEAPONS_BOX_FACE4)));
        footTime = now + 0x855;
        break;
    case AE_PED_JACKED_CAR_HEAD_BANG:
        queueAt(SND_BANK_SLOT_WEAPON_GEN, SND_GENRL_WEAPONS_DILDO, now + 0x3a5);
        sndId    = static_cast<int16>(CAEAudioUtility::GetRandomNumberInRange(
            static_cast<int32>(SND_GENRL_WEAPONS_BODY_PUNCH1),
            static_cast<int32>(SND_GENRL_WEAPONS_BODY_PUNCH4)));
        footTime = now + 0xa49;
        break;
    case AE_PED_JACKED_CAR_KICK:
        sndId = static_cast<int16>(CAEAudioUtility::GetRandomNumberInRange(
            static_cast<int32>(SND_GENRL_WEAPONS_BOX_FACE1),
            static_cast<int32>(SND_GENRL_WEAPONS_BOX_FACE4)));
        queueAt(SND_BANK_SLOT_WEAPON_GEN, static_cast<eSoundID>(sndId), now + 900);
        sndId    = -1;
        footTime = now + 0xaf0;
        break;
    case AE_PED_JACKED_BIKE:
        queueAt(SND_BANK_SLOT_WEAPON_GEN, SND_GENRL_WEAPONS_KNUCKLE, now + 0x21);
        sndId    = static_cast<int16>(CAEAudioUtility::GetRandomNumberInRange(
            static_cast<int32>(SND_GENRL_WEAPONS_BOX_FACE1),
            static_cast<int32>(SND_GENRL_WEAPONS_BOX_FACE4)));
        footTime = now + 0x16e;
        break;
    case AE_PED_JACKED_DOZER:
        sndId = static_cast<int16>(CAEAudioUtility::GetRandomNumberInRange(
            static_cast<int32>(SND_GENRL_WEAPONS_BODY_PUNCH1),
            static_cast<int32>(SND_GENRL_WEAPONS_BODY_PUNCH4)));
        queueAt(SND_BANK_SLOT_WEAPON_GEN, static_cast<eSoundID>(sndId), now + 0x10a);
        didDozerBody = true;
        footTime     = now + 0x341;
        sndId        = -1;
        break;
    default:
        break;
    }

    if (sndId >= 0) {
        queueAt(SND_BANK_SLOT_WEAPON_GEN, static_cast<eSoundID>(sndId), footTime);
    }

    if (AEAudioHardware.IsSoundBankLoaded(SND_BANK_FEET_GENERIC, SND_BANK_SLOT_FOOTSTEPS_GENERIC)) {
        queueAt(SND_BANK_SLOT_FOOTSTEPS_GENERIC, static_cast<eSoundID>(0), footTime);
    } else {
        AEAudioHardware.LoadSoundBank(SND_BANK_FEET_GENERIC, SND_BANK_SLOT_FOOTSTEPS_GENERIC);
    }

    (void)didDozerBody;
}

// 0x4E26A0
void CAEPedAudioEntity::HandleSwimSplash(eAudioEvents event) {
    if (!AEAudioHardware.EnsureSoundBankIsLoaded(SND_BANK_GENRL_SWIMMING, SND_BANK_SLOT_SWIMMING)) {
        return;
    }
    m_nSfxId = std::max(0, m_nSfxId + 1);
    AESoundManager.PlaySound({
        .BankSlotID         = SND_BANK_SLOT_SWIMMING,
        .SoundID            = (eSoundID)(m_nSfxId),
        .AudioEntity        = this,
        .Pos                = m_pPed->GetPosition(),
        .Volume             = GetDefaultVolume(event),
        .Flags              = SOUND_PLAY_PHYSICALLY | SOUND_START_PERCENTAGE | SOUND_IS_DUCKABLE,
        .FrequencyVariance  = 0.0588f,
        .RegisterWithEntity = m_pPed,
    });
}

// 0x4E2790
void CAEPedAudioEntity::HandleSwimWake(eAudioEvents event) {
    if (!AEAudioHardware.EnsureSoundBankIsLoaded(SND_BANK_GENRL_COLLISIONS, SND_BANK_SLOT_COLLISIONS, true)) {
        return;
    }
    if (!AESoundManager.AreSoundsOfThisEventPlayingForThisEntityAndPhysical(event, this, m_pPed)) {
        AESoundManager.PlaySound({
            .BankSlotID         = SND_BANK_SLOT_COLLISIONS,
            .SoundID            = 3,
            .AudioEntity        = this,
            .Pos                = m_pPed->GetPosition(),
            .Volume             = GetDefaultVolume(event) - 20.0f,
            .RollOffFactor      = 1.f,
            .Speed              = 0.75f,
            .Doppler            = 1.f,
            .FrameDelay         = 0,
            .Flags              = SOUND_REQUEST_UPDATES | SOUND_LIFESPAN_TIED_TO_PHYSICAL_ENTITY,
            .RegisterWithEntity = m_pPed,
            .EventID            = event,
        });
    }
    m_LastSwimWakeTriggerTimeMs = CTimer::GetTimeInMS();
}

// 0x4E2A90
void CAEPedAudioEntity::PlayShirtFlap(float volume, float speed) {
    if (m_sTwinLoopSoundEntity.IsActive()) {
        m_sTwinLoopSoundEntity.UpdateTwinLoopSound(m_pPed->GetPosition(), volume, speed);
    } else {
        m_sTwinLoopSoundEntity.Initialise(SND_BANK_SLOT_WEAPON_GEN, 19, 20, this, 200, 1000, -1, -1);
        m_sTwinLoopSoundEntity.PlayTwinLoopSound(m_pPed->GetPosition(), volume, speed, 2.0f, 1.0f, SOUND_DEFAULT);
    }
}

// 0x4E2EE0
void CAEPedAudioEntity::Service() {
    plugin::CallMethod<0x4E2EE0, CAEPedAudioEntity*>(this);
}
