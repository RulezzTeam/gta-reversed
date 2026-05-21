#include "StdInc.h"
#include "StencilShadowObject.h"
#pragma optimize("", off)

// TODO: Statically allocate after reversing RenderForVehicle&RenderForObject.
static inline auto& s_ShadowTrianglePointsUnk         = StaticRef<RxVertexIndex*>(0xC6A170);
static inline auto& s_ShadowTrianglePoints            = StaticRef<CVector*>(0xC6A174);
static inline auto& s_TransformedShadowTrianglePoints = StaticRef<CVector*>(0xC6A178);
static inline auto& s_SunPosNrm                       = StaticRef<CVector>(0x8D5244); // CVector(1.0, 1.0, -2.0)

namespace {
constexpr auto SHADOW_SCRATCH_BUFFER_SIZE = 0x6000u;
constexpr auto STENCIL_SHADOW_MAX_DIST_SQ = 2500.0f;
constexpr auto STENCIL_SHADOW_SCAN_RANGE  = 50.0f;

void FlushStencilShadowRenderBuffer() {
    if (!uiTempBufferIndicesStored || !uiTempBufferVerticesStored) {
        return;
    }

    RwRenderStateSet(rwRENDERSTATETEXTURERASTER, nullptr);
    LittleTest();
    if (RwIm3DTransform(TempBufferVertices.m_3d, uiTempBufferVerticesStored, nullptr, rwIM3D_VERTEXXYZ | rwIM3D_VERTEXRGBA)) {
        RwIm3DRenderIndexedPrimitive(rwPRIMTYPETRILIST, aTempBufferIndices, uiTempBufferIndicesStored);
        RwIm3DEnd();
    }
    uiTempBufferVerticesStored = uiTempBufferIndicesStored = 0;
}

void StoreStencilShadowVertex(RwIm3DVertex& vert, const CVector& pos, const CRGBA& color) {
    RwIm3DVertexSetPos(&vert, pos.x, pos.y, pos.z);
    RwIm3DVertexSetRGBA(&vert, color.r, color.g, color.b, color.a);
}

bool IsBrokenStencilShadowObjectOwner(const CEntity& owner) {
    if (!owner.GetIsTypeObject()) {
        return false;
    }

    const auto& object = static_cast<const CObject&>(owner);
    return !owner.GetIsVisible() || object.objectFlags.bIsExploded || object.objectFlags.bIsBroken;
}

bool HasStencilShadowInfo(const CEntity& entity) {
    const auto* const colModel = entity.GetColModel();
    const auto* const colData  = colModel ? colModel->GetData() : nullptr;
    return colData && colData->bHasShadowInfo && colData->m_nNumShadowTriangles > 0;
}

float GetCameraDistSqToEntityBounds(const CEntity& entity, const CVector& cameraPos) {
    const auto* const colModel = entity.GetColModel();
    if (!colModel) {
        return std::numeric_limits<float>::max();
    }

    const auto boundCenterWs = entity.TransformFromObjectSpace(colModel->m_boundSphere.m_vecCenter);
    const auto delta         = DistanceBetweenPoints(cameraPos, boundCenterWs) - colModel->GetBoundRadius();
    const auto deltaSq       = delta * delta;
    return delta < 0.0f ? -deltaSq : deltaSq;
}

CStencilShadowObject* FindActiveStencilShadowObject(const CEntity& owner) {
    for (auto* shadow = CStencilShadows::pFirstActiveStencilShadowObject; shadow; shadow = shadow->m_pNext) {
        if (shadow->m_pOwner == &owner) {
            return shadow;
        }
    }
    return nullptr;
}

bool CreateStencilShadowObject(CEntity& owner, eStencilShadowObjType type) {
    if (!CStencilShadows::pFirstAvailableStencilShadowObject || type == eStencilShadowObjType::NONE) {
        return false;
    }

    const auto* const colModel = owner.GetColModel();
    const auto* const colData  = colModel ? colModel->GetData() : nullptr;
    if (!colData || !colData->bHasShadowInfo || colData->m_nNumShadowTriangles <= 0) {
        return false;
    }

    auto* const shadow = CStencilShadows::pFirstAvailableStencilShadowObject;
    shadow->m_NumShadowFaces        = static_cast<int16>(colData->m_nNumShadowTriangles);
    shadow->m_FaceID                = colData->m_nNumShadowTriangles * 15u;
    shadow->m_pOwner                = &owner;
    shadow->m_Type                  = type;
    shadow->m_SizeOfShadowFacesData = 0;
    shadow->m_ShadowFacesData       = static_cast<CVector*>(CMemoryMgr::Malloc(shadow->m_FaceID * sizeof(CVector)));
    CEntity::SafeRegisterRef(shadow->m_pOwner);
    CStencilShadows::UpdateHierarchy(CStencilShadows::pFirstAvailableStencilShadowObject, CStencilShadows::pFirstActiveStencilShadowObject, shadow);
    return true;
}

bool ShouldDestroyStencilShadow(const CStencilShadowObject& shadow, const CVector* cameraPos) {
    const auto* const owner = shadow.m_pOwner;
    if (!owner || IsBrokenStencilShadowObjectOwner(*owner)) {
        return true;
    }

    if (!cameraPos) {
        return false;
    }

    switch (shadow.m_Type) {
    case eStencilShadowObjType::OBJECT:
        return GetCameraDistSqToEntityBounds(*owner, *cameraPos) > STENCIL_SHADOW_MAX_DIST_SQ || !owner->IsInCurrentArea();
    case eStencilShadowObjType::VEHICLE:
        return GetCameraDistSqToEntityBounds(*owner, *cameraPos) > STENCIL_SHADOW_MAX_DIST_SQ;
    default:
        return false;
    }
}

template<typename PtrListType>
bool ScanWorldEntitiesForStencilShadows(PtrListType& entities, const CVector& cameraPos) {
    for (auto* const entity : entities) {
        if (entity->m_bIsProcObject || IsBrokenStencilShadowObjectOwner(*entity) || !HasStencilShadowInfo(*entity) || entity->IsScanCodeCurrent()) {
            continue;
        }

        entity->SetCurrentScanCode();

        auto* const modelInfo = entity->GetModelInfo();
        if (!entity->IsInCurrentArea() || !modelInfo || modelInfo->GetModelType() != MODEL_INFO_ATOMIC) {
            continue;
        }

        if (FindActiveStencilShadowObject(*entity) || GetCameraDistSqToEntityBounds(*entity, cameraPos) > STENCIL_SHADOW_MAX_DIST_SQ) {
            continue;
        }

        if (!CStencilShadows::pFirstAvailableStencilShadowObject) {
            return false;
        }

        CreateStencilShadowObject(*entity, eStencilShadowObjType::OBJECT);
        if (!CStencilShadows::pFirstAvailableStencilShadowObject) {
            return false;
        }
    }

    return true;
}
}

