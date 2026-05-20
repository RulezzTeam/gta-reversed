/*
    Plugin-SDK file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/

#include "StdInc.h"

#include "Stats.h"
#include "MenuSystem.h"
#include "Hud.h"
#include "GameLogic.h"
#include "Audio/AudioEngine.h"
#include "Text/Text.h"
#include "General.h"

void CStats::InjectHooks() {
    RH_ScopedClass(CStats);
    RH_ScopedCategoryGlobal();

    RH_ScopedInstall(Init, 0x55C0C0);
    RH_ScopedOverloadedInstall(GetStatValue, "-OG", 0x558E40, float(*)(eStats));
    RH_ScopedInstall(SetStatValue, 0x55A070);
    RH_ScopedInstall(IsStatFloat, 0x558E30);
    /*RH_ScopedInstall(GetFullFavoriteRadioStationList, 0x558F90); - different return type*/
    RH_ScopedInstall(FindCriminalRatingNumber, 0x559080);
    RH_ScopedInstall(GetPercentageProgress, 0x5591E0);
    RH_ScopedInstall(ConvertToMins, 0x559540);
    RH_ScopedInstall(ConvertToSecs, 0x559560);
    RH_ScopedInstall(SafeToShowThisStat, 0x559590);
    RH_ScopedInstall(CheckForThreshold, 0x5595F0);
    RH_ScopedInstall(IsStatCapped, 0x559630);
    RH_ScopedInstall(LoadActionReactionStats, 0x5599B0);
    RH_ScopedInstall(FindMaxNumberOfGroupMembers, 0x559A50);
    RH_ScopedInstall(ProcessReactionStatsOnDecrement, 0x559730);
    RH_ScopedInstall(DecrementStat, 0x559FA0);
    RH_ScopedInstall(SetNewRecordStat, 0x55C410);
    RH_ScopedInstall(RegisterFastestTime, 0x55A0B0);
    RH_ScopedInstall(RegisterBestPosition, 0x55A160);
    RH_ScopedInstall(ProcessReactionStatsOnIncrement, 0x55B900);
    RH_ScopedInstall(DisplayScriptStatUpdateMessage, 0x55B980);
    RH_ScopedInstall(IncrementStat, 0x55C180);
    RH_ScopedInstall(UpdateStatsWhenSprinting, 0x55C660);
    RH_ScopedInstall(UpdateStatsWhenRunning, 0x55C6F0);
    RH_ScopedInstall(UpdateStatsWhenOnMotorBike, 0x55CD60);
    RH_ScopedInstall(UpdateStatsWhenFighting, 0x55CFA0);
    RH_ScopedInstall(UpdateStatsWhenWeaponHit, 0x55CEB0, { .reversed = true });
    RH_ScopedInstall(ModifyStat, 0x55D090);

    // unused
    RH_ScopedInstall(GetStatID, 0x558DE0);
    RH_ScopedInstall(GetTimesMissionAttempted, 0x558E70);
    RH_ScopedInstall(RegisterMissionAttempted, 0x558E80);
    RH_ScopedInstall(RegisterMissionPassed, 0x558EA0);

    RH_ScopedInstall(Load, 0x5D3BF0);
    RH_ScopedInstall(Save, 0x5D3B40);
}

// 0x55C0C0
void CStats::Init() {
    std::ranges::fill(StatTypesFloat, 0.0f);
    std::ranges::fill(StatTypesInt, 0);
    std::ranges::fill(PedsKilledOfThisType, 0);
    std::ranges::fill(TimesMissionAttempted, 0);

    bStatUpdateMessageDisplayed = false;
    CTimer::SetTimeInMS(0);
    std::ranges::fill(LastMissionPassedName, 0);
    m_SprintStaminaCounter = 0;
    m_CycleStaminaCounter = 0;
    m_SwimStaminaCounter = 0;
    m_DrivingCounter = 0;
    m_FlyingCounter = 0;
    m_BoatCounter = 0;
    m_BikeCounter = 0;
    m_FatCounter = 0;
    m_RunningCounter = 0;

    StatTypesFloat[STAT_MAX_HEALTH] = 569.0f;
    CheckForStatsMessage();
    StatTypesFloat[STAT_STAMINA] = 100.0f;
    CheckForStatsMessage();

    PopulateFavoriteRadioStationList();
    LoadActionReactionStats();
    LoadStatUpdateConditions();
}

// 0x558E40
float CStats::GetStatValue(eStats stat) {
    if (!IsStatFloat(stat)) { // int32
        assert(stat >= FIRST_INT_STAT);

        return static_cast<float>(StatTypesInt[stat - FIRST_INT_STAT]);
    }

    return StatTypesFloat[stat];
}

// 0x55A070
void CStats::SetStatValue(eStats stat, float value) {
    if (IsStatFloat(stat)) {
        StatTypesFloat[stat] = value;
    } else { // int32
        assert(stat >= FIRST_INT_STAT);

        StatTypesInt[stat - FIRST_INT_STAT] = static_cast<int32>(value);
    }
    CheckForStatsMessage();
}

