#include "StdInc.h"

#include "Garages.h"

#include "Entity/Vehicle/Vehicle.h"

#include <cmath>
#include <cstring>

static auto& LastUpdatedGarageId = StaticRef<uint32>(0x96EA78);

void CGarages::InjectHooks() {
    RH_ScopedClass(CGarages);
    RH_ScopedCategoryGlobal();

    RH_ScopedInstall(Init, 0x447120);
    RH_ScopedInstall(Init_AfterRestart, 0x448B60);
    RH_ScopedInstall(Shutdown, 0x4471B0);
    RH_ScopedInstall(AddOne, 0x4471E0, { .reversed = true });
    RH_ScopedInstall(CloseHideOutGaragesBeforeSave, 0x44A170);
    RH_ScopedInstall(PlayerArrestedOrDied, 0x449E60);
    RH_ScopedInstall(AllRespraysCloseOrOpen, 0x448B30);
    RH_ScopedInstall(IsModelIndexADoor, 0x448AF0);
    RH_ScopedInstall(FindSafeHouseIndexForGarageType, 0x4489F0);
    RH_ScopedInstall(FindGarageForObject, 0x44A240);
    RH_ScopedInstall(IsPointWithinHideOutGarage, 0x448900);
    RH_ScopedInstall(IsGarageOpen, 0x447D00);
    RH_ScopedInstall(IsGarageClosed, 0x447D30);
    RH_ScopedInstall(IsCarSprayable, 0x4479A0);
    RH_ScopedInstall(Update, 0x44C8C0);
    RH_ScopedInstall(ActivateGarage, 0x447CD0);
    RH_ScopedInstall(DeActivateGarage, 0x447CB0);
    RH_ScopedInstall(SetTargetCarForMissionGarage, 0x447C40);
    RH_ScopedInstall(StoreCarInNearestImpoundingGarage, 0x44A3C0, { .reversed = true });
    RH_ScopedInstall(TriggerMessage, 0x447B80);
    RH_ScopedInstall(PrintMessages, 0x447790);
    RH_ScopedInstall(ChangeGarageType, 0x4476D0);
    RH_ScopedInstall(GetGarageNumberByName, 0x447680);
    RH_ScopedInstall(CountCarsInHideoutGarage, 0x44A210);
    RH_ScopedInstall(Load, 0x5D3270);
    RH_ScopedInstall(Save, 0x5D3160);
}

// 0x447120
void CGarages::Init() {
    ZoneScoped;

    NumGarages = 0;
    MessageEndTime = 0;
    MessageStartTime = 0;
    PlayerInGarage = 0;
    BombsAreFree = 0;
    CarsCollected = 0;
    BankVansCollected = 0;
    PoliceCarsCollected = 0;
    std::ranges::fill(CarTypesCollected, 0);
    CrushedCarId = -1;
    LastTimeHelpMessage = 0;
    LastGaragePlayerWasIn = -1;
    NoResprays = false;

    for (auto& safeHouseCars : aCarsInSafeHouse) {
        for (auto& car : safeHouseCars) {
            car.m_wModelIndex = 0;
        }
    }
}

// 0x448B60
void CGarages::Init_AfterRestart() {
    if (NumGarages) {
        for (auto i = 0; i < NumGarages; i++) {
            auto& garage = GetGarage(i);
            garage.m_nType = garage.m_nOriginalType;
            garage.InitDoorsAtStart();
            garage.m_GarageAudio.Reset();
        }
    }

    NoResprays = false;

    for (auto& safeHouseCars : aCarsInSafeHouse) { // TODO: Seems like inlined?
        for (auto& car : safeHouseCars) {
            car.Init();
        }
    }
}

// 0x4471B0
void CGarages::Shutdown() {
    for (auto& garage : aGarages) {
        garage.m_GarageAudio.Reset();
    }
}