void CStencilShadows::InjectHooks() {
    RH_ScopedClass(CStencilShadows);
    RH_ScopedCategoryGlobal();

    RH_ScopedInstall(Init, 0x70F9E0);
    RH_ScopedInstall(Shutdown, 0x711390);
    RH_ScopedInstall(Process, 0x711D90);
    RH_ScopedInstall(GraphicsHighQuality, 0x70F9B0);
    RH_ScopedInstall(UpdateHierarchy, 0x710BC0);
    RH_ScopedInstall(RegisterStencilShadows, 0x711760);
    RH_ScopedInstall(RenderStencilShadows, 0x7113B0);
    RH_ScopedInstall(RenderForVehicle, 0x70FAE0, {.reversed=false});
    RH_ScopedInstall(RenderForObject, 0x710310, {.reversed=false});
    RH_ScopedInstall(Render, 0x710D50);
    RH_ScopedInstall(RenderBuffer, 0x710B50);
    RH_ScopedInstall(SunSetPositionFromEntity, 0x710AF0);
    RH_ScopedInstall(sub_710CC0, 0x710CC0);
}

// 0x70F9E0
void CStencilShadows::Init() {
    ZoneScoped;

    RwD3D9SetStencilClear(0);
    pFirstAvailableStencilShadowObject = m_StencilShadowObjects.data();
    pFirstActiveStencilShadowObject = nullptr;

    for (auto&& [i, obj] : rngv::enumerate(m_StencilShadowObjects)) {
        obj.m_pOwner                = nullptr;
        obj.m_NumShadowFaces        = 0;
        obj.m_Type                  = eStencilShadowObjType::NONE;
        obj.m_SizeOfShadowFacesData = 0;
        obj.m_FaceID                = 0;
        obj.m_ShadowFacesData       = 0;

        obj.m_pPrev = i ? &m_StencilShadowObjects[i - 1] : nullptr;
        obj.m_pNext = (i != m_StencilShadowObjects.size() - 1) ? &m_StencilShadowObjects[i + 1] : nullptr;
    }
}

