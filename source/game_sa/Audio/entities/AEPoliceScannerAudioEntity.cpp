#include "StdInc.h"

#include "AEPoliceScannerAudioEntity.h"

#include "AEAudioHardware.h"
#include "AEAudioUtility.h"
#include "AudioEngine.h"
#include "Camera.h"
#include "Enums/eCrimeType.h"
#include "Ped.h"
#include "PedIntelligence.h"
#include "PlayerPed.h"
#include "TheZones.h"
#include "Timer.h"
#include "Vehicle.h"
#include "Wanted.h"
#include "World.h"

namespace {
// PC `gta_sa.exe` .rodata used by `CAEPoliceScannerAudioEntity::AddAudioEvent` (see `FUN_004e71e0` / Android `0x579e68`).
static inline auto& gnPoliceCrimeInstructions = StaticRef<std::array<int16, 3>>(0x8C8160);
static inline auto& gnPoliceCrimeNumberLookup = StaticRef<std::array<int16, 32>>(0x8C8168);
static inline auto& gszPoliceCrimeAreaLabels = StaticRef<std::array<std::array<char, 8>, 194>>(0x8C8198);
static inline auto& gnPoliceCrimeAreaSound = StaticRef<std::array<int16, 194>>(0x8C87A8);
static inline auto& gPoliceCrimeAreaScannerByte = StaticRef<std::array<uint8, 194>>(0x8C8930);
static inline auto& gnPoliceScannerVehAudio = StaticRef<std::array<int16, 64>>(0x8C89F8);
static inline auto& gPoliceScannerVehMask = StaticRef<std::array<uint8, 64>>(0x8C8A54);
static inline auto& gnPoliceScannerColour = StaticRef<std::array<int16, 128>>(0x8C8A88);

constexpr uint64 kPoliceScannerVehicleAudioBitset = 0x00373EFB5BBE7FULL;

[[nodiscard]] tScannerSlot PoliceScannerPackSlot(uint16 loWord, uint16 hiWord) {
    return { static_cast<eSoundBank>(loWord), static_cast<eSoundID>(hiWord) };
}

[[nodiscard]] tScannerSlot PoliceScannerPackU32(uint32 packed) {
    return PoliceScannerPackSlot(static_cast<uint16>(packed & 0xFFFFu), static_cast<uint16>(packed >> 16));
}
} // namespace

// 0x4E6E00
CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity() {
    if (s_pPSControlling == this && s_nScannerPlaybackState != STATE_INITIAL) {
        s_bStoppingScanner = true;
        if (s_pSound) {
            s_pSound->StopSoundAndForget();
            s_pSound = nullptr;
        }
        FinishedPlayingScannerDialogue();
    }
}

// 0x5B9C30
void CAEPoliceScannerAudioEntity::StaticInitialise() {
    s_NextNewScannerDialogueTime = 0;
    s_bScannerDisabled           = false;
    s_nScannerPlaybackState      = STATE_INITIAL;
    s_pPSControlling             = nullptr;
    s_pCurrentSlots              = nullptr;
    s_fVolumeOffset              = 0.0f;
}

// 0x4E6E90
void CAEPoliceScannerAudioEntity::Reset() {
    StopScanner(true);
    FinishedPlayingScannerDialogue();
}