// 0x44C8C0
void CGarages::Update() {
    ZoneScoped;

    if (CReplay::Mode == eReplayMode::MODE_PLAYBACK || CGameLogic::IsCoopGameGoingOn())
        return;

    bCamShouldBeOutside = false;
    pOldToGarageWeAreIn = TheCamera.m_pToGarageWeAreIn;
    TheCamera.m_pToGarageWeAreIn = nullptr;
    TheCamera.m_pToGarageWeAreInForHackAvoidFirstPerson = nullptr;

    for (int32 i = 0; auto& garage : aGarages) {
        garage.Update(i++);
    }

    if (CTimer::GetFrameCounter() % 16 != 12) // todo: magic number
        return;

    auto& garageToCheck = GetGarage(LastUpdatedGarageId++);
    if (LastUpdatedGarageId >= std::size(aGarages))
        LastUpdatedGarageId = 0;

    if (garageToCheck.m_nType == eGarageType::INVALID)
        return;

    // Originally they've clearly used an some kind of `abs` macro (probably to "optimize" it)... And failed miserably lol
    const auto& camPos = TheCamera.GetPosition();
    if (   std::abs(garageToCheck.m_fLeftCoord - camPos.x) < 40.f
        && std::abs(garageToCheck.m_fFrontCoord - camPos.y) < 40.f
    ) {
        garageToCheck.TidyUpGarageClose();
    } else {
        garageToCheck.TidyUpGarage();
    }
}

// 0x448660
void CGarages::GivePlayerDetonator() {
    auto player = FindPlayerPed();
    auto slot = CWeaponInfo::GetWeaponInfo(WEAPON_DETONATOR, eWeaponSkill::STD)->m_nSlot;
    player->GiveWeapon(WEAPON_DETONATOR, 1, true);
    player->m_aWeapons[slot].m_State = WEAPONSTATE_READY;
    player->GetPlayerData()->m_nChosenWeapon = slot;
    if (player->m_nSavedWeapon != WEAPON_UNIDENTIFIED)
        player->m_nSavedWeapon = WEAPON_DETONATOR;
}

// 0x4471E0 — port of `CGarages::AddOne` (libGTASA `CGarages_AddOne_0x4d6e68`)
// Garage flags (argFlags):
// 0x1 door opens up and rotate | 0x2 door goes in | 0x4 camera follow players
int16 CGarages::AddOne(
    float BaseX, float BaseY, float BaseZ,
    float Point1X, float Point1Y, float Point2X, float Point2Y,
    float CeilingZ,
    uint8 Type, uint32 /*modelIndexToCollect*/, char* pName, uint32 FlagsFromMax
) {
    const uint32 idx = (uint32)NumGarages;
    CGarage& g = aGarages[idx];

    float uVar10 = std::min(BaseX, Point1X);
    float fVar12 = (BaseX <= Point1X) ? Point1X : BaseX;
    uVar10 = std::min(uVar10, Point2X);
    if (fVar12 <= Point2X) {
        fVar12 = Point2X;
    }

    const float fOppositeX = (Point1X + Point2X) - BaseX;
    if (fVar12 <= fOppositeX) {
        fVar12 = fOppositeX; // Windows 0x4471E0: m_fRightCoord uses 4-way max including opposite corner
    }

    float uVar14 = std::min(BaseY, Point1Y);
    float fVar11 = std::min(uVar10, fOppositeX);

    float fVar13 = (BaseY <= Point1Y) ? Point1Y : BaseY;
    uVar10 = std::min(uVar14, Point2Y);
    if (fVar13 <= Point2Y) {
        fVar13 = Point2Y;
    }

    const float fVar7 = Point1Y - BaseY;
    const float fVar9 = Point2Y - BaseY;
    const float fVar6 = Point1X - BaseX;
    const float fVar8 = Point2X - BaseX;

    g.m_fLeftCoord = fVar11;
    g.m_fRightCoord = fVar12;

    const float fVar16 = (Point1Y + Point2Y) - BaseY;
    const float len1 = std::sqrt(fVar7 * fVar7 + fVar6 * fVar6);
    const float len2 = std::sqrt(fVar9 * fVar9 + fVar8 * fVar8);

    float fVar15 = std::min(uVar10, fVar16);
    if (fVar13 <= fVar16) {
        fVar13 = fVar16;
    }

    g.m_nType = static_cast<eGarageType>(Type);
    g.m_nOriginalType = static_cast<eGarageType>(Type);
    g.m_fFrontCoord = fVar15;
    g.m_fBackCoord = fVar13;
    g.m_vPosn = CVector{ BaseX, BaseY, BaseZ };
    g.m_vDirectionB = { fVar8 / len2, fVar9 / len2 };
    g.m_fTopZ = CeilingZ;
    g.m_vDirectionA = { fVar6 / len1, fVar7 / len1 };
    g.m_fWidth = len1;
    g.m_fHeight = len2;

    std::strncpy(g.m_anName, pName, 7);
    g.m_anName[7] = '\0';

    NumGarages++;

    uint8 flags = g.m_nFlags;
    if ((FlagsFromMax & 1u) != 0) {
        flags = static_cast<uint8>(flags | 8u);
    } else {
        flags = static_cast<uint8>(flags & ~8u);
    }
    if ((FlagsFromMax & 2u) != 0) {
        flags = static_cast<uint8>(flags | 0x10u);
    } else {
        flags = static_cast<uint8>(flags & ~0x10u);
    }
    if ((FlagsFromMax & 4u) != 0) {
        flags = static_cast<uint8>(flags | 0x20u);
    } else {
        flags = static_cast<uint8>(flags & ~0x20u);
    }
    g.m_nFlags = flags;

    return static_cast<int16>(idx);
}

