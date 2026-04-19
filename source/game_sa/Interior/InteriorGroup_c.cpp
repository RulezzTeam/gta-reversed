#include "StdInc.h"

#include "InteriorGroup_c.h"

#include "Interior_c.h"
#include "InteriorInfo_t.h"
#include "InteriorManager_c.h"

#include "Animation/AnimManager.h"
#include "Entity/Ped/Ped.h"
#include "PathFind.h"
#include "Population.h"
#include "Streaming.h"

#include <vector>

void InteriorGroup_c::InjectHooks() {
    RH_ScopedClass(InteriorGroup_c);
    RH_ScopedCategory("Interior");

    // RH_ScopedInstall(Constructor, 0x597FE0, { .reversed = false });
    // RH_ScopedInstall(Destructor, 0x597FF0, { .reversed = false });

    RH_ScopedInstall(Init, 0x5947E0, { .reversed = true });
    RH_ScopedInstall(Update, 0x5968E0, { .reversed = true });
    RH_ScopedInstall(SetupPeds, 0x596890, { .reversed = true });
    RH_ScopedInstall(UpdatePeds, 0x596830, { .reversed = true });
    RH_ScopedInstall(SetupHousePeds, 0x5965E0, { .reversed = false });
    RH_ScopedInstall(SetupPaths, 0x595590, { .reversed = false });
    RH_ScopedInstall(ArePathsLoaded, 0x595380, { .reversed = false });
    RH_ScopedInstall(Setup, 0x595320, { .reversed = true });
    RH_ScopedInstall(Exit, 0x595290, { .reversed = true });
    RH_ScopedInstall(ContainsInteriorType, 0x595250, { .reversed = true });
    RH_ScopedInstall(CalcIsVisible, 0x595200, { .reversed = true });
    RH_ScopedInstall(DereferenceAnims, 0x595160);
    RH_ScopedInstall(ReferenceAnims, 0x5950D0);
    RH_ScopedInstall(UpdateOfficePeds, 0x594E90, { .reversed = false });
    RH_ScopedInstall(RemovePed, 0x594E30, { .reversed = true });
    RH_ScopedInstall(SetupShopPeds, 0x594C10, { .reversed = false });
    RH_ScopedInstall(SetupOfficePeds, 0x594BF0, { .reversed = true });
    RH_ScopedInstall(GetEntity, 0x594BD0, { .reversed = true });
    RH_ScopedInstall(GetPed, 0x594B90, { .reversed = true });
    RH_ScopedInstall(FindClosestInteriorInfo, 0x594A50, { .reversed = true });
    RH_ScopedInstall(FindInteriorInfo, 0x594970, { .reversed = true });
    RH_ScopedInstall(GetNumInteriorInfos, 0x594920, { .reversed = true });
    RH_ScopedInstall(GetRandomInterior, 0x5948C0, { .reversed = true });
    RH_ScopedInstall(AddInterior, 0x594840, { .reversed = true });
}

// 0x5947E0
void InteriorGroup_c::Init(CEntity* entity, int32 id) {
    rng::fill(m_interiors, nullptr);
    rng::fill(m_peds, nullptr);
    rng::fill(m_pedsToRemove, nullptr);
    m_numInteriors        = 0;
    m_pathSetupComplete   = 0;
    m_updatePeds          = 0;
    m_animBlockReferenced = 0;
    m_isVisible           = false;
    m_lastIsVisible       = false;
    m_pEntity               = entity;
    m_groupId               = static_cast<uint8>(id);
}

// 0x594840
int32 InteriorGroup_c::AddInterior(Interior_c* interior) {
    for (auto*& slot : m_interiors) {
        if (slot == nullptr) {
            slot = interior;
            m_numInteriors++;
            return 1;
        }
    }
    return 0;
}

// 0x594BD0
CEntity* InteriorGroup_c::GetEntity() {
    return m_pEntity;
}

// 0x594B90
CPed* InteriorGroup_c::GetPed(int32 idx) {
    return m_peds[idx];
}

// 0x595250
int8 InteriorGroup_c::ContainsInteriorType(int32 interiorType) {
    for (auto* inter : m_interiors) {
        if (inter == nullptr || inter->m_box == nullptr) {
            continue;
        }
        if (static_cast<int32>(inter->m_box->m_type) == interiorType) {
            return 1;
        }
    }
    return 0;
}

// 0x595320
void InteriorGroup_c::Setup() {
    if (ContainsInteriorType(2)) {
        m_groupType = static_cast<uint8>(eInteriorGroupType::HOUSE);
    } else {
        const auto has0 = ContainsInteriorType(0);
        const auto has6 = ContainsInteriorType(6);
        if (has0 == 0 && has6 == 0) {
            const auto has1 = ContainsInteriorType(1);
            m_groupType       = has1 ? static_cast<uint8>(eInteriorGroupType::OFFICE) : 0xFFu;
        } else {
            m_groupType = static_cast<uint8>(eInteriorGroupType::SHOP);
        }
    }
    ReferenceAnims();
}

