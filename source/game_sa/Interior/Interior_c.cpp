#include "StdInc.h"

#include "Interior_c.h"

#include "InteriorGroup_c.h"
#include "InteriorManager_c.h"
#include "Pickups.h"
#include "Plugins/TwoDEffectPlugin/2dEffect.h"

#include <cmath>
#include <cstdlib>
#include <cstring>

void Interior_c::InjectHooks() {
    RH_ScopedClass(Interior_c);
    RH_ScopedCategory("Interior");

    //RH_ScopedInstall(Constructor, 0x5921D0, { .reversed = false });
    //RH_ScopedInstall(Destructor, 0x591360, { .reversed = false });

    RH_ScopedInstall(Bedroom_AddTableItem, 0x593F10, { .reversed = false });
    RH_ScopedInstall(FurnishBedroom, 0x593FC0, { .reversed = false });
    RH_ScopedInstall(Kitchen_FurnishEdges, 0x596930, { .reversed = false });
    RH_ScopedInstall(FurnishKitchen, 0x5970B0, { .reversed = false });
    RH_ScopedInstall(Lounge_AddTV, 0x597240, { .reversed = false });
    RH_ScopedInstall(Lounge_AddHifi, 0x597430, { .reversed = false });
    RH_ScopedInstall(Lounge_AddChairInfo, 0x5974E0, { .reversed = false });
    RH_ScopedInstall(Lounge_AddSofaInfo, 0x5975C0, { .reversed = false });
    RH_ScopedInstall(FurnishLounge, 0x597740, { .reversed = false });
    RH_ScopedInstall(Office_PlaceEdgeFillers, 0x599210, { .reversed = false });
    RH_ScopedInstall(Office_PlaceDesk, 0x5993E0, { .reversed = false });
    RH_ScopedInstall(Office_PlaceEdgeDesks, 0x5995B0, { .reversed = false });
    RH_ScopedInstall(Office_FurnishEdges, 0x599770, { .reversed = false });
    RH_ScopedInstall(Office_PlaceDeskQuad, 0x599960, { .reversed = false });
    RH_ScopedInstall(Office_FurnishCenter, 0x599A30, { .reversed = false });
    RH_ScopedInstall(FurnishOffice, 0x599AF0, { .reversed = false });
    RH_ScopedInstall(Shop_Place3PieceUnit, 0x599BB0, { .reversed = false });
    RH_ScopedInstall(Shop_PlaceEdgeUnits, 0x599DC0, { .reversed = false });
    RH_ScopedInstall(Shop_PlaceCounter, 0x599EF0, { .reversed = false });
    RH_ScopedInstall(Shop_PlaceFixedUnits, 0x59A030, { .reversed = false });
    RH_ScopedInstall(Shop_FurnishCeiling, 0x59A130, { .reversed = false });
    RH_ScopedInstall(Shop_AddShelfInfo, 0x59A140, { .reversed = false });
    RH_ScopedInstall(Shop_FurnishEdges, 0x59A1B0, { .reversed = false });
    RH_ScopedInstall(GetBoundingBox, 0x593DB0, { .reversed = false });
    RH_ScopedInstall(Init, 0x593BF0, { .reversed = true });
    RH_ScopedInstall(ResetTiles, 0x593910, { .reversed = true });
    RH_ScopedInstall(PlaceObject, 0x5934E0, { .reversed = false });
    RH_ScopedInstall(GetFurnitureEntity, 0x5913B0, { .reversed = true });
    RH_ScopedInstall(IsPtInside, 0x5913E0, { .reversed = true });
    RH_ScopedInstall(CalcMatrix, 0x5914D0, { .reversed = true });
    RH_ScopedInstall(Furnish, 0x591590, { .reversed = false });
    RH_ScopedInstall(Unfurnish, 0x5915D0, { .reversed = false });
    RH_ScopedInstall(CheckTilesEmpty, 0x591680, { .reversed = false });
    RH_ScopedInstall(SetTilesStatus, 0x591700, { .reversed = false });
    RH_ScopedInstall(SetCornerTiles, 0x5917C0, { .reversed = false });
    RH_ScopedInstall(GetTileStatus, 0x5918E0, { .reversed = false });
    RH_ScopedInstall(GetNumEmptyTiles, 0x591920, { .reversed = false });
    RH_ScopedInstall(GetRandomTile, 0x591B20, { .reversed = false });
    RH_ScopedInstall(Shop_FurnishAisles, 0x59A590, { .reversed = false });
    RH_ScopedInstall(GetTileCentre, 0x591BD0, { .reversed = false });
    RH_ScopedInstall(AddGotoPt, 0x591D20, { .reversed = false });
    RH_ScopedInstall(AddInteriorInfo, 0x591E40, { .reversed = false });
    RH_ScopedInstall(AddPickups, 0x591F90, { .reversed = false });
    RH_ScopedInstall(Exit, 0x592230, { .reversed = true });
    RH_ScopedInstall(FindBoundingBox, 0x5922C0, { .reversed = false });
    RH_ScopedInstall(CalcExitPts, 0x5924A0, { .reversed = false });
    RH_ScopedInstall(IsVisible, 0x5929F0, { .reversed = false });
    RH_ScopedInstall(PlaceFurniture, 0x592AA0, { .reversed = false });
    RH_ScopedInstall(PlaceFurnitureOnWall, 0x593120, { .reversed = false });
    RH_ScopedInstall(PlaceFurnitureInCorner, 0x593340, { .reversed = false });
    RH_ScopedInstall(FindEmptyTiles, 0x591C50, { .reversed = false });
    RH_ScopedInstall(FurnishShop, 0x59A790, { .reversed = false });
}