// 0x44A170
void CGarages::CloseHideOutGaragesBeforeSave() {
    for (auto& garage : aGarages) {
        if (garage.IsHideOut() && garage.m_nDoorState == GARAGE_DOOR_OPEN) {
            garage.SetClosed();
            garage.StoreAndRemoveCarsForThisHideOut(GetStoredCarsInSafehouse(FindSafeHouseIndexForGarageType(garage.m_nType)), 4); // todo: 4 is NUM_GARAGE_STORED_CARS?
            garage.RemoveCarsBlockingDoorNotInside();
            garage.ResetDoorPosition();
        }
    }
}

// 0x449E60
void CGarages::PlayerArrestedOrDied() {
    for (auto& garage : aGarages) {
        if (garage.m_nType != eGarageType::INVALID) {
            garage.PlayerArrestedOrDied();
        }
    }

    MessageEndTime = 0;
    MessageStartTime = 0;
}

// 0x448B30
void CGarages::AllRespraysCloseOrOpen(bool bOpen) {
    if (NumGarages) {
        for (auto i = 0; i < NumGarages; i++) {
            auto& garage = GetGarage(i);
            if (garage.m_nType == eGarageType::PAYNSPRAY) {
                garage.m_nDoorState = bOpen ? GARAGE_DOOR_OPEN : GARAGE_DOOR_CLOSED;
            }
        }
    }
}

// 0x448AF0
bool CGarages::IsModelIndexADoor(int32 model) {
    if (model >= 0) {
        if (const auto mi = CModelInfo::GetModelInfo(model)) {
            if (const auto ami = mi->AsAtomicModelInfoPtr()) {
                return ami->IsGarageDoor();
            }
        }
    }
    return false;
}

// 0x4489F0 - port of CGarages_FindSafeHouseIndexForGarageType_0x4d8650 (reversed/libGTASA.so/functions/CGarages_FindSafeHouseIndexForGarageType_0x4d8650/code.c)
int32 CGarages::FindSafeHouseIndexForGarageType(eGarageType type) {
    switch (type) {
    case SAFEHOUSE_SANTAMARIA:     return 1;
    case SAGEHOUSE_ROCKSHORE:      return 2;
    case SAFEHOUSE_FORTCARSON:     return 3;
    case SAFEHOUSE_VERDANTMEADOWS: return 4;
    case SAFEHOUSE_DILLIMORE:      return 5;
    case SAFEHOUSE_PRICKLEPINE:    return 6;
    case SAFEHOUSE_WHITEWOOD:      return 7;
    case SAFEHOUSE_PALOMINOCREEK:  return 8;
    case SAFEHOUSE_REDSANDSWEST:   return 9;
    case SAFEHOUSE_ELCORONA:       return 10;
    case SAFEHOUSE_MULHOLLAND:     return 11;
    case IMPOUND_LS:               return 12;
    case IMPOUND_SF:               return 13;
    case IMPOUND_LV:               return 14;
    case SAFEHOUSE_CALTONHEIGHTS:  return 15;
    case SAFEHOUSE_PARADISO:       return 16;
    case SAFEHOUSE_DOHERTY:        return 17;
    case SAFEHOUSE_HASHBURY:       return 18;
    case HANGAR_ABANDONED_AIRPORT: return 19;
    default:                       return 0;
    }
}