// 0x4E71E0 — CAEPoliceScannerAudioEntity_AddAudioEvent_0x579e68 (Android) / FUN_004e71e0 (Win)
void CAEPoliceScannerAudioEntity::AddAudioEvent(eAudioEvents event, eCrimeType crimeType, const CVector& point) {
    if (event != AE_CRIME_COMMITTED) {
        return;
    }
    const uint32 ct = static_cast<uint32>(crimeType);
    if (ct < CRIME_DAMAGED_PED || ct > 22u) {
        return;
    }

    const int32 instructionPick = CAEAudioUtility::GetRandomNumberInRange(0, 2);
    const uint16 uVar2 = static_cast<uint16>(gnPoliceCrimeInstructions[static_cast<size_t>(instructionPick)]);
    const uint16 uVar3 = static_cast<uint16>(gnPoliceCrimeNumberLookup[ct]);

    CZone* pZone = CTheZones::FindSmallestZoneForPosition(point, true);
    if (!pZone) {
        return;
    }

    int32 zoneIdx = -1;
    for (int32 z = 0; z < 194; z++) {
        if (std::memcmp(gszPoliceCrimeAreaLabels[static_cast<size_t>(z)].data(), pZone->m_TextLabel, 8) != 0) {
            continue;
        }
        if (gnPoliceCrimeAreaSound[static_cast<size_t>(z)] < 0) {
            continue;
        }
        zoneIdx = z;
        break;
    }
    if (zoneIdx < 0 || zoneIdx > 0xC1) {
        return;
    }

    const uint16 uVar5 = static_cast<uint16>(gnPoliceCrimeAreaSound[static_cast<size_t>(zoneIdx)]);

    uint32 uVar21 = 0xFFFFu;
    uint32 uVar19 = 0xFFFFu;
    uint32 uVar23 = 0xFFFFu;
    uint32 uVar25 = 0u;

    if (gPoliceCrimeAreaScannerByte[static_cast<size_t>(zoneIdx)] == 0) {
        uVar21 = uVar19 = uVar23 = 0xFFFFu;
        uVar25 = 0xFFFF0000u;
    } else {
        const float py = point.y;
        const float f30 = static_cast<float>(pZone->m_fX2 - pZone->m_fX1);
        const float f29 = static_cast<float>(pZone->m_fY2 - pZone->m_fY1);
        const float f28 = static_cast<float>(pZone->m_fY1) + f29 * 0.5f;
        const float f29q = f29 * 0.25f;
        const float f26 = static_cast<float>(pZone->m_fX1) + f30 * 0.5f;
        const float f30q = f30 * 0.25f;

        bool bNorthSouthUsed = false;
        if (py <= f29q + f28) {
            if (py < f28 - f29q) {
                uVar21 = 3u;
                bNorthSouthUsed = true;
                uVar19 = 0x95u;
            } else {
                bNorthSouthUsed = false;
                uVar21 = 0xFFFFu;
                uVar19 = 0xFFFFu;
            }
        } else {
            uVar21 = 2u;
            bNorthSouthUsed = true;
            uVar19 = 0x95u;
        }

        const float px = point.x;
        if (px <= f30q + f26) {
            uVar23 = 0x95u;
            if (f26 - f30q <= px) {
                if (bNorthSouthUsed) {
                    uVar23 = 0xFFFFu;
                }
                uVar25 = 0u;
                if (bNorthSouthUsed) {
                    uVar25 = 0xFFFF0000u;
                }
            } else {
                uVar25 = 0x40000u;
            }
        } else {
            uVar23 = 0x95u;
            uVar25 = 0x10000u;
        }
    }

    CPlayerPed* pPlayerPed = nullptr;
    for (int32 pi = 0; pi < 2; pi++) {
        if (CWanted* w = FindPlayerWanted(pi)) {
            if (&w->m_PoliceScannerAudio == this) {
                pPlayerPed = FindPlayerPed(pi);
            }
        }
    }

    tScannerSlot tVar20{ SND_BANK_UNK, static_cast<eSoundID>(-1) };
    uint32 uVar12 = 0xFFFFu;
    uint32 uVar15 = 0xFFFF0000u;
    uint32 uVar22 = 0xFFFFu;
    uint32 uVar14 = 0xFFFFu;
    uint32 uVar24 = 0xFFFFu;
    uint32 uVar17 = 0xFFFF0000u;

    const auto setInactiveLastRow = [&] {
        tVar20 = { SND_BANK_UNK, static_cast<eSoundID>(-1) };
        uVar24 = 0xFFFFu;
        uVar17 = 0xFFFF0000u;
    };

    enum class PedSlotKind : uint8 { Inactive, Vehicle, OnFoot };
    PedSlotKind pedKind = PedSlotKind::Inactive;

    if (!pPlayerPed) {
        setInactiveLastRow();
    } else if (pPlayerPed->bInVehicle && pPlayerPed->m_pVehicle) {
        CVehicle* veh = pPlayerPed->m_pVehicle;
        const auto audioName = static_cast<uint8>(veh->m_vehicleAudio.m_AuSettings.VehicleAudioTypeForName);
        if (!(audioName < 0x2Eu && audioName != 5u)) {
            setInactiveLastRow();
        } else {
            uint32 uVar15Pack = 0x30000u;
            if (((((static_cast<uint32>(audioName) | 4u) != 0x1Du) && audioName != 0x1Eu && audioName != 0x25u && audioName != 0x29u) && audioName != 0x22u)) {
                uVar15Pack = 0x10000u;
            }
            if (((kPoliceScannerVehicleAudioBitset >> (static_cast<uint64>(audioName) & 0x3Fu)) & 1u) == 0u) {
                uVar12 = 0xFFFFu;
                uVar14 = 0xFFFFu;
            } else {
                const int32 remap = veh->GetRemapIndex();
                if (remap == -1) {
                    const uint8 b = veh->m_nPrimaryColor;
                    uVar12 = 0xFFFFu;
                    if (b == 6u) {
                        uVar14 = 0xFFFFu;
                    } else if (b >= 1u && b < 0x7Fu) {
                        uVar12 = static_cast<uint32>(static_cast<uint16>(gnPoliceScannerColour[b]));
                        uVar14 = 0x94u;
                    } else {
                        uVar14 = 0xFFFFu;
                    }
                } else {
                    uVar14 = 0x94u;
                    uVar12 = 4u;
                }
            }
            uVar24 = 0x96u;
            uVar17 = 0x70000u;
            tVar20 = PoliceScannerPackSlot(
                static_cast<uint16>(SND_BANK_SCRIPT_SCANNER_VEHICLES),
                static_cast<uint16>(gnPoliceScannerVehAudio[static_cast<size_t>(audioName)])
            );
            uVar22 = 0x96u;
            uVar15 = uVar15Pack;
            pedKind = PedSlotKind::Vehicle;
        }
    } else {
        pedKind = PedSlotKind::OnFoot;
        tVar20 = { static_cast<eSoundBank>(SND_BANK_SCRIPT_SCANNER_INSTRUCTIONS), static_cast<eSoundID>(2) };
        uVar24 = 0x96u;
        uVar17 = 0x70000u;
        if (pPlayerPed->GetIntelligence()->GetTaskSwim() == nullptr) {
            if (pPlayerPed->GetIntelligence()->GetTaskJetPack() != nullptr) {
                uVar17 = 0xFFFF0000u;
                uVar24 = 0xFFFFu;
                tVar20 = { SND_BANK_UNK, static_cast<eSoundID>(-1) };
            }
        }
    }

    if (pedKind == PedSlotKind::OnFoot) {
        uVar12 = 0xFFFFu;
        uVar15 = 0xFFFF0000u;
        uVar22 = 0xFFFFu;
        uVar14 = 0xFFFFu;
    }

    if (s_nScannerPlaybackState != STATE_INITIAL) {
        return;
    }
    if (CTimer::m_snTimeInMilliseconds < s_NextNewScannerDialogueTime) {
        return;
    }
    if (s_bScannerDisabled || TheCamera.m_bWideScreenOn) {
        return;
    }

    s_SlotState[2] = static_cast<int16>(static_cast<int16>(uVar21) >> 15);
    s_SlotState[3] = static_cast<int16>(static_cast<int32>(uVar25) >> 31);
    if (static_cast<int16>(uVar19) < 0) {
        s_SlotState[2] = 1;
    }
    if (static_cast<int16>(uVar23) < 0) {
        s_SlotState[3] = 1;
    }
    s_pCurrentSlots = s_ScannerSlotFirst;
    s_nScannerPlaybackState = TWO;
    s_pPSControlling = this;
    s_ScannerSlotFirst[0] = PoliceScannerPackU32((static_cast<uint32>(uVar2) << 16) | 0x96u);
    s_ScannerSlotFirst[1] = PoliceScannerPackU32((static_cast<uint32>(uVar3) << 16) | 0x97u);
    s_ScannerSlotFirst[2] = PoliceScannerPackU32(uVar19 | (uVar21 << 16));
    s_ScannerSlotFirst[3] = PoliceScannerPackU32(uVar23 | uVar25);
    s_ScannerSlotFirst[4] = PoliceScannerPackU32((static_cast<uint32>(uVar5) << 16) | 0x93u);
    s_ScannerSlotSecond[0] = PoliceScannerPackU32(uVar24 | uVar17);
    s_ScannerSlotSecond[1] = PoliceScannerPackU32(uVar22 | uVar15);
    s_ScannerSlotSecond[2] = { SND_BANK_UNK, static_cast<eSoundID>(-1) };
    s_ScannerSlotSecond[3] = PoliceScannerPackU32(uVar14 | (uVar12 << 16));
    s_ScannerSlotSecond[4] = tVar20;
    s_SlotState[0] = static_cast<int16>(static_cast<int16>(uVar2) >> 15);
    s_SlotState[1] = static_cast<int16>(static_cast<int16>(uVar3) >> 15);
    s_SlotState[4] = static_cast<int16>(static_cast<int16>(uVar5) >> 15);
    s_nPlaybackStartTime = CTimer::m_snTimeInMilliseconds + 2000;
    s_nAbortPlaybackTime = CTimer::m_snTimeInMilliseconds + 5000;
    s_nSectionPlaying = 0;
}