// 0x558E30
bool CStats::IsStatFloat(eStats stat) {
    return stat < FIRST_UNUSED_STAT;
}

// 0x558EC0 — Windows FUN_00558ec0. Snapshots `CAERadioTrackManager::m_aListenTimes` into
// `FavoriteRadioStationList`; returns `true` when every listen-time slot is zero (no listening data
// recorded yet). Both buffers hold 14 int32 entries (one per radio station including OFF).
bool CStats::PopulateFavoriteRadioStationList() {
    const int32* const listenTimes = AudioEngine.GetRadioStationListenTimes();
    bool allZero = true;
    for (size_t i = 0; i < FavoriteRadioStationList.size(); i++) {
        const int32 v = listenTimes[i];
        FavoriteRadioStationList[i] = v;
        if (v != 0) {
            allZero = false;
        }
    }
    return allZero;
}

// 0x558FA0 — Windows FUN_00558fa0. Returns the radio-station index with the highest play count.
// Searches stations 1..12 (RADIO_CLASSIC_HIP_HOP through RADIO_USER_TRACKS), ignoring slots 0
// (RADIO_EMERGENCY_AA) and 13 (RADIO_OFF). Defaults to RADIO_CLASSIC_HIP_HOP when all counts are 0.
eRadioID CStats::FindMostFavoriteRadioStation() {
    int32 bestCount = 0;
    int32 bestIdx   = 1; // RADIO_CLASSIC_HIP_HOP fallback
    for (int32 i = 1; i <= 12; i++) {
        if (bestCount < FavoriteRadioStationList[i]) {
            bestCount = FavoriteRadioStationList[i];
            bestIdx   = i;
        }
    }
    return static_cast<eRadioID>(bestIdx);
}

// 0x559010 — Windows FUN_00559010. Returns the radio-station index with the lowest play count.
// Same sweep range as `FindMostFavoriteRadioStation`; the initial minimum is seeded with
// `FavoriteRadioStationList[1]` so an empty list still yields index 1.
int32 CStats::FindLeastFavoriteRadioStation() {
    int32 worstCount = FavoriteRadioStationList[1];
    int32 worstIdx   = 1;
    for (int32 i = 1; i <= 12; i++) {
        if (FavoriteRadioStationList[i] < worstCount) {
            worstCount = FavoriteRadioStationList[i];
            worstIdx   = i;
        }
    }
    return worstIdx;
}

// 0x559080
int32 CStats::FindCriminalRatingNumber() {
    CPlayerInfo* playerInfo = FindPlayerPed()->GetPlayerInfoForThisPlayerPed();

    auto value = (int32)(
        GetStatValue(STAT_TOTAL_LEGITIMATE_KILLS)
        - (GetStatValue(STAT_TIMES_BUSTED) - GetStatValue(STAT_NUMBER_OF_HOSPITAL_VISITS)) * 3.0f
        + (GetStatValue(STAT_HIGHEST_FIREFIGHTER_MISSION_LEVEL) + GetStatValue(STAT_HIGHEST_PARAMEDIC_MISSION_LEVEL)) * 10.0f
        + int32((float)playerInfo->m_nMoney / 5000.0f)
        + GetStatValue(STAT_PLANES_HELICOPTERS_DESTROYED) * 30.0f
        + GetStatValue(STAT_TOTAL_FIRES_EXTINGUISHED)
        + GetStatValue(STAT_CRIMINALS_KILLED_ON_VIGILANTE_MISSION)
        + GetStatValue(STAT_PEOPLE_SAVED_IN_AN_AMBULANCE)
    );

    if (CCheat::m_bHasPlayerCheated || GetStatValue(STAT_TIMES_CHEATED) > 0.0f) {
        value -= 10 * (int32)GetStatValue(STAT_TIMES_CHEATED);

        value = std::max(value, -10000);
    } else {
        value = std::max(value, 0);
    }

    float bulletsFired = GetStatValue(STAT_BULLETS_FIRED);

    if (bulletsFired >= 100.0f) {
        value += (int32)(500 * (GetStatValue(STAT_BULLETS_THAT_HIT) / bulletsFired));
    }

    return value + (int32)(10 * GetPercentageProgress());
}

// 0x5591E0
float CStats::GetPercentageProgress() {
    return std::min(StatTypesFloat[STAT_PROGRESS_MADE] / 187.0f * 100.0f, 100.0f);
}

// 0x559230
void CStats::BuildStatLine(char* line, void* pValue1, int32 metrics, void* pValue2, int32 type) {
    plugin::Call<0x559230, char*, void*, int32, void*, int32>(line, pValue1, metrics, pValue2, type);
}

// 0x559540
int32 CStats::ConvertToMins(int32 statValue) {
    if (statValue > 59)
        return (statValue - 60) / 60 + 1;
    return 0;
}

// 0x559560
int32 CStats::ConvertToSecs(int32 statValue) {
    int32 seconds = statValue;
    if (statValue > 59)
        seconds = -60 - 60 * ((statValue - 60) / 60) + statValue;
    if (seconds < 0)
        seconds = -seconds;
    return seconds;
}