// 0x44A240 - port of CGarages_FindGarageForObject_0x4da730 (reversed/libGTASA.so/functions/CGarages_FindGarageForObject_0x4da730/code.c)
int16 CGarages::FindGarageForObject(CObject* obj) {
    if (NumGarages <= 0) {
        return -1;
    }
    const CVector pos = obj->GetPosition();
    int16 best = -1;
    float bestDist = 99999.9f;
    for (int32 i = 0; i < NumGarages; i++) {
        CGarage& g = aGarages[i];
        if (!g.IsPointInsideGarage(pos, 7.0f)) {
            continue;
        }
        const float halfW = g.m_fWidth * 0.5f;
        const float halfH = g.m_fHeight * 0.5f;
        const CVector center{
            g.m_vPosn.x + halfW * g.m_vDirectionA.x + halfH * g.m_vDirectionB.x,
            g.m_vPosn.y + halfW * g.m_vDirectionA.y + halfH * g.m_vDirectionB.y,
            g.m_vPosn.z
        };
        const float dist = DistanceBetweenPoints(pos, center);
        if (dist < bestDist) {
            bestDist = dist;
            best = static_cast<int16>(i);
        }
    }
    return best;
}

// 0x447680
int16 CGarages::FindGarageIndex(char* name) {
    for (auto i = 0; i < NumGarages; i++) {
        if (_stricmp(name, GetGarage(i).m_anName) == 0)
            return i;
    }
    return -1;
}

// 0x449C30
float CGarages::FindDoorHeightForMI(uint32 modelIndex) {
    const auto* mi = CModelInfo::GetModelInfo(modelIndex);
    return mi->GetColModel()->GetBoundingBox().GetHeight() - 0.1f;
}

// 0x448900
bool CGarages::IsPointWithinHideOutGarage(Const CVector& point) {
    for (auto& garage : aGarages) {
        if (garage.IsHideOut()) {
            if (garage.IsPointInsideGarage(point))
                return true;
            break;
        }
    }
    return false;
}

// 0x447D00
bool CGarages::IsGarageOpen(int16 garageId) {
    return GetGarage(garageId).IsOpen();
}

// 0x447D30
bool CGarages::IsGarageClosed(int16 garageId) {
    return GetGarage(garageId).IsClosed();
}

// 0x4479A0
bool CGarages::IsCarSprayable(CVehicle* vehicle) {
    if (vehicle->IsLawEnforcementVehicle() || vehicle->IsSubBMX())
        return false;

    switch (vehicle->m_nModelIndex) {
    case eModelID::MODEL_BUS:
    case eModelID::MODEL_COACH:
    /* TODO:
    * In the source it compares against -2, but the in the ASM comment it says `artict1`
    * artict1 is Articulated Trailer which by logic cannot to sprayed due big size, but who know..
    * original code also disallow artict1 to be sprayed (tested)
    */
    case eModelID::MODEL_ARTICT1:
    case eModelID::MODEL_FIRETRUK:
    case eModelID::MODEL_AMBULAN:
        return false;
    }
    return true;
}

// 0x449740
bool CGarages::IsThisCarWithinGarageArea(int16 garageId, CEntity* entity) {
    return GetGarage(garageId).IsEntityEntirelyInside3D(entity, 0.0f);
}