// 0x593BF0 — `Interior_c_Init_0x62ae30` (Android) / `FUN_00593bf0` (Windows).
int32 Interior_c::Init(const CVector& pos) {
    assert(m_box != nullptr);

    CalcMatrix(const_cast<CVector*>(&pos));
    ResetTiles();

    // Windows FUN_00593bf0:53-58 — unconditional entity matrix allocation/refresh.
    // The original game calls CSimpleTransform::UpdateMatrix (FUN_0054f1b0) which writes the
    // placement state (m_vPosn / m_fHeading) INTO the freshly-allocated CMatrix. The previous
    // restoration mistakenly called `entity->UpdateRwMatrix()`, which goes the opposite direction
    // (pushes the existing CMatrix into the RwFrame). For a just-allocated zero-initialised
    // matrix, that would push garbage into the RwFrame instead of initialising the matrix from
    // the placement transform.
    CEntity* const entity = m_pGroup->GetEntity();
    if (entity->m_matrix == nullptr) {
        entity->AllocateMatrix();
        entity->m_placement.UpdateMatrix(entity->m_matrix);
    }
    // Local CMatrix copy is constructed but the Windows reference only uses it for the destructor
    // (`FUN_0059bcf0(entity->m_matrix)` followed by `FUN_0059acd0()` at end). Keep parity with the
    // reference's stack frame; no further reads here.
    CMatrix entityMat(entity->GetMatrix());

    if (m_box->m_type != static_cast<uint8>('c')) {
        // Windows FUN_00593bf0:62-73 — RNG seed depends on whether an EnEx is active.
        unsigned seed{};
        if (g_interiorMan.GetEnEx() == nullptr) {
            seed = static_cast<unsigned>(std::rand());
        } else {
            const int r1 = std::rand();
            const int r2 = std::rand();
            const int r3 = std::rand();
            const int r4 = std::rand();
            const int r5 = std::rand();
            const int r6 = std::rand();
            seed = static_cast<unsigned>(
                r1 * r2 * r3 + r4 * r5 * r6
                + static_cast<int>(static_cast<uint8>(m_box->m_seed)));
        }
        std::srand(seed);
    }
    (void)entityMat; // keep constructed for matching stack lifetime

    field_40C              = 0;
    m_interiorInfosCount = 0;

    switch (m_box->m_type) {
    case 0:
        FurnishShop(0);
        break;
    case 1:
        FurnishOffice();
        break;
    case 2:
        FurnishLounge();
        break;
    case 3:
        FurnishBedroom();
        break;
    case 4:
        FurnishKitchen();
        break;
    default:
        break;
    }

    CalcExitPts();

    g_interiorMan.RegisterInteriorStealIdIfNeeded(this);

    if ((m_box->m_type & 0xFEu) == 2u) {
        AddPickups();
    }

    return 1;
}