// 0x559590
bool CStats::SafeToShowThisStat(eStats stat) {
    if (!CLocalisation::GermanGame()) {
        return true;
    }

    switch (stat) {
    case STAT_RAMPAGES_ATTEMPTED:
    case STAT_RAMPAGES_PASSED:
    case STAT_TOTAL_LEGITIMATE_KILLS:
    case STAT_HIGHEST_CIVILIAN_PEDS_KILLED_ON_RAMPAGE:
    case STAT_HIGHEST_POLICE_PEDS_KILLED_ON_RAMPAGE:
    case STAT_HIGHEST_CIVILIAN_VEHICLES_DESTROYED_ON_RAMPAGE:
    case STAT_HIGHEST_POLICE_VEHICLES_DESTROYED_ON_RAMPAGE:
    case STAT_HIGHEST_NUMBER_OF_TANKS_DESTROYED_ON_RAMPAGE:
        return false;
    default:
        return true;
    }
}

// 0x5595F0
bool CStats::CheckForThreshold(float* pValue, float range) {
    if (*pValue + 40.0f >= range && *pValue - 40.0f <= range) {
        return false;
    }
    *pValue = range;
    return true;
}

// 0x559630
bool CStats::IsStatCapped(eStats stat) {
    switch (stat) {
    case STAT_GIRLFRIEND_RESPECT:
    case STAT_CLOTHES_RESPECT:
    case STAT_FITNESS_RESPECT:
    case STAT_FAT:
    case STAT_STAMINA:
    case STAT_MUSCLE:
    case STAT_MAX_HEALTH:
    case STAT_SEX_APPEAL:
    case STAT_PISTOL_SKILL:
    case STAT_SILENCED_PISTOL_SKILL:
    case STAT_DESERT_EAGLE_SKILL:
    case STAT_SHOTGUN_SKILL:
    case STAT_SAWN_OFF_SHOTGUN_SKILL:
    case STAT_COMBAT_SHOTGUN_SKILL:
    case STAT_MACHINE_PISTOL_SKILL:
    case STAT_SMG_SKILL:
    case STAT_AK_47_SKILL:
    case STAT_M4_SKILL:
    case STAT_RIFLE_SKILL:
    case STAT_APPEARANCE:
    case STAT_ARMOR:
    case STAT_ENERGY:
    case STAT_DRIVING_SKILL:
    case STAT_FLYING_SKILL:
    case STAT_LUNG_CAPACITY:
    case STAT_BIKE_SKILL:
    case STAT_LUCK:
    case STAT_HORSESHOES_COLLECTED:
    case STAT_TOTAL_HORSESHOES:
    case STAT_OYSTERS_COLLECTED:
    case STAT_TOTAL_OYSTERS:
    case STAT_CYCLING_SKILL:
        return true;
    }
    return false;
}

// 0x559760
void CStats::CheckForStatsMessage() {
    plugin::Call<0x559760>();
}

// 0x559860 — Windows FUN_00559860. Parses `DATA\STATDISP.DAT` into the `StatMessage` table.
// Each non-comment line has the form `<statId> <statName> <condition> <value> <textKey>` where
// <condition> is `lessthan` or `morethan`. Sets `TotalNumStatMessages` to the parsed count.
void CStats::LoadStatUpdateConditions() {
    CFileMgr::SetDir("");

    auto* file = CFileMgr::OpenFile("DATA\\STATDISP.DAT", "r");
    TotalNumStatMessages = 0;
    uint32 count = 0;

    for (char* line = CFileLoader::LoadLine(file); line != nullptr; line = CFileLoader::LoadLine(file)) {
        if (line[0] == '#' || line[0] == NULL) {
            continue;
        }

        int32 statId       = 0;
        float threshold    = 0.0f;
        char  statName[84] = {};
        char  condition[12]= {};
        char  textKey[8]   = {};

        VERIFY(sscanf_s(
            line, "%d %s %s %f %s",
            &statId,
            SCANF_S_STR(statName),
            SCANF_S_STR(condition),
            &threshold,
            SCANF_S_STR(textKey)
        ) == 5);

        auto& msg     = StatMessage[count];
        msg.stat_num  = static_cast<int16>(statId);
        msg.displayed = false;

        if (strcmp(condition, "lessthan") == 0) {
            msg.condition = STATMESSAGE_LESSTHAN;
        } else if (strcmp(condition, "morethan") == 0) {
            msg.condition = STATMESSAGE_MORETHAN;
        }

        msg.value = threshold;
        for (size_t i = 0; i < std::size(msg.text_id); i++) {
            msg.text_id[i] = textKey[i];
            if (textKey[i] == '\0') {
                break;
            }
        }

        count++;
    }

    TotalNumStatMessages = count;
    CFileMgr::CloseFile(file);
}

// 0x5599B0
void CStats::LoadActionReactionStats() {
    CFileMgr::SetDir("");

    auto* file = CFileMgr::OpenFile("DATA\\AR_STATS.DAT", "rb");

    for (char* line = CFileLoader::LoadLine(file); line != nullptr; line = CFileLoader::LoadLine(file)) {
        int32 reactId;
        float reactValue;

        if (line[0] != '#' && line[0] != NULL) {
            VERIFY(sscanf_s(line, "%d %*s %f", &reactId, &reactValue) == 2);

            StatReactionValue[reactId] = reactValue;
        }
    }

    CFileMgr::CloseFile(file);
}