// 0x711390
void CStencilShadows::Shutdown() {
    for (auto* obj = pFirstActiveStencilShadowObject; obj;) {
        auto* next = obj->m_pNext;
        obj->Destroy();
        obj = next;
    }
}

// 0x710D50
void CStencilShadows::Render(const CRGBA& color) {
    uiTempBufferIndicesStored = 0;
    uiTempBufferVerticesStored = 0;

    for (auto* shadow = pFirstActiveStencilShadowObject; shadow; shadow = shadow->m_pNext) {
        auto* points = shadow->m_ShadowFacesData;
        if (!points) {
            continue;
        }

        // Despite the legacy field name this is the number of CVector entries currently stored.
        const auto storedPointCount = shadow->m_SizeOfShadowFacesData;
        for (auto i = 0u; i < storedPointCount / 6; i++, points += 6) {
            sub_710CC0(6, 6);

            const auto firstVert = uiTempBufferVerticesStored;
            const auto firstIdx  = uiTempBufferIndicesStored;
            for (auto j = 0u; j < 6; j++) {
                StoreStencilShadowVertex(TempBufferVertices.m_3d[firstVert + j], points[j], color);
                aTempBufferIndices[firstIdx + j] = static_cast<RxVertexIndex>(firstVert + j);
            }
            uiTempBufferVerticesStored += 6;
            uiTempBufferIndicesStored += 6;
        }

        if (((storedPointCount / 3) & 1u) != 0) {
            sub_710CC0(3, 3);

            const auto firstVert = uiTempBufferVerticesStored;
            const auto firstIdx  = uiTempBufferIndicesStored;
            for (auto j = 0u; j < 3; j++) {
                StoreStencilShadowVertex(TempBufferVertices.m_3d[firstVert + j], points[j], color);
                aTempBufferIndices[firstIdx + j] = static_cast<RxVertexIndex>(firstVert + j);
            }
            uiTempBufferVerticesStored += 3;
            uiTempBufferIndicesStored += 3;
        }
    }

    FlushStencilShadowRenderBuffer();
}

// unused
// 0x710AF0
void CStencilShadows::SunSetPositionFromEntity(const CEntity* entity) {
    if (!entity) {
        return;
    }
    s_SunPosNrm = entity->GetPosition().Normalized();
}

// 0x710B50
void CStencilShadows::RenderBuffer(const CVector& pos) {
    // Windows FUN_00710b50 captures `pos.x/y/z` into locals BEFORE calling Normalise on the
    // caller's vector (FUN_0059c910), then writes the PRE-normalize values into s_SunPosNrm.
    // The recovered code mistakenly stored `pos.Normalized()`. The global's initial value of
    // `(1.0, 1.0, -2.0)` is NOT unit-length either — the name `s_SunPosNrm` is misleading;
    // it actually holds raw shadow-direction components, not a normalised vector. The caller
    // (Game.cpp:831) passes a temporary, so the in-place Normalise side-effect Windows applies
    // is unobservable; storing the raw input is sufficient to match observable behaviour.
    s_SunPosNrm = pos;
}