// 0x4E6BC0
void CAEPoliceScannerAudioEntity::PrepSlots() {
    for (auto i = 0; i < NUM_POLICE_SCANNER_SLOTS; i++) {
        s_SlotState[i] = s_pCurrentSlots[i].IsActive();
    }
}

// 0x4E6CD0
void CAEPoliceScannerAudioEntity::LoadSlots() {
    if (!s_pCurrentSlots) {
        return;
    }

    bool canPlay = true;
    for (auto i = 0; i < NUM_POLICE_SCANNER_SLOTS; i++) {
        const auto slot = (eSoundBankSlot)(SND_BANK_SLOT_SCANNER_FIRST + i);
        auto& currentSlot = s_pCurrentSlots[i];

        if (s_SlotState[i]) {
            if (s_SlotState[i] == 2) {
                bool loaded = AEAudioHardware.IsSoundLoaded(currentSlot.Bank, currentSlot.SoundID, slot);
                if (loaded) {
                    s_SlotState[i] = 3;
                } else {
                    canPlay = false;
                }
            }
        } else if (currentSlot.IsActive()) {
            s_SlotState[i] = 1;
        } else {
            if (!CStreaming::IsVeryBusy()) {
                AEAudioHardware.LoadSound(currentSlot.Bank, currentSlot.SoundID, slot);
                s_SlotState[i] = 2;
            }
            canPlay = false;
        }
    }
    if (canPlay) {
        s_nScannerPlaybackState = FOUR;
    }
}