// 0x559A50
int32 CStats::FindMaxNumberOfGroupMembers() {
    float respect = StatTypesFloat[STAT_TOTAL_RESPECT];

    if (respect < 10.0f)
        return 0;
    if (respect < 60.0f)
        return 2;
    if (respect < 160.0f)
        return 3;
    if (respect < 330.0f)
        return 4;
    if (respect < 540.0f)
        return 5;
    if (respect < 800.0f)
        return 6;

    return 7;
}

// 0x559AF0
float CStats::GetFatAndMuscleModifier(eStatModAbilities statMod) {
    return plugin::CallAndReturn<float, 0x559AF0, eStatModAbilities>(statMod);
}

// 0x559730
void CStats::ProcessReactionStatsOnDecrement(eStats stat) {
    if (stat == STAT_ENERGY && GetStatValue(STAT_ENERGY) < 0.0f)
        DecrementStat(STAT_FAT, 23.0f);
}

// 0x559FA0
void CStats::DecrementStat(eStats stat, float value) {
    if (value <= 0.0f)
        return;

    float oldValue = GetStatValue(stat);

    SetStatValue(stat, std::max(oldValue - value, 0.0f));

    ProcessReactionStatsOnDecrement(stat);
    CheckForStatsMessage();
}

// 0x55C410
void CStats::SetNewRecordStat(eStats stat, float value) {
    float currentValue = GetStatValue(stat);

    if (currentValue < value)
        SetStatValue(stat, value);

    CheckForStatsMessage();
}

// 0x55A0B0
void CStats::RegisterFastestTime(eStats stat, int32 fastestTime) {
    SetNewRecordStat(stat, (float)fastestTime);
}

// 0x55A160
void CStats::RegisterBestPosition(eStats stat, int32 position) {
    SetNewRecordStat(stat, (float)position);
}

// 0x55A210 — Windows FUN_0055a210. Returns the GxtChar key string for the player's criminal
// rating tier. Walks a fixed threshold ladder from -6000 up to >1M.
const GxtChar* CStats::FindCriminalRatingString() {
    const int32 rating = FindCriminalRatingNumber();

    if (rating < 0) {
        if (rating > -500)   return TheText.Get("RATNG53");
        if (rating > -2000)  return TheText.Get("RATNG54");
        if (rating > -4000)  return TheText.Get("RATNG55");
        if (rating > -6000)  return TheText.Get("RATNG56");
        return TheText.Get("RATNG57");
    }
    if (rating < 20)         return TheText.Get("RATNG1");
    if (rating < 50)         return TheText.Get("RATNG2");
    if (rating < 75)         return TheText.Get("RATNG3");
    if (rating < 100)        return TheText.Get("RATNG4");
    if (rating < 120)        return TheText.Get("RATNG5");
    if (rating < 150)        return TheText.Get("RATNG6");
    if (rating < 200)        return TheText.Get("RATNG7");
    if (rating < 240)        return TheText.Get("RATNG8");
    if (rating < 270)        return TheText.Get("RATNG9");
    if (rating < 300)        return TheText.Get("RATNG10");
    if (rating < 335)        return TheText.Get("RATNG11");
    if (rating < 370)        return TheText.Get("RATNG12");
    if (rating < 400)        return TheText.Get("RATNG13");
    if (rating < 450)        return TheText.Get("RATNG14");
    if (rating < 500)        return TheText.Get("RATNG15");
    if (rating < 550)        return TheText.Get("RATNG16");
    if (rating < 600)        return TheText.Get("RATNG17");
    if (rating < 610)        return TheText.Get("RATNG18");
    if (rating < 650)        return TheText.Get("RATNG19");
    if (rating < 700)        return TheText.Get("RATNG20");
    if (rating < 850)        return TheText.Get("RATNG21");
    if (rating < 1000)       return TheText.Get("RATNG22");
    if (rating < 1005)       return TheText.Get("RATNG23");
    if (rating < 1150)       return TheText.Get("RATNG24");
    if (rating < 1300) {
        // Windows uses StatTypesInt at offset 0x34 (= STAT_TIMES_BUSTED - FIRST_INT_STAT) interpreted
        // as a float to detect "ever busted". Equivalent test: times-busted strictly positive.
        return TheText.Get(StatTypesInt[STAT_TIMES_BUSTED - FIRST_INT_STAT] > 0 ? "RATNG25" : "RATNG24");
    }
    if (rating < 1500)       return TheText.Get("RATNG26");
    if (rating < 1700)       return TheText.Get("RATNG27");
    if (rating < 2000)       return TheText.Get("RATNG28");
    if (rating < 2100)       return TheText.Get("RATNG29");
    if (rating < 2300)       return TheText.Get("RATNG30");
    if (rating < 2500)       return TheText.Get("RATNG31");
    if (rating < 2750)       return TheText.Get("RATNG32");
    if (rating < 3000)       return TheText.Get("RATNG33");
    if (rating < 3500)       return TheText.Get("RATNG34");
    if (rating < 4000)       return TheText.Get("RATNG35");
    if (rating < 5000)       return TheText.Get("RATNG36");
    if (rating < 7500)       return TheText.Get("RATNG37");
    if (rating < 10000)      return TheText.Get("RATNG38");
    if (rating < 20000)      return TheText.Get("RATNG39");
    if (rating < 30000)      return TheText.Get("RATNG40");
    if (rating < 40000)      return TheText.Get("RATNG41");
    if (rating < 50000)      return TheText.Get("RATNG42");
    if (rating < 65000)      return TheText.Get("RATNG43");
    if (rating < 80000)      return TheText.Get("RATNG44");
    if (rating < 100000)     return TheText.Get("RATNG45");
    if (rating < 150000)     return TheText.Get("RATNG46");
    if (rating < 200000)     return TheText.Get("RATNG47");
    if (rating < 300000)     return TheText.Get("RATNG48");
    if (rating < 374488)     return TheText.Get("RATNG49"); // 0x5B8D8
    if (rating < 500000) {
        // 1-in-N coin flip between RATNG49 and RATNG50 (Windows uses rand() > 10 — preserve verbatim).
        return TheText.Get(CGeneral::GetRandomNumber() > 10 ? "RATNG50" : "RATNG49");
    }
    // Windows: `if (999999 < rating && 10000000 < *(int*)(0xB7CE54 + DAT_00b7cd74 * 400)) RATNG52;
    //  else RATNG51` — `DAT_00b7cd74` is the current save-slot index, the inner read is an int from
    // a per-slot stat block (not yet mapped in the project). Use the simpler RATNG51 fallback here;
    // the bonus tier only triggers on absurd rating + an unmapped condition.
    return TheText.Get("RATNG51");
}