// 0x592230 — `Interior_c_Exit_0x62c5a8` / `FUN_00592230`.
void Interior_c::Exit() {
    const auto& p = m_matrix.pos;
    CPickups::RemovePickUpsInArea(p.x - 50.0f, p.x + 50.0f, p.y - 50.0f, p.y + 50.0f, p.z - 50.0f, p.z + 50.0f);
    Unfurnish();
}

// 0x593F10
CObject* Interior_c::Bedroom_AddTableItem(int32 a2, int32 a3, int32 a4, int32 a5, int32 a6, int32 a7) {
    return plugin::CallMethodAndReturn<CObject*, 0x593F10, Interior_c*, int32, int32, int32, int32, int32, int32>(this, a2, a3, a4, a5, a6, a7);
}

// 0x593FC0
void Interior_c::FurnishBedroom() {
    plugin::CallMethod<0x593FC0, Interior_c*>(this);
}

// 0x596930
CObject* Interior_c::Kitchen_FurnishEdges() {
    return plugin::CallMethodAndReturn<CObject*, 0x596930, Interior_c*>(this);
}

// 0x5970B0
void Interior_c::FurnishKitchen() {
    plugin::CallMethod<0x5970B0, Interior_c*>(this);
}

// 0x597240
CObject* Interior_c::Lounge_AddTV(int32 a2, int32 a3, int32 a4, int32 a5) {
    return plugin::CallMethodAndReturn<CObject*, 0x597240, Interior_c*, int32, int32, int32, int32>(this, a2, a3, a4, a5);
}

// 0x597430
CObject* Interior_c::Lounge_AddHifi(int32 a2, int32 a3, int32 a4, int32 a5) {
    return plugin::CallMethodAndReturn<CObject*, 0x597430, Interior_c*, int32, int32, int32, int32>(this, a2, a3, a4, a5);
}

// 0x5974E0
void Interior_c::Lounge_AddChairInfo(int32 a2, int32 a3, CEntity* entityIgnoredCollision) {
    plugin::CallMethod<0x5974E0, Interior_c*, int32, int32, CEntity*>(this, a2, a3, entityIgnoredCollision);
}

// 0x5975C0
void Interior_c::Lounge_AddSofaInfo(int32 sitType, int32 offsetX, CEntity* entityIgnoredCollision) {
    plugin::CallMethod<0x5975C0, Interior_c*, int32, int32, CEntity*>(this, sitType, offsetX, entityIgnoredCollision);
}

// 0x597740
void Interior_c::FurnishLounge() {
    plugin::CallMethod<0x597740, Interior_c*>(this);
}

// 0x599210
bool Interior_c::Office_PlaceEdgeFillers(int32 arg0, int32 a2, int32 a3, int32 a6, int32 a7) {
    return plugin::CallMethodAndReturn<bool, 0x599210, Interior_c*, int32, int32, int32, int32, int32>(this, arg0, a2, a3, a6, a7);
}

// 0x5993E0
int32 Interior_c::Office_PlaceDesk(int32 a3, int32 arg4, int32 offsetY, int32 a5, uint8 a6, int32 b) {
    return plugin::CallMethodAndReturn<int32, 0x5993E0, Interior_c*, int32, int32, int32, int32, uint8, int32>(this, a3, arg4, offsetY, a5, a6, b);
}