// 0x4E6DB0
void CAEPoliceScannerAudioEntity::EnableScanner() {
    s_bScannerDisabled = false;
}

// 0x4E71B0
void CAEPoliceScannerAudioEntity::DisableScanner(bool a1, bool bStopSound) {
    s_bScannerDisabled = true;
    if (a1 && s_nScannerPlaybackState != STATE_INITIAL) {
        if (s_pPSControlling) {
            StopScanner(bStopSound);
        }
    }
}

// 0x4E6DC0
void CAEPoliceScannerAudioEntity::StopScanner(bool bStopSound) {
    if (s_nScannerPlaybackState == STATE_INITIAL)
        return;

    s_bStoppingScanner = true;
    if (bStopSound) {
        if (s_pSound) {
            s_pSound->StopSoundAndForget();
            s_pSound = nullptr;
        }
        FinishedPlayingScannerDialogue();
    }
}

// 0x4E6C30
void CAEPoliceScannerAudioEntity::FinishedPlayingScannerDialogue() {
    AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_SCANNER_NOISE_STOP);
    s_nScannerPlaybackState      = STATE_INITIAL;
    s_pPSControlling             = nullptr;
    s_pCurrentSlots              = nullptr;
    s_bStoppingScanner           = false;
    s_NextNewScannerDialogueTime = s_NextNewScannerDialogueTime + CTimer::GetTimeInMS();
    s_fVolumeOffset              = 0.0f;

    std::ranges::fill(s_SlotState, -1);
    s_SlotState[4] = 1;

    rng::fill(s_ScannerSlotFirst, tScannerSlot{});
    rng::fill(s_ScannerSlotSecond, tScannerSlot{});
}

