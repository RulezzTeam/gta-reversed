#include "StdInc.h"

#include "AEScriptAudioEntity.h"
#include "AESoundManager.h"
#include "AEAudioUtility.h"
#include "AEAudioHardware.h"
#include "AEAmbienceTrackManager.h"

// 0x5074D0
CAEScriptAudioEntity::CAEScriptAudioEntity() : CAEAudioEntity() {
    m_nLastTimeHornPlayed = 0;
    field_7E = 0;
    field_7C = 0;
    m_Volume = 0.0f;
    m_Speed = 1.0f;
    field_7D = 0;
    field_8C = 0.0f;
    // Windows FUN_005074d0 writes 0 to ECX[0x44] (= m_Physical at +0x110 inside this class; the
    // raw byte offset reflects the original game's class layout). Without this, mission audio
    // attached to a crane via AttachMissionAudioToPhysical observes whatever garbage the
    // freshly-allocated CAEScriptAudioEntity slot held.
    m_Physical = nullptr;
}

// 0x5B9B60
void CAEScriptAudioEntity::Initialise() {
    for (auto& link : wavLinks) {
        link.Init();
    }
}

// 0x4EC150
void CAEScriptAudioEntity::Reset() {
    for (auto i = 0; i < MISSION_AUDIO_COUNT; i++) {
        ClearMissionAudio(i);
    }
    field_7C = 0;
    // Windows FUN_004ec150 writes 0 to ECX[0x44] = the derived class's `m_Physical` field
    // (CPhysical*) at offset 0x110 — NOT the inherited `m_Entity` (CEntity*) at offset 0x4.
    // The previous code stomped the audio-entity owner pointer; mission cranes / attached
    // physicals were left dangling.
    m_Physical = nullptr;
    field_7D = 0;
    field_8C = 2.0f;
}

// 0x0
void CAEScriptAudioEntity::AddAudioEvent(int32) {
    /* Android NOP */
}

// 0x4EC100 — CAEScriptAudioEntity_AttachMissionAudioToPhysical_0x5816b8 (Android)
CVector* CAEScriptAudioEntity::AttachMissionAudioToPhysical(uint8 sampleId, CPhysical* physical) {
    if (sampleId >= MISSION_AUDIO_COUNT) {
        return nullptr;
    }
    auto& link = wavLinks[sampleId];
    link.m_pEntity = physical;
    link.m_vPosition = CVector(-1000.0f, -1000.0f, -1000.0f);
    return &link.m_vPosition;
}

// 0x4EC040 — CAEScriptAudioEntity_ClearMissionAudio_0x580948 (Android)
void CAEScriptAudioEntity::ClearMissionAudio(uint8 sampleId) {
    if (sampleId >= MISSION_AUDIO_COUNT) {
        return;
    }
    AESoundManager.CancelSoundsInBankSlot(static_cast<int16>(SND_BANK_SLOT_MISSION1 + sampleId), true);
    auto& link = wavLinks[sampleId];
    link.m_pEntity = nullptr;
    link.m_Sound   = nullptr;
    link.m_vPosition = CVector(-1000.0f, -1000.0f, -1000.0f);
}

// 0x4EBFE0 — CAEScriptAudioEntity_IsMissionAudioSampleFinished_0x5812c4 (Android)
bool CAEScriptAudioEntity::IsMissionAudioSampleFinished(uint8 sampleId) {
    if (sampleId >= MISSION_AUDIO_COUNT) {
        return true;
    }
    if (sampleId > 1u) {
        return AESoundManager.AreSoundsPlayingInBankSlot(static_cast<int16>(SND_BANK_SLOT_MISSION1 + sampleId)) == 0;
    }
    return wavLinks[sampleId].m_Sound == nullptr;
}

// 0x4EBF60 — CAEScriptAudioEntity_GetMissionAudioLoadingStatus_0x581324 (Android)
int8 CAEScriptAudioEntity::GetMissionAudioLoadingStatus(uint8 sampleId) {
    if (sampleId >= MISSION_AUDIO_COUNT) {
        return 1;
    }
    auto& link = wavLinks[sampleId];
    if (link.m_nBankId < 0) {
        return 1;
    }
    const auto bank = static_cast<eSoundBank>(link.m_nBankId);
    const auto slot = static_cast<eSoundBankSlot>(SND_BANK_SLOT_MISSION1 + sampleId);
    if (link.m_nBankSlotId >= 0) {
        return static_cast<int8>(AEAudioHardware.GetSoundLoadingStatus(bank, static_cast<eSoundID>(link.m_nBankSlotId), slot));
    }
    return AEAudioHardware.GetSoundBankLoadingStatus(bank, slot);
}

// 0x4EC020
int32 CAEScriptAudioEntity::GetMissionAudioEvent(uint8 sampleId) {
    return wavLinks[sampleId].m_nAudioEvent;
}

// 0x4EC0C0 — CAEScriptAudioEntity_SetMissionAudioPosition_0x581694 (Android)
void CAEScriptAudioEntity::SetMissionAudioPosition(uint8 sampleId, CVector& posn) {
    if (sampleId >= MISSION_AUDIO_COUNT) {
        return;
    }
    auto& link = wavLinks[sampleId];
    link.m_vPosition = posn;
    link.m_pEntity     = nullptr;
}

// 0x4EC4D0 — CAEScriptAudioEntity_GetMissionAudioPosition_0x5815e8 (Android) / FUN_004ec4d0 (Windows)
CVector* CAEScriptAudioEntity::GetMissionAudioPosition(uint8 sampleId) {
    if (sampleId >= MISSION_AUDIO_COUNT) {
        return nullptr;
    }
    auto& link = wavLinks[sampleId];
    if (link.m_pEntity) {
        return &link.m_pEntity->GetPosition();
    }
    const bool sentinel = link.m_vPosition.x == -1000.0f && link.m_vPosition.y == -1000.0f && link.m_vPosition.z == -1000.0f;
    const bool allZero  = link.m_vPosition.x == 0.0f && link.m_vPosition.y == 0.0f && link.m_vPosition.z == 0.0f;
    if (sentinel || allZero) {
        return nullptr;
    }
    return &link.m_vPosition;
}

// 0x4EC6D0 — logic from CAEScriptAudioEntity_PlayMissionBankSound_0x580f64 (Android)
void CAEScriptAudioEntity::PlayMissionBankSound(eAudioEvents eventId, CVector& posn, CPhysical* physical, int16 sfxId, uint8 linkId, uint8 a7, float volume, float maxDistance, float speed) {
    if ((linkId & 0xFEu) != 2u) {
        return;
    }
    if (a7 != 0u && AESoundManager.AreSoundsOfThisEventPlayingForThisEntity(static_cast<int16>(eventId), this) != 0) {
        return;
    }

    const auto bank = static_cast<eSoundBank>(wavLinks[linkId].m_nBankId);
    const auto slot = static_cast<eSoundBankSlot>(static_cast<uint32>(linkId) + SND_BANK_SLOT_MISSION1);
    if (!AEAudioHardware.IsSoundBankLoaded(bank, slot)) {
        return;
    }

    bool    useFrontend = false;
    CVector soundPos;
    if (physical) {
        soundPos = physical->GetPosition();
    } else if (posn == -1000.0f || posn.IsZero()) {
        useFrontend = true;
        soundPos    = CVector{ 0.f, 1.f, 0.f };
    } else {
        soundPos = posn;
    }

    auto& scratch = m_tempSound;
    scratch.Initialise(
        slot,
        static_cast<eSoundID>(sfxId),
        this,
        soundPos,
        CAEAudioEntity::GetDefaultVolume(eventId) + volume,
        maxDistance,
        speed,
        1.f,
        0,
        0,
        0.f,
        0
    );
    scratch.m_Flags = static_cast<uint16>(SOUND_IS_CANCELLABLE | SOUND_REQUEST_UPDATES);
    scratch.SetFlags(SOUND_FRONT_END, useFrontend);
    if (physical) {
        scratch.SetFlags(SOUND_LIFESPAN_TIED_TO_PHYSICAL_ENTITY, true);
        scratch.RegisterWithPhysicalEntity(physical);
    }
    scratch.m_Event = static_cast<int32>(eventId);
    AESoundManager.RequestNewSound(&scratch);
}