// 0x55A780
int32 CStats::ConstructStatLine(int32 arg0, uint8 arg1) {
    return plugin::CallAndReturn<int32, 0x55A780, int32, uint8>(arg0, arg1);
}

// 0x55B900
void CStats::ProcessReactionStatsOnIncrement(eStats stat) {
    if (stat != STAT_STAMINA && stat != STAT_ENERGY && stat != STAT_LUNG_CAPACITY)
        return;

    float energy = GetStatValue(STAT_ENERGY);

    if (stat == STAT_STAMINA || stat == STAT_LUNG_CAPACITY) {
        if (energy < 0.0f) {
            StatTypesFloat[STAT_FAT] = std::max(StatTypesFloat[STAT_FAT] - 23.0f, 0.0f);
            CheckForStatsMessage();
        }
        return;
    }

    if (energy > 1000.0f)
        IncrementStat(STAT_FAT, energy - 1000.0f);
}

// 0x55B980
void CStats::DisplayScriptStatUpdateMessage(eStatUpdateState state, eStats stat, float value) {
    if (CPad::GetPad(0)->JustOutOfFrontEnd
        || !bShowUpdateStats
        || TheCamera.m_bWideScreenOn
        || CHud::HelpMessageDisplayed()
        || bStatUpdateMessageDisplayed
        || CMenuSystem::num_menus_in_use)
    {
        bStatUpdateMessageDisplayed = false;

        return;
    }

    if (IsStatCapped(stat) && GetStatValue(stat) >= 1000.0f)
        return;

    switch (stat) {
    case STAT_FAT:
    case STAT_STAMINA:
    case STAT_MUSCLE:
    case STAT_MAX_HEALTH:
    case STAT_SEX_APPEAL:
    case STAT_PISTOL_SKILL:
    case STAT_SILENCED_PISTOL_SKILL:
    case STAT_DESERT_EAGLE_SKILL:
    case STAT_SHOTGUN_SKILL:
    case STAT_SAWN_OFF_SHOTGUN_SKILL:
    case STAT_COMBAT_SHOTGUN_SKILL:
    case STAT_MACHINE_PISTOL_SKILL:
    case STAT_SMG_SKILL:
    case STAT_AK_47_SKILL:
    case STAT_M4_SKILL:
    case STAT_RIFLE_SKILL:
    case STAT_GAMBLING:
    case STAT_DRIVING_SKILL:
    case STAT_ARMOR:
    case STAT_ENERGY:
        if (value > 1.0f)
            CHud::SetHelpMessageStatUpdate(state, stat, value, 1000.0f);
        break;

    case STAT_TOTAL_RESPECT:
        CHud::SetHelpMessageStatUpdate(state, stat, value, 1000.0f);
        break;

    case STAT_FLYING_SKILL:
    case STAT_LUNG_CAPACITY:
    case STAT_BIKE_SKILL:
    case STAT_CYCLING_SKILL:
    case STAT_LUCK:
        if (value > 1.0f)
            CHud::SetHelpMessageStatUpdate(state, stat, value, 1000.0f);
        break;

    case STAT_PROGRESS_WITH_DENISE:
    case STAT_PROGRESS_WITH_MICHELLE:
    case STAT_PROGRESS_WITH_HELENA:
    case STAT_PROGRESS_WITH_BARBARA:
    case STAT_PROGRESS_WITH_KATIE:
    case STAT_PROGRESS_WITH_MILLIE:
        CHud::SetHelpMessageStatUpdate(state, stat, value, 100.0f);
        break;

    case STAT_PIMPING_LEVEL:
        CHud::SetHelpMessageStatUpdate(state, STAT_PIMPING_LEVEL, value, 10.0f);
        break;

    case STAT_GANG_STRENGTH: {
        if (auto player = FindPlayerPed())
        {
            auto maxGroup = std::min<uint8>(FindMaxNumberOfGroupMembers(), player->GetPlayerData()->m_nScriptLimitToGangSize);
            CHud::SetHelpMessageStatUpdate(state, stat, value, maxGroup);
        }
        break;
    }
    default:
        return;
    }
}