// 0x448990
bool CGarages::IsPointWithinAnyGarage(CVector& point) {
    for (auto& garage : aGarages) {
        if (garage.m_nType != eGarageType::INVALID || garage.IsPointInsideGarage(point)) {
            return true;
        }
    }
    return false;
}

// 0x449BA0
bool CGarages::IsPointInAGarageCameraZone(CVector point) {
    for (auto& garage : aGarages) {
        if (garage.m_nType && garage.IsPointInsideGarage(point, 0.5f)) // todo: m_nType == ONLY_TARGET_VEH or != INVALID
            return true;
    }
    return false;
}

// 0x447CD0
void CGarages::ActivateGarage(int16 garageId) {
    auto& garage = GetGarage(garageId);
    garage.m_bInactive = false;
    if (   garage.m_nType == eGarageType::UNKN_CLOSESONTOUCH
        && garage.m_nDoorState != GARAGE_DOOR_CLOSED
    ) {
        garage.m_nDoorState = GARAGE_DOOR_OPENING;
    }
}

// 0x447CB0
void CGarages::DeActivateGarage(int16 garageId) {
    GetGarage(garageId).m_bInactive = true;
}

// 0x447C40
void CGarages::SetTargetCarForMissionGarage(int16 garageId, CVehicle* vehicle) {
    auto& garage = GetGarage(garageId);
    if (vehicle) {
        garage.m_pTargetCar = vehicle;
        vehicle->RegisterReference(reinterpret_cast<CEntity**>(&garage.m_pTargetCar));
        if (garage.m_nDoorState == GARAGE_DOOR_CLOSED_DROPPED_CAR)
            garage.SetClosed();
    } else {
#if FIX_BUGS
        // NOTE/TODO: They forgot to call `CleanUpOldReference` | test it!
        if (garage.m_pTargetCar)
            garage.m_pTargetCar->CleanUpOldReference(reinterpret_cast<CEntity**>(&garage.m_pTargetCar));
#endif
        garage.m_pTargetCar = nullptr;
    }
}

// 0x447B80
void CGarages::TriggerMessage(const char* tagMsg, int16 numInStr1, uint16 time, int16 numInStr2) {
    if (   strcmp(tagMsg, MessageIDString) != 0 // Different strings
        || CTimer::GetTimeInMS() < MessageStartTime
        || CTimer::GetTimeInMS() >= MessageEndTime
    ) {
        strcpy_s(MessageIDString, tagMsg);
        MessageStartTime = CTimer::GetTimeInMS();
    } else {
        if (CTimer::GetTimeInMS() - MessageStartTime <= 500)
            return;
        MessageStartTime = CTimer::GetTimeInMS() - 500;
    }
    MessageEndTime = MessageStartTime + time;
    MessageNumberInString = numInStr1;
    MessageNumberInString2 = numInStr2;
}

// 0x447790
void CGarages::PrintMessages() {
    if (   CTimer::GetTimeInMS() < MessageStartTime
        || CTimer::GetTimeInMS() >= MessageEndTime
    ) {
        // Time over
        MessageIDString[0] = 0;
        return;
    }

    // Draw it
    CFont::SetScale(SCREEN_STRETCH_X(0.5f), SCREEN_STRETCH_Y(1.4f));
    CFont::SetProportional(true);
    CFont::SetBackground(false, false);
    CFont::SetCentreSize(SCREEN_STRETCH_FROM_RIGHT(230.f));
    CFont::SetOrientation(eFontAlignment::ALIGN_CENTER);
    CFont::SetFontStyle(eFontStyle::FONT_MENU);
    CFont::SetColor(HudColour.GetRGB(eHudColours::HUD_COLOUR_LIGHT_BLUE));
    CFont::SetEdge(2);
    CFont::SetDropColor({ 0, 0, 0, 255 });

    const auto DrawFormattedString = [&](auto... formatArgs) {
        CMessages::InsertNumberInString(TheText.Get(MessageIDString), formatArgs..., gGxtString);
        CFont::PrintString(SCREEN_WIDTH / 2.f, SCREEN_STRETCH_Y(155.f), gGxtString);
    };

    if (MessageNumberInString < 0) {
        if (MessageNumberInString2 < 0) {
            CFont::PrintString(SCREEN_WIDTH / 2.f, SCREEN_STRETCH_Y(155.f), TheText.Get(MessageIDString));
        } else {
            DrawFormattedString(MessageNumberInString2, -1, -1, -1, -1, -1);
        }
    } else {
        DrawFormattedString(MessageNumberInString, MessageNumberInString2, -1, -1, -1, -1);
    }
}

