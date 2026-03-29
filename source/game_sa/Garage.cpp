#include "StdInc.h"

#include "Garage.h"

void CGarage::InjectHooks() {
    RH_ScopedClass(CGarage);
    RH_ScopedCategoryGlobal();

    RH_ScopedInstall(BuildRotatedDoorMatrix, 0x4479F0);
    RH_ScopedInstall(TidyUpGarageClose, 0x449D10);
    RH_ScopedInstall(TidyUpGarage, 0x449C50, { .reversed = true });
    RH_ScopedInstall(StoreAndRemoveCarsForThisHideOut, 0x449900);
    RH_ScopedInstall(EntityHasASphereWayOutsideGarage, 0x449050);
    RH_ScopedInstall(RemoveCarsBlockingDoorNotInside, 0x449690);
    RH_ScopedInstall(IsEntityTouching3D, 0x448EE0);
    RH_ScopedInstall(IsEntityEntirelyOutside, 0x448D30);
    RH_ScopedInstall(IsStaticPlayerCarEntirelyInside, 0x44A830);
    RH_ScopedInstall(IsEntityEntirelyInside3D, 0x448BE0);
    RH_ScopedOverloadedInstall(IsPointInsideGarage, "Point", 0x448740, bool(CGarage::*)(CVector));
    RH_ScopedInstall(PlayerArrestedOrDied, 0x4486C0);
    RH_ScopedInstall(OpenThisGarage, 0x447D50);
    RH_ScopedInstall(CloseThisGarage, 0x447D70);
    RH_ScopedInstall(InitDoorsAtStart, 0x447600);
    RH_ScopedOverloadedInstall(IsPointInsideGarage, "PointRadius", 0x4487D0, bool(CGarage::*)(CVector, float));
    RH_ScopedInstall(IsGarageEmpty, 0x44A9C0);
    // RH_ScopedInstall(Update, 0x44AA50);
}

// 0x4479F0
void CGarage::BuildRotatedDoorMatrix(CEntity* entity, float fDoorPosition) {
    const auto fAngle = fDoorPosition * -HALF_PI;
    const auto fSin = sin(fAngle);
    const auto fCos = cos(fAngle);
    CMatrix& matrix = entity->GetMatrix();

    const auto& vecForward = matrix.GetForward();
    matrix.GetUp() = CVector(-fSin * vecForward.y, fSin * vecForward.x, fCos);
    matrix.GetRight() = CrossProduct(vecForward, matrix.GetUp());
}

// 0x449D10 - port of CGarage_TidyUpGarageClose_0x4d6cb4 (reversed/libGTASA.so/functions/CGarage_TidyUpGarageClose_0x4d6cb4/code.c)
void CGarage::TidyUpGarageClose() {
    CVehiclePool* pool = GetVehiclePool();
    for (int32 i = pool->GetSize() - 1; i >= 0; i--) {
        CVehicle* veh = pool->GetAt(i);
        if (!veh) {
            continue;
        }

        if (!veh->IsAutomobile() && !veh->IsBike()) {
            continue;
        }

        if (veh->GetStatus() != STATUS_WRECKED) {
            continue;
        }

        if (!IsEntityTouching3D(veh)) {
            continue;
        }

        if (m_nDoorState == GARAGE_DOOR_CLOSED) {
            CWorld::Remove(veh);
            delete veh;
            continue;
        }

        const CColModel* colModel = veh->GetColModel();
        const CCollisionData* colData = colModel ? colModel->m_pColData : nullptr;
        if (!colData || colData->m_nNumSpheres <= 0) {
            continue;
        }

        bool anySphereOutside = false;
        for (uint32 s = 0; s < colData->m_nNumSpheres; s++) {
            const CColSphere& sphere = colData->m_pSpheres[s];
            const CVector center = veh->GetMatrix().TransformPoint(sphere.m_vecCenter);
            if (!IsPointInsideGarage(center, sphere.m_fRadius)) {
                anySphereOutside = true;
                break;
            }
        }

        if (anySphereOutside) {
            CWorld::Remove(veh);
            delete veh;
        }
    }
}