// 0x5995B0
int32 Interior_c::Office_PlaceEdgeDesks(int32 a2, int32 a3, int32 a4, int32 a5, int32 a6) {
    return plugin::CallMethodAndReturn<int32, 0x5995B0, Interior_c*, int32, int32, int32, int32, int32>(this, a2, a3, a4, a5, a6);
}

// 0x599770
void Interior_c::Office_FurnishEdges() {
    plugin::CallMethod<0x599770, Interior_c*>(this);
}

// 0x599960
int32 Interior_c::Office_PlaceDeskQuad(int32 a2, int32 a3, int32 a4, int32 a5) {
    return plugin::CallMethodAndReturn<int32, 0x599960, Interior_c*, int32, int32, int32, int32>(this, a2, a3, a4, a5);
}

// 0x599A30
int32 Interior_c::Office_FurnishCenter() {
    return plugin::CallMethodAndReturn<int32, 0x599A30, Interior_c*>(this);
}

// 0x599AF0
void Interior_c::FurnishOffice() {
    plugin::CallMethod<0x599AF0, Interior_c*>(this);
}

// 0x599BB0
int8 Interior_c::Shop_Place3PieceUnit(int32 a2, int32 a3, int32 a4, int32 a5, int32 a6) {
    return plugin::CallMethodAndReturn<int8, 0x599BB0, Interior_c*, int32, int32, int32, int32, int32>(this, a2, a3, a4, a5, a6);
}

// 0x599DC0
int32 Interior_c::Shop_PlaceEdgeUnits(int32 a2, int32 a3, int32 a4, int32 a5) {
    return plugin::CallMethodAndReturn<int32, 0x599DC0, Interior_c*, int32, int32, int32, int32>(this, a2, a3, a4, a5);
}

// 0x599EF0
int32 Interior_c::Shop_PlaceCounter(uint8 a2) {
    return plugin::CallMethodAndReturn<int32, 0x599EF0, Interior_c*, uint8>(this, a2);
}

// 0x59A030
void Interior_c::Shop_PlaceFixedUnits() {
    return plugin::CallMethod<0x59A030, Interior_c*>(this);
}

// 0x59A130
void Interior_c::Shop_FurnishCeiling() {
    plugin::CallMethod<0x59A130, Interior_c*>(this);
}

// 0x59A140
void Interior_c::Shop_AddShelfInfo(int32 a2, int32 a3, int32 a5) {
    plugin::CallMethod<0x59A140, Interior_c*, int32, int32, int32>(this, a2, a3, a5);
}

// 0x59A1B0
void Interior_c::Shop_FurnishEdges() {
    plugin::CallMethod<0x59A1B0, Interior_c*>(this);
}

// 0x593DB0
bool Interior_c::GetBoundingBox(FurnitureEntity_c* entity, CVector* a3) {
    return plugin::CallMethodAndReturn<bool, 0x593DB0, Interior_c*, FurnitureEntity_c*, CVector*>(this, entity, a3);
}