// event eAudioEvents
// 0x4EC550
void CAEScriptAudioEntity::PlayResidentSoundEvent(eSoundBankSlot slot, eSoundBank bank, eSoundID sfx, eAudioEvents event, CVector& posn, CPhysical* physical, float vol, float speed, int16 playPosn, float maxDistance) {
    if (!AEAudioHardware.IsSoundBankLoaded(bank, slot)) {
        return;
    }

    bool bFrontend = false;
    const auto volume = GetDefaultVolume(static_cast<eAudioEvents>(event)) + vol;
    CVector pos = [&] {
        if (physical) {
            return physical->GetPosition();
        } else if (posn == -1000.0f || posn.IsZero()) {
            bFrontend = true;
            return CVector{0.0f, 1.0f, 0.0f};
        } else {
            return posn;
        }
    }();

    AESoundManager.PlaySound({
        .BankSlotID         = slot,
        .SoundID            = sfx,
        .AudioEntity        = this,
        .Pos                = pos,
        .Volume             = volume,
        .RollOffFactor      = maxDistance,
        .Speed              = speed,
        .Doppler            = 1.0f,
        .FrameDelay         = 0,
        .Flags              = SOUND_START_PERCENTAGE | SOUND_REQUEST_UPDATES | SOUND_IS_CANCELLABLE | (bFrontend ? SOUND_FRONT_END : 0u),
        .FrequencyVariance  = 0.0f,
        .PlayTime           = playPosn,
        .RegisterWithEntity = physical,
        .EventID            = (eAudioEvents)(event),
    });
}

// 0x4EC270 — CAEScriptAudioEntity_PlayLoadedMissionAudio_0x581378 (Android)
void CAEScriptAudioEntity::PlayLoadedMissionAudio(uint8 sampleId) {
    if (sampleId >= MISSION_AUDIO_COUNT) {
        return;
    }
    auto& link = wavLinks[sampleId];
    if (link.m_nBankId < 0 || link.m_nBankSlotId < 0) {
        return;
    }
    const auto bank = static_cast<eSoundBank>(link.m_nBankId);
    const auto sfx  = static_cast<eSoundID>(link.m_nBankSlotId);
    const auto slot = static_cast<eSoundBankSlot>(SND_BANK_SLOT_MISSION1 + sampleId);
    if (!AEAudioHardware.GetSoundLoadingStatus(bank, sfx, slot)) {
        return;
    }

    float volumeDb{};
    bool  tf{};
    const int32 audioEv = link.m_nAudioEvent;
    if (audioEv == -1) {
        volumeDb = -100.0f;
    } else {
        const float tableVol = CAEAudioEntity::GetDefaultVolume(static_cast<eAudioEvents>(audioEv));
        if (sampleId > 1u) {
            volumeDb = tableVol;
        } else {
            volumeDb = 6.0f;
            if (tableVol != -128.0f) {
                volumeDb = tableVol;
            }
            tf = true;
        }
    }

    CVector position{};
    bool    tf00{};
    if (link.m_pEntity) {
        position = link.m_pEntity->GetPosition();
        tf00     = false;
    } else {
        const bool sentinel = link.m_vPosition.x == -1000.0f && link.m_vPosition.y == -1000.0f && link.m_vPosition.z == -1000.0f;
        const bool allZero  = link.m_vPosition.x == 0.0f && link.m_vPosition.y == 0.0f && link.m_vPosition.z == 0.0f;
        if (sentinel || allZero) {
            tf00     = true;
            position = CVector{ 0.0f, 1.0f, 0.0f };
        } else {
            position = link.m_vPosition;
            tf00     = false;
        }
    }

    m_tempSound.Initialise(slot, sfx, this, position, volumeDb, 2.0f, 1.0f, 1.0f, 0u,
                           static_cast<uint16>(SOUND_IS_CANCELLABLE | SOUND_REQUEST_UPDATES | SOUND_PLAY_PHYSICALLY), 0.0f, 0);
    m_tempSound.SetFlags(SOUND_FRONT_END, tf00);
    m_tempSound.SetFlags(SOUND_IS_DUCKABLE, tf);
    m_tempSound.SetFlags(SOUND_IS_COMPRESSABLE, tf);
    m_tempSound.SetFlags(SOUND_SMOOTH_DUCKING, tf);

    link.m_Sound = AESoundManager.RequestNewSound(&m_tempSound);
}

// 0x4EC190 — CAEScriptAudioEntity_PreloadMissionAudio_0x5811c4 (Android)
void CAEScriptAudioEntity::PreloadMissionAudio(uint8 slotId, int32 sampleId) {
    if (slotId >= MISSION_AUDIO_COUNT) {
        return;
    }
    eAudioEvents scriptEvent = static_cast<eAudioEvents>(sampleId);
    auto&      link          = wavLinks[slotId];
    if (slotId < 2u) {
        if (link.m_Sound != nullptr) {
            return;
        }
    } else {
        if (AESoundManager.AreSoundsPlayingInBankSlot(static_cast<int16>(SND_BANK_SLOT_MISSION1 + slotId)) != 0) {
            return;
        }
    }
    eSoundBankS32 bankOut{};
    int32         soundOut{};
    if (!CAEAudioUtility::GetBankAndSoundFromScriptSlotAudioEvent(scriptEvent, bankOut, soundOut, static_cast<int32>(slotId))) {
        return;
    }
    link.m_nBankId     = static_cast<int32>(bankOut);
    link.m_nBankSlotId = soundOut;
    if (soundOut < 0) {
        AEAudioHardware.LoadSoundBank(static_cast<eSoundBank>(bankOut), static_cast<eSoundBankSlot>(SND_BANK_SLOT_MISSION1 + slotId));
    } else {
        AEAudioHardware.LoadSound(static_cast<eSoundBank>(bankOut), static_cast<uint16>(soundOut), static_cast<eSoundBankSlot>(SND_BANK_SLOT_MISSION1 + slotId));
    }
    link.m_pEntity   = nullptr;
    link.m_vPosition   = CVector(-1000.0f, -1000.0f, -1000.0f);
    link.m_nAudioEvent = static_cast<int32>(scriptEvent);
}