// 0x4476D0
void CGarages::ChangeGarageType(int16 garageId, eGarageType type, uint32 unused) {
    auto garage = GetGarage(garageId);
    garage.m_nType = type;

    if (type < BOMBSHOP_TIMED) {
        garage.SetClosed();
        garage.ResetDoorPosition();
        return;
    }

    if (type > PAYNSPRAY) {
        if (type == BURGLARY)
            return;

        garage.SetClosed();
        garage.ResetDoorPosition();
        return;
    }

    if (garage.IsClosed()) {
        garage.SetOpened();
        garage.m_fDoorPosition = 1.0f;
    }
}

// 0x447680
int16 CGarages::GetGarageNumberByName(const char* name) {
    for (auto i = 0; i < NumGarages; i++) {
        const auto& garage = aGarages[i];
        if (_stricmp(garage.m_anName, name) == 0)
            return i;
    }
    return -1;
}

// 0x5D3270
bool CGarages::Load() {
    CloseHideOutGaragesBeforeSave();

    CGenericGameStorage::LoadDataFromWorkBuffer(NumGarages);
    CGenericGameStorage::LoadDataFromWorkBuffer(BombsAreFree);
    CGenericGameStorage::LoadDataFromWorkBuffer(RespraysAreFree);
    CGenericGameStorage::LoadDataFromWorkBuffer(NoResprays);
    CGenericGameStorage::LoadDataFromWorkBuffer(CarsCollected);
    CGenericGameStorage::LoadDataFromWorkBuffer(BankVansCollected);
    CGenericGameStorage::LoadDataFromWorkBuffer(PoliceCarsCollected);

    for (auto& v : CarTypesCollected) {
        CGenericGameStorage::LoadDataFromWorkBuffer(v);
    }

    CGenericGameStorage::LoadDataFromWorkBuffer(LastTimeHelpMessage);

    // NOTE: Here they messed up the order of loops
    //       C/C++ is row-major, so, the row loop should've been the outer one..
    //       This is important, because the array isn't accessed contiguously
    //       Which means the data isn't saved contiguously either, so watch out for that.
    for (auto c = 0; c < 4; c++) {
        for (auto r = 0; r < 20; r++) {
            CGenericGameStorage::LoadDataFromWorkBuffer(aCarsInSafeHouse[r][c]);
        }
    }

    for (auto i = 0; i < NumGarages; i++) {
        auto sg = CGenericGameStorage::LoadDataFromWorkBuffer<CSaveGarage>();
        sg.CopyGarageOutOfSaveGarage(aGarages[i]);
    }

    MessageEndTime = 0;
    MessageStartTime = 0;
    bCamShouldBeOutside = false;

    return true;
}

// todo: fix Update()
// 0x5D3160
bool CGarages::Save() {
    CGenericGameStorage::SaveDataToWorkBuffer(NumGarages);
    CGenericGameStorage::SaveDataToWorkBuffer(BombsAreFree);
    CGenericGameStorage::SaveDataToWorkBuffer(RespraysAreFree);
    CGenericGameStorage::SaveDataToWorkBuffer(NoResprays);
    CGenericGameStorage::SaveDataToWorkBuffer(CarsCollected);
    CGenericGameStorage::SaveDataToWorkBuffer(BankVansCollected);
    CGenericGameStorage::SaveDataToWorkBuffer(PoliceCarsCollected);

    for (auto carType : CarTypesCollected) {
        CGenericGameStorage::SaveDataToWorkBuffer(carType);
    }

    CGenericGameStorage::SaveDataToWorkBuffer(LastTimeHelpMessage);

    // NOTE: Here they messed up the order of loops
    //       C/C++ is row-major, so, the row loop should've been the outer one..
    //       This is important, because the array isn't accessed contiguously
    //       Which means the data isn't saved contiguously either, so watch out for that.
    for (auto c = 0; c < 4; c++) {
        for (auto r = 0; r < 20; r++) {
            CGenericGameStorage::SaveDataToWorkBuffer(aCarsInSafeHouse[r][c]);
        }
    }

    for (auto i = 0; i < NumGarages; i++) {
        CSaveGarage sg{};
        sg.CopyGarageIntoSaveGarage(aGarages[i]);
        CGenericGameStorage::SaveDataToWorkBuffer(sg);
    }

    return true;
}