// 0x593910 — `Interior_c_ResetTiles_0x62b0e0` / `FUN_00593910` (offsets via `uint8_t*` match `tEffectInterior` layout).
void Interior_c::ResetTiles() {
    std::memset(field_68, 0, 900);

    const auto* box = m_box;
    if (box == nullptr) {
        return;
    }

    int8_t* const       tiles  = reinterpret_cast<int8_t*>(field_68);
    const uint8_t* const b    = reinterpret_cast<const uint8_t*>(box);
    constexpr int32     STRIDE = 0x1e;

    if (static_cast<int8_t>(b[6]) != -1) {
        int32       iVar5 = static_cast<int32>(static_cast<int8_t>(b[6]));
        const int32 iVar6 = static_cast<int32>(static_cast<int8_t>(b[7])) - iVar5;
        if (iVar6 > 0 && iVar5 >= 0 && b[2] != 0u && iVar5 + iVar6 <= static_cast<int32>(b[3])) {
            int8_t* row = tiles + iVar5;
            for (int32 iVar4 = 0; iVar4 < iVar6; iVar4++) {
                int8_t& c = row[iVar4];
                if (c != 3 && c == 0) {
                    c = 8;
                }
            }
        }
    }

    if (static_cast<int8_t>(b[8]) != -1) {
        int32       iVar5 = static_cast<int32>(static_cast<int8_t>(b[8]));
        const int32 iVar6 = static_cast<int32>(static_cast<int8_t>(b[9])) - iVar5;
        const int32 iVar7 = static_cast<int32>(b[2]) - 1;
        if (iVar6 > 0 && iVar7 >= 0 && iVar5 >= 0 && iVar5 + iVar6 <= static_cast<int32>(b[3])) {
            int8_t* row = tiles + (iVar7 * STRIDE + iVar5);
            for (int32 iVar4 = 0; iVar4 < iVar6; iVar4++) {
                int8_t& c = row[iVar4];
                if (c != 3 && c == 0) {
                    c = 8;
                }
            }
        }
    }

    if (static_cast<int8_t>(b[10]) != -1) {
        int32       iVar5 = static_cast<int32>(static_cast<int8_t>(b[10]));
        const int32 iVar6 = static_cast<int32>(static_cast<int8_t>(b[11])) - iVar5;
        const int32 iVar7 = static_cast<int32>(b[3]) - 1;
        if (iVar6 > 0 && iVar7 >= 0 && iVar5 >= 0 && iVar5 + iVar6 <= static_cast<int32>(b[2])) {
            int8_t* pc = tiles + (iVar5 * STRIDE + iVar7);
            for (int32 k = iVar6; k != 0; k--) {
                if (*pc != 3 && *pc == 0) {
                    *pc = 8;
                }
                pc += STRIDE;
            }
        }
    }

    if (static_cast<int8_t>(b[12]) != -1) {
        int32       iVar5 = static_cast<int32>(static_cast<int8_t>(b[12]));
        const int32 iVar6 = static_cast<int32>(static_cast<int8_t>(b[13])) - iVar5;
        if (iVar6 > 0 && iVar5 >= 0 && b[2] != 0u && iVar5 + iVar6 <= static_cast<int32>(b[3])) {
            int8_t* row = tiles + iVar5;
            for (int32 iVar4 = 0; iVar4 < iVar6; iVar4++) {
                int8_t& c = row[iVar4];
                if (c != 3 && c == 0) {
                    c = 9;
                }
            }
        }
    }

    if (static_cast<int8_t>(b[14]) != -1) {
        int32       iVar5 = static_cast<int32>(static_cast<int8_t>(b[14]));
        const int32 iVar6 = static_cast<int32>(static_cast<int8_t>(b[15])) - iVar5;
        const int32 iVar7 = static_cast<int32>(b[2]) - 1;
        if (iVar6 > 0 && iVar7 >= 0 && iVar5 >= 0 && iVar5 + iVar6 <= static_cast<int32>(b[3])) {
            int8_t* row = tiles + (iVar7 * STRIDE + iVar5);
            for (int32 iVar4 = 0; iVar4 < iVar6; iVar4++) {
                int8_t& c = row[iVar4];
                if (c != 3 && c == 0) {
                    c = 9;
                }
            }
        }
    }

    if (static_cast<int8_t>(b[16]) != -1) {
        int32       iVar5 = static_cast<int32>(static_cast<int8_t>(b[16]));
        const int32 iVar6 = static_cast<int32>(static_cast<int8_t>(b[17])) - iVar5;
        const int32 iVar7 = static_cast<int32>(b[3]) - 1;
        if (iVar6 > 0 && iVar7 >= 0 && iVar5 >= 0 && iVar5 + iVar6 <= static_cast<int32>(b[2])) {
            int8_t* pc = tiles + (iVar5 * STRIDE + iVar7);
            for (int32 k = iVar6; k != 0; k--) {
                if (*pc != 3 && *pc == 0) {
                    *pc = 9;
                }
                pc += STRIDE;
            }
        }
    }

    for (int32 iStack_8 = 0; iStack_8 < 3; iStack_8++) {
        const int8_t cVar1 = static_cast<int8_t>(b[0x12 + iStack_8]);
        if (cVar1 == -1) {
            continue;
        }
        const int8_t cVar2 = static_cast<int8_t>(b[0x15 + iStack_8]);
        if (cVar2 == -1) {
            continue;
        }
        const int32 innerW   = static_cast<int32>(static_cast<int8_t>(b[0x1b + iStack_8]));
        int32       rowCount = static_cast<int32>(static_cast<int8_t>(b[0x18 + iStack_8]));
        const int32 iVar6    = static_cast<int32>(cVar2);
        const int32 iVar5    = static_cast<int32>(cVar1);
        if (iVar5 < 0 || iVar6 < 0 || iVar5 + rowCount > static_cast<int32>(b[2]) || iVar6 + innerW > static_cast<int32>(b[3]) || rowCount <= 0) {
            continue;
        }
        int32 rowOff = iVar5 * STRIDE + iVar6;
        do {
            for (int32 inner = 0; inner < innerW; inner++) {
                int8_t& c = tiles[rowOff + inner];
                if (c != 3 && c == 0) {
                    c = 11;
                }
            }
            rowOff += STRIDE;
            rowCount--;
        } while (rowCount != 0);
    }
}