// 0x4E6F60 — logic from CAEPoliceScannerAudioEntity_PlayLoadedDialogue_0x57a618 (Android)
void CAEPoliceScannerAudioEntity::PlayLoadedDialogue() {
    CAESound newSound{};
    newSound.m_PhysicalEntity = nullptr;

    int32 idx;
    if (s_SlotState[0] == FIVE) {
        idx = 0;
    } else if (s_SlotState[1] == FIVE) {
        idx = 1;
    } else if (s_SlotState[2] == FIVE) {
        idx = 2;
    } else if (s_SlotState[3] == FIVE) {
        idx = 3;
    } else {
        idx = (s_SlotState[4] == FIVE) ? 4 : 0;
    }

    int32 bankSlotOrd = idx + SND_BANK_SLOT_SCANNER_FIRST;
    while (true) {
        const int32 slotIdx = idx;
        if (s_SlotState[slotIdx] == THREE) {
            const float volume = s_fVolumeOffset + CAEAudioEntity::GetDefaultVolume(AE_CRIME_COMMITTED);
            newSound.Initialise(
                static_cast<eSoundBankSlot>(bankSlotOrd),
                s_pCurrentSlots[slotIdx].SoundID,
                this,
                CVector{ 1.f, 0.f, 0.f },
                volume,
                1.f,
                1.f,
                1.f,
                0,
                static_cast<uint16>(SOUND_FRONT_END | SOUND_IS_CANCELLABLE | SOUND_REQUEST_UPDATES | SOUND_IS_DUCKABLE),
                0.f,
                0
            );
            newSound.m_ClientVariable = static_cast<float>(slotIdx);
            newSound.m_Event = AE_CRIME_COMMITTED;

            s_pSound = AESoundManager.RequestNewSound(&newSound);
            if (s_pSound) {
                s_SlotState[slotIdx] = FIVE;
                s_nScannerPlaybackState = SEVEN;
            }
            return;
        }
        if (slotIdx >= 4) {
            break;
        }
        idx = slotIdx + 1;
        bankSlotOrd++;
    }

    AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_SCANNER_CLICK, s_fVolumeOffset + 0.0f, 1.0f);
    AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_SCANNER_NOISE_STOP, 0.0f, 1.0f);
    if (s_nSectionPlaying == 0) {
        s_nSectionPlaying = 1;
        s_pCurrentSlots = s_ScannerSlotSecond;
        s_nAbortPlaybackTime = CTimer::GetTimeInMS() + 5000;
        s_nPlaybackStartTime = 0;
        for (int32 i = 0; i < NUM_POLICE_SCANNER_SLOTS; i++) {
            int16 st = static_cast<int16>(static_cast<uint16>(s_ScannerSlotSecond[i].SoundID) >> 15u);
            if (static_cast<int32>(s_ScannerSlotSecond[i].Bank) < 0) {
                st = 1;
            }
            s_SlotState[i] = st;
        }
        s_nScannerPlaybackState = TWO;
    } else {
        AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_SCANNER_NOISE_STOP, 0.0f, 1.0f);
        for (auto& slot : s_ScannerSlotFirst) {
            slot.Bank    = SND_BANK_UNK;
            slot.SoundID = static_cast<eSoundID>(-1);
        }
        for (auto& slot : s_ScannerSlotSecond) {
            slot.Bank    = SND_BANK_UNK;
            slot.SoundID = static_cast<eSoundID>(-1);
        }
        s_fVolumeOffset              = 0.0f;
        s_nScannerPlaybackState      = STATE_INITIAL;
        s_pPSControlling             = nullptr;
        s_pCurrentSlots              = nullptr;
        s_bStoppingScanner           = false;
        s_SlotState[0]               = 1;
        s_SlotState[1]               = 1;
        s_SlotState[2]               = 1;
        s_SlotState[3]               = 1;
        s_SlotState[4]               = 1;
        s_NextNewScannerDialogueTime = CTimer::GetTimeInMS() + 10000;
    }
}