// 0x710CC0
void CStencilShadows::sub_710CC0(int32 indices, int32 vertices) {
    if (uiTempBufferIndicesStored + indices < TOTAL_TEMP_BUFFER_INDICES
        && uiTempBufferVerticesStored + vertices < TOTAL_TEMP_BUFFER_3DVERTICES) {
        return;
    }

    FlushStencilShadowRenderBuffer();
}

// 0x7113B0
void CStencilShadows::RenderStencilShadows() {
    ZoneScoped;

    if (!GraphicsHighQuality()) {
        return;
    }

    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,             RWRSTATE(FALSE));
    RwRenderStateSet(rwRENDERSTATESTENCILENABLE,            RWRSTATE(TRUE));
    RwRenderStateSet(rwRENDERSTATESHADEMODE,                RWRSTATE(rwSHADEMODEFLAT));
    RwRenderStateSet(rwRENDERSTATEFOGENABLE,                RWRSTATE(FALSE));
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,            RWRSTATE(NULL));
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,        RWRSTATE(TRUE));
    RwRenderStateSet(rwRENDERSTATESRCBLEND,                 RWRSTATE(rwBLENDZERO));
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,                RWRSTATE(rwBLENDONE));
    RwRenderStateSet(rwRENDERSTATESTENCILFUNCTIONMASK,      RWRSTATE(uint32(-1)));
    RwRenderStateSet(rwRENDERSTATESTENCILFUNCTIONWRITEMASK, RWRSTATE(uint32(-1)));
    RwRenderStateSet(rwRENDERSTATESTENCILFUNCTION,          RWRSTATE(rwSTENCILFUNCTIONALWAYS));
    RwRenderStateSet(rwRENDERSTATESTENCILFAIL,              RWRSTATE(rwSTENCILOPERATIONKEEP));
    RwRenderStateSet(rwRENDERSTATESTENCILZFAIL,             RWRSTATE(rwSTENCILOPERATIONKEEP));
    RwRenderStateSet(rwRENDERSTATESTENCILPASS,              RWRSTATE(rwSTENCILOPERATIONKEEP));
    RwRenderStateSet(rwRENDERSTATESTENCILFUNCTIONREF,       RWRSTATE(0));
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,              RWRSTATE(TRUE));
    RwRenderStateSet(rwRENDERSTATESTENCILZFAIL,             RWRSTATE(rwSTENCILOPERATIONINCR));
    RwRenderStateSet(rwRENDERSTATECULLMODE,                 RWRSTATE(rwCULLMODECULLFRONT));

    Render(CRGBA{ 0, 0, 0, 255 });

    RwRenderStateSet(rwRENDERSTATESTENCILZFAIL,             RWRSTATE(rwSTENCILOPERATIONDECR));
    RwRenderStateSet(rwRENDERSTATECULLMODE,                 RWRSTATE(rwCULLMODECULLBACK));

    Render(CRGBA{ 0, 0, 0, 255 });

    // WTF is up with these states?
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,        RWRSTATE(FALSE)); // same state
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,             RWRSTATE(TRUE));
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,              RWRSTATE(TRUE));
    RwRenderStateSet(rwRENDERSTATESTENCILENABLE,            RWRSTATE(FALSE));
    RwRenderStateSet(rwRENDERSTATESHADEMODE,                RWRSTATE(rwSHADEMODEGOURAUD));
    RwRenderStateSet(rwRENDERSTATECULLMODE,                 RWRSTATE(rwCULLMODECULLBACK));
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,             RWRSTATE(FALSE));
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,              RWRSTATE(FALSE));
    RwRenderStateSet(rwRENDERSTATESTENCILENABLE,            RWRSTATE(TRUE));
    RwRenderStateSet(rwRENDERSTATEFOGENABLE,                RWRSTATE(FALSE));
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,        RWRSTATE(TRUE)); // same state
    RwRenderStateSet(rwRENDERSTATESRCBLEND,                 RWRSTATE(rwBLENDSRCALPHA));
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,                RWRSTATE(rwBLENDINVSRCALPHA));
    RwRenderStateSet(rwRENDERSTATESHADEMODE,                RWRSTATE(rwSHADEMODEFLAT));
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,            RWRSTATE(NULL));
    RwRenderStateSet(rwRENDERSTATECULLMODE,                 RWRSTATE(rwCULLMODECULLNONE));
    RwRenderStateSet(rwRENDERSTATESTENCILFUNCTIONREF,       RWRSTATE(1u));
    RwRenderStateSet(rwRENDERSTATESTENCILFUNCTION,          RWRSTATE(rwSTENCILFUNCTIONLESSEQUAL));
    RwRenderStateSet(rwRENDERSTATESTENCILFAIL,              RWRSTATE(rwSTENCILOPERATIONKEEP));
    RwRenderStateSet(rwRENDERSTATESTENCILZFAIL,             RWRSTATE(rwSTENCILOPERATIONKEEP));
    RwRenderStateSet(rwRENDERSTATESTENCILPASS,              RWRSTATE(rwSTENCILOPERATIONKEEP));

    CSprite2d::InitPerFrame();
    CSprite2d::DrawRect(
        CRect{ 0.0f, 0.0f, SCREEN_WIDTH, SCREEN_HEIGHT },
        CRGBA{ 0, 0, 0, (uint8)(50u * CTimeCycle::m_CurrentColours.m_nShadowStrength / 256) }
    );

    RwRenderStateSet(rwRENDERSTATESTENCILENABLE,            RWRSTATE(FALSE));
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,             RWRSTATE(TRUE));
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,              RWRSTATE(TRUE));
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,        RWRSTATE(FALSE));
    RwRenderStateSet(rwRENDERSTATESHADEMODE,                RWRSTATE(rwSHADEMODEGOURAUD));
    RwRenderStateSet(rwRENDERSTATECULLMODE,                 RWRSTATE(rwCULLMODECULLBACK));
}