// 0x55BC50
void CStats::UpdateRespectStat(uint8 arg0) {
    plugin::Call<0x55BC50, uint8>(arg0);
}

// 0x55BF20
void CStats::UpdateSexAppealStat() {
    plugin::Call<0x55BF20>();
}

// 0x55C180
void CStats::IncrementStat(eStats stat, float value)
{
    if (value <= 0.0f)
        return;

    if (IsStatFloat(stat)) { // float
        StatTypesFloat[stat] += value;

        if (IsStatCapped(stat))
            StatTypesFloat[stat] = std::min(StatTypesFloat[stat], 1000.0f);

        ProcessReactionStatsOnIncrement(stat);
        CheckForStatsMessage();

        return;
    }

    CPlayerPed* player = FindPlayerPed();
    CPlayerInfo* playerInfo = player->GetPlayerInfoForThisPlayerPed();

    if (stat == STAT_CALORIES) {
        float healthDiff = playerInfo->m_nMaxHealth - player->m_fHealth;

        IncrementStat(STAT_RIOT_MISSION_ACCOMPLISHED, value);

        if (value > healthDiff) {
            float avg = (value - healthDiff) / 2.0f;

            IncrementStat(STAT_FAT, avg);
        }

        ProcessReactionStatsOnIncrement(stat);
        CheckForStatsMessage();

        return;
    }

    if (stat != STAT_RIOT_MISSION_ACCOMPLISHED) {
        assert(stat >= FIRST_INT_STAT);

        StatTypesInt[stat - FIRST_INT_STAT] += (int32)value;

        if (IsStatCapped(stat))
            StatTypesInt[stat - FIRST_INT_STAT] = std::min(StatTypesInt[stat - FIRST_INT_STAT], 1000);

        ProcessReactionStatsOnIncrement(stat);
        CheckForStatsMessage();

        return;
    }

    // STAT_RIOT_MISSION_ACCOMPLISHED increment, enum name incorrect?

    float kcals = playerInfo->m_nNumHoursDidntEat - value / 2.0f;
    kcals = std::clamp(kcals, 0.0f, 36.0f);

    float healthDiff = playerInfo->m_nMaxHealth - player->m_fHealth;

    if (value >= healthDiff) {
        playerInfo->m_nNumHoursDidntEat = 0;
    }

    player->m_fHealth += value;
    UpdateStatsAddToHealth((uint32)value);
    ProcessReactionStatsOnIncrement(stat);
    CheckForStatsMessage();
}

// 0x55C470
void CStats::UpdateFatAndMuscleStats(uint32 value) {
    plugin::Call<0x55C470, uint32>(value);
}

// 0x55C660
void CStats::UpdateStatsWhenSprinting() {
    UpdateFatAndMuscleStats(static_cast<uint32>(StatReactionValue[STAT_EXERCISE_RATE_SPRINT]));
    if (StatReactionValue[STAT_TIMELIMIT_SPRINT_STAMINA] * 1000.0f >= static_cast<float>(m_SprintStaminaCounter)) {
        m_SprintStaminaCounter += static_cast<uint32>(CTimer::GetTimeStepInMS());
    } else {
        m_SprintStaminaCounter = 0;
        IncrementStat(STAT_STAMINA, StatReactionValue[STAT_INC_SPRINT_STAMINA]);
        DisplayScriptStatUpdateMessage(STAT_UPDATE_INCREASE, STAT_STAMINA, StatReactionValue[STAT_INC_SPRINT_STAMINA]);
    }
}

// 0x55C6F0
void CStats::UpdateStatsWhenRunning() {
    UpdateFatAndMuscleStats((uint32)StatReactionValue[STAT_EXERCISE_RATE_RUN]);
    if (StatReactionValue[STAT_TIMELIMIT_RUNNING] * 1000.0f >= static_cast<float>(m_RunningCounter)) {
        m_RunningCounter += static_cast<uint32>(CTimer::GetTimeStepInMS());
    } else {
        m_RunningCounter = 0;
        IncrementStat(STAT_STAMINA, StatReactionValue[STAT_INC_RUNNING]);
        DisplayScriptStatUpdateMessage(STAT_UPDATE_INCREASE, STAT_STAMINA, StatReactionValue[STAT_INC_RUNNING]);
    }
}

// 0x55C780
void CStats::UpdateStatsWhenCycling(bool arg0, CBmx* bmx) {
    plugin::Call<0x55C780, bool, CBmx*>(arg0, bmx);
}