// 0x4E6B60
void CAEPoliceScannerAudioEntity::PopulateScannerDialogueLists(const tScannerSlot* first, const tScannerSlot* second) {
    assert(first && second);
    if (s_nScannerPlaybackState == STATE_INITIAL) {
        for (auto slotIndex = 0; slotIndex < NUM_POLICE_SCANNER_SLOTS; slotIndex++) {
            s_ScannerSlotFirst[slotIndex] = first[slotIndex];
            s_ScannerSlotSecond[slotIndex] = second[slotIndex];
        }
    }
}

// inlined
// 0x4E6C00
bool CAEPoliceScannerAudioEntity::CanWePlayNewScannerDialogue() {
    if (s_nScannerPlaybackState != STATE_INITIAL) {
        return false;
    }

    if (CTimer::GetTimeInMS() < s_NextNewScannerDialogueTime)
        return false;

    if (TheCamera.m_bWideScreenOn)
        return false;

    if (s_bScannerDisabled)
        return false;

    return true;
}

// 0x4E6ED0
void CAEPoliceScannerAudioEntity::PlayPoliceScannerDialogue(tScannerSlot* first, tScannerSlot* second) {
    assert(first && second);
    if (CanWePlayNewScannerDialogue()) { // todo: maybe little bit wrong
        PopulateScannerDialogueLists(first, second);
        s_pPSControlling = this;
        s_nSectionPlaying = 0;
        s_pCurrentSlots = s_ScannerSlotFirst;
        PrepSlots();
        s_nScannerPlaybackState = TWO;
        s_nPlaybackStartTime = CTimer::GetTimeInMS() + 2000; // todo: gSpeechContextLookup[365][6]
        s_nAbortPlaybackTime = CTimer::GetTimeInMS() + 5000; // todo: gSpeechContextLookup[366][0]
    }
}

// 0x4E7590
void CAEPoliceScannerAudioEntity::UpdateParameters(CAESound* sound, int16 curPlayPos) {
    if (curPlayPos == -1) {
        s_pSound = nullptr;
        if (s_bStoppingScanner) {
            if (s_nScannerPlaybackState != STATE_INITIAL) {
                s_bStoppingScanner = true; // V1048 [CWE-1164] The 's_bStoppingScanner' variable was assigned the same value
                FinishedPlayingScannerDialogue();
            }
            return;
        }
        PlayLoadedDialogue();
        return;
    }

    if (s_bStoppingScanner) {
        sound->m_Volume = sound->m_Volume - 6.0f; // todo: *(float*)&gSpeechContextLookup[366][4]
        return;
    }

    if (sound->m_Length > 0 && curPlayPos > sound->m_Length - 40 && sound->m_BankSlot != 37) { // todo: -40 should be replaced with by gSpeechContextLookup[366][2]
        sound->SetFlags(eSoundEnvironment::SOUND_REQUEST_UPDATES, false);
        s_pSound = nullptr;
        PlayLoadedDialogue();
        return;
    }
}