// 0x44A3C0 — port of `CGarages::StoreCarInNearestImpoundingGarage` (libGTASA `CGarages_StoreCarInNearestImpoundingGarage_0x4da860`)
void CGarages::StoreCarInNearestImpoundingGarage(CVehicle* vehicle) {
    if (NumGarages <= 0) {
        return;
    }

    int32 closestIdx = -1;
    float closestDist = 99999.9f;
    const CVector vehPos = vehicle->GetPosition();

    for (int32 i = 0; i < NumGarages; i++) {
        const uint8 t = static_cast<uint8>(aGarages[i].m_nType);
        if (t - 0x21u >= 3u) { // IMPOUND_LS / SF / LV only
            continue;
        }
        const float dx = vehPos.x - aGarages[i].m_vPosn.x;
        const float dy = vehPos.y - aGarages[i].m_vPosn.y;
        const float dist = std::sqrt(dx * dx + dy * dy);
        if (dist < closestDist) {
            closestDist = dist;
            closestIdx = i;
        }
    }

    if (closestIdx < 0) {
        return;
    }

    const int32 safeHouseIdx = FindSafeHouseIndexForGarageType(aGarages[closestIdx].m_nType);
    CStoredCar (&row)[MAX_CARS_IN_SAFEHOUSE] = aCarsInSafeHouse[safeHouseIdx];

    // Windows 0x44A3C0 / Android `0x4da860`: count occupied slots in [0..2] — new car goes at that count.
    // (Equivalent to "first-empty" when slots fill contiguously, but matches reference semantics on gaps.)
    uint32 slot = row[0].HasCar() ? 1u : 0u;
    if (row[1].HasCar()) {
        slot++;
    }
    if (row[2].HasCar()) {
        slot++;
    }
    if (slot == 3u) {
        row[0] = row[1];
        row[1] = row[2];
        slot = 2u;
    }

    row[slot].StoreCar(vehicle);
}

// 0x448890
void CGarages::StopCarFromBlowingUp(CAutomobile* vehicle) {
    vehicle->m_fBurnTimer = 0.0f;
    vehicle->m_fHealth = vehicle->m_fHealth <= 300.0f ? 300.0f : vehicle->m_fHealth;

    auto& manager = vehicle->m_damageManager;
    if (manager.GetEngineStatus() >= 275) {
        manager.SetEngineStatus(manager.GetEngineStatus());
    } else {
        manager.SetEngineStatus(275u);
    }
}

// untested, unused (inlined?)
// 0x447E10
bool CGarages::HasResprayHappened(int16 garageId) {
    auto& garage = GetGarage(garageId);
    const auto resprayed = garage.m_bUsedRespray;
    garage.m_bUsedRespray = false;
    return resprayed;
}

// 0x44A210 - port of CGarages_CountCarsInHideoutGarage_0x4d8674 (reversed/libGTASA.so/functions/CGarages_CountCarsInHideoutGarage_0x4d8674/code.c)
int32 CGarages::CountCarsInHideoutGarage(eGarageType type) {
    const int32 idx = FindSafeHouseIndexForGarageType(type);
    int32 count = 0;
    for (auto i = 0; i < MAX_CARS_IN_SAFEHOUSE; i++) {
        if (aCarsInSafeHouse[idx][i].HasCar()) {
            count++;
        }
    }
    return count;
}