// 0x55C990
void CStats::UpdateStatsWhenSwimming(bool arg0, bool arg1) {
    plugin::Call<0x55C990, bool, bool>(arg0, arg1);
}

// 0x55CAC0
void CStats::UpdateStatsWhenDriving(CVehicle* vehicle) {
    plugin::Call<0x55CAC0, CVehicle*>(vehicle);
}

// 0x55CC00
void CStats::UpdateStatsWhenFlying(CVehicle* vehicle) {
    plugin::Call<0x55CC00, CVehicle*>(vehicle);
}

// 0x55CD60
void CStats::UpdateStatsWhenOnMotorBike(CBike* bike) {
    auto bikeCounter = static_cast<float>(m_BikeCounter);
    if (StatReactionValue[STAT_TIMELIMIT_MOTORBIKE_SKILL] * 1000.0f >= bikeCounter) {
        const float bikeMoveSpeed = bike->m_vecMoveSpeed.Magnitude();
        const auto  fTimeStep = CTimer::GetTimeStepInMS();

        if (bikeMoveSpeed > 0.6f || bike->m_nNoOfContactWheels < 3u && bikeMoveSpeed > 0.1f)
            m_BikeCounter = static_cast<uint32>(fTimeStep * 1.5f + bikeCounter);
        else if (bikeMoveSpeed > 0.2f)
            m_BikeCounter = static_cast<uint32>(fTimeStep * 0.5f + bikeCounter);
    } else {
        m_BikeCounter = 0;
        IncrementStat(STAT_BIKE_SKILL, StatReactionValue[STAT_INC_MOTORBIKE_SKILL]);
        DisplayScriptStatUpdateMessage(STAT_UPDATE_INCREASE, STAT_BIKE_SKILL, StatReactionValue[STAT_INC_MOTORBIKE_SKILL]);
    }
}

// 0x55CEB0 — matches PC FUN_0055ceb0 / Android CStats::UpdateStatsWhenWeaponHit (skill gain + HUD throttle)
void CStats::UpdateStatsWhenWeaponHit(eWeaponType weaponType) {
    // PC FUN_00743cd0 (also CWeaponInfo hook 0x743CD0): map skill weapons to stat table index, else -1
    const auto skillStatIndex = [](eWeaponType wt) -> int32 {
        const int32 t = static_cast<int32>(wt);
        if (t < 0x16 || t > 0x20) {
            return -1;
        }
        if (t < 0x20) {
            return t + 0x2f;
        }
        if (t != 0x20) {
            if (t == 0x21) {
                return 0x51;
            }
            return t + 0x45;
        }
        return 0x4b;
    }(weaponType);

    if (skillStatIndex < 0) {
        return;
    }

    const uint32 uVar4 = static_cast<uint32>(skillStatIndex);
    const auto     idx = static_cast<uint16>(uVar4 & 0xFFFFu);

    float currentSkill{};
    if (idx < 0x52u) {
        currentSkill = StatTypesFloat[idx];
    } else {
        const auto* const legacyInts = reinterpret_cast<const int32*>(0xB78E20);
        currentSkill = static_cast<float>(legacyInts[idx]);
    }

    if (CGameLogic::IsCoopGameGoingOn() || currentSkill >= 1000.0f) {
        return;
    }

    const int32 iVar1   = skillStatIndex - 0x45;
    const auto  statId = static_cast<eStats>(idx);

    const int32 reactBase = 12 + iVar1;
    const size_t reactIdx = static_cast<size_t>(reactBase);
    if (reactIdx >= StatReactionValue.size()) {
        return;
    }
    const float incPerHit = StatReactionValue[reactIdx];

    IncrementStat(statId, incPerHit);

    if (static_cast<int32>(m_LastWeaponTypeFired) != iVar1) {
        m_LastWeaponTypeFired = static_cast<uint32>(iVar1);
        m_WeaponCounter       = 0;
        return;
    }

    const float counterAsF = static_cast<float>(m_WeaponCounter);

    const int32 thIdx = 46 + iVar1;
    const size_t thArr = static_cast<size_t>(thIdx);
    if (thArr >= StatReactionValue.size()) {
        return;
    }
    const float timeGate = StatReactionValue[thArr];

    if (timeGate < counterAsF) {
        DisplayScriptStatUpdateMessage(STAT_UPDATE_INCREASE, statId, counterAsF * incPerHit);
        m_WeaponCounter = 0;
        return;
    }

    m_WeaponCounter++;
}

// 0x55CFA0
void CStats::UpdateStatsWhenFighting() {
    UpdateFatAndMuscleStats(static_cast<uint32>(StatReactionValue[STAT_EXERCISE_RATE_FIGHT]));
}

