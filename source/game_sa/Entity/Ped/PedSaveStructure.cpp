#include "StdInc.h"

#include "PedSaveStructure.h"

#include "EntryExit.h"
#include "EntryExitManager.h"
#include "Enums/eModelID.h"
#include "eWeaponSkill.h"
#include "Streaming.h"
#include "WeaponInfo.h"

/*!
 * @addr 0x5D43D0
 */
void CPedSaveStructure::Construct(CPed* ped) {
    m_pos = ped->GetPosition();

    m_health = ped->m_fHealth;
    m_armor  = ped->m_fArmour;

    m_createdBy = static_cast<ePedCreatedBy>(ped->GetCreatedBy());

    m_activeWeaponSlot = static_cast<int8>(ped->m_nActiveWeaponSlot);
    m_areaCode           = static_cast<int8>(ped->GetAreaCode());

    m_nFightingStyle       = static_cast<uint8>(ped->m_nFightingStyle);
    m_nAllowedAttackMoves  = ped->m_nAllowedAttackMoves;

    m_nExitIndex = -1;
    if (ped->m_pEnex) {
        const CEntryExit* const ref = ped->m_pEnex->m_pLink ? ped->m_pEnex->m_pLink : ped->m_pEnex;
        if (ref->m_nArea.get_underlying() != 0) {
            m_nExitIndex = static_cast<int32>(CEntryExitManager::GetPool()->GetIndex(ped->m_pEnex));
        }
    }

    // Windows 0x5D43D0: m_aWeapons copied last (after exit-index logic).
    rng::copy(ped->m_aWeapons, m_weapons);
}

/*!
 * @addr 0x5D44B0
 */
void CPedSaveStructure::Extract(CPed* ped) {
    ped->SetPosn(m_pos);

    ped->m_fHealth = m_health;
    ped->m_fArmour = m_armor;

    ped->m_nActiveWeaponSlot = static_cast<uint8>(m_activeWeaponSlot);

    ped->SetCharCreatedBy(m_createdBy);

    // Windows 0x5D44B0 lines 48-49: m_nFightingStyle / m_nAllowedAttackMoves applied BEFORE the weapon
    // loop (some `GiveWeapon` paths read these for animation-style selection).
    ped->m_nFightingStyle      = static_cast<eFightingStyle>(m_nFightingStyle);
    ped->m_nAllowedAttackMoves = m_nAllowedAttackMoves;

    for (size_t slot = 0; slot < NUM_WEAPON_SLOTS; slot++) {
        const auto wt = m_weapons[slot].m_Type;
        if (wt == WEAPON_UNARMED) {
            continue;
        }

        const auto* const wi = CWeaponInfo::GetWeaponInfo(wt, eWeaponSkill::STD);
        if (wi->m_nModelId1 != MODEL_INVALID) {
            CStreaming::RequestModel(wi->m_nModelId1, STREAMING_KEEP_IN_MEMORY);
            CStreaming::LoadAllRequestedModels(false);
        }
        if (wi->m_nModelId2 != MODEL_INVALID) {
            CStreaming::RequestModel(wi->m_nModelId2, STREAMING_KEEP_IN_MEMORY);
            CStreaming::LoadAllRequestedModels(false);
        }

        ped->GiveWeapon(wt, m_weapons[slot].m_TotalAmmo, false);
        ped->m_aWeapons[slot].m_AmmoInClip = m_weapons[slot].m_AmmoInClip;
    }

    ped->SetCurrentWeapon(static_cast<int32>(m_activeWeaponSlot));

    ped->SetAreaCode(static_cast<eAreaCodes>(m_areaCode));

    if (m_nExitIndex >= 0) {
        auto* const pool = CEntryExitManager::GetPool();
        const auto    idx = static_cast<size_t>(m_nExitIndex);
        if (pool->IsIndexInBounds(idx) && !pool->IsFreeSlotAtIndex(idx)) {
            ped->m_pEnex = pool->GetAt(idx);
        } else {
            ped->m_pEnex = nullptr;
        }
    } else {
        ped->m_pEnex = nullptr;
    }
}
