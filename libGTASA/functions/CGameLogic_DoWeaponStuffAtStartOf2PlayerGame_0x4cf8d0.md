# Function: `DoWeaponStuffAtStartOf2PlayerGame`

> **Qualified Name:** `CGameLogic::DoWeaponStuffAtStartOf2PlayerGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf8d0` |
| **Signature** | `void DoWeaponStuffAtStartOf2PlayerGame(bool bGivePlayer2Weapons)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x4cf8d0` .. `0x4cfa5b` |

## Function Metadata

**Comment:**

gamelogic.cpp:2202
DWARF DIE: 55fbab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cf8d0
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void DoWeaponStuffAtStartOf2PlayerGame(bool bGivePlayer2Weapons)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: PickWeaponAllowedFor2Player @ 0x320cf0 | CPlayerPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef int8 char | typedef int8 char
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gamelogic.cpp:2202
   DWARF DIE: 55fbab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGameLogic::DoWeaponStuffAtStartOf2PlayerGame(bool bGivePlayer2Weapons)

{
  eWeaponType weaponType;
  int8 iVar1;
  CPlayerPed *pCVar2;
  CPlayerPed *pCVar3;
  long lVar4;
  
  pCVar2 = FindPlayerPed(0);
                    /* Begin: inline void StorePedsWeapons(CPed * pPed) */
  SavedWeaponSlots[0].m_pWeaponFxSys = (pCVar2->super_CPed).m_WeaponSlots[0].m_pWeaponFxSys;
  SavedWeaponSlots[0].m_nTimer = (pCVar2->super_CPed).m_WeaponSlots[0].m_nTimer;
  SavedWeaponSlots[0].m_bFirstPersonWeaponModeSelected =
       (pCVar2->super_CPed).m_WeaponSlots[0].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[0].m_bDontPlaceInHand = (pCVar2->super_CPed).m_WeaponSlots[0].m_bDontPlaceInHand;
  SavedWeaponSlots[0]._22_2_ = *(undefined2 *)&(pCVar2->super_CPed).m_WeaponSlots[0].field_0x16;
  SavedWeaponSlots[0].m_nAmmoInClip = (pCVar2->super_CPed).m_WeaponSlots[0].m_nAmmoInClip;
  SavedWeaponSlots[0].m_nAmmoTotal = (pCVar2->super_CPed).m_WeaponSlots[0].m_nAmmoTotal;
  SavedWeaponSlots[0].m_eWeaponType = (pCVar2->super_CPed).m_WeaponSlots[0].m_eWeaponType;
  SavedWeaponSlots[0].m_eState = (pCVar2->super_CPed).m_WeaponSlots[0].m_eState;
  SavedWeaponSlots[1].m_pWeaponFxSys = (pCVar2->super_CPed).m_WeaponSlots[1].m_pWeaponFxSys;
  SavedWeaponSlots[1].m_nTimer = (pCVar2->super_CPed).m_WeaponSlots[1].m_nTimer;
  SavedWeaponSlots[1].m_bFirstPersonWeaponModeSelected =
       (pCVar2->super_CPed).m_WeaponSlots[1].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[1].m_bDontPlaceInHand = (pCVar2->super_CPed).m_WeaponSlots[1].m_bDontPlaceInHand;
  SavedWeaponSlots[1]._22_2_ = *(undefined2 *)&(pCVar2->super_CPed).m_WeaponSlots[1].field_0x16;
  SavedWeaponSlots[1].m_nAmmoInClip = (pCVar2->super_CPed).m_WeaponSlots[1].m_nAmmoInClip;
  SavedWeaponSlots[1].m_nAmmoTotal = (pCVar2->super_CPed).m_WeaponSlots[1].m_nAmmoTotal;
  SavedWeaponSlots[1].m_eWeaponType = (pCVar2->super_CPed).m_WeaponSlots[1].m_eWeaponType;
  SavedWeaponSlots[1].m_eState = (pCVar2->super_CPed).m_WeaponSlots[1].m_eState;
  SavedWeaponSlots[2].m_pWeaponFxSys = (pCVar2->super_CPed).m_WeaponSlots[2].m_pWeaponFxSys;
  SavedWeaponSlots[2].m_nTimer = (pCVar2->super_CPed).m_WeaponSlots[2].m_nTimer;
  SavedWeaponSlots[2].m_bFirstPersonWeaponModeSelected =
       (pCVar2->super_CPed).m_WeaponSlots[2].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[2].m_bDontPlaceInHand = (pCVar2->super_CPed).m_WeaponSlots[2].m_bDontPlaceInHand;
  SavedWeaponSlots[2]._22_2_ = *(undefined2 *)&(pCVar2->super_CPed).m_WeaponSlots[2].field_0x16;
  SavedWeaponSlots[2].m_nAmmoInClip = (pCVar2->super_CPed).m_WeaponSlots[2].m_nAmmoInClip;
  SavedWeaponSlots[2].m_nAmmoTotal = (pCVar2->super_CPed).m_WeaponSlots[2].m_nAmmoTotal;
  SavedWeaponSlots[2].m_eWeaponType = (pCVar2->super_CPed).m_WeaponSlots[2].m_eWeaponType;
  SavedWeaponSlots[2].m_eState = (pCVar2->super_CPed).m_WeaponSlots[2].m_eState;
  SavedWeaponSlots[3].m_pWeaponFxSys = (pCVar2->super_CPed).m_WeaponSlots[3].m_pWeaponFxSys;
  SavedWeaponSlots[3].m_nTimer = (pCVar2->super_CPed).m_WeaponSlots[3].m_nTimer;
  SavedWeaponSlots[3].m_bFirstPersonWeaponModeSelected =
       (pCVar2->super_CPed).m_WeaponSlots[3].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[3].m_bDontPlaceInHand = (pCVar2->super_CPed).m_WeaponSlots[3].m_bDontPlaceInHand;
  SavedWeaponSlots[3]._22_2_ = *(undefined2 *)&(pCVar2->super_CPed).m_WeaponSlots[3].field_0x16;
  SavedWeaponSlots[3].m_nAmmoInClip = (pCVar2->super_CPed).m_WeaponSlots[3].m_nAmmoInClip;
  SavedWeaponSlots[3].m_nAmmoTotal = (pCVar2->super_CPed).m_WeaponSlots[3].m_nAmmoTotal;
  SavedWeaponSlots[3].m_eWeaponType = (pCVar2->super_CPed).m_WeaponSlots[3].m_eWeaponType;
  SavedWeaponSlots[3].m_eState = (pCVar2->super_CPed).m_WeaponSlots[3].m_eState;
  SavedWeaponSlots[4].m_pWeaponFxSys = (pCVar2->super_CPed).m_WeaponSlots[4].m_pWeaponFxSys;
  SavedWeaponSlots[4].m_nTimer = (pCVar2->super_CPed).m_WeaponSlots[4].m_nTimer;
  SavedWeaponSlots[4].m_bFirstPersonWeaponModeSelected =
       (pCVar2->super_CPed).m_WeaponSlots[4].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[4].m_bDontPlaceInHand = (pCVar2->super_CPed).m_WeaponSlots[4].m_bDontPlaceInHand;
  SavedWeaponSlots[4]._22_2_ = *(undefined2 *)&(pCVar2->super_CPed).m_WeaponSlots[4].field_0x16;
  SavedWeaponSlots[4].m_nAmmoInClip = (pCVar2->super_CPed).m_WeaponSlots[4].m_nAmmoInClip;
  SavedWeaponSlots[4].m_nAmmoTotal = (pCVar2->super_CPed).m_WeaponSlots[4].m_nAmmoTotal;
  SavedWeaponSlots[4].m_eWeaponType = (pCVar2->super_CPed).m_WeaponSlots[4].m_eWeaponType;
  SavedWeaponSlots[4].m_eState = (pCVar2->super_CPed).m_WeaponSlots[4].m_eState;
  SavedWeaponSlots[5].m_pWeaponFxSys = (pCVar2->super_CPed).m_WeaponSlots[5].m_pWeaponFxSys;
  SavedWeaponSlots[5].m_nTimer = (pCVar2->super_CPed).m_WeaponSlots[5].m_nTimer;
  SavedWeaponSlots[5].m_bFirstPersonWeaponModeSelected =
       (pCVar2->super_CPed).m_WeaponSlots[5].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[5].m_bDontPlaceInHand = (pCVar2->super_CPed).m_WeaponSlots[5].m_bDontPlaceInHand;
  SavedWeaponSlots[5]._22_2_ = *(undefined2 *)&(pCVar2->super_CPed).m_WeaponSlots[5].field_0x16;
  SavedWeaponSlots[5].m_nAmmoInClip = (pCVar2->super_CPed).m_WeaponSlots[5].m_nAmmoInClip;
  SavedWeaponSlots[5].m_nAmmoTotal = (pCVar2->super_CPed).m_WeaponSlots[5].m_nAmmoTotal;
  SavedWeaponSlots[5].m_eWeaponType = (pCVar2->super_CPed).m_WeaponSlots[5].m_eWeaponType;
  SavedWeaponSlots[5].m_eState = (pCVar2->super_CPed).m_WeaponSlots[5].m_eState;
  SavedWeaponSlots[6].m_pWeaponFxSys = (pCVar2->super_CPed).m_WeaponSlots[6].m_pWeaponFxSys;
  SavedWeaponSlots[6].m_nTimer = (pCVar2->super_CPed).m_WeaponSlots[6].m_nTimer;
  SavedWeaponSlots[6].m_bFirstPersonWeaponModeSelected =
       (pCVar2->super_CPed).m_WeaponSlots[6].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[6].m_bDontPlaceInHand = (pCVar2->super_CPed).m_WeaponSlots[6].m_bDontPlaceInHand;
  SavedWeaponSlots[6]._22_2_ = *(undefined2 *)&(pCVar2->super_CPed).m_WeaponSlots[6].field_0x16;
  SavedWeaponSlots[6].m_nAmmoInClip = (pCVar2->super_CPed).m_WeaponSlots[6].m_nAmmoInClip;
  SavedWeaponSlots[6].m_nAmmoTotal = (pCVar2->super_CPed).m_WeaponSlots[6].m_nAmmoTotal;
  SavedWeaponSlots[6].m_eWeaponType = (pCVar2->super_CPed).m_WeaponSlots[6].m_eWeaponType;
  SavedWeaponSlots[6].m_eState = (pCVar2->super_CPed).m_WeaponSlots[6].m_eState;
  SavedWeaponSlots[7].m_pWeaponFxSys = (pCVar2->super_CPed).m_WeaponSlots[7].m_pWeaponFxSys;
  SavedWeaponSlots[7].m_nTimer = (pCVar2->super_CPed).m_WeaponSlots[7].m_nTimer;
  SavedWeaponSlots[7].m_bFirstPersonWeaponModeSelected =
       (pCVar2->super_CPed).m_WeaponSlots[7].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[7].m_bDontPlaceInHand = (pCVar2->super_CPed).m_WeaponSlots[7].m_bDontPlaceInHand;
  SavedWeaponSlots[7]._22_2_ = *(undefined2 *)&(pCVar2->super_CPed).m_WeaponSlots[7].field_0x16;
  SavedWeaponSlots[7].m_nAmmoInClip = (pCVar2->super_CPed).m_WeaponSlots[7].m_nAmmoInClip;
  SavedWeaponSlots[7].m_nAmmoTotal = (pCVar2->super_CPed).m_WeaponSlots[7].m_nAmmoTotal;
  SavedWeaponSlots[7].m_eWeaponType = (pCVar2->super_CPed).m_WeaponSlots[7].m_eWeaponType;
  SavedWeaponSlots[7].m_eState = (pCVar2->super_CPed).m_WeaponSlots[7].m_eState;
  SavedWeaponSlots[8].m_pWeaponFxSys = (pCVar2->super_CPed).m_WeaponSlots[8].m_pWeaponFxSys;
  SavedWeaponSlots[8].m_nTimer = (pCVar2->super_CPed).m_WeaponSlots[8].m_nTimer;
  SavedWeaponSlots[8].m_bFirstPersonWeaponModeSelected =
       (pCVar2->super_CPed).m_WeaponSlots[8].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[8].m_bDontPlaceInHand = (pCVar2->super_CPed).m_WeaponSlots[8].m_bDontPlaceInHand;
  SavedWeaponSlots[8]._22_2_ = *(undefined2 *)&(pCVar2->super_CPed).m_WeaponSlots[8].field_0x16;
  SavedWeaponSlots[8].m_nAmmoInClip = (pCVar2->super_CPed).m_WeaponSlots[8].m_nAmmoInClip;
  SavedWeaponSlots[8].m_nAmmoTotal = (pCVar2->super_CPed).m_WeaponSlots[8].m_nAmmoTotal;
  SavedWeaponSlots[8].m_eWeaponType = (pCVar2->super_CPed).m_WeaponSlots[8].m_eWeaponType;
  SavedWeaponSlots[8].m_eState = (pCVar2->super_CPed).m_WeaponSlots[8].m_eState;
  SavedWeaponSlots[9].m_pWeaponFxSys = (pCVar2->super_CPed).m_WeaponSlots[9].m_pWeaponFxSys;
  SavedWeaponSlots[9].m_nTimer = (pCVar2->super_CPed).m_WeaponSlots[9].m_nTimer;
  SavedWeaponSlots[9].m_bFirstPersonWeaponModeSelected =
       (pCVar2->super_CPed).m_WeaponSlots[9].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[9].m_bDontPlaceInHand = (pCVar2->super_CPed).m_WeaponSlots[9].m_bDontPlaceInHand;
  SavedWeaponSlots[9]._22_2_ = *(undefined2 *)&(pCVar2->super_CPed).m_WeaponSlots[9].field_0x16;
  SavedWeaponSlots[9].m_nAmmoInClip = (pCVar2->super_CPed).m_WeaponSlots[9].m_nAmmoInClip;
  SavedWeaponSlots[9].m_nAmmoTotal = (pCVar2->super_CPed).m_WeaponSlots[9].m_nAmmoTotal;
  SavedWeaponSlots[9].m_eWeaponType = (pCVar2->super_CPed).m_WeaponSlots[9].m_eWeaponType;
  SavedWeaponSlots[9].m_eState = (pCVar2->super_CPed).m_WeaponSlots[9].m_eState;
  SavedWeaponSlots[10].m_pWeaponFxSys = (pCVar2->super_CPed).m_WeaponSlots[10].m_pWeaponFxSys;
  SavedWeaponSlots[10].m_nTimer = (pCVar2->super_CPed).m_WeaponSlots[10].m_nTimer;
  SavedWeaponSlots[10].m_bFirstPersonWeaponModeSelected =
       (pCVar2->super_CPed).m_WeaponSlots[10].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[10].m_bDontPlaceInHand =
       (pCVar2->super_CPed).m_WeaponSlots[10].m_bDontPlaceInHand;
  SavedWeaponSlots[10]._22_2_ = *(undefined2 *)&(pCVar2->super_CPed).m_WeaponSlots[10].field_0x16;
  SavedWeaponSlots[10].m_nAmmoInClip = (pCVar2->super_CPed).m_WeaponSlots[10].m_nAmmoInClip;
  SavedWeaponSlots[10].m_nAmmoTotal = (pCVar2->super_CPed).m_WeaponSlots[10].m_nAmmoTotal;
  SavedWeaponSlots[10].m_eWeaponType = (pCVar2->super_CPed).m_WeaponSlots[10].m_eWeaponType;
  SavedWeaponSlots[10].m_eState = (pCVar2->super_CPed).m_WeaponSlots[10].m_eState;
  SavedWeaponSlots[0xb].m_pWeaponFxSys = (pCVar2->super_CPed).m_WeaponSlots[0xb].m_pWeaponFxSys;
  SavedWeaponSlots[0xb].m_nTimer = (pCVar2->super_CPed).m_WeaponSlots[0xb].m_nTimer;
  SavedWeaponSlots[0xb].m_bFirstPersonWeaponModeSelected =
       (pCVar2->super_CPed).m_WeaponSlots[0xb].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[0xb].m_bDontPlaceInHand =
       (pCVar2->super_CPed).m_WeaponSlots[0xb].m_bDontPlaceInHand;
  SavedWeaponSlots[0xb]._22_2_ = *(undefined2 *)&(pCVar2->super_CPed).m_WeaponSlots[0xb].field_0x16;
  SavedWeaponSlots[0xb].m_nAmmoInClip = (pCVar2->super_CPed).m_WeaponSlots[0xb].m_nAmmoInClip;
  SavedWeaponSlots[0xb].m_nAmmoTotal = (pCVar2->super_CPed).m_WeaponSlots[0xb].m_nAmmoTotal;
  SavedWeaponSlots[0xb].m_eWeaponType = (pCVar2->super_CPed).m_WeaponSlots[0xb].m_eWeaponType;
  SavedWeaponSlots[0xb].m_eState = (pCVar2->super_CPed).m_WeaponSlots[0xb].m_eState;
  SavedWeaponSlots[0xc].m_pWeaponFxSys = (pCVar2->super_CPed).m_WeaponSlots[0xc].m_pWeaponFxSys;
  SavedWeaponSlots[0xc].m_nTimer = (pCVar2->super_CPed).m_WeaponSlots[0xc].m_nTimer;
  SavedWeaponSlots[0xc].m_bFirstPersonWeaponModeSelected =
       (pCVar2->super_CPed).m_WeaponSlots[0xc].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[0xc].m_bDontPlaceInHand =
       (pCVar2->super_CPed).m_WeaponSlots[0xc].m_bDontPlaceInHand;
  SavedWeaponSlots[0xc]._22_2_ = *(undefined2 *)&(pCVar2->super_CPed).m_WeaponSlots[0xc].field_0x16;
  SavedWeaponSlots[0xc].m_nAmmoInClip = (pCVar2->super_CPed).m_WeaponSlots[0xc].m_nAmmoInClip;
  SavedWeaponSlots[0xc].m_nAmmoTotal = (pCVar2->super_CPed).m_WeaponSlots[0xc].m_nAmmoTotal;
  SavedWeaponSlots[0xc].m_eWeaponType = (pCVar2->super_CPed).m_WeaponSlots[0xc].m_eWeaponType;
  SavedWeaponSlots[0xc].m_eState = (pCVar2->super_CPed).m_WeaponSlots[0xc].m_eState;
  if (bGivePlayer2Weapons) {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 Slot@[???] */
    pCVar2 = FindPlayerPed(0);
    lVar4 = 0x730;
    do {
      if (*(int *)((long)&(pCVar2->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                          _vptr_CPlaceable + lVar4) != 0) {
        pCVar2 = FindPlayerPed(1);
        pCVar3 = FindPlayerPed(0);
        weaponType = *(eWeaponType *)
                      ((long)&(pCVar3->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                              _vptr_CPlaceable + lVar4);
        pCVar3 = FindPlayerPed(0);
        CPed::GiveWeapon(&pCVar2->super_CPed,weaponType,
                         *(UInt32 *)
                          ((long)&(pCVar3->super_CPed).super_CPhysical.super_CEntity.
                                  super_CPlaceable.m_transform.m_translate.super_RwV3d + lVar4 + 4),
                         true);
      }
      pCVar2 = FindPlayerPed(0);
      lVar4 = lVar4 + 0x20;
    } while (lVar4 != 0x8d0);
    CPlayerPed::PickWeaponAllowedFor2Player(pCVar2);
    pCVar2 = FindPlayerPed(0);
    iVar1 = ((pCVar2->super_CPed).m_pPlayerData)->m_nChosenWeapon;
    pCVar2 = FindPlayerPed(1);
    ((pCVar2->super_CPed).m_pPlayerData)->m_nChosenWeapon = iVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cf8e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82278, 8)` | `(ram, 0xa82278, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82280, 8)` | `(ram, 0xa82280, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82288, 8)` | `(ram, 0xa82288, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82290, 8)` | `(ram, 0xa82290, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82298, 8)` | `(ram, 0xa82298, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa822a0, 8)` | `(ram, 0xa822a0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa822a8, 8)` | `(ram, 0xa822a8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa822b0, 8)` | `(ram, 0xa822b0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa822b8, 8)` | `(ram, 0xa822b8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa822c0, 8)` | `(ram, 0xa822c0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa822c8, 8)` | `(ram, 0xa822c8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa822d0, 8)` | `(ram, 0xa822d0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa822d8, 8)` | `(ram, 0xa822d8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa822e0, 8)` | `(ram, 0xa822e0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa822e8, 8)` | `(ram, 0xa822e8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa822f0, 8)` | `(ram, 0xa822f0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa822f8, 8)` | `(ram, 0xa822f8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82300, 8)` | `(ram, 0xa82300, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82308, 8)` | `(ram, 0xa82308, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82310, 8)` | `(ram, 0xa82310, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82318, 8)` | `(ram, 0xa82318, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82320, 8)` | `(ram, 0xa82320, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82328, 8)` | `(ram, 0xa82328, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82330, 8)` | `(ram, 0xa82330, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82338, 8)` | `(ram, 0xa82338, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82340, 8)` | `(ram, 0xa82340, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82348, 8)` | `(ram, 0xa82348, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82350, 8)` | `(ram, 0xa82350, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82358, 8)` | `(ram, 0xa82358, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82360, 8)` | `(ram, 0xa82360, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82368, 8)` | `(ram, 0xa82368, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82370, 8)` | `(ram, 0xa82370, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82378, 8)` | `(ram, 0xa82378, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82380, 8)` | `(ram, 0xa82380, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82388, 8)` | `(ram, 0xa82388, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82390, 8)` | `(ram, 0xa82390, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82398, 8)` | `(ram, 0xa82398, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa823a0, 8)` | `(ram, 0xa823a0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa823a8, 8)` | `(ram, 0xa823a8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa823b0, 8)` | `(ram, 0xa823b0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa823b8, 8)` | `(ram, 0xa823b8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa823c0, 8)` | `(ram, 0xa823c0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa823c8, 8)` | `(ram, 0xa823c8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa823d0, 8)` | `(ram, 0xa823d0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa823d8, 8)` | `(ram, 0xa823d8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa823e0, 8)` | `(ram, 0xa823e0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa823e8, 8)` | `(ram, 0xa823e8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa823f0, 8)` | `(ram, 0xa823f0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa823f8, 8)` | `(ram, 0xa823f8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82400, 8)` | `(ram, 0xa82400, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82408, 8)` | `(ram, 0xa82408, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4cf8e8` | **INDIRECT** | `(ram, 0xa82410, 8)` | `(ram, 0xa82410, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4cf8f0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 54 | `0x4cf8f0` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4cf8f0` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(unique, 0x1000021d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4cf8f0` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x100005c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4cf8f0` | **PTRSUB** | `(unique, 0x10000c9d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4cf8f0` | **PTRSUB** | `(unique, 0x10000ca5, 8)` | `(unique, 0x10000c9d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4cf8f0` | **PTRADD** | `(unique, 0x10000cad, 8)` | `(unique, 0x10000ca5, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4cf8f0` | **PTRSUB** | `(unique, 0x10000cb5, 8)` | `(unique, 0x10000cad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4cf8f0` | **PTRSUB** | `(unique, 0x10000cbd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4cf8f0` | **PTRSUB** | `(unique, 0x10000cc5, 8)` | `(unique, 0x10000cbd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4cf8f0` | **PTRADD** | `(unique, 0x10000ccd, 8)` | `(unique, 0x10000cc5, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4cf8f0` | **PTRSUB** | `(unique, 0x10000cd5, 8)` | `(unique, 0x10000ccd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4cf8f0` | **PTRSUB** | `(unique, 0x10000cdd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4cf8f0` | **PTRSUB** | `(unique, 0x10000ce5, 8)` | `(unique, 0x10000cdd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4cf8f0` | **PTRADD** | `(unique, 0x10000ced, 8)` | `(unique, 0x10000ce5, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4cf8f0` | **PTRSUB** | `(unique, 0x10000cf5, 8)` | `(unique, 0x10000ced, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4cf8f0` | **PTRSUB** | `(unique, 0x10000cfd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4cf8f0` | **PTRSUB** | `(unique, 0x10000d05, 8)` | `(unique, 0x10000cfd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4cf8f0` | **PTRADD** | `(unique, 0x10000d0d, 8)` | `(unique, 0x10000d05, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4cf8f0` | **PTRSUB** | `(unique, 0x10000d15, 8)` | `(unique, 0x10000d0d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4cf8f0` | **PIECE** | `(register, 0x5005, 3)` | `(register, 0x5006, 2), (register, 0x5005, 1)` | Concatenate two values into a larger one |
| 74 | `0x4cf8f0` | **PIECE** | `(register, 0x5004, 4)` | `(register, 0x5005, 3), (register, 0x5004, 1)` | Concatenate two values into a larger one |
| 75 | `0x4cf8f0` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 76 | `0x4cf8f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cb5, 8)` | Load value from memory address |
| 77 | `0x4cf8f0` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (unique, 0x10000cd5, 8)` | Load value from memory address |
| 78 | `0x4cf8f0` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (unique, 0x10000cf5, 8)` | Load value from memory address |
| 79 | `0x4cf8f0` | **LOAD** | `(register, 0x5006, 2)` | `(const, 0x1b1, 4), (unique, 0x1000199d, 8)` | Load value from memory address |
| 80 | `0x4cf8f0` | **CAST** | `(unique, 0x1000199d, 8)` | `(unique, 0x10000d15, 8)` | Type cast without changing bit representation |
| 81 | `0x4cf8fc` | **PTRSUB** | `(unique, 0x10000d1d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4cf8fc` | **PTRSUB** | `(unique, 0x10000d25, 8)` | `(unique, 0x10000d1d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4cf8fc` | **PTRADD** | `(unique, 0x10000d2d, 8)` | `(unique, 0x10000d25, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4cf8fc` | **PTRSUB** | `(unique, 0x10000d35, 8)` | `(unique, 0x10000d2d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4cf8fc` | **PTRSUB** | `(unique, 0x10000d3d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4cf8fc` | **PTRSUB** | `(unique, 0x10000d45, 8)` | `(unique, 0x10000d3d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4cf8fc` | **PTRADD** | `(unique, 0x10000d4d, 8)` | `(unique, 0x10000d45, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4cf8fc` | **PTRSUB** | `(unique, 0x10000d55, 8)` | `(unique, 0x10000d4d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4cf8fc` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 90 | `0x4cf8fc` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d35, 8)` | Load value from memory address |
| 91 | `0x4cf8fc` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d55, 8)` | Load value from memory address |
| 92 | `0x4cf8fc` | **PTRSUB** | `(unique, 0x10000d5d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4cf8fc` | **PTRSUB** | `(unique, 0x10000d65, 8)` | `(unique, 0x10000d5d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4cf8fc` | **PTRADD** | `(unique, 0x10000d6d, 8)` | `(unique, 0x10000d65, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4cf8fc` | **PTRSUB** | `(unique, 0x10000d75, 8)` | `(unique, 0x10000d6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4cf8fc` | **PTRSUB** | `(unique, 0x10000d7d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4cf8fc` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(unique, 0x10000d7d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4cf8fc` | **PTRADD** | `(unique, 0x10000d8d, 8)` | `(unique, 0x10000d85, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4cf8fc` | **PTRSUB** | `(unique, 0x10000d95, 8)` | `(unique, 0x10000d8d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4cf8fc` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 101 | `0x4cf8fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d75, 8)` | Load value from memory address |
| 102 | `0x4cf8fc` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d95, 8)` | Load value from memory address |
| 103 | `0x4cf904` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 104 | `0x4cf904` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4cf904` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0x1000025d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4cf904` | **PTRADD** | `(unique, 0x10000955, 8)` | `(unique, 0x100005fd, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4cf904` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000955, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4cf904` | **PTRSUB** | `(unique, 0x10000d9d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4cf904` | **PTRSUB** | `(unique, 0x10000da5, 8)` | `(unique, 0x10000d9d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4cf904` | **PTRADD** | `(unique, 0x10000dad, 8)` | `(unique, 0x10000da5, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4cf904` | **PTRSUB** | `(unique, 0x10000db5, 8)` | `(unique, 0x10000dad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4cf904` | **PTRSUB** | `(unique, 0x10000dbd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4cf904` | **PTRSUB** | `(unique, 0x10000dc5, 8)` | `(unique, 0x10000dbd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4cf904` | **PTRADD** | `(unique, 0x10000dcd, 8)` | `(unique, 0x10000dc5, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4cf904` | **PTRSUB** | `(unique, 0x10000dd5, 8)` | `(unique, 0x10000dcd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4cf904` | **PTRSUB** | `(unique, 0x10000ddd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4cf904` | **PTRSUB** | `(unique, 0x10000de5, 8)` | `(unique, 0x10000ddd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4cf904` | **PTRADD** | `(unique, 0x10000ded, 8)` | `(unique, 0x10000de5, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4cf904` | **PTRSUB** | `(unique, 0x10000df5, 8)` | `(unique, 0x10000ded, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4cf904` | **PTRSUB** | `(unique, 0x10000dfd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4cf904` | **PTRSUB** | `(unique, 0x10000e05, 8)` | `(unique, 0x10000dfd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4cf904` | **PTRADD** | `(unique, 0x10000e0d, 8)` | `(unique, 0x10000e05, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4cf904` | **PTRSUB** | `(unique, 0x10000e15, 8)` | `(unique, 0x10000e0d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4cf904` | **PIECE** | `(register, 0x5005, 3)` | `(register, 0x5006, 2), (register, 0x5005, 1)` | Concatenate two values into a larger one |
| 125 | `0x4cf904` | **PIECE** | `(register, 0x5004, 4)` | `(register, 0x5005, 3), (register, 0x5004, 1)` | Concatenate two values into a larger one |
| 126 | `0x4cf904` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 127 | `0x4cf904` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000db5, 8)` | Load value from memory address |
| 128 | `0x4cf904` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (unique, 0x10000dd5, 8)` | Load value from memory address |
| 129 | `0x4cf904` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (unique, 0x10000df5, 8)` | Load value from memory address |
| 130 | `0x4cf904` | **LOAD** | `(register, 0x5006, 2)` | `(const, 0x1b1, 4), (unique, 0x100019a5, 8)` | Load value from memory address |
| 131 | `0x4cf904` | **CAST** | `(unique, 0x100019a5, 8)` | `(unique, 0x10000e15, 8)` | Type cast without changing bit representation |
| 132 | `0x4cf90c` | **PTRSUB** | `(unique, 0x10000e1d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4cf90c` | **PTRSUB** | `(unique, 0x10000e25, 8)` | `(unique, 0x10000e1d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4cf90c` | **PTRADD** | `(unique, 0x10000e2d, 8)` | `(unique, 0x10000e25, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x4cf90c` | **PTRSUB** | `(unique, 0x10000e35, 8)` | `(unique, 0x10000e2d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4cf90c` | **PTRSUB** | `(unique, 0x10000e3d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4cf90c` | **PTRSUB** | `(unique, 0x10000e45, 8)` | `(unique, 0x10000e3d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4cf90c` | **PTRADD** | `(unique, 0x10000e4d, 8)` | `(unique, 0x10000e45, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4cf90c` | **PTRSUB** | `(unique, 0x10000e55, 8)` | `(unique, 0x10000e4d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4cf90c` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 141 | `0x4cf90c` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e35, 8)` | Load value from memory address |
| 142 | `0x4cf90c` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e55, 8)` | Load value from memory address |
| 143 | `0x4cf90c` | **PTRSUB** | `(unique, 0x10000e5d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4cf90c` | **PTRSUB** | `(unique, 0x10000e65, 8)` | `(unique, 0x10000e5d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4cf90c` | **PTRADD** | `(unique, 0x10000e6d, 8)` | `(unique, 0x10000e65, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x4cf90c` | **PTRSUB** | `(unique, 0x10000e75, 8)` | `(unique, 0x10000e6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4cf90c` | **PTRSUB** | `(unique, 0x10000e7d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4cf90c` | **PTRSUB** | `(unique, 0x10000e85, 8)` | `(unique, 0x10000e7d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4cf90c` | **PTRADD** | `(unique, 0x10000e8d, 8)` | `(unique, 0x10000e85, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x4cf90c` | **PTRSUB** | `(unique, 0x10000e95, 8)` | `(unique, 0x10000e8d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4cf90c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 152 | `0x4cf90c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e75, 8)` | Load value from memory address |
| 153 | `0x4cf90c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e95, 8)` | Load value from memory address |
| 154 | `0x4cf914` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 155 | `0x4cf914` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4cf914` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(unique, 0x1000029d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4cf914` | **PTRADD** | `(unique, 0x1000098d, 8)` | `(unique, 0x1000063d, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x4cf914` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x1000098d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4cf914` | **PTRSUB** | `(unique, 0x10000e9d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4cf914` | **PTRSUB** | `(unique, 0x10000ea5, 8)` | `(unique, 0x10000e9d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4cf914` | **PTRADD** | `(unique, 0x10000ead, 8)` | `(unique, 0x10000ea5, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x4cf914` | **PTRSUB** | `(unique, 0x10000eb5, 8)` | `(unique, 0x10000ead, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4cf914` | **PTRSUB** | `(unique, 0x10000ebd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4cf914` | **PTRSUB** | `(unique, 0x10000ec5, 8)` | `(unique, 0x10000ebd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4cf914` | **PTRADD** | `(unique, 0x10000ecd, 8)` | `(unique, 0x10000ec5, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x4cf914` | **PTRSUB** | `(unique, 0x10000ed5, 8)` | `(unique, 0x10000ecd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4cf914` | **PTRSUB** | `(unique, 0x10000edd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4cf914` | **PTRSUB** | `(unique, 0x10000ee5, 8)` | `(unique, 0x10000edd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4cf914` | **PTRADD** | `(unique, 0x10000eed, 8)` | `(unique, 0x10000ee5, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x4cf914` | **PTRSUB** | `(unique, 0x10000ef5, 8)` | `(unique, 0x10000eed, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4cf914` | **PTRSUB** | `(unique, 0x10000efd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4cf914` | **PTRSUB** | `(unique, 0x10000f05, 8)` | `(unique, 0x10000efd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4cf914` | **PTRADD** | `(unique, 0x10000f0d, 8)` | `(unique, 0x10000f05, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x4cf914` | **PTRSUB** | `(unique, 0x10000f15, 8)` | `(unique, 0x10000f0d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4cf914` | **PIECE** | `(register, 0x5005, 3)` | `(register, 0x5006, 2), (register, 0x5005, 1)` | Concatenate two values into a larger one |
| 176 | `0x4cf914` | **PIECE** | `(register, 0x5004, 4)` | `(register, 0x5005, 3), (register, 0x5004, 1)` | Concatenate two values into a larger one |
| 177 | `0x4cf914` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 178 | `0x4cf914` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000eb5, 8)` | Load value from memory address |
| 179 | `0x4cf914` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ed5, 8)` | Load value from memory address |
| 180 | `0x4cf914` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ef5, 8)` | Load value from memory address |
| 181 | `0x4cf914` | **LOAD** | `(register, 0x5006, 2)` | `(const, 0x1b1, 4), (unique, 0x100019ad, 8)` | Load value from memory address |
| 182 | `0x4cf914` | **CAST** | `(unique, 0x100019ad, 8)` | `(unique, 0x10000f15, 8)` | Type cast without changing bit representation |
| 183 | `0x4cf91c` | **PTRSUB** | `(unique, 0x10000f1d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4cf91c` | **PTRSUB** | `(unique, 0x10000f25, 8)` | `(unique, 0x10000f1d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4cf91c` | **PTRADD** | `(unique, 0x10000f2d, 8)` | `(unique, 0x10000f25, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x4cf91c` | **PTRSUB** | `(unique, 0x10000f35, 8)` | `(unique, 0x10000f2d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4cf91c` | **PTRSUB** | `(unique, 0x10000f3d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4cf91c` | **PTRSUB** | `(unique, 0x10000f45, 8)` | `(unique, 0x10000f3d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4cf91c` | **PTRADD** | `(unique, 0x10000f4d, 8)` | `(unique, 0x10000f45, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x4cf91c` | **PTRSUB** | `(unique, 0x10000f55, 8)` | `(unique, 0x10000f4d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4cf91c` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 192 | `0x4cf91c` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f35, 8)` | Load value from memory address |
| 193 | `0x4cf91c` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f55, 8)` | Load value from memory address |
| 194 | `0x4cf91c` | **PTRSUB** | `(unique, 0x10000f5d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4cf91c` | **PTRSUB** | `(unique, 0x10000f65, 8)` | `(unique, 0x10000f5d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4cf91c` | **PTRADD** | `(unique, 0x10000f6d, 8)` | `(unique, 0x10000f65, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x4cf91c` | **PTRSUB** | `(unique, 0x10000f75, 8)` | `(unique, 0x10000f6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4cf91c` | **PTRSUB** | `(unique, 0x10000f7d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4cf91c` | **PTRSUB** | `(unique, 0x10000f85, 8)` | `(unique, 0x10000f7d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4cf91c` | **PTRADD** | `(unique, 0x10000f8d, 8)` | `(unique, 0x10000f85, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x4cf91c` | **PTRSUB** | `(unique, 0x10000f95, 8)` | `(unique, 0x10000f8d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4cf91c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 203 | `0x4cf91c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f75, 8)` | Load value from memory address |
| 204 | `0x4cf91c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f95, 8)` | Load value from memory address |
| 205 | `0x4cf924` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 206 | `0x4cf924` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4cf924` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(unique, 0x100002dd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4cf924` | **PTRADD** | `(unique, 0x100009c5, 8)` | `(unique, 0x1000067d, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x4cf924` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x100009c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4cf924` | **PTRSUB** | `(unique, 0x10000f9d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4cf924` | **PTRSUB** | `(unique, 0x10000fa5, 8)` | `(unique, 0x10000f9d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4cf924` | **PTRADD** | `(unique, 0x10000fad, 8)` | `(unique, 0x10000fa5, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x4cf924` | **PTRSUB** | `(unique, 0x10000fb5, 8)` | `(unique, 0x10000fad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4cf924` | **PTRSUB** | `(unique, 0x10000fbd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4cf924` | **PTRSUB** | `(unique, 0x10000fc5, 8)` | `(unique, 0x10000fbd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4cf924` | **PTRADD** | `(unique, 0x10000fcd, 8)` | `(unique, 0x10000fc5, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x4cf924` | **PTRSUB** | `(unique, 0x10000fd5, 8)` | `(unique, 0x10000fcd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4cf924` | **PTRSUB** | `(unique, 0x10000fdd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4cf924` | **PTRSUB** | `(unique, 0x10000fe5, 8)` | `(unique, 0x10000fdd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4cf924` | **PTRADD** | `(unique, 0x10000fed, 8)` | `(unique, 0x10000fe5, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x4cf924` | **PTRSUB** | `(unique, 0x10000ff5, 8)` | `(unique, 0x10000fed, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4cf924` | **PTRSUB** | `(unique, 0x10000ffd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4cf924` | **PTRSUB** | `(unique, 0x10001005, 8)` | `(unique, 0x10000ffd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4cf924` | **PTRADD** | `(unique, 0x1000100d, 8)` | `(unique, 0x10001005, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x4cf924` | **PTRSUB** | `(unique, 0x10001015, 8)` | `(unique, 0x1000100d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4cf924` | **PIECE** | `(register, 0x5005, 3)` | `(register, 0x5006, 2), (register, 0x5005, 1)` | Concatenate two values into a larger one |
| 227 | `0x4cf924` | **PIECE** | `(register, 0x5004, 4)` | `(register, 0x5005, 3), (register, 0x5004, 1)` | Concatenate two values into a larger one |
| 228 | `0x4cf924` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 229 | `0x4cf924` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fb5, 8)` | Load value from memory address |
| 230 | `0x4cf924` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (unique, 0x10000fd5, 8)` | Load value from memory address |
| 231 | `0x4cf924` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ff5, 8)` | Load value from memory address |
| 232 | `0x4cf924` | **LOAD** | `(register, 0x5006, 2)` | `(const, 0x1b1, 4), (unique, 0x100019b5, 8)` | Load value from memory address |
| 233 | `0x4cf924` | **CAST** | `(unique, 0x100019b5, 8)` | `(unique, 0x10001015, 8)` | Type cast without changing bit representation |
| 234 | `0x4cf92c` | **PTRSUB** | `(unique, 0x1000101d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4cf92c` | **PTRSUB** | `(unique, 0x10001025, 8)` | `(unique, 0x1000101d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4cf92c` | **PTRADD** | `(unique, 0x1000102d, 8)` | `(unique, 0x10001025, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x4cf92c` | **PTRSUB** | `(unique, 0x10001035, 8)` | `(unique, 0x1000102d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4cf92c` | **PTRSUB** | `(unique, 0x1000103d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4cf92c` | **PTRSUB** | `(unique, 0x10001045, 8)` | `(unique, 0x1000103d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4cf92c` | **PTRADD** | `(unique, 0x1000104d, 8)` | `(unique, 0x10001045, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x4cf92c` | **PTRSUB** | `(unique, 0x10001055, 8)` | `(unique, 0x1000104d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4cf92c` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 243 | `0x4cf92c` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10001035, 8)` | Load value from memory address |
| 244 | `0x4cf92c` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001055, 8)` | Load value from memory address |
| 245 | `0x4cf92c` | **PTRSUB** | `(unique, 0x1000105d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4cf92c` | **PTRSUB** | `(unique, 0x10001065, 8)` | `(unique, 0x1000105d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4cf92c` | **PTRADD** | `(unique, 0x1000106d, 8)` | `(unique, 0x10001065, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x4cf92c` | **PTRSUB** | `(unique, 0x10001075, 8)` | `(unique, 0x1000106d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4cf92c` | **PTRSUB** | `(unique, 0x1000107d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4cf92c` | **PTRSUB** | `(unique, 0x10001085, 8)` | `(unique, 0x1000107d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4cf92c` | **PTRADD** | `(unique, 0x1000108d, 8)` | `(unique, 0x10001085, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x4cf92c` | **PTRSUB** | `(unique, 0x10001095, 8)` | `(unique, 0x1000108d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4cf92c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 254 | `0x4cf92c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001075, 8)` | Load value from memory address |
| 255 | `0x4cf92c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001095, 8)` | Load value from memory address |
| 256 | `0x4cf934` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 257 | `0x4cf934` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4cf934` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(unique, 0x1000031d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4cf934` | **PTRADD** | `(unique, 0x100009fd, 8)` | `(unique, 0x100006bd, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x4cf934` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x100009fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4cf934` | **PTRSUB** | `(unique, 0x1000109d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4cf934` | **PTRSUB** | `(unique, 0x100010a5, 8)` | `(unique, 0x1000109d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4cf934` | **PTRADD** | `(unique, 0x100010ad, 8)` | `(unique, 0x100010a5, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x4cf934` | **PTRSUB** | `(unique, 0x100010b5, 8)` | `(unique, 0x100010ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4cf934` | **PTRSUB** | `(unique, 0x100010bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4cf934` | **PTRSUB** | `(unique, 0x100010c5, 8)` | `(unique, 0x100010bd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4cf934` | **PTRADD** | `(unique, 0x100010cd, 8)` | `(unique, 0x100010c5, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x4cf934` | **PTRSUB** | `(unique, 0x100010d5, 8)` | `(unique, 0x100010cd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4cf934` | **PTRSUB** | `(unique, 0x100010dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4cf934` | **PTRSUB** | `(unique, 0x100010e5, 8)` | `(unique, 0x100010dd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4cf934` | **PTRADD** | `(unique, 0x100010ed, 8)` | `(unique, 0x100010e5, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x4cf934` | **PTRSUB** | `(unique, 0x100010f5, 8)` | `(unique, 0x100010ed, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4cf934` | **PTRSUB** | `(unique, 0x100010fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4cf934` | **PTRSUB** | `(unique, 0x10001105, 8)` | `(unique, 0x100010fd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4cf934` | **PTRADD** | `(unique, 0x1000110d, 8)` | `(unique, 0x10001105, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x4cf934` | **PTRSUB** | `(unique, 0x10001115, 8)` | `(unique, 0x1000110d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4cf934` | **PIECE** | `(register, 0x5005, 3)` | `(register, 0x5006, 2), (register, 0x5005, 1)` | Concatenate two values into a larger one |
| 278 | `0x4cf934` | **PIECE** | `(register, 0x5004, 4)` | `(register, 0x5005, 3), (register, 0x5004, 1)` | Concatenate two values into a larger one |
| 279 | `0x4cf934` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 280 | `0x4cf934` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100010b5, 8)` | Load value from memory address |
| 281 | `0x4cf934` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (unique, 0x100010d5, 8)` | Load value from memory address |
| 282 | `0x4cf934` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (unique, 0x100010f5, 8)` | Load value from memory address |
| 283 | `0x4cf934` | **LOAD** | `(register, 0x5006, 2)` | `(const, 0x1b1, 4), (unique, 0x100019bd, 8)` | Load value from memory address |
| 284 | `0x4cf934` | **CAST** | `(unique, 0x100019bd, 8)` | `(unique, 0x10001115, 8)` | Type cast without changing bit representation |
| 285 | `0x4cf93c` | **PTRSUB** | `(unique, 0x1000111d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4cf93c` | **PTRSUB** | `(unique, 0x10001125, 8)` | `(unique, 0x1000111d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4cf93c` | **PTRADD** | `(unique, 0x1000112d, 8)` | `(unique, 0x10001125, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x4cf93c` | **PTRSUB** | `(unique, 0x10001135, 8)` | `(unique, 0x1000112d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4cf93c` | **PTRSUB** | `(unique, 0x1000113d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4cf93c` | **PTRSUB** | `(unique, 0x10001145, 8)` | `(unique, 0x1000113d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4cf93c` | **PTRADD** | `(unique, 0x1000114d, 8)` | `(unique, 0x10001145, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x4cf93c` | **PTRSUB** | `(unique, 0x10001155, 8)` | `(unique, 0x1000114d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4cf93c` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 294 | `0x4cf93c` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10001135, 8)` | Load value from memory address |
| 295 | `0x4cf93c` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001155, 8)` | Load value from memory address |
| 296 | `0x4cf93c` | **PTRSUB** | `(unique, 0x1000115d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4cf93c` | **PTRSUB** | `(unique, 0x10001165, 8)` | `(unique, 0x1000115d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4cf93c` | **PTRADD** | `(unique, 0x1000116d, 8)` | `(unique, 0x10001165, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x4cf93c` | **PTRSUB** | `(unique, 0x10001175, 8)` | `(unique, 0x1000116d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4cf93c` | **PTRSUB** | `(unique, 0x1000117d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4cf93c` | **PTRSUB** | `(unique, 0x10001185, 8)` | `(unique, 0x1000117d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4cf93c` | **PTRADD** | `(unique, 0x1000118d, 8)` | `(unique, 0x10001185, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x4cf93c` | **PTRSUB** | `(unique, 0x10001195, 8)` | `(unique, 0x1000118d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4cf93c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 305 | `0x4cf93c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001175, 8)` | Load value from memory address |
| 306 | `0x4cf93c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001195, 8)` | Load value from memory address |
| 307 | `0x4cf944` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 308 | `0x4cf944` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4cf944` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0x1000035d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4cf944` | **PTRADD** | `(unique, 0x10000a35, 8)` | `(unique, 0x100006fd, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x4cf944` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000a35, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x4cf944` | **PTRSUB** | `(unique, 0x1000119d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x4cf944` | **PTRSUB** | `(unique, 0x100011a5, 8)` | `(unique, 0x1000119d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x4cf944` | **PTRADD** | `(unique, 0x100011ad, 8)` | `(unique, 0x100011a5, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x4cf944` | **PTRSUB** | `(unique, 0x100011b5, 8)` | `(unique, 0x100011ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4cf944` | **PTRSUB** | `(unique, 0x100011bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4cf944` | **PTRSUB** | `(unique, 0x100011c5, 8)` | `(unique, 0x100011bd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4cf944` | **PTRADD** | `(unique, 0x100011cd, 8)` | `(unique, 0x100011c5, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x4cf944` | **PTRSUB** | `(unique, 0x100011d5, 8)` | `(unique, 0x100011cd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4cf944` | **PTRSUB** | `(unique, 0x100011dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4cf944` | **PTRSUB** | `(unique, 0x100011e5, 8)` | `(unique, 0x100011dd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4cf944` | **PTRADD** | `(unique, 0x100011ed, 8)` | `(unique, 0x100011e5, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x4cf944` | **PTRSUB** | `(unique, 0x100011f5, 8)` | `(unique, 0x100011ed, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4cf944` | **PTRSUB** | `(unique, 0x100011fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4cf944` | **PTRSUB** | `(unique, 0x10001205, 8)` | `(unique, 0x100011fd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4cf944` | **PTRADD** | `(unique, 0x1000120d, 8)` | `(unique, 0x10001205, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x4cf944` | **PTRSUB** | `(unique, 0x10001215, 8)` | `(unique, 0x1000120d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4cf944` | **PIECE** | `(register, 0x5005, 3)` | `(register, 0x5006, 2), (register, 0x5005, 1)` | Concatenate two values into a larger one |
| 329 | `0x4cf944` | **PIECE** | `(register, 0x5004, 4)` | `(register, 0x5005, 3), (register, 0x5004, 1)` | Concatenate two values into a larger one |
| 330 | `0x4cf944` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 331 | `0x4cf944` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100011b5, 8)` | Load value from memory address |
| 332 | `0x4cf944` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (unique, 0x100011d5, 8)` | Load value from memory address |
| 333 | `0x4cf944` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (unique, 0x100011f5, 8)` | Load value from memory address |
| 334 | `0x4cf944` | **LOAD** | `(register, 0x5006, 2)` | `(const, 0x1b1, 4), (unique, 0x100019c5, 8)` | Load value from memory address |
| 335 | `0x4cf944` | **CAST** | `(unique, 0x100019c5, 8)` | `(unique, 0x10001215, 8)` | Type cast without changing bit representation |
| 336 | `0x4cf94c` | **PTRSUB** | `(unique, 0x1000121d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4cf94c` | **PTRSUB** | `(unique, 0x10001225, 8)` | `(unique, 0x1000121d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4cf94c` | **PTRADD** | `(unique, 0x1000122d, 8)` | `(unique, 0x10001225, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x4cf94c` | **PTRSUB** | `(unique, 0x10001235, 8)` | `(unique, 0x1000122d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4cf94c` | **PTRSUB** | `(unique, 0x1000123d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4cf94c` | **PTRSUB** | `(unique, 0x10001245, 8)` | `(unique, 0x1000123d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x4cf94c` | **PTRADD** | `(unique, 0x1000124d, 8)` | `(unique, 0x10001245, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x4cf94c` | **PTRSUB** | `(unique, 0x10001255, 8)` | `(unique, 0x1000124d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4cf94c` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 345 | `0x4cf94c` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10001235, 8)` | Load value from memory address |
| 346 | `0x4cf94c` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001255, 8)` | Load value from memory address |
| 347 | `0x4cf94c` | **PTRSUB** | `(unique, 0x1000125d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4cf94c` | **PTRSUB** | `(unique, 0x10001265, 8)` | `(unique, 0x1000125d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x4cf94c` | **PTRADD** | `(unique, 0x1000126d, 8)` | `(unique, 0x10001265, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x4cf94c` | **PTRSUB** | `(unique, 0x10001275, 8)` | `(unique, 0x1000126d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x4cf94c` | **PTRSUB** | `(unique, 0x1000127d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x4cf94c` | **PTRSUB** | `(unique, 0x10001285, 8)` | `(unique, 0x1000127d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x4cf94c` | **PTRADD** | `(unique, 0x1000128d, 8)` | `(unique, 0x10001285, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x4cf94c` | **PTRSUB** | `(unique, 0x10001295, 8)` | `(unique, 0x1000128d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x4cf94c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 356 | `0x4cf94c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001275, 8)` | Load value from memory address |
| 357 | `0x4cf94c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001295, 8)` | Load value from memory address |
| 358 | `0x4cf954` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 359 | `0x4cf954` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x4cf954` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0x1000039d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x4cf954` | **PTRADD** | `(unique, 0x10000a6d, 8)` | `(unique, 0x1000073d, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x4cf954` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000a6d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x4cf954` | **PTRSUB** | `(unique, 0x1000129d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x4cf954` | **PTRSUB** | `(unique, 0x100012a5, 8)` | `(unique, 0x1000129d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x4cf954` | **PTRADD** | `(unique, 0x100012ad, 8)` | `(unique, 0x100012a5, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x4cf954` | **PTRSUB** | `(unique, 0x100012b5, 8)` | `(unique, 0x100012ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x4cf954` | **PTRSUB** | `(unique, 0x100012bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x4cf954` | **PTRSUB** | `(unique, 0x100012c5, 8)` | `(unique, 0x100012bd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x4cf954` | **PTRADD** | `(unique, 0x100012cd, 8)` | `(unique, 0x100012c5, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x4cf954` | **PTRSUB** | `(unique, 0x100012d5, 8)` | `(unique, 0x100012cd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x4cf954` | **PTRSUB** | `(unique, 0x100012dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x4cf954` | **PTRSUB** | `(unique, 0x100012e5, 8)` | `(unique, 0x100012dd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x4cf954` | **PTRADD** | `(unique, 0x100012ed, 8)` | `(unique, 0x100012e5, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x4cf954` | **PTRSUB** | `(unique, 0x100012f5, 8)` | `(unique, 0x100012ed, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4cf954` | **PTRSUB** | `(unique, 0x100012fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4cf954` | **PTRSUB** | `(unique, 0x10001305, 8)` | `(unique, 0x100012fd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4cf954` | **PTRADD** | `(unique, 0x1000130d, 8)` | `(unique, 0x10001305, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x4cf954` | **PTRSUB** | `(unique, 0x10001315, 8)` | `(unique, 0x1000130d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x4cf954` | **PIECE** | `(register, 0x5005, 3)` | `(register, 0x5006, 2), (register, 0x5005, 1)` | Concatenate two values into a larger one |
| 380 | `0x4cf954` | **PIECE** | `(register, 0x5004, 4)` | `(register, 0x5005, 3), (register, 0x5004, 1)` | Concatenate two values into a larger one |
| 381 | `0x4cf954` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 382 | `0x4cf954` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100012b5, 8)` | Load value from memory address |
| 383 | `0x4cf954` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (unique, 0x100012d5, 8)` | Load value from memory address |
| 384 | `0x4cf954` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (unique, 0x100012f5, 8)` | Load value from memory address |
| 385 | `0x4cf954` | **LOAD** | `(register, 0x5006, 2)` | `(const, 0x1b1, 4), (unique, 0x100019cd, 8)` | Load value from memory address |
| 386 | `0x4cf954` | **CAST** | `(unique, 0x100019cd, 8)` | `(unique, 0x10001315, 8)` | Type cast without changing bit representation |
| 387 | `0x4cf95c` | **PTRSUB** | `(unique, 0x1000131d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4cf95c` | **PTRSUB** | `(unique, 0x10001325, 8)` | `(unique, 0x1000131d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x4cf95c` | **PTRADD** | `(unique, 0x1000132d, 8)` | `(unique, 0x10001325, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x4cf95c` | **PTRSUB** | `(unique, 0x10001335, 8)` | `(unique, 0x1000132d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4cf95c` | **PTRSUB** | `(unique, 0x1000133d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4cf95c` | **PTRSUB** | `(unique, 0x10001345, 8)` | `(unique, 0x1000133d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4cf95c` | **PTRADD** | `(unique, 0x1000134d, 8)` | `(unique, 0x10001345, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x4cf95c` | **PTRSUB** | `(unique, 0x10001355, 8)` | `(unique, 0x1000134d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x4cf95c` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 396 | `0x4cf95c` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10001335, 8)` | Load value from memory address |
| 397 | `0x4cf95c` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001355, 8)` | Load value from memory address |
| 398 | `0x4cf95c` | **PTRSUB** | `(unique, 0x1000135d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4cf95c` | **PTRSUB** | `(unique, 0x10001365, 8)` | `(unique, 0x1000135d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x4cf95c` | **PTRADD** | `(unique, 0x1000136d, 8)` | `(unique, 0x10001365, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x4cf95c` | **PTRSUB** | `(unique, 0x10001375, 8)` | `(unique, 0x1000136d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x4cf95c` | **PTRSUB** | `(unique, 0x1000137d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4cf95c` | **PTRSUB** | `(unique, 0x10001385, 8)` | `(unique, 0x1000137d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x4cf95c` | **PTRADD** | `(unique, 0x1000138d, 8)` | `(unique, 0x10001385, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x4cf95c` | **PTRSUB** | `(unique, 0x10001395, 8)` | `(unique, 0x1000138d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4cf95c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 407 | `0x4cf95c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001375, 8)` | Load value from memory address |
| 408 | `0x4cf95c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001395, 8)` | Load value from memory address |
| 409 | `0x4cf964` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 410 | `0x4cf964` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x4cf964` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0x100003dd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x4cf964` | **PTRADD** | `(unique, 0x10000aa5, 8)` | `(unique, 0x1000077d, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x4cf964` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000aa5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x4cf964` | **PTRSUB** | `(unique, 0x1000139d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4cf964` | **PTRSUB** | `(unique, 0x100013a5, 8)` | `(unique, 0x1000139d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x4cf964` | **PTRADD** | `(unique, 0x100013ad, 8)` | `(unique, 0x100013a5, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x4cf964` | **PTRSUB** | `(unique, 0x100013b5, 8)` | `(unique, 0x100013ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4cf964` | **PTRSUB** | `(unique, 0x100013bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x4cf964` | **PTRSUB** | `(unique, 0x100013c5, 8)` | `(unique, 0x100013bd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4cf964` | **PTRADD** | `(unique, 0x100013cd, 8)` | `(unique, 0x100013c5, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x4cf964` | **PTRSUB** | `(unique, 0x100013d5, 8)` | `(unique, 0x100013cd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x4cf964` | **PTRSUB** | `(unique, 0x100013dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x4cf964` | **PTRSUB** | `(unique, 0x100013e5, 8)` | `(unique, 0x100013dd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x4cf964` | **PTRADD** | `(unique, 0x100013ed, 8)` | `(unique, 0x100013e5, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x4cf964` | **PTRSUB** | `(unique, 0x100013f5, 8)` | `(unique, 0x100013ed, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x4cf964` | **PTRSUB** | `(unique, 0x100013fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4cf964` | **PTRSUB** | `(unique, 0x10001405, 8)` | `(unique, 0x100013fd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4cf964` | **PTRADD** | `(unique, 0x1000140d, 8)` | `(unique, 0x10001405, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x4cf964` | **PTRSUB** | `(unique, 0x10001415, 8)` | `(unique, 0x1000140d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x4cf964` | **PIECE** | `(register, 0x5005, 3)` | `(register, 0x5006, 2), (register, 0x5005, 1)` | Concatenate two values into a larger one |
| 431 | `0x4cf964` | **PIECE** | `(register, 0x5004, 4)` | `(register, 0x5005, 3), (register, 0x5004, 1)` | Concatenate two values into a larger one |
| 432 | `0x4cf964` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 433 | `0x4cf964` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100013b5, 8)` | Load value from memory address |
| 434 | `0x4cf964` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (unique, 0x100013d5, 8)` | Load value from memory address |
| 435 | `0x4cf964` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (unique, 0x100013f5, 8)` | Load value from memory address |
| 436 | `0x4cf964` | **LOAD** | `(register, 0x5006, 2)` | `(const, 0x1b1, 4), (unique, 0x100019d5, 8)` | Load value from memory address |
| 437 | `0x4cf964` | **CAST** | `(unique, 0x100019d5, 8)` | `(unique, 0x10001415, 8)` | Type cast without changing bit representation |
| 438 | `0x4cf96c` | **PTRSUB** | `(unique, 0x1000141d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x4cf96c` | **PTRSUB** | `(unique, 0x10001425, 8)` | `(unique, 0x1000141d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x4cf96c` | **PTRADD** | `(unique, 0x1000142d, 8)` | `(unique, 0x10001425, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x4cf96c` | **PTRSUB** | `(unique, 0x10001435, 8)` | `(unique, 0x1000142d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x4cf96c` | **PTRSUB** | `(unique, 0x1000143d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4cf96c` | **PTRSUB** | `(unique, 0x10001445, 8)` | `(unique, 0x1000143d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x4cf96c` | **PTRADD** | `(unique, 0x1000144d, 8)` | `(unique, 0x10001445, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x4cf96c` | **PTRSUB** | `(unique, 0x10001455, 8)` | `(unique, 0x1000144d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x4cf96c` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 447 | `0x4cf96c` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10001435, 8)` | Load value from memory address |
| 448 | `0x4cf96c` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001455, 8)` | Load value from memory address |
| 449 | `0x4cf96c` | **PTRSUB** | `(unique, 0x1000145d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x4cf96c` | **PTRSUB** | `(unique, 0x10001465, 8)` | `(unique, 0x1000145d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x4cf96c` | **PTRADD** | `(unique, 0x1000146d, 8)` | `(unique, 0x10001465, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x4cf96c` | **PTRSUB** | `(unique, 0x10001475, 8)` | `(unique, 0x1000146d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x4cf96c` | **PTRSUB** | `(unique, 0x1000147d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x4cf96c` | **PTRSUB** | `(unique, 0x10001485, 8)` | `(unique, 0x1000147d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x4cf96c` | **PTRADD** | `(unique, 0x1000148d, 8)` | `(unique, 0x10001485, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x4cf96c` | **PTRSUB** | `(unique, 0x10001495, 8)` | `(unique, 0x1000148d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x4cf96c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 458 | `0x4cf96c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001475, 8)` | Load value from memory address |
| 459 | `0x4cf96c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001495, 8)` | Load value from memory address |
| 460 | `0x4cf974` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 461 | `0x4cf974` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x4cf974` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(unique, 0x1000041d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x4cf974` | **PTRADD** | `(unique, 0x10000add, 8)` | `(unique, 0x100007bd, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x4cf974` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x10000add, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x4cf974` | **PTRSUB** | `(unique, 0x1000149d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4cf974` | **PTRSUB** | `(unique, 0x100014a5, 8)` | `(unique, 0x1000149d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x4cf974` | **PTRADD** | `(unique, 0x100014ad, 8)` | `(unique, 0x100014a5, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x4cf974` | **PTRSUB** | `(unique, 0x100014b5, 8)` | `(unique, 0x100014ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x4cf974` | **PTRSUB** | `(unique, 0x100014bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x4cf974` | **PTRSUB** | `(unique, 0x100014c5, 8)` | `(unique, 0x100014bd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x4cf974` | **PTRADD** | `(unique, 0x100014cd, 8)` | `(unique, 0x100014c5, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x4cf974` | **PTRSUB** | `(unique, 0x100014d5, 8)` | `(unique, 0x100014cd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x4cf974` | **PTRSUB** | `(unique, 0x100014dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x4cf974` | **PTRSUB** | `(unique, 0x100014e5, 8)` | `(unique, 0x100014dd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x4cf974` | **PTRADD** | `(unique, 0x100014ed, 8)` | `(unique, 0x100014e5, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x4cf974` | **PTRSUB** | `(unique, 0x100014f5, 8)` | `(unique, 0x100014ed, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x4cf974` | **PTRSUB** | `(unique, 0x100014fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x4cf974` | **PTRSUB** | `(unique, 0x10001505, 8)` | `(unique, 0x100014fd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x4cf974` | **PTRADD** | `(unique, 0x1000150d, 8)` | `(unique, 0x10001505, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x4cf974` | **PTRSUB** | `(unique, 0x10001515, 8)` | `(unique, 0x1000150d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x4cf974` | **PIECE** | `(register, 0x5005, 3)` | `(register, 0x5006, 2), (register, 0x5005, 1)` | Concatenate two values into a larger one |
| 482 | `0x4cf974` | **PIECE** | `(register, 0x5004, 4)` | `(register, 0x5005, 3), (register, 0x5004, 1)` | Concatenate two values into a larger one |
| 483 | `0x4cf974` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 484 | `0x4cf974` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100014b5, 8)` | Load value from memory address |
| 485 | `0x4cf974` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (unique, 0x100014d5, 8)` | Load value from memory address |
| 486 | `0x4cf974` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (unique, 0x100014f5, 8)` | Load value from memory address |
| 487 | `0x4cf974` | **LOAD** | `(register, 0x5006, 2)` | `(const, 0x1b1, 4), (unique, 0x100019dd, 8)` | Load value from memory address |
| 488 | `0x4cf974` | **CAST** | `(unique, 0x100019dd, 8)` | `(unique, 0x10001515, 8)` | Type cast without changing bit representation |
| 489 | `0x4cf97c` | **PTRSUB** | `(unique, 0x1000151d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x4cf97c` | **PTRSUB** | `(unique, 0x10001525, 8)` | `(unique, 0x1000151d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x4cf97c` | **PTRADD** | `(unique, 0x1000152d, 8)` | `(unique, 0x10001525, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x4cf97c` | **PTRSUB** | `(unique, 0x10001535, 8)` | `(unique, 0x1000152d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x4cf97c` | **PTRSUB** | `(unique, 0x1000153d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x4cf97c` | **PTRSUB** | `(unique, 0x10001545, 8)` | `(unique, 0x1000153d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x4cf97c` | **PTRADD** | `(unique, 0x1000154d, 8)` | `(unique, 0x10001545, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x4cf97c` | **PTRSUB** | `(unique, 0x10001555, 8)` | `(unique, 0x1000154d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x4cf97c` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 498 | `0x4cf97c` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10001535, 8)` | Load value from memory address |
| 499 | `0x4cf97c` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001555, 8)` | Load value from memory address |
| 500 | `0x4cf97c` | **PTRSUB** | `(unique, 0x1000155d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x4cf97c` | **PTRSUB** | `(unique, 0x10001565, 8)` | `(unique, 0x1000155d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x4cf97c` | **PTRADD** | `(unique, 0x1000156d, 8)` | `(unique, 0x10001565, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x4cf97c` | **PTRSUB** | `(unique, 0x10001575, 8)` | `(unique, 0x1000156d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x4cf97c` | **PTRSUB** | `(unique, 0x1000157d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x4cf97c` | **PTRSUB** | `(unique, 0x10001585, 8)` | `(unique, 0x1000157d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x4cf97c` | **PTRADD** | `(unique, 0x1000158d, 8)` | `(unique, 0x10001585, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x4cf97c` | **PTRSUB** | `(unique, 0x10001595, 8)` | `(unique, 0x1000158d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x4cf97c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 509 | `0x4cf97c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001575, 8)` | Load value from memory address |
| 510 | `0x4cf97c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001595, 8)` | Load value from memory address |
| 511 | `0x4cf984` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 512 | `0x4cf984` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x4cf984` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(unique, 0x1000045d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x4cf984` | **PTRADD** | `(unique, 0x10000b15, 8)` | `(unique, 0x100007fd, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x4cf984` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x10000b15, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x4cf984` | **PTRSUB** | `(unique, 0x1000159d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x4cf984` | **PTRSUB** | `(unique, 0x100015a5, 8)` | `(unique, 0x1000159d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x4cf984` | **PTRADD** | `(unique, 0x100015ad, 8)` | `(unique, 0x100015a5, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x4cf984` | **PTRSUB** | `(unique, 0x100015b5, 8)` | `(unique, 0x100015ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x4cf984` | **PTRSUB** | `(unique, 0x100015bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x4cf984` | **PTRSUB** | `(unique, 0x100015c5, 8)` | `(unique, 0x100015bd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x4cf984` | **PTRADD** | `(unique, 0x100015cd, 8)` | `(unique, 0x100015c5, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x4cf984` | **PTRSUB** | `(unique, 0x100015d5, 8)` | `(unique, 0x100015cd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x4cf984` | **PTRSUB** | `(unique, 0x100015dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x4cf984` | **PTRSUB** | `(unique, 0x100015e5, 8)` | `(unique, 0x100015dd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4cf984` | **PTRADD** | `(unique, 0x100015ed, 8)` | `(unique, 0x100015e5, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x4cf984` | **PTRSUB** | `(unique, 0x100015f5, 8)` | `(unique, 0x100015ed, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x4cf984` | **PTRSUB** | `(unique, 0x100015fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x4cf984` | **PTRSUB** | `(unique, 0x10001605, 8)` | `(unique, 0x100015fd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x4cf984` | **PTRADD** | `(unique, 0x1000160d, 8)` | `(unique, 0x10001605, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x4cf984` | **PTRSUB** | `(unique, 0x10001615, 8)` | `(unique, 0x1000160d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x4cf984` | **PIECE** | `(register, 0x5005, 3)` | `(register, 0x5006, 2), (register, 0x5005, 1)` | Concatenate two values into a larger one |
| 533 | `0x4cf984` | **PIECE** | `(register, 0x5004, 4)` | `(register, 0x5005, 3), (register, 0x5004, 1)` | Concatenate two values into a larger one |
| 534 | `0x4cf984` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 535 | `0x4cf984` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100015b5, 8)` | Load value from memory address |
| 536 | `0x4cf984` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (unique, 0x100015d5, 8)` | Load value from memory address |
| 537 | `0x4cf984` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (unique, 0x100015f5, 8)` | Load value from memory address |
| 538 | `0x4cf984` | **LOAD** | `(register, 0x5006, 2)` | `(const, 0x1b1, 4), (unique, 0x100019e5, 8)` | Load value from memory address |
| 539 | `0x4cf984` | **CAST** | `(unique, 0x100019e5, 8)` | `(unique, 0x10001615, 8)` | Type cast without changing bit representation |
| 540 | `0x4cf98c` | **PTRSUB** | `(unique, 0x1000161d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x4cf98c` | **PTRSUB** | `(unique, 0x10001625, 8)` | `(unique, 0x1000161d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x4cf98c` | **PTRADD** | `(unique, 0x1000162d, 8)` | `(unique, 0x10001625, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x4cf98c` | **PTRSUB** | `(unique, 0x10001635, 8)` | `(unique, 0x1000162d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x4cf98c` | **PTRSUB** | `(unique, 0x1000163d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x4cf98c` | **PTRSUB** | `(unique, 0x10001645, 8)` | `(unique, 0x1000163d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x4cf98c` | **PTRADD** | `(unique, 0x1000164d, 8)` | `(unique, 0x10001645, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x4cf98c` | **PTRSUB** | `(unique, 0x10001655, 8)` | `(unique, 0x1000164d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x4cf98c` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 549 | `0x4cf98c` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10001635, 8)` | Load value from memory address |
| 550 | `0x4cf98c` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001655, 8)` | Load value from memory address |
| 551 | `0x4cf98c` | **PTRSUB** | `(unique, 0x1000165d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x4cf98c` | **PTRSUB** | `(unique, 0x10001665, 8)` | `(unique, 0x1000165d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x4cf98c` | **PTRADD** | `(unique, 0x1000166d, 8)` | `(unique, 0x10001665, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x4cf98c` | **PTRSUB** | `(unique, 0x10001675, 8)` | `(unique, 0x1000166d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x4cf98c` | **PTRSUB** | `(unique, 0x1000167d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x4cf98c` | **PTRSUB** | `(unique, 0x10001685, 8)` | `(unique, 0x1000167d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x4cf98c` | **PTRADD** | `(unique, 0x1000168d, 8)` | `(unique, 0x10001685, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x4cf98c` | **PTRSUB** | `(unique, 0x10001695, 8)` | `(unique, 0x1000168d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x4cf98c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 560 | `0x4cf98c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001675, 8)` | Load value from memory address |
| 561 | `0x4cf98c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001695, 8)` | Load value from memory address |
| 562 | `0x4cf994` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 563 | `0x4cf994` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x4cf994` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(unique, 0x1000049d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x4cf994` | **PTRADD** | `(unique, 0x10000b4d, 8)` | `(unique, 0x1000083d, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 566 | `0x4cf994` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x10000b4d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x4cf994` | **PTRSUB** | `(unique, 0x1000169d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x4cf994` | **PTRSUB** | `(unique, 0x100016a5, 8)` | `(unique, 0x1000169d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x4cf994` | **PTRADD** | `(unique, 0x100016ad, 8)` | `(unique, 0x100016a5, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x4cf994` | **PTRSUB** | `(unique, 0x100016b5, 8)` | `(unique, 0x100016ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x4cf994` | **PTRSUB** | `(unique, 0x100016bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x4cf994` | **PTRSUB** | `(unique, 0x100016c5, 8)` | `(unique, 0x100016bd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x4cf994` | **PTRADD** | `(unique, 0x100016cd, 8)` | `(unique, 0x100016c5, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x4cf994` | **PTRSUB** | `(unique, 0x100016d5, 8)` | `(unique, 0x100016cd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x4cf994` | **PTRSUB** | `(unique, 0x100016dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x4cf994` | **PTRSUB** | `(unique, 0x100016e5, 8)` | `(unique, 0x100016dd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x4cf994` | **PTRADD** | `(unique, 0x100016ed, 8)` | `(unique, 0x100016e5, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x4cf994` | **PTRSUB** | `(unique, 0x100016f5, 8)` | `(unique, 0x100016ed, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x4cf994` | **PTRSUB** | `(unique, 0x100016fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x4cf994` | **PTRSUB** | `(unique, 0x10001705, 8)` | `(unique, 0x100016fd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x4cf994` | **PTRADD** | `(unique, 0x1000170d, 8)` | `(unique, 0x10001705, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x4cf994` | **PTRSUB** | `(unique, 0x10001715, 8)` | `(unique, 0x1000170d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x4cf994` | **PIECE** | `(register, 0x5005, 3)` | `(register, 0x5006, 2), (register, 0x5005, 1)` | Concatenate two values into a larger one |
| 584 | `0x4cf994` | **PIECE** | `(register, 0x5004, 4)` | `(register, 0x5005, 3), (register, 0x5004, 1)` | Concatenate two values into a larger one |
| 585 | `0x4cf994` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 586 | `0x4cf994` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100016b5, 8)` | Load value from memory address |
| 587 | `0x4cf994` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (unique, 0x100016d5, 8)` | Load value from memory address |
| 588 | `0x4cf994` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (unique, 0x100016f5, 8)` | Load value from memory address |
| 589 | `0x4cf994` | **LOAD** | `(register, 0x5006, 2)` | `(const, 0x1b1, 4), (unique, 0x100019ed, 8)` | Load value from memory address |
| 590 | `0x4cf994` | **CAST** | `(unique, 0x100019ed, 8)` | `(unique, 0x10001715, 8)` | Type cast without changing bit representation |
| 591 | `0x4cf99c` | **PTRSUB** | `(unique, 0x1000171d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x4cf99c` | **PTRSUB** | `(unique, 0x10001725, 8)` | `(unique, 0x1000171d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x4cf99c` | **PTRADD** | `(unique, 0x1000172d, 8)` | `(unique, 0x10001725, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x4cf99c` | **PTRSUB** | `(unique, 0x10001735, 8)` | `(unique, 0x1000172d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x4cf99c` | **PTRSUB** | `(unique, 0x1000173d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x4cf99c` | **PTRSUB** | `(unique, 0x10001745, 8)` | `(unique, 0x1000173d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x4cf99c` | **PTRADD** | `(unique, 0x1000174d, 8)` | `(unique, 0x10001745, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x4cf99c` | **PTRSUB** | `(unique, 0x10001755, 8)` | `(unique, 0x1000174d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x4cf99c` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 600 | `0x4cf99c` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10001735, 8)` | Load value from memory address |
| 601 | `0x4cf99c` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001755, 8)` | Load value from memory address |
| 602 | `0x4cf99c` | **PTRSUB** | `(unique, 0x1000175d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x4cf99c` | **PTRSUB** | `(unique, 0x10001765, 8)` | `(unique, 0x1000175d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x4cf99c` | **PTRADD** | `(unique, 0x1000176d, 8)` | `(unique, 0x10001765, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x4cf99c` | **PTRSUB** | `(unique, 0x10001775, 8)` | `(unique, 0x1000176d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x4cf99c` | **PTRSUB** | `(unique, 0x1000177d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x4cf99c` | **PTRSUB** | `(unique, 0x10001785, 8)` | `(unique, 0x1000177d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x4cf99c` | **PTRADD** | `(unique, 0x1000178d, 8)` | `(unique, 0x10001785, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x4cf99c` | **PTRSUB** | `(unique, 0x10001795, 8)` | `(unique, 0x1000178d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x4cf99c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 611 | `0x4cf99c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001775, 8)` | Load value from memory address |
| 612 | `0x4cf99c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001795, 8)` | Load value from memory address |
| 613 | `0x4cf9a4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8)` | Load value from memory address |
| 614 | `0x4cf9a4` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x4cf9a4` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(unique, 0x100004dd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x4cf9a4` | **PTRADD** | `(unique, 0x10000b85, 8)` | `(unique, 0x1000087d, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 617 | `0x4cf9a4` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000b85, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x4cf9a4` | **PTRSUB** | `(unique, 0x1000179d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x4cf9a4` | **PTRSUB** | `(unique, 0x100017a5, 8)` | `(unique, 0x1000179d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x4cf9a4` | **PTRADD** | `(unique, 0x100017ad, 8)` | `(unique, 0x100017a5, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x4cf9a4` | **PTRSUB** | `(unique, 0x100017b5, 8)` | `(unique, 0x100017ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x4cf9a4` | **PTRSUB** | `(unique, 0x100017bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x4cf9a4` | **PTRSUB** | `(unique, 0x100017c5, 8)` | `(unique, 0x100017bd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x4cf9a4` | **PTRADD** | `(unique, 0x100017cd, 8)` | `(unique, 0x100017c5, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x4cf9a4` | **PTRSUB** | `(unique, 0x100017d5, 8)` | `(unique, 0x100017cd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x4cf9a4` | **PTRSUB** | `(unique, 0x100017dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x4cf9a4` | **PTRSUB** | `(unique, 0x100017e5, 8)` | `(unique, 0x100017dd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x4cf9a4` | **PTRADD** | `(unique, 0x100017ed, 8)` | `(unique, 0x100017e5, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x4cf9a4` | **PTRSUB** | `(unique, 0x100017f5, 8)` | `(unique, 0x100017ed, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x4cf9a4` | **PTRSUB** | `(unique, 0x100017fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x4cf9a4` | **PTRSUB** | `(unique, 0x10001805, 8)` | `(unique, 0x100017fd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x4cf9a4` | **PTRADD** | `(unique, 0x1000180d, 8)` | `(unique, 0x10001805, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x4cf9a4` | **PTRSUB** | `(unique, 0x10001815, 8)` | `(unique, 0x1000180d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x4cf9a4` | **PIECE** | `(register, 0x5005, 3)` | `(register, 0x5006, 2), (register, 0x5005, 1)` | Concatenate two values into a larger one |
| 635 | `0x4cf9a4` | **PIECE** | `(register, 0x5004, 4)` | `(register, 0x5005, 3), (register, 0x5004, 1)` | Concatenate two values into a larger one |
| 636 | `0x4cf9a4` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 637 | `0x4cf9a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100017b5, 8)` | Load value from memory address |
| 638 | `0x4cf9a4` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (unique, 0x100017d5, 8)` | Load value from memory address |
| 639 | `0x4cf9a4` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (unique, 0x100017f5, 8)` | Load value from memory address |
| 640 | `0x4cf9a4` | **LOAD** | `(register, 0x5006, 2)` | `(const, 0x1b1, 4), (unique, 0x100019f5, 8)` | Load value from memory address |
| 641 | `0x4cf9a4` | **CAST** | `(unique, 0x100019f5, 8)` | `(unique, 0x10001815, 8)` | Type cast without changing bit representation |
| 642 | `0x4cf9ac` | **PTRSUB** | `(unique, 0x1000181d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x4cf9ac` | **PTRSUB** | `(unique, 0x10001825, 8)` | `(unique, 0x1000181d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x4cf9ac` | **PTRADD** | `(unique, 0x1000182d, 8)` | `(unique, 0x10001825, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x4cf9ac` | **PTRSUB** | `(unique, 0x10001835, 8)` | `(unique, 0x1000182d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x4cf9ac` | **PTRSUB** | `(unique, 0x1000183d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x4cf9ac` | **PTRSUB** | `(unique, 0x10001845, 8)` | `(unique, 0x1000183d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x4cf9ac` | **PTRADD** | `(unique, 0x1000184d, 8)` | `(unique, 0x10001845, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x4cf9ac` | **PTRSUB** | `(unique, 0x10001855, 8)` | `(unique, 0x1000184d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x4cf9ac` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 651 | `0x4cf9ac` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10001835, 8)` | Load value from memory address |
| 652 | `0x4cf9ac` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001855, 8)` | Load value from memory address |
| 653 | `0x4cf9ac` | **PTRSUB** | `(unique, 0x1000185d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x4cf9ac` | **PTRSUB** | `(unique, 0x10001865, 8)` | `(unique, 0x1000185d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x4cf9ac` | **PTRADD** | `(unique, 0x1000186d, 8)` | `(unique, 0x10001865, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x4cf9ac` | **PTRSUB** | `(unique, 0x10001875, 8)` | `(unique, 0x1000186d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x4cf9ac` | **PTRSUB** | `(unique, 0x1000187d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x4cf9ac` | **PTRSUB** | `(unique, 0x10001885, 8)` | `(unique, 0x1000187d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x4cf9ac` | **PTRADD** | `(unique, 0x1000188d, 8)` | `(unique, 0x10001885, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x4cf9ac` | **PTRSUB** | `(unique, 0x10001895, 8)` | `(unique, 0x1000188d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x4cf9ac` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 662 | `0x4cf9ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001875, 8)` | Load value from memory address |
| 663 | `0x4cf9ac` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001895, 8)` | Load value from memory address |
| 664 | `0x4cf9b4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 665 | `0x4cf9b4` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x4cf9b4` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(unique, 0x1000051d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x4cf9b4` | **PTRADD** | `(unique, 0x10000bbd, 8)` | `(unique, 0x100008bd, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x4cf9b4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000bbd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x4cf9b4` | **PTRSUB** | `(unique, 0x1000189d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x4cf9b4` | **PTRSUB** | `(unique, 0x100018a5, 8)` | `(unique, 0x1000189d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x4cf9b4` | **PTRADD** | `(unique, 0x100018ad, 8)` | `(unique, 0x100018a5, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x4cf9b4` | **PTRSUB** | `(unique, 0x100018b5, 8)` | `(unique, 0x100018ad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x4cf9b4` | **PTRSUB** | `(unique, 0x100018bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x4cf9b4` | **PTRSUB** | `(unique, 0x100018c5, 8)` | `(unique, 0x100018bd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x4cf9b4` | **PTRADD** | `(unique, 0x100018cd, 8)` | `(unique, 0x100018c5, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 676 | `0x4cf9b4` | **PTRSUB** | `(unique, 0x100018d5, 8)` | `(unique, 0x100018cd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x4cf9b4` | **PTRSUB** | `(unique, 0x100018dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x4cf9b4` | **PTRSUB** | `(unique, 0x100018e5, 8)` | `(unique, 0x100018dd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x4cf9b4` | **PTRADD** | `(unique, 0x100018ed, 8)` | `(unique, 0x100018e5, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x4cf9b4` | **PTRSUB** | `(unique, 0x100018f5, 8)` | `(unique, 0x100018ed, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x4cf9b4` | **PTRSUB** | `(unique, 0x100018fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x4cf9b4` | **PTRSUB** | `(unique, 0x10001905, 8)` | `(unique, 0x100018fd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x4cf9b4` | **PTRADD** | `(unique, 0x1000190d, 8)` | `(unique, 0x10001905, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x4cf9b4` | **PTRSUB** | `(unique, 0x10001915, 8)` | `(unique, 0x1000190d, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x4cf9b4` | **PIECE** | `(register, 0x5005, 3)` | `(register, 0x5006, 2), (register, 0x5005, 1)` | Concatenate two values into a larger one |
| 686 | `0x4cf9b4` | **PIECE** | `(register, 0x5004, 4)` | `(register, 0x5005, 3), (register, 0x5004, 1)` | Concatenate two values into a larger one |
| 687 | `0x4cf9b4` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 688 | `0x4cf9b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100018b5, 8)` | Load value from memory address |
| 689 | `0x4cf9b4` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (unique, 0x100018d5, 8)` | Load value from memory address |
| 690 | `0x4cf9b4` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (unique, 0x100018f5, 8)` | Load value from memory address |
| 691 | `0x4cf9b4` | **LOAD** | `(register, 0x5006, 2)` | `(const, 0x1b1, 4), (unique, 0x100019fd, 8)` | Load value from memory address |
| 692 | `0x4cf9b4` | **CAST** | `(unique, 0x100019fd, 8)` | `(unique, 0x10001915, 8)` | Type cast without changing bit representation |
| 693 | `0x4cf9bc` | **PTRSUB** | `(unique, 0x1000191d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x4cf9bc` | **PTRSUB** | `(unique, 0x10001925, 8)` | `(unique, 0x1000191d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x4cf9bc` | **PTRADD** | `(unique, 0x1000192d, 8)` | `(unique, 0x10001925, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x4cf9bc` | **PTRSUB** | `(unique, 0x10001935, 8)` | `(unique, 0x1000192d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x4cf9bc` | **PTRSUB** | `(unique, 0x1000193d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x4cf9bc` | **PTRSUB** | `(unique, 0x10001945, 8)` | `(unique, 0x1000193d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x4cf9bc` | **PTRADD** | `(unique, 0x1000194d, 8)` | `(unique, 0x10001945, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x4cf9bc` | **PTRSUB** | `(unique, 0x10001955, 8)` | `(unique, 0x1000194d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x4cf9bc` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500c, 4), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 702 | `0x4cf9bc` | **LOAD** | `(register, 0x5008, 4)` | `(const, 0x1b1, 4), (unique, 0x10001935, 8)` | Load value from memory address |
| 703 | `0x4cf9bc` | **LOAD** | `(register, 0x500c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001955, 8)` | Load value from memory address |
| 704 | `0x4cf9bc` | **PTRSUB** | `(unique, 0x1000195d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x4cf9bc` | **PTRSUB** | `(unique, 0x10001965, 8)` | `(unique, 0x1000195d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x4cf9bc` | **PTRADD** | `(unique, 0x1000196d, 8)` | `(unique, 0x10001965, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x4cf9bc` | **PTRSUB** | `(unique, 0x10001975, 8)` | `(unique, 0x1000196d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x4cf9bc` | **PTRSUB** | `(unique, 0x1000197d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x4cf9bc` | **PTRSUB** | `(unique, 0x10001985, 8)` | `(unique, 0x1000197d, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x4cf9bc` | **PTRADD** | `(unique, 0x1000198d, 8)` | `(unique, 0x10001985, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 711 | `0x4cf9bc` | **PTRSUB** | `(unique, 0x10001995, 8)` | `(unique, 0x1000198d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x4cf9bc` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 713 | `0x4cf9bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001975, 8)` | Load value from memory address |
| 714 | `0x4cf9bc` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10001995, 8)` | Load value from memory address |
| 715 | `0x4cf9c4` | **CBRANCH** | `` | `(ram, 0x4cfa4c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 716 | `0x4cf9cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 717 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82278, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82280, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82288, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82290, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82298, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa822a0, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa822a8, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa822b0, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa822b8, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa822c0, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa822c8, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa822d0, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa822d8, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa822e0, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa822e8, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa822f0, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa822f8, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82300, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82308, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82310, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82318, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82320, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82328, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82330, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82338, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82340, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82348, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82350, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82358, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82360, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82368, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82370, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82378, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82380, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82388, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82390, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82398, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa823a0, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa823a8, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa823b0, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa823b8, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa823c0, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa823c8, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa823d0, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa823d8, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa823e0, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa823e8, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa823f0, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa823f8, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82400, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82408, 8)` | `(register, 0x5000, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4cf9cc` | **INDIRECT** | `(ram, 0xa82410, 8)` | `(register, 0x5008, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4cf9d0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x730, 8)` | Direct copy/assignment of a value |
| 770 | `0x4cf9d4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 771 | `0x4cf9d4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x4cf9d4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82278, 8)` | `(ram, 0xa82278, 8), (ram, 0xa82278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82280, 8)` | `(ram, 0xa82280, 8), (ram, 0xa82280, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82288, 8)` | `(ram, 0xa82288, 8), (ram, 0xa82288, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82290, 8)` | `(ram, 0xa82290, 8), (ram, 0xa82290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82298, 8)` | `(ram, 0xa82298, 8), (ram, 0xa82298, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa822a0, 8)` | `(ram, 0xa822a0, 8), (ram, 0xa822a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa822a8, 8)` | `(ram, 0xa822a8, 8), (ram, 0xa822a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa822b0, 8)` | `(ram, 0xa822b0, 8), (ram, 0xa822b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa822b8, 8)` | `(ram, 0xa822b8, 8), (ram, 0xa822b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa822c0, 8)` | `(ram, 0xa822c0, 8), (ram, 0xa822c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa822c8, 8)` | `(ram, 0xa822c8, 8), (ram, 0xa822c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa822d0, 8)` | `(ram, 0xa822d0, 8), (ram, 0xa822d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa822d8, 8)` | `(ram, 0xa822d8, 8), (ram, 0xa822d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa822e0, 8)` | `(ram, 0xa822e0, 8), (ram, 0xa822e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa822e8, 8)` | `(ram, 0xa822e8, 8), (ram, 0xa822e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa822f0, 8)` | `(ram, 0xa822f0, 8), (ram, 0xa822f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa822f8, 8)` | `(ram, 0xa822f8, 8), (ram, 0xa822f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82300, 8)` | `(ram, 0xa82300, 8), (ram, 0xa82300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82308, 8)` | `(ram, 0xa82308, 8), (ram, 0xa82308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82310, 8)` | `(ram, 0xa82310, 8), (ram, 0xa82310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82318, 8)` | `(ram, 0xa82318, 8), (ram, 0xa82318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82320, 8)` | `(ram, 0xa82320, 8), (ram, 0xa82320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82328, 8)` | `(ram, 0xa82328, 8), (ram, 0xa82328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82330, 8)` | `(ram, 0xa82330, 8), (ram, 0xa82330, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82338, 8)` | `(ram, 0xa82338, 8), (ram, 0xa82338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82340, 8)` | `(ram, 0xa82340, 8), (ram, 0xa82340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82348, 8)` | `(ram, 0xa82348, 8), (ram, 0xa82348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82350, 8)` | `(ram, 0xa82350, 8), (ram, 0xa82350, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82358, 8)` | `(ram, 0xa82358, 8), (ram, 0xa82358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82360, 8)` | `(ram, 0xa82360, 8), (ram, 0xa82360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82368, 8)` | `(ram, 0xa82368, 8), (ram, 0xa82368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82370, 8)` | `(ram, 0xa82370, 8), (ram, 0xa82370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82378, 8)` | `(ram, 0xa82378, 8), (ram, 0xa82378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82380, 8)` | `(ram, 0xa82380, 8), (ram, 0xa82380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82388, 8)` | `(ram, 0xa82388, 8), (ram, 0xa82388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82390, 8)` | `(ram, 0xa82390, 8), (ram, 0xa82390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82398, 8)` | `(ram, 0xa82398, 8), (ram, 0xa82398, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa823a0, 8)` | `(ram, 0xa823a0, 8), (ram, 0xa823a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa823a8, 8)` | `(ram, 0xa823a8, 8), (ram, 0xa823a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa823b0, 8)` | `(ram, 0xa823b0, 8), (ram, 0xa823b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa823b8, 8)` | `(ram, 0xa823b8, 8), (ram, 0xa823b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa823c0, 8)` | `(ram, 0xa823c0, 8), (ram, 0xa823c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa823c8, 8)` | `(ram, 0xa823c8, 8), (ram, 0xa823c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa823d0, 8)` | `(ram, 0xa823d0, 8), (ram, 0xa823d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa823d8, 8)` | `(ram, 0xa823d8, 8), (ram, 0xa823d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa823e0, 8)` | `(ram, 0xa823e0, 8), (ram, 0xa823e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa823e8, 8)` | `(ram, 0xa823e8, 8), (ram, 0xa823e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa823f0, 8)` | `(ram, 0xa823f0, 8), (ram, 0xa823f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa823f8, 8)` | `(ram, 0xa823f8, 8), (ram, 0xa823f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82400, 8)` | `(ram, 0xa82400, 8), (ram, 0xa82400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82408, 8)` | `(ram, 0xa82408, 8), (ram, 0xa82408, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x4cf9d4` | **MULTIEQUAL** | `(ram, 0xa82410, 8)` | `(ram, 0xa82410, 8), (ram, 0xa82410, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x4cf9d4` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x4cf9d4` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(unique, 0x1000054d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x4cf9d4` | **PTRSUB** | `(unique, 0x10000be5, 8)` | `(unique, 0x100008ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x4cf9d4` | **PTRSUB** | `(unique, 0x10000c15, 8)` | `(unique, 0x10000be5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x4cf9d4` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(unique, 0x10000c15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x4cf9d4` | **INT_ADD** | `(unique, 0x10001a0d, 8)` | `(unique, 0x10001a05, 8), (register, 0x40a8, 8)` | Integer addition |
| 831 | `0x4cf9d4` | **CAST** | `(unique, 0x10001a05, 8)` | `(unique, 0x10000c45, 8)` | Type cast without changing bit representation |
| 832 | `0x4cf9d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001a0d, 8)` | Type cast without changing bit representation |
| 833 | `0x4cf9d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 834 | `0x4cf9d8` | **CBRANCH** | `` | `(ram, 0x4cfa14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 835 | `0x4cf9e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 836 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82278, 8)` | `(ram, 0xa82278, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82280, 8)` | `(ram, 0xa82280, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82288, 8)` | `(ram, 0xa82288, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82290, 8)` | `(ram, 0xa82290, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82298, 8)` | `(ram, 0xa82298, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa822a0, 8)` | `(ram, 0xa822a0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa822a8, 8)` | `(ram, 0xa822a8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa822b0, 8)` | `(ram, 0xa822b0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa822b8, 8)` | `(ram, 0xa822b8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa822c0, 8)` | `(ram, 0xa822c0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa822c8, 8)` | `(ram, 0xa822c8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa822d0, 8)` | `(ram, 0xa822d0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa822d8, 8)` | `(ram, 0xa822d8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa822e0, 8)` | `(ram, 0xa822e0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa822e8, 8)` | `(ram, 0xa822e8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa822f0, 8)` | `(ram, 0xa822f0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa822f8, 8)` | `(ram, 0xa822f8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82300, 8)` | `(ram, 0xa82300, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82308, 8)` | `(ram, 0xa82308, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82310, 8)` | `(ram, 0xa82310, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82318, 8)` | `(ram, 0xa82318, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82320, 8)` | `(ram, 0xa82320, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82328, 8)` | `(ram, 0xa82328, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82330, 8)` | `(ram, 0xa82330, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82338, 8)` | `(ram, 0xa82338, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82340, 8)` | `(ram, 0xa82340, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82348, 8)` | `(ram, 0xa82348, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82350, 8)` | `(ram, 0xa82350, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82358, 8)` | `(ram, 0xa82358, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82360, 8)` | `(ram, 0xa82360, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82368, 8)` | `(ram, 0xa82368, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82370, 8)` | `(ram, 0xa82370, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82378, 8)` | `(ram, 0xa82378, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82380, 8)` | `(ram, 0xa82380, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82388, 8)` | `(ram, 0xa82388, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82390, 8)` | `(ram, 0xa82390, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82398, 8)` | `(ram, 0xa82398, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa823a0, 8)` | `(ram, 0xa823a0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa823a8, 8)` | `(ram, 0xa823a8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa823b0, 8)` | `(ram, 0xa823b0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa823b8, 8)` | `(ram, 0xa823b8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa823c0, 8)` | `(ram, 0xa823c0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa823c8, 8)` | `(ram, 0xa823c8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa823d0, 8)` | `(ram, 0xa823d0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa823d8, 8)` | `(ram, 0xa823d8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa823e0, 8)` | `(ram, 0xa823e0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa823e8, 8)` | `(ram, 0xa823e8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa823f0, 8)` | `(ram, 0xa823f0, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa823f8, 8)` | `(ram, 0xa823f8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82400, 8)` | `(ram, 0xa82400, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82408, 8)` | `(ram, 0xa82408, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x4cf9e0` | **INDIRECT** | `(ram, 0xa82410, 8)` | `(ram, 0xa82410, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4cf9ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 889 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82278, 8)` | `(ram, 0xa82278, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82280, 8)` | `(ram, 0xa82280, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82288, 8)` | `(ram, 0xa82288, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82290, 8)` | `(ram, 0xa82290, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82298, 8)` | `(ram, 0xa82298, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa822a0, 8)` | `(ram, 0xa822a0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa822a8, 8)` | `(ram, 0xa822a8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa822b0, 8)` | `(ram, 0xa822b0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa822b8, 8)` | `(ram, 0xa822b8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa822c0, 8)` | `(ram, 0xa822c0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa822c8, 8)` | `(ram, 0xa822c8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa822d0, 8)` | `(ram, 0xa822d0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa822d8, 8)` | `(ram, 0xa822d8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa822e0, 8)` | `(ram, 0xa822e0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa822e8, 8)` | `(ram, 0xa822e8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa822f0, 8)` | `(ram, 0xa822f0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa822f8, 8)` | `(ram, 0xa822f8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82300, 8)` | `(ram, 0xa82300, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82308, 8)` | `(ram, 0xa82308, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82310, 8)` | `(ram, 0xa82310, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82318, 8)` | `(ram, 0xa82318, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82320, 8)` | `(ram, 0xa82320, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82328, 8)` | `(ram, 0xa82328, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82330, 8)` | `(ram, 0xa82330, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82338, 8)` | `(ram, 0xa82338, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82340, 8)` | `(ram, 0xa82340, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82348, 8)` | `(ram, 0xa82348, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82350, 8)` | `(ram, 0xa82350, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82358, 8)` | `(ram, 0xa82358, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82360, 8)` | `(ram, 0xa82360, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82368, 8)` | `(ram, 0xa82368, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82370, 8)` | `(ram, 0xa82370, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82378, 8)` | `(ram, 0xa82378, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82380, 8)` | `(ram, 0xa82380, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82388, 8)` | `(ram, 0xa82388, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82390, 8)` | `(ram, 0xa82390, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82398, 8)` | `(ram, 0xa82398, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa823a0, 8)` | `(ram, 0xa823a0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa823a8, 8)` | `(ram, 0xa823a8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa823b0, 8)` | `(ram, 0xa823b0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa823b8, 8)` | `(ram, 0xa823b8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa823c0, 8)` | `(ram, 0xa823c0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa823c8, 8)` | `(ram, 0xa823c8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa823d0, 8)` | `(ram, 0xa823d0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa823d8, 8)` | `(ram, 0xa823d8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa823e0, 8)` | `(ram, 0xa823e0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa823e8, 8)` | `(ram, 0xa823e8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa823f0, 8)` | `(ram, 0xa823f0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa823f8, 8)` | `(ram, 0xa823f8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82400, 8)` | `(ram, 0xa82400, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82408, 8)` | `(ram, 0xa82408, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x4cf9ec` | **INDIRECT** | `(ram, 0xa82410, 8)` | `(ram, 0xa82410, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x4cf9f0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 942 | `0x4cf9f0` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x4cf9f0` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(unique, 0x1000055d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x4cf9f0` | **PTRSUB** | `(unique, 0x10000bf5, 8)` | `(unique, 0x100008fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x4cf9f0` | **PTRSUB** | `(unique, 0x10000c25, 8)` | `(unique, 0x10000bf5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x4cf9f0` | **PTRSUB** | `(unique, 0x10000c55, 8)` | `(unique, 0x10000c25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x4cf9f0` | **INT_ADD** | `(unique, 0x10001a1d, 8)` | `(unique, 0x10001a15, 8), (register, 0x40a8, 8)` | Integer addition |
| 948 | `0x4cf9f0` | **CAST** | `(unique, 0x10001a15, 8)` | `(unique, 0x10000c55, 8)` | Type cast without changing bit representation |
| 949 | `0x4cf9f0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001a1d, 8)` | Type cast without changing bit representation |
| 950 | `0x4cf9f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 951 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82278, 8)` | `(ram, 0xa82278, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82280, 8)` | `(ram, 0xa82280, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82288, 8)` | `(ram, 0xa82288, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82290, 8)` | `(ram, 0xa82290, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82298, 8)` | `(ram, 0xa82298, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa822a0, 8)` | `(ram, 0xa822a0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa822a8, 8)` | `(ram, 0xa822a8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa822b0, 8)` | `(ram, 0xa822b0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa822b8, 8)` | `(ram, 0xa822b8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa822c0, 8)` | `(ram, 0xa822c0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa822c8, 8)` | `(ram, 0xa822c8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa822d0, 8)` | `(ram, 0xa822d0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa822d8, 8)` | `(ram, 0xa822d8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa822e0, 8)` | `(ram, 0xa822e0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa822e8, 8)` | `(ram, 0xa822e8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa822f0, 8)` | `(ram, 0xa822f0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa822f8, 8)` | `(ram, 0xa822f8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82300, 8)` | `(ram, 0xa82300, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82308, 8)` | `(ram, 0xa82308, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82310, 8)` | `(ram, 0xa82310, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82318, 8)` | `(ram, 0xa82318, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82320, 8)` | `(ram, 0xa82320, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82328, 8)` | `(ram, 0xa82328, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82330, 8)` | `(ram, 0xa82330, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82338, 8)` | `(ram, 0xa82338, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82340, 8)` | `(ram, 0xa82340, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82348, 8)` | `(ram, 0xa82348, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82350, 8)` | `(ram, 0xa82350, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82358, 8)` | `(ram, 0xa82358, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82360, 8)` | `(ram, 0xa82360, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82368, 8)` | `(ram, 0xa82368, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82370, 8)` | `(ram, 0xa82370, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82378, 8)` | `(ram, 0xa82378, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82380, 8)` | `(ram, 0xa82380, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82388, 8)` | `(ram, 0xa82388, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82390, 8)` | `(ram, 0xa82390, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82398, 8)` | `(ram, 0xa82398, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa823a0, 8)` | `(ram, 0xa823a0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa823a8, 8)` | `(ram, 0xa823a8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa823b0, 8)` | `(ram, 0xa823b0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa823b8, 8)` | `(ram, 0xa823b8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa823c0, 8)` | `(ram, 0xa823c0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa823c8, 8)` | `(ram, 0xa823c8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa823d0, 8)` | `(ram, 0xa823d0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa823d8, 8)` | `(ram, 0xa823d8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa823e0, 8)` | `(ram, 0xa823e0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa823e8, 8)` | `(ram, 0xa823e8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa823f0, 8)` | `(ram, 0xa823f0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa823f8, 8)` | `(ram, 0xa823f8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82400, 8)` | `(ram, 0xa82400, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82408, 8)` | `(ram, 0xa82408, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x4cf9f8` | **INDIRECT** | `(ram, 0xa82410, 8)` | `(ram, 0xa82410, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4cfa00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1004 | `0x4cfa00` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x4cfa00` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(unique, 0x10000575, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x4cfa00` | **PTRSUB** | `(unique, 0x10000c05, 8)` | `(unique, 0x1000090d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x4cfa00` | **PTRSUB** | `(unique, 0x10000c35, 8)` | `(unique, 0x10000c05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x4cfa00` | **INT_ADD** | `(unique, 0x10000c65, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer addition |
| 1009 | `0x4cfa00` | **PTRSUB** | `(unique, 0x10000c6d, 8)` | `(unique, 0x10000c35, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x4cfa00` | **PTRSUB** | `(unique, 0x10000c7d, 8)` | `(unique, 0x10000c6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x4cfa00` | **PTRSUB** | `(unique, 0x10000c8d, 8)` | `(unique, 0x10000c7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x4cfa00` | **INT_ADD** | `(unique, 0x10001a2d, 8)` | `(unique, 0x10001a25, 8), (unique, 0x10000c65, 8)` | Integer addition |
| 1013 | `0x4cfa00` | **CAST** | `(unique, 0x10001a25, 8)` | `(unique, 0x10000c8d, 8)` | Type cast without changing bit representation |
| 1014 | `0x4cfa00` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001a2d, 8)` | Type cast without changing bit representation |
| 1015 | `0x4cfa10` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10001a35, 8), (unique, 0x49a00, 4), (u...` | Direct function call |
| 1016 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82278, 8)` | `(ram, 0xa82278, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82280, 8)` | `(ram, 0xa82280, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82288, 8)` | `(ram, 0xa82288, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82290, 8)` | `(ram, 0xa82290, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82298, 8)` | `(ram, 0xa82298, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa822a0, 8)` | `(ram, 0xa822a0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa822a8, 8)` | `(ram, 0xa822a8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa822b0, 8)` | `(ram, 0xa822b0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa822b8, 8)` | `(ram, 0xa822b8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa822c0, 8)` | `(ram, 0xa822c0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa822c8, 8)` | `(ram, 0xa822c8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa822d0, 8)` | `(ram, 0xa822d0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa822d8, 8)` | `(ram, 0xa822d8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa822e0, 8)` | `(ram, 0xa822e0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa822e8, 8)` | `(ram, 0xa822e8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa822f0, 8)` | `(ram, 0xa822f0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa822f8, 8)` | `(ram, 0xa822f8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82300, 8)` | `(ram, 0xa82300, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82308, 8)` | `(ram, 0xa82308, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82310, 8)` | `(ram, 0xa82310, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82318, 8)` | `(ram, 0xa82318, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82320, 8)` | `(ram, 0xa82320, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82328, 8)` | `(ram, 0xa82328, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82330, 8)` | `(ram, 0xa82330, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82338, 8)` | `(ram, 0xa82338, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82340, 8)` | `(ram, 0xa82340, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82348, 8)` | `(ram, 0xa82348, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82350, 8)` | `(ram, 0xa82350, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82358, 8)` | `(ram, 0xa82358, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82360, 8)` | `(ram, 0xa82360, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82368, 8)` | `(ram, 0xa82368, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82370, 8)` | `(ram, 0xa82370, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82378, 8)` | `(ram, 0xa82378, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82380, 8)` | `(ram, 0xa82380, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82388, 8)` | `(ram, 0xa82388, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82390, 8)` | `(ram, 0xa82390, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82398, 8)` | `(ram, 0xa82398, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa823a0, 8)` | `(ram, 0xa823a0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa823a8, 8)` | `(ram, 0xa823a8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa823b0, 8)` | `(ram, 0xa823b0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa823b8, 8)` | `(ram, 0xa823b8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa823c0, 8)` | `(ram, 0xa823c0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa823c8, 8)` | `(ram, 0xa823c8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa823d0, 8)` | `(ram, 0xa823d0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa823d8, 8)` | `(ram, 0xa823d8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa823e0, 8)` | `(ram, 0xa823e0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa823e8, 8)` | `(ram, 0xa823e8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa823f0, 8)` | `(ram, 0xa823f0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa823f8, 8)` | `(ram, 0xa823f8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82400, 8)` | `(ram, 0xa82400, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82408, 8)` | `(ram, 0xa82408, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x4cfa10` | **INDIRECT** | `(ram, 0xa82410, 8)` | `(ram, 0xa82410, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4cfa10` | **PTRSUB** | `(unique, 0x10001a35, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1069 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82278, 8)` | `(ram, 0xa82278, 8), (ram, 0xa82278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82280, 8)` | `(ram, 0xa82280, 8), (ram, 0xa82280, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82288, 8)` | `(ram, 0xa82288, 8), (ram, 0xa82288, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82290, 8)` | `(ram, 0xa82290, 8), (ram, 0xa82290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82298, 8)` | `(ram, 0xa82298, 8), (ram, 0xa82298, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa822a0, 8)` | `(ram, 0xa822a0, 8), (ram, 0xa822a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa822a8, 8)` | `(ram, 0xa822a8, 8), (ram, 0xa822a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa822b0, 8)` | `(ram, 0xa822b0, 8), (ram, 0xa822b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa822b8, 8)` | `(ram, 0xa822b8, 8), (ram, 0xa822b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa822c0, 8)` | `(ram, 0xa822c0, 8), (ram, 0xa822c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa822c8, 8)` | `(ram, 0xa822c8, 8), (ram, 0xa822c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa822d0, 8)` | `(ram, 0xa822d0, 8), (ram, 0xa822d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa822d8, 8)` | `(ram, 0xa822d8, 8), (ram, 0xa822d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa822e0, 8)` | `(ram, 0xa822e0, 8), (ram, 0xa822e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa822e8, 8)` | `(ram, 0xa822e8, 8), (ram, 0xa822e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa822f0, 8)` | `(ram, 0xa822f0, 8), (ram, 0xa822f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa822f8, 8)` | `(ram, 0xa822f8, 8), (ram, 0xa822f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82300, 8)` | `(ram, 0xa82300, 8), (ram, 0xa82300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82308, 8)` | `(ram, 0xa82308, 8), (ram, 0xa82308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82310, 8)` | `(ram, 0xa82310, 8), (ram, 0xa82310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82318, 8)` | `(ram, 0xa82318, 8), (ram, 0xa82318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82320, 8)` | `(ram, 0xa82320, 8), (ram, 0xa82320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82328, 8)` | `(ram, 0xa82328, 8), (ram, 0xa82328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82330, 8)` | `(ram, 0xa82330, 8), (ram, 0xa82330, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82338, 8)` | `(ram, 0xa82338, 8), (ram, 0xa82338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82340, 8)` | `(ram, 0xa82340, 8), (ram, 0xa82340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82348, 8)` | `(ram, 0xa82348, 8), (ram, 0xa82348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82350, 8)` | `(ram, 0xa82350, 8), (ram, 0xa82350, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82358, 8)` | `(ram, 0xa82358, 8), (ram, 0xa82358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82360, 8)` | `(ram, 0xa82360, 8), (ram, 0xa82360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82368, 8)` | `(ram, 0xa82368, 8), (ram, 0xa82368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82370, 8)` | `(ram, 0xa82370, 8), (ram, 0xa82370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82378, 8)` | `(ram, 0xa82378, 8), (ram, 0xa82378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82380, 8)` | `(ram, 0xa82380, 8), (ram, 0xa82380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82388, 8)` | `(ram, 0xa82388, 8), (ram, 0xa82388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82390, 8)` | `(ram, 0xa82390, 8), (ram, 0xa82390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82398, 8)` | `(ram, 0xa82398, 8), (ram, 0xa82398, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa823a0, 8)` | `(ram, 0xa823a0, 8), (ram, 0xa823a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa823a8, 8)` | `(ram, 0xa823a8, 8), (ram, 0xa823a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa823b0, 8)` | `(ram, 0xa823b0, 8), (ram, 0xa823b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa823b8, 8)` | `(ram, 0xa823b8, 8), (ram, 0xa823b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa823c0, 8)` | `(ram, 0xa823c0, 8), (ram, 0xa823c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa823c8, 8)` | `(ram, 0xa823c8, 8), (ram, 0xa823c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa823d0, 8)` | `(ram, 0xa823d0, 8), (ram, 0xa823d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa823d8, 8)` | `(ram, 0xa823d8, 8), (ram, 0xa823d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa823e0, 8)` | `(ram, 0xa823e0, 8), (ram, 0xa823e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa823e8, 8)` | `(ram, 0xa823e8, 8), (ram, 0xa823e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa823f0, 8)` | `(ram, 0xa823f0, 8), (ram, 0xa823f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa823f8, 8)` | `(ram, 0xa823f8, 8), (ram, 0xa823f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82400, 8)` | `(ram, 0xa82400, 8), (ram, 0xa82400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82408, 8)` | `(ram, 0xa82408, 8), (ram, 0xa82408, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x4cfa14` | **MULTIEQUAL** | `(ram, 0xa82410, 8)` | `(ram, 0xa82410, 8), (ram, 0xa82410, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x4cfa18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 1122 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82278, 8)` | `(ram, 0xa82278, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82280, 8)` | `(ram, 0xa82280, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82288, 8)` | `(ram, 0xa82288, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82290, 8)` | `(ram, 0xa82290, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82298, 8)` | `(ram, 0xa82298, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa822a0, 8)` | `(ram, 0xa822a0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa822a8, 8)` | `(ram, 0xa822a8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa822b0, 8)` | `(ram, 0xa822b0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa822b8, 8)` | `(ram, 0xa822b8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa822c0, 8)` | `(ram, 0xa822c0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa822c8, 8)` | `(ram, 0xa822c8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa822d0, 8)` | `(ram, 0xa822d0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa822d8, 8)` | `(ram, 0xa822d8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa822e0, 8)` | `(ram, 0xa822e0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa822e8, 8)` | `(ram, 0xa822e8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa822f0, 8)` | `(ram, 0xa822f0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa822f8, 8)` | `(ram, 0xa822f8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82300, 8)` | `(ram, 0xa82300, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82308, 8)` | `(ram, 0xa82308, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82310, 8)` | `(ram, 0xa82310, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82318, 8)` | `(ram, 0xa82318, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82320, 8)` | `(ram, 0xa82320, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82328, 8)` | `(ram, 0xa82328, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82330, 8)` | `(ram, 0xa82330, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82338, 8)` | `(ram, 0xa82338, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82340, 8)` | `(ram, 0xa82340, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82348, 8)` | `(ram, 0xa82348, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82350, 8)` | `(ram, 0xa82350, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82358, 8)` | `(ram, 0xa82358, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82360, 8)` | `(ram, 0xa82360, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82368, 8)` | `(ram, 0xa82368, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82370, 8)` | `(ram, 0xa82370, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82378, 8)` | `(ram, 0xa82378, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82380, 8)` | `(ram, 0xa82380, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82388, 8)` | `(ram, 0xa82388, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82390, 8)` | `(ram, 0xa82390, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82398, 8)` | `(ram, 0xa82398, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa823a0, 8)` | `(ram, 0xa823a0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa823a8, 8)` | `(ram, 0xa823a8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa823b0, 8)` | `(ram, 0xa823b0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa823b8, 8)` | `(ram, 0xa823b8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa823c0, 8)` | `(ram, 0xa823c0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa823c8, 8)` | `(ram, 0xa823c8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa823d0, 8)` | `(ram, 0xa823d0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa823d8, 8)` | `(ram, 0xa823d8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa823e0, 8)` | `(ram, 0xa823e0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa823e8, 8)` | `(ram, 0xa823e8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa823f0, 8)` | `(ram, 0xa823f0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa823f8, 8)` | `(ram, 0xa823f8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82400, 8)` | `(ram, 0xa82400, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82408, 8)` | `(ram, 0xa82408, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x4cfa18` | **INDIRECT** | `(ram, 0xa82410, 8)` | `(ram, 0xa82410, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x4cfa1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Integer addition |
| 1175 | `0x4cfa20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8d0, 8)` | Integer inequality comparison (!=) |
| 1176 | `0x4cfa24` | **CBRANCH** | `` | `(ram, 0x4cf9d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1177 | `0x4cfa28` | **CALL** | `` | `(ram, 0x320cf0, 8), (register, 0x4000, 8)` | Direct function call |
| 1178 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82278, 8)` | `(ram, 0xa82278, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82280, 8)` | `(ram, 0xa82280, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82288, 8)` | `(ram, 0xa82288, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82290, 8)` | `(ram, 0xa82290, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82298, 8)` | `(ram, 0xa82298, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa822a0, 8)` | `(ram, 0xa822a0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa822a8, 8)` | `(ram, 0xa822a8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa822b0, 8)` | `(ram, 0xa822b0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa822b8, 8)` | `(ram, 0xa822b8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa822c0, 8)` | `(ram, 0xa822c0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa822c8, 8)` | `(ram, 0xa822c8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa822d0, 8)` | `(ram, 0xa822d0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa822d8, 8)` | `(ram, 0xa822d8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa822e0, 8)` | `(ram, 0xa822e0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa822e8, 8)` | `(ram, 0xa822e8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa822f0, 8)` | `(ram, 0xa822f0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa822f8, 8)` | `(ram, 0xa822f8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82300, 8)` | `(ram, 0xa82300, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82308, 8)` | `(ram, 0xa82308, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82310, 8)` | `(ram, 0xa82310, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82318, 8)` | `(ram, 0xa82318, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82320, 8)` | `(ram, 0xa82320, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82328, 8)` | `(ram, 0xa82328, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82330, 8)` | `(ram, 0xa82330, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82338, 8)` | `(ram, 0xa82338, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82340, 8)` | `(ram, 0xa82340, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82348, 8)` | `(ram, 0xa82348, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82350, 8)` | `(ram, 0xa82350, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82358, 8)` | `(ram, 0xa82358, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82360, 8)` | `(ram, 0xa82360, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82368, 8)` | `(ram, 0xa82368, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82370, 8)` | `(ram, 0xa82370, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82378, 8)` | `(ram, 0xa82378, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82380, 8)` | `(ram, 0xa82380, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82388, 8)` | `(ram, 0xa82388, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82390, 8)` | `(ram, 0xa82390, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82398, 8)` | `(ram, 0xa82398, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa823a0, 8)` | `(ram, 0xa823a0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa823a8, 8)` | `(ram, 0xa823a8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa823b0, 8)` | `(ram, 0xa823b0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa823b8, 8)` | `(ram, 0xa823b8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa823c0, 8)` | `(ram, 0xa823c0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa823c8, 8)` | `(ram, 0xa823c8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa823d0, 8)` | `(ram, 0xa823d0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa823d8, 8)` | `(ram, 0xa823d8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa823e0, 8)` | `(ram, 0xa823e0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa823e8, 8)` | `(ram, 0xa823e8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa823f0, 8)` | `(ram, 0xa823f0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa823f8, 8)` | `(ram, 0xa823f8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82400, 8)` | `(ram, 0xa82400, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82408, 8)` | `(ram, 0xa82408, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x4cfa28` | **INDIRECT** | `(ram, 0xa82410, 8)` | `(ram, 0xa82410, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x4cfa30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 1231 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82278, 8)` | `(ram, 0xa82278, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82280, 8)` | `(ram, 0xa82280, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82288, 8)` | `(ram, 0xa82288, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82290, 8)` | `(ram, 0xa82290, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82298, 8)` | `(ram, 0xa82298, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa822a0, 8)` | `(ram, 0xa822a0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa822a8, 8)` | `(ram, 0xa822a8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa822b0, 8)` | `(ram, 0xa822b0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa822b8, 8)` | `(ram, 0xa822b8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa822c0, 8)` | `(ram, 0xa822c0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa822c8, 8)` | `(ram, 0xa822c8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa822d0, 8)` | `(ram, 0xa822d0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa822d8, 8)` | `(ram, 0xa822d8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa822e0, 8)` | `(ram, 0xa822e0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa822e8, 8)` | `(ram, 0xa822e8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa822f0, 8)` | `(ram, 0xa822f0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa822f8, 8)` | `(ram, 0xa822f8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82300, 8)` | `(ram, 0xa82300, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82308, 8)` | `(ram, 0xa82308, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82310, 8)` | `(ram, 0xa82310, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82318, 8)` | `(ram, 0xa82318, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82320, 8)` | `(ram, 0xa82320, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82328, 8)` | `(ram, 0xa82328, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82330, 8)` | `(ram, 0xa82330, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82338, 8)` | `(ram, 0xa82338, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82340, 8)` | `(ram, 0xa82340, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82348, 8)` | `(ram, 0xa82348, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82350, 8)` | `(ram, 0xa82350, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82358, 8)` | `(ram, 0xa82358, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82360, 8)` | `(ram, 0xa82360, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82368, 8)` | `(ram, 0xa82368, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82370, 8)` | `(ram, 0xa82370, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82378, 8)` | `(ram, 0xa82378, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82380, 8)` | `(ram, 0xa82380, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82388, 8)` | `(ram, 0xa82388, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82390, 8)` | `(ram, 0xa82390, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82398, 8)` | `(ram, 0xa82398, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa823a0, 8)` | `(ram, 0xa823a0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa823a8, 8)` | `(ram, 0xa823a8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa823b0, 8)` | `(ram, 0xa823b0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa823b8, 8)` | `(ram, 0xa823b8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa823c0, 8)` | `(ram, 0xa823c0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa823c8, 8)` | `(ram, 0xa823c8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa823d0, 8)` | `(ram, 0xa823d0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa823d8, 8)` | `(ram, 0xa823d8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa823e0, 8)` | `(ram, 0xa823e0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa823e8, 8)` | `(ram, 0xa823e8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa823f0, 8)` | `(ram, 0xa823f0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa823f8, 8)` | `(ram, 0xa823f8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82400, 8)` | `(ram, 0xa82400, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82408, 8)` | `(ram, 0xa82408, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x4cfa30` | **INDIRECT** | `(ram, 0xa82410, 8)` | `(ram, 0xa82410, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x4cfa34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1284 | `0x4cfa34` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x4cfa34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000585, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x4cfa3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1287 | `0x4cfa3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x4cfa40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 1289 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82278, 8)` | `(ram, 0xa82278, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82280, 8)` | `(ram, 0xa82280, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82288, 8)` | `(ram, 0xa82288, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82290, 8)` | `(ram, 0xa82290, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82298, 8)` | `(ram, 0xa82298, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa822a0, 8)` | `(ram, 0xa822a0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa822a8, 8)` | `(ram, 0xa822a8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa822b0, 8)` | `(ram, 0xa822b0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa822b8, 8)` | `(ram, 0xa822b8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa822c0, 8)` | `(ram, 0xa822c0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa822c8, 8)` | `(ram, 0xa822c8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa822d0, 8)` | `(ram, 0xa822d0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa822d8, 8)` | `(ram, 0xa822d8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa822e0, 8)` | `(ram, 0xa822e0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa822e8, 8)` | `(ram, 0xa822e8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa822f0, 8)` | `(ram, 0xa822f0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa822f8, 8)` | `(ram, 0xa822f8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82300, 8)` | `(ram, 0xa82300, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82308, 8)` | `(ram, 0xa82308, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82310, 8)` | `(ram, 0xa82310, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82318, 8)` | `(ram, 0xa82318, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82320, 8)` | `(ram, 0xa82320, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82328, 8)` | `(ram, 0xa82328, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82330, 8)` | `(ram, 0xa82330, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82338, 8)` | `(ram, 0xa82338, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82340, 8)` | `(ram, 0xa82340, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82348, 8)` | `(ram, 0xa82348, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82350, 8)` | `(ram, 0xa82350, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82358, 8)` | `(ram, 0xa82358, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82360, 8)` | `(ram, 0xa82360, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82368, 8)` | `(ram, 0xa82368, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82370, 8)` | `(ram, 0xa82370, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82378, 8)` | `(ram, 0xa82378, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82380, 8)` | `(ram, 0xa82380, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82388, 8)` | `(ram, 0xa82388, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82390, 8)` | `(ram, 0xa82390, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82398, 8)` | `(ram, 0xa82398, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa823a0, 8)` | `(ram, 0xa823a0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa823a8, 8)` | `(ram, 0xa823a8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa823b0, 8)` | `(ram, 0xa823b0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa823b8, 8)` | `(ram, 0xa823b8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa823c0, 8)` | `(ram, 0xa823c0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa823c8, 8)` | `(ram, 0xa823c8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa823d0, 8)` | `(ram, 0xa823d0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa823d8, 8)` | `(ram, 0xa823d8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa823e0, 8)` | `(ram, 0xa823e0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa823e8, 8)` | `(ram, 0xa823e8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa823f0, 8)` | `(ram, 0xa823f0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa823f8, 8)` | `(ram, 0xa823f8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82400, 8)` | `(ram, 0xa82400, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82408, 8)` | `(ram, 0xa82408, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x4cfa40` | **INDIRECT** | `(ram, 0xa82410, 8)` | `(ram, 0xa82410, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x4cfa44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1342 | `0x4cfa44` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x4cfa44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000059d, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x4cfa48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1345 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82278, 8)` | `(ram, 0xa82278, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82280, 8)` | `(ram, 0xa82280, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82288, 8)` | `(ram, 0xa82288, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82290, 8)` | `(ram, 0xa82290, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82298, 8)` | `(ram, 0xa82298, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa822a0, 8)` | `(ram, 0xa822a0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa822a8, 8)` | `(ram, 0xa822a8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa822b0, 8)` | `(ram, 0xa822b0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa822b8, 8)` | `(ram, 0xa822b8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa822c0, 8)` | `(ram, 0xa822c0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa822c8, 8)` | `(ram, 0xa822c8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa822d0, 8)` | `(ram, 0xa822d0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa822d8, 8)` | `(ram, 0xa822d8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa822e0, 8)` | `(ram, 0xa822e0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa822e8, 8)` | `(ram, 0xa822e8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa822f0, 8)` | `(ram, 0xa822f0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa822f8, 8)` | `(ram, 0xa822f8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82300, 8)` | `(ram, 0xa82300, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82308, 8)` | `(ram, 0xa82308, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82310, 8)` | `(ram, 0xa82310, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82318, 8)` | `(ram, 0xa82318, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82320, 8)` | `(ram, 0xa82320, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82328, 8)` | `(ram, 0xa82328, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82330, 8)` | `(ram, 0xa82330, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82338, 8)` | `(ram, 0xa82338, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82340, 8)` | `(ram, 0xa82340, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82348, 8)` | `(ram, 0xa82348, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82350, 8)` | `(ram, 0xa82350, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82358, 8)` | `(ram, 0xa82358, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82360, 8)` | `(ram, 0xa82360, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82368, 8)` | `(ram, 0xa82368, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82370, 8)` | `(ram, 0xa82370, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82378, 8)` | `(ram, 0xa82378, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82380, 8)` | `(ram, 0xa82380, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82388, 8)` | `(ram, 0xa82388, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82390, 8)` | `(ram, 0xa82390, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82398, 8)` | `(ram, 0xa82398, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa823a0, 8)` | `(ram, 0xa823a0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa823a8, 8)` | `(ram, 0xa823a8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa823b0, 8)` | `(ram, 0xa823b0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa823b8, 8)` | `(ram, 0xa823b8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa823c0, 8)` | `(ram, 0xa823c0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa823c8, 8)` | `(ram, 0xa823c8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa823d0, 8)` | `(ram, 0xa823d0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa823d8, 8)` | `(ram, 0xa823d8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa823e0, 8)` | `(ram, 0xa823e0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa823e8, 8)` | `(ram, 0xa823e8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa823f0, 8)` | `(ram, 0xa823f0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa823f8, 8)` | `(ram, 0xa823f8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82400, 8)` | `(ram, 0xa82400, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82408, 8)` | `(ram, 0xa82408, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x4cfa48` | **INDIRECT** | `(ram, 0xa82410, 8)` | `(ram, 0xa82410, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x4cfa48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82278, 8)` | `(register, 0x5000, 8), (ram, 0xa82278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82280, 8)` | `(register, 0x5008, 8), (ram, 0xa82280, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82288, 8)` | `(register, 0x5000, 8), (ram, 0xa82288, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82290, 8)` | `(register, 0x5008, 8), (ram, 0xa82290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82298, 8)` | `(register, 0x5000, 8), (ram, 0xa82298, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa822a0, 8)` | `(register, 0x5008, 8), (ram, 0xa822a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa822a8, 8)` | `(register, 0x5000, 8), (ram, 0xa822a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa822b0, 8)` | `(register, 0x5008, 8), (ram, 0xa822b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa822b8, 8)` | `(register, 0x5000, 8), (ram, 0xa822b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa822c0, 8)` | `(register, 0x5008, 8), (ram, 0xa822c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa822c8, 8)` | `(register, 0x5000, 8), (ram, 0xa822c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa822d0, 8)` | `(register, 0x5008, 8), (ram, 0xa822d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa822d8, 8)` | `(register, 0x5000, 8), (ram, 0xa822d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa822e0, 8)` | `(register, 0x5008, 8), (ram, 0xa822e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa822e8, 8)` | `(register, 0x5000, 8), (ram, 0xa822e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa822f0, 8)` | `(register, 0x5008, 8), (ram, 0xa822f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa822f8, 8)` | `(register, 0x5000, 8), (ram, 0xa822f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82300, 8)` | `(register, 0x5008, 8), (ram, 0xa82300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82308, 8)` | `(register, 0x5000, 8), (ram, 0xa82308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82310, 8)` | `(register, 0x5008, 8), (ram, 0xa82310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82318, 8)` | `(register, 0x5000, 8), (ram, 0xa82318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82320, 8)` | `(register, 0x5008, 8), (ram, 0xa82320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82328, 8)` | `(register, 0x5000, 8), (ram, 0xa82328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82330, 8)` | `(register, 0x5008, 8), (ram, 0xa82330, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82338, 8)` | `(register, 0x5000, 8), (ram, 0xa82338, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82340, 8)` | `(register, 0x5008, 8), (ram, 0xa82340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82348, 8)` | `(register, 0x5000, 8), (ram, 0xa82348, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82350, 8)` | `(register, 0x5008, 8), (ram, 0xa82350, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82358, 8)` | `(register, 0x5000, 8), (ram, 0xa82358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82360, 8)` | `(register, 0x5008, 8), (ram, 0xa82360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82368, 8)` | `(register, 0x5000, 8), (ram, 0xa82368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82370, 8)` | `(register, 0x5008, 8), (ram, 0xa82370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82378, 8)` | `(register, 0x5000, 8), (ram, 0xa82378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82380, 8)` | `(register, 0x5008, 8), (ram, 0xa82380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82388, 8)` | `(register, 0x5000, 8), (ram, 0xa82388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82390, 8)` | `(register, 0x5008, 8), (ram, 0xa82390, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82398, 8)` | `(register, 0x5000, 8), (ram, 0xa82398, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa823a0, 8)` | `(register, 0x5008, 8), (ram, 0xa823a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa823a8, 8)` | `(register, 0x5000, 8), (ram, 0xa823a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa823b0, 8)` | `(register, 0x5008, 8), (ram, 0xa823b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa823b8, 8)` | `(register, 0x5000, 8), (ram, 0xa823b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa823c0, 8)` | `(register, 0x5008, 8), (ram, 0xa823c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa823c8, 8)` | `(register, 0x5000, 8), (ram, 0xa823c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa823d0, 8)` | `(register, 0x5008, 8), (ram, 0xa823d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa823d8, 8)` | `(register, 0x5000, 8), (ram, 0xa823d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa823e0, 8)` | `(register, 0x5008, 8), (ram, 0xa823e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa823e8, 8)` | `(register, 0x5000, 8), (ram, 0xa823e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa823f0, 8)` | `(register, 0x5008, 8), (ram, 0xa823f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa823f8, 8)` | `(register, 0x5000, 8), (ram, 0xa823f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82400, 8)` | `(register, 0x5008, 8), (ram, 0xa82400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82408, 8)` | `(register, 0x5000, 8), (ram, 0xa82408, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x4cfa4c` | **MULTIEQUAL** | `(ram, 0xa82410, 8)` | `(register, 0x5008, 8), (ram, 0xa82410, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x4cfa58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1451 | `0x4cfa58` | **COPY** | `(ram, 0xa82278, 8)` | `(ram, 0xa82278, 8)` | Direct copy/assignment of a value |
| 1452 | `0x4cfa58` | **COPY** | `(ram, 0xa82280, 8)` | `(ram, 0xa82280, 8)` | Direct copy/assignment of a value |
| 1453 | `0x4cfa58` | **COPY** | `(ram, 0xa82288, 8)` | `(ram, 0xa82288, 8)` | Direct copy/assignment of a value |
| 1454 | `0x4cfa58` | **COPY** | `(ram, 0xa82290, 8)` | `(ram, 0xa82290, 8)` | Direct copy/assignment of a value |
| 1455 | `0x4cfa58` | **COPY** | `(ram, 0xa82298, 8)` | `(ram, 0xa82298, 8)` | Direct copy/assignment of a value |
| 1456 | `0x4cfa58` | **COPY** | `(ram, 0xa822a0, 8)` | `(ram, 0xa822a0, 8)` | Direct copy/assignment of a value |
| 1457 | `0x4cfa58` | **COPY** | `(ram, 0xa822a8, 8)` | `(ram, 0xa822a8, 8)` | Direct copy/assignment of a value |
| 1458 | `0x4cfa58` | **COPY** | `(ram, 0xa822b0, 8)` | `(ram, 0xa822b0, 8)` | Direct copy/assignment of a value |
| 1459 | `0x4cfa58` | **COPY** | `(ram, 0xa822b8, 8)` | `(ram, 0xa822b8, 8)` | Direct copy/assignment of a value |
| 1460 | `0x4cfa58` | **COPY** | `(ram, 0xa822c0, 8)` | `(ram, 0xa822c0, 8)` | Direct copy/assignment of a value |
| 1461 | `0x4cfa58` | **COPY** | `(ram, 0xa822c8, 8)` | `(ram, 0xa822c8, 8)` | Direct copy/assignment of a value |
| 1462 | `0x4cfa58` | **COPY** | `(ram, 0xa822d0, 8)` | `(ram, 0xa822d0, 8)` | Direct copy/assignment of a value |
| 1463 | `0x4cfa58` | **COPY** | `(ram, 0xa822d8, 8)` | `(ram, 0xa822d8, 8)` | Direct copy/assignment of a value |
| 1464 | `0x4cfa58` | **COPY** | `(ram, 0xa822e0, 8)` | `(ram, 0xa822e0, 8)` | Direct copy/assignment of a value |
| 1465 | `0x4cfa58` | **COPY** | `(ram, 0xa822e8, 8)` | `(ram, 0xa822e8, 8)` | Direct copy/assignment of a value |
| 1466 | `0x4cfa58` | **COPY** | `(ram, 0xa822f0, 8)` | `(ram, 0xa822f0, 8)` | Direct copy/assignment of a value |
| 1467 | `0x4cfa58` | **COPY** | `(ram, 0xa822f8, 8)` | `(ram, 0xa822f8, 8)` | Direct copy/assignment of a value |
| 1468 | `0x4cfa58` | **COPY** | `(ram, 0xa82300, 8)` | `(ram, 0xa82300, 8)` | Direct copy/assignment of a value |
| 1469 | `0x4cfa58` | **COPY** | `(ram, 0xa82308, 8)` | `(ram, 0xa82308, 8)` | Direct copy/assignment of a value |
| 1470 | `0x4cfa58` | **COPY** | `(ram, 0xa82310, 8)` | `(ram, 0xa82310, 8)` | Direct copy/assignment of a value |
| 1471 | `0x4cfa58` | **COPY** | `(ram, 0xa82318, 8)` | `(ram, 0xa82318, 8)` | Direct copy/assignment of a value |
| 1472 | `0x4cfa58` | **COPY** | `(ram, 0xa82320, 8)` | `(ram, 0xa82320, 8)` | Direct copy/assignment of a value |
| 1473 | `0x4cfa58` | **COPY** | `(ram, 0xa82328, 8)` | `(ram, 0xa82328, 8)` | Direct copy/assignment of a value |
| 1474 | `0x4cfa58` | **COPY** | `(ram, 0xa82330, 8)` | `(ram, 0xa82330, 8)` | Direct copy/assignment of a value |
| 1475 | `0x4cfa58` | **COPY** | `(ram, 0xa82338, 8)` | `(ram, 0xa82338, 8)` | Direct copy/assignment of a value |
| 1476 | `0x4cfa58` | **COPY** | `(ram, 0xa82340, 8)` | `(ram, 0xa82340, 8)` | Direct copy/assignment of a value |
| 1477 | `0x4cfa58` | **COPY** | `(ram, 0xa82348, 8)` | `(ram, 0xa82348, 8)` | Direct copy/assignment of a value |
| 1478 | `0x4cfa58` | **COPY** | `(ram, 0xa82350, 8)` | `(ram, 0xa82350, 8)` | Direct copy/assignment of a value |
| 1479 | `0x4cfa58` | **COPY** | `(ram, 0xa82358, 8)` | `(ram, 0xa82358, 8)` | Direct copy/assignment of a value |
| 1480 | `0x4cfa58` | **COPY** | `(ram, 0xa82360, 8)` | `(ram, 0xa82360, 8)` | Direct copy/assignment of a value |
| 1481 | `0x4cfa58` | **COPY** | `(ram, 0xa82368, 8)` | `(ram, 0xa82368, 8)` | Direct copy/assignment of a value |
| 1482 | `0x4cfa58` | **COPY** | `(ram, 0xa82370, 8)` | `(ram, 0xa82370, 8)` | Direct copy/assignment of a value |
| 1483 | `0x4cfa58` | **COPY** | `(ram, 0xa82378, 8)` | `(ram, 0xa82378, 8)` | Direct copy/assignment of a value |
| 1484 | `0x4cfa58` | **COPY** | `(ram, 0xa82380, 8)` | `(ram, 0xa82380, 8)` | Direct copy/assignment of a value |
| 1485 | `0x4cfa58` | **COPY** | `(ram, 0xa82388, 8)` | `(ram, 0xa82388, 8)` | Direct copy/assignment of a value |
| 1486 | `0x4cfa58` | **COPY** | `(ram, 0xa82390, 8)` | `(ram, 0xa82390, 8)` | Direct copy/assignment of a value |
| 1487 | `0x4cfa58` | **COPY** | `(ram, 0xa82398, 8)` | `(ram, 0xa82398, 8)` | Direct copy/assignment of a value |
| 1488 | `0x4cfa58` | **COPY** | `(ram, 0xa823a0, 8)` | `(ram, 0xa823a0, 8)` | Direct copy/assignment of a value |
| 1489 | `0x4cfa58` | **COPY** | `(ram, 0xa823a8, 8)` | `(ram, 0xa823a8, 8)` | Direct copy/assignment of a value |
| 1490 | `0x4cfa58` | **COPY** | `(ram, 0xa823b0, 8)` | `(ram, 0xa823b0, 8)` | Direct copy/assignment of a value |
| 1491 | `0x4cfa58` | **COPY** | `(ram, 0xa823b8, 8)` | `(ram, 0xa823b8, 8)` | Direct copy/assignment of a value |
| 1492 | `0x4cfa58` | **COPY** | `(ram, 0xa823c0, 8)` | `(ram, 0xa823c0, 8)` | Direct copy/assignment of a value |
| 1493 | `0x4cfa58` | **COPY** | `(ram, 0xa823c8, 8)` | `(ram, 0xa823c8, 8)` | Direct copy/assignment of a value |
| 1494 | `0x4cfa58` | **COPY** | `(ram, 0xa823d0, 8)` | `(ram, 0xa823d0, 8)` | Direct copy/assignment of a value |
| 1495 | `0x4cfa58` | **COPY** | `(ram, 0xa823d8, 8)` | `(ram, 0xa823d8, 8)` | Direct copy/assignment of a value |
| 1496 | `0x4cfa58` | **COPY** | `(ram, 0xa823e0, 8)` | `(ram, 0xa823e0, 8)` | Direct copy/assignment of a value |
| 1497 | `0x4cfa58` | **COPY** | `(ram, 0xa823e8, 8)` | `(ram, 0xa823e8, 8)` | Direct copy/assignment of a value |
| 1498 | `0x4cfa58` | **COPY** | `(ram, 0xa823f0, 8)` | `(ram, 0xa823f0, 8)` | Direct copy/assignment of a value |
| 1499 | `0x4cfa58` | **COPY** | `(ram, 0xa823f8, 8)` | `(ram, 0xa823f8, 8)` | Direct copy/assignment of a value |
| 1500 | `0x4cfa58` | **COPY** | `(ram, 0xa82400, 8)` | `(ram, 0xa82400, 8)` | Direct copy/assignment of a value |
| 1501 | `0x4cfa58` | **COPY** | `(ram, 0xa82408, 8)` | `(ram, 0xa82408, 8)` | Direct copy/assignment of a value |
| 1502 | `0x4cfa58` | **COPY** | `(ram, 0xa82410, 8)` | `(ram, 0xa82410, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 211 | 1743 | 1532 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 221 | 1746 | 1525 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 244 | 718 | 474 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 244 | 1968 | 1724 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 195 | 718 | 523 |
| bGivePlayer2Weapons | (register, 0x4000, 1) | ? | — | 190 | 190 | 0 |
| weaponType | (unique, 0x49a00, 4) | ? | — | 216 | 236 | 20 |
| iVar1 | (unique, 0x4a100, 1) | ? | — | 270 | 278 | 8 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 26 | 2553 | 2527 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 651 | 1741 | 1090 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 194 | 651 | 457 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 240 | 651 | 411 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 206 | 2579 | 2373 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 265 | 1748 | 1483 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 273 | 1751 | 1478 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bGivePlayer2Weapons | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40a8, 8) | 0x4cf9d4 | INT_ADD@0x4cf9d4, INT_ADD@0x4cf9f0, INT_ADD@0x4cfa00, INT_ADD@0x4cfa1c |
| pCVar2 | (register, 0x4000, 8) | 0x4cf9d4 | PTRSUB@0x4cf9d4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 150

## Decompiler AST

Nodes: 3014 | Edges: 3013

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cf8d0 | — |
| block_1 | BlockNode | B1 | 0x4cf9c8 | — |
| block_2 | BlockNode | B2 | 0x4cf9d4 | — |
| block_3 | BlockNode | B3 | 0x4cf9dc | — |
| block_4 | BlockNode | B4 | 0x4cfa14 | — |
| block_5 | BlockNode | B5 | 0x4cfa28 | — |
| block_6 | BlockNode | B6 | 0x4cfa4c | — |
| stmt_0 | StmtNode | call | 0x4cf8e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cf8e8 | 1 |
| expr_3 | ExprNode | (ram, 0xa82278, 8) (ram, 0xa82278, 8), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cf8e8 | 2 |
| expr_5 | ExprNode | (ram, 0xa82280, 8) (ram, 0xa82280, 8), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cf8e8 | 3 |
| expr_7 | ExprNode | (ram, 0xa82288, 8) (ram, 0xa82288, 8), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cf8e8 | 4 |
| expr_9 | ExprNode | (ram, 0xa82290, 8) (ram, 0xa82290, 8), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cf8e8 | 5 |
| expr_11 | ExprNode | (ram, 0xa82298, 8) (ram, 0xa82298, 8), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cf8e8 | 6 |
| expr_13 | ExprNode | (ram, 0xa822a0, 8) (ram, 0xa822a0, 8), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cf8e8 | 7 |
| expr_15 | ExprNode | (ram, 0xa822a8, 8) (ram, 0xa822a8, 8), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cf8e8 | 8 |
| expr_17 | ExprNode | (ram, 0xa822b0, 8) (ram, 0xa822b0, 8), (const, 0x1a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cf8e8 | 9 |
| expr_19 | ExprNode | (ram, 0xa822b8, 8) (ram, 0xa822b8, 8), (const, 0x1a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cf8e8 | 10 |
| expr_21 | ExprNode | (ram, 0xa822c0, 8) (ram, 0xa822c0, 8), (const, 0x1a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cf8e8 | 11 |
| expr_23 | ExprNode | (ram, 0xa822c8, 8) (ram, 0xa822c8, 8), (const, 0x1a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cf8e8 | 12 |
| expr_25 | ExprNode | (ram, 0xa822d0, 8) (ram, 0xa822d0, 8), (const, 0x1a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cf8e8 | 13 |
| expr_27 | ExprNode | (ram, 0xa822d8, 8) (ram, 0xa822d8, 8), (const, 0x1a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cf8e8 | 14 |
| expr_29 | ExprNode | (ram, 0xa822e0, 8) (ram, 0xa822e0, 8), (const, 0x1a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cf8e8 | 15 |
| expr_31 | ExprNode | (ram, 0xa822e8, 8) (ram, 0xa822e8, 8), (const, 0x1a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cf8e8 | 16 |
| expr_33 | ExprNode | (ram, 0xa822f0, 8) (ram, 0xa822f0, 8), (const, 0x1a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cf8e8 | 17 |
| expr_35 | ExprNode | (ram, 0xa822f8, 8) (ram, 0xa822f8, 8), (const, 0x1a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cf8e8 | 18 |
| expr_37 | ExprNode | (ram, 0xa82300, 8) (ram, 0xa82300, 8), (const, 0x1a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cf8e8 | 19 |
| expr_39 | ExprNode | (ram, 0xa82308, 8) (ram, 0xa82308, 8), (const, 0x1a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cf8e8 | 20 |
| expr_41 | ExprNode | (ram, 0xa82310, 8) (ram, 0xa82310, 8), (const, 0x1a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cf8e8 | 21 |
| expr_43 | ExprNode | (ram, 0xa82318, 8) (ram, 0xa82318, 8), (const, 0x1a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cf8e8 | 22 |
| expr_45 | ExprNode | (ram, 0xa82320, 8) (ram, 0xa82320, 8), (const, 0x1a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cf8e8 | 23 |
| expr_47 | ExprNode | (ram, 0xa82328, 8) (ram, 0xa82328, 8), (const, 0x1a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cf8e8 | 24 |
| expr_49 | ExprNode | (ram, 0xa82330, 8) (ram, 0xa82330, 8), (const, 0x1a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cf8e8 | 25 |
| expr_51 | ExprNode | (ram, 0xa82338, 8) (ram, 0xa82338, 8), (const, 0x1a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cf8e8 | 26 |
| expr_53 | ExprNode | (ram, 0xa82340, 8) (ram, 0xa82340, 8), (const, 0x1a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cf8e8 | 27 |
| expr_55 | ExprNode | (ram, 0xa82348, 8) (ram, 0xa82348, 8), (const, 0x1a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cf8e8 | 28 |
| expr_57 | ExprNode | (ram, 0xa82350, 8) (ram, 0xa82350, 8), (const, 0x1a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cf8e8 | 29 |
| expr_59 | ExprNode | (ram, 0xa82358, 8) (ram, 0xa82358, 8), (const, 0x1a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cf8e8 | 30 |
| expr_61 | ExprNode | (ram, 0xa82360, 8) (ram, 0xa82360, 8), (const, 0x1a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cf8e8 | 31 |
| expr_63 | ExprNode | (ram, 0xa82368, 8) (ram, 0xa82368, 8), (const, 0x1a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cf8e8 | 32 |
| expr_65 | ExprNode | (ram, 0xa82370, 8) (ram, 0xa82370, 8), (const, 0x1a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cf8e8 | 33 |
| expr_67 | ExprNode | (ram, 0xa82378, 8) (ram, 0xa82378, 8), (const, 0x1a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cf8e8 | 34 |
| expr_69 | ExprNode | (ram, 0xa82380, 8) (ram, 0xa82380, 8), (const, 0x1a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cf8e8 | 35 |
| expr_71 | ExprNode | (ram, 0xa82388, 8) (ram, 0xa82388, 8), (const, 0x1a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cf8e8 | 36 |
| expr_73 | ExprNode | (ram, 0xa82390, 8) (ram, 0xa82390, 8), (const, 0x1a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cf8e8 | 37 |
| expr_75 | ExprNode | (ram, 0xa82398, 8) (ram, 0xa82398, 8), (const, 0x1a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cf8e8 | 38 |
| expr_77 | ExprNode | (ram, 0xa823a0, 8) (ram, 0xa823a0, 8), (const, 0x1a, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cf8e8 | 39 |
| expr_79 | ExprNode | (ram, 0xa823a8, 8) (ram, 0xa823a8, 8), (const, 0x1a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cf8e8 | 40 |
| expr_81 | ExprNode | (ram, 0xa823b0, 8) (ram, 0xa823b0, 8), (const, 0x1a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cf8e8 | 41 |
| expr_83 | ExprNode | (ram, 0xa823b8, 8) (ram, 0xa823b8, 8), (const, 0x1a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cf8e8 | 42 |
| expr_85 | ExprNode | (ram, 0xa823c0, 8) (ram, 0xa823c0, 8), (const, 0x1a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cf8e8 | 43 |
| expr_87 | ExprNode | (ram, 0xa823c8, 8) (ram, 0xa823c8, 8), (const, 0x1a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cf8e8 | 44 |
| expr_89 | ExprNode | (ram, 0xa823d0, 8) (ram, 0xa823d0, 8), (const, 0x1a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cf8e8 | 45 |
| expr_91 | ExprNode | (ram, 0xa823d8, 8) (ram, 0xa823d8, 8), (const, 0x1a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cf8e8 | 46 |
| expr_93 | ExprNode | (ram, 0xa823e0, 8) (ram, 0xa823e0, 8), (const, 0x1a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cf8e8 | 47 |
| expr_95 | ExprNode | (ram, 0xa823e8, 8) (ram, 0xa823e8, 8), (const, 0x1a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cf8e8 | 48 |
| expr_97 | ExprNode | (ram, 0xa823f0, 8) (ram, 0xa823f0, 8), (const, 0x1a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cf8e8 | 49 |
| expr_99 | ExprNode | (ram, 0xa823f8, 8) (ram, 0xa823f8, 8), (const, 0x1a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cf8e8 | 50 |
| expr_101 | ExprNode | (ram, 0xa82400, 8) (ram, 0xa82400, 8), (const, 0x1a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cf8e8 | 51 |
| expr_103 | ExprNode | (ram, 0xa82408, 8) (ram, 0xa82408, 8), (const, 0x1a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cf8e8 | 52 |
| expr_105 | ExprNode | (ram, 0xa82410, 8) (ram, 0xa82410, 8), (const, 0x1a, 4) | — | — |
| stmt_106 | StmtNode | load | 0x4cf8f0 | 53 |
| expr_107 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cf8f0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cf8f0 | 55 |
| expr_111 | ExprNode | (unique, 0x100005c5, 8) (unique, 0x1000021d, 8), (const, 0x730, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cf8f0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x100005c5, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cf8f0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000c9d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cf8f0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000ca5, 8) (unique, 0x10000c9d, 8), (const, 0x730, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4cf8f0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000cad, 8) (unique, 0x10000ca5, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_120 | StmtNode | assignment | 0x4cf8f0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000cb5, 8) (unique, 0x10000cad, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cf8f0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000cbd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cf8f0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000cc5, 8) (unique, 0x10000cbd, 8), (const, 0x730, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cf8f0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000ccd, 8) (unique, 0x10000cc5, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_128 | StmtNode | assignment | 0x4cf8f0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000cd5, 8) (unique, 0x10000ccd, 8), (const, 0x14, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4cf8f0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000cdd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4cf8f0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000ce5, 8) (unique, 0x10000cdd, 8), (const, 0x730, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cf8f0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000ced, 8) (unique, 0x10000ce5, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_136 | StmtNode | assignment | 0x4cf8f0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000cf5, 8) (unique, 0x10000ced, 8), (const, 0x15, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4cf8f0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000cfd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4cf8f0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000d05, 8) (unique, 0x10000cfd, 8), (const, 0x730, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cf8f0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000d0d, 8) (unique, 0x10000d05, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_144 | StmtNode | assignment | 0x4cf8f0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000d15, 8) (unique, 0x10000d0d, 8), (const, 0x16, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4cf8f0 | 73 |
| expr_147 | ExprNode | (register, 0x5005, 3) (register, 0x5006, 2), (register, 0x5005, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4cf8f0 | 74 |
| expr_149 | ExprNode | (register, 0x5004, 4) (register, 0x5005, 3), (register, 0x5004, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4cf8f0 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | load | 0x4cf8f0 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000cb5, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4cf8f0 | 77 |
| expr_155 | ExprNode | (register, 0x5004, 1) (const, 0x1b1, 4), (unique, 0x10000cd5, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4cf8f0 | 78 |
| expr_157 | ExprNode | (register, 0x5005, 1) (const, 0x1b1, 4), (unique, 0x10000cf5, 8) | — | — |
| stmt_158 | StmtNode | load | 0x4cf8f0 | 79 |
| expr_159 | ExprNode | (register, 0x5006, 2) (const, 0x1b1, 4), (unique, 0x1000199d, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4cf8f0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000199d, 8) (unique, 0x10000d15, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4cf8fc | 81 |
| expr_163 | ExprNode | (unique, 0x10000d1d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4cf8fc | 82 |
| expr_165 | ExprNode | (unique, 0x10000d25, 8) (unique, 0x10000d1d, 8), (const, 0x730, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4cf8fc | 83 |
| expr_167 | ExprNode | (unique, 0x10000d2d, 8) (unique, 0x10000d25, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_168 | StmtNode | assignment | 0x4cf8fc | 84 |
| expr_169 | ExprNode | (unique, 0x10000d35, 8) (unique, 0x10000d2d, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4cf8fc | 85 |
| expr_171 | ExprNode | (unique, 0x10000d3d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4cf8fc | 86 |
| expr_173 | ExprNode | (unique, 0x10000d45, 8) (unique, 0x10000d3d, 8), (const, 0x730, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cf8fc | 87 |
| expr_175 | ExprNode | (unique, 0x10000d4d, 8) (unique, 0x10000d45, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_176 | StmtNode | assignment | 0x4cf8fc | 88 |
| expr_177 | ExprNode | (unique, 0x10000d55, 8) (unique, 0x10000d4d, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cf8fc | 89 |
| expr_179 | ExprNode | (register, 0x5008, 8) (register, 0x500c, 4), (register, 0x5008, 4) | — | — |
| stmt_180 | StmtNode | load | 0x4cf8fc | 90 |
| expr_181 | ExprNode | (register, 0x5008, 4) (const, 0x1b1, 4), (unique, 0x10000d35, 8) | — | — |
| stmt_182 | StmtNode | load | 0x4cf8fc | 91 |
| expr_183 | ExprNode | (register, 0x500c, 4) (const, 0x1b1, 4), (unique, 0x10000d55, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4cf8fc | 92 |
| expr_185 | ExprNode | (unique, 0x10000d5d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4cf8fc | 93 |
| expr_187 | ExprNode | (unique, 0x10000d65, 8) (unique, 0x10000d5d, 8), (const, 0x730, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4cf8fc | 94 |
| expr_189 | ExprNode | (unique, 0x10000d6d, 8) (unique, 0x10000d65, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_190 | StmtNode | assignment | 0x4cf8fc | 95 |
| expr_191 | ExprNode | (unique, 0x10000d75, 8) (unique, 0x10000d6d, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4cf8fc | 96 |
| expr_193 | ExprNode | (unique, 0x10000d7d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4cf8fc | 97 |
| expr_195 | ExprNode | (unique, 0x10000d85, 8) (unique, 0x10000d7d, 8), (const, 0x730, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4cf8fc | 98 |
| expr_197 | ExprNode | (unique, 0x10000d8d, 8) (unique, 0x10000d85, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_198 | StmtNode | assignment | 0x4cf8fc | 99 |
| expr_199 | ExprNode | (unique, 0x10000d95, 8) (unique, 0x10000d8d, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4cf8fc | 100 |
| expr_201 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | load | 0x4cf8fc | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000d75, 8) | — | — |
| stmt_204 | StmtNode | load | 0x4cf8fc | 102 |
| expr_205 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000d95, 8) | — | — |
| stmt_206 | StmtNode | load | 0x4cf904 | 103 |
| expr_207 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4cf904 | 104 |
| expr_209 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4cf904 | 105 |
| expr_211 | ExprNode | (unique, 0x100005fd, 8) (unique, 0x1000025d, 8), (const, 0x730, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4cf904 | 106 |
| expr_213 | ExprNode | (unique, 0x10000955, 8) (unique, 0x100005fd, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_214 | StmtNode | assignment | 0x4cf904 | 107 |
| expr_215 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000955, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4cf904 | 108 |
| expr_217 | ExprNode | (unique, 0x10000d9d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4cf904 | 109 |
| expr_219 | ExprNode | (unique, 0x10000da5, 8) (unique, 0x10000d9d, 8), (const, 0x730, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4cf904 | 110 |
| expr_221 | ExprNode | (unique, 0x10000dad, 8) (unique, 0x10000da5, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_222 | StmtNode | assignment | 0x4cf904 | 111 |
| expr_223 | ExprNode | (unique, 0x10000db5, 8) (unique, 0x10000dad, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4cf904 | 112 |
| expr_225 | ExprNode | (unique, 0x10000dbd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4cf904 | 113 |
| expr_227 | ExprNode | (unique, 0x10000dc5, 8) (unique, 0x10000dbd, 8), (const, 0x730, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4cf904 | 114 |
| expr_229 | ExprNode | (unique, 0x10000dcd, 8) (unique, 0x10000dc5, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_230 | StmtNode | assignment | 0x4cf904 | 115 |
| expr_231 | ExprNode | (unique, 0x10000dd5, 8) (unique, 0x10000dcd, 8), (const, 0x14, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4cf904 | 116 |
| expr_233 | ExprNode | (unique, 0x10000ddd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4cf904 | 117 |
| expr_235 | ExprNode | (unique, 0x10000de5, 8) (unique, 0x10000ddd, 8), (const, 0x730, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4cf904 | 118 |
| expr_237 | ExprNode | (unique, 0x10000ded, 8) (unique, 0x10000de5, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_238 | StmtNode | assignment | 0x4cf904 | 119 |
| expr_239 | ExprNode | (unique, 0x10000df5, 8) (unique, 0x10000ded, 8), (const, 0x15, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4cf904 | 120 |
| expr_241 | ExprNode | (unique, 0x10000dfd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4cf904 | 121 |
| expr_243 | ExprNode | (unique, 0x10000e05, 8) (unique, 0x10000dfd, 8), (const, 0x730, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4cf904 | 122 |
| expr_245 | ExprNode | (unique, 0x10000e0d, 8) (unique, 0x10000e05, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_246 | StmtNode | assignment | 0x4cf904 | 123 |
| expr_247 | ExprNode | (unique, 0x10000e15, 8) (unique, 0x10000e0d, 8), (const, 0x16, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4cf904 | 124 |
| expr_249 | ExprNode | (register, 0x5005, 3) (register, 0x5006, 2), (register, 0x5005, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4cf904 | 125 |
| expr_251 | ExprNode | (register, 0x5004, 4) (register, 0x5005, 3), (register, 0x5004, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4cf904 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | load | 0x4cf904 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000db5, 8) | — | — |
| stmt_256 | StmtNode | load | 0x4cf904 | 128 |
| expr_257 | ExprNode | (register, 0x5004, 1) (const, 0x1b1, 4), (unique, 0x10000dd5, 8) | — | — |
| stmt_258 | StmtNode | load | 0x4cf904 | 129 |
| expr_259 | ExprNode | (register, 0x5005, 1) (const, 0x1b1, 4), (unique, 0x10000df5, 8) | — | — |
| stmt_260 | StmtNode | load | 0x4cf904 | 130 |
| expr_261 | ExprNode | (register, 0x5006, 2) (const, 0x1b1, 4), (unique, 0x100019a5, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4cf904 | 131 |
| expr_263 | ExprNode | (unique, 0x100019a5, 8) (unique, 0x10000e15, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4cf90c | 132 |
| expr_265 | ExprNode | (unique, 0x10000e1d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4cf90c | 133 |
| expr_267 | ExprNode | (unique, 0x10000e25, 8) (unique, 0x10000e1d, 8), (const, 0x730, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4cf90c | 134 |
| expr_269 | ExprNode | (unique, 0x10000e2d, 8) (unique, 0x10000e25, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_270 | StmtNode | assignment | 0x4cf90c | 135 |
| expr_271 | ExprNode | (unique, 0x10000e35, 8) (unique, 0x10000e2d, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4cf90c | 136 |
| expr_273 | ExprNode | (unique, 0x10000e3d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4cf90c | 137 |
| expr_275 | ExprNode | (unique, 0x10000e45, 8) (unique, 0x10000e3d, 8), (const, 0x730, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4cf90c | 138 |
| expr_277 | ExprNode | (unique, 0x10000e4d, 8) (unique, 0x10000e45, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_278 | StmtNode | assignment | 0x4cf90c | 139 |
| expr_279 | ExprNode | (unique, 0x10000e55, 8) (unique, 0x10000e4d, 8), (const, 0xc, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4cf90c | 140 |
| expr_281 | ExprNode | (register, 0x5008, 8) (register, 0x500c, 4), (register, 0x5008, 4) | — | — |
| stmt_282 | StmtNode | load | 0x4cf90c | 141 |
| expr_283 | ExprNode | (register, 0x5008, 4) (const, 0x1b1, 4), (unique, 0x10000e35, 8) | — | — |
| stmt_284 | StmtNode | load | 0x4cf90c | 142 |
| expr_285 | ExprNode | (register, 0x500c, 4) (const, 0x1b1, 4), (unique, 0x10000e55, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4cf90c | 143 |
| expr_287 | ExprNode | (unique, 0x10000e5d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4cf90c | 144 |
| expr_289 | ExprNode | (unique, 0x10000e65, 8) (unique, 0x10000e5d, 8), (const, 0x730, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4cf90c | 145 |
| expr_291 | ExprNode | (unique, 0x10000e6d, 8) (unique, 0x10000e65, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_292 | StmtNode | assignment | 0x4cf90c | 146 |
| expr_293 | ExprNode | (unique, 0x10000e75, 8) (unique, 0x10000e6d, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4cf90c | 147 |
| expr_295 | ExprNode | (unique, 0x10000e7d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4cf90c | 148 |
| expr_297 | ExprNode | (unique, 0x10000e85, 8) (unique, 0x10000e7d, 8), (const, 0x730, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4cf90c | 149 |
| expr_299 | ExprNode | (unique, 0x10000e8d, 8) (unique, 0x10000e85, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_300 | StmtNode | assignment | 0x4cf90c | 150 |
| expr_301 | ExprNode | (unique, 0x10000e95, 8) (unique, 0x10000e8d, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4cf90c | 151 |
| expr_303 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | load | 0x4cf90c | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000e75, 8) | — | — |
| stmt_306 | StmtNode | load | 0x4cf90c | 153 |
| expr_307 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000e95, 8) | — | — |
| stmt_308 | StmtNode | load | 0x4cf914 | 154 |
| expr_309 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4cf914 | 155 |
| expr_311 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4cf914 | 156 |
| expr_313 | ExprNode | (unique, 0x1000063d, 8) (unique, 0x1000029d, 8), (const, 0x730, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4cf914 | 157 |
| expr_315 | ExprNode | (unique, 0x1000098d, 8) (unique, 0x1000063d, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_316 | StmtNode | assignment | 0x4cf914 | 158 |
| expr_317 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x1000098d, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4cf914 | 159 |
| expr_319 | ExprNode | (unique, 0x10000e9d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4cf914 | 160 |
| expr_321 | ExprNode | (unique, 0x10000ea5, 8) (unique, 0x10000e9d, 8), (const, 0x730, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4cf914 | 161 |
| expr_323 | ExprNode | (unique, 0x10000ead, 8) (unique, 0x10000ea5, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_324 | StmtNode | assignment | 0x4cf914 | 162 |
| expr_325 | ExprNode | (unique, 0x10000eb5, 8) (unique, 0x10000ead, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4cf914 | 163 |
| expr_327 | ExprNode | (unique, 0x10000ebd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4cf914 | 164 |
| expr_329 | ExprNode | (unique, 0x10000ec5, 8) (unique, 0x10000ebd, 8), (const, 0x730, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4cf914 | 165 |
| expr_331 | ExprNode | (unique, 0x10000ecd, 8) (unique, 0x10000ec5, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_332 | StmtNode | assignment | 0x4cf914 | 166 |
| expr_333 | ExprNode | (unique, 0x10000ed5, 8) (unique, 0x10000ecd, 8), (const, 0x14, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4cf914 | 167 |
| expr_335 | ExprNode | (unique, 0x10000edd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4cf914 | 168 |
| expr_337 | ExprNode | (unique, 0x10000ee5, 8) (unique, 0x10000edd, 8), (const, 0x730, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4cf914 | 169 |
| expr_339 | ExprNode | (unique, 0x10000eed, 8) (unique, 0x10000ee5, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_340 | StmtNode | assignment | 0x4cf914 | 170 |
| expr_341 | ExprNode | (unique, 0x10000ef5, 8) (unique, 0x10000eed, 8), (const, 0x15, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4cf914 | 171 |
| expr_343 | ExprNode | (unique, 0x10000efd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4cf914 | 172 |
| expr_345 | ExprNode | (unique, 0x10000f05, 8) (unique, 0x10000efd, 8), (const, 0x730, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4cf914 | 173 |
| expr_347 | ExprNode | (unique, 0x10000f0d, 8) (unique, 0x10000f05, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_348 | StmtNode | assignment | 0x4cf914 | 174 |
| expr_349 | ExprNode | (unique, 0x10000f15, 8) (unique, 0x10000f0d, 8), (const, 0x16, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4cf914 | 175 |
| expr_351 | ExprNode | (register, 0x5005, 3) (register, 0x5006, 2), (register, 0x5005, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x4cf914 | 176 |
| expr_353 | ExprNode | (register, 0x5004, 4) (register, 0x5005, 3), (register, 0x5004, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4cf914 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | load | 0x4cf914 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000eb5, 8) | — | — |
| stmt_358 | StmtNode | load | 0x4cf914 | 179 |
| expr_359 | ExprNode | (register, 0x5004, 1) (const, 0x1b1, 4), (unique, 0x10000ed5, 8) | — | — |
| stmt_360 | StmtNode | load | 0x4cf914 | 180 |
| expr_361 | ExprNode | (register, 0x5005, 1) (const, 0x1b1, 4), (unique, 0x10000ef5, 8) | — | — |
| stmt_362 | StmtNode | load | 0x4cf914 | 181 |
| expr_363 | ExprNode | (register, 0x5006, 2) (const, 0x1b1, 4), (unique, 0x100019ad, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4cf914 | 182 |
| expr_365 | ExprNode | (unique, 0x100019ad, 8) (unique, 0x10000f15, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4cf91c | 183 |
| expr_367 | ExprNode | (unique, 0x10000f1d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4cf91c | 184 |
| expr_369 | ExprNode | (unique, 0x10000f25, 8) (unique, 0x10000f1d, 8), (const, 0x730, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4cf91c | 185 |
| expr_371 | ExprNode | (unique, 0x10000f2d, 8) (unique, 0x10000f25, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_372 | StmtNode | assignment | 0x4cf91c | 186 |
| expr_373 | ExprNode | (unique, 0x10000f35, 8) (unique, 0x10000f2d, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4cf91c | 187 |
| expr_375 | ExprNode | (unique, 0x10000f3d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4cf91c | 188 |
| expr_377 | ExprNode | (unique, 0x10000f45, 8) (unique, 0x10000f3d, 8), (const, 0x730, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4cf91c | 189 |
| expr_379 | ExprNode | (unique, 0x10000f4d, 8) (unique, 0x10000f45, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_380 | StmtNode | assignment | 0x4cf91c | 190 |
| expr_381 | ExprNode | (unique, 0x10000f55, 8) (unique, 0x10000f4d, 8), (const, 0xc, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4cf91c | 191 |
| expr_383 | ExprNode | (register, 0x5008, 8) (register, 0x500c, 4), (register, 0x5008, 4) | — | — |
| stmt_384 | StmtNode | load | 0x4cf91c | 192 |
| expr_385 | ExprNode | (register, 0x5008, 4) (const, 0x1b1, 4), (unique, 0x10000f35, 8) | — | — |
| stmt_386 | StmtNode | load | 0x4cf91c | 193 |
| expr_387 | ExprNode | (register, 0x500c, 4) (const, 0x1b1, 4), (unique, 0x10000f55, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4cf91c | 194 |
| expr_389 | ExprNode | (unique, 0x10000f5d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4cf91c | 195 |
| expr_391 | ExprNode | (unique, 0x10000f65, 8) (unique, 0x10000f5d, 8), (const, 0x730, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4cf91c | 196 |
| expr_393 | ExprNode | (unique, 0x10000f6d, 8) (unique, 0x10000f65, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_394 | StmtNode | assignment | 0x4cf91c | 197 |
| expr_395 | ExprNode | (unique, 0x10000f75, 8) (unique, 0x10000f6d, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4cf91c | 198 |
| expr_397 | ExprNode | (unique, 0x10000f7d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4cf91c | 199 |
| expr_399 | ExprNode | (unique, 0x10000f85, 8) (unique, 0x10000f7d, 8), (const, 0x730, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4cf91c | 200 |
| expr_401 | ExprNode | (unique, 0x10000f8d, 8) (unique, 0x10000f85, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_402 | StmtNode | assignment | 0x4cf91c | 201 |
| expr_403 | ExprNode | (unique, 0x10000f95, 8) (unique, 0x10000f8d, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4cf91c | 202 |
| expr_405 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_406 | StmtNode | load | 0x4cf91c | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000f75, 8) | — | — |
| stmt_408 | StmtNode | load | 0x4cf91c | 204 |
| expr_409 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000f95, 8) | — | — |
| stmt_410 | StmtNode | load | 0x4cf924 | 205 |
| expr_411 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4cf924 | 206 |
| expr_413 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4cf924 | 207 |
| expr_415 | ExprNode | (unique, 0x1000067d, 8) (unique, 0x100002dd, 8), (const, 0x730, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4cf924 | 208 |
| expr_417 | ExprNode | (unique, 0x100009c5, 8) (unique, 0x1000067d, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_418 | StmtNode | assignment | 0x4cf924 | 209 |
| expr_419 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x100009c5, 8), (const, 0x18, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4cf924 | 210 |
| expr_421 | ExprNode | (unique, 0x10000f9d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4cf924 | 211 |
| expr_423 | ExprNode | (unique, 0x10000fa5, 8) (unique, 0x10000f9d, 8), (const, 0x730, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4cf924 | 212 |
| expr_425 | ExprNode | (unique, 0x10000fad, 8) (unique, 0x10000fa5, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_426 | StmtNode | assignment | 0x4cf924 | 213 |
| expr_427 | ExprNode | (unique, 0x10000fb5, 8) (unique, 0x10000fad, 8), (const, 0x10, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4cf924 | 214 |
| expr_429 | ExprNode | (unique, 0x10000fbd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4cf924 | 215 |
| expr_431 | ExprNode | (unique, 0x10000fc5, 8) (unique, 0x10000fbd, 8), (const, 0x730, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4cf924 | 216 |
| expr_433 | ExprNode | (unique, 0x10000fcd, 8) (unique, 0x10000fc5, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_434 | StmtNode | assignment | 0x4cf924 | 217 |
| expr_435 | ExprNode | (unique, 0x10000fd5, 8) (unique, 0x10000fcd, 8), (const, 0x14, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4cf924 | 218 |
| expr_437 | ExprNode | (unique, 0x10000fdd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4cf924 | 219 |
| expr_439 | ExprNode | (unique, 0x10000fe5, 8) (unique, 0x10000fdd, 8), (const, 0x730, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4cf924 | 220 |
| expr_441 | ExprNode | (unique, 0x10000fed, 8) (unique, 0x10000fe5, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_442 | StmtNode | assignment | 0x4cf924 | 221 |
| expr_443 | ExprNode | (unique, 0x10000ff5, 8) (unique, 0x10000fed, 8), (const, 0x15, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4cf924 | 222 |
| expr_445 | ExprNode | (unique, 0x10000ffd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4cf924 | 223 |
| expr_447 | ExprNode | (unique, 0x10001005, 8) (unique, 0x10000ffd, 8), (const, 0x730, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4cf924 | 224 |
| expr_449 | ExprNode | (unique, 0x1000100d, 8) (unique, 0x10001005, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_450 | StmtNode | assignment | 0x4cf924 | 225 |
| expr_451 | ExprNode | (unique, 0x10001015, 8) (unique, 0x1000100d, 8), (const, 0x16, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4cf924 | 226 |
| expr_453 | ExprNode | (register, 0x5005, 3) (register, 0x5006, 2), (register, 0x5005, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x4cf924 | 227 |
| expr_455 | ExprNode | (register, 0x5004, 4) (register, 0x5005, 3), (register, 0x5004, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x4cf924 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_458 | StmtNode | load | 0x4cf924 | 229 |
| expr_459 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000fb5, 8) | — | — |
| stmt_460 | StmtNode | load | 0x4cf924 | 230 |
| expr_461 | ExprNode | (register, 0x5004, 1) (const, 0x1b1, 4), (unique, 0x10000fd5, 8) | — | — |
| stmt_462 | StmtNode | load | 0x4cf924 | 231 |
| expr_463 | ExprNode | (register, 0x5005, 1) (const, 0x1b1, 4), (unique, 0x10000ff5, 8) | — | — |
| stmt_464 | StmtNode | load | 0x4cf924 | 232 |
| expr_465 | ExprNode | (register, 0x5006, 2) (const, 0x1b1, 4), (unique, 0x100019b5, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4cf924 | 233 |
| expr_467 | ExprNode | (unique, 0x100019b5, 8) (unique, 0x10001015, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4cf92c | 234 |
| expr_469 | ExprNode | (unique, 0x1000101d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x4cf92c | 235 |
| expr_471 | ExprNode | (unique, 0x10001025, 8) (unique, 0x1000101d, 8), (const, 0x730, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x4cf92c | 236 |
| expr_473 | ExprNode | (unique, 0x1000102d, 8) (unique, 0x10001025, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_474 | StmtNode | assignment | 0x4cf92c | 237 |
| expr_475 | ExprNode | (unique, 0x10001035, 8) (unique, 0x1000102d, 8), (const, 0x8, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x4cf92c | 238 |
| expr_477 | ExprNode | (unique, 0x1000103d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x4cf92c | 239 |
| expr_479 | ExprNode | (unique, 0x10001045, 8) (unique, 0x1000103d, 8), (const, 0x730, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x4cf92c | 240 |
| expr_481 | ExprNode | (unique, 0x1000104d, 8) (unique, 0x10001045, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_482 | StmtNode | assignment | 0x4cf92c | 241 |
| expr_483 | ExprNode | (unique, 0x10001055, 8) (unique, 0x1000104d, 8), (const, 0xc, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x4cf92c | 242 |
| expr_485 | ExprNode | (register, 0x5008, 8) (register, 0x500c, 4), (register, 0x5008, 4) | — | — |
| stmt_486 | StmtNode | load | 0x4cf92c | 243 |
| expr_487 | ExprNode | (register, 0x5008, 4) (const, 0x1b1, 4), (unique, 0x10001035, 8) | — | — |
| stmt_488 | StmtNode | load | 0x4cf92c | 244 |
| expr_489 | ExprNode | (register, 0x500c, 4) (const, 0x1b1, 4), (unique, 0x10001055, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x4cf92c | 245 |
| expr_491 | ExprNode | (unique, 0x1000105d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cf8e8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 1 | 0x4cf8e8 | (ram, 0xa82278, 8) = indirect((ram, 0xa82278, 8), (const, 0x1a, 4)) | (ram, 0xa82278, 8) | (ram, 0xa82278, 8), (const, 0x1a, 4) | inferred |
| 2 | 0x4cf8e8 | (ram, 0xa82280, 8) = indirect((ram, 0xa82280, 8), (const, 0x1a, 4)) | (ram, 0xa82280, 8) | (ram, 0xa82280, 8), (const, 0x1a, 4) | inferred |
| 3 | 0x4cf8e8 | (ram, 0xa82288, 8) = indirect((ram, 0xa82288, 8), (const, 0x1a, 4)) | (ram, 0xa82288, 8) | (ram, 0xa82288, 8), (const, 0x1a, 4) | inferred |
| 4 | 0x4cf8e8 | (ram, 0xa82290, 8) = indirect((ram, 0xa82290, 8), (const, 0x1a, 4)) | (ram, 0xa82290, 8) | (ram, 0xa82290, 8), (const, 0x1a, 4) | inferred |
| 5 | 0x4cf8e8 | (ram, 0xa82298, 8) = indirect((ram, 0xa82298, 8), (const, 0x1a, 4)) | (ram, 0xa82298, 8) | (ram, 0xa82298, 8), (const, 0x1a, 4) | inferred |
| 6 | 0x4cf8e8 | (ram, 0xa822a0, 8) = indirect((ram, 0xa822a0, 8), (const, 0x1a, 4)) | (ram, 0xa822a0, 8) | (ram, 0xa822a0, 8), (const, 0x1a, 4) | inferred |
| 7 | 0x4cf8e8 | (ram, 0xa822a8, 8) = indirect((ram, 0xa822a8, 8), (const, 0x1a, 4)) | (ram, 0xa822a8, 8) | (ram, 0xa822a8, 8), (const, 0x1a, 4) | inferred |
| 8 | 0x4cf8e8 | (ram, 0xa822b0, 8) = indirect((ram, 0xa822b0, 8), (const, 0x1a, 4)) | (ram, 0xa822b0, 8) | (ram, 0xa822b0, 8), (const, 0x1a, 4) | inferred |
| 9 | 0x4cf8e8 | (ram, 0xa822b8, 8) = indirect((ram, 0xa822b8, 8), (const, 0x1a, 4)) | (ram, 0xa822b8, 8) | (ram, 0xa822b8, 8), (const, 0x1a, 4) | inferred |
| 10 | 0x4cf8e8 | (ram, 0xa822c0, 8) = indirect((ram, 0xa822c0, 8), (const, 0x1a, 4)) | (ram, 0xa822c0, 8) | (ram, 0xa822c0, 8), (const, 0x1a, 4) | inferred |
| 11 | 0x4cf8e8 | (ram, 0xa822c8, 8) = indirect((ram, 0xa822c8, 8), (const, 0x1a, 4)) | (ram, 0xa822c8, 8) | (ram, 0xa822c8, 8), (const, 0x1a, 4) | inferred |
| 12 | 0x4cf8e8 | (ram, 0xa822d0, 8) = indirect((ram, 0xa822d0, 8), (const, 0x1a, 4)) | (ram, 0xa822d0, 8) | (ram, 0xa822d0, 8), (const, 0x1a, 4) | inferred |
| 13 | 0x4cf8e8 | (ram, 0xa822d8, 8) = indirect((ram, 0xa822d8, 8), (const, 0x1a, 4)) | (ram, 0xa822d8, 8) | (ram, 0xa822d8, 8), (const, 0x1a, 4) | inferred |
| 14 | 0x4cf8e8 | (ram, 0xa822e0, 8) = indirect((ram, 0xa822e0, 8), (const, 0x1a, 4)) | (ram, 0xa822e0, 8) | (ram, 0xa822e0, 8), (const, 0x1a, 4) | inferred |
| 15 | 0x4cf8e8 | (ram, 0xa822e8, 8) = indirect((ram, 0xa822e8, 8), (const, 0x1a, 4)) | (ram, 0xa822e8, 8) | (ram, 0xa822e8, 8), (const, 0x1a, 4) | inferred |
| 16 | 0x4cf8e8 | (ram, 0xa822f0, 8) = indirect((ram, 0xa822f0, 8), (const, 0x1a, 4)) | (ram, 0xa822f0, 8) | (ram, 0xa822f0, 8), (const, 0x1a, 4) | inferred |
| 17 | 0x4cf8e8 | (ram, 0xa822f8, 8) = indirect((ram, 0xa822f8, 8), (const, 0x1a, 4)) | (ram, 0xa822f8, 8) | (ram, 0xa822f8, 8), (const, 0x1a, 4) | inferred |
| 18 | 0x4cf8e8 | (ram, 0xa82300, 8) = indirect((ram, 0xa82300, 8), (const, 0x1a, 4)) | (ram, 0xa82300, 8) | (ram, 0xa82300, 8), (const, 0x1a, 4) | inferred |
| 19 | 0x4cf8e8 | (ram, 0xa82308, 8) = indirect((ram, 0xa82308, 8), (const, 0x1a, 4)) | (ram, 0xa82308, 8) | (ram, 0xa82308, 8), (const, 0x1a, 4) | inferred |
| 20 | 0x4cf8e8 | (ram, 0xa82310, 8) = indirect((ram, 0xa82310, 8), (const, 0x1a, 4)) | (ram, 0xa82310, 8) | (ram, 0xa82310, 8), (const, 0x1a, 4) | inferred |
| 21 | 0x4cf8e8 | (ram, 0xa82318, 8) = indirect((ram, 0xa82318, 8), (const, 0x1a, 4)) | (ram, 0xa82318, 8) | (ram, 0xa82318, 8), (const, 0x1a, 4) | inferred |
| 22 | 0x4cf8e8 | (ram, 0xa82320, 8) = indirect((ram, 0xa82320, 8), (const, 0x1a, 4)) | (ram, 0xa82320, 8) | (ram, 0xa82320, 8), (const, 0x1a, 4) | inferred |
| 23 | 0x4cf8e8 | (ram, 0xa82328, 8) = indirect((ram, 0xa82328, 8), (const, 0x1a, 4)) | (ram, 0xa82328, 8) | (ram, 0xa82328, 8), (const, 0x1a, 4) | inferred |
| 24 | 0x4cf8e8 | (ram, 0xa82330, 8) = indirect((ram, 0xa82330, 8), (const, 0x1a, 4)) | (ram, 0xa82330, 8) | (ram, 0xa82330, 8), (const, 0x1a, 4) | inferred |
| 25 | 0x4cf8e8 | (ram, 0xa82338, 8) = indirect((ram, 0xa82338, 8), (const, 0x1a, 4)) | (ram, 0xa82338, 8) | (ram, 0xa82338, 8), (const, 0x1a, 4) | inferred |
| 26 | 0x4cf8e8 | (ram, 0xa82340, 8) = indirect((ram, 0xa82340, 8), (const, 0x1a, 4)) | (ram, 0xa82340, 8) | (ram, 0xa82340, 8), (const, 0x1a, 4) | inferred |
| 27 | 0x4cf8e8 | (ram, 0xa82348, 8) = indirect((ram, 0xa82348, 8), (const, 0x1a, 4)) | (ram, 0xa82348, 8) | (ram, 0xa82348, 8), (const, 0x1a, 4) | inferred |
| 28 | 0x4cf8e8 | (ram, 0xa82350, 8) = indirect((ram, 0xa82350, 8), (const, 0x1a, 4)) | (ram, 0xa82350, 8) | (ram, 0xa82350, 8), (const, 0x1a, 4) | inferred |
| 29 | 0x4cf8e8 | (ram, 0xa82358, 8) = indirect((ram, 0xa82358, 8), (const, 0x1a, 4)) | (ram, 0xa82358, 8) | (ram, 0xa82358, 8), (const, 0x1a, 4) | inferred |
| 30 | 0x4cf8e8 | (ram, 0xa82360, 8) = indirect((ram, 0xa82360, 8), (const, 0x1a, 4)) | (ram, 0xa82360, 8) | (ram, 0xa82360, 8), (const, 0x1a, 4) | inferred |
| 31 | 0x4cf8e8 | (ram, 0xa82368, 8) = indirect((ram, 0xa82368, 8), (const, 0x1a, 4)) | (ram, 0xa82368, 8) | (ram, 0xa82368, 8), (const, 0x1a, 4) | inferred |
| 32 | 0x4cf8e8 | (ram, 0xa82370, 8) = indirect((ram, 0xa82370, 8), (const, 0x1a, 4)) | (ram, 0xa82370, 8) | (ram, 0xa82370, 8), (const, 0x1a, 4) | inferred |
| 33 | 0x4cf8e8 | (ram, 0xa82378, 8) = indirect((ram, 0xa82378, 8), (const, 0x1a, 4)) | (ram, 0xa82378, 8) | (ram, 0xa82378, 8), (const, 0x1a, 4) | inferred |
| 34 | 0x4cf8e8 | (ram, 0xa82380, 8) = indirect((ram, 0xa82380, 8), (const, 0x1a, 4)) | (ram, 0xa82380, 8) | (ram, 0xa82380, 8), (const, 0x1a, 4) | inferred |
| 35 | 0x4cf8e8 | (ram, 0xa82388, 8) = indirect((ram, 0xa82388, 8), (const, 0x1a, 4)) | (ram, 0xa82388, 8) | (ram, 0xa82388, 8), (const, 0x1a, 4) | inferred |
| 36 | 0x4cf8e8 | (ram, 0xa82390, 8) = indirect((ram, 0xa82390, 8), (const, 0x1a, 4)) | (ram, 0xa82390, 8) | (ram, 0xa82390, 8), (const, 0x1a, 4) | inferred |
| 37 | 0x4cf8e8 | (ram, 0xa82398, 8) = indirect((ram, 0xa82398, 8), (const, 0x1a, 4)) | (ram, 0xa82398, 8) | (ram, 0xa82398, 8), (const, 0x1a, 4) | inferred |
| 38 | 0x4cf8e8 | (ram, 0xa823a0, 8) = indirect((ram, 0xa823a0, 8), (const, 0x1a, 4)) | (ram, 0xa823a0, 8) | (ram, 0xa823a0, 8), (const, 0x1a, 4) | inferred |
| 39 | 0x4cf8e8 | (ram, 0xa823a8, 8) = indirect((ram, 0xa823a8, 8), (const, 0x1a, 4)) | (ram, 0xa823a8, 8) | (ram, 0xa823a8, 8), (const, 0x1a, 4) | inferred |
| 40 | 0x4cf8e8 | (ram, 0xa823b0, 8) = indirect((ram, 0xa823b0, 8), (const, 0x1a, 4)) | (ram, 0xa823b0, 8) | (ram, 0xa823b0, 8), (const, 0x1a, 4) | inferred |
| 41 | 0x4cf8e8 | (ram, 0xa823b8, 8) = indirect((ram, 0xa823b8, 8), (const, 0x1a, 4)) | (ram, 0xa823b8, 8) | (ram, 0xa823b8, 8), (const, 0x1a, 4) | inferred |
| 42 | 0x4cf8e8 | (ram, 0xa823c0, 8) = indirect((ram, 0xa823c0, 8), (const, 0x1a, 4)) | (ram, 0xa823c0, 8) | (ram, 0xa823c0, 8), (const, 0x1a, 4) | inferred |
| 43 | 0x4cf8e8 | (ram, 0xa823c8, 8) = indirect((ram, 0xa823c8, 8), (const, 0x1a, 4)) | (ram, 0xa823c8, 8) | (ram, 0xa823c8, 8), (const, 0x1a, 4) | inferred |
| 44 | 0x4cf8e8 | (ram, 0xa823d0, 8) = indirect((ram, 0xa823d0, 8), (const, 0x1a, 4)) | (ram, 0xa823d0, 8) | (ram, 0xa823d0, 8), (const, 0x1a, 4) | inferred |
| 45 | 0x4cf8e8 | (ram, 0xa823d8, 8) = indirect((ram, 0xa823d8, 8), (const, 0x1a, 4)) | (ram, 0xa823d8, 8) | (ram, 0xa823d8, 8), (const, 0x1a, 4) | inferred |
| 46 | 0x4cf8e8 | (ram, 0xa823e0, 8) = indirect((ram, 0xa823e0, 8), (const, 0x1a, 4)) | (ram, 0xa823e0, 8) | (ram, 0xa823e0, 8), (const, 0x1a, 4) | inferred |
| 47 | 0x4cf8e8 | (ram, 0xa823e8, 8) = indirect((ram, 0xa823e8, 8), (const, 0x1a, 4)) | (ram, 0xa823e8, 8) | (ram, 0xa823e8, 8), (const, 0x1a, 4) | inferred |
| 48 | 0x4cf8e8 | (ram, 0xa823f0, 8) = indirect((ram, 0xa823f0, 8), (const, 0x1a, 4)) | (ram, 0xa823f0, 8) | (ram, 0xa823f0, 8), (const, 0x1a, 4) | inferred |
| 49 | 0x4cf8e8 | (ram, 0xa823f8, 8) = indirect((ram, 0xa823f8, 8), (const, 0x1a, 4)) | (ram, 0xa823f8, 8) | (ram, 0xa823f8, 8), (const, 0x1a, 4) | inferred |
| 50 | 0x4cf8e8 | (ram, 0xa82400, 8) = indirect((ram, 0xa82400, 8), (const, 0x1a, 4)) | (ram, 0xa82400, 8) | (ram, 0xa82400, 8), (const, 0x1a, 4) | inferred |
| 51 | 0x4cf8e8 | (ram, 0xa82408, 8) = indirect((ram, 0xa82408, 8), (const, 0x1a, 4)) | (ram, 0xa82408, 8) | (ram, 0xa82408, 8), (const, 0x1a, 4) | inferred |
| 52 | 0x4cf8e8 | (ram, 0xa82410, 8) = indirect((ram, 0xa82410, 8), (const, 0x1a, 4)) | (ram, 0xa82410, 8) | (ram, 0xa82410, 8), (const, 0x1a, 4) | inferred |
| 53 | 0x4cf8f0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 54 | 0x4cf8f0 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4cf8f0 | (unique, 0x100005c5, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x730, 8)) | (unique, 0x100005c5, 8) | (unique, 0x1000021d, 8), (const, 0x730, 8) | inferred |
| 56 | 0x4cf8f0 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x18, 8)) | (unique, 0x1000005a, 8) | (unique, 0x100005c5, 8), (const, 0x18, 8) | inferred |
| 57 | 0x4cf8f0 | (unique, 0x10000c9d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c9d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4cf8f0 | (unique, 0x10000ca5, 8) = ptrsub((unique, 0x10000c9d, 8), (const, 0x730, 8)) | (unique, 0x10000ca5, 8) | (unique, 0x10000c9d, 8), (const, 0x730, 8) | inferred |
| 59 | 0x4cf8f0 | (unique, 0x10000cad, 8) = ptradd((unique, 0x10000ca5, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10000cad, 8) | (unique, 0x10000ca5, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 60 | 0x4cf8f0 | (unique, 0x10000cb5, 8) = ptrsub((unique, 0x10000cad, 8), (const, 0x10, 8)) | (unique, 0x10000cb5, 8) | (unique, 0x10000cad, 8), (const, 0x10, 8) | inferred |
| 61 | 0x4cf8f0 | (unique, 0x10000cbd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000cbd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4cf8f0 | (unique, 0x10000cc5, 8) = ptrsub((unique, 0x10000cbd, 8), (const, 0x730, 8)) | (unique, 0x10000cc5, 8) | (unique, 0x10000cbd, 8), (const, 0x730, 8) | inferred |
| 63 | 0x4cf8f0 | (unique, 0x10000ccd, 8) = ptradd((unique, 0x10000cc5, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10000ccd, 8) | (unique, 0x10000cc5, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 64 | 0x4cf8f0 | (unique, 0x10000cd5, 8) = ptrsub((unique, 0x10000ccd, 8), (const, 0x14, 8)) | (unique, 0x10000cd5, 8) | (unique, 0x10000ccd, 8), (const, 0x14, 8) | inferred |
| 65 | 0x4cf8f0 | (unique, 0x10000cdd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000cdd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4cf8f0 | (unique, 0x10000ce5, 8) = ptrsub((unique, 0x10000cdd, 8), (const, 0x730, 8)) | (unique, 0x10000ce5, 8) | (unique, 0x10000cdd, 8), (const, 0x730, 8) | inferred |
| 67 | 0x4cf8f0 | (unique, 0x10000ced, 8) = ptradd((unique, 0x10000ce5, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10000ced, 8) | (unique, 0x10000ce5, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 68 | 0x4cf8f0 | (unique, 0x10000cf5, 8) = ptrsub((unique, 0x10000ced, 8), (const, 0x15, 8)) | (unique, 0x10000cf5, 8) | (unique, 0x10000ced, 8), (const, 0x15, 8) | inferred |
| 69 | 0x4cf8f0 | (unique, 0x10000cfd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000cfd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4cf8f0 | (unique, 0x10000d05, 8) = ptrsub((unique, 0x10000cfd, 8), (const, 0x730, 8)) | (unique, 0x10000d05, 8) | (unique, 0x10000cfd, 8), (const, 0x730, 8) | inferred |
| 71 | 0x4cf8f0 | (unique, 0x10000d0d, 8) = ptradd((unique, 0x10000d05, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10000d0d, 8) | (unique, 0x10000d05, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 72 | 0x4cf8f0 | (unique, 0x10000d15, 8) = ptrsub((unique, 0x10000d0d, 8), (const, 0x16, 8)) | (unique, 0x10000d15, 8) | (unique, 0x10000d0d, 8), (const, 0x16, 8) | inferred |
| 73 | 0x4cf8f0 | (register, 0x5005, 3) = piece((register, 0x5006, 2), (register, 0x5005, 1)) | (register, 0x5005, 3) | (register, 0x5006, 2), (register, 0x5005, 1) | inferred |
| 74 | 0x4cf8f0 | (register, 0x5004, 4) = piece((register, 0x5005, 3), (register, 0x5004, 1)) | (register, 0x5004, 4) | (register, 0x5005, 3), (register, 0x5004, 1) | inferred |
| 75 | 0x4cf8f0 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x4cf8f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000cb5, 8) | exact |
| 77 | 0x4cf8f0 | (register, 0x5004, 1) = *((const, 0x1b1, 4)) | (register, 0x5004, 1) | (const, 0x1b1, 4), (unique, 0x10000cd5, 8) | exact |
| 78 | 0x4cf8f0 | (register, 0x5005, 1) = *((const, 0x1b1, 4)) | (register, 0x5005, 1) | (const, 0x1b1, 4), (unique, 0x10000cf5, 8) | exact |
| 79 | 0x4cf8f0 | (register, 0x5006, 2) = *((const, 0x1b1, 4)) | (register, 0x5006, 2) | (const, 0x1b1, 4), (unique, 0x1000199d, 8) | exact |
| 80 | 0x4cf8f0 | (unique, 0x1000199d, 8) = cast((unique, 0x10000d15, 8)) | (unique, 0x1000199d, 8) | (unique, 0x10000d15, 8) | inferred |
| 81 | 0x4cf8fc | (unique, 0x10000d1d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d1d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4cf8fc | (unique, 0x10000d25, 8) = ptrsub((unique, 0x10000d1d, 8), (const, 0x730, 8)) | (unique, 0x10000d25, 8) | (unique, 0x10000d1d, 8), (const, 0x730, 8) | inferred |
| 83 | 0x4cf8fc | (unique, 0x10000d2d, 8) = ptradd((unique, 0x10000d25, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10000d2d, 8) | (unique, 0x10000d25, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 84 | 0x4cf8fc | (unique, 0x10000d35, 8) = ptrsub((unique, 0x10000d2d, 8), (const, 0x8, 8)) | (unique, 0x10000d35, 8) | (unique, 0x10000d2d, 8), (const, 0x8, 8) | inferred |
| 85 | 0x4cf8fc | (unique, 0x10000d3d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d3d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4cf8fc | (unique, 0x10000d45, 8) = ptrsub((unique, 0x10000d3d, 8), (const, 0x730, 8)) | (unique, 0x10000d45, 8) | (unique, 0x10000d3d, 8), (const, 0x730, 8) | inferred |
| 87 | 0x4cf8fc | (unique, 0x10000d4d, 8) = ptradd((unique, 0x10000d45, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10000d4d, 8) | (unique, 0x10000d45, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 88 | 0x4cf8fc | (unique, 0x10000d55, 8) = ptrsub((unique, 0x10000d4d, 8), (const, 0xc, 8)) | (unique, 0x10000d55, 8) | (unique, 0x10000d4d, 8), (const, 0xc, 8) | inferred |
| 89 | 0x4cf8fc | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 90 | 0x4cf8fc | (register, 0x5008, 4) = *((const, 0x1b1, 4)) | (register, 0x5008, 4) | (const, 0x1b1, 4), (unique, 0x10000d35, 8) | exact |
| 91 | 0x4cf8fc | (register, 0x500c, 4) = *((const, 0x1b1, 4)) | (register, 0x500c, 4) | (const, 0x1b1, 4), (unique, 0x10000d55, 8) | exact |
| 92 | 0x4cf8fc | (unique, 0x10000d5d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d5d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4cf8fc | (unique, 0x10000d65, 8) = ptrsub((unique, 0x10000d5d, 8), (const, 0x730, 8)) | (unique, 0x10000d65, 8) | (unique, 0x10000d5d, 8), (const, 0x730, 8) | inferred |
| 94 | 0x4cf8fc | (unique, 0x10000d6d, 8) = ptradd((unique, 0x10000d65, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10000d6d, 8) | (unique, 0x10000d65, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 95 | 0x4cf8fc | (unique, 0x10000d75, 8) = ptrsub((unique, 0x10000d6d, 8), (const, 0x0, 8)) | (unique, 0x10000d75, 8) | (unique, 0x10000d6d, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4cf8fc | (unique, 0x10000d7d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d7d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4cf8fc | (unique, 0x10000d85, 8) = ptrsub((unique, 0x10000d7d, 8), (const, 0x730, 8)) | (unique, 0x10000d85, 8) | (unique, 0x10000d7d, 8), (const, 0x730, 8) | inferred |
| 98 | 0x4cf8fc | (unique, 0x10000d8d, 8) = ptradd((unique, 0x10000d85, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10000d8d, 8) | (unique, 0x10000d85, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 99 | 0x4cf8fc | (unique, 0x10000d95, 8) = ptrsub((unique, 0x10000d8d, 8), (const, 0x4, 8)) | (unique, 0x10000d95, 8) | (unique, 0x10000d8d, 8), (const, 0x4, 8) | inferred |
| 100 | 0x4cf8fc | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x4cf8fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000d75, 8) | exact |
| 102 | 0x4cf8fc | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000d95, 8) | exact |
| 103 | 0x4cf904 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 104 | 0x4cf904 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4cf904 | (unique, 0x100005fd, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x730, 8)) | (unique, 0x100005fd, 8) | (unique, 0x1000025d, 8), (const, 0x730, 8) | inferred |
| 106 | 0x4cf904 | (unique, 0x10000955, 8) = ptradd((unique, 0x100005fd, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000955, 8) | (unique, 0x100005fd, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 107 | 0x4cf904 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000955, 8), (const, 0x18, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000955, 8), (const, 0x18, 8) | inferred |
| 108 | 0x4cf904 | (unique, 0x10000d9d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d9d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4cf904 | (unique, 0x10000da5, 8) = ptrsub((unique, 0x10000d9d, 8), (const, 0x730, 8)) | (unique, 0x10000da5, 8) | (unique, 0x10000d9d, 8), (const, 0x730, 8) | inferred |
| 110 | 0x4cf904 | (unique, 0x10000dad, 8) = ptradd((unique, 0x10000da5, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000dad, 8) | (unique, 0x10000da5, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 111 | 0x4cf904 | (unique, 0x10000db5, 8) = ptrsub((unique, 0x10000dad, 8), (const, 0x10, 8)) | (unique, 0x10000db5, 8) | (unique, 0x10000dad, 8), (const, 0x10, 8) | inferred |
| 112 | 0x4cf904 | (unique, 0x10000dbd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000dbd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4cf904 | (unique, 0x10000dc5, 8) = ptrsub((unique, 0x10000dbd, 8), (const, 0x730, 8)) | (unique, 0x10000dc5, 8) | (unique, 0x10000dbd, 8), (const, 0x730, 8) | inferred |
| 114 | 0x4cf904 | (unique, 0x10000dcd, 8) = ptradd((unique, 0x10000dc5, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000dcd, 8) | (unique, 0x10000dc5, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 115 | 0x4cf904 | (unique, 0x10000dd5, 8) = ptrsub((unique, 0x10000dcd, 8), (const, 0x14, 8)) | (unique, 0x10000dd5, 8) | (unique, 0x10000dcd, 8), (const, 0x14, 8) | inferred |
| 116 | 0x4cf904 | (unique, 0x10000ddd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ddd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4cf904 | (unique, 0x10000de5, 8) = ptrsub((unique, 0x10000ddd, 8), (const, 0x730, 8)) | (unique, 0x10000de5, 8) | (unique, 0x10000ddd, 8), (const, 0x730, 8) | inferred |
| 118 | 0x4cf904 | (unique, 0x10000ded, 8) = ptradd((unique, 0x10000de5, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000ded, 8) | (unique, 0x10000de5, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 119 | 0x4cf904 | (unique, 0x10000df5, 8) = ptrsub((unique, 0x10000ded, 8), (const, 0x15, 8)) | (unique, 0x10000df5, 8) | (unique, 0x10000ded, 8), (const, 0x15, 8) | inferred |
| 120 | 0x4cf904 | (unique, 0x10000dfd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000dfd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x4cf904 | (unique, 0x10000e05, 8) = ptrsub((unique, 0x10000dfd, 8), (const, 0x730, 8)) | (unique, 0x10000e05, 8) | (unique, 0x10000dfd, 8), (const, 0x730, 8) | inferred |
| 122 | 0x4cf904 | (unique, 0x10000e0d, 8) = ptradd((unique, 0x10000e05, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000e0d, 8) | (unique, 0x10000e05, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 123 | 0x4cf904 | (unique, 0x10000e15, 8) = ptrsub((unique, 0x10000e0d, 8), (const, 0x16, 8)) | (unique, 0x10000e15, 8) | (unique, 0x10000e0d, 8), (const, 0x16, 8) | inferred |
| 124 | 0x4cf904 | (register, 0x5005, 3) = piece((register, 0x5006, 2), (register, 0x5005, 1)) | (register, 0x5005, 3) | (register, 0x5006, 2), (register, 0x5005, 1) | inferred |
| 125 | 0x4cf904 | (register, 0x5004, 4) = piece((register, 0x5005, 3), (register, 0x5004, 1)) | (register, 0x5004, 4) | (register, 0x5005, 3), (register, 0x5004, 1) | inferred |
| 126 | 0x4cf904 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x4cf904 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000db5, 8) | exact |
| 128 | 0x4cf904 | (register, 0x5004, 1) = *((const, 0x1b1, 4)) | (register, 0x5004, 1) | (const, 0x1b1, 4), (unique, 0x10000dd5, 8) | exact |
| 129 | 0x4cf904 | (register, 0x5005, 1) = *((const, 0x1b1, 4)) | (register, 0x5005, 1) | (const, 0x1b1, 4), (unique, 0x10000df5, 8) | exact |
| 130 | 0x4cf904 | (register, 0x5006, 2) = *((const, 0x1b1, 4)) | (register, 0x5006, 2) | (const, 0x1b1, 4), (unique, 0x100019a5, 8) | exact |
| 131 | 0x4cf904 | (unique, 0x100019a5, 8) = cast((unique, 0x10000e15, 8)) | (unique, 0x100019a5, 8) | (unique, 0x10000e15, 8) | inferred |
| 132 | 0x4cf90c | (unique, 0x10000e1d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e1d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4cf90c | (unique, 0x10000e25, 8) = ptrsub((unique, 0x10000e1d, 8), (const, 0x730, 8)) | (unique, 0x10000e25, 8) | (unique, 0x10000e1d, 8), (const, 0x730, 8) | inferred |
| 134 | 0x4cf90c | (unique, 0x10000e2d, 8) = ptradd((unique, 0x10000e25, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000e2d, 8) | (unique, 0x10000e25, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 135 | 0x4cf90c | (unique, 0x10000e35, 8) = ptrsub((unique, 0x10000e2d, 8), (const, 0x8, 8)) | (unique, 0x10000e35, 8) | (unique, 0x10000e2d, 8), (const, 0x8, 8) | inferred |
| 136 | 0x4cf90c | (unique, 0x10000e3d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e3d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4cf90c | (unique, 0x10000e45, 8) = ptrsub((unique, 0x10000e3d, 8), (const, 0x730, 8)) | (unique, 0x10000e45, 8) | (unique, 0x10000e3d, 8), (const, 0x730, 8) | inferred |
| 138 | 0x4cf90c | (unique, 0x10000e4d, 8) = ptradd((unique, 0x10000e45, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000e4d, 8) | (unique, 0x10000e45, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 139 | 0x4cf90c | (unique, 0x10000e55, 8) = ptrsub((unique, 0x10000e4d, 8), (const, 0xc, 8)) | (unique, 0x10000e55, 8) | (unique, 0x10000e4d, 8), (const, 0xc, 8) | inferred |
| 140 | 0x4cf90c | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 141 | 0x4cf90c | (register, 0x5008, 4) = *((const, 0x1b1, 4)) | (register, 0x5008, 4) | (const, 0x1b1, 4), (unique, 0x10000e35, 8) | exact |
| 142 | 0x4cf90c | (register, 0x500c, 4) = *((const, 0x1b1, 4)) | (register, 0x500c, 4) | (const, 0x1b1, 4), (unique, 0x10000e55, 8) | exact |
| 143 | 0x4cf90c | (unique, 0x10000e5d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e5d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4cf90c | (unique, 0x10000e65, 8) = ptrsub((unique, 0x10000e5d, 8), (const, 0x730, 8)) | (unique, 0x10000e65, 8) | (unique, 0x10000e5d, 8), (const, 0x730, 8) | inferred |
| 145 | 0x4cf90c | (unique, 0x10000e6d, 8) = ptradd((unique, 0x10000e65, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000e6d, 8) | (unique, 0x10000e65, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 146 | 0x4cf90c | (unique, 0x10000e75, 8) = ptrsub((unique, 0x10000e6d, 8), (const, 0x0, 8)) | (unique, 0x10000e75, 8) | (unique, 0x10000e6d, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4cf90c | (unique, 0x10000e7d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e7d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4cf90c | (unique, 0x10000e85, 8) = ptrsub((unique, 0x10000e7d, 8), (const, 0x730, 8)) | (unique, 0x10000e85, 8) | (unique, 0x10000e7d, 8), (const, 0x730, 8) | inferred |
| 149 | 0x4cf90c | (unique, 0x10000e8d, 8) = ptradd((unique, 0x10000e85, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000e8d, 8) | (unique, 0x10000e85, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 150 | 0x4cf90c | (unique, 0x10000e95, 8) = ptrsub((unique, 0x10000e8d, 8), (const, 0x4, 8)) | (unique, 0x10000e95, 8) | (unique, 0x10000e8d, 8), (const, 0x4, 8) | inferred |
| 151 | 0x4cf90c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x4cf90c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000e75, 8) | exact |
| 153 | 0x4cf90c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000e95, 8) | exact |
| 154 | 0x4cf914 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 155 | 0x4cf914 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x4cf914 | (unique, 0x1000063d, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x730, 8)) | (unique, 0x1000063d, 8) | (unique, 0x1000029d, 8), (const, 0x730, 8) | inferred |
| 157 | 0x4cf914 | (unique, 0x1000098d, 8) = ptradd((unique, 0x1000063d, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000098d, 8) | (unique, 0x1000063d, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 158 | 0x4cf914 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x1000098d, 8), (const, 0x18, 8)) | (unique, 0x1000007a, 8) | (unique, 0x1000098d, 8), (const, 0x18, 8) | inferred |
| 159 | 0x4cf914 | (unique, 0x10000e9d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e9d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x4cf914 | (unique, 0x10000ea5, 8) = ptrsub((unique, 0x10000e9d, 8), (const, 0x730, 8)) | (unique, 0x10000ea5, 8) | (unique, 0x10000e9d, 8), (const, 0x730, 8) | inferred |
| 161 | 0x4cf914 | (unique, 0x10000ead, 8) = ptradd((unique, 0x10000ea5, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000ead, 8) | (unique, 0x10000ea5, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 162 | 0x4cf914 | (unique, 0x10000eb5, 8) = ptrsub((unique, 0x10000ead, 8), (const, 0x10, 8)) | (unique, 0x10000eb5, 8) | (unique, 0x10000ead, 8), (const, 0x10, 8) | inferred |
| 163 | 0x4cf914 | (unique, 0x10000ebd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ebd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x4cf914 | (unique, 0x10000ec5, 8) = ptrsub((unique, 0x10000ebd, 8), (const, 0x730, 8)) | (unique, 0x10000ec5, 8) | (unique, 0x10000ebd, 8), (const, 0x730, 8) | inferred |
| 165 | 0x4cf914 | (unique, 0x10000ecd, 8) = ptradd((unique, 0x10000ec5, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000ecd, 8) | (unique, 0x10000ec5, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 166 | 0x4cf914 | (unique, 0x10000ed5, 8) = ptrsub((unique, 0x10000ecd, 8), (const, 0x14, 8)) | (unique, 0x10000ed5, 8) | (unique, 0x10000ecd, 8), (const, 0x14, 8) | inferred |
| 167 | 0x4cf914 | (unique, 0x10000edd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000edd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x4cf914 | (unique, 0x10000ee5, 8) = ptrsub((unique, 0x10000edd, 8), (const, 0x730, 8)) | (unique, 0x10000ee5, 8) | (unique, 0x10000edd, 8), (const, 0x730, 8) | inferred |
| 169 | 0x4cf914 | (unique, 0x10000eed, 8) = ptradd((unique, 0x10000ee5, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000eed, 8) | (unique, 0x10000ee5, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 170 | 0x4cf914 | (unique, 0x10000ef5, 8) = ptrsub((unique, 0x10000eed, 8), (const, 0x15, 8)) | (unique, 0x10000ef5, 8) | (unique, 0x10000eed, 8), (const, 0x15, 8) | inferred |
| 171 | 0x4cf914 | (unique, 0x10000efd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000efd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4cf914 | (unique, 0x10000f05, 8) = ptrsub((unique, 0x10000efd, 8), (const, 0x730, 8)) | (unique, 0x10000f05, 8) | (unique, 0x10000efd, 8), (const, 0x730, 8) | inferred |
| 173 | 0x4cf914 | (unique, 0x10000f0d, 8) = ptradd((unique, 0x10000f05, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000f0d, 8) | (unique, 0x10000f05, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 174 | 0x4cf914 | (unique, 0x10000f15, 8) = ptrsub((unique, 0x10000f0d, 8), (const, 0x16, 8)) | (unique, 0x10000f15, 8) | (unique, 0x10000f0d, 8), (const, 0x16, 8) | inferred |
| 175 | 0x4cf914 | (register, 0x5005, 3) = piece((register, 0x5006, 2), (register, 0x5005, 1)) | (register, 0x5005, 3) | (register, 0x5006, 2), (register, 0x5005, 1) | inferred |
| 176 | 0x4cf914 | (register, 0x5004, 4) = piece((register, 0x5005, 3), (register, 0x5004, 1)) | (register, 0x5004, 4) | (register, 0x5005, 3), (register, 0x5004, 1) | inferred |
| 177 | 0x4cf914 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x4cf914 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000eb5, 8) | exact |
| 179 | 0x4cf914 | (register, 0x5004, 1) = *((const, 0x1b1, 4)) | (register, 0x5004, 1) | (const, 0x1b1, 4), (unique, 0x10000ed5, 8) | exact |
| 180 | 0x4cf914 | (register, 0x5005, 1) = *((const, 0x1b1, 4)) | (register, 0x5005, 1) | (const, 0x1b1, 4), (unique, 0x10000ef5, 8) | exact |
| 181 | 0x4cf914 | (register, 0x5006, 2) = *((const, 0x1b1, 4)) | (register, 0x5006, 2) | (const, 0x1b1, 4), (unique, 0x100019ad, 8) | exact |
| 182 | 0x4cf914 | (unique, 0x100019ad, 8) = cast((unique, 0x10000f15, 8)) | (unique, 0x100019ad, 8) | (unique, 0x10000f15, 8) | inferred |
| 183 | 0x4cf91c | (unique, 0x10000f1d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f1d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4cf91c | (unique, 0x10000f25, 8) = ptrsub((unique, 0x10000f1d, 8), (const, 0x730, 8)) | (unique, 0x10000f25, 8) | (unique, 0x10000f1d, 8), (const, 0x730, 8) | inferred |
| 185 | 0x4cf91c | (unique, 0x10000f2d, 8) = ptradd((unique, 0x10000f25, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000f2d, 8) | (unique, 0x10000f25, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 186 | 0x4cf91c | (unique, 0x10000f35, 8) = ptrsub((unique, 0x10000f2d, 8), (const, 0x8, 8)) | (unique, 0x10000f35, 8) | (unique, 0x10000f2d, 8), (const, 0x8, 8) | inferred |
| 187 | 0x4cf91c | (unique, 0x10000f3d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f3d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x4cf91c | (unique, 0x10000f45, 8) = ptrsub((unique, 0x10000f3d, 8), (const, 0x730, 8)) | (unique, 0x10000f45, 8) | (unique, 0x10000f3d, 8), (const, 0x730, 8) | inferred |
| 189 | 0x4cf91c | (unique, 0x10000f4d, 8) = ptradd((unique, 0x10000f45, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000f4d, 8) | (unique, 0x10000f45, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 190 | 0x4cf91c | (unique, 0x10000f55, 8) = ptrsub((unique, 0x10000f4d, 8), (const, 0xc, 8)) | (unique, 0x10000f55, 8) | (unique, 0x10000f4d, 8), (const, 0xc, 8) | inferred |
| 191 | 0x4cf91c | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 192 | 0x4cf91c | (register, 0x5008, 4) = *((const, 0x1b1, 4)) | (register, 0x5008, 4) | (const, 0x1b1, 4), (unique, 0x10000f35, 8) | exact |
| 193 | 0x4cf91c | (register, 0x500c, 4) = *((const, 0x1b1, 4)) | (register, 0x500c, 4) | (const, 0x1b1, 4), (unique, 0x10000f55, 8) | exact |
| 194 | 0x4cf91c | (unique, 0x10000f5d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f5d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4cf91c | (unique, 0x10000f65, 8) = ptrsub((unique, 0x10000f5d, 8), (const, 0x730, 8)) | (unique, 0x10000f65, 8) | (unique, 0x10000f5d, 8), (const, 0x730, 8) | inferred |
| 196 | 0x4cf91c | (unique, 0x10000f6d, 8) = ptradd((unique, 0x10000f65, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000f6d, 8) | (unique, 0x10000f65, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 197 | 0x4cf91c | (unique, 0x10000f75, 8) = ptrsub((unique, 0x10000f6d, 8), (const, 0x0, 8)) | (unique, 0x10000f75, 8) | (unique, 0x10000f6d, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4cf91c | (unique, 0x10000f7d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f7d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x4cf91c | (unique, 0x10000f85, 8) = ptrsub((unique, 0x10000f7d, 8), (const, 0x730, 8)) | (unique, 0x10000f85, 8) | (unique, 0x10000f7d, 8), (const, 0x730, 8) | inferred |
| 200 | 0x4cf91c | (unique, 0x10000f8d, 8) = ptradd((unique, 0x10000f85, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000f8d, 8) | (unique, 0x10000f85, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 201 | 0x4cf91c | (unique, 0x10000f95, 8) = ptrsub((unique, 0x10000f8d, 8), (const, 0x4, 8)) | (unique, 0x10000f95, 8) | (unique, 0x10000f8d, 8), (const, 0x4, 8) | inferred |
| 202 | 0x4cf91c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 203 | 0x4cf91c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000f75, 8) | exact |
| 204 | 0x4cf91c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000f95, 8) | exact |
| 205 | 0x4cf924 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 206 | 0x4cf924 | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4cf924 | (unique, 0x1000067d, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x730, 8)) | (unique, 0x1000067d, 8) | (unique, 0x100002dd, 8), (const, 0x730, 8) | inferred |
| 208 | 0x4cf924 | (unique, 0x100009c5, 8) = ptradd((unique, 0x1000067d, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100009c5, 8) | (unique, 0x1000067d, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 209 | 0x4cf924 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x100009c5, 8), (const, 0x18, 8)) | (unique, 0x1000008a, 8) | (unique, 0x100009c5, 8), (const, 0x18, 8) | inferred |
| 210 | 0x4cf924 | (unique, 0x10000f9d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f9d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x4cf924 | (unique, 0x10000fa5, 8) = ptrsub((unique, 0x10000f9d, 8), (const, 0x730, 8)) | (unique, 0x10000fa5, 8) | (unique, 0x10000f9d, 8), (const, 0x730, 8) | inferred |
| 212 | 0x4cf924 | (unique, 0x10000fad, 8) = ptradd((unique, 0x10000fa5, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000fad, 8) | (unique, 0x10000fa5, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 213 | 0x4cf924 | (unique, 0x10000fb5, 8) = ptrsub((unique, 0x10000fad, 8), (const, 0x10, 8)) | (unique, 0x10000fb5, 8) | (unique, 0x10000fad, 8), (const, 0x10, 8) | inferred |
| 214 | 0x4cf924 | (unique, 0x10000fbd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000fbd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x4cf924 | (unique, 0x10000fc5, 8) = ptrsub((unique, 0x10000fbd, 8), (const, 0x730, 8)) | (unique, 0x10000fc5, 8) | (unique, 0x10000fbd, 8), (const, 0x730, 8) | inferred |
| 216 | 0x4cf924 | (unique, 0x10000fcd, 8) = ptradd((unique, 0x10000fc5, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000fcd, 8) | (unique, 0x10000fc5, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 217 | 0x4cf924 | (unique, 0x10000fd5, 8) = ptrsub((unique, 0x10000fcd, 8), (const, 0x14, 8)) | (unique, 0x10000fd5, 8) | (unique, 0x10000fcd, 8), (const, 0x14, 8) | inferred |
| 218 | 0x4cf924 | (unique, 0x10000fdd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000fdd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x4cf924 | (unique, 0x10000fe5, 8) = ptrsub((unique, 0x10000fdd, 8), (const, 0x730, 8)) | (unique, 0x10000fe5, 8) | (unique, 0x10000fdd, 8), (const, 0x730, 8) | inferred |
| 220 | 0x4cf924 | (unique, 0x10000fed, 8) = ptradd((unique, 0x10000fe5, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000fed, 8) | (unique, 0x10000fe5, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 221 | 0x4cf924 | (unique, 0x10000ff5, 8) = ptrsub((unique, 0x10000fed, 8), (const, 0x15, 8)) | (unique, 0x10000ff5, 8) | (unique, 0x10000fed, 8), (const, 0x15, 8) | inferred |
| 222 | 0x4cf924 | (unique, 0x10000ffd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ffd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x4cf924 | (unique, 0x10001005, 8) = ptrsub((unique, 0x10000ffd, 8), (const, 0x730, 8)) | (unique, 0x10001005, 8) | (unique, 0x10000ffd, 8), (const, 0x730, 8) | inferred |
| 224 | 0x4cf924 | (unique, 0x1000100d, 8) = ptradd((unique, 0x10001005, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000100d, 8) | (unique, 0x10001005, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 225 | 0x4cf924 | (unique, 0x10001015, 8) = ptrsub((unique, 0x1000100d, 8), (const, 0x16, 8)) | (unique, 0x10001015, 8) | (unique, 0x1000100d, 8), (const, 0x16, 8) | inferred |
| 226 | 0x4cf924 | (register, 0x5005, 3) = piece((register, 0x5006, 2), (register, 0x5005, 1)) | (register, 0x5005, 3) | (register, 0x5006, 2), (register, 0x5005, 1) | inferred |
| 227 | 0x4cf924 | (register, 0x5004, 4) = piece((register, 0x5005, 3), (register, 0x5004, 1)) | (register, 0x5004, 4) | (register, 0x5005, 3), (register, 0x5004, 1) | inferred |
| 228 | 0x4cf924 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 229 | 0x4cf924 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000fb5, 8) | exact |
| 230 | 0x4cf924 | (register, 0x5004, 1) = *((const, 0x1b1, 4)) | (register, 0x5004, 1) | (const, 0x1b1, 4), (unique, 0x10000fd5, 8) | exact |
| 231 | 0x4cf924 | (register, 0x5005, 1) = *((const, 0x1b1, 4)) | (register, 0x5005, 1) | (const, 0x1b1, 4), (unique, 0x10000ff5, 8) | exact |
| 232 | 0x4cf924 | (register, 0x5006, 2) = *((const, 0x1b1, 4)) | (register, 0x5006, 2) | (const, 0x1b1, 4), (unique, 0x100019b5, 8) | exact |
| 233 | 0x4cf924 | (unique, 0x100019b5, 8) = cast((unique, 0x10001015, 8)) | (unique, 0x100019b5, 8) | (unique, 0x10001015, 8) | inferred |
| 234 | 0x4cf92c | (unique, 0x1000101d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000101d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x4cf92c | (unique, 0x10001025, 8) = ptrsub((unique, 0x1000101d, 8), (const, 0x730, 8)) | (unique, 0x10001025, 8) | (unique, 0x1000101d, 8), (const, 0x730, 8) | inferred |
| 236 | 0x4cf92c | (unique, 0x1000102d, 8) = ptradd((unique, 0x10001025, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000102d, 8) | (unique, 0x10001025, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 237 | 0x4cf92c | (unique, 0x10001035, 8) = ptrsub((unique, 0x1000102d, 8), (const, 0x8, 8)) | (unique, 0x10001035, 8) | (unique, 0x1000102d, 8), (const, 0x8, 8) | inferred |
| 238 | 0x4cf92c | (unique, 0x1000103d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000103d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x4cf92c | (unique, 0x10001045, 8) = ptrsub((unique, 0x1000103d, 8), (const, 0x730, 8)) | (unique, 0x10001045, 8) | (unique, 0x1000103d, 8), (const, 0x730, 8) | inferred |
| 240 | 0x4cf92c | (unique, 0x1000104d, 8) = ptradd((unique, 0x10001045, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000104d, 8) | (unique, 0x10001045, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 241 | 0x4cf92c | (unique, 0x10001055, 8) = ptrsub((unique, 0x1000104d, 8), (const, 0xc, 8)) | (unique, 0x10001055, 8) | (unique, 0x1000104d, 8), (const, 0xc, 8) | inferred |
| 242 | 0x4cf92c | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 243 | 0x4cf92c | (register, 0x5008, 4) = *((const, 0x1b1, 4)) | (register, 0x5008, 4) | (const, 0x1b1, 4), (unique, 0x10001035, 8) | exact |
| 244 | 0x4cf92c | (register, 0x500c, 4) = *((const, 0x1b1, 4)) | (register, 0x500c, 4) | (const, 0x1b1, 4), (unique, 0x10001055, 8) | exact |
| 245 | 0x4cf92c | (unique, 0x1000105d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000105d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x4cf92c | (unique, 0x10001065, 8) = ptrsub((unique, 0x1000105d, 8), (const, 0x730, 8)) | (unique, 0x10001065, 8) | (unique, 0x1000105d, 8), (const, 0x730, 8) | inferred |
| 247 | 0x4cf92c | (unique, 0x1000106d, 8) = ptradd((unique, 0x10001065, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000106d, 8) | (unique, 0x10001065, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 248 | 0x4cf92c | (unique, 0x10001075, 8) = ptrsub((unique, 0x1000106d, 8), (const, 0x0, 8)) | (unique, 0x10001075, 8) | (unique, 0x1000106d, 8), (const, 0x0, 8) | inferred |
| 249 | 0x4cf92c | (unique, 0x1000107d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000107d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x4cf92c | (unique, 0x10001085, 8) = ptrsub((unique, 0x1000107d, 8), (const, 0x730, 8)) | (unique, 0x10001085, 8) | (unique, 0x1000107d, 8), (const, 0x730, 8) | inferred |
| 251 | 0x4cf92c | (unique, 0x1000108d, 8) = ptradd((unique, 0x10001085, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000108d, 8) | (unique, 0x10001085, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 252 | 0x4cf92c | (unique, 0x10001095, 8) = ptrsub((unique, 0x1000108d, 8), (const, 0x4, 8)) | (unique, 0x10001095, 8) | (unique, 0x1000108d, 8), (const, 0x4, 8) | inferred |
| 253 | 0x4cf92c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 254 | 0x4cf92c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001075, 8) | exact |
| 255 | 0x4cf92c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10001095, 8) | exact |
| 256 | 0x4cf934 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 257 | 0x4cf934 | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x4cf934 | (unique, 0x100006bd, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x730, 8)) | (unique, 0x100006bd, 8) | (unique, 0x1000031d, 8), (const, 0x730, 8) | inferred |
| 259 | 0x4cf934 | (unique, 0x100009fd, 8) = ptradd((unique, 0x100006bd, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100009fd, 8) | (unique, 0x100006bd, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 260 | 0x4cf934 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x100009fd, 8), (const, 0x18, 8)) | (unique, 0x1000009a, 8) | (unique, 0x100009fd, 8), (const, 0x18, 8) | inferred |
| 261 | 0x4cf934 | (unique, 0x1000109d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000109d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x4cf934 | (unique, 0x100010a5, 8) = ptrsub((unique, 0x1000109d, 8), (const, 0x730, 8)) | (unique, 0x100010a5, 8) | (unique, 0x1000109d, 8), (const, 0x730, 8) | inferred |
| 263 | 0x4cf934 | (unique, 0x100010ad, 8) = ptradd((unique, 0x100010a5, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100010ad, 8) | (unique, 0x100010a5, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 264 | 0x4cf934 | (unique, 0x100010b5, 8) = ptrsub((unique, 0x100010ad, 8), (const, 0x10, 8)) | (unique, 0x100010b5, 8) | (unique, 0x100010ad, 8), (const, 0x10, 8) | inferred |
| 265 | 0x4cf934 | (unique, 0x100010bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100010bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x4cf934 | (unique, 0x100010c5, 8) = ptrsub((unique, 0x100010bd, 8), (const, 0x730, 8)) | (unique, 0x100010c5, 8) | (unique, 0x100010bd, 8), (const, 0x730, 8) | inferred |
| 267 | 0x4cf934 | (unique, 0x100010cd, 8) = ptradd((unique, 0x100010c5, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100010cd, 8) | (unique, 0x100010c5, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 268 | 0x4cf934 | (unique, 0x100010d5, 8) = ptrsub((unique, 0x100010cd, 8), (const, 0x14, 8)) | (unique, 0x100010d5, 8) | (unique, 0x100010cd, 8), (const, 0x14, 8) | inferred |
| 269 | 0x4cf934 | (unique, 0x100010dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100010dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x4cf934 | (unique, 0x100010e5, 8) = ptrsub((unique, 0x100010dd, 8), (const, 0x730, 8)) | (unique, 0x100010e5, 8) | (unique, 0x100010dd, 8), (const, 0x730, 8) | inferred |
| 271 | 0x4cf934 | (unique, 0x100010ed, 8) = ptradd((unique, 0x100010e5, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100010ed, 8) | (unique, 0x100010e5, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 272 | 0x4cf934 | (unique, 0x100010f5, 8) = ptrsub((unique, 0x100010ed, 8), (const, 0x15, 8)) | (unique, 0x100010f5, 8) | (unique, 0x100010ed, 8), (const, 0x15, 8) | inferred |
| 273 | 0x4cf934 | (unique, 0x100010fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100010fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x4cf934 | (unique, 0x10001105, 8) = ptrsub((unique, 0x100010fd, 8), (const, 0x730, 8)) | (unique, 0x10001105, 8) | (unique, 0x100010fd, 8), (const, 0x730, 8) | inferred |
| 275 | 0x4cf934 | (unique, 0x1000110d, 8) = ptradd((unique, 0x10001105, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000110d, 8) | (unique, 0x10001105, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 276 | 0x4cf934 | (unique, 0x10001115, 8) = ptrsub((unique, 0x1000110d, 8), (const, 0x16, 8)) | (unique, 0x10001115, 8) | (unique, 0x1000110d, 8), (const, 0x16, 8) | inferred |
| 277 | 0x4cf934 | (register, 0x5005, 3) = piece((register, 0x5006, 2), (register, 0x5005, 1)) | (register, 0x5005, 3) | (register, 0x5006, 2), (register, 0x5005, 1) | inferred |
| 278 | 0x4cf934 | (register, 0x5004, 4) = piece((register, 0x5005, 3), (register, 0x5004, 1)) | (register, 0x5004, 4) | (register, 0x5005, 3), (register, 0x5004, 1) | inferred |
| 279 | 0x4cf934 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 280 | 0x4cf934 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100010b5, 8) | exact |
| 281 | 0x4cf934 | (register, 0x5004, 1) = *((const, 0x1b1, 4)) | (register, 0x5004, 1) | (const, 0x1b1, 4), (unique, 0x100010d5, 8) | exact |
| 282 | 0x4cf934 | (register, 0x5005, 1) = *((const, 0x1b1, 4)) | (register, 0x5005, 1) | (const, 0x1b1, 4), (unique, 0x100010f5, 8) | exact |
| 283 | 0x4cf934 | (register, 0x5006, 2) = *((const, 0x1b1, 4)) | (register, 0x5006, 2) | (const, 0x1b1, 4), (unique, 0x100019bd, 8) | exact |
| 284 | 0x4cf934 | (unique, 0x100019bd, 8) = cast((unique, 0x10001115, 8)) | (unique, 0x100019bd, 8) | (unique, 0x10001115, 8) | inferred |
| 285 | 0x4cf93c | (unique, 0x1000111d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000111d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x4cf93c | (unique, 0x10001125, 8) = ptrsub((unique, 0x1000111d, 8), (const, 0x730, 8)) | (unique, 0x10001125, 8) | (unique, 0x1000111d, 8), (const, 0x730, 8) | inferred |
| 287 | 0x4cf93c | (unique, 0x1000112d, 8) = ptradd((unique, 0x10001125, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000112d, 8) | (unique, 0x10001125, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 288 | 0x4cf93c | (unique, 0x10001135, 8) = ptrsub((unique, 0x1000112d, 8), (const, 0x8, 8)) | (unique, 0x10001135, 8) | (unique, 0x1000112d, 8), (const, 0x8, 8) | inferred |
| 289 | 0x4cf93c | (unique, 0x1000113d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000113d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x4cf93c | (unique, 0x10001145, 8) = ptrsub((unique, 0x1000113d, 8), (const, 0x730, 8)) | (unique, 0x10001145, 8) | (unique, 0x1000113d, 8), (const, 0x730, 8) | inferred |
| 291 | 0x4cf93c | (unique, 0x1000114d, 8) = ptradd((unique, 0x10001145, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000114d, 8) | (unique, 0x10001145, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 292 | 0x4cf93c | (unique, 0x10001155, 8) = ptrsub((unique, 0x1000114d, 8), (const, 0xc, 8)) | (unique, 0x10001155, 8) | (unique, 0x1000114d, 8), (const, 0xc, 8) | inferred |
| 293 | 0x4cf93c | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 294 | 0x4cf93c | (register, 0x5008, 4) = *((const, 0x1b1, 4)) | (register, 0x5008, 4) | (const, 0x1b1, 4), (unique, 0x10001135, 8) | exact |
| 295 | 0x4cf93c | (register, 0x500c, 4) = *((const, 0x1b1, 4)) | (register, 0x500c, 4) | (const, 0x1b1, 4), (unique, 0x10001155, 8) | exact |
| 296 | 0x4cf93c | (unique, 0x1000115d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000115d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x4cf93c | (unique, 0x10001165, 8) = ptrsub((unique, 0x1000115d, 8), (const, 0x730, 8)) | (unique, 0x10001165, 8) | (unique, 0x1000115d, 8), (const, 0x730, 8) | inferred |
| 298 | 0x4cf93c | (unique, 0x1000116d, 8) = ptradd((unique, 0x10001165, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000116d, 8) | (unique, 0x10001165, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 299 | 0x4cf93c | (unique, 0x10001175, 8) = ptrsub((unique, 0x1000116d, 8), (const, 0x0, 8)) | (unique, 0x10001175, 8) | (unique, 0x1000116d, 8), (const, 0x0, 8) | inferred |
| 300 | 0x4cf93c | (unique, 0x1000117d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000117d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x4cf93c | (unique, 0x10001185, 8) = ptrsub((unique, 0x1000117d, 8), (const, 0x730, 8)) | (unique, 0x10001185, 8) | (unique, 0x1000117d, 8), (const, 0x730, 8) | inferred |
| 302 | 0x4cf93c | (unique, 0x1000118d, 8) = ptradd((unique, 0x10001185, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000118d, 8) | (unique, 0x10001185, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 303 | 0x4cf93c | (unique, 0x10001195, 8) = ptrsub((unique, 0x1000118d, 8), (const, 0x4, 8)) | (unique, 0x10001195, 8) | (unique, 0x1000118d, 8), (const, 0x4, 8) | inferred |
| 304 | 0x4cf93c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 305 | 0x4cf93c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001175, 8) | exact |
| 306 | 0x4cf93c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10001195, 8) | exact |
| 307 | 0x4cf944 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 308 | 0x4cf944 | (unique, 0x1000035d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 309 | 0x4cf944 | (unique, 0x100006fd, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x730, 8)) | (unique, 0x100006fd, 8) | (unique, 0x1000035d, 8), (const, 0x730, 8) | inferred |
| 310 | 0x4cf944 | (unique, 0x10000a35, 8) = ptradd((unique, 0x100006fd, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000a35, 8) | (unique, 0x100006fd, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 311 | 0x4cf944 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x10000a35, 8), (const, 0x18, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000a35, 8), (const, 0x18, 8) | inferred |
| 312 | 0x4cf944 | (unique, 0x1000119d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000119d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x4cf944 | (unique, 0x100011a5, 8) = ptrsub((unique, 0x1000119d, 8), (const, 0x730, 8)) | (unique, 0x100011a5, 8) | (unique, 0x1000119d, 8), (const, 0x730, 8) | inferred |
| 314 | 0x4cf944 | (unique, 0x100011ad, 8) = ptradd((unique, 0x100011a5, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100011ad, 8) | (unique, 0x100011a5, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 315 | 0x4cf944 | (unique, 0x100011b5, 8) = ptrsub((unique, 0x100011ad, 8), (const, 0x10, 8)) | (unique, 0x100011b5, 8) | (unique, 0x100011ad, 8), (const, 0x10, 8) | inferred |
| 316 | 0x4cf944 | (unique, 0x100011bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100011bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x4cf944 | (unique, 0x100011c5, 8) = ptrsub((unique, 0x100011bd, 8), (const, 0x730, 8)) | (unique, 0x100011c5, 8) | (unique, 0x100011bd, 8), (const, 0x730, 8) | inferred |
| 318 | 0x4cf944 | (unique, 0x100011cd, 8) = ptradd((unique, 0x100011c5, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100011cd, 8) | (unique, 0x100011c5, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 319 | 0x4cf944 | (unique, 0x100011d5, 8) = ptrsub((unique, 0x100011cd, 8), (const, 0x14, 8)) | (unique, 0x100011d5, 8) | (unique, 0x100011cd, 8), (const, 0x14, 8) | inferred |
| 320 | 0x4cf944 | (unique, 0x100011dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100011dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x4cf944 | (unique, 0x100011e5, 8) = ptrsub((unique, 0x100011dd, 8), (const, 0x730, 8)) | (unique, 0x100011e5, 8) | (unique, 0x100011dd, 8), (const, 0x730, 8) | inferred |
| 322 | 0x4cf944 | (unique, 0x100011ed, 8) = ptradd((unique, 0x100011e5, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100011ed, 8) | (unique, 0x100011e5, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 323 | 0x4cf944 | (unique, 0x100011f5, 8) = ptrsub((unique, 0x100011ed, 8), (const, 0x15, 8)) | (unique, 0x100011f5, 8) | (unique, 0x100011ed, 8), (const, 0x15, 8) | inferred |
| 324 | 0x4cf944 | (unique, 0x100011fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100011fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x4cf944 | (unique, 0x10001205, 8) = ptrsub((unique, 0x100011fd, 8), (const, 0x730, 8)) | (unique, 0x10001205, 8) | (unique, 0x100011fd, 8), (const, 0x730, 8) | inferred |
| 326 | 0x4cf944 | (unique, 0x1000120d, 8) = ptradd((unique, 0x10001205, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x1000120d, 8) | (unique, 0x10001205, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 327 | 0x4cf944 | (unique, 0x10001215, 8) = ptrsub((unique, 0x1000120d, 8), (const, 0x16, 8)) | (unique, 0x10001215, 8) | (unique, 0x1000120d, 8), (const, 0x16, 8) | inferred |
| 328 | 0x4cf944 | (register, 0x5005, 3) = piece((register, 0x5006, 2), (register, 0x5005, 1)) | (register, 0x5005, 3) | (register, 0x5006, 2), (register, 0x5005, 1) | inferred |
| 329 | 0x4cf944 | (register, 0x5004, 4) = piece((register, 0x5005, 3), (register, 0x5004, 1)) | (register, 0x5004, 4) | (register, 0x5005, 3), (register, 0x5004, 1) | inferred |
| 330 | 0x4cf944 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 331 | 0x4cf944 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100011b5, 8) | exact |
| 332 | 0x4cf944 | (register, 0x5004, 1) = *((const, 0x1b1, 4)) | (register, 0x5004, 1) | (const, 0x1b1, 4), (unique, 0x100011d5, 8) | exact |
| 333 | 0x4cf944 | (register, 0x5005, 1) = *((const, 0x1b1, 4)) | (register, 0x5005, 1) | (const, 0x1b1, 4), (unique, 0x100011f5, 8) | exact |
| 334 | 0x4cf944 | (register, 0x5006, 2) = *((const, 0x1b1, 4)) | (register, 0x5006, 2) | (const, 0x1b1, 4), (unique, 0x100019c5, 8) | exact |
| 335 | 0x4cf944 | (unique, 0x100019c5, 8) = cast((unique, 0x10001215, 8)) | (unique, 0x100019c5, 8) | (unique, 0x10001215, 8) | inferred |
| 336 | 0x4cf94c | (unique, 0x1000121d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000121d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x4cf94c | (unique, 0x10001225, 8) = ptrsub((unique, 0x1000121d, 8), (const, 0x730, 8)) | (unique, 0x10001225, 8) | (unique, 0x1000121d, 8), (const, 0x730, 8) | inferred |
| 338 | 0x4cf94c | (unique, 0x1000122d, 8) = ptradd((unique, 0x10001225, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x1000122d, 8) | (unique, 0x10001225, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 339 | 0x4cf94c | (unique, 0x10001235, 8) = ptrsub((unique, 0x1000122d, 8), (const, 0x8, 8)) | (unique, 0x10001235, 8) | (unique, 0x1000122d, 8), (const, 0x8, 8) | inferred |
| 340 | 0x4cf94c | (unique, 0x1000123d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000123d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 341 | 0x4cf94c | (unique, 0x10001245, 8) = ptrsub((unique, 0x1000123d, 8), (const, 0x730, 8)) | (unique, 0x10001245, 8) | (unique, 0x1000123d, 8), (const, 0x730, 8) | inferred |
| 342 | 0x4cf94c | (unique, 0x1000124d, 8) = ptradd((unique, 0x10001245, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x1000124d, 8) | (unique, 0x10001245, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 343 | 0x4cf94c | (unique, 0x10001255, 8) = ptrsub((unique, 0x1000124d, 8), (const, 0xc, 8)) | (unique, 0x10001255, 8) | (unique, 0x1000124d, 8), (const, 0xc, 8) | inferred |
| 344 | 0x4cf94c | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 345 | 0x4cf94c | (register, 0x5008, 4) = *((const, 0x1b1, 4)) | (register, 0x5008, 4) | (const, 0x1b1, 4), (unique, 0x10001235, 8) | exact |
| 346 | 0x4cf94c | (register, 0x500c, 4) = *((const, 0x1b1, 4)) | (register, 0x500c, 4) | (const, 0x1b1, 4), (unique, 0x10001255, 8) | exact |
| 347 | 0x4cf94c | (unique, 0x1000125d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000125d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 348 | 0x4cf94c | (unique, 0x10001265, 8) = ptrsub((unique, 0x1000125d, 8), (const, 0x730, 8)) | (unique, 0x10001265, 8) | (unique, 0x1000125d, 8), (const, 0x730, 8) | inferred |
| 349 | 0x4cf94c | (unique, 0x1000126d, 8) = ptradd((unique, 0x10001265, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x1000126d, 8) | (unique, 0x10001265, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 350 | 0x4cf94c | (unique, 0x10001275, 8) = ptrsub((unique, 0x1000126d, 8), (const, 0x0, 8)) | (unique, 0x10001275, 8) | (unique, 0x1000126d, 8), (const, 0x0, 8) | inferred |
| 351 | 0x4cf94c | (unique, 0x1000127d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000127d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x4cf94c | (unique, 0x10001285, 8) = ptrsub((unique, 0x1000127d, 8), (const, 0x730, 8)) | (unique, 0x10001285, 8) | (unique, 0x1000127d, 8), (const, 0x730, 8) | inferred |
| 353 | 0x4cf94c | (unique, 0x1000128d, 8) = ptradd((unique, 0x10001285, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x1000128d, 8) | (unique, 0x10001285, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 354 | 0x4cf94c | (unique, 0x10001295, 8) = ptrsub((unique, 0x1000128d, 8), (const, 0x4, 8)) | (unique, 0x10001295, 8) | (unique, 0x1000128d, 8), (const, 0x4, 8) | inferred |
| 355 | 0x4cf94c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 356 | 0x4cf94c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001275, 8) | exact |
| 357 | 0x4cf94c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10001295, 8) | exact |
| 358 | 0x4cf954 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 359 | 0x4cf954 | (unique, 0x1000039d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 360 | 0x4cf954 | (unique, 0x1000073d, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x730, 8)) | (unique, 0x1000073d, 8) | (unique, 0x1000039d, 8), (const, 0x730, 8) | inferred |
| 361 | 0x4cf954 | (unique, 0x10000a6d, 8) = ptradd((unique, 0x1000073d, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000a6d, 8) | (unique, 0x1000073d, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 362 | 0x4cf954 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000a6d, 8), (const, 0x18, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000a6d, 8), (const, 0x18, 8) | inferred |
| 363 | 0x4cf954 | (unique, 0x1000129d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000129d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 364 | 0x4cf954 | (unique, 0x100012a5, 8) = ptrsub((unique, 0x1000129d, 8), (const, 0x730, 8)) | (unique, 0x100012a5, 8) | (unique, 0x1000129d, 8), (const, 0x730, 8) | inferred |
| 365 | 0x4cf954 | (unique, 0x100012ad, 8) = ptradd((unique, 0x100012a5, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x100012ad, 8) | (unique, 0x100012a5, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 366 | 0x4cf954 | (unique, 0x100012b5, 8) = ptrsub((unique, 0x100012ad, 8), (const, 0x10, 8)) | (unique, 0x100012b5, 8) | (unique, 0x100012ad, 8), (const, 0x10, 8) | inferred |
| 367 | 0x4cf954 | (unique, 0x100012bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100012bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x4cf954 | (unique, 0x100012c5, 8) = ptrsub((unique, 0x100012bd, 8), (const, 0x730, 8)) | (unique, 0x100012c5, 8) | (unique, 0x100012bd, 8), (const, 0x730, 8) | inferred |
| 369 | 0x4cf954 | (unique, 0x100012cd, 8) = ptradd((unique, 0x100012c5, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x100012cd, 8) | (unique, 0x100012c5, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 370 | 0x4cf954 | (unique, 0x100012d5, 8) = ptrsub((unique, 0x100012cd, 8), (const, 0x14, 8)) | (unique, 0x100012d5, 8) | (unique, 0x100012cd, 8), (const, 0x14, 8) | inferred |
| 371 | 0x4cf954 | (unique, 0x100012dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100012dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 372 | 0x4cf954 | (unique, 0x100012e5, 8) = ptrsub((unique, 0x100012dd, 8), (const, 0x730, 8)) | (unique, 0x100012e5, 8) | (unique, 0x100012dd, 8), (const, 0x730, 8) | inferred |
| 373 | 0x4cf954 | (unique, 0x100012ed, 8) = ptradd((unique, 0x100012e5, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x100012ed, 8) | (unique, 0x100012e5, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 374 | 0x4cf954 | (unique, 0x100012f5, 8) = ptrsub((unique, 0x100012ed, 8), (const, 0x15, 8)) | (unique, 0x100012f5, 8) | (unique, 0x100012ed, 8), (const, 0x15, 8) | inferred |
| 375 | 0x4cf954 | (unique, 0x100012fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100012fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x4cf954 | (unique, 0x10001305, 8) = ptrsub((unique, 0x100012fd, 8), (const, 0x730, 8)) | (unique, 0x10001305, 8) | (unique, 0x100012fd, 8), (const, 0x730, 8) | inferred |
| 377 | 0x4cf954 | (unique, 0x1000130d, 8) = ptradd((unique, 0x10001305, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x1000130d, 8) | (unique, 0x10001305, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 378 | 0x4cf954 | (unique, 0x10001315, 8) = ptrsub((unique, 0x1000130d, 8), (const, 0x16, 8)) | (unique, 0x10001315, 8) | (unique, 0x1000130d, 8), (const, 0x16, 8) | inferred |
| 379 | 0x4cf954 | (register, 0x5005, 3) = piece((register, 0x5006, 2), (register, 0x5005, 1)) | (register, 0x5005, 3) | (register, 0x5006, 2), (register, 0x5005, 1) | inferred |
| 380 | 0x4cf954 | (register, 0x5004, 4) = piece((register, 0x5005, 3), (register, 0x5004, 1)) | (register, 0x5004, 4) | (register, 0x5005, 3), (register, 0x5004, 1) | inferred |
| 381 | 0x4cf954 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 382 | 0x4cf954 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100012b5, 8) | exact |
| 383 | 0x4cf954 | (register, 0x5004, 1) = *((const, 0x1b1, 4)) | (register, 0x5004, 1) | (const, 0x1b1, 4), (unique, 0x100012d5, 8) | exact |
| 384 | 0x4cf954 | (register, 0x5005, 1) = *((const, 0x1b1, 4)) | (register, 0x5005, 1) | (const, 0x1b1, 4), (unique, 0x100012f5, 8) | exact |
| 385 | 0x4cf954 | (register, 0x5006, 2) = *((const, 0x1b1, 4)) | (register, 0x5006, 2) | (const, 0x1b1, 4), (unique, 0x100019cd, 8) | exact |
| 386 | 0x4cf954 | (unique, 0x100019cd, 8) = cast((unique, 0x10001315, 8)) | (unique, 0x100019cd, 8) | (unique, 0x10001315, 8) | inferred |
| 387 | 0x4cf95c | (unique, 0x1000131d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000131d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 388 | 0x4cf95c | (unique, 0x10001325, 8) = ptrsub((unique, 0x1000131d, 8), (const, 0x730, 8)) | (unique, 0x10001325, 8) | (unique, 0x1000131d, 8), (const, 0x730, 8) | inferred |
| 389 | 0x4cf95c | (unique, 0x1000132d, 8) = ptradd((unique, 0x10001325, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x1000132d, 8) | (unique, 0x10001325, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 390 | 0x4cf95c | (unique, 0x10001335, 8) = ptrsub((unique, 0x1000132d, 8), (const, 0x8, 8)) | (unique, 0x10001335, 8) | (unique, 0x1000132d, 8), (const, 0x8, 8) | inferred |
| 391 | 0x4cf95c | (unique, 0x1000133d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000133d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 392 | 0x4cf95c | (unique, 0x10001345, 8) = ptrsub((unique, 0x1000133d, 8), (const, 0x730, 8)) | (unique, 0x10001345, 8) | (unique, 0x1000133d, 8), (const, 0x730, 8) | inferred |
| 393 | 0x4cf95c | (unique, 0x1000134d, 8) = ptradd((unique, 0x10001345, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x1000134d, 8) | (unique, 0x10001345, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 394 | 0x4cf95c | (unique, 0x10001355, 8) = ptrsub((unique, 0x1000134d, 8), (const, 0xc, 8)) | (unique, 0x10001355, 8) | (unique, 0x1000134d, 8), (const, 0xc, 8) | inferred |
| 395 | 0x4cf95c | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 396 | 0x4cf95c | (register, 0x5008, 4) = *((const, 0x1b1, 4)) | (register, 0x5008, 4) | (const, 0x1b1, 4), (unique, 0x10001335, 8) | exact |
| 397 | 0x4cf95c | (register, 0x500c, 4) = *((const, 0x1b1, 4)) | (register, 0x500c, 4) | (const, 0x1b1, 4), (unique, 0x10001355, 8) | exact |
| 398 | 0x4cf95c | (unique, 0x1000135d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000135d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 399 | 0x4cf95c | (unique, 0x10001365, 8) = ptrsub((unique, 0x1000135d, 8), (const, 0x730, 8)) | (unique, 0x10001365, 8) | (unique, 0x1000135d, 8), (const, 0x730, 8) | inferred |
| 400 | 0x4cf95c | (unique, 0x1000136d, 8) = ptradd((unique, 0x10001365, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x1000136d, 8) | (unique, 0x10001365, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 401 | 0x4cf95c | (unique, 0x10001375, 8) = ptrsub((unique, 0x1000136d, 8), (const, 0x0, 8)) | (unique, 0x10001375, 8) | (unique, 0x1000136d, 8), (const, 0x0, 8) | inferred |
| 402 | 0x4cf95c | (unique, 0x1000137d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000137d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 403 | 0x4cf95c | (unique, 0x10001385, 8) = ptrsub((unique, 0x1000137d, 8), (const, 0x730, 8)) | (unique, 0x10001385, 8) | (unique, 0x1000137d, 8), (const, 0x730, 8) | inferred |
| 404 | 0x4cf95c | (unique, 0x1000138d, 8) = ptradd((unique, 0x10001385, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x1000138d, 8) | (unique, 0x10001385, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 405 | 0x4cf95c | (unique, 0x10001395, 8) = ptrsub((unique, 0x1000138d, 8), (const, 0x4, 8)) | (unique, 0x10001395, 8) | (unique, 0x1000138d, 8), (const, 0x4, 8) | inferred |
| 406 | 0x4cf95c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 407 | 0x4cf95c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001375, 8) | exact |
| 408 | 0x4cf95c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10001395, 8) | exact |
| 409 | 0x4cf964 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 410 | 0x4cf964 | (unique, 0x100003dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 411 | 0x4cf964 | (unique, 0x1000077d, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x730, 8)) | (unique, 0x1000077d, 8) | (unique, 0x100003dd, 8), (const, 0x730, 8) | inferred |
| 412 | 0x4cf964 | (unique, 0x10000aa5, 8) = ptradd((unique, 0x1000077d, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000aa5, 8) | (unique, 0x1000077d, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 413 | 0x4cf964 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000aa5, 8), (const, 0x18, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000aa5, 8), (const, 0x18, 8) | inferred |
| 414 | 0x4cf964 | (unique, 0x1000139d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000139d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 415 | 0x4cf964 | (unique, 0x100013a5, 8) = ptrsub((unique, 0x1000139d, 8), (const, 0x730, 8)) | (unique, 0x100013a5, 8) | (unique, 0x1000139d, 8), (const, 0x730, 8) | inferred |
| 416 | 0x4cf964 | (unique, 0x100013ad, 8) = ptradd((unique, 0x100013a5, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100013ad, 8) | (unique, 0x100013a5, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 417 | 0x4cf964 | (unique, 0x100013b5, 8) = ptrsub((unique, 0x100013ad, 8), (const, 0x10, 8)) | (unique, 0x100013b5, 8) | (unique, 0x100013ad, 8), (const, 0x10, 8) | inferred |
| 418 | 0x4cf964 | (unique, 0x100013bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100013bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 419 | 0x4cf964 | (unique, 0x100013c5, 8) = ptrsub((unique, 0x100013bd, 8), (const, 0x730, 8)) | (unique, 0x100013c5, 8) | (unique, 0x100013bd, 8), (const, 0x730, 8) | inferred |
| 420 | 0x4cf964 | (unique, 0x100013cd, 8) = ptradd((unique, 0x100013c5, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100013cd, 8) | (unique, 0x100013c5, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 421 | 0x4cf964 | (unique, 0x100013d5, 8) = ptrsub((unique, 0x100013cd, 8), (const, 0x14, 8)) | (unique, 0x100013d5, 8) | (unique, 0x100013cd, 8), (const, 0x14, 8) | inferred |
| 422 | 0x4cf964 | (unique, 0x100013dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100013dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 423 | 0x4cf964 | (unique, 0x100013e5, 8) = ptrsub((unique, 0x100013dd, 8), (const, 0x730, 8)) | (unique, 0x100013e5, 8) | (unique, 0x100013dd, 8), (const, 0x730, 8) | inferred |
| 424 | 0x4cf964 | (unique, 0x100013ed, 8) = ptradd((unique, 0x100013e5, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100013ed, 8) | (unique, 0x100013e5, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 425 | 0x4cf964 | (unique, 0x100013f5, 8) = ptrsub((unique, 0x100013ed, 8), (const, 0x15, 8)) | (unique, 0x100013f5, 8) | (unique, 0x100013ed, 8), (const, 0x15, 8) | inferred |
| 426 | 0x4cf964 | (unique, 0x100013fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100013fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 427 | 0x4cf964 | (unique, 0x10001405, 8) = ptrsub((unique, 0x100013fd, 8), (const, 0x730, 8)) | (unique, 0x10001405, 8) | (unique, 0x100013fd, 8), (const, 0x730, 8) | inferred |
| 428 | 0x4cf964 | (unique, 0x1000140d, 8) = ptradd((unique, 0x10001405, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x1000140d, 8) | (unique, 0x10001405, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 429 | 0x4cf964 | (unique, 0x10001415, 8) = ptrsub((unique, 0x1000140d, 8), (const, 0x16, 8)) | (unique, 0x10001415, 8) | (unique, 0x1000140d, 8), (const, 0x16, 8) | inferred |
| 430 | 0x4cf964 | (register, 0x5005, 3) = piece((register, 0x5006, 2), (register, 0x5005, 1)) | (register, 0x5005, 3) | (register, 0x5006, 2), (register, 0x5005, 1) | inferred |
| 431 | 0x4cf964 | (register, 0x5004, 4) = piece((register, 0x5005, 3), (register, 0x5004, 1)) | (register, 0x5004, 4) | (register, 0x5005, 3), (register, 0x5004, 1) | inferred |
| 432 | 0x4cf964 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 433 | 0x4cf964 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100013b5, 8) | exact |
| 434 | 0x4cf964 | (register, 0x5004, 1) = *((const, 0x1b1, 4)) | (register, 0x5004, 1) | (const, 0x1b1, 4), (unique, 0x100013d5, 8) | exact |
| 435 | 0x4cf964 | (register, 0x5005, 1) = *((const, 0x1b1, 4)) | (register, 0x5005, 1) | (const, 0x1b1, 4), (unique, 0x100013f5, 8) | exact |
| 436 | 0x4cf964 | (register, 0x5006, 2) = *((const, 0x1b1, 4)) | (register, 0x5006, 2) | (const, 0x1b1, 4), (unique, 0x100019d5, 8) | exact |
| 437 | 0x4cf964 | (unique, 0x100019d5, 8) = cast((unique, 0x10001415, 8)) | (unique, 0x100019d5, 8) | (unique, 0x10001415, 8) | inferred |
| 438 | 0x4cf96c | (unique, 0x1000141d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000141d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 439 | 0x4cf96c | (unique, 0x10001425, 8) = ptrsub((unique, 0x1000141d, 8), (const, 0x730, 8)) | (unique, 0x10001425, 8) | (unique, 0x1000141d, 8), (const, 0x730, 8) | inferred |
| 440 | 0x4cf96c | (unique, 0x1000142d, 8) = ptradd((unique, 0x10001425, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x1000142d, 8) | (unique, 0x10001425, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 441 | 0x4cf96c | (unique, 0x10001435, 8) = ptrsub((unique, 0x1000142d, 8), (const, 0x8, 8)) | (unique, 0x10001435, 8) | (unique, 0x1000142d, 8), (const, 0x8, 8) | inferred |
| 442 | 0x4cf96c | (unique, 0x1000143d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000143d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 443 | 0x4cf96c | (unique, 0x10001445, 8) = ptrsub((unique, 0x1000143d, 8), (const, 0x730, 8)) | (unique, 0x10001445, 8) | (unique, 0x1000143d, 8), (const, 0x730, 8) | inferred |
| 444 | 0x4cf96c | (unique, 0x1000144d, 8) = ptradd((unique, 0x10001445, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x1000144d, 8) | (unique, 0x10001445, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 445 | 0x4cf96c | (unique, 0x10001455, 8) = ptrsub((unique, 0x1000144d, 8), (const, 0xc, 8)) | (unique, 0x10001455, 8) | (unique, 0x1000144d, 8), (const, 0xc, 8) | inferred |
| 446 | 0x4cf96c | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 447 | 0x4cf96c | (register, 0x5008, 4) = *((const, 0x1b1, 4)) | (register, 0x5008, 4) | (const, 0x1b1, 4), (unique, 0x10001435, 8) | exact |
| 448 | 0x4cf96c | (register, 0x500c, 4) = *((const, 0x1b1, 4)) | (register, 0x500c, 4) | (const, 0x1b1, 4), (unique, 0x10001455, 8) | exact |
| 449 | 0x4cf96c | (unique, 0x1000145d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000145d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 450 | 0x4cf96c | (unique, 0x10001465, 8) = ptrsub((unique, 0x1000145d, 8), (const, 0x730, 8)) | (unique, 0x10001465, 8) | (unique, 0x1000145d, 8), (const, 0x730, 8) | inferred |
| 451 | 0x4cf96c | (unique, 0x1000146d, 8) = ptradd((unique, 0x10001465, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x1000146d, 8) | (unique, 0x10001465, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 452 | 0x4cf96c | (unique, 0x10001475, 8) = ptrsub((unique, 0x1000146d, 8), (const, 0x0, 8)) | (unique, 0x10001475, 8) | (unique, 0x1000146d, 8), (const, 0x0, 8) | inferred |
| 453 | 0x4cf96c | (unique, 0x1000147d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000147d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 454 | 0x4cf96c | (unique, 0x10001485, 8) = ptrsub((unique, 0x1000147d, 8), (const, 0x730, 8)) | (unique, 0x10001485, 8) | (unique, 0x1000147d, 8), (const, 0x730, 8) | inferred |
| 455 | 0x4cf96c | (unique, 0x1000148d, 8) = ptradd((unique, 0x10001485, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x1000148d, 8) | (unique, 0x10001485, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 456 | 0x4cf96c | (unique, 0x10001495, 8) = ptrsub((unique, 0x1000148d, 8), (const, 0x4, 8)) | (unique, 0x10001495, 8) | (unique, 0x1000148d, 8), (const, 0x4, 8) | inferred |
| 457 | 0x4cf96c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 458 | 0x4cf96c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001475, 8) | exact |
| 459 | 0x4cf96c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10001495, 8) | exact |
| 460 | 0x4cf974 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 461 | 0x4cf974 | (unique, 0x1000041d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 462 | 0x4cf974 | (unique, 0x100007bd, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x730, 8)) | (unique, 0x100007bd, 8) | (unique, 0x1000041d, 8), (const, 0x730, 8) | inferred |
| 463 | 0x4cf974 | (unique, 0x10000add, 8) = ptradd((unique, 0x100007bd, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000add, 8) | (unique, 0x100007bd, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 464 | 0x4cf974 | (unique, 0x100000da, 8) = ptrsub((unique, 0x10000add, 8), (const, 0x18, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000add, 8), (const, 0x18, 8) | inferred |
| 465 | 0x4cf974 | (unique, 0x1000149d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000149d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 466 | 0x4cf974 | (unique, 0x100014a5, 8) = ptrsub((unique, 0x1000149d, 8), (const, 0x730, 8)) | (unique, 0x100014a5, 8) | (unique, 0x1000149d, 8), (const, 0x730, 8) | inferred |
| 467 | 0x4cf974 | (unique, 0x100014ad, 8) = ptradd((unique, 0x100014a5, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100014ad, 8) | (unique, 0x100014a5, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 468 | 0x4cf974 | (unique, 0x100014b5, 8) = ptrsub((unique, 0x100014ad, 8), (const, 0x10, 8)) | (unique, 0x100014b5, 8) | (unique, 0x100014ad, 8), (const, 0x10, 8) | inferred |
| 469 | 0x4cf974 | (unique, 0x100014bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100014bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 470 | 0x4cf974 | (unique, 0x100014c5, 8) = ptrsub((unique, 0x100014bd, 8), (const, 0x730, 8)) | (unique, 0x100014c5, 8) | (unique, 0x100014bd, 8), (const, 0x730, 8) | inferred |
| 471 | 0x4cf974 | (unique, 0x100014cd, 8) = ptradd((unique, 0x100014c5, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100014cd, 8) | (unique, 0x100014c5, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 472 | 0x4cf974 | (unique, 0x100014d5, 8) = ptrsub((unique, 0x100014cd, 8), (const, 0x14, 8)) | (unique, 0x100014d5, 8) | (unique, 0x100014cd, 8), (const, 0x14, 8) | inferred |
| 473 | 0x4cf974 | (unique, 0x100014dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100014dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 474 | 0x4cf974 | (unique, 0x100014e5, 8) = ptrsub((unique, 0x100014dd, 8), (const, 0x730, 8)) | (unique, 0x100014e5, 8) | (unique, 0x100014dd, 8), (const, 0x730, 8) | inferred |
| 475 | 0x4cf974 | (unique, 0x100014ed, 8) = ptradd((unique, 0x100014e5, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100014ed, 8) | (unique, 0x100014e5, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 476 | 0x4cf974 | (unique, 0x100014f5, 8) = ptrsub((unique, 0x100014ed, 8), (const, 0x15, 8)) | (unique, 0x100014f5, 8) | (unique, 0x100014ed, 8), (const, 0x15, 8) | inferred |
| 477 | 0x4cf974 | (unique, 0x100014fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100014fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 478 | 0x4cf974 | (unique, 0x10001505, 8) = ptrsub((unique, 0x100014fd, 8), (const, 0x730, 8)) | (unique, 0x10001505, 8) | (unique, 0x100014fd, 8), (const, 0x730, 8) | inferred |
| 479 | 0x4cf974 | (unique, 0x1000150d, 8) = ptradd((unique, 0x10001505, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x1000150d, 8) | (unique, 0x10001505, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 480 | 0x4cf974 | (unique, 0x10001515, 8) = ptrsub((unique, 0x1000150d, 8), (const, 0x16, 8)) | (unique, 0x10001515, 8) | (unique, 0x1000150d, 8), (const, 0x16, 8) | inferred |
| 481 | 0x4cf974 | (register, 0x5005, 3) = piece((register, 0x5006, 2), (register, 0x5005, 1)) | (register, 0x5005, 3) | (register, 0x5006, 2), (register, 0x5005, 1) | inferred |
| 482 | 0x4cf974 | (register, 0x5004, 4) = piece((register, 0x5005, 3), (register, 0x5004, 1)) | (register, 0x5004, 4) | (register, 0x5005, 3), (register, 0x5004, 1) | inferred |
| 483 | 0x4cf974 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 484 | 0x4cf974 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100014b5, 8) | exact |
| 485 | 0x4cf974 | (register, 0x5004, 1) = *((const, 0x1b1, 4)) | (register, 0x5004, 1) | (const, 0x1b1, 4), (unique, 0x100014d5, 8) | exact |
| 486 | 0x4cf974 | (register, 0x5005, 1) = *((const, 0x1b1, 4)) | (register, 0x5005, 1) | (const, 0x1b1, 4), (unique, 0x100014f5, 8) | exact |
| 487 | 0x4cf974 | (register, 0x5006, 2) = *((const, 0x1b1, 4)) | (register, 0x5006, 2) | (const, 0x1b1, 4), (unique, 0x100019dd, 8) | exact |
| 488 | 0x4cf974 | (unique, 0x100019dd, 8) = cast((unique, 0x10001515, 8)) | (unique, 0x100019dd, 8) | (unique, 0x10001515, 8) | inferred |
| 489 | 0x4cf97c | (unique, 0x1000151d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000151d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 490 | 0x4cf97c | (unique, 0x10001525, 8) = ptrsub((unique, 0x1000151d, 8), (const, 0x730, 8)) | (unique, 0x10001525, 8) | (unique, 0x1000151d, 8), (const, 0x730, 8) | inferred |
| 491 | 0x4cf97c | (unique, 0x1000152d, 8) = ptradd((unique, 0x10001525, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x1000152d, 8) | (unique, 0x10001525, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 492 | 0x4cf97c | (unique, 0x10001535, 8) = ptrsub((unique, 0x1000152d, 8), (const, 0x8, 8)) | (unique, 0x10001535, 8) | (unique, 0x1000152d, 8), (const, 0x8, 8) | inferred |
| 493 | 0x4cf97c | (unique, 0x1000153d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000153d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 494 | 0x4cf97c | (unique, 0x10001545, 8) = ptrsub((unique, 0x1000153d, 8), (const, 0x730, 8)) | (unique, 0x10001545, 8) | (unique, 0x1000153d, 8), (const, 0x730, 8) | inferred |
| 495 | 0x4cf97c | (unique, 0x1000154d, 8) = ptradd((unique, 0x10001545, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x1000154d, 8) | (unique, 0x10001545, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 496 | 0x4cf97c | (unique, 0x10001555, 8) = ptrsub((unique, 0x1000154d, 8), (const, 0xc, 8)) | (unique, 0x10001555, 8) | (unique, 0x1000154d, 8), (const, 0xc, 8) | inferred |
| 497 | 0x4cf97c | (register, 0x5008, 8) = piece((register, 0x500c, 4), (register, 0x5008, 4)) | (register, 0x5008, 8) | (register, 0x500c, 4), (register, 0x5008, 4) | inferred |
| 498 | 0x4cf97c | (register, 0x5008, 4) = *((const, 0x1b1, 4)) | (register, 0x5008, 4) | (const, 0x1b1, 4), (unique, 0x10001535, 8) | exact |
| 499 | 0x4cf97c | (register, 0x500c, 4) = *((const, 0x1b1, 4)) | (register, 0x500c, 4) | (const, 0x1b1, 4), (unique, 0x10001555, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf8d0\n0x4cf9c4"]
    BB1["Block 1\n0x4cf9c8\n0x4cf9d0"]
    BB2["Block 2\n0x4cf9d4\n0x4cf9d8"]
    BB3["Block 3\n0x4cf9dc\n0x4cfa10"]
    BB4["Block 4\n0x4cfa14\n0x4cfa24"]
    BB5["Block 5\n0x4cfa28\n0x4cfa48"]
    BB6["Block 6\n0x4cfa4c\n0x4cfa58"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf8d0 | 0x4cf9c4 | 0 | 2 |
| 1 | 0x4cf9c8 | 0x4cf9d0 | 1 | 1 |
| 2 | 0x4cf9d4 | 0x4cf9d8 | 2 | 2 |
| 3 | 0x4cf9dc | 0x4cfa10 | 1 | 1 |
| 4 | 0x4cfa14 | 0x4cfa24 | 2 | 2 |
| 5 | 0x4cfa28 | 0x4cfa48 | 1 | 1 |
| 6 | 0x4cfa4c | 0x4cfa58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf8d0\n0x4cf9c7"]
    BB1["Block 1\n0x4cf9c8\n0x4cf9d3"]
    BB2["Block 2\n0x4cf9d4\n0x4cf9db"]
    BB3["Block 3\n0x4cf9dc\n0x4cfa13"]
    BB4["Block 4\n0x4cfa14\n0x4cfa27"]
    BB5["Block 5\n0x4cfa28\n0x4cfa4b"]
    BB6["Block 6\n0x4cfa4c\n0x4cfa5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cf8d0 | 0x4cf9c7 | 62 |
| 1 | 0x4cf9c8 | 0x4cf9d3 | 3 |
| 2 | 0x4cf9d4 | 0x4cf9db | 2 |
| 3 | 0x4cf9dc | 0x4cfa13 | 14 |
| 4 | 0x4cfa14 | 0x4cfa27 | 5 |
| 5 | 0x4cfa28 | 0x4cfa4b | 9 |
| 6 | 0x4cfa4c | 0x4cfa5b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bGivePlayer2Weapons | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x320cf0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoWeaponStuffAtStartOf2PlayerGame["DoWeaponStuffAtStartOf2PlayerGame"]
    DoWeaponStuffAtStartOf2PlayerGame_caller["DoWeaponStuffAtStartOf2PlayerGame"]
    DoWeaponStuffAtStartOf2PlayerGame_caller --> DoWeaponStuffAtStartOf2PlayerGame
    FindPlayerPed_callee["FindPlayerPed"]
    DoWeaponStuffAtStartOf2PlayerGame -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DoWeaponStuffAtStartOf2PlayerGame -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DoWeaponStuffAtStartOf2PlayerGame -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DoWeaponStuffAtStartOf2PlayerGame -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DoWeaponStuffAtStartOf2PlayerGame -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    DoWeaponStuffAtStartOf2PlayerGame -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DoWeaponStuffAtStartOf2PlayerGame -->|"call"| FindPlayerPed_callee
    PickWeaponAllowedFor2Player_callee["PickWeaponAllowedFor2Player"]
    DoWeaponStuffAtStartOf2PlayerGame -->|"call"| PickWeaponAllowedFor2Player_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DoWeaponStuffAtStartOf2PlayerGame -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DoWeaponStuffAtStartOf2PlayerGame -->|"call"| FindPlayerPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoWeaponStuffAtStartOf2PlayerGame` | `CGameLogic` | `0x324590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4cf8e8` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4cf9cc` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4cf9e0` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4cf9ec` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4cf9f8` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4cfa10` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4cfa18` | No | Yes | FindPlayerPed |
| `PickWeaponAllowedFor2Player` | `CPlayerPed` | `0x320cf0` | `0x4cfa28` | No | Yes | PickWeaponAllowedFor2Player |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4cfa30` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4cfa40` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943378` | — | — | DATA | No | Yes |
| `0x32459c` | CGameLogic::DoWeaponStuffAtStartOf2PlayerGame | CGameLogic | COMPUTED_CALL | Yes | Yes |
| `0x871dc8` | — | — | INDIRECTION | No | Yes |
| `0x8b5668` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGameLogic::DoWeaponStuffAtStartOf2PlayerGame | CGameLogic | WRITE | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

