#include "StdInc.h"

#include "FurnitureSubGroup_c.h"

#include "FurnitureManager_c.h"
#include "General.h"
#include "ModelInfo.h"

namespace {

constexpr float RAND16_TO_UNIT = 1.0f / 65536.0f;

//! Android / script convention: pick any wealth band (`uint8` max).
constexpr uint8 kAnyWealthRating = 255u;

auto CeilFurnitureDim(float v) -> int8 {
    const auto base = static_cast<int32>(v);
    return static_cast<int8_t>((v - static_cast<float>(base) >= 0.02f) ? (base + 1) : base);
}

auto RandomListIndex(int32 numItems) -> int32 {
    if (numItems <= 0) {
        return 0;
    }
    const auto u = static_cast<uint32>(CGeneral::GetRandomNumber());
    return static_cast<int32>(static_cast<float>(u & 0xFFFFu) * RAND16_TO_UNIT * static_cast<float>(numItems));
}

} // namespace

void FurnitureSubGroup_c::InjectHooks() {
    RH_ScopedClass(FurnitureSubGroup_c);
    RH_ScopedCategory("Interior");

    RH_ScopedInstall(GetFurniture, 0x590EE0, { .reversed = true });
    RH_ScopedInstall(GetRandomId, 0x590FD0, { .reversed = true });
    RH_ScopedInstall(AddFurniture, 0x5C00C0, { .reversed = true });
}

// 0x5C00C0 — see `FurnitureSubGroup_c_AddFurniture_0x6627e4` (Android) / `FUN_005c00c0` (Windows).
bool FurnitureSubGroup_c::AddFurniture(uint16 modelId, int16 id, uint8 wealthMin, uint8 wealthMax, uint8 maxAng) {
    if (FurnitureManager_c::CurrFurnitureId() >= FurnitureManager_c::GetFurnitureStore().size()) {
        return false;
    }

    const auto idx = static_cast<size_t>(FurnitureManager_c::CurrFurnitureId()++);
    auto&      slot = FurnitureManager_c::GetFurnitureStore()[idx];
    slot             = Furniture_c{};

    const auto* const mi = CModelInfo::GetModelInfo(modelId);
    if (!mi) {
        return false;
    }

    const auto* colModel = mi->GetColModel();
    if (!colModel) {
        return false;
    }

    const auto& bb = colModel->m_boundBox;
    float         w{};
    float         d{};
    if (!m_bCanSteal) {
        w = bb.m_vecMax.x + 0.5f;
        d = bb.m_vecMax.y + 0.5f;
    } else {
        w = bb.m_vecMax.x - bb.m_vecMin.x;
        d = bb.m_vecMax.y - bb.m_vecMin.y;
    }

    slot.m_nModelId                 = static_cast<int16>(modelId);
    slot.m_nId                      = id;
    slot.m_nWealthMin               = static_cast<int8>(wealthMin);
    slot.m_nWealthMax               = static_cast<int8>(wealthMax);
    slot.m_nMaxAng                  = static_cast<int8>(maxAng);
    slot.m_nWidthX                  = CeilFurnitureDim(w);
    slot.m_nWidthY                  = CeilFurnitureDim(d);
    slot.m_bCanPlaceInFrontOfWindow = m_bCanPlaceInFrontOfWindow;
    slot.m_bIsTall                  = m_bIsTall;
    slot.m_bCanSteal                = m_bCanSteal;

    m_Furnitures.AddItem(&slot);
    return true;
}

// 0x590EE0
Furniture_c* FurnitureSubGroup_c::GetFurniture(int16 id, uint8 wealth) {
    if (id >= 0) {
        for (auto* f = m_Furnitures.GetHead(); f; f = m_Furnitures.GetNext(f)) {
            if (f->m_nId == id) {
                return f;
            }
        }
        return nullptr;
    }

    if (wealth == kAnyWealthRating) {
        const auto n = static_cast<int32>(m_Furnitures.GetNumItems());
        if (n <= 0) {
            return nullptr;
        }
        const auto idx = RandomListIndex(n);
        return m_Furnitures.GetItemOffset(true, idx);
    }

    int32 matchCount{};
    for (auto* f = m_Furnitures.GetHead(); f; f = m_Furnitures.GetNext(f)) {
        if (static_cast<uint8>(f->m_nWealthMin) <= wealth && wealth <= static_cast<uint8>(f->m_nWealthMax)) {
            ++matchCount;
        }
    }
    if (matchCount <= 0) {
        return nullptr;
    }

    const auto pick = RandomListIndex(matchCount);
    int32      cur{};
    for (auto* f = m_Furnitures.GetHead(); f; f = m_Furnitures.GetNext(f)) {
        if (static_cast<uint8>(f->m_nWealthMin) <= wealth && wealth <= static_cast<uint8>(f->m_nWealthMax)) {
            if (cur == pick) {
                return f;
            }
            ++cur;
        }
    }
    return nullptr;
}

// 0x590FD0
int32 FurnitureSubGroup_c::GetRandomId(uint8 wealth) {
    const auto* const f = GetFurniture(-1, wealth);
    return f ? static_cast<int32>(f->m_nId) : -1;
}

void FurnitureSubGroup_c::Exit() {
    m_Furnitures.RemoveAll();
}