// 0x449C50 — port of `CGarage_TidyUpGarage_0x4d6b60` (reversed/libGTASA.so/functions/CGarage_TidyUpGarage_0x4d6b60/code.c)
void CGarage::TidyUpGarage() {
    CVehiclePool* pool = GetVehiclePool();
    for (int32 i = pool->GetSize() - 1; i >= 0; i--) {
        CVehicle* veh = pool->GetAt(i);
        if (!veh) {
            continue;
        }

        if (!veh->IsAutomobile() && !veh->IsBike()) {
            continue;
        }

        if (!IsPointInsideGarage(veh->GetPosition())) {
            continue;
        }

        const bool wrecked = veh->GetStatus() == STATUS_WRECKED;
        const bool tippedOver = veh->GetUpVector().z < 0.5f;
        if (wrecked || tippedOver) {
            CWorld::Remove(veh);
            delete veh;
        }
    }
}

// 0x449900
void CGarage::StoreAndRemoveCarsForThisHideOut(CStoredCar* storedCars, int32 maxSlot) {
    maxSlot = std::min<int32>(maxSlot, NUM_GARAGE_STORED_CARS);

    for (auto i = 0; i < NUM_GARAGE_STORED_CARS; i++)
        storedCars[i].Clear();

    auto pool = GetVehiclePool();
    auto storedCarIdx{0u};
    for (auto i = pool->GetSize(); i; i--) {
        if (auto vehicle = pool->GetAt(i - 1)) {
            if (IsPointInsideGarage(vehicle->GetPosition()) && vehicle->GetCreatedBy() != MISSION_VEHICLE) {
                if (storedCarIdx < static_cast<uint32>(maxSlot) && !EntityHasASphereWayOutsideGarage(vehicle, 1.0f)) {
                    storedCars[storedCarIdx++].StoreCar(vehicle);
                }

                FindPlayerInfo().CancelPlayerEnteringCars(vehicle);
                CWorld::Remove(vehicle);
                delete vehicle;
            }
        }
    }

    // Clear slots with no vehicles in it
    for (auto i = storedCarIdx; i < NUM_GARAGE_STORED_CARS; i++)
        storedCars[i].Clear();
}

// 0x449050 - port of CGarage_EntityHasASphereWayOutsideGarage_0x4d8ff4 (reversed/libGTASA.so/functions/CGarage_EntityHasASphereWayOutsideGarage_0x4d8ff4/code.c)
bool CGarage::EntityHasASphereWayOutsideGarage(CEntity* entity, float fRadius) {
    const CColModel* colModel = entity->GetColModel();
    const CCollisionData* colData = colModel ? colModel->m_pColData : nullptr;
    if (!colData || colData->m_nNumSpheres <= 0) {
        return false;
    }

    CMatrix& mat = entity->GetMatrix();
    for (uint32 i = 0; i < colData->m_nNumSpheres; i++) {
        const CColSphere& sphere = colData->m_pSpheres[i];
        const CVector center = mat.TransformPoint(sphere.m_vecCenter);
        if (!IsPointInsideGarage(center, sphere.m_fRadius + fRadius)) {
            return true;
        }
    }
    return false;
}

// 0x449690 - port of CGarage_RemoveCarsBlockingDoorNotInside_0x4d8298 (reversed/libGTASA.so/functions/CGarage_RemoveCarsBlockingDoorNotInside_0x4d8298/code.c)
void CGarage::RemoveCarsBlockingDoorNotInside() {
    CVehiclePool* pool = GetVehiclePool();
    for (int32 i = pool->GetSize() - 1; i >= 0; i--) {
        CVehicle* veh = pool->GetAt(i);
        if (!veh || !IsEntityTouching3D(veh)) {
            continue;
        }
        if (IsPointInsideGarage(veh->GetPosition())) {
            continue;
        }
        if (veh->IsMissionVehicle()) {
            continue;
        }
        if (!veh->CanBeDeleted()) {
            continue;
        }
        CWorld::Remove(veh);
        delete veh;
        return;
    }
}