// 0x70FAE0
void CStencilShadows::RenderForVehicle(CStencilShadowObject* object) {
    plugin::Call<0x70FAE0, CStencilShadowObject*>(object);
}

// 0x710310
void CStencilShadows::RenderForObject(CStencilShadowObject* object) {
    plugin::Call<0x710310, CStencilShadowObject*>(object);
}

// 0x711D90
void CStencilShadows::Process(CVector& cameraPos) {
    ZoneScoped;

    if (!GraphicsHighQuality()) {
        return;
    }

    static uint8 s_RegisterShadowCounter{}, s_RenderForObjCounter{};

    RegisterStencilShadows(cameraPos, (++s_RegisterShadowCounter & 7) != 0);

    s_ShadowTrianglePointsUnk         = static_cast<RxVertexIndex*>(CMemoryMgr::Malloc(SHADOW_SCRATCH_BUFFER_SIZE));
    s_ShadowTrianglePoints            = static_cast<CVector*>(CMemoryMgr::Malloc(SHADOW_SCRATCH_BUFFER_SIZE));
    s_TransformedShadowTrianglePoints = static_cast<CVector*>(CMemoryMgr::Malloc(SHADOW_SCRATCH_BUFFER_SIZE));

    uint8 objectCounter{};
    for (auto* obj = pFirstActiveStencilShadowObject; obj; obj = obj->m_pNext) {
        switch (obj->m_Type) {
        case eStencilShadowObjType::OBJECT:
            if ((objectCounter & 3) == s_RenderForObjCounter) {
                RenderForObject(obj);
            }
            objectCounter++;
            break;
        case eStencilShadowObjType::VEHICLE:
            RenderForVehicle(obj);
            break;
        default:
            break;
        }
    }
    s_RenderForObjCounter = (s_RenderForObjCounter + 1) % 4;

    CMemoryMgr::Free(std::exchange(s_ShadowTrianglePointsUnk, nullptr));
    CMemoryMgr::Free(std::exchange(s_ShadowTrianglePoints, nullptr));
    CMemoryMgr::Free(std::exchange(s_TransformedShadowTrianglePoints, nullptr));
}