// 0x55CFC0 — Windows FUN_0055cfc0. Every N deaths (threshold StatReactionValue[57]) and if max
// health > 400, decrement max health by `StatReactionValue[25]`, push a stat-update message,
// and reset the death counter; otherwise advance the counter by 1.
void CStats::UpdateStatsOnRespawn() {
    constexpr size_t kRespawnThresholdIdx = 57; // StatReactionValue[57] holds the death-count gate
    constexpr size_t kMaxHealthPenaltyIdx = 25; // StatReactionValue[25] holds the per-step penalty

    const float deathsAsFloat = static_cast<float>(m_DeathCounter);
    if (StatReactionValue[kRespawnThresholdIdx] < deathsAsFloat) {
        if (StatTypesFloat[STAT_MAX_HEALTH] > 400.0f) {
            IncrementStat(STAT_MAX_HEALTH, StatReactionValue[kMaxHealthPenaltyIdx]);
            DisplayScriptStatUpdateMessage(STAT_UPDATE_DECREASE, STAT_MAX_HEALTH, StatReactionValue[kMaxHealthPenaltyIdx]);
        }
        m_DeathCounter = 0;
        return;
    }
    m_DeathCounter = m_DeathCounter + 1;
}

// 0x55D030 — Windows FUN_0055d030. Accumulates AddToHealth amount; once it crosses the threshold
// in `StatReactionValue[58]`, bump STAT_MAX_HEALTH by `StatReactionValue[11]` and push the
// "stat increased" message, then reset the counter.
void CStats::UpdateStatsAddToHealth(uint32 addToHealth) {
    constexpr size_t kAddHealthThresholdIdx = 58; // StatReactionValue[58] gate
    constexpr size_t kMaxHealthBonusIdx     = 11; // StatReactionValue[11] reward

    m_AddToHealthCounter = m_AddToHealthCounter + addToHealth;
    const float counterAsFloat = static_cast<float>(m_AddToHealthCounter);
    if (StatReactionValue[kAddHealthThresholdIdx] < counterAsFloat) {
        IncrementStat(STAT_MAX_HEALTH, StatReactionValue[kMaxHealthBonusIdx]);
        DisplayScriptStatUpdateMessage(STAT_UPDATE_INCREASE, STAT_MAX_HEALTH, StatReactionValue[kMaxHealthBonusIdx]);
        m_AddToHealthCounter = 0;
    }
}

// 0x55D090
void CStats::ModifyStat(eStats stat, float value) {
    if (value < 0.0f) {
        CStats::DecrementStat(stat, -value);
    } else {
        CStats::IncrementStat(stat, value);
    }
}

// 0x5D3B40
bool CStats::Save() {
    IncrementStat(STAT_TOTAL_LEGITIMATE_KILLS, GetStatValue(STAT_KILLS_SINCE_LAST_CHECKPOINT));
    SetStatValue(STAT_KILLS_SINCE_LAST_CHECKPOINT, 0.0f);

    CGenericGameStorage::SaveDataToWorkBuffer(StatTypesFloat);
    CGenericGameStorage::SaveDataToWorkBuffer(StatTypesInt);
    CGenericGameStorage::SaveDataToWorkBuffer(PedsKilledOfThisType);
    CGenericGameStorage::SaveDataToWorkBuffer(LastMissionPassedName);
    CGenericGameStorage::SaveDataToWorkBuffer(FavoriteRadioStationList);
    CGenericGameStorage::SaveDataToWorkBuffer(TimesMissionAttempted);
    // TODO: NOTSA: CGenericGameStorage::SaveDataToWorkBuffer(StatMessage);
    for (auto& statMessage : StatMessage) {
        CGenericGameStorage::SaveDataToWorkBuffer(statMessage.displayed);
    }
    return true;
}

// 0x5D3BF0
bool CStats::Load() {
    CGenericGameStorage::LoadDataFromWorkBuffer(StatTypesFloat);
    CGenericGameStorage::LoadDataFromWorkBuffer(StatTypesInt);
    CGenericGameStorage::LoadDataFromWorkBuffer(PedsKilledOfThisType);
    CGenericGameStorage::LoadDataFromWorkBuffer(LastMissionPassedName);
    CGenericGameStorage::LoadDataFromWorkBuffer(FavoriteRadioStationList);
    CGenericGameStorage::LoadDataFromWorkBuffer(TimesMissionAttempted);
    // TODO: NOTSA: CGenericGameStorage::LoadDataFromWorkBuffer(StatMessage);
    for (auto& statMessage : StatMessage) {
        CGenericGameStorage::LoadDataFromWorkBuffer(statMessage.displayed);
    }
    return true;
}

// Unused
// 0x558DE0
char* CStats::GetStatID(eStats stat) {
    if (!IsStatFloat(stat)) // int32
        sprintf_s(gString, "stat_i_%d", stat);
    else
        sprintf_s(gString, "stat_f_%d", stat);

    return gString;
}

// Unused
// 0x558E70
int8 CStats::GetTimesMissionAttempted(uint8 missionId) {
    return TimesMissionAttempted[missionId];
}

// Unused
// 0x558E80
void CStats::RegisterMissionAttempted(uint8 missionId) {
    if (TimesMissionAttempted[missionId] != -1) {
        TimesMissionAttempted[missionId]++;
    }
}

// Unused
// 0x558EA0
void CStats::RegisterMissionPassed(uint8 missionId) {
    TimesMissionAttempted[missionId] = -1;
}