// 0x448EE0 - port of CGarage_IsEntityTouching3D_0x4d7d90 (reversed/libGTASA.so/functions/CGarage_IsEntityTouching3D_0x4d7d90/code.c)
bool CGarage::IsEntityTouching3D(CEntity* entity) {
    const float boundR = entity->GetBoundRadius();
    const CVector pos = entity->GetPosition();

    if (pos.x < m_fLeftCoord - boundR || pos.x > m_fRightCoord + boundR) {
        return false;
    }
    if (pos.y < m_fFrontCoord - boundR || pos.y > m_fBackCoord + boundR) {
        return false;
    }
    if (pos.z < m_vPosn.z - boundR || pos.z > m_fTopZ + boundR) {
        return false;
    }

    const CColModel* colModel = entity->GetColModel();
    const CCollisionData* colData = colModel ? colModel->m_pColData : nullptr;
    if (!colData || colData->m_nNumSpheres <= 0) {
        return false;
    }

    CMatrix& mat = entity->GetMatrix();
    for (uint32 i = 0; i < colData->m_nNumSpheres; i++) {
        const CColSphere& sphere = colData->m_pSpheres[i];
        const CVector center = mat.TransformPoint(sphere.m_vecCenter);
        if (IsPointInsideGarage(center, sphere.m_fRadius)) {
            return true;
        }
    }
    return false;
}

// 0x448D30 - port of CGarage_IsEntityEntirelyOutside_0x4d7600 (reversed/libGTASA.so/functions/CGarage_IsEntityEntirelyOutside_0x4d7600/code.c)
bool CGarage::IsEntityEntirelyOutside(CEntity* entity, float radius) {
    const CVector pos = entity->GetPosition();

    const bool xyOutside =
        pos.x <= m_fLeftCoord - radius || pos.x >= m_fRightCoord + radius ||
        pos.y <= m_fFrontCoord - radius || pos.y >= m_fBackCoord + radius;

    if (!xyOutside) {
        return false;
    }

    const CColModel* colModel = entity->GetColModel();
    const CCollisionData* colData = colModel ? colModel->m_pColData : nullptr;
    if (!colData || colData->m_nNumSpheres <= 0) {
        return true;
    }

    CMatrix& mat = entity->GetMatrix();
    for (uint32 i = 0; i < colData->m_nNumSpheres; i++) {
        const CColSphere& sphere = colData->m_pSpheres[i];
        const CVector center = mat.TransformPoint(sphere.m_vecCenter);
        if (IsPointInsideGarage(center, sphere.m_fRadius + radius)) {
            return false;
        }
    }
    return true;
}

// 0x44A830 - port of CGarage_IsStaticPlayerCarEntirelyInside_0x4d779c (reversed/libGTASA.so/functions/CGarage_IsStaticPlayerCarEntirelyInside_0x4d779c/code.c)
bool CGarage::IsStaticPlayerCarEntirelyInside() {
    CVehicle* veh = FindPlayerVehicle(-1, false);
    if (!veh || (!veh->IsAutomobile() && !veh->IsBike())) {
        return false;
    }
    CPed* ped = FindPlayerPed(-1);
    if (!ped) {
        return false;
    }
    if (ped->GetTaskManager().FindActiveTaskByType(TASK_SIMPLE_CAR_GET_IN)) {
        return false;
    }

    const CVector pos = veh->GetPosition();
    if (pos.x < m_fLeftCoord || pos.x > m_fRightCoord) {
        return false;
    }
    if (pos.y < m_fFrontCoord || pos.y > m_fBackCoord) {
        return false;
    }

    const CVector& vel = veh->m_vecMoveSpeed;
    const float ax = std::fabs(vel.x);
    const float ay = std::fabs(vel.y);
    const float az = std::fabs(vel.z);
    if (ax > 0.01f || ay > 0.01f || az > 0.01f) {
        return false;
    }
    if (ax * ax + ay * ay + az * az > 0.0001f) {
        return false;
    }

    return IsEntityEntirelyInside3D(veh, 0.0f);
}