// 0x5934E0
CObject* Interior_c::PlaceObject(uint8 isStealable, Furniture_c* furniture, float offsetX, float offsetY, float offsetZ, float rotationZ) {
    return plugin::CallMethodAndReturn<CObject*, 0x5934E0, Interior_c*, uint8, Furniture_c*, float, float, float, float>(this, isStealable, furniture, offsetX, offsetY, offsetZ,
                                                                                                                         rotationZ);
}

// 0x5913B0 — `FUN_005913b0`.
FurnitureEntity_c* Interior_c::GetFurnitureEntity(CEntity* entity) {
    for (auto* fe = m_list.GetHead(); fe != nullptr; fe = m_list.GetNext(fe)) {
        if (fe->m_entity == entity) {
            return fe;
        }
    }
    return nullptr;
}

// 0x5913E0 — `Interior_c_IsPtInside_0x62cdec` / `FUN_005913e0`.
bool Interior_c::IsPtInside(const CVector& pt, CVector bias) {
    // Windows FUN_005913e0 unconditionally derefs m_box; the project never invokes IsPtInside on a
    // partially-initialised interior, so an assert is appropriate per "no silent early-return" rule.
    assert(m_box != nullptr);

    const float fx = pt.x - m_matrix.pos.x;
    const float fy = pt.y - m_matrix.pos.y;
    const float fz = pt.z - m_matrix.pos.z;

    const float halfW = static_cast<float>(m_box->m_width) * 0.5f + bias.x;
    const float dotR  = std::fabs(m_matrix.right.x * fx + m_matrix.right.y * fy + m_matrix.right.z * fz);
    if (halfW < dotR) {
        return false;
    }

    const float halfD = static_cast<float>(m_box->m_depth) * 0.5f + bias.y;
    const float dotU  = std::fabs(m_matrix.up.x * fx + m_matrix.up.y * fy + m_matrix.up.z * fz);
    if (halfD < dotU) {
        return false;
    }

    const float halfH = static_cast<float>(m_box->m_height) * 0.5f + bias.z;
    const float dotA  = std::fabs(m_matrix.at.x * fx + m_matrix.at.y * fy + m_matrix.at.z * fz);
    if (halfH < dotA) {
        return false;
    }
    return true;
}