// 0x4ECCF0 — case dispatch matches CAEScriptAudioEntity_ProcessMissionAudioEvent_0x5816f0 jump table (Android)
void CAEScriptAudioEntity::ProcessMissionAudioEvent(eAudioEvents eventId, CVector& posn, CPhysical* physical, float volume, float speed) {
    switch (eventId) {
    case AE_SCRIPT_SLOT_CAS4_NE:
    case AE_SCRIPT_SLOT_CAS4_NG:
        AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_PURCHASE_WEAPON);
        break;
    case AE_SCRIPT_SLOT_CAS4_NF:
    case AE_SCRIPT_SLOT_CAS4_NH:
        AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_CAR_NO_CASH);
        break;
    case AE_SCRIPT_SLOT_CAS4_NJ:
        AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_RACE_321);
        break;
    case AE_SCRIPT_SLOT_CAS4_OA:
        AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_RACE_GO);
        break;
    case AE_SCRIPT_SLOT_CAS4_OB:
        AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_PART_MISSION_COMPLETE);
        break;
    case AE_SCRIPT_SLOT_CAS4_OC:
        PlayMissionBankSound(eventId, posn, physical, 5, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS4_OD:
        PlayMissionBankSound(eventId, posn, physical, 2, 3);
        break;
    case AE_SCRIPT_SLOT_CAS4_OE:
    case AE_SCRIPT_SLOT_CAS4_TB:
        PlayMissionBankSound(eventId, posn, physical, 3, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS4_OF:
        AEAmbienceTrackManager.PlaySpecialMissionAmbienceTrack(AE_WEAPON_CHAINSAW_IDLE);
        break;
    case AE_SCRIPT_SLOT_CAS4_OG:
    case AE_SCRIPT_SLOT_CAS4_PA:
    case AE_SCRIPT_SLOT_CAS4_PK:
        AEAmbienceTrackManager.StopSpecialMissionAmbienceTrack();
        break;
    case AE_SCRIPT_SLOT_CAS4_OH:
        PlayMissionBankSound(eventId, posn, physical, 6, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS4_OJ:
        PlayMissionBankSound(eventId, posn, physical, 0, 3);
        break;
    case AE_SCRIPT_SLOT_CAS4_OK:
    case AE_SCRIPT_SLOT_CAS4_PG:
        PlayMissionBankSound(eventId, posn, physical, 1, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS4_OL:
        PlayMissionBankSound(eventId, posn, physical, 4, 3u, 1u);
        break;
    case AE_SCRIPT_SLOT_CAS4_OM:
        AEAmbienceTrackManager.PlaySpecialMissionAmbienceTrack(AE_WEAPON_FIRE_MINIGUN_AMMO);
        break;
    case AE_SCRIPT_SLOT_CAS4_PB:
        PlayMissionBankSound(eventId, posn, physical, 6, 3);
        break;
    case AE_SCRIPT_SLOT_CAS4_PD:
        PlayMissionBankSound(eventId, posn, physical, 4, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS4_PE:
        PlayMissionBankSound(eventId, posn, physical, 2, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS4_PF:
        PlayMissionBankSound(eventId, posn, physical, 5, 3);
        break;
    case AE_SCRIPT_SLOT_CAS4_PH:
        PlayMissionBankSound(eventId, posn, physical, 1, 3u, 0, 0.0f, 2.0f, 0.79f);
        break;
    case AE_SCRIPT_SLOT_CAS4_PJ:
        AEAmbienceTrackManager.PlaySpecialMissionAmbienceTrack(AE_THUNDER);
        break;
    case AE_SCRIPT_SLOT_CAS4_QA:
        PlayMissionBankSound(eventId, posn, physical, 3, 3, 1);
        break;
    case AE_SCRIPT_SLOT_CAS4_QB:
        PlayMissionBankSound(eventId, posn, physical, 2, 2u, 1u, 0.0f, 3.0f);
        break;
    case AE_SCRIPT_SLOT_CAS4_RA:
        PlayMissionBankSound(eventId, posn, physical, 1, 2u, 1u, 0.0f, 3.0f);
        break;
    case AE_SCRIPT_SLOT_CAS4_RB:
        PlayMissionBankSound(eventId, posn, physical, 3, 2u, 1u, 0.0f, 3.0f);
        PlayMissionBankSound(eventId, posn, physical, 0, 2u, 0, 0.0f, 3.0f, 1.0f);
        break;
    case AE_SCRIPT_SLOT_CAS4_RD:
        AESoundManager.CancelSoundsOfThisEventPlayingForThisEntity(AE_SCRIPT_SLOT_CAS4_RB, this);
        PlayMissionBankSound(eventId, posn, physical, 4, 2u, 1u, 0.0f, 3.0f);
        break;
    case AE_SCRIPT_SLOT_CAS4_RE:
        AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_SELECT);
        break;
    case AE_SCRIPT_SLOT_CAS4_SA:
        AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_BACK);
        break;
    case AE_SCRIPT_SLOT_CAS4_SB:
        AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_ERROR);
        break;
    case AE_SCRIPT_SLOT_CAS4_TA:
        PlayMissionBankSound(eventId, posn, physical, 0, 3u);
        m_nLastTimeHornPlayed = CTimer::GetTimeInMS();
        field_7C = 0;
        break;
    case AE_SCRIPT_SLOT_CAS4_TC:
        if (physical)
            AESoundManager.CancelSoundsOfThisEventPlayingForThisEntityAndPhysical(AE_SCRIPT_SLOT_CAS5_AA, this, physical);
        else
            AESoundManager.CancelSoundsOfThisEventPlayingForThisEntity(AE_SCRIPT_SLOT_CAS5_AA, this);
        PlayMissionBankSound(eventId, posn, physical, 2, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS4_ND:
        PlayMissionBankSound(eventId, posn, physical, 10, 3u, 1u);
        break;
    case AE_SCRIPT_SLOT_CAS4_HC:
        PlayResidentSoundEvent(static_cast<eSoundBankSlot>(2), static_cast<eSoundBank>(39), 19, eventId, posn, physical, 0.0f, 1.0f, 70, 1.0f);
        break;
    case AE_SCRIPT_SLOT_CAS4_HD:
        if (AEAudioHardware.IsSoundBankLoaded(static_cast<eSoundBank>(242), static_cast<eSoundBankSlot>(28))) {
            PlayMissionBankSound(eventId, posn, physical, 0, 2);
            break;
        }
        if (AEAudioHardware.IsSoundBankLoaded(static_cast<eSoundBank>(345), static_cast<eSoundBankSlot>(28))) {
            PlayMissionBankSound(eventId, posn, physical, 3, 2u);
            break;
        }
        break;
    case AE_SCRIPT_SLOT_CAS4_JA:
        PlayMissionBankSound(eventId, posn, physical, 2, 2u);
        break;
    case AE_SCRIPT_SLOT_CAS4_JB:
        PlayMissionBankSound(eventId, posn, physical, 1, 2u);
        break;
    case AE_SCRIPT_SLOT_CAS4_JC: {
        auto sfxId = (int16)CAEAudioUtility::GetRandomNumberInRange(2, 6);
        PlayMissionBankSound(eventId, posn, physical, sfxId, 3u);
        break;
    }
    case AE_SCRIPT_SLOT_CAS4_JD:
        PlayMissionBankSound(eventId, posn, physical, 1, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS4_KA:
        PlayMissionBankSound(eventId, posn, physical, 0, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS4_KB:
        if (physical)
            AESoundManager.CancelSoundsOfThisEventPlayingForThisEntityAndPhysical(AE_SCRIPT_SLOT_CAS4_KA, this, physical);
        else
            AESoundManager.CancelSoundsOfThisEventPlayingForThisEntity(AE_SCRIPT_SLOT_CAS4_KA, this);
        break;
    case AE_SCRIPT_SLOT_CAS4_KC:
        if (physical) {
            m_GarageAudio.AddAudioEvent(AE_GARAGE_DOOR_OPENING, physical->GetPosition(), 0.0f, 1.0f);
        } else {
            m_GarageAudio.AddAudioEvent(AE_GARAGE_DOOR_OPENING, posn, 0.0f, 1.0f);
        }
        break;
    case AE_SCRIPT_SLOT_CAS4_KD:
        if (physical) {
            m_GarageAudio.AddAudioEvent(AE_GARAGE_DOOR_OPENED, physical->GetPosition(), 0.0f, 1.0f);
        } else {
            m_GarageAudio.AddAudioEvent(AE_GARAGE_DOOR_OPENED, posn, 0.0f, 1.0f);
        }
        break;
    case AE_SCRIPT_SLOT_CAS4_KG:
        PlayResidentSoundEvent(static_cast<eSoundBankSlot>(5), static_cast<eSoundBank>(143), 65, eventId, posn, physical, 0.0f);
        break;
    case AE_SCRIPT_SLOT_CAS4_KJ:
        PlayMissionBankSound(eventId, posn, physical, 8, 3);
        break;
    case AE_SCRIPT_SLOT_CAS4_LA:
        PlayMissionBankSound(eventId, posn, physical, 0, 3u, 1u);
        m_nLastTimeHornPlayed = CTimer::GetTimeInMS();
        break;
    case AE_SCRIPT_SLOT_CAS4_LB:
        PlayMissionBankSound(eventId, posn, physical, 2, 3u, 1u);
        break;
    case AE_SCRIPT_SLOT_CAS4_LC:
        PlayMissionBankSound(eventId, posn, physical, 1, 3u, 1u);
        break;
    case AE_SCRIPT_SLOT_CAS4_LD:
        PlayMissionBankSound(eventId, posn, physical, 5, 3);
        break;
    case AE_SCRIPT_SLOT_CAS4_LE:
        PlayMissionBankSound(eventId, posn, physical, 4, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS4_MA:
        PlayMissionBankSound(eventId, posn, physical, 3, 3u, 1u);
        break;
    case AE_SCRIPT_SLOT_CAS4_NA:
        PlayMissionBankSound(eventId, posn, physical, 7, 3, 1);
        break;
    case AE_SCRIPT_SLOT_CAS4_NB:
        PlayMissionBankSound(eventId, posn, physical, 6, 3u, 1u);
        break;
    case AE_SCRIPT_SLOT_CAS4_NC:
        PlayMissionBankSound(eventId, posn, physical, 9, 3u, 1u);
        break;
    case AE_SCRIPT_SLOT_CAS4_HB:
        PlayMissionBankSound(eventId, posn, physical, 0, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS4_FA:
        if (AESoundManager.AreSoundsOfThisEventPlayingForThisEntity(eventId, this))
            break;

        PlayMissionBankSound(eventId, posn, physical, 4, 3);
        break;
    case AE_SCRIPT_SLOT_CAS4_FC:
        PlayMissionBankSound(eventId, posn, physical, 10, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS4_FE:
        PlayMissionBankSound(eventId, posn, physical, 8, 3);
        break;
    case AE_SCRIPT_SLOT_CAS4_FF: {
        auto sfxId = (int16)CAEAudioUtility::GetRandomNumberInRange(3, 5);
        PlayMissionBankSound(eventId, posn, physical, sfxId, 3u);
        break;
    }
    case AE_SCRIPT_SLOT_CAS4_FG:
        PlayMissionBankSound(eventId, posn, physical, 7, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS4_FH:
        if (!AEAudioHardware.IsSoundBankLoaded(static_cast<eSoundBank>(44), static_cast<eSoundBankSlot>(40))) {
            if (AESoundManager.AreSoundsPlayingInBankSlot(40))
                AESoundManager.CancelSoundsInBankSlot(40, 0);
            AEAudioHardware.LoadSoundBank(static_cast<eSoundBank>(44), static_cast<eSoundBankSlot>(40));
        }
        m_Entity = physical;
        field_7D = 1;
        break;
    case AE_SCRIPT_SLOT_CAS4_FJ:
        if (field_7D) {
            if (!AESoundManager.AreSoundsOfThisEventPlayingForThisEntityAndPhysical(eventId, this, physical))
                PlayResidentSoundEvent(static_cast<eSoundBankSlot>(40), static_cast<eSoundBank>(44), 1, eventId, posn, physical, 0.0f, 1.0f, 0, 2.5f);
        }
        break;
    case AE_SCRIPT_SLOT_CAS4_FK:
        if (field_7D) {
            if (physical)
                AESoundManager.CancelSoundsOfThisEventPlayingForThisEntityAndPhysical(AE_SCRIPT_SLOT_CAS4_FJ, this, physical);
            else
                AESoundManager.CancelSoundsOfThisEventPlayingForThisEntity(AE_SCRIPT_SLOT_CAS4_FJ, this);
            PlayResidentSoundEvent(static_cast<eSoundBankSlot>(40), static_cast<eSoundBank>(44), 2, eventId, posn, physical, 0.0f, 1.0f, 0, 2.5f);
        }
        break;
    case AE_SCRIPT_SLOT_CAS4_FL:
        if (field_7D) {
            AESoundManager.CancelSoundsInBankSlot(40, 1);
            PlayResidentSoundEvent(static_cast<eSoundBankSlot>(40), static_cast<eSoundBank>(44), 3, eventId, posn, physical, 0.0f, 1.0f, 0, 2.5f);
            m_Entity = nullptr;
            field_7D = 0;
        }
        break;
    case AE_SCRIPT_SLOT_CAS4_HA:
        PlayMissionBankSound(eventId, posn, physical, 1, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS4_EH:
        PlayMissionBankSound(eventId, posn, physical, 3, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS4_EC:
        AESoundManager.CancelSoundsOfThisEventPlayingForThisEntity(AE_SCRIPT_SLOT_CAS4_EB, this);
        break;
    case AE_SCRIPT_SLOT_CAS4_DC:
        CAEVehicleAudioEntity::EnableHelicoptors();
        break;
    case AE_SCRIPT_SLOT_CAS4_DB:
        CAEVehicleAudioEntity::DisableHelicoptors();
        break;
    case AE_SCRIPT_SLOT_CAS4_DD:
        PlayResidentSoundEvent(static_cast<eSoundBankSlot>(2), static_cast<eSoundBank>(39), 64, eventId, posn, physical, 0.0f, 0.79f, 35, 1.0f);
        break;
    case AE_SCRIPT_SLOT_CAS4_ED:
        PlayMissionBankSound(eventId, posn, physical, 0, 2);
        break;
    case AE_SCRIPT_SLOT_CAS4_EE:
        AESoundManager.CancelSoundsOfThisEventPlayingForThisEntity(AE_SCRIPT_SLOT_CAS4_ED, this);
        break;
    case AE_SCRIPT_SLOT_CAS4_EF: {
        auto sfxId = (int16)CAEAudioUtility::GetRandomNumberInRange(20, 28);
        PlayResidentSoundEvent(static_cast<eSoundBankSlot>(2), static_cast<eSoundBank>(39), sfxId, eventId, posn, physical, 0.0f);
        break;
    }
    case AE_SCRIPT_SLOT_CAS4_EG: {
        auto sfxId = (int16)CAEAudioUtility::GetRandomNumberInRange(0, 2);
        PlayMissionBankSound(eventId, posn, physical, sfxId, 3u);
        break;
    }
    case AE_SCRIPT_SLOT_CAS5_AA:
        PlayMissionBankSound(eventId, posn, physical, 0, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS5_AB:
        PlayMissionBankSound(eventId, posn, physical, 1, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS5_BE:
        PlayResidentSoundEvent(static_cast<eSoundBankSlot>(2), static_cast<eSoundBank>(39), 65, eventId, posn, physical, 0.0f, 1.0f, 16, 1.0f);
        break;
    case AE_SCRIPT_SLOT_CAS5_CB:
        AEAmbienceTrackManager.PlaySpecialMissionAmbienceTrack(AE_WEAPON_FIRE);
        break;
    case AE_SCRIPT_SLOT_CAS5_CF:
        if (field_7E)
            PlayResidentSoundEvent(static_cast<eSoundBankSlot>(2), static_cast<eSoundBank>(39), 69, eventId, posn, physical, 0.0f, 0.94f, 33, 1.0f);
        else
            PlayResidentSoundEvent(static_cast<eSoundBankSlot>(2), static_cast<eSoundBank>(39), 70, eventId, posn, physical, 0.0f, 1.0f, 25, 1.0f);
        field_7E = (field_7E + 1) % 2;
        break;
    case AE_SCRIPT_SLOT_CAS5_DB:
        PlayMissionBankSound(eventId, posn, physical, 1, 2u);
        break;
    case AE_SCRIPT_SLOT_CAS5_CG:
        PlayMissionBankSound(eventId, posn, physical, 0, 2u);
        break;
    case AE_SCRIPT_SLOT_CAS6_CB:
        PlayMissionBankSound(eventId, posn, physical, 0, 2u);
        break;
    case AE_SCRIPT_SLOT_CAS5_DA:
        PlayMissionBankSound(eventId, posn, physical, 1, 2u);
        break;
    case AE_SCRIPT_SLOT_CAS5_EA:
        PlayMissionBankSound(eventId, posn, physical, 2, 2);
        break;
    case AE_SCRIPT_SLOT_CAS5_CE:
        if (field_7E)
            PlayResidentSoundEvent(static_cast<eSoundBankSlot>(2), static_cast<eSoundBank>(39), 69, eventId, posn, physical, 0.0f, 1.0f, 63, 1.0f);
        else
            PlayResidentSoundEvent(static_cast<eSoundBankSlot>(2), static_cast<eSoundBank>(39), 70, eventId, posn, physical, 0.0f, 1.0f, 62, 1.0f);
        field_7E = (field_7E + 1) % 2;
        break;
    case AE_SCRIPT_SLOT_CAS5_CC:
        AEAmbienceTrackManager.StopSpecialMissionAmbienceTrack();
        break;
    case AE_SCRIPT_SLOT_CAS6_AE:
    case AE_SCRIPT_SLOT_CAS6_FK:
    case AE_SCRIPT_SLOT_CAS6_GB:
    case AE_SCRIPT_SLOT_CAS6_HB:
        PlayMissionBankSound(eventId, posn, physical, 1, 2u);
        break;
    case AE_SCRIPT_SLOT_CAS6_AA:
        if (AEAudioHardware.IsSoundBankLoaded(static_cast<eSoundBank>(167), static_cast<eSoundBankSlot>(28))) {
            PlayMissionBankSound(eventId, posn, physical, 3, 2u);
        } else if (AEAudioHardware.IsSoundBankLoaded(static_cast<eSoundBank>(345), static_cast<eSoundBankSlot>(28))) {
            PlayMissionBankSound(eventId, posn, physical, 4, 2u);
        }
        break;
    case AE_SCRIPT_SLOT_CAS6_AB:
        PlayMissionBankSound(eventId, posn, physical, 1, 2u);
        PlayMissionBankSound(eventId, posn, physical, 0, 2u);
        break;
    case AE_SCRIPT_SLOT_CAS6_AC:
        AESoundManager.CancelSoundsOfThisEventPlayingForThisEntity(AE_SCRIPT_SLOT_CAS6_AB, this);
        PlayMissionBankSound(eventId, posn, physical, 2, 2u);
        break;
    case AE_SCRIPT_SLOT_CAS6_AD:
    case AE_SCRIPT_SLOT_CAS6_FM:
    case AE_SCRIPT_SLOT_CAS6_FP:
        PlayMissionBankSound(eventId, posn, physical, 0, 2u);
        break;
    case AE_SCRIPT_SLOT_CAS6_BA:
        PlayMissionBankSound(eventId, posn, physical, 0, 3u, 1u, -18.0f, 2.0f, 1.0f);
        field_8C = 1.0f;
        break;
    case AE_SCRIPT_SLOT_CAS6_BB:
    case AE_SCRIPT_SLOT_CAS6_BH:
        field_8C = 2.0f;
        break;
    case AE_SCRIPT_SLOT_CAS6_BC:
    case AE_SCRIPT_SLOT_CAS6_JK:
        PlayMissionBankSound(eventId, posn, physical, 2, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS6_BD:
        PlayMissionBankSound(eventId, posn, physical, 3, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS6_BE:
        PlayMissionBankSound(eventId, posn, physical, 7, 3);
        break;
    case AE_SCRIPT_SLOT_CAS6_BF:
        PlayMissionBankSound(eventId, posn, physical, 1, 3u, 1u, -18.0, 2.0f, 1.0f);
        field_8C = 1.0;
        break;
    case AE_SCRIPT_SLOT_CAS6_BK:
        PlayMissionBankSound(eventId, posn, physical, 0, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS6_BL:
    case AE_SCRIPT_SLOT_CAS6_JJ:
        PlayMissionBankSound(eventId, posn, physical, 1, 3);
        break;
    case AE_SCRIPT_SLOT_CAS6_BM:
        PlayMissionBankSound(eventId, posn, physical, 2, 3u, 1u);
        break;
    case AE_SCRIPT_SLOT_CAS6_BN:
    case AE_SCRIPT_SLOT_CAS6_KC:
        PlayMissionBankSound(eventId, posn, physical, 4, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS6_CA:
        PlayMissionBankSound(eventId, posn, physical, 5, 3, 1);
        break;
    case AE_SCRIPT_SLOT_CAS6_DA:
        PlayMissionBankSound(eventId, posn, physical, 1, 2u);
        PlayMissionBankSound(eventId, posn, physical, 0, 2u);
        break;
    case AE_SCRIPT_SLOT_CAS6_DB:
        AESoundManager.CancelSoundsOfThisEventPlayingForThisEntity(1126, this);
        PlayMissionBankSound(eventId, posn, physical, 2, 2u);
        break;
    case AE_SCRIPT_SLOT_CAS6_EA:
        PlayMissionBankSound(eventId, posn, physical, 2, 2u);
        PlayMissionBankSound(eventId, posn, physical, 0, 2u);
        break;
    case AE_SCRIPT_SLOT_CAS6_EB:
        if (physical)
            AESoundManager.CancelSoundsOfThisEventPlayingForThisEntityAndPhysical(AE_SCRIPT_SLOT_CAS6_EA, this, physical);
        else
            AESoundManager.CancelSoundsOfThisEventPlayingForThisEntity(AE_SCRIPT_SLOT_CAS6_EA, this);
        PlayMissionBankSound(eventId, posn, physical, 3, 2u);
        break;
    case AE_SCRIPT_SLOT_CAS6_EC:
        PlayResidentSoundEvent(static_cast<eSoundBankSlot>(5), static_cast<eSoundBank>(143), 58, eventId, posn, physical, 0.0f);
        PlayResidentSoundEvent(static_cast<eSoundBankSlot>(5), static_cast<eSoundBank>(143), 40, eventId, posn, physical, 0.0f);
        break;
    case AE_SCRIPT_SLOT_CAS6_ED:
        PlayResidentSoundEvent(static_cast<eSoundBankSlot>(2), static_cast<eSoundBank>(39), 33, eventId, posn, physical, 0.0f);
        PlayResidentSoundEvent(static_cast<eSoundBankSlot>(2), static_cast<eSoundBank>(39), 50, eventId, posn, physical, 0.0f, 0.79f, 22, 1.0f);
        break;
    case AE_SCRIPT_SLOT_CAS6_EE:
        if (physical)
            AudioEngine.ReportWeaponEvent(AE_WEAPON_FIRE, WEAPON_CAMERA, physical);
        else
            PlayResidentSoundEvent(static_cast<eSoundBankSlot>(5), static_cast<eSoundBank>(143), 45, eventId, posn, 0, 0.0f);
        break;
    case AE_SCRIPT_SLOT_CAS6_EF:
        AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_BUY_CAR_MOD);
        break;
    case AE_SCRIPT_SLOT_CAS6_EG:
        AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_CAR_RESPRAY);
        break;
    case AE_SCRIPT_SLOT_CAS6_EH:
        PlayResidentSoundEvent(static_cast<eSoundBankSlot>(5), static_cast<eSoundBank>(143), 34, eventId, posn, physical, 5.0f);
        PlayResidentSoundEvent(static_cast<eSoundBankSlot>(5), static_cast<eSoundBank>(143), 40, eventId, posn, physical, 0.0f);
        break;
    case AE_SCRIPT_SLOT_CAS6_EJ:
        PlayResidentSoundEvent(static_cast<eSoundBankSlot>(5), static_cast<eSoundBank>(143), 82, eventId, posn, physical, -3.0f);
        break;
    case AE_SCRIPT_SLOT_CAS6_EK:
        AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_PART_MISSION_COMPLETE, 0.0f, 1.12f);
        break;
    case AE_SCRIPT_SLOT_CAS6_EL:
    case AE_SCRIPT_SLOT_CAS6_FC:
        AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_PART_MISSION_COMPLETE);
        break;
    case AE_SCRIPT_SLOT_CAS6_EM:
        AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_PART_MISSION_COMPLETE, 0.0f, 1.26f);
        break;
    case AE_SCRIPT_SLOT_CAS6_EN:
    case AE_SCRIPT_SLOT_CAS6_FA: {
        auto random = (int16)CAEAudioUtility::GetRandomNumberInRange(20, 28);
        PlayResidentSoundEvent(static_cast<eSoundBankSlot>(2), static_cast<eSoundBank>(39), random, eventId, posn, physical, 0.0f);
        break;
    }
    case AE_SCRIPT_SLOT_CAS6_EO: {
        auto random = (int16)CAEAudioUtility::GetRandomNumberInRange(20, 28);
        PlayResidentSoundEvent(static_cast<eSoundBankSlot>(2), static_cast<eSoundBank>(39), random, eventId, posn, physical, 0.0f);
        PlayResidentSoundEvent(static_cast<eSoundBankSlot>(2), static_cast<eSoundBank>(39), 65, eventId, posn, physical, 0.0f);
        break;
    }
    case AE_SCRIPT_SLOT_CAS6_EP:
        AEAmbienceTrackManager.PlaySpecialMissionAmbienceTrack(AE_GARAGE_DOOR_OPENED);
        break;
    case AE_SCRIPT_SLOT_CAS6_EQ:
    case AE_SCRIPT_SLOT_CAS6_LA:
    case AE_SCRIPT_SLOT_CAS6_LC:
        AEAmbienceTrackManager.StopSpecialMissionAmbienceTrack();
        break;
    case AE_SCRIPT_SLOT_CAS6_ER:
        if (physical)
            AudioEngine.ReportWaterSplash(physical, -6.0f, 0);
        else
            AudioEngine.ReportWaterSplash(posn, -6.0f);
        break;
    case AE_SCRIPT_SLOT_CAS6_ES:
        PlayResidentSoundEvent(static_cast<eSoundBankSlot>(2), static_cast<eSoundBank>(39), 19, eventId, posn, physical, 0.0f, 1.0f, 65, 1.0f);
        break;
    case AE_SCRIPT_SLOT_CAS6_EU:
        if (!AESoundManager.AreSoundsOfThisEventPlayingForThisEntity(eventId, this)) {
            PlayResidentSoundEvent(static_cast<eSoundBankSlot>(17), static_cast<eSoundBank>(74), 7, eventId, posn, physical, 0.0f);
            m_nLastTimeHornPlayed = CTimer::GetTimeInMS();
        }
        break;
    case AE_SCRIPT_SLOT_CAS6_FF:
        AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_PICKUP_MONEY);
        break;
    case AE_SCRIPT_SLOT_CAS6_FN:
        if (physical) {
            m_GarageAudio.AddAudioEvent(AE_GARAGE_DOOR_OPENING, physical->GetPosition(), 0.0f, 1.0f);
        } else {
            m_GarageAudio.AddAudioEvent(AE_GARAGE_DOOR_OPENING, posn, 0.0f, 1.0f);
        }
        break;
    case AE_SCRIPT_SLOT_CAS6_FO:
        if (physical) {
            m_GarageAudio.AddAudioEvent(AE_GARAGE_DOOR_OPENED, physical->GetPosition(), 0.0f, 1.0f);
        } else {
            m_GarageAudio.AddAudioEvent(AE_GARAGE_DOOR_OPENED, posn, 0.0f, 1.0f);
        }
        break;
    case AE_SCRIPT_SLOT_CAS6_GH:
        if (physical)
            AudioEngine.ReportWeaponEvent(AE_WEAPON_FIRE, WEAPON_M4, physical);
        break;
    case AE_SCRIPT_SLOT_CAS6_GJ:
        PlayMissionBankSound(eventId, posn, physical, 3, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS6_GK:
        if (physical) {
            m_ExplosionAudio.AddAudioEvent(AE_EXPLOSION, physical->GetPosition(), 0.0f);
        } else {
            m_ExplosionAudio.AddAudioEvent(AE_EXPLOSION, posn, 0.0f);
        }
        break;
    case AE_SCRIPT_SLOT_CAS6_HC:
        if (physical)
            AESoundManager.CancelSoundsOfThisEventPlayingForThisEntityAndPhysical(AE_SCRIPT_SLOT_CAS6_HB, this, physical);
        else
            AESoundManager.CancelSoundsOfThisEventPlayingForThisEntity(AE_SCRIPT_SLOT_CAS6_HB, this);
        break;
    case AE_SCRIPT_SLOT_CAS6_HD:
        AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_FIRE_FAIL_SNIPERRIFFLE);
        break;
    case AE_SCRIPT_SLOT_CAS6_JA: {
        CVector vec0 = {-1.0f, 0.0f, 0.0f};
        PlayMissionBankSound(eventId, vec0, nullptr, 0, 3u);
        CVector vec1 = {+1.0f, 0.0f, 0.0f};
        PlayMissionBankSound(eventId, vec1, nullptr, 1, 3u);
        break;
    }
    case AE_SCRIPT_SLOT_CAS6_JB:
        if (physical) {
            m_GarageAudio.AddAudioEvent(AE_GARAGE_DOOR_OPENING, physical->GetPosition(), 0.0f, 0.79f);
        } else {
            m_GarageAudio.AddAudioEvent(AE_GARAGE_DOOR_OPENING, posn, 0.0f, 0.79f);
        }
        break;
    case AE_SCRIPT_SLOT_CAS6_JC:
        if (physical) {
            m_GarageAudio.AddAudioEvent(AE_GARAGE_DOOR_OPENED, physical->GetPosition(), 0.0f, 1.0f);
        } else {
            m_GarageAudio.AddAudioEvent(AE_GARAGE_DOOR_OPENED, posn, 0.0f, 1.0f);
        }
        break;
    case AE_SCRIPT_SLOT_CAS6_JD:
    case AE_SCRIPT_SLOT_CAS6_KA:
        PlayMissionBankSound(eventId, posn, physical, 0, 3u, 1u);
        m_nLastTimeHornPlayed = CTimer::GetTimeInMS();
        break;
    case AE_SCRIPT_SLOT_CAS6_JE:
        PlayMissionBankSound(eventId, posn, physical, 0, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS6_JF:
        PlayMissionBankSound(eventId, posn, physical, 1, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS6_JG:
        PlayMissionBankSound(eventId, posn, physical, 6, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS6_JL:
        PlayMissionBankSound(eventId, posn, physical, 5, 3u, 0, 0.0f, 2.0f, 0.67f);
        break;
    case AE_SCRIPT_SLOT_CAS6_JM:
        PlayMissionBankSound(eventId, posn, physical, 5, 3, 0, 0.0f, 2.0f, 0.79f);
        break;
    case AE_SCRIPT_SLOT_CAS6_JN:
        PlayMissionBankSound(eventId, posn, physical, 5, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS6_JO:
        PlayMissionBankSound(eventId, posn, physical, 8, 3u, 1u, 0.0f, 2.0f, 0.38f);
        break;
    case AE_SCRIPT_SLOT_CAS6_KB:
        PlayMissionBankSound(eventId, posn, physical, 3, 3, 1);
        break;
    case AE_SCRIPT_SLOT_CAS6_KD:
        PlayMissionBankSound(eventId, posn, physical, 7, 3u);
        break;
    case AE_SCRIPT_SLOT_CAS6_KE:
        AEAmbienceTrackManager.PlaySpecialMissionAmbienceTrack(AE_SCRIPT_BLAST_DOOR_SLIDE_START);
        break;
    case AE_SCRIPT_SLOT_CAS6_LB:
        AEAmbienceTrackManager.PlaySpecialMissionAmbienceTrack(AE_WEAPON_FIRE_PLANE);
        break;
    case AE_SCRIPT_SLOT_CAS6_LD:
        AEAmbienceTrackManager.PlaySpecialMissionAmbienceTrack(AE_RAIN_COLLISION);
        break;
    case AE_SCRIPT_SLOT_CAS9_AA:
    case AE_SCRIPT_SLOT_CAS9_AC:
        AEAmbienceTrackManager.StopSpecialMissionAmbienceTrack();
        break;
    case AE_SCRIPT_SLOT_CAS9_AB:
        AEAmbienceTrackManager.PlaySpecialMissionAmbienceTrack(AE_GARAGE_DOOR_CLOSING);
        break;
    case AE_SCRIPT_SLOT_CAS9_AD:
        if (CLocalisation::Blood() && physical && physical->GetIsTypePed()) {
            physical->AsPed()->GetAE().AddAudioEvent(AE_PED_CRUNCH, 0.0f, 1.0f, physical, static_cast<eSurfaceType>(0), 0, 0);
        }
        break;
    case AE_SCRIPT_SLOT_CAS9_BA: {
        auto sfxId = (int16)CAEAudioUtility::GetRandomNumberInRange(78, 80);
        PlayResidentSoundEvent(static_cast<eSoundBankSlot>(5), static_cast<eSoundBank>(143), sfxId, eventId, posn, physical, 0.0f);
        break;
    }
    case AE_CRANE_WINCH_MOVE:
        if (!field_7D) {
            break;
        }
        if (!AESoundManager.AreSoundsOfThisEventPlayingForThisEntityAndPhysical(eventId, this, physical)) {
            PlayResidentSoundEvent(static_cast<eSoundBankSlot>(40), static_cast<eSoundBank>(44), 1, eventId, posn, physical, volume, speed, 0, 2.5f);
        }
        m_Speed = speed;
        m_Volume = GetDefaultVolume(AE_CRANE_WINCH_MOVE) + volume;
        m_nLastTimeHornPlayed = CTimer::GetTimeInMS();
        break;
    default:
        return;
    }
}

// 0x4EE960
void CAEScriptAudioEntity::ReportMissionAudioEvent(eAudioEvents eventId, CPhysical* physical, float volume, float speed) {
    CVector posn{ -1000.0f, -1000.0f, -1000.0f };
    ProcessMissionAudioEvent(eventId, posn, physical, volume, speed);
}

// 0x4EE940
void CAEScriptAudioEntity::ReportMissionAudioEvent(eAudioEvents eventId, CVector& posn) {
    ProcessMissionAudioEvent(eventId, posn, nullptr);
}

// 0x4EC970 — logic from CAEScriptAudioEntity_UpdateParameters_0x580c14 (Android); mission link scan once, then event handling once
void CAEScriptAudioEntity::UpdateParameters(CAESound* sound, int16 playTime) {
    if (!sound) {
        return;
    }
    const uint32 timeMs = CTimer::GetTimeInMS();

    for (auto i = 0u; i < MISSION_AUDIO_COUNT; i++) {
        auto& link = wavLinks[i];
        if (link.m_Sound != sound) {
            continue;
        }
        if (playTime == -1) {
            link.m_Sound = nullptr;
            return;
        }
        if (auto* phys = static_cast<CPhysical*>(link.m_pEntity)) {
            sound->SetPosition(phys->GetPosition());
        }
        return;
    }

    const int32 ev = sound->m_Event;
    if (ev < static_cast<int32>(AE_SCRIPT_GYM_RUNNING_MACHINE_START)) { // 0x45e
        if (ev < static_cast<int32>(AE_SCRIPT_ROULETTE_SPIN)) {          // 0x43e
            if (ev == static_cast<int32>(AE_CRANE_WINCH_MOVE)) {
                if (m_nLastTimeHornPlayed + 300u < timeMs) {
                    sound->StopSoundAndForget();
                    m_nLastTimeHornPlayed = 0;
                    PlayResidentSoundEvent(
                        SND_BANK_SLOT_PLAYER_ENGINE_P,
                        SND_BANK_GENRL_CRANE_P,
                        static_cast<eSoundID>(2),
                        AE_SCRIPT_CRANE_MOVE_STOP,
                        sound->m_CurrPos,
                        static_cast<CPhysical*>(static_cast<CEntity*>(sound->m_PhysicalEntity)),
                        -12.0f,
                        1.0f,
                        0,
                        2.5f
                    );
                } else {
                    sound->m_Volume        = m_Volume;
                    sound->m_ListenerSpeed = m_Speed;
                }
            } else if (ev == static_cast<int32>(AE_SCRIPT_DUAL_THRUST)) {
                if (m_nLastTimeHornPlayed + 300u < timeMs) {
                    sound->StopSoundAndForget();
                    m_nLastTimeHornPlayed = 0;
                }
            }
        } else if (ev == static_cast<int32>(AE_SCRIPT_ROULETTE_SPIN)) {
            if (m_nLastTimeHornPlayed + 0x1194u < timeMs) {
                if (sound->m_Volume <= -40.0f) {
                    sound->StopSoundAndForget();
                    m_nLastTimeHornPlayed = 0;
                } else {
                    sound->m_Volume -= 0.1f;
                }
                if (sound->m_ListenerSpeed > 0.0f) {
                    float rf = sound->m_ListenerSpeed - 0.001f;
                    if (rf <= 0.0f) {
                        rf = 0.0f;
                    }
                    sound->m_ListenerSpeed = rf;
                }
            }
            if (m_nLastTimeHornPlayed + 0x12c0u < timeMs && field_7C == 0u) {
                const auto r = static_cast<int16>(CAEAudioUtility::GetRandomNumberInRange(1, 3));
                CVector    local{ -1000.0f, -1000.0f, -1000.0f };
                PlayMissionBankSound(AE_SCRIPT_ROULETTE_BALL_BOUNCING, local, nullptr, r, 3u, 0u, 0.0f, 2.0f, 1.0f);
                field_7C = 1u;
            }
        } else if (ev == static_cast<int32>(AE_SCRIPT_GYM_BIKE_START)) {
            const float phase  = field_8C;
            const float target = CAEAudioEntity::GetDefaultVolume(AE_SCRIPT_GYM_BIKE_START);
            if (phase == 1.0f) {
                if (sound->m_Volume < target) {
                    sound->m_Volume = std::min(sound->m_Volume + 0.1f, target);
                }
            } else if (phase == 2.0f) {
                if (sound->m_Volume <= target - 18.0f) {
                    sound->StopSoundAndForget();
                } else {
                    sound->m_Volume -= 0.1f;
                }
            }
        }
    } else if (ev < static_cast<int32>(AE_SCRIPT_BEE_BUZZ)) { // 0x48f
        if (ev == static_cast<int32>(AE_SCRIPT_GYM_RUNNING_MACHINE_START)) {
            const float phase  = field_8C;
            const float target = CAEAudioEntity::GetDefaultVolume(AE_SCRIPT_GYM_RUNNING_MACHINE_START);
            if (phase == 1.0f) {
                if (sound->m_Volume < target) {
                    sound->m_Volume = std::min(sound->m_Volume + 0.1f, target);
                }
            } else if (phase == 2.0f) {
                if (sound->m_Volume <= target - 18.0f) {
                    sound->StopSoundAndForget();
                } else {
                    sound->m_Volume -= 0.1f;
                }
            }
        } else if (ev == static_cast<int32>(AE_SCRIPT_SWEETS_HORN)) {
            if (m_nLastTimeHornPlayed + 500u < timeMs) {
                sound->StopSoundAndForget();
                m_nLastTimeHornPlayed = 0;
            }
        }
    } else if (ev == static_cast<int32>(AE_SCRIPT_TEMPEST_SHIELD_GLOW) || ev == static_cast<int32>(AE_SCRIPT_BEE_BUZZ)) {
        if (m_nLastTimeHornPlayed + 300u < timeMs) {
            sound->StopSoundAndForget();
            m_nLastTimeHornPlayed = 0;
        }
    }
}

// 0x4EC900
void CAEScriptAudioEntity::Service() {
    CVector posn = {-1000.0f, -1000.0f, -1000.0f};
    if (!m_Physical)
        return;
    if (AESoundManager.AreSoundsOfThisEventPlayingForThisEntity(AE_SCRIPT_CRANE_ENTER, this) != 0)
        return;

    PlayResidentSoundEvent(SND_BANK_SLOT_PLAYER_ENGINE_P, SND_BANK_GENRL_CRANE_P, 0, AE_SCRIPT_CRANE_ENTER, posn, m_Physical, 0.0f, 1.0f, 0, 2.5f);
}

void CAEScriptAudioEntity::InjectHooks() {
    RH_ScopedVirtualClass(CAEScriptAudioEntity, 0x862E58, 1);
    RH_ScopedCategory("Audio/Entities");

    RH_ScopedInstall(Constructor, 0x5074D0);
    RH_ScopedInstall(Initialise, 0x5B9B60);
    RH_ScopedInstall(Service, 0x4EC900);
    RH_ScopedInstall(Reset, 0x4EC150);
    RH_ScopedInstall(GetMissionAudioLoadingStatus, 0x4EBF60);
    RH_ScopedInstall(IsMissionAudioSampleFinished, 0x4EBFE0);
    RH_ScopedInstall(GetMissionAudioEvent, 0x4EC020);
    RH_ScopedInstall(ClearMissionAudio, 0x4EC040);
    RH_ScopedInstall(SetMissionAudioPosition, 0x4EC0C0);
    RH_ScopedInstall(AttachMissionAudioToPhysical, 0x4EC100);
    RH_ScopedInstall(PreloadMissionAudio, 0x4EC190);
    RH_ScopedInstall(PlayLoadedMissionAudio, 0x4EC270);
    RH_ScopedInstall(GetMissionAudioPosition, 0x4EC4D0);
    RH_ScopedInstall(PlayResidentSoundEvent, 0x4EC550);
    RH_ScopedInstall(PlayMissionBankSound, 0x4EC6D0);
    RH_ScopedInstall(ProcessMissionAudioEvent, 0x4ECCF0);
    RH_ScopedOverloadedInstall(ReportMissionAudioEvent, "1", 0x4EE960, void (CAEScriptAudioEntity::*)(eAudioEvents, CPhysical*, float, float));
    RH_ScopedOverloadedInstall(ReportMissionAudioEvent, "2", 0x4EE940, void (CAEScriptAudioEntity::*)(eAudioEvents, CVector&));
    RH_ScopedVMTInstall(UpdateParameters, 0x4EC970);
}

CAEScriptAudioEntity* CAEScriptAudioEntity::Constructor() {
    this->CAEScriptAudioEntity::CAEScriptAudioEntity();
    return this;
}