// 0x448BE0 - port of CGarage_IsEntityEntirelyInside3D_0x4d7438 (reversed/libGTASA.so/functions/CGarage_IsEntityEntirelyInside3D_0x4d7438/code.c)
bool CGarage::IsEntityEntirelyInside3D(CEntity* entity, float radius) {
    const CVector pos = entity->GetPosition();

    if (pos.x < m_fLeftCoord - radius || pos.x > m_fRightCoord + radius) {
        return false;
    }
    if (pos.y < m_fFrontCoord - radius || pos.y > m_fBackCoord + radius) {
        return false;
    }
    if (pos.z < m_vPosn.z - radius || pos.z > m_fTopZ + radius) {
        return false;
    }

    const CColModel* colModel = entity->GetColModel();
    const CCollisionData* colData = colModel ? colModel->m_pColData : nullptr;
    if (!colData || colData->m_nNumSpheres < 1) {
        return true;
    }

    CMatrix& mat = entity->GetMatrix();
    for (uint32 i = 0; i < colData->m_nNumSpheres; i++) {
        const CColSphere& sphere = colData->m_pSpheres[i];
        const CVector center = mat.TransformPoint(sphere.m_vecCenter);
        if (!IsPointInsideGarage(center, radius - sphere.m_fRadius)) {
            return false;
        }
    }
    return true;
}

// 0x448740 - port of CGarage_IsPointInsideGarage_0x4d929c (reversed/libGTASA.so/functions/CGarage_IsPointInsideGarage_0x4d929c/code.c)
bool CGarage::IsPointInsideGarage(CVector point) {
    if (point.z < m_vPosn.z) {
        return false;
    }
    if (m_fTopZ < point.z) {
        return false;
    }

    const float dx = point.x - m_vPosn.x;
    const float dy = point.y - m_vPosn.y;

    const float along1 = dy * m_vDirectionA.y + m_vDirectionA.x * dx;
    if (along1 < 0.0f || m_fWidth < along1) {
        return false;
    }

    const float along2 = dy * m_vDirectionB.y + m_vDirectionB.x * dx;
    if (along2 < 0.0f) {
        return false;
    }

    return along2 <= m_fHeight;
}

// 0x4486C0 - port of CGarage_PlayerArrestedOrDied_0x4da314 (reversed/libGTASA.so/functions/CGarage_PlayerArrestedOrDied_0x4da314/code.c)
eGarageDoorState CGarage::PlayerArrestedOrDied() {
    const auto t = static_cast<uint32>(m_nType);
    if (t >= 0x2eu) {
        return m_nDoorState;
    }

    constexpr uint64_t kMaskA = 0x3FFFFFFFDFC2ULL;
    constexpr uint64_t kMaskB = 0x203CULL;
    const uint64_t bit = 1ull << (t & 0x3fu);

    if ((bit & kMaskA) == 0) {
        if ((bit & kMaskB) == 0) {
            return m_nDoorState;
        }
        if (m_nDoorState > GARAGE_DOOR_WAITING_PLAYER_TO_EXIT) {
            return m_nDoorState;
        }
        if (m_nDoorState == GARAGE_DOOR_OPEN) {
            return m_nDoorState;
        }
        m_nDoorState = GARAGE_DOOR_OPENING;
    } else {
        if (m_nDoorState > GARAGE_DOOR_WAITING_PLAYER_TO_EXIT) {
            return m_nDoorState;
        }
        m_nDoorState = GARAGE_DOOR_CLOSING;
    }
    return m_nDoorState;
}

// 0x447D50
void CGarage::OpenThisGarage() {
  if ( m_nDoorState == GARAGE_DOOR_CLOSED
    || m_nDoorState == GARAGE_DOOR_CLOSING
    || m_nDoorState == GARAGE_DOOR_CLOSED_DROPPED_CAR)
  {
    m_nDoorState = GARAGE_DOOR_OPENING;
  }
}

// 0x447D70
void CGarage::CloseThisGarage() {
    if (m_nDoorState == GARAGE_DOOR_OPEN || m_nDoorState == GARAGE_DOOR_OPENING)
        m_nDoorState = GARAGE_DOOR_CLOSING;
}