// 0x595200
int8 InteriorGroup_c::CalcIsVisible() {
    m_lastIsVisible = m_isVisible;
    m_isVisible     = false;
    for (int32 i = 0; i < m_numInteriors; i++) {
        if (m_interiors[i] != nullptr && m_interiors[i]->IsVisible()) {
            m_isVisible = true;
            return 1;
        }
    }
    return 0;
}

// 0x5968E0 — `FUN_005968e0`
void InteriorGroup_c::Update() {
    CalcIsVisible();
    if (m_pathSetupComplete == 0) {
        SetupPaths();
        if (m_pathSetupComplete != 0) {
            goto lab_96903;
        }
        goto lab_96914;
    }
lab_96903:
    if (m_updatePeds == 0) {
        SetupPeds();
    }
lab_96914:
    if (m_updatePeds == 0) {
        ReferenceAnims();
        return;
    }
    UpdatePeds();
    ReferenceAnims();
}

// 0x596890
void InteriorGroup_c::SetupPeds() {
    if (m_EnEx == nullptr || !g_interiorMan.ArePedsEnabled()) {
        return;
    }
    switch (static_cast<eInteriorGroupType>(m_groupType)) {
    case eInteriorGroupType::HOUSE:
        SetupHousePeds();
        break;
    case eInteriorGroupType::SHOP:
        SetupShopPeds();
        break;
    case eInteriorGroupType::OFFICE:
        SetupOfficePeds();
        break;
    default:
        break;
    }
    m_updatePeds = 1;
}

// 0x594BF0
void InteriorGroup_c::SetupOfficePeds() {
    CStreaming::StreamPedsForInterior(2);
    CStreaming::LoadAllRequestedModels(false);
    m_numPeds = 0;
}

// 0x596830
void InteriorGroup_c::UpdatePeds() {
    if (m_EnEx == nullptr || !g_interiorMan.ArePedsEnabled()) {
        return;
    }
    for (auto*& ped : m_pedsToRemove) {
        if (ped == nullptr) {
            continue;
        }
        if (ped->IsPointerValid()) {
            RemovePed(ped);
        }
        ped = nullptr;
    }
    if (m_groupType != 0u && static_cast<eInteriorGroupType>(m_groupType) == eInteriorGroupType::OFFICE) {
        UpdateOfficePeds();
    }
}

// 0x594E30
int8 InteriorGroup_c::RemovePed(CPed* ped) {
    for (int32 i = 0; i < 16; i++) {
        if (m_peds[i] != ped) {
            continue;
        }
        CPopulation::RemovePed(ped);
        m_peds[i] = nullptr;
        m_numPeds--;
        return 1;
    }
    return 0;
}

// 0x595290 — `InteriorGroup_c_Exit_0x62f82c` (Android)
int8 InteriorGroup_c::Exit() {
    for (auto*& inter : m_interiors) {
        if (inter != nullptr) {
            inter->Exit();
            g_interiorMan.ReturnInteriorToPool(inter);
            inter = nullptr;
        }
    }
    m_numInteriors = 0;

    for (int32 i = 0; i < 16; i++) {
        if (m_peds[i] == nullptr) {
            continue;
        }
        if (m_peds[i]->IsPointerValid()) {
            if (!m_peds[i]->IsAlive()) {
                g_interiorMan.SetInteriorPedAliveState((size_t)i, false);
            }
            CPopulation::RemovePed(m_peds[i]);
        } else {
            g_interiorMan.SetInteriorPedAliveState((size_t)i, false);
        }
        m_peds[i] = nullptr;
    }
    m_numPeds = 0;

    ThePaths.RemoveInterior(m_id);

    DereferenceAnims();
    return 1;
}

// 0x595160
void InteriorGroup_c::DereferenceAnims() {
    if (!m_animBlockReferenced) {
        return;
    }
    int32 blockIndex = 0;
    if (static_cast<uint32>(m_groupType) < 3u) {
        blockIndex = CAnimManager::GetAnimationBlockIndex(GetAnimBlockName());
    }
    CAnimManager::RemoveAnimBlockRef(blockIndex);
    m_animBlockReferenced = false;
}

// 0x5950D0
void InteriorGroup_c::ReferenceAnims() {
    if (m_animBlockReferenced) {
        return;
    }
    if (static_cast<uint32>(m_groupType) >= 3u) {
        return;
    }
    const auto animBlkIdx = CAnimManager::GetAnimationBlockIndex(GetAnimBlockName());
    if (CStreaming::IsModelLoaded(IFPToModelId(animBlkIdx))) {
        CAnimManager::AddAnimBlockRef(animBlkIdx);
        m_animBlockReferenced = true;
    } else {
        CStreaming::RequestModel(IFPToModelId(animBlkIdx), STREAMING_KEEP_IN_MEMORY);
    }
}