// 0x4E7630
void CAEPoliceScannerAudioEntity::Service() {
    static constexpr uint32 startDelay = 300;   // 0x8C8154
    static constexpr float noiseVolume = -6.0f; // 0x8C8158
    static constexpr float clickVolume = +0.0f; // 0xB61D54

    bool finishPlaying;
    if (TheCamera.m_bWideScreenOn && s_nScannerPlaybackState != STATE_INITIAL) {
        finishPlaying = true;
        s_bStoppingScanner = true;
    } else {
        finishPlaying = s_bStoppingScanner;
    }

    switch (s_nScannerPlaybackState) {
    case TWO:
        if (CTimer::GetTimeInMS() > s_nAbortPlaybackTime || finishPlaying) {
            FinishedPlayingScannerDialogue();
            break;
        }

        LoadSlots();
        break;
    case FOUR:
        if (finishPlaying) {
            FinishedPlayingScannerDialogue();
            break;
        }

        if (CTimer::GetTimeInMS() >= s_nPlaybackStartTime) {
            s_fVolumeOffset = CAEVehicleAudioEntity::s_pVehicleAudioSettingsForRadio ? 0.0f : -8.0f; // todo: -8 is gSpeechContextLookup[367][2]
            AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_SCANNER_CLICK,       s_fVolumeOffset + clickVolume, 1.0f);
            AudioEngine.ReportFrontendAudioEvent(AE_FRONTEND_SCANNER_NOISE_START, s_fVolumeOffset + noiseVolume, 1.0f); // todo: noiseVolume is gSpeechContextLookup[367][0]
            s_nPlaybackStartTime = startDelay + CTimer::GetTimeInMS(); // todo: startDelay is gSpeechContextLookup[366][6]
            s_nScannerPlaybackState = FIVE;
        }
        break;
    case FIVE:
        if (finishPlaying) {
            FinishedPlayingScannerDialogue();
            break;
        }

        if (CTimer::GetTimeInMS() >= s_nPlaybackStartTime && s_pPSControlling) {
            s_nScannerPlaybackState = SEVEN;
            s_pPSControlling->PlayLoadedDialogue();
        }
        break;
    default:
        return;
    }
}

void CAEPoliceScannerAudioEntity::InjectHooks() {
    RH_ScopedVirtualClass(CAEPoliceScannerAudioEntity, 0x85F368, 1);
    RH_ScopedCategory("Audio/Entities");

    RH_ScopedInstall(Constructor, 0x56DA00);
    RH_ScopedInstall(Destructor, 0x4E6E00);
    RH_ScopedInstall(StaticInitialise, 0x5B9C30);
    RH_ScopedInstall(Reset, 0x4E6E90);
    RH_ScopedInstall(AddAudioEvent, 0x4E71E0);
    RH_ScopedInstall(PrepSlots, 0x4E6BC0);
    RH_ScopedInstall(LoadSlots, 0x4E6CD0);
    RH_ScopedInstall(EnableScanner, 0x4E6DB0);
    RH_ScopedInstall(DisableScanner, 0x4E71B0);
    RH_ScopedInstall(StopScanner, 0x4E6DC0);
    RH_ScopedInstall(FinishedPlayingScannerDialogue, 0x4E6C30);
    RH_ScopedInstall(PlayLoadedDialogue, 0x4E6F60);
    RH_ScopedInstall(PopulateScannerDialogueLists, 0x4E6B60);
    RH_ScopedInstall(CanWePlayNewScannerDialogue, 0x4E6C00);
    RH_ScopedInstall(PlayPoliceScannerDialogue, 0x4E6ED0);
    RH_ScopedVMTInstall(UpdateParameters, 0x4E7590);
    RH_ScopedInstall(Service, 0x4E7630);
}

CAEPoliceScannerAudioEntity* CAEPoliceScannerAudioEntity::Constructor() {
    this->CAEPoliceScannerAudioEntity::CAEPoliceScannerAudioEntity();
    return this;
}

CAEPoliceScannerAudioEntity* CAEPoliceScannerAudioEntity::Destructor() {
    this->CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity();
    return this;
}