// 0x447600 - port of CGarage_InitDoorsAtStart_0x4d40c0 (reversed/libGTASA.so/functions/CGarage_InitDoorsAtStart_0x4d40c0/code.c)
void CGarage::InitDoorsAtStart() {
    m_nDoorState = GARAGE_DOOR_CLOSED;
    m_nTimeToOpen = 0;
    m_nFlags = static_cast<uint8>((m_nFlags & 0x39u) | 0x40u);

    const auto t = static_cast<uint32>(m_nType);
    if (t >= 0x2eu) {
        return;
    }

    constexpr uint64_t kMaskA = 0x3FFFFFFFDFC2ULL;
    constexpr uint64_t kMaskB = 0x3CULL;
    const uint64_t bit = 1ull << (t & 0x3fu);

    if ((bit & kMaskA) == 0) {
        if ((bit & kMaskB) == 0) {
            return;
        }
        m_nDoorState = GARAGE_DOOR_OPEN;
        m_fDoorPosition = 1.0f;
    } else {
        m_nDoorState = GARAGE_DOOR_CLOSED;
        m_fDoorPosition = 0.0f;
    }
}

// 0x4487D0 - port of CGarage_IsPointInsideGarage_0x4d8f00 (reversed/libGTASA.so/functions/CGarage_IsPointInsideGarage_0x4d8f00/code.c)
bool CGarage::IsPointInsideGarage(CVector point, float radius) {
    if (point.z < m_vPosn.z - radius) {
        return false;
    }
    if (m_fTopZ + radius < point.z) {
        return false;
    }

    const float dx = point.x - m_vPosn.x;
    const float dy = point.y - m_vPosn.y;

    const float along1 = dy * m_vDirectionA.y + m_vDirectionA.x * dx;
    if (along1 < -radius || m_fWidth + radius < along1) {
        return false;
    }

    const float along2 = dy * m_vDirectionB.y + m_vDirectionB.x * dx;
    if (along2 < -radius) {
        return false;
    }

    return along2 <= m_fHeight + radius;
}

// 0x44AA50
void CGarage::Update(int32 garageId) {
    plugin::CallMethod<0x44AA50, CGarage*>(this, garageId);
}

bool CGarage::IsHideOut() const {
    switch (m_nType) {
    case eGarageType::SAFEHOUSE_GANTON:
    case eGarageType::SAFEHOUSE_SANTAMARIA:
    case eGarageType::SAGEHOUSE_ROCKSHORE:
    case eGarageType::SAFEHOUSE_FORTCARSON:
    case eGarageType::SAFEHOUSE_VERDANTMEADOWS:
    case eGarageType::SAFEHOUSE_DILLIMORE:
    case eGarageType::SAFEHOUSE_PRICKLEPINE:
    case eGarageType::SAFEHOUSE_WHITEWOOD:
    case eGarageType::SAFEHOUSE_PALOMINOCREEK:
    case eGarageType::SAFEHOUSE_REDSANDSWEST:
    case eGarageType::SAFEHOUSE_ELCORONA:
    case eGarageType::SAFEHOUSE_MULHOLLAND:
    case eGarageType::SAFEHOUSE_CALTONHEIGHTS:
    case eGarageType::SAFEHOUSE_PARADISO:
    case eGarageType::SAFEHOUSE_DOHERTY:
    case eGarageType::SAFEHOUSE_HASHBURY:
    case eGarageType::HANGAR_ABANDONED_AIRPORT:
        return true;
    default:
        return false;
    }
}

// 0x44A9C0 - port of CGarage_IsGarageEmpty_0x4d7f54 (reversed/libGTASA.so/functions/CGarage_IsGarageEmpty_0x4d7f54/code.c)
bool CGarage::IsGarageEmpty() {
    const CVector cornerA{ m_fLeftCoord, m_fFrontCoord, m_vPosn.z };
    const CVector cornerB{ m_fRightCoord, m_fBackCoord, m_fTopZ };

    int16 outCount[2]{};
    CEntity* outEntities[16]{};
    CWorld::FindObjectsIntersectingCube(
        cornerA,
        cornerB,
        outCount,
        static_cast<int16>(std::size(outEntities)),
        outEntities,
        false,
        true,
        true,
        false,
        false);

    if (outCount[0] <= 0) {
        return true;
    }

    for (int16 i = 0; i < outCount[0]; i++) {
        if (IsEntityTouching3D(outEntities[i])) {
            return false;
        }
    }
    return true;
}