// 0x595590
int8 InteriorGroup_c::SetupPaths() {
    return plugin::CallMethodAndReturn<int8, 0x595590, InteriorGroup_c*>(this);
}

// 0x595380
int8 InteriorGroup_c::ArePathsLoaded() {
    return plugin::CallMethodAndReturn<int8, 0x595380, InteriorGroup_c*>(this);
}

// 0x5965E0
int32 InteriorGroup_c::SetupHousePeds() {
    return plugin::CallMethodAndReturn<int32, 0x5965E0, InteriorGroup_c*>(this);
}

// 0x594C10
int32 InteriorGroup_c::SetupShopPeds() {
    return plugin::CallMethodAndReturn<int32, 0x594C10, InteriorGroup_c*>(this);
}

// 0x594E90
void InteriorGroup_c::UpdateOfficePeds() {
    plugin::CallMethod<0x594E90, InteriorGroup_c*>(this);
}

// 0x594920
int32 InteriorGroup_c::GetNumInteriorInfos(int32 infoType) {
    int32 count{};
    for (auto* inter : m_interiors) {
        if (inter == nullptr) {
            continue;
        }
        for (int32 j = 0; j < inter->m_interiorInfosCount; j++) {
            if (static_cast<int8>(inter->m_interiorInfos[j].Type) == static_cast<int8>(infoType)) {
                count++;
            }
        }
    }
    return count;
}

// 0x5948C0
int32 InteriorGroup_c::GetRandomInterior() {
    int32 indices[8]{};
    int32 n{};
    for (int32 i = 0; i < 8; i++) {
        if (m_interiors[i] != nullptr) {
            indices[n++] = i;
        }
    }
    if (n == 0) {
        return 0;
    }
    const auto pick = indices[CGeneral::GetRandomNumberInRange(0, n - 1)];
    return static_cast<int32>(reinterpret_cast<uintptr_t>(m_interiors[pick]));
}

// 0x594970
bool InteriorGroup_c::FindInteriorInfo(eInteriorInfoType infoType, InteriorInfo_t** outInfo, Interior_c** outInterior) {
    struct Match {
        InteriorInfo_t* info;
        Interior_c*     inter;
    };
    std::vector<Match> matches;
    const auto         want = static_cast<int8>(infoType);

    for (auto* inter : m_interiors) {
        if (inter == nullptr) {
            continue;
        }
        for (int32 j = 0; j < inter->m_interiorInfosCount; j++) {
            auto& inf = inter->m_interiorInfos[j];
            if (static_cast<int8>(inf.Type) == want && !inf.IsInUse) {
                matches.push_back({ &inf, inter });
            }
        }
    }
    if (matches.empty()) {
        return false;
    }
    const auto& m = matches[CGeneral::GetRandomNumberInRange(0u, (uint32)matches.size() - 1u)];
    *outInfo     = m.info;
    *outInterior = m.inter;
    return true;
}

// 0x594A50
bool InteriorGroup_c::FindClosestInteriorInfo(int32 infoType, CVector point, float maxDist, InteriorInfo_t** outInfo, Interior_c** outInterior, float* outDistSqr) {
    const float maxDistSqr = maxDist * maxDist;

    InteriorInfo_t* bestInfo{};
    Interior_c*     bestInter{};
    float           bestD = 999'999.f;

    for (auto* inter : m_interiors) {
        if (inter == nullptr || !inter->IsPtInside(point, {})) {
            continue;
        }
        for (int32 j = 0; j < inter->m_interiorInfosCount; j++) {
            auto& inf = inter->m_interiorInfos[j];
            if ((infoType != -1 && static_cast<int8>(inf.Type) != static_cast<int8>(infoType)) || inf.IsInUse) {
                continue;
            }
            const float dx = point.x - inf.Pos.x;
            const float dy = point.y - inf.Pos.y;
            const float dz = point.z - inf.Pos.z;
            const float d  = dx * dx + dy * dy + dz * dz;
            if (d < maxDistSqr && d < bestD) {
                bestD    = d;
                bestInfo = &inf;
                bestInter = inter;
            }
        }
    }

    if (bestInfo == nullptr) {
        return false;
    }
    *outInfo     = bestInfo;
    *outInterior = bestInter;
    if (outDistSqr != nullptr) {
        *outDistSqr = bestD;
    }
    return true;
}

const char* InteriorGroup_c::GetAnimBlockName() {
    switch (static_cast<eInteriorGroupType>(m_groupType)) {
    case eInteriorGroupType::HOUSE:  return "int_house";
    case eInteriorGroupType::SHOP:   return "int_shop";
    case eInteriorGroupType::OFFICE: return "int_office";
    default:                         NOTSA_UNREACHABLE();
    }
}