// 0x70F9B0
bool CStencilShadows::GraphicsHighQuality() {
    return ::GraphicsHighQuality();
}

// 0x710BC0
void CStencilShadows::UpdateHierarchy(CStencilShadowObject*& firstAvailable, CStencilShadowObject*& firstActive, CStencilShadowObject* newOne) {
    if (auto* prev = newOne->m_pPrev) {
        auto* next = newOne->m_pNext;
        if (next) {
            next->m_pPrev = prev;
            newOne->m_pPrev->m_pNext = newOne->m_pNext;
        } else {
            prev->m_pNext = nullptr;
        }
    } else {
        auto* next     = newOne->m_pNext;
        firstAvailable = next;
        if (next) {
            next->m_pPrev = nullptr;
        }
    }
    newOne->m_pNext = firstActive;
    newOne->m_pPrev = nullptr;
    firstActive     = newOne;

    if (newOne->m_pNext) {
        newOne->m_pNext->m_pPrev = newOne;
    }
}

// 0x711760
void CStencilShadows::RegisterStencilShadows(CVector& cameraPos, bool doNotCreateNew) {
    for (auto* shadow = pFirstActiveStencilShadowObject; shadow;) {
        auto* const next = shadow->m_pNext;
        if (ShouldDestroyStencilShadow(*shadow, doNotCreateNew ? nullptr : &cameraPos)) {
            shadow->Destroy();
        }
        shadow = next;
    }

    if (doNotCreateNew || !pFirstAvailableStencilShadowObject) {
        return;
    }

    for (auto& vehicle : GetVehiclePool()->GetAllValid()) {
        if (!vehicle.GetRwObject() || !HasStencilShadowInfo(vehicle) || FindActiveStencilShadowObject(vehicle) || GetCameraDistSqToEntityBounds(vehicle, cameraPos) > STENCIL_SHADOW_MAX_DIST_SQ) {
            continue;
        }

        CreateStencilShadowObject(vehicle, eStencilShadowObjType::VEHICLE);
        if (!pFirstAvailableStencilShadowObject) {
            return;
        }
    }

    if (!pFirstAvailableStencilShadowObject) {
        return;
    }

    CWorld::AdvanceCurrentScanCode();

    const auto startX = std::clamp(CWorld::GetSectorX(cameraPos.x - STENCIL_SHADOW_SCAN_RANGE), 0, MAX_SECTORS_X - 1);
    const auto startY = std::clamp(CWorld::GetSectorY(cameraPos.y - STENCIL_SHADOW_SCAN_RANGE), 0, MAX_SECTORS_Y - 1);
    const auto endX   = std::clamp(CWorld::GetSectorX(cameraPos.x + STENCIL_SHADOW_SCAN_RANGE), 0, MAX_SECTORS_X - 1);
    const auto endY   = std::clamp(CWorld::GetSectorY(cameraPos.y + STENCIL_SHADOW_SCAN_RANGE), 0, MAX_SECTORS_Y - 1);

    for (auto y = startY; y <= endY; y++) {
        for (auto x = startX; x <= endX; x++) {
            auto& sector = CWorld::GetSector(x, y);
            if (!ScanWorldEntitiesForStencilShadows(sector.Buildings, cameraPos)) {
                return;
            }

            auto& repeatSector = CWorld::GetRepeatSector(x, y);
            if (!ScanWorldEntitiesForStencilShadows(repeatSector.Objects, cameraPos)) {
                return;
            }
        }
    }
}