/*
void CGarage::CenterCarInGarage(CEntity* entity) {
    auto vehicle = FindPlayerVehicle();
    if (IsAnyOtherCarTouchingGarage(vehicle))
        return;

    auto player = FindPlayerPed();
    if (IsAnyOtherPedTouchingGarage(player))
        return;

    auto pos = entity->GetPosition();

    const auto halfX = (m_fRightCoord + m_fLeftCoord) * 0.5f;
    const auto halfY = (m_fBackCoord + m_fFrontCoord) * 0.5f;
    CVector p1{
        halfX - pos.x,
        halfY - pos.y,
        pos.z - pos.z
    };

    auto dist = p1.Magnitude();
    if (dist >= 0.4f) {
        auto x = halfX - pos.x * 0.4f / dist + pos.x;
        auto y = 0.4f / dist * halfY - pos.y + pos.y;
    } else {
        auto x = halfX;
        auto y = halfY;
    }

    if (!IsEntityEntirelyInside3D(entity, 0.3f))
        entity->SetPosn(entity->GetPosition());
}
*/

// 0x5D3020
void CSaveGarage::CopyGarageIntoSaveGarage(Const CGarage& g) {
    m_nType         = g.m_nType;
    m_nDoorState    = g.m_nDoorState;
    m_nFlags        = g.m_nFlags;
    m_vPosn         = g.m_vPosn;
    m_vDirectionA   = g.m_vDirectionA;
    m_vDirectionB   = g.m_vDirectionB;
    m_fTopZ         = g.m_fTopZ;
    m_fWidth        = g.m_fWidth;
    m_fHeight       = g.m_fHeight;
    m_fLeftCoord    = g.m_fLeftCoord;
    m_fRightCoord   = g.m_fRightCoord;
    m_fFrontCoord   = g.m_fFrontCoord;
    m_fBackCoord    = g.m_fBackCoord;
    m_fDoorPosition = g.m_fDoorPosition;
    m_nTimeToOpen   = g.m_nTimeToOpen;
    m_nOriginalType = g.m_nOriginalType;
    strcpy_s(m_anName, g.m_anName);
}

// 0x5D30C0
void CSaveGarage::CopyGarageOutOfSaveGarage(CGarage& g) const {
    g.m_nType         = m_nType;
    g.m_nDoorState    = m_nDoorState;
    g.m_nFlags        = m_nFlags;
    g.m_vPosn         = m_vPosn;
    g.m_vDirectionA   = m_vDirectionA;
    g.m_vDirectionB   = m_vDirectionB;
    g.m_fTopZ         = m_fTopZ;
    g.m_fWidth        = m_fWidth;
    g.m_fHeight       = m_fHeight;
    g.m_fLeftCoord    = m_fLeftCoord;
    g.m_fRightCoord   = m_fRightCoord;
    g.m_fFrontCoord   = m_fFrontCoord;
    g.m_fBackCoord    = m_fBackCoord;
    g.m_fDoorPosition = m_fDoorPosition;
    g.m_nTimeToOpen   = m_nTimeToOpen;
    g.m_nOriginalType = m_nOriginalType;
    g.m_pTargetCar    = nullptr;
    strcpy_s(g.m_anName, m_anName);
}

// todo move
// 0x449760
void CStoredCar::StoreCar(CVehicle* vehicle) {
    plugin::CallMethod<0x449760, CStoredCar*, CVehicle*>(this, vehicle);
}

// 0x447E40
CVehicle* CStoredCar::RestoreCar() {
    return plugin::CallMethodAndReturn<CVehicle*, 0x447E40, CStoredCar*>(this);
}
