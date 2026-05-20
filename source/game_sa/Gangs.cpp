#include "StdInc.h"

#include "Gangs.h"

#include "CarCtrl.h"
#include "Enums/eModelID.h"
#include "Population.h"
#include "Streaming.h"

void CGangs::InjectHooks() {
    RH_ScopedClass(CGangs);
    RH_ScopedCategoryGlobal();

    RH_ScopedInstall(Initialise, 0x5DE680);
    RH_ScopedInstall(Load, 0x5D3A90);
    RH_ScopedInstall(Save, 0x5D3A60);
    RH_ScopedInstall(SetGangWeapons, 0x5DE550);
    RH_ScopedInstall(ChooseGangPedModel, 0x5DE5A0, { .reversed = true });
    RH_ScopedInstall(GetWillAttackPlayerWithCops, 0x5DE500);
    RH_ScopedInstall(SetWillAttackPlayerWithCops, 0x5DE4E0);
    RH_ScopedInstall(SetGangPedModelOverride, 0x5DE580);
}

// 0x5DE680
void CGangs::Initialise() {
    SetGangWeapons(GANG_BALLAS,     WEAPON_PISTOL,       WEAPON_MICRO_UZI, WEAPON_UNARMED);
    SetGangWeapons(GANG_GROVE,      WEAPON_PISTOL,       WEAPON_UNARMED,   WEAPON_UNARMED);
    SetGangWeapons(GANG_VAGOS,      WEAPON_PISTOL,       WEAPON_UNARMED,   WEAPON_UNARMED);
    SetGangWeapons(GANG_DANANGBOYS, WEAPON_PISTOL,       WEAPON_MICRO_UZI, WEAPON_UNARMED);
    SetGangWeapons(GANG_MAFIA,      WEAPON_DESERT_EAGLE, WEAPON_UNARMED,   WEAPON_UNARMED);
    SetGangWeapons(GANG_TRIAD,      WEAPON_PISTOL,       WEAPON_AK47,      WEAPON_UNARMED);
    SetGangWeapons(GANG_AZTECAS,    WEAPON_PISTOL,       WEAPON_MICRO_UZI, WEAPON_UNARMED);
}

// 0x5D3A90
bool CGangs::Load() {
    for (auto& gang : Gang) {
        CGenericGameStorage::LoadDataFromWorkBuffer(gang);
    }
    return true;
}

// 0x5D3A60
bool CGangs::Save() {
    for (auto& gang : Gang) {
        CGenericGameStorage::SaveDataToWorkBuffer(gang);
    }
    return true;
}

// 0x5DE550
void CGangs::SetGangWeapons(int16 gangId, eWeaponType weapId1, eWeaponType weapId2, eWeaponType weapId3) {
    Gang[gangId].SetWeapons({ weapId1, weapId2, weapId3 });
}

// 0x5DE5A0 — port of `FUN_005de5a0`. Picks a streamed-in ped model for the requested gang.
// Windows treats `m_PedGroups` as a flat int16 array indexed by `group * 21 + col` and
// `m_TranslationArray` as a flat int32 array indexed by `(gangIdx * 3 + CurrentWorldZone)`.
eModelID CGangs::ChooseGangPedModel(eGangID gangId) {
    const auto worldZone = static_cast<int32>(CPopulation::CurrentWorldZone);

    // Branch 1: ped-model override path returns the FIRST model of the gang's per-world-zone group.
    if (Gang[gangId].m_nPedModelOverride != -1) {
        const auto group = CPopulation::GetGangGroupId(gangId, worldZone);
        return static_cast<eModelID>(CPopulation::m_PedGroups[group][0]);
    }

    // Branch 2: sequence-driven streamed model lookup.
    const auto baseGroup = CPopulation::GetGangGroupId(gangId, 0);
    const auto numPeds   = static_cast<int32>(CPopulation::m_nNumPedsInGroup[baseGroup]);
    CCarCtrl::InitSequence(numPeds);
    if (numPeds <= 0) {
        return MODEL_INVALID;
    }

    const auto group = CPopulation::GetGangGroupId(gangId, worldZone);
    for (int32 i = 0; i < numPeds; i++) {
        const auto seqElem = CCarCtrl::FindSequenceElement(i);
        const auto model   = static_cast<eModelID>(CPopulation::m_PedGroups[group][seqElem]);
        if (CStreaming::GetInfo(model).IsLoaded()) {
            return model;
        }
    }
    return MODEL_INVALID;
}

// unused (0x5DE500)
bool CGangs::GetWillAttackPlayerWithCops(ePedType pedType) {
    assert(IsPedTypeGang(pedType));
    return GangAttackWithCops[pedType - PED_TYPE_GANG1];
}

// unused (0x5DE4E0)
void CGangs::SetWillAttackPlayerWithCops(ePedType pedType, bool attackPlayerWithCops) {
    assert(IsPedTypeGang(pedType));
    GangAttackWithCops[pedType - PED_TYPE_GANG1] = attackPlayerWithCops;
}

// unused (0x5DE580)
void CGangs::SetGangPedModelOverride(int16 gangId, int8 pedModelOverride) {
    Gang[gangId].m_nPedModelOverride = pedModelOverride;
}