// 0x5914D0 — `Interior_c_CalcMatrix_0x62aff4` / `FUN_005914d0`.
void Interior_c::CalcMatrix(CVector* translation) {
    // Windows FUN_005914d0 unconditionally derefs m_box and translation; preserve invariants via assert.
    assert(m_box != nullptr);
    assert(translation != nullptr);

    RwV3d       axis{ 0.f, 0.f, 1.f };
    RwMatrix&   rw = m_matrix;

    rw.right = { 1.f, 0.f, 0.f };
    rw.up    = { 0.f, 1.f, 0.f };
    rw.at    = { 0.f, 0.f, 1.f };
    rw.pos   = { 0.f, 0.f, 0.f };
    rw.flags |= 0x20003u;

    RwMatrixRotate(&rw, &axis, m_box->m_rot, rwCOMBINEREPLACE);

    RwV3d tr{ translation->x, translation->y, translation->z };
    RwMatrixTranslate(&rw, &tr, rwCOMBINEPOSTCONCAT);

    RwMatrix baked = rw;

    // Windows FUN_005914d0:44-49 — entity is taken unconditionally; the gate is on the RwObject of the
    // entity (the parent frame). When the entity has no RwObject the multiply is still invoked, just
    // with a NULL parent (RwMatrixMultiply updates the destination's internal type/optimization flags
    // even when one operand is NULL, so we cannot replace the call with a plain copy without
    // diverging from binary semantics).
    CEntity* const ent       = m_pGroup->GetEntity();
    RwMatrix* const parentLw = ent->m_pRwObject ? ent->GetModellingMatrix() : nullptr;

    // Aliasing-safe: `baked` is a stack copy of m_matrix taken before the multiply, so this works
    // even when parentLw points to m_matrix itself.
    RwMatrixMultiply(&m_matrix, &baked, parentLw);
}

// 0x591590
void Interior_c::Furnish() {
    plugin::CallMethod<0x591590, Interior_c*>(this);
}

// 0x5915D0
void Interior_c::Unfurnish() {
    plugin::CallMethod<0x5915D0, Interior_c*>(this);
}

// 0x591680
int8 Interior_c::CheckTilesEmpty(int32 a1, int32 a2, int32 a3, int32 a4, uint8 a5) {
    return plugin::CallMethodAndReturn<int8, 0x591680, Interior_c*, int32, int32, int32, int32, uint8>(this, a1, a2, a3, a4, a5);
}

// 0x591700
void Interior_c::SetTilesStatus(int32 a, int32 b, int32 a3, int32 a4, int32 a5, int8 a6) {
    plugin::CallMethod<0x591700, Interior_c*, int32, int32, int32, int32, int32, int8>(this, a, b, a3, a4, a5, a6);
}

// 0x5917C0
void Interior_c::SetCornerTiles(int32 a4, int32 a3, int32 a5, uint8 a6) {
    plugin::CallMethod<0x5917C0, Interior_c*, int32, int32, int32, uint8>(this, a4, a3, a5, a6);
}

// 0x5918E0
int32 Interior_c::GetTileStatus(int32 x, int32 y) {
    return plugin::CallMethodAndReturn<int32, 0x5918E0, Interior_c*, int32, int32>(this, x, y);
}

// 0x591920
int32 Interior_c::GetNumEmptyTiles(int32 a2, int32 a3, int32 a4, int32 a5) {
    return plugin::CallMethodAndReturn<int32, 0x591920, Interior_c*, int32, int32, int32, int32>(this, a2, a3, a4, a5);
}

// 0x591B20
int32 Interior_c::GetRandomTile(int32 a2, int32* a3, int32* a4) {
    return plugin::CallMethodAndReturn<int32, 0x591B20, Interior_c*, int32, int32*, int32*>(this, a2, a3, a4);
}

// 0x59A590
void Interior_c::Shop_FurnishAisles() {
    plugin::CallMethod<0x59A590, Interior_c*>(this);
}

// 0x591BD0
CVector* Interior_c::GetTileCentre(float offsetX, float offsetY, CVector* pointsIn) {
    return plugin::CallMethodAndReturn<CVector*, 0x591BD0, Interior_c*, float, float, CVector*>(this, offsetX, offsetY, pointsIn);
}

// 0x591D20
void Interior_c::AddGotoPt(int32 a, int32 b, float a3, float a4) {
    plugin::CallMethod<0x591D20, Interior_c*, int32, int32, float, float>(this, a, b, a3, a4);
}

// 0x591E40
bool Interior_c::AddInteriorInfo(int32 actionType, float offsetX, float offsetY, int32 direction, CEntity* entityIgnoredCollision) {
    return plugin::CallMethodAndReturn<bool, 0x591E40, Interior_c*, int32, float, float, int32, CEntity*>(this, actionType, offsetX, offsetY, direction, entityIgnoredCollision);
}

// 0x591F90
void Interior_c::AddPickups() {
    plugin::CallMethod<0x591F90, Interior_c*>(this);
}

// 0x5922C0
void Interior_c::FindBoundingBox(int32 a1, int32 a2, int32* a3, int32* a4, int32* a5, int32* a6, int32* a7) {
    plugin::CallMethod<0x5922C0, Interior_c*, int32, int32, int32*, int32*, int32*, int32*, int32*>(this, a1, a2, a3, a4, a5, a6, a7);
}

// 0x5924A0
void Interior_c::CalcExitPts() {
    plugin::CallMethod<0x5924A0, Interior_c*>(this);
}

// 0x5929F0
bool Interior_c::IsVisible() {
    return plugin::CallMethodAndReturn<bool, 0x5929F0, Interior_c*>(this);
}

// 0x592AA0
void Interior_c::PlaceFurniture(Furniture_c* a1, int32 a2, int32 a3, float a4, int32 a5, int32 a6, int32* a7, int32* a8, uint8 a9) {
    plugin::CallMethod<0x592AA0, Interior_c*, Furniture_c*, int32, int32, float, int32, int32, int32*, int32*, uint8>(this, a1, a2, a3, a4, a5, a6, a7, a8, a9);
}

// 0x593120
void Interior_c::PlaceFurnitureOnWall(int32 furnitureGroupId, int32 furnitureSubgroupId, int32 furnitureId, float a5, int32 a6, int32 a7, int32 a8, int32 a9, int32* a10,
                                      int32* a11, int32* a12, int32* a13, int32* a14, int32* a15) {
    plugin::CallMethod<0x593120, Interior_c*, int32, int32, int32, float, int32, int32, int32, int32, int32*, int32*, int32*, int32*, int32*, int32*>(
        this, furnitureGroupId, furnitureSubgroupId, furnitureId, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15);
}

// 0x593340
void Interior_c::PlaceFurnitureInCorner(int32 furnitureGroupId, int32 furnitureSubgroupId, int32 id, float a4, int32 a5, int32 a6, int32 a2, int32* a9, int32* a10, int32* a11,
                                        int32* a12, int32* a13) {
    plugin::CallMethod<0x593340, Interior_c*, int32, int32, int32, float, int32, int32, int32, int32*, int32*, int32*, int32*, int32*>(this, furnitureGroupId, furnitureSubgroupId,
                                                                                                                                       id, a4, a5, a6, a2, a9, a10, a11, a12, a13);
}

// 0x591C50
bool Interior_c::FindEmptyTiles(int32 a3, int32 a4, int32* arg8, int32* a5) {
    return plugin::CallMethodAndReturn<bool, 0x591C50, Interior_c*, int32, int32, int32*, int32*>(this, a3, a4, arg8, a5);
}

// 0x59A790
void Interior_c::FurnishShop(int32 a2) {
    plugin::CallMethod<0x59A790, Interior_c*, int32>(this, a2);
}
