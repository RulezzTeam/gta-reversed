# Function: `StorePedsWeapons`

> **Qualified Name:** `CGameLogic::StorePedsWeapons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cfa5c` |
| **Signature** | `void StorePedsWeapons(CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x4cfa5c` .. `0x4cfb37` |

## Function Metadata

**Comment:**

gamelogic.cpp:2231
DWARF DIE: 55fc48
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cfa5c
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void StorePedsWeapons(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* gamelogic.cpp:2231
   DWARF DIE: 55fc48
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGameLogic::StorePedsWeapons(CPed *pPed)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Slot@[???] */
  SavedWeaponSlots[0].m_pWeaponFxSys = pPed->m_WeaponSlots[0].m_pWeaponFxSys;
  SavedWeaponSlots[0].m_nTimer = pPed->m_WeaponSlots[0].m_nTimer;
  SavedWeaponSlots[0].m_bFirstPersonWeaponModeSelected =
       pPed->m_WeaponSlots[0].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[0].m_bDontPlaceInHand = pPed->m_WeaponSlots[0].m_bDontPlaceInHand;
  SavedWeaponSlots[0]._22_2_ = *(undefined2 *)&pPed->m_WeaponSlots[0].field_0x16;
  SavedWeaponSlots[0].m_nAmmoInClip = pPed->m_WeaponSlots[0].m_nAmmoInClip;
  SavedWeaponSlots[0].m_nAmmoTotal = pPed->m_WeaponSlots[0].m_nAmmoTotal;
  SavedWeaponSlots[0].m_eWeaponType = pPed->m_WeaponSlots[0].m_eWeaponType;
  SavedWeaponSlots[0].m_eState = pPed->m_WeaponSlots[0].m_eState;
  SavedWeaponSlots[1].m_pWeaponFxSys = pPed->m_WeaponSlots[1].m_pWeaponFxSys;
  SavedWeaponSlots[1].m_nTimer = pPed->m_WeaponSlots[1].m_nTimer;
  SavedWeaponSlots[1].m_bFirstPersonWeaponModeSelected =
       pPed->m_WeaponSlots[1].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[1].m_bDontPlaceInHand = pPed->m_WeaponSlots[1].m_bDontPlaceInHand;
  SavedWeaponSlots[1]._22_2_ = *(undefined2 *)&pPed->m_WeaponSlots[1].field_0x16;
  SavedWeaponSlots[1].m_nAmmoInClip = pPed->m_WeaponSlots[1].m_nAmmoInClip;
  SavedWeaponSlots[1].m_nAmmoTotal = pPed->m_WeaponSlots[1].m_nAmmoTotal;
  SavedWeaponSlots[1].m_eWeaponType = pPed->m_WeaponSlots[1].m_eWeaponType;
  SavedWeaponSlots[1].m_eState = pPed->m_WeaponSlots[1].m_eState;
  SavedWeaponSlots[2].m_pWeaponFxSys = pPed->m_WeaponSlots[2].m_pWeaponFxSys;
  SavedWeaponSlots[2].m_nTimer = pPed->m_WeaponSlots[2].m_nTimer;
  SavedWeaponSlots[2].m_bFirstPersonWeaponModeSelected =
       pPed->m_WeaponSlots[2].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[2].m_bDontPlaceInHand = pPed->m_WeaponSlots[2].m_bDontPlaceInHand;
  SavedWeaponSlots[2]._22_2_ = *(undefined2 *)&pPed->m_WeaponSlots[2].field_0x16;
  SavedWeaponSlots[2].m_nAmmoInClip = pPed->m_WeaponSlots[2].m_nAmmoInClip;
  SavedWeaponSlots[2].m_nAmmoTotal = pPed->m_WeaponSlots[2].m_nAmmoTotal;
  SavedWeaponSlots[2].m_eWeaponType = pPed->m_WeaponSlots[2].m_eWeaponType;
  SavedWeaponSlots[2].m_eState = pPed->m_WeaponSlots[2].m_eState;
  SavedWeaponSlots[3].m_pWeaponFxSys = pPed->m_WeaponSlots[3].m_pWeaponFxSys;
  SavedWeaponSlots[3].m_nTimer = pPed->m_WeaponSlots[3].m_nTimer;
  SavedWeaponSlots[3].m_bFirstPersonWeaponModeSelected =
       pPed->m_WeaponSlots[3].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[3].m_bDontPlaceInHand = pPed->m_WeaponSlots[3].m_bDontPlaceInHand;
  SavedWeaponSlots[3]._22_2_ = *(undefined2 *)&pPed->m_WeaponSlots[3].field_0x16;
  SavedWeaponSlots[3].m_nAmmoInClip = pPed->m_WeaponSlots[3].m_nAmmoInClip;
  SavedWeaponSlots[3].m_nAmmoTotal = pPed->m_WeaponSlots[3].m_nAmmoTotal;
  SavedWeaponSlots[3].m_eWeaponType = pPed->m_WeaponSlots[3].m_eWeaponType;
  SavedWeaponSlots[3].m_eState = pPed->m_WeaponSlots[3].m_eState;
  SavedWeaponSlots[4].m_pWeaponFxSys = pPed->m_WeaponSlots[4].m_pWeaponFxSys;
  SavedWeaponSlots[4].m_nTimer = pPed->m_WeaponSlots[4].m_nTimer;
  SavedWeaponSlots[4].m_bFirstPersonWeaponModeSelected =
       pPed->m_WeaponSlots[4].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[4].m_bDontPlaceInHand = pPed->m_WeaponSlots[4].m_bDontPlaceInHand;
  SavedWeaponSlots[4]._22_2_ = *(undefined2 *)&pPed->m_WeaponSlots[4].field_0x16;
  SavedWeaponSlots[4].m_nAmmoInClip = pPed->m_WeaponSlots[4].m_nAmmoInClip;
  SavedWeaponSlots[4].m_nAmmoTotal = pPed->m_WeaponSlots[4].m_nAmmoTotal;
  SavedWeaponSlots[4].m_eWeaponType = pPed->m_WeaponSlots[4].m_eWeaponType;
  SavedWeaponSlots[4].m_eState = pPed->m_WeaponSlots[4].m_eState;
  SavedWeaponSlots[5].m_pWeaponFxSys = pPed->m_WeaponSlots[5].m_pWeaponFxSys;
  SavedWeaponSlots[5].m_nTimer = pPed->m_WeaponSlots[5].m_nTimer;
  SavedWeaponSlots[5].m_bFirstPersonWeaponModeSelected =
       pPed->m_WeaponSlots[5].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[5].m_bDontPlaceInHand = pPed->m_WeaponSlots[5].m_bDontPlaceInHand;
  SavedWeaponSlots[5]._22_2_ = *(undefined2 *)&pPed->m_WeaponSlots[5].field_0x16;
  SavedWeaponSlots[5].m_nAmmoInClip = pPed->m_WeaponSlots[5].m_nAmmoInClip;
  SavedWeaponSlots[5].m_nAmmoTotal = pPed->m_WeaponSlots[5].m_nAmmoTotal;
  SavedWeaponSlots[5].m_eWeaponType = pPed->m_WeaponSlots[5].m_eWeaponType;
  SavedWeaponSlots[5].m_eState = pPed->m_WeaponSlots[5].m_eState;
  SavedWeaponSlots[6].m_pWeaponFxSys = pPed->m_WeaponSlots[6].m_pWeaponFxSys;
  SavedWeaponSlots[6].m_nTimer = pPed->m_WeaponSlots[6].m_nTimer;
  SavedWeaponSlots[6].m_bFirstPersonWeaponModeSelected =
       pPed->m_WeaponSlots[6].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[6].m_bDontPlaceInHand = pPed->m_WeaponSlots[6].m_bDontPlaceInHand;
  SavedWeaponSlots[6]._22_2_ = *(undefined2 *)&pPed->m_WeaponSlots[6].field_0x16;
  SavedWeaponSlots[6].m_nAmmoInClip = pPed->m_WeaponSlots[6].m_nAmmoInClip;
  SavedWeaponSlots[6].m_nAmmoTotal = pPed->m_WeaponSlots[6].m_nAmmoTotal;
  SavedWeaponSlots[6].m_eWeaponType = pPed->m_WeaponSlots[6].m_eWeaponType;
  SavedWeaponSlots[6].m_eState = pPed->m_WeaponSlots[6].m_eState;
  SavedWeaponSlots[7].m_pWeaponFxSys = pPed->m_WeaponSlots[7].m_pWeaponFxSys;
  SavedWeaponSlots[7].m_nTimer = pPed->m_WeaponSlots[7].m_nTimer;
  SavedWeaponSlots[7].m_bFirstPersonWeaponModeSelected =
       pPed->m_WeaponSlots[7].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[7].m_bDontPlaceInHand = pPed->m_WeaponSlots[7].m_bDontPlaceInHand;
  SavedWeaponSlots[7]._22_2_ = *(undefined2 *)&pPed->m_WeaponSlots[7].field_0x16;
  SavedWeaponSlots[7].m_nAmmoInClip = pPed->m_WeaponSlots[7].m_nAmmoInClip;
  SavedWeaponSlots[7].m_nAmmoTotal = pPed->m_WeaponSlots[7].m_nAmmoTotal;
  SavedWeaponSlots[7].m_eWeaponType = pPed->m_WeaponSlots[7].m_eWeaponType;
  SavedWeaponSlots[7].m_eState = pPed->m_WeaponSlots[7].m_eState;
  SavedWeaponSlots[8].m_pWeaponFxSys = pPed->m_WeaponSlots[8].m_pWeaponFxSys;
  SavedWeaponSlots[8].m_nTimer = pPed->m_WeaponSlots[8].m_nTimer;
  SavedWeaponSlots[8].m_bFirstPersonWeaponModeSelected =
       pPed->m_WeaponSlots[8].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[8].m_bDontPlaceInHand = pPed->m_WeaponSlots[8].m_bDontPlaceInHand;
  SavedWeaponSlots[8]._22_2_ = *(undefined2 *)&pPed->m_WeaponSlots[8].field_0x16;
  SavedWeaponSlots[8].m_nAmmoInClip = pPed->m_WeaponSlots[8].m_nAmmoInClip;
  SavedWeaponSlots[8].m_nAmmoTotal = pPed->m_WeaponSlots[8].m_nAmmoTotal;
  SavedWeaponSlots[8].m_eWeaponType = pPed->m_WeaponSlots[8].m_eWeaponType;
  SavedWeaponSlots[8].m_eState = pPed->m_WeaponSlots[8].m_eState;
  SavedWeaponSlots[9].m_pWeaponFxSys = pPed->m_WeaponSlots[9].m_pWeaponFxSys;
  SavedWeaponSlots[9].m_nTimer = pPed->m_WeaponSlots[9].m_nTimer;
  SavedWeaponSlots[9].m_bFirstPersonWeaponModeSelected =
       pPed->m_WeaponSlots[9].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[9].m_bDontPlaceInHand = pPed->m_WeaponSlots[9].m_bDontPlaceInHand;
  SavedWeaponSlots[9]._22_2_ = *(undefined2 *)&pPed->m_WeaponSlots[9].field_0x16;
  SavedWeaponSlots[9].m_nAmmoInClip = pPed->m_WeaponSlots[9].m_nAmmoInClip;
  SavedWeaponSlots[9].m_nAmmoTotal = pPed->m_WeaponSlots[9].m_nAmmoTotal;
  SavedWeaponSlots[9].m_eWeaponType = pPed->m_WeaponSlots[9].m_eWeaponType;
  SavedWeaponSlots[9].m_eState = pPed->m_WeaponSlots[9].m_eState;
  SavedWeaponSlots[10].m_pWeaponFxSys = pPed->m_WeaponSlots[10].m_pWeaponFxSys;
  SavedWeaponSlots[10].m_nTimer = pPed->m_WeaponSlots[10].m_nTimer;
  SavedWeaponSlots[10].m_bFirstPersonWeaponModeSelected =
       pPed->m_WeaponSlots[10].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[10].m_bDontPlaceInHand = pPed->m_WeaponSlots[10].m_bDontPlaceInHand;
  SavedWeaponSlots[10]._22_2_ = *(undefined2 *)&pPed->m_WeaponSlots[10].field_0x16;
  SavedWeaponSlots[10].m_nAmmoInClip = pPed->m_WeaponSlots[10].m_nAmmoInClip;
  SavedWeaponSlots[10].m_nAmmoTotal = pPed->m_WeaponSlots[10].m_nAmmoTotal;
  SavedWeaponSlots[10].m_eWeaponType = pPed->m_WeaponSlots[10].m_eWeaponType;
  SavedWeaponSlots[10].m_eState = pPed->m_WeaponSlots[10].m_eState;
  SavedWeaponSlots[0xb].m_pWeaponFxSys = pPed->m_WeaponSlots[0xb].m_pWeaponFxSys;
  SavedWeaponSlots[0xb].m_nTimer = pPed->m_WeaponSlots[0xb].m_nTimer;
  SavedWeaponSlots[0xb].m_bFirstPersonWeaponModeSelected =
       pPed->m_WeaponSlots[0xb].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[0xb].m_bDontPlaceInHand = pPed->m_WeaponSlots[0xb].m_bDontPlaceInHand;
  SavedWeaponSlots[0xb]._22_2_ = *(undefined2 *)&pPed->m_WeaponSlots[0xb].field_0x16;
  SavedWeaponSlots[0xb].m_nAmmoInClip = pPed->m_WeaponSlots[0xb].m_nAmmoInClip;
  SavedWeaponSlots[0xb].m_nAmmoTotal = pPed->m_WeaponSlots[0xb].m_nAmmoTotal;
  SavedWeaponSlots[0xb].m_eWeaponType = pPed->m_WeaponSlots[0xb].m_eWeaponType;
  SavedWeaponSlots[0xb].m_eState = pPed->m_WeaponSlots[0xb].m_eState;
  SavedWeaponSlots[0xc].m_pWeaponFxSys = pPed->m_WeaponSlots[0xc].m_pWeaponFxSys;
  SavedWeaponSlots[0xc].m_nTimer = pPed->m_WeaponSlots[0xc].m_nTimer;
  SavedWeaponSlots[0xc].m_bFirstPersonWeaponModeSelected =
       pPed->m_WeaponSlots[0xc].m_bFirstPersonWeaponModeSelected;
  SavedWeaponSlots[0xc].m_bDontPlaceInHand = pPed->m_WeaponSlots[0xc].m_bDontPlaceInHand;
  SavedWeaponSlots[0xc]._22_2_ = *(undefined2 *)&pPed->m_WeaponSlots[0xc].field_0x16;
  SavedWeaponSlots[0xc].m_nAmmoInClip = pPed->m_WeaponSlots[0xc].m_nAmmoInClip;
  SavedWeaponSlots[0xc].m_nAmmoTotal = pPed->m_WeaponSlots[0xc].m_nAmmoTotal;
  SavedWeaponSlots[0xc].m_eWeaponType = pPed->m_WeaponSlots[0xc].m_eWeaponType;
  SavedWeaponSlots[0xc].m_eState = pPed->m_WeaponSlots[0xc].m_eState;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cfa60` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x4cfa60` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4cfa60` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(unique, 0x100001b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4cfa60` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4cfa60` | **PTRADD** | `(unique, 0x10000798, 8)` | `(unique, 0x10000790, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4cfa60` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x10000798, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4cfa60` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4cfa60` | **PTRADD** | `(unique, 0x100007b0, 8)` | `(unique, 0x100007a8, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4cfa60` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x100007b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4cfa60` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4cfa60` | **PTRADD** | `(unique, 0x100007c8, 8)` | `(unique, 0x100007c0, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4cfa60` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x100007c8, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4cfa60` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4cfa60` | **PTRADD** | `(unique, 0x100007e0, 8)` | `(unique, 0x100007d8, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4cfa60` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0x100007e0, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4cfa68` | **COPY** | `(ram, 0xa82290, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 16 | `0x4cfa68` | **PIECE** | `(ram, 0xa8228d, 3)` | `(ram, 0xa8228e, 2), (ram, 0xa8228d, 1)` | Concatenate two values into a larger one |
| 17 | `0x4cfa68` | **PIECE** | `(ram, 0xa8228c, 4)` | `(ram, 0xa8228d, 3), (ram, 0xa8228c, 1)` | Concatenate two values into a larger one |
| 18 | `0x4cfa68` | **PIECE** | `(ram, 0xa82288, 8)` | `(ram, 0xa8228c, 4), (ram, 0xa82288, 4)` | Concatenate two values into a larger one |
| 19 | `0x4cfa68` | **LOAD** | `(ram, 0xa82288, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a0, 8)` | Load value from memory address |
| 20 | `0x4cfa68` | **LOAD** | `(ram, 0xa8228c, 1)` | `(const, 0x1b1, 4), (unique, 0x100007b8, 8)` | Load value from memory address |
| 21 | `0x4cfa68` | **LOAD** | `(ram, 0xa8228d, 1)` | `(const, 0x1b1, 4), (unique, 0x100007d0, 8)` | Load value from memory address |
| 22 | `0x4cfa68` | **LOAD** | `(ram, 0xa8228e, 2)` | `(const, 0x1b1, 4), (unique, 0x10001150, 8)` | Load value from memory address |
| 23 | `0x4cfa68` | **CAST** | `(unique, 0x10001150, 8)` | `(unique, 0x100007e8, 8)` | Type cast without changing bit representation |
| 24 | `0x4cfa6c` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4cfa6c` | **PTRADD** | `(unique, 0x100007f8, 8)` | `(unique, 0x100007f0, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4cfa6c` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(unique, 0x100007f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4cfa6c` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4cfa6c` | **PTRADD** | `(unique, 0x10000810, 8)` | `(unique, 0x10000808, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4cfa6c` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x10000810, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4cfa6c` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4cfa6c` | **PTRADD** | `(unique, 0x10000828, 8)` | `(unique, 0x10000820, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4cfa6c` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x10000828, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4cfa6c` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4cfa6c` | **PTRADD** | `(unique, 0x10000840, 8)` | `(unique, 0x10000838, 8), (const, 0x0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4cfa6c` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(unique, 0x10000840, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4cfa70` | **PIECE** | `(ram, 0xa82280, 8)` | `(ram, 0xa82284, 4), (ram, 0xa82280, 4)` | Concatenate two values into a larger one |
| 37 | `0x4cfa70` | **LOAD** | `(ram, 0xa82280, 4)` | `(const, 0x1b1, 4), (unique, 0x10000800, 8)` | Load value from memory address |
| 38 | `0x4cfa70` | **LOAD** | `(ram, 0xa82284, 4)` | `(const, 0x1b1, 4), (unique, 0x10000818, 8)` | Load value from memory address |
| 39 | `0x4cfa70` | **PIECE** | `(ram, 0xa82278, 8)` | `(ram, 0xa8227c, 4), (ram, 0xa82278, 4)` | Concatenate two values into a larger one |
| 40 | `0x4cfa70` | **LOAD** | `(ram, 0xa82278, 4)` | `(const, 0x1b1, 4), (unique, 0x10000830, 8)` | Load value from memory address |
| 41 | `0x4cfa70` | **LOAD** | `(ram, 0xa8227c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000848, 8)` | Load value from memory address |
| 42 | `0x4cfa74` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 43 | `0x4cfa74` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4cfa74` | **PTRADD** | `(unique, 0x10000500, 8)` | `(unique, 0x100001e8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4cfa74` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000500, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4cfa74` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4cfa74` | **PTRADD** | `(unique, 0x10000858, 8)` | `(unique, 0x10000850, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4cfa74` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(unique, 0x10000858, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4cfa74` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4cfa74` | **PTRADD** | `(unique, 0x10000870, 8)` | `(unique, 0x10000868, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4cfa74` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(unique, 0x10000870, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4cfa74` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4cfa74` | **PTRADD** | `(unique, 0x10000888, 8)` | `(unique, 0x10000880, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4cfa74` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(unique, 0x10000888, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4cfa74` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4cfa74` | **PTRADD** | `(unique, 0x100008a0, 8)` | `(unique, 0x10000898, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4cfa74` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(unique, 0x100008a0, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4cfa78` | **COPY** | `(ram, 0xa822b0, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 59 | `0x4cfa78` | **PIECE** | `(ram, 0xa822ad, 3)` | `(ram, 0xa822ae, 2), (ram, 0xa822ad, 1)` | Concatenate two values into a larger one |
| 60 | `0x4cfa78` | **PIECE** | `(ram, 0xa822ac, 4)` | `(ram, 0xa822ad, 3), (ram, 0xa822ac, 1)` | Concatenate two values into a larger one |
| 61 | `0x4cfa78` | **PIECE** | `(ram, 0xa822a8, 8)` | `(ram, 0xa822ac, 4), (ram, 0xa822a8, 4)` | Concatenate two values into a larger one |
| 62 | `0x4cfa78` | **LOAD** | `(ram, 0xa822a8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000860, 8)` | Load value from memory address |
| 63 | `0x4cfa78` | **LOAD** | `(ram, 0xa822ac, 1)` | `(const, 0x1b1, 4), (unique, 0x10000878, 8)` | Load value from memory address |
| 64 | `0x4cfa78` | **LOAD** | `(ram, 0xa822ad, 1)` | `(const, 0x1b1, 4), (unique, 0x10000890, 8)` | Load value from memory address |
| 65 | `0x4cfa78` | **LOAD** | `(ram, 0xa822ae, 2)` | `(const, 0x1b1, 4), (unique, 0x10001158, 8)` | Load value from memory address |
| 66 | `0x4cfa78` | **CAST** | `(unique, 0x10001158, 8)` | `(unique, 0x100008a8, 8)` | Type cast without changing bit representation |
| 67 | `0x4cfa7c` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4cfa7c` | **PTRADD** | `(unique, 0x100008b8, 8)` | `(unique, 0x100008b0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4cfa7c` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(unique, 0x100008b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4cfa7c` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4cfa7c` | **PTRADD** | `(unique, 0x100008d0, 8)` | `(unique, 0x100008c8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4cfa7c` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(unique, 0x100008d0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4cfa7c` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4cfa7c` | **PTRADD** | `(unique, 0x100008e8, 8)` | `(unique, 0x100008e0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4cfa7c` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(unique, 0x100008e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4cfa7c` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4cfa7c` | **PTRADD** | `(unique, 0x10000900, 8)` | `(unique, 0x100008f8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4cfa7c` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(unique, 0x10000900, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4cfa80` | **PIECE** | `(ram, 0xa822a0, 8)` | `(ram, 0xa822a4, 4), (ram, 0xa822a0, 4)` | Concatenate two values into a larger one |
| 80 | `0x4cfa80` | **LOAD** | `(ram, 0xa822a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c0, 8)` | Load value from memory address |
| 81 | `0x4cfa80` | **LOAD** | `(ram, 0xa822a4, 4)` | `(const, 0x1b1, 4), (unique, 0x100008d8, 8)` | Load value from memory address |
| 82 | `0x4cfa80` | **PIECE** | `(ram, 0xa82298, 8)` | `(ram, 0xa8229c, 4), (ram, 0xa82298, 4)` | Concatenate two values into a larger one |
| 83 | `0x4cfa80` | **LOAD** | `(ram, 0xa82298, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f0, 8)` | Load value from memory address |
| 84 | `0x4cfa80` | **LOAD** | `(ram, 0xa8229c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000908, 8)` | Load value from memory address |
| 85 | `0x4cfa84` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 86 | `0x4cfa84` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4cfa84` | **PTRADD** | `(unique, 0x10000538, 8)` | `(unique, 0x10000228, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4cfa84` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000538, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4cfa84` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4cfa84` | **PTRADD** | `(unique, 0x10000918, 8)` | `(unique, 0x10000910, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4cfa84` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(unique, 0x10000918, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4cfa84` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4cfa84` | **PTRADD** | `(unique, 0x10000930, 8)` | `(unique, 0x10000928, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4cfa84` | **PTRSUB** | `(unique, 0x10000938, 8)` | `(unique, 0x10000930, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4cfa84` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4cfa84` | **PTRADD** | `(unique, 0x10000948, 8)` | `(unique, 0x10000940, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4cfa84` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(unique, 0x10000948, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4cfa84` | **PTRSUB** | `(unique, 0x10000958, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4cfa84` | **PTRADD** | `(unique, 0x10000960, 8)` | `(unique, 0x10000958, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x4cfa84` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(unique, 0x10000960, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4cfa88` | **COPY** | `(ram, 0xa822d0, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 102 | `0x4cfa88` | **PIECE** | `(ram, 0xa822cd, 3)` | `(ram, 0xa822ce, 2), (ram, 0xa822cd, 1)` | Concatenate two values into a larger one |
| 103 | `0x4cfa88` | **PIECE** | `(ram, 0xa822cc, 4)` | `(ram, 0xa822cd, 3), (ram, 0xa822cc, 1)` | Concatenate two values into a larger one |
| 104 | `0x4cfa88` | **PIECE** | `(ram, 0xa822c8, 8)` | `(ram, 0xa822cc, 4), (ram, 0xa822c8, 4)` | Concatenate two values into a larger one |
| 105 | `0x4cfa88` | **LOAD** | `(ram, 0xa822c8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000920, 8)` | Load value from memory address |
| 106 | `0x4cfa88` | **LOAD** | `(ram, 0xa822cc, 1)` | `(const, 0x1b1, 4), (unique, 0x10000938, 8)` | Load value from memory address |
| 107 | `0x4cfa88` | **LOAD** | `(ram, 0xa822cd, 1)` | `(const, 0x1b1, 4), (unique, 0x10000950, 8)` | Load value from memory address |
| 108 | `0x4cfa88` | **LOAD** | `(ram, 0xa822ce, 2)` | `(const, 0x1b1, 4), (unique, 0x10001160, 8)` | Load value from memory address |
| 109 | `0x4cfa88` | **CAST** | `(unique, 0x10001160, 8)` | `(unique, 0x10000968, 8)` | Type cast without changing bit representation |
| 110 | `0x4cfa8c` | **PTRSUB** | `(unique, 0x10000970, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4cfa8c` | **PTRADD** | `(unique, 0x10000978, 8)` | `(unique, 0x10000970, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x4cfa8c` | **PTRSUB** | `(unique, 0x10000980, 8)` | `(unique, 0x10000978, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4cfa8c` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4cfa8c` | **PTRADD** | `(unique, 0x10000990, 8)` | `(unique, 0x10000988, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4cfa8c` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(unique, 0x10000990, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4cfa8c` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4cfa8c` | **PTRADD** | `(unique, 0x100009a8, 8)` | `(unique, 0x100009a0, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x4cfa8c` | **PTRSUB** | `(unique, 0x100009b0, 8)` | `(unique, 0x100009a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4cfa8c` | **PTRSUB** | `(unique, 0x100009b8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4cfa8c` | **PTRADD** | `(unique, 0x100009c0, 8)` | `(unique, 0x100009b8, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x4cfa8c` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(unique, 0x100009c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4cfa90` | **PIECE** | `(ram, 0xa822c0, 8)` | `(ram, 0xa822c4, 4), (ram, 0xa822c0, 4)` | Concatenate two values into a larger one |
| 123 | `0x4cfa90` | **LOAD** | `(ram, 0xa822c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000980, 8)` | Load value from memory address |
| 124 | `0x4cfa90` | **LOAD** | `(ram, 0xa822c4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000998, 8)` | Load value from memory address |
| 125 | `0x4cfa90` | **PIECE** | `(ram, 0xa822b8, 8)` | `(ram, 0xa822bc, 4), (ram, 0xa822b8, 4)` | Concatenate two values into a larger one |
| 126 | `0x4cfa90` | **LOAD** | `(ram, 0xa822b8, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b0, 8)` | Load value from memory address |
| 127 | `0x4cfa90` | **LOAD** | `(ram, 0xa822bc, 4)` | `(const, 0x1b1, 4), (unique, 0x100009c8, 8)` | Load value from memory address |
| 128 | `0x4cfa94` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 129 | `0x4cfa94` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4cfa94` | **PTRADD** | `(unique, 0x10000570, 8)` | `(unique, 0x10000268, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x4cfa94` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000570, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4cfa94` | **PTRSUB** | `(unique, 0x100009d0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4cfa94` | **PTRADD** | `(unique, 0x100009d8, 8)` | `(unique, 0x100009d0, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x4cfa94` | **PTRSUB** | `(unique, 0x100009e0, 8)` | `(unique, 0x100009d8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4cfa94` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4cfa94` | **PTRADD** | `(unique, 0x100009f0, 8)` | `(unique, 0x100009e8, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x4cfa94` | **PTRSUB** | `(unique, 0x100009f8, 8)` | `(unique, 0x100009f0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4cfa94` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4cfa94` | **PTRADD** | `(unique, 0x10000a08, 8)` | `(unique, 0x10000a00, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x4cfa94` | **PTRSUB** | `(unique, 0x10000a10, 8)` | `(unique, 0x10000a08, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4cfa94` | **PTRSUB** | `(unique, 0x10000a18, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4cfa94` | **PTRADD** | `(unique, 0x10000a20, 8)` | `(unique, 0x10000a18, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x4cfa94` | **PTRSUB** | `(unique, 0x10000a28, 8)` | `(unique, 0x10000a20, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4cfa98` | **COPY** | `(ram, 0xa822f0, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 145 | `0x4cfa98` | **PIECE** | `(ram, 0xa822ed, 3)` | `(ram, 0xa822ee, 2), (ram, 0xa822ed, 1)` | Concatenate two values into a larger one |
| 146 | `0x4cfa98` | **PIECE** | `(ram, 0xa822ec, 4)` | `(ram, 0xa822ed, 3), (ram, 0xa822ec, 1)` | Concatenate two values into a larger one |
| 147 | `0x4cfa98` | **PIECE** | `(ram, 0xa822e8, 8)` | `(ram, 0xa822ec, 4), (ram, 0xa822e8, 4)` | Concatenate two values into a larger one |
| 148 | `0x4cfa98` | **LOAD** | `(ram, 0xa822e8, 4)` | `(const, 0x1b1, 4), (unique, 0x100009e0, 8)` | Load value from memory address |
| 149 | `0x4cfa98` | **LOAD** | `(ram, 0xa822ec, 1)` | `(const, 0x1b1, 4), (unique, 0x100009f8, 8)` | Load value from memory address |
| 150 | `0x4cfa98` | **LOAD** | `(ram, 0xa822ed, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a10, 8)` | Load value from memory address |
| 151 | `0x4cfa98` | **LOAD** | `(ram, 0xa822ee, 2)` | `(const, 0x1b1, 4), (unique, 0x10001168, 8)` | Load value from memory address |
| 152 | `0x4cfa98` | **CAST** | `(unique, 0x10001168, 8)` | `(unique, 0x10000a28, 8)` | Type cast without changing bit representation |
| 153 | `0x4cfa9c` | **PTRSUB** | `(unique, 0x10000a30, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4cfa9c` | **PTRADD** | `(unique, 0x10000a38, 8)` | `(unique, 0x10000a30, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x4cfa9c` | **PTRSUB** | `(unique, 0x10000a40, 8)` | `(unique, 0x10000a38, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4cfa9c` | **PTRSUB** | `(unique, 0x10000a48, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4cfa9c` | **PTRADD** | `(unique, 0x10000a50, 8)` | `(unique, 0x10000a48, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x4cfa9c` | **PTRSUB** | `(unique, 0x10000a58, 8)` | `(unique, 0x10000a50, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4cfa9c` | **PTRSUB** | `(unique, 0x10000a60, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4cfa9c` | **PTRADD** | `(unique, 0x10000a68, 8)` | `(unique, 0x10000a60, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x4cfa9c` | **PTRSUB** | `(unique, 0x10000a70, 8)` | `(unique, 0x10000a68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4cfa9c` | **PTRSUB** | `(unique, 0x10000a78, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4cfa9c` | **PTRADD** | `(unique, 0x10000a80, 8)` | `(unique, 0x10000a78, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x4cfa9c` | **PTRSUB** | `(unique, 0x10000a88, 8)` | `(unique, 0x10000a80, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4cfaa0` | **PIECE** | `(ram, 0xa822e0, 8)` | `(ram, 0xa822e4, 4), (ram, 0xa822e0, 4)` | Concatenate two values into a larger one |
| 166 | `0x4cfaa0` | **LOAD** | `(ram, 0xa822e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a40, 8)` | Load value from memory address |
| 167 | `0x4cfaa0` | **LOAD** | `(ram, 0xa822e4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a58, 8)` | Load value from memory address |
| 168 | `0x4cfaa0` | **PIECE** | `(ram, 0xa822d8, 8)` | `(ram, 0xa822dc, 4), (ram, 0xa822d8, 4)` | Concatenate two values into a larger one |
| 169 | `0x4cfaa0` | **LOAD** | `(ram, 0xa822d8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a70, 8)` | Load value from memory address |
| 170 | `0x4cfaa0` | **LOAD** | `(ram, 0xa822dc, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a88, 8)` | Load value from memory address |
| 171 | `0x4cfaa4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 172 | `0x4cfaa4` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4cfaa4` | **PTRADD** | `(unique, 0x100005a8, 8)` | `(unique, 0x100002a8, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x4cfaa4` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x100005a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4cfaa4` | **PTRSUB** | `(unique, 0x10000a90, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4cfaa4` | **PTRADD** | `(unique, 0x10000a98, 8)` | `(unique, 0x10000a90, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x4cfaa4` | **PTRSUB** | `(unique, 0x10000aa0, 8)` | `(unique, 0x10000a98, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4cfaa4` | **PTRSUB** | `(unique, 0x10000aa8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4cfaa4` | **PTRADD** | `(unique, 0x10000ab0, 8)` | `(unique, 0x10000aa8, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x4cfaa4` | **PTRSUB** | `(unique, 0x10000ab8, 8)` | `(unique, 0x10000ab0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4cfaa4` | **PTRSUB** | `(unique, 0x10000ac0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4cfaa4` | **PTRADD** | `(unique, 0x10000ac8, 8)` | `(unique, 0x10000ac0, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x4cfaa4` | **PTRSUB** | `(unique, 0x10000ad0, 8)` | `(unique, 0x10000ac8, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4cfaa4` | **PTRSUB** | `(unique, 0x10000ad8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4cfaa4` | **PTRADD** | `(unique, 0x10000ae0, 8)` | `(unique, 0x10000ad8, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x4cfaa4` | **PTRSUB** | `(unique, 0x10000ae8, 8)` | `(unique, 0x10000ae0, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4cfaa8` | **COPY** | `(ram, 0xa82310, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 188 | `0x4cfaa8` | **PIECE** | `(ram, 0xa8230d, 3)` | `(ram, 0xa8230e, 2), (ram, 0xa8230d, 1)` | Concatenate two values into a larger one |
| 189 | `0x4cfaa8` | **PIECE** | `(ram, 0xa8230c, 4)` | `(ram, 0xa8230d, 3), (ram, 0xa8230c, 1)` | Concatenate two values into a larger one |
| 190 | `0x4cfaa8` | **PIECE** | `(ram, 0xa82308, 8)` | `(ram, 0xa8230c, 4), (ram, 0xa82308, 4)` | Concatenate two values into a larger one |
| 191 | `0x4cfaa8` | **LOAD** | `(ram, 0xa82308, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aa0, 8)` | Load value from memory address |
| 192 | `0x4cfaa8` | **LOAD** | `(ram, 0xa8230c, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ab8, 8)` | Load value from memory address |
| 193 | `0x4cfaa8` | **LOAD** | `(ram, 0xa8230d, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ad0, 8)` | Load value from memory address |
| 194 | `0x4cfaa8` | **LOAD** | `(ram, 0xa8230e, 2)` | `(const, 0x1b1, 4), (unique, 0x10001170, 8)` | Load value from memory address |
| 195 | `0x4cfaa8` | **CAST** | `(unique, 0x10001170, 8)` | `(unique, 0x10000ae8, 8)` | Type cast without changing bit representation |
| 196 | `0x4cfaac` | **PTRSUB** | `(unique, 0x10000af0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4cfaac` | **PTRADD** | `(unique, 0x10000af8, 8)` | `(unique, 0x10000af0, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x4cfaac` | **PTRSUB** | `(unique, 0x10000b00, 8)` | `(unique, 0x10000af8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4cfaac` | **PTRSUB** | `(unique, 0x10000b08, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4cfaac` | **PTRADD** | `(unique, 0x10000b10, 8)` | `(unique, 0x10000b08, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x4cfaac` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(unique, 0x10000b10, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4cfaac` | **PTRSUB** | `(unique, 0x10000b20, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4cfaac` | **PTRADD** | `(unique, 0x10000b28, 8)` | `(unique, 0x10000b20, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x4cfaac` | **PTRSUB** | `(unique, 0x10000b30, 8)` | `(unique, 0x10000b28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4cfaac` | **PTRSUB** | `(unique, 0x10000b38, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4cfaac` | **PTRADD** | `(unique, 0x10000b40, 8)` | `(unique, 0x10000b38, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x4cfaac` | **PTRSUB** | `(unique, 0x10000b48, 8)` | `(unique, 0x10000b40, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4cfab0` | **PIECE** | `(ram, 0xa82300, 8)` | `(ram, 0xa82304, 4), (ram, 0xa82300, 4)` | Concatenate two values into a larger one |
| 209 | `0x4cfab0` | **LOAD** | `(ram, 0xa82300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b00, 8)` | Load value from memory address |
| 210 | `0x4cfab0` | **LOAD** | `(ram, 0xa82304, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b18, 8)` | Load value from memory address |
| 211 | `0x4cfab0` | **PIECE** | `(ram, 0xa822f8, 8)` | `(ram, 0xa822fc, 4), (ram, 0xa822f8, 4)` | Concatenate two values into a larger one |
| 212 | `0x4cfab0` | **LOAD** | `(ram, 0xa822f8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b30, 8)` | Load value from memory address |
| 213 | `0x4cfab0` | **LOAD** | `(ram, 0xa822fc, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b48, 8)` | Load value from memory address |
| 214 | `0x4cfab4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 215 | `0x4cfab4` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4cfab4` | **PTRADD** | `(unique, 0x100005e0, 8)` | `(unique, 0x100002e8, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x4cfab4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x100005e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4cfab4` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4cfab4` | **PTRADD** | `(unique, 0x10000b58, 8)` | `(unique, 0x10000b50, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x4cfab4` | **PTRSUB** | `(unique, 0x10000b60, 8)` | `(unique, 0x10000b58, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4cfab4` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4cfab4` | **PTRADD** | `(unique, 0x10000b70, 8)` | `(unique, 0x10000b68, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x4cfab4` | **PTRSUB** | `(unique, 0x10000b78, 8)` | `(unique, 0x10000b70, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4cfab4` | **PTRSUB** | `(unique, 0x10000b80, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4cfab4` | **PTRADD** | `(unique, 0x10000b88, 8)` | `(unique, 0x10000b80, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x4cfab4` | **PTRSUB** | `(unique, 0x10000b90, 8)` | `(unique, 0x10000b88, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4cfab4` | **PTRSUB** | `(unique, 0x10000b98, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4cfab4` | **PTRADD** | `(unique, 0x10000ba0, 8)` | `(unique, 0x10000b98, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x4cfab4` | **PTRSUB** | `(unique, 0x10000ba8, 8)` | `(unique, 0x10000ba0, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4cfab8` | **COPY** | `(ram, 0xa82330, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 231 | `0x4cfab8` | **PIECE** | `(ram, 0xa8232d, 3)` | `(ram, 0xa8232e, 2), (ram, 0xa8232d, 1)` | Concatenate two values into a larger one |
| 232 | `0x4cfab8` | **PIECE** | `(ram, 0xa8232c, 4)` | `(ram, 0xa8232d, 3), (ram, 0xa8232c, 1)` | Concatenate two values into a larger one |
| 233 | `0x4cfab8` | **PIECE** | `(ram, 0xa82328, 8)` | `(ram, 0xa8232c, 4), (ram, 0xa82328, 4)` | Concatenate two values into a larger one |
| 234 | `0x4cfab8` | **LOAD** | `(ram, 0xa82328, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b60, 8)` | Load value from memory address |
| 235 | `0x4cfab8` | **LOAD** | `(ram, 0xa8232c, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b78, 8)` | Load value from memory address |
| 236 | `0x4cfab8` | **LOAD** | `(ram, 0xa8232d, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b90, 8)` | Load value from memory address |
| 237 | `0x4cfab8` | **LOAD** | `(ram, 0xa8232e, 2)` | `(const, 0x1b1, 4), (unique, 0x10001178, 8)` | Load value from memory address |
| 238 | `0x4cfab8` | **CAST** | `(unique, 0x10001178, 8)` | `(unique, 0x10000ba8, 8)` | Type cast without changing bit representation |
| 239 | `0x4cfabc` | **PTRSUB** | `(unique, 0x10000bb0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4cfabc` | **PTRADD** | `(unique, 0x10000bb8, 8)` | `(unique, 0x10000bb0, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x4cfabc` | **PTRSUB** | `(unique, 0x10000bc0, 8)` | `(unique, 0x10000bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4cfabc` | **PTRSUB** | `(unique, 0x10000bc8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4cfabc` | **PTRADD** | `(unique, 0x10000bd0, 8)` | `(unique, 0x10000bc8, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x4cfabc` | **PTRSUB** | `(unique, 0x10000bd8, 8)` | `(unique, 0x10000bd0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x4cfabc` | **PTRSUB** | `(unique, 0x10000be0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x4cfabc` | **PTRADD** | `(unique, 0x10000be8, 8)` | `(unique, 0x10000be0, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x4cfabc` | **PTRSUB** | `(unique, 0x10000bf0, 8)` | `(unique, 0x10000be8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4cfabc` | **PTRSUB** | `(unique, 0x10000bf8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4cfabc` | **PTRADD** | `(unique, 0x10000c00, 8)` | `(unique, 0x10000bf8, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x4cfabc` | **PTRSUB** | `(unique, 0x10000c08, 8)` | `(unique, 0x10000c00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4cfac0` | **PIECE** | `(ram, 0xa82320, 8)` | `(ram, 0xa82324, 4), (ram, 0xa82320, 4)` | Concatenate two values into a larger one |
| 252 | `0x4cfac0` | **LOAD** | `(ram, 0xa82320, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bc0, 8)` | Load value from memory address |
| 253 | `0x4cfac0` | **LOAD** | `(ram, 0xa82324, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bd8, 8)` | Load value from memory address |
| 254 | `0x4cfac0` | **PIECE** | `(ram, 0xa82318, 8)` | `(ram, 0xa8231c, 4), (ram, 0xa82318, 4)` | Concatenate two values into a larger one |
| 255 | `0x4cfac0` | **LOAD** | `(ram, 0xa82318, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bf0, 8)` | Load value from memory address |
| 256 | `0x4cfac0` | **LOAD** | `(ram, 0xa8231c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c08, 8)` | Load value from memory address |
| 257 | `0x4cfac4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 258 | `0x4cfac4` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4cfac4` | **PTRADD** | `(unique, 0x10000618, 8)` | `(unique, 0x10000328, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x4cfac4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000618, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4cfac4` | **PTRSUB** | `(unique, 0x10000c10, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4cfac4` | **PTRADD** | `(unique, 0x10000c18, 8)` | `(unique, 0x10000c10, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x4cfac4` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000c18, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4cfac4` | **PTRSUB** | `(unique, 0x10000c28, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4cfac4` | **PTRADD** | `(unique, 0x10000c30, 8)` | `(unique, 0x10000c28, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x4cfac4` | **PTRSUB** | `(unique, 0x10000c38, 8)` | `(unique, 0x10000c30, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x4cfac4` | **PTRSUB** | `(unique, 0x10000c40, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4cfac4` | **PTRADD** | `(unique, 0x10000c48, 8)` | `(unique, 0x10000c40, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x4cfac4` | **PTRSUB** | `(unique, 0x10000c50, 8)` | `(unique, 0x10000c48, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4cfac4` | **PTRSUB** | `(unique, 0x10000c58, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4cfac4` | **PTRADD** | `(unique, 0x10000c60, 8)` | `(unique, 0x10000c58, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x4cfac4` | **PTRSUB** | `(unique, 0x10000c68, 8)` | `(unique, 0x10000c60, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4cfac8` | **COPY** | `(ram, 0xa82350, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 274 | `0x4cfac8` | **PIECE** | `(ram, 0xa8234d, 3)` | `(ram, 0xa8234e, 2), (ram, 0xa8234d, 1)` | Concatenate two values into a larger one |
| 275 | `0x4cfac8` | **PIECE** | `(ram, 0xa8234c, 4)` | `(ram, 0xa8234d, 3), (ram, 0xa8234c, 1)` | Concatenate two values into a larger one |
| 276 | `0x4cfac8` | **PIECE** | `(ram, 0xa82348, 8)` | `(ram, 0xa8234c, 4), (ram, 0xa82348, 4)` | Concatenate two values into a larger one |
| 277 | `0x4cfac8` | **LOAD** | `(ram, 0xa82348, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c20, 8)` | Load value from memory address |
| 278 | `0x4cfac8` | **LOAD** | `(ram, 0xa8234c, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c38, 8)` | Load value from memory address |
| 279 | `0x4cfac8` | **LOAD** | `(ram, 0xa8234d, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c50, 8)` | Load value from memory address |
| 280 | `0x4cfac8` | **LOAD** | `(ram, 0xa8234e, 2)` | `(const, 0x1b1, 4), (unique, 0x10001180, 8)` | Load value from memory address |
| 281 | `0x4cfac8` | **CAST** | `(unique, 0x10001180, 8)` | `(unique, 0x10000c68, 8)` | Type cast without changing bit representation |
| 282 | `0x4cfacc` | **PTRSUB** | `(unique, 0x10000c70, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4cfacc` | **PTRADD** | `(unique, 0x10000c78, 8)` | `(unique, 0x10000c70, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x4cfacc` | **PTRSUB** | `(unique, 0x10000c80, 8)` | `(unique, 0x10000c78, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4cfacc` | **PTRSUB** | `(unique, 0x10000c88, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4cfacc` | **PTRADD** | `(unique, 0x10000c90, 8)` | `(unique, 0x10000c88, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x4cfacc` | **PTRSUB** | `(unique, 0x10000c98, 8)` | `(unique, 0x10000c90, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4cfacc` | **PTRSUB** | `(unique, 0x10000ca0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4cfacc` | **PTRADD** | `(unique, 0x10000ca8, 8)` | `(unique, 0x10000ca0, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x4cfacc` | **PTRSUB** | `(unique, 0x10000cb0, 8)` | `(unique, 0x10000ca8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4cfacc` | **PTRSUB** | `(unique, 0x10000cb8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x4cfacc` | **PTRADD** | `(unique, 0x10000cc0, 8)` | `(unique, 0x10000cb8, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x4cfacc` | **PTRSUB** | `(unique, 0x10000cc8, 8)` | `(unique, 0x10000cc0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4cfad0` | **PIECE** | `(ram, 0xa82340, 8)` | `(ram, 0xa82344, 4), (ram, 0xa82340, 4)` | Concatenate two values into a larger one |
| 295 | `0x4cfad0` | **LOAD** | `(ram, 0xa82340, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c80, 8)` | Load value from memory address |
| 296 | `0x4cfad0` | **LOAD** | `(ram, 0xa82344, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c98, 8)` | Load value from memory address |
| 297 | `0x4cfad0` | **PIECE** | `(ram, 0xa82338, 8)` | `(ram, 0xa8233c, 4), (ram, 0xa82338, 4)` | Concatenate two values into a larger one |
| 298 | `0x4cfad0` | **LOAD** | `(ram, 0xa82338, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cb0, 8)` | Load value from memory address |
| 299 | `0x4cfad0` | **LOAD** | `(ram, 0xa8233c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cc8, 8)` | Load value from memory address |
| 300 | `0x4cfad4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 301 | `0x4cfad4` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4cfad4` | **PTRADD** | `(unique, 0x10000650, 8)` | `(unique, 0x10000368, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x4cfad4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000650, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4cfad4` | **PTRSUB** | `(unique, 0x10000cd0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4cfad4` | **PTRADD** | `(unique, 0x10000cd8, 8)` | `(unique, 0x10000cd0, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x4cfad4` | **PTRSUB** | `(unique, 0x10000ce0, 8)` | `(unique, 0x10000cd8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4cfad4` | **PTRSUB** | `(unique, 0x10000ce8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4cfad4` | **PTRADD** | `(unique, 0x10000cf0, 8)` | `(unique, 0x10000ce8, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x4cfad4` | **PTRSUB** | `(unique, 0x10000cf8, 8)` | `(unique, 0x10000cf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4cfad4` | **PTRSUB** | `(unique, 0x10000d00, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x4cfad4` | **PTRADD** | `(unique, 0x10000d08, 8)` | `(unique, 0x10000d00, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x4cfad4` | **PTRSUB** | `(unique, 0x10000d10, 8)` | `(unique, 0x10000d08, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x4cfad4` | **PTRSUB** | `(unique, 0x10000d18, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x4cfad4` | **PTRADD** | `(unique, 0x10000d20, 8)` | `(unique, 0x10000d18, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x4cfad4` | **PTRSUB** | `(unique, 0x10000d28, 8)` | `(unique, 0x10000d20, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4cfad8` | **COPY** | `(ram, 0xa82370, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 317 | `0x4cfad8` | **PIECE** | `(ram, 0xa8236d, 3)` | `(ram, 0xa8236e, 2), (ram, 0xa8236d, 1)` | Concatenate two values into a larger one |
| 318 | `0x4cfad8` | **PIECE** | `(ram, 0xa8236c, 4)` | `(ram, 0xa8236d, 3), (ram, 0xa8236c, 1)` | Concatenate two values into a larger one |
| 319 | `0x4cfad8` | **PIECE** | `(ram, 0xa82368, 8)` | `(ram, 0xa8236c, 4), (ram, 0xa82368, 4)` | Concatenate two values into a larger one |
| 320 | `0x4cfad8` | **LOAD** | `(ram, 0xa82368, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ce0, 8)` | Load value from memory address |
| 321 | `0x4cfad8` | **LOAD** | `(ram, 0xa8236c, 1)` | `(const, 0x1b1, 4), (unique, 0x10000cf8, 8)` | Load value from memory address |
| 322 | `0x4cfad8` | **LOAD** | `(ram, 0xa8236d, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d10, 8)` | Load value from memory address |
| 323 | `0x4cfad8` | **LOAD** | `(ram, 0xa8236e, 2)` | `(const, 0x1b1, 4), (unique, 0x10001188, 8)` | Load value from memory address |
| 324 | `0x4cfad8` | **CAST** | `(unique, 0x10001188, 8)` | `(unique, 0x10000d28, 8)` | Type cast without changing bit representation |
| 325 | `0x4cfadc` | **PTRSUB** | `(unique, 0x10000d30, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4cfadc` | **PTRADD** | `(unique, 0x10000d38, 8)` | `(unique, 0x10000d30, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x4cfadc` | **PTRSUB** | `(unique, 0x10000d40, 8)` | `(unique, 0x10000d38, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4cfadc` | **PTRSUB** | `(unique, 0x10000d48, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x4cfadc` | **PTRADD** | `(unique, 0x10000d50, 8)` | `(unique, 0x10000d48, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x4cfadc` | **PTRSUB** | `(unique, 0x10000d58, 8)` | `(unique, 0x10000d50, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4cfadc` | **PTRSUB** | `(unique, 0x10000d60, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x4cfadc` | **PTRADD** | `(unique, 0x10000d68, 8)` | `(unique, 0x10000d60, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x4cfadc` | **PTRSUB** | `(unique, 0x10000d70, 8)` | `(unique, 0x10000d68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x4cfadc` | **PTRSUB** | `(unique, 0x10000d78, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x4cfadc` | **PTRADD** | `(unique, 0x10000d80, 8)` | `(unique, 0x10000d78, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x4cfadc` | **PTRSUB** | `(unique, 0x10000d88, 8)` | `(unique, 0x10000d80, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4cfae0` | **PIECE** | `(ram, 0xa82360, 8)` | `(ram, 0xa82364, 4), (ram, 0xa82360, 4)` | Concatenate two values into a larger one |
| 338 | `0x4cfae0` | **LOAD** | `(ram, 0xa82360, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d40, 8)` | Load value from memory address |
| 339 | `0x4cfae0` | **LOAD** | `(ram, 0xa82364, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d58, 8)` | Load value from memory address |
| 340 | `0x4cfae0` | **PIECE** | `(ram, 0xa82358, 8)` | `(ram, 0xa8235c, 4), (ram, 0xa82358, 4)` | Concatenate two values into a larger one |
| 341 | `0x4cfae0` | **LOAD** | `(ram, 0xa82358, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d70, 8)` | Load value from memory address |
| 342 | `0x4cfae0` | **LOAD** | `(ram, 0xa8235c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d88, 8)` | Load value from memory address |
| 343 | `0x4cfae4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 344 | `0x4cfae4` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4cfae4` | **PTRADD** | `(unique, 0x10000688, 8)` | `(unique, 0x100003a8, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x4cfae4` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000688, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x4cfae4` | **PTRSUB** | `(unique, 0x10000d90, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4cfae4` | **PTRADD** | `(unique, 0x10000d98, 8)` | `(unique, 0x10000d90, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x4cfae4` | **PTRSUB** | `(unique, 0x10000da0, 8)` | `(unique, 0x10000d98, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4cfae4` | **PTRSUB** | `(unique, 0x10000da8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x4cfae4` | **PTRADD** | `(unique, 0x10000db0, 8)` | `(unique, 0x10000da8, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x4cfae4` | **PTRSUB** | `(unique, 0x10000db8, 8)` | `(unique, 0x10000db0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x4cfae4` | **PTRSUB** | `(unique, 0x10000dc0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x4cfae4` | **PTRADD** | `(unique, 0x10000dc8, 8)` | `(unique, 0x10000dc0, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x4cfae4` | **PTRSUB** | `(unique, 0x10000dd0, 8)` | `(unique, 0x10000dc8, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x4cfae4` | **PTRSUB** | `(unique, 0x10000dd8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x4cfae4` | **PTRADD** | `(unique, 0x10000de0, 8)` | `(unique, 0x10000dd8, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x4cfae4` | **PTRSUB** | `(unique, 0x10000de8, 8)` | `(unique, 0x10000de0, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x4cfae8` | **COPY** | `(ram, 0xa82390, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 360 | `0x4cfae8` | **PIECE** | `(ram, 0xa8238d, 3)` | `(ram, 0xa8238e, 2), (ram, 0xa8238d, 1)` | Concatenate two values into a larger one |
| 361 | `0x4cfae8` | **PIECE** | `(ram, 0xa8238c, 4)` | `(ram, 0xa8238d, 3), (ram, 0xa8238c, 1)` | Concatenate two values into a larger one |
| 362 | `0x4cfae8` | **PIECE** | `(ram, 0xa82388, 8)` | `(ram, 0xa8238c, 4), (ram, 0xa82388, 4)` | Concatenate two values into a larger one |
| 363 | `0x4cfae8` | **LOAD** | `(ram, 0xa82388, 4)` | `(const, 0x1b1, 4), (unique, 0x10000da0, 8)` | Load value from memory address |
| 364 | `0x4cfae8` | **LOAD** | `(ram, 0xa8238c, 1)` | `(const, 0x1b1, 4), (unique, 0x10000db8, 8)` | Load value from memory address |
| 365 | `0x4cfae8` | **LOAD** | `(ram, 0xa8238d, 1)` | `(const, 0x1b1, 4), (unique, 0x10000dd0, 8)` | Load value from memory address |
| 366 | `0x4cfae8` | **LOAD** | `(ram, 0xa8238e, 2)` | `(const, 0x1b1, 4), (unique, 0x10001190, 8)` | Load value from memory address |
| 367 | `0x4cfae8` | **CAST** | `(unique, 0x10001190, 8)` | `(unique, 0x10000de8, 8)` | Type cast without changing bit representation |
| 368 | `0x4cfaec` | **PTRSUB** | `(unique, 0x10000df0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x4cfaec` | **PTRADD** | `(unique, 0x10000df8, 8)` | `(unique, 0x10000df0, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x4cfaec` | **PTRSUB** | `(unique, 0x10000e00, 8)` | `(unique, 0x10000df8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x4cfaec` | **PTRSUB** | `(unique, 0x10000e08, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x4cfaec` | **PTRADD** | `(unique, 0x10000e10, 8)` | `(unique, 0x10000e08, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x4cfaec` | **PTRSUB** | `(unique, 0x10000e18, 8)` | `(unique, 0x10000e10, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4cfaec` | **PTRSUB** | `(unique, 0x10000e20, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4cfaec` | **PTRADD** | `(unique, 0x10000e28, 8)` | `(unique, 0x10000e20, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x4cfaec` | **PTRSUB** | `(unique, 0x10000e30, 8)` | `(unique, 0x10000e28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4cfaec` | **PTRSUB** | `(unique, 0x10000e38, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4cfaec` | **PTRADD** | `(unique, 0x10000e40, 8)` | `(unique, 0x10000e38, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x4cfaec` | **PTRSUB** | `(unique, 0x10000e48, 8)` | `(unique, 0x10000e40, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x4cfaf0` | **PIECE** | `(ram, 0xa82380, 8)` | `(ram, 0xa82384, 4), (ram, 0xa82380, 4)` | Concatenate two values into a larger one |
| 381 | `0x4cfaf0` | **LOAD** | `(ram, 0xa82380, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e00, 8)` | Load value from memory address |
| 382 | `0x4cfaf0` | **LOAD** | `(ram, 0xa82384, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e18, 8)` | Load value from memory address |
| 383 | `0x4cfaf0` | **PIECE** | `(ram, 0xa82378, 8)` | `(ram, 0xa8237c, 4), (ram, 0xa82378, 4)` | Concatenate two values into a larger one |
| 384 | `0x4cfaf0` | **LOAD** | `(ram, 0xa82378, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e30, 8)` | Load value from memory address |
| 385 | `0x4cfaf0` | **LOAD** | `(ram, 0xa8237c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e48, 8)` | Load value from memory address |
| 386 | `0x4cfaf4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 387 | `0x4cfaf4` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4cfaf4` | **PTRADD** | `(unique, 0x100006c0, 8)` | `(unique, 0x100003e8, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x4cfaf4` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x100006c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4cfaf4` | **PTRSUB** | `(unique, 0x10000e50, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4cfaf4` | **PTRADD** | `(unique, 0x10000e58, 8)` | `(unique, 0x10000e50, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x4cfaf4` | **PTRSUB** | `(unique, 0x10000e60, 8)` | `(unique, 0x10000e58, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4cfaf4` | **PTRSUB** | `(unique, 0x10000e68, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x4cfaf4` | **PTRADD** | `(unique, 0x10000e70, 8)` | `(unique, 0x10000e68, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x4cfaf4` | **PTRSUB** | `(unique, 0x10000e78, 8)` | `(unique, 0x10000e70, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x4cfaf4` | **PTRSUB** | `(unique, 0x10000e80, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x4cfaf4` | **PTRADD** | `(unique, 0x10000e88, 8)` | `(unique, 0x10000e80, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x4cfaf4` | **PTRSUB** | `(unique, 0x10000e90, 8)` | `(unique, 0x10000e88, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4cfaf4` | **PTRSUB** | `(unique, 0x10000e98, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x4cfaf4` | **PTRADD** | `(unique, 0x10000ea0, 8)` | `(unique, 0x10000e98, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x4cfaf4` | **PTRSUB** | `(unique, 0x10000ea8, 8)` | `(unique, 0x10000ea0, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x4cfaf8` | **COPY** | `(ram, 0xa823b0, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 403 | `0x4cfaf8` | **PIECE** | `(ram, 0xa823ad, 3)` | `(ram, 0xa823ae, 2), (ram, 0xa823ad, 1)` | Concatenate two values into a larger one |
| 404 | `0x4cfaf8` | **PIECE** | `(ram, 0xa823ac, 4)` | `(ram, 0xa823ad, 3), (ram, 0xa823ac, 1)` | Concatenate two values into a larger one |
| 405 | `0x4cfaf8` | **PIECE** | `(ram, 0xa823a8, 8)` | `(ram, 0xa823ac, 4), (ram, 0xa823a8, 4)` | Concatenate two values into a larger one |
| 406 | `0x4cfaf8` | **LOAD** | `(ram, 0xa823a8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e60, 8)` | Load value from memory address |
| 407 | `0x4cfaf8` | **LOAD** | `(ram, 0xa823ac, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e78, 8)` | Load value from memory address |
| 408 | `0x4cfaf8` | **LOAD** | `(ram, 0xa823ad, 1)` | `(const, 0x1b1, 4), (unique, 0x10000e90, 8)` | Load value from memory address |
| 409 | `0x4cfaf8` | **LOAD** | `(ram, 0xa823ae, 2)` | `(const, 0x1b1, 4), (unique, 0x10001198, 8)` | Load value from memory address |
| 410 | `0x4cfaf8` | **CAST** | `(unique, 0x10001198, 8)` | `(unique, 0x10000ea8, 8)` | Type cast without changing bit representation |
| 411 | `0x4cfafc` | **PTRSUB** | `(unique, 0x10000eb0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x4cfafc` | **PTRADD** | `(unique, 0x10000eb8, 8)` | `(unique, 0x10000eb0, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x4cfafc` | **PTRSUB** | `(unique, 0x10000ec0, 8)` | `(unique, 0x10000eb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x4cfafc` | **PTRSUB** | `(unique, 0x10000ec8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4cfafc` | **PTRADD** | `(unique, 0x10000ed0, 8)` | `(unique, 0x10000ec8, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x4cfafc` | **PTRSUB** | `(unique, 0x10000ed8, 8)` | `(unique, 0x10000ed0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x4cfafc` | **PTRSUB** | `(unique, 0x10000ee0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4cfafc` | **PTRADD** | `(unique, 0x10000ee8, 8)` | `(unique, 0x10000ee0, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x4cfafc` | **PTRSUB** | `(unique, 0x10000ef0, 8)` | `(unique, 0x10000ee8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x4cfafc` | **PTRSUB** | `(unique, 0x10000ef8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x4cfafc` | **PTRADD** | `(unique, 0x10000f00, 8)` | `(unique, 0x10000ef8, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x4cfafc` | **PTRSUB** | `(unique, 0x10000f08, 8)` | `(unique, 0x10000f00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x4cfb00` | **PIECE** | `(ram, 0xa823a0, 8)` | `(ram, 0xa823a4, 4), (ram, 0xa823a0, 4)` | Concatenate two values into a larger one |
| 424 | `0x4cfb00` | **LOAD** | `(ram, 0xa823a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ec0, 8)` | Load value from memory address |
| 425 | `0x4cfb00` | **LOAD** | `(ram, 0xa823a4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ed8, 8)` | Load value from memory address |
| 426 | `0x4cfb00` | **PIECE** | `(ram, 0xa82398, 8)` | `(ram, 0xa8239c, 4), (ram, 0xa82398, 4)` | Concatenate two values into a larger one |
| 427 | `0x4cfb00` | **LOAD** | `(ram, 0xa82398, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ef0, 8)` | Load value from memory address |
| 428 | `0x4cfb00` | **LOAD** | `(ram, 0xa8239c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f08, 8)` | Load value from memory address |
| 429 | `0x4cfb04` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 430 | `0x4cfb04` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x4cfb04` | **PTRADD** | `(unique, 0x100006f8, 8)` | `(unique, 0x10000428, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x4cfb04` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x100006f8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4cfb04` | **PTRSUB** | `(unique, 0x10000f10, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4cfb04` | **PTRADD** | `(unique, 0x10000f18, 8)` | `(unique, 0x10000f10, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x4cfb04` | **PTRSUB** | `(unique, 0x10000f20, 8)` | `(unique, 0x10000f18, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x4cfb04` | **PTRSUB** | `(unique, 0x10000f28, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x4cfb04` | **PTRADD** | `(unique, 0x10000f30, 8)` | `(unique, 0x10000f28, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x4cfb04` | **PTRSUB** | `(unique, 0x10000f38, 8)` | `(unique, 0x10000f30, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x4cfb04` | **PTRSUB** | `(unique, 0x10000f40, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x4cfb04` | **PTRADD** | `(unique, 0x10000f48, 8)` | `(unique, 0x10000f40, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x4cfb04` | **PTRSUB** | `(unique, 0x10000f50, 8)` | `(unique, 0x10000f48, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x4cfb04` | **PTRSUB** | `(unique, 0x10000f58, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4cfb04` | **PTRADD** | `(unique, 0x10000f60, 8)` | `(unique, 0x10000f58, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x4cfb04` | **PTRSUB** | `(unique, 0x10000f68, 8)` | `(unique, 0x10000f60, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x4cfb08` | **COPY** | `(ram, 0xa823d0, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 446 | `0x4cfb08` | **PIECE** | `(ram, 0xa823cd, 3)` | `(ram, 0xa823ce, 2), (ram, 0xa823cd, 1)` | Concatenate two values into a larger one |
| 447 | `0x4cfb08` | **PIECE** | `(ram, 0xa823cc, 4)` | `(ram, 0xa823cd, 3), (ram, 0xa823cc, 1)` | Concatenate two values into a larger one |
| 448 | `0x4cfb08` | **PIECE** | `(ram, 0xa823c8, 8)` | `(ram, 0xa823cc, 4), (ram, 0xa823c8, 4)` | Concatenate two values into a larger one |
| 449 | `0x4cfb08` | **LOAD** | `(ram, 0xa823c8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f20, 8)` | Load value from memory address |
| 450 | `0x4cfb08` | **LOAD** | `(ram, 0xa823cc, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f38, 8)` | Load value from memory address |
| 451 | `0x4cfb08` | **LOAD** | `(ram, 0xa823cd, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f50, 8)` | Load value from memory address |
| 452 | `0x4cfb08` | **LOAD** | `(ram, 0xa823ce, 2)` | `(const, 0x1b1, 4), (unique, 0x100011a0, 8)` | Load value from memory address |
| 453 | `0x4cfb08` | **CAST** | `(unique, 0x100011a0, 8)` | `(unique, 0x10000f68, 8)` | Type cast without changing bit representation |
| 454 | `0x4cfb0c` | **PTRSUB** | `(unique, 0x10000f70, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x4cfb0c` | **PTRADD** | `(unique, 0x10000f78, 8)` | `(unique, 0x10000f70, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x4cfb0c` | **PTRSUB** | `(unique, 0x10000f80, 8)` | `(unique, 0x10000f78, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x4cfb0c` | **PTRSUB** | `(unique, 0x10000f88, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x4cfb0c` | **PTRADD** | `(unique, 0x10000f90, 8)` | `(unique, 0x10000f88, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x4cfb0c` | **PTRSUB** | `(unique, 0x10000f98, 8)` | `(unique, 0x10000f90, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x4cfb0c` | **PTRSUB** | `(unique, 0x10000fa0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4cfb0c` | **PTRADD** | `(unique, 0x10000fa8, 8)` | `(unique, 0x10000fa0, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x4cfb0c` | **PTRSUB** | `(unique, 0x10000fb0, 8)` | `(unique, 0x10000fa8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x4cfb0c` | **PTRSUB** | `(unique, 0x10000fb8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x4cfb0c` | **PTRADD** | `(unique, 0x10000fc0, 8)` | `(unique, 0x10000fb8, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x4cfb0c` | **PTRSUB** | `(unique, 0x10000fc8, 8)` | `(unique, 0x10000fc0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4cfb10` | **PIECE** | `(ram, 0xa823c0, 8)` | `(ram, 0xa823c4, 4), (ram, 0xa823c0, 4)` | Concatenate two values into a larger one |
| 467 | `0x4cfb10` | **LOAD** | `(ram, 0xa823c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f80, 8)` | Load value from memory address |
| 468 | `0x4cfb10` | **LOAD** | `(ram, 0xa823c4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f98, 8)` | Load value from memory address |
| 469 | `0x4cfb10` | **PIECE** | `(ram, 0xa823b8, 8)` | `(ram, 0xa823bc, 4), (ram, 0xa823b8, 4)` | Concatenate two values into a larger one |
| 470 | `0x4cfb10` | **LOAD** | `(ram, 0xa823b8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fb0, 8)` | Load value from memory address |
| 471 | `0x4cfb10` | **LOAD** | `(ram, 0xa823bc, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fc8, 8)` | Load value from memory address |
| 472 | `0x4cfb14` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 473 | `0x4cfb14` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x4cfb14` | **PTRADD** | `(unique, 0x10000730, 8)` | `(unique, 0x10000468, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x4cfb14` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000730, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x4cfb14` | **PTRSUB** | `(unique, 0x10000fd0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x4cfb14` | **PTRADD** | `(unique, 0x10000fd8, 8)` | `(unique, 0x10000fd0, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x4cfb14` | **PTRSUB** | `(unique, 0x10000fe0, 8)` | `(unique, 0x10000fd8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x4cfb14` | **PTRSUB** | `(unique, 0x10000fe8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x4cfb14` | **PTRADD** | `(unique, 0x10000ff0, 8)` | `(unique, 0x10000fe8, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x4cfb14` | **PTRSUB** | `(unique, 0x10000ff8, 8)` | `(unique, 0x10000ff0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x4cfb14` | **PTRSUB** | `(unique, 0x10001000, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x4cfb14` | **PTRADD** | `(unique, 0x10001008, 8)` | `(unique, 0x10001000, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x4cfb14` | **PTRSUB** | `(unique, 0x10001010, 8)` | `(unique, 0x10001008, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x4cfb14` | **PTRSUB** | `(unique, 0x10001018, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x4cfb14` | **PTRADD** | `(unique, 0x10001020, 8)` | `(unique, 0x10001018, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x4cfb14` | **PTRSUB** | `(unique, 0x10001028, 8)` | `(unique, 0x10001020, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x4cfb18` | **COPY** | `(ram, 0xa823f0, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 489 | `0x4cfb18` | **PIECE** | `(ram, 0xa823ed, 3)` | `(ram, 0xa823ee, 2), (ram, 0xa823ed, 1)` | Concatenate two values into a larger one |
| 490 | `0x4cfb18` | **PIECE** | `(ram, 0xa823ec, 4)` | `(ram, 0xa823ed, 3), (ram, 0xa823ec, 1)` | Concatenate two values into a larger one |
| 491 | `0x4cfb18` | **PIECE** | `(ram, 0xa823e8, 8)` | `(ram, 0xa823ec, 4), (ram, 0xa823e8, 4)` | Concatenate two values into a larger one |
| 492 | `0x4cfb18` | **LOAD** | `(ram, 0xa823e8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fe0, 8)` | Load value from memory address |
| 493 | `0x4cfb18` | **LOAD** | `(ram, 0xa823ec, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ff8, 8)` | Load value from memory address |
| 494 | `0x4cfb18` | **LOAD** | `(ram, 0xa823ed, 1)` | `(const, 0x1b1, 4), (unique, 0x10001010, 8)` | Load value from memory address |
| 495 | `0x4cfb18` | **LOAD** | `(ram, 0xa823ee, 2)` | `(const, 0x1b1, 4), (unique, 0x100011a8, 8)` | Load value from memory address |
| 496 | `0x4cfb18` | **CAST** | `(unique, 0x100011a8, 8)` | `(unique, 0x10001028, 8)` | Type cast without changing bit representation |
| 497 | `0x4cfb1c` | **PTRSUB** | `(unique, 0x10001030, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x4cfb1c` | **PTRADD** | `(unique, 0x10001038, 8)` | `(unique, 0x10001030, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x4cfb1c` | **PTRSUB** | `(unique, 0x10001040, 8)` | `(unique, 0x10001038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x4cfb1c` | **PTRSUB** | `(unique, 0x10001048, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x4cfb1c` | **PTRADD** | `(unique, 0x10001050, 8)` | `(unique, 0x10001048, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x4cfb1c` | **PTRSUB** | `(unique, 0x10001058, 8)` | `(unique, 0x10001050, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x4cfb1c` | **PTRSUB** | `(unique, 0x10001060, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x4cfb1c` | **PTRADD** | `(unique, 0x10001068, 8)` | `(unique, 0x10001060, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x4cfb1c` | **PTRSUB** | `(unique, 0x10001070, 8)` | `(unique, 0x10001068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x4cfb1c` | **PTRSUB** | `(unique, 0x10001078, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x4cfb1c` | **PTRADD** | `(unique, 0x10001080, 8)` | `(unique, 0x10001078, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x4cfb1c` | **PTRSUB** | `(unique, 0x10001088, 8)` | `(unique, 0x10001080, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x4cfb20` | **PIECE** | `(ram, 0xa823e0, 8)` | `(ram, 0xa823e4, 4), (ram, 0xa823e0, 4)` | Concatenate two values into a larger one |
| 510 | `0x4cfb20` | **LOAD** | `(ram, 0xa823e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001040, 8)` | Load value from memory address |
| 511 | `0x4cfb20` | **LOAD** | `(ram, 0xa823e4, 4)` | `(const, 0x1b1, 4), (unique, 0x10001058, 8)` | Load value from memory address |
| 512 | `0x4cfb20` | **PIECE** | `(ram, 0xa823d8, 8)` | `(ram, 0xa823dc, 4), (ram, 0xa823d8, 4)` | Concatenate two values into a larger one |
| 513 | `0x4cfb20` | **LOAD** | `(ram, 0xa823d8, 4)` | `(const, 0x1b1, 4), (unique, 0x10001070, 8)` | Load value from memory address |
| 514 | `0x4cfb20` | **LOAD** | `(ram, 0xa823dc, 4)` | `(const, 0x1b1, 4), (unique, 0x10001088, 8)` | Load value from memory address |
| 515 | `0x4cfb24` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 516 | `0x4cfb24` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x4cfb24` | **PTRADD** | `(unique, 0x10000768, 8)` | `(unique, 0x100004a8, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x4cfb24` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000768, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x4cfb24` | **PTRSUB** | `(unique, 0x10001090, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x4cfb24` | **PTRADD** | `(unique, 0x10001098, 8)` | `(unique, 0x10001090, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x4cfb24` | **PTRSUB** | `(unique, 0x100010a0, 8)` | `(unique, 0x10001098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x4cfb24` | **PTRSUB** | `(unique, 0x100010a8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x4cfb24` | **PTRADD** | `(unique, 0x100010b0, 8)` | `(unique, 0x100010a8, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x4cfb24` | **PTRSUB** | `(unique, 0x100010b8, 8)` | `(unique, 0x100010b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x4cfb24` | **PTRSUB** | `(unique, 0x100010c0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x4cfb24` | **PTRADD** | `(unique, 0x100010c8, 8)` | `(unique, 0x100010c0, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x4cfb24` | **PTRSUB** | `(unique, 0x100010d0, 8)` | `(unique, 0x100010c8, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x4cfb24` | **PTRSUB** | `(unique, 0x100010d8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x4cfb24` | **PTRADD** | `(unique, 0x100010e0, 8)` | `(unique, 0x100010d8, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x4cfb24` | **PTRSUB** | `(unique, 0x100010e8, 8)` | `(unique, 0x100010e0, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x4cfb28` | **COPY** | `(ram, 0xa82410, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 532 | `0x4cfb28` | **PIECE** | `(ram, 0xa8240d, 3)` | `(ram, 0xa8240e, 2), (ram, 0xa8240d, 1)` | Concatenate two values into a larger one |
| 533 | `0x4cfb28` | **PIECE** | `(ram, 0xa8240c, 4)` | `(ram, 0xa8240d, 3), (ram, 0xa8240c, 1)` | Concatenate two values into a larger one |
| 534 | `0x4cfb28` | **PIECE** | `(ram, 0xa82408, 8)` | `(ram, 0xa8240c, 4), (ram, 0xa82408, 4)` | Concatenate two values into a larger one |
| 535 | `0x4cfb28` | **LOAD** | `(ram, 0xa82408, 4)` | `(const, 0x1b1, 4), (unique, 0x100010a0, 8)` | Load value from memory address |
| 536 | `0x4cfb28` | **LOAD** | `(ram, 0xa8240c, 1)` | `(const, 0x1b1, 4), (unique, 0x100010b8, 8)` | Load value from memory address |
| 537 | `0x4cfb28` | **LOAD** | `(ram, 0xa8240d, 1)` | `(const, 0x1b1, 4), (unique, 0x100010d0, 8)` | Load value from memory address |
| 538 | `0x4cfb28` | **LOAD** | `(ram, 0xa8240e, 2)` | `(const, 0x1b1, 4), (unique, 0x100011b0, 8)` | Load value from memory address |
| 539 | `0x4cfb28` | **CAST** | `(unique, 0x100011b0, 8)` | `(unique, 0x100010e8, 8)` | Type cast without changing bit representation |
| 540 | `0x4cfb2c` | **PTRSUB** | `(unique, 0x100010f0, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x4cfb2c` | **PTRADD** | `(unique, 0x100010f8, 8)` | `(unique, 0x100010f0, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x4cfb2c` | **PTRSUB** | `(unique, 0x10001100, 8)` | `(unique, 0x100010f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x4cfb2c` | **PTRSUB** | `(unique, 0x10001108, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x4cfb2c` | **PTRADD** | `(unique, 0x10001110, 8)` | `(unique, 0x10001108, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x4cfb2c` | **PTRSUB** | `(unique, 0x10001118, 8)` | `(unique, 0x10001110, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x4cfb2c` | **PTRSUB** | `(unique, 0x10001120, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x4cfb2c` | **PTRADD** | `(unique, 0x10001128, 8)` | `(unique, 0x10001120, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x4cfb2c` | **PTRSUB** | `(unique, 0x10001130, 8)` | `(unique, 0x10001128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x4cfb2c` | **PTRSUB** | `(unique, 0x10001138, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x4cfb2c` | **PTRADD** | `(unique, 0x10001140, 8)` | `(unique, 0x10001138, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x4cfb2c` | **PTRSUB** | `(unique, 0x10001148, 8)` | `(unique, 0x10001140, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x4cfb30` | **PIECE** | `(ram, 0xa82400, 8)` | `(ram, 0xa82404, 4), (ram, 0xa82400, 4)` | Concatenate two values into a larger one |
| 553 | `0x4cfb30` | **LOAD** | `(ram, 0xa82400, 4)` | `(const, 0x1b1, 4), (unique, 0x10001100, 8)` | Load value from memory address |
| 554 | `0x4cfb30` | **LOAD** | `(ram, 0xa82404, 4)` | `(const, 0x1b1, 4), (unique, 0x10001118, 8)` | Load value from memory address |
| 555 | `0x4cfb30` | **PIECE** | `(ram, 0xa823f8, 8)` | `(ram, 0xa823fc, 4), (ram, 0xa823f8, 4)` | Concatenate two values into a larger one |
| 556 | `0x4cfb30` | **LOAD** | `(ram, 0xa823f8, 4)` | `(const, 0x1b1, 4), (unique, 0x10001130, 8)` | Load value from memory address |
| 557 | `0x4cfb30` | **LOAD** | `(ram, 0xa823fc, 4)` | `(const, 0x1b1, 4), (unique, 0x10001148, 8)` | Load value from memory address |
| 558 | `0x4cfb34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 559 | `0x4cfb34` | **COPY** | `(ram, 0xa82278, 8)` | `(ram, 0xa82278, 8)` | Direct copy/assignment of a value |
| 560 | `0x4cfb34` | **COPY** | `(ram, 0xa82280, 8)` | `(ram, 0xa82280, 8)` | Direct copy/assignment of a value |
| 561 | `0x4cfb34` | **COPY** | `(ram, 0xa82288, 8)` | `(ram, 0xa82288, 8)` | Direct copy/assignment of a value |
| 562 | `0x4cfb34` | **COPY** | `(ram, 0xa82290, 8)` | `(ram, 0xa82290, 8)` | Direct copy/assignment of a value |
| 563 | `0x4cfb34` | **COPY** | `(ram, 0xa82298, 8)` | `(ram, 0xa82298, 8)` | Direct copy/assignment of a value |
| 564 | `0x4cfb34` | **COPY** | `(ram, 0xa822a0, 8)` | `(ram, 0xa822a0, 8)` | Direct copy/assignment of a value |
| 565 | `0x4cfb34` | **COPY** | `(ram, 0xa822a8, 8)` | `(ram, 0xa822a8, 8)` | Direct copy/assignment of a value |
| 566 | `0x4cfb34` | **COPY** | `(ram, 0xa822b0, 8)` | `(ram, 0xa822b0, 8)` | Direct copy/assignment of a value |
| 567 | `0x4cfb34` | **COPY** | `(ram, 0xa822b8, 8)` | `(ram, 0xa822b8, 8)` | Direct copy/assignment of a value |
| 568 | `0x4cfb34` | **COPY** | `(ram, 0xa822c0, 8)` | `(ram, 0xa822c0, 8)` | Direct copy/assignment of a value |
| 569 | `0x4cfb34` | **COPY** | `(ram, 0xa822c8, 8)` | `(ram, 0xa822c8, 8)` | Direct copy/assignment of a value |
| 570 | `0x4cfb34` | **COPY** | `(ram, 0xa822d0, 8)` | `(ram, 0xa822d0, 8)` | Direct copy/assignment of a value |
| 571 | `0x4cfb34` | **COPY** | `(ram, 0xa822d8, 8)` | `(ram, 0xa822d8, 8)` | Direct copy/assignment of a value |
| 572 | `0x4cfb34` | **COPY** | `(ram, 0xa822e0, 8)` | `(ram, 0xa822e0, 8)` | Direct copy/assignment of a value |
| 573 | `0x4cfb34` | **COPY** | `(ram, 0xa822e8, 8)` | `(ram, 0xa822e8, 8)` | Direct copy/assignment of a value |
| 574 | `0x4cfb34` | **COPY** | `(ram, 0xa822f0, 8)` | `(ram, 0xa822f0, 8)` | Direct copy/assignment of a value |
| 575 | `0x4cfb34` | **COPY** | `(ram, 0xa822f8, 8)` | `(ram, 0xa822f8, 8)` | Direct copy/assignment of a value |
| 576 | `0x4cfb34` | **COPY** | `(ram, 0xa82300, 8)` | `(ram, 0xa82300, 8)` | Direct copy/assignment of a value |
| 577 | `0x4cfb34` | **COPY** | `(ram, 0xa82308, 8)` | `(ram, 0xa82308, 8)` | Direct copy/assignment of a value |
| 578 | `0x4cfb34` | **COPY** | `(ram, 0xa82310, 8)` | `(ram, 0xa82310, 8)` | Direct copy/assignment of a value |
| 579 | `0x4cfb34` | **COPY** | `(ram, 0xa82318, 8)` | `(ram, 0xa82318, 8)` | Direct copy/assignment of a value |
| 580 | `0x4cfb34` | **COPY** | `(ram, 0xa82320, 8)` | `(ram, 0xa82320, 8)` | Direct copy/assignment of a value |
| 581 | `0x4cfb34` | **COPY** | `(ram, 0xa82328, 8)` | `(ram, 0xa82328, 8)` | Direct copy/assignment of a value |
| 582 | `0x4cfb34` | **COPY** | `(ram, 0xa82330, 8)` | `(ram, 0xa82330, 8)` | Direct copy/assignment of a value |
| 583 | `0x4cfb34` | **COPY** | `(ram, 0xa82338, 8)` | `(ram, 0xa82338, 8)` | Direct copy/assignment of a value |
| 584 | `0x4cfb34` | **COPY** | `(ram, 0xa82340, 8)` | `(ram, 0xa82340, 8)` | Direct copy/assignment of a value |
| 585 | `0x4cfb34` | **COPY** | `(ram, 0xa82348, 8)` | `(ram, 0xa82348, 8)` | Direct copy/assignment of a value |
| 586 | `0x4cfb34` | **COPY** | `(ram, 0xa82350, 8)` | `(ram, 0xa82350, 8)` | Direct copy/assignment of a value |
| 587 | `0x4cfb34` | **COPY** | `(ram, 0xa82358, 8)` | `(ram, 0xa82358, 8)` | Direct copy/assignment of a value |
| 588 | `0x4cfb34` | **COPY** | `(ram, 0xa82360, 8)` | `(ram, 0xa82360, 8)` | Direct copy/assignment of a value |
| 589 | `0x4cfb34` | **COPY** | `(ram, 0xa82368, 8)` | `(ram, 0xa82368, 8)` | Direct copy/assignment of a value |
| 590 | `0x4cfb34` | **COPY** | `(ram, 0xa82370, 8)` | `(ram, 0xa82370, 8)` | Direct copy/assignment of a value |
| 591 | `0x4cfb34` | **COPY** | `(ram, 0xa82378, 8)` | `(ram, 0xa82378, 8)` | Direct copy/assignment of a value |
| 592 | `0x4cfb34` | **COPY** | `(ram, 0xa82380, 8)` | `(ram, 0xa82380, 8)` | Direct copy/assignment of a value |
| 593 | `0x4cfb34` | **COPY** | `(ram, 0xa82388, 8)` | `(ram, 0xa82388, 8)` | Direct copy/assignment of a value |
| 594 | `0x4cfb34` | **COPY** | `(ram, 0xa82390, 8)` | `(ram, 0xa82390, 8)` | Direct copy/assignment of a value |
| 595 | `0x4cfb34` | **COPY** | `(ram, 0xa82398, 8)` | `(ram, 0xa82398, 8)` | Direct copy/assignment of a value |
| 596 | `0x4cfb34` | **COPY** | `(ram, 0xa823a0, 8)` | `(ram, 0xa823a0, 8)` | Direct copy/assignment of a value |
| 597 | `0x4cfb34` | **COPY** | `(ram, 0xa823a8, 8)` | `(ram, 0xa823a8, 8)` | Direct copy/assignment of a value |
| 598 | `0x4cfb34` | **COPY** | `(ram, 0xa823b0, 8)` | `(ram, 0xa823b0, 8)` | Direct copy/assignment of a value |
| 599 | `0x4cfb34` | **COPY** | `(ram, 0xa823b8, 8)` | `(ram, 0xa823b8, 8)` | Direct copy/assignment of a value |
| 600 | `0x4cfb34` | **COPY** | `(ram, 0xa823c0, 8)` | `(ram, 0xa823c0, 8)` | Direct copy/assignment of a value |
| 601 | `0x4cfb34` | **COPY** | `(ram, 0xa823c8, 8)` | `(ram, 0xa823c8, 8)` | Direct copy/assignment of a value |
| 602 | `0x4cfb34` | **COPY** | `(ram, 0xa823d0, 8)` | `(ram, 0xa823d0, 8)` | Direct copy/assignment of a value |
| 603 | `0x4cfb34` | **COPY** | `(ram, 0xa823d8, 8)` | `(ram, 0xa823d8, 8)` | Direct copy/assignment of a value |
| 604 | `0x4cfb34` | **COPY** | `(ram, 0xa823e0, 8)` | `(ram, 0xa823e0, 8)` | Direct copy/assignment of a value |
| 605 | `0x4cfb34` | **COPY** | `(ram, 0xa823e8, 8)` | `(ram, 0xa823e8, 8)` | Direct copy/assignment of a value |
| 606 | `0x4cfb34` | **COPY** | `(ram, 0xa823f0, 8)` | `(ram, 0xa823f0, 8)` | Direct copy/assignment of a value |
| 607 | `0x4cfb34` | **COPY** | `(ram, 0xa823f8, 8)` | `(ram, 0xa823f8, 8)` | Direct copy/assignment of a value |
| 608 | `0x4cfb34` | **COPY** | `(ram, 0xa82400, 8)` | `(ram, 0xa82400, 8)` | Direct copy/assignment of a value |
| 609 | `0x4cfb34` | **COPY** | `(ram, 0xa82408, 8)` | `(ram, 0xa82408, 8)` | Direct copy/assignment of a value |
| 610 | `0x4cfb34` | **COPY** | `(ram, 0xa82410, 8)` | `(ram, 0xa82410, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 371 | 1034 | 663 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 117

## Decompiler AST

Nodes: 1224 | Edges: 1223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cfa5c | — |
| stmt_0 | StmtNode | load | 0x4cfa60 | 0 |
| expr_1 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cfa60 | 1 |
| expr_3 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cfa60 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (unique, 0x100001b0, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cfa60 | 3 |
| expr_7 | ExprNode | (unique, 0x10000790, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cfa60 | 4 |
| expr_9 | ExprNode | (unique, 0x10000798, 8) (unique, 0x10000790, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_10 | StmtNode | assignment | 0x4cfa60 | 5 |
| expr_11 | ExprNode | (unique, 0x100007a0, 8) (unique, 0x10000798, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cfa60 | 6 |
| expr_13 | ExprNode | (unique, 0x100007a8, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cfa60 | 7 |
| expr_15 | ExprNode | (unique, 0x100007b0, 8) (unique, 0x100007a8, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_16 | StmtNode | assignment | 0x4cfa60 | 8 |
| expr_17 | ExprNode | (unique, 0x100007b8, 8) (unique, 0x100007b0, 8), (const, 0x14, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cfa60 | 9 |
| expr_19 | ExprNode | (unique, 0x100007c0, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cfa60 | 10 |
| expr_21 | ExprNode | (unique, 0x100007c8, 8) (unique, 0x100007c0, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_22 | StmtNode | assignment | 0x4cfa60 | 11 |
| expr_23 | ExprNode | (unique, 0x100007d0, 8) (unique, 0x100007c8, 8), (const, 0x15, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cfa60 | 12 |
| expr_25 | ExprNode | (unique, 0x100007d8, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cfa60 | 13 |
| expr_27 | ExprNode | (unique, 0x100007e0, 8) (unique, 0x100007d8, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_28 | StmtNode | assignment | 0x4cfa60 | 14 |
| expr_29 | ExprNode | (unique, 0x100007e8, 8) (unique, 0x100007e0, 8), (const, 0x16, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cfa68 | 15 |
| expr_31 | ExprNode | (ram, 0xa82290, 8) (register, 0x5008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cfa68 | 16 |
| expr_33 | ExprNode | (ram, 0xa8228d, 3) (ram, 0xa8228e, 2), (ram, 0xa8228d, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cfa68 | 17 |
| expr_35 | ExprNode | (ram, 0xa8228c, 4) (ram, 0xa8228d, 3), (ram, 0xa8228c, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cfa68 | 18 |
| expr_37 | ExprNode | (ram, 0xa82288, 8) (ram, 0xa8228c, 4), (ram, 0xa82288, 4) | — | — |
| stmt_38 | StmtNode | load | 0x4cfa68 | 19 |
| expr_39 | ExprNode | (ram, 0xa82288, 4) (const, 0x1b1, 4), (unique, 0x100007a0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4cfa68 | 20 |
| expr_41 | ExprNode | (ram, 0xa8228c, 1) (const, 0x1b1, 4), (unique, 0x100007b8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4cfa68 | 21 |
| expr_43 | ExprNode | (ram, 0xa8228d, 1) (const, 0x1b1, 4), (unique, 0x100007d0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4cfa68 | 22 |
| expr_45 | ExprNode | (ram, 0xa8228e, 2) (const, 0x1b1, 4), (unique, 0x10001150, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cfa68 | 23 |
| expr_47 | ExprNode | (unique, 0x10001150, 8) (unique, 0x100007e8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cfa6c | 24 |
| expr_49 | ExprNode | (unique, 0x100007f0, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cfa6c | 25 |
| expr_51 | ExprNode | (unique, 0x100007f8, 8) (unique, 0x100007f0, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_52 | StmtNode | assignment | 0x4cfa6c | 26 |
| expr_53 | ExprNode | (unique, 0x10000800, 8) (unique, 0x100007f8, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cfa6c | 27 |
| expr_55 | ExprNode | (unique, 0x10000808, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cfa6c | 28 |
| expr_57 | ExprNode | (unique, 0x10000810, 8) (unique, 0x10000808, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_58 | StmtNode | assignment | 0x4cfa6c | 29 |
| expr_59 | ExprNode | (unique, 0x10000818, 8) (unique, 0x10000810, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cfa6c | 30 |
| expr_61 | ExprNode | (unique, 0x10000820, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cfa6c | 31 |
| expr_63 | ExprNode | (unique, 0x10000828, 8) (unique, 0x10000820, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_64 | StmtNode | assignment | 0x4cfa6c | 32 |
| expr_65 | ExprNode | (unique, 0x10000830, 8) (unique, 0x10000828, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cfa6c | 33 |
| expr_67 | ExprNode | (unique, 0x10000838, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cfa6c | 34 |
| expr_69 | ExprNode | (unique, 0x10000840, 8) (unique, 0x10000838, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_70 | StmtNode | assignment | 0x4cfa6c | 35 |
| expr_71 | ExprNode | (unique, 0x10000848, 8) (unique, 0x10000840, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cfa70 | 36 |
| expr_73 | ExprNode | (ram, 0xa82280, 8) (ram, 0xa82284, 4), (ram, 0xa82280, 4) | — | — |
| stmt_74 | StmtNode | load | 0x4cfa70 | 37 |
| expr_75 | ExprNode | (ram, 0xa82280, 4) (const, 0x1b1, 4), (unique, 0x10000800, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4cfa70 | 38 |
| expr_77 | ExprNode | (ram, 0xa82284, 4) (const, 0x1b1, 4), (unique, 0x10000818, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cfa70 | 39 |
| expr_79 | ExprNode | (ram, 0xa82278, 8) (ram, 0xa8227c, 4), (ram, 0xa82278, 4) | — | — |
| stmt_80 | StmtNode | load | 0x4cfa70 | 40 |
| expr_81 | ExprNode | (ram, 0xa82278, 4) (const, 0x1b1, 4), (unique, 0x10000830, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4cfa70 | 41 |
| expr_83 | ExprNode | (ram, 0xa8227c, 4) (const, 0x1b1, 4), (unique, 0x10000848, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4cfa74 | 42 |
| expr_85 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cfa74 | 43 |
| expr_87 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cfa74 | 44 |
| expr_89 | ExprNode | (unique, 0x10000500, 8) (unique, 0x100001e8, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_90 | StmtNode | assignment | 0x4cfa74 | 45 |
| expr_91 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000500, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cfa74 | 46 |
| expr_93 | ExprNode | (unique, 0x10000850, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cfa74 | 47 |
| expr_95 | ExprNode | (unique, 0x10000858, 8) (unique, 0x10000850, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_96 | StmtNode | assignment | 0x4cfa74 | 48 |
| expr_97 | ExprNode | (unique, 0x10000860, 8) (unique, 0x10000858, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cfa74 | 49 |
| expr_99 | ExprNode | (unique, 0x10000868, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cfa74 | 50 |
| expr_101 | ExprNode | (unique, 0x10000870, 8) (unique, 0x10000868, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_102 | StmtNode | assignment | 0x4cfa74 | 51 |
| expr_103 | ExprNode | (unique, 0x10000878, 8) (unique, 0x10000870, 8), (const, 0x14, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cfa74 | 52 |
| expr_105 | ExprNode | (unique, 0x10000880, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cfa74 | 53 |
| expr_107 | ExprNode | (unique, 0x10000888, 8) (unique, 0x10000880, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_108 | StmtNode | assignment | 0x4cfa74 | 54 |
| expr_109 | ExprNode | (unique, 0x10000890, 8) (unique, 0x10000888, 8), (const, 0x15, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cfa74 | 55 |
| expr_111 | ExprNode | (unique, 0x10000898, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cfa74 | 56 |
| expr_113 | ExprNode | (unique, 0x100008a0, 8) (unique, 0x10000898, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_114 | StmtNode | assignment | 0x4cfa74 | 57 |
| expr_115 | ExprNode | (unique, 0x100008a8, 8) (unique, 0x100008a0, 8), (const, 0x16, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cfa78 | 58 |
| expr_117 | ExprNode | (ram, 0xa822b0, 8) (register, 0x5008, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4cfa78 | 59 |
| expr_119 | ExprNode | (ram, 0xa822ad, 3) (ram, 0xa822ae, 2), (ram, 0xa822ad, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4cfa78 | 60 |
| expr_121 | ExprNode | (ram, 0xa822ac, 4) (ram, 0xa822ad, 3), (ram, 0xa822ac, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cfa78 | 61 |
| expr_123 | ExprNode | (ram, 0xa822a8, 8) (ram, 0xa822ac, 4), (ram, 0xa822a8, 4) | — | — |
| stmt_124 | StmtNode | load | 0x4cfa78 | 62 |
| expr_125 | ExprNode | (ram, 0xa822a8, 4) (const, 0x1b1, 4), (unique, 0x10000860, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4cfa78 | 63 |
| expr_127 | ExprNode | (ram, 0xa822ac, 1) (const, 0x1b1, 4), (unique, 0x10000878, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4cfa78 | 64 |
| expr_129 | ExprNode | (ram, 0xa822ad, 1) (const, 0x1b1, 4), (unique, 0x10000890, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4cfa78 | 65 |
| expr_131 | ExprNode | (ram, 0xa822ae, 2) (const, 0x1b1, 4), (unique, 0x10001158, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4cfa78 | 66 |
| expr_133 | ExprNode | (unique, 0x10001158, 8) (unique, 0x100008a8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cfa7c | 67 |
| expr_135 | ExprNode | (unique, 0x100008b0, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4cfa7c | 68 |
| expr_137 | ExprNode | (unique, 0x100008b8, 8) (unique, 0x100008b0, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_138 | StmtNode | assignment | 0x4cfa7c | 69 |
| expr_139 | ExprNode | (unique, 0x100008c0, 8) (unique, 0x100008b8, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4cfa7c | 70 |
| expr_141 | ExprNode | (unique, 0x100008c8, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4cfa7c | 71 |
| expr_143 | ExprNode | (unique, 0x100008d0, 8) (unique, 0x100008c8, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_144 | StmtNode | assignment | 0x4cfa7c | 72 |
| expr_145 | ExprNode | (unique, 0x100008d8, 8) (unique, 0x100008d0, 8), (const, 0xc, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4cfa7c | 73 |
| expr_147 | ExprNode | (unique, 0x100008e0, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4cfa7c | 74 |
| expr_149 | ExprNode | (unique, 0x100008e8, 8) (unique, 0x100008e0, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_150 | StmtNode | assignment | 0x4cfa7c | 75 |
| expr_151 | ExprNode | (unique, 0x100008f0, 8) (unique, 0x100008e8, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4cfa7c | 76 |
| expr_153 | ExprNode | (unique, 0x100008f8, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4cfa7c | 77 |
| expr_155 | ExprNode | (unique, 0x10000900, 8) (unique, 0x100008f8, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_156 | StmtNode | assignment | 0x4cfa7c | 78 |
| expr_157 | ExprNode | (unique, 0x10000908, 8) (unique, 0x10000900, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4cfa80 | 79 |
| expr_159 | ExprNode | (ram, 0xa822a0, 8) (ram, 0xa822a4, 4), (ram, 0xa822a0, 4) | — | — |
| stmt_160 | StmtNode | load | 0x4cfa80 | 80 |
| expr_161 | ExprNode | (ram, 0xa822a0, 4) (const, 0x1b1, 4), (unique, 0x100008c0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4cfa80 | 81 |
| expr_163 | ExprNode | (ram, 0xa822a4, 4) (const, 0x1b1, 4), (unique, 0x100008d8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4cfa80 | 82 |
| expr_165 | ExprNode | (ram, 0xa82298, 8) (ram, 0xa8229c, 4), (ram, 0xa82298, 4) | — | — |
| stmt_166 | StmtNode | load | 0x4cfa80 | 83 |
| expr_167 | ExprNode | (ram, 0xa82298, 4) (const, 0x1b1, 4), (unique, 0x100008f0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x4cfa80 | 84 |
| expr_169 | ExprNode | (ram, 0xa8229c, 4) (const, 0x1b1, 4), (unique, 0x10000908, 8) | — | — |
| stmt_170 | StmtNode | load | 0x4cfa84 | 85 |
| expr_171 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4cfa84 | 86 |
| expr_173 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4cfa84 | 87 |
| expr_175 | ExprNode | (unique, 0x10000538, 8) (unique, 0x10000228, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_176 | StmtNode | assignment | 0x4cfa84 | 88 |
| expr_177 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000538, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4cfa84 | 89 |
| expr_179 | ExprNode | (unique, 0x10000910, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4cfa84 | 90 |
| expr_181 | ExprNode | (unique, 0x10000918, 8) (unique, 0x10000910, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_182 | StmtNode | assignment | 0x4cfa84 | 91 |
| expr_183 | ExprNode | (unique, 0x10000920, 8) (unique, 0x10000918, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4cfa84 | 92 |
| expr_185 | ExprNode | (unique, 0x10000928, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4cfa84 | 93 |
| expr_187 | ExprNode | (unique, 0x10000930, 8) (unique, 0x10000928, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_188 | StmtNode | assignment | 0x4cfa84 | 94 |
| expr_189 | ExprNode | (unique, 0x10000938, 8) (unique, 0x10000930, 8), (const, 0x14, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4cfa84 | 95 |
| expr_191 | ExprNode | (unique, 0x10000940, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4cfa84 | 96 |
| expr_193 | ExprNode | (unique, 0x10000948, 8) (unique, 0x10000940, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_194 | StmtNode | assignment | 0x4cfa84 | 97 |
| expr_195 | ExprNode | (unique, 0x10000950, 8) (unique, 0x10000948, 8), (const, 0x15, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4cfa84 | 98 |
| expr_197 | ExprNode | (unique, 0x10000958, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4cfa84 | 99 |
| expr_199 | ExprNode | (unique, 0x10000960, 8) (unique, 0x10000958, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_200 | StmtNode | assignment | 0x4cfa84 | 100 |
| expr_201 | ExprNode | (unique, 0x10000968, 8) (unique, 0x10000960, 8), (const, 0x16, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4cfa88 | 101 |
| expr_203 | ExprNode | (ram, 0xa822d0, 8) (register, 0x5008, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4cfa88 | 102 |
| expr_205 | ExprNode | (ram, 0xa822cd, 3) (ram, 0xa822ce, 2), (ram, 0xa822cd, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4cfa88 | 103 |
| expr_207 | ExprNode | (ram, 0xa822cc, 4) (ram, 0xa822cd, 3), (ram, 0xa822cc, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4cfa88 | 104 |
| expr_209 | ExprNode | (ram, 0xa822c8, 8) (ram, 0xa822cc, 4), (ram, 0xa822c8, 4) | — | — |
| stmt_210 | StmtNode | load | 0x4cfa88 | 105 |
| expr_211 | ExprNode | (ram, 0xa822c8, 4) (const, 0x1b1, 4), (unique, 0x10000920, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4cfa88 | 106 |
| expr_213 | ExprNode | (ram, 0xa822cc, 1) (const, 0x1b1, 4), (unique, 0x10000938, 8) | — | — |
| stmt_214 | StmtNode | load | 0x4cfa88 | 107 |
| expr_215 | ExprNode | (ram, 0xa822cd, 1) (const, 0x1b1, 4), (unique, 0x10000950, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4cfa88 | 108 |
| expr_217 | ExprNode | (ram, 0xa822ce, 2) (const, 0x1b1, 4), (unique, 0x10001160, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4cfa88 | 109 |
| expr_219 | ExprNode | (unique, 0x10001160, 8) (unique, 0x10000968, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4cfa8c | 110 |
| expr_221 | ExprNode | (unique, 0x10000970, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4cfa8c | 111 |
| expr_223 | ExprNode | (unique, 0x10000978, 8) (unique, 0x10000970, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_224 | StmtNode | assignment | 0x4cfa8c | 112 |
| expr_225 | ExprNode | (unique, 0x10000980, 8) (unique, 0x10000978, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4cfa8c | 113 |
| expr_227 | ExprNode | (unique, 0x10000988, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4cfa8c | 114 |
| expr_229 | ExprNode | (unique, 0x10000990, 8) (unique, 0x10000988, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_230 | StmtNode | assignment | 0x4cfa8c | 115 |
| expr_231 | ExprNode | (unique, 0x10000998, 8) (unique, 0x10000990, 8), (const, 0xc, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4cfa8c | 116 |
| expr_233 | ExprNode | (unique, 0x100009a0, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4cfa8c | 117 |
| expr_235 | ExprNode | (unique, 0x100009a8, 8) (unique, 0x100009a0, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_236 | StmtNode | assignment | 0x4cfa8c | 118 |
| expr_237 | ExprNode | (unique, 0x100009b0, 8) (unique, 0x100009a8, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4cfa8c | 119 |
| expr_239 | ExprNode | (unique, 0x100009b8, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4cfa8c | 120 |
| expr_241 | ExprNode | (unique, 0x100009c0, 8) (unique, 0x100009b8, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_242 | StmtNode | assignment | 0x4cfa8c | 121 |
| expr_243 | ExprNode | (unique, 0x100009c8, 8) (unique, 0x100009c0, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4cfa90 | 122 |
| expr_245 | ExprNode | (ram, 0xa822c0, 8) (ram, 0xa822c4, 4), (ram, 0xa822c0, 4) | — | — |
| stmt_246 | StmtNode | load | 0x4cfa90 | 123 |
| expr_247 | ExprNode | (ram, 0xa822c0, 4) (const, 0x1b1, 4), (unique, 0x10000980, 8) | — | — |
| stmt_248 | StmtNode | load | 0x4cfa90 | 124 |
| expr_249 | ExprNode | (ram, 0xa822c4, 4) (const, 0x1b1, 4), (unique, 0x10000998, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4cfa90 | 125 |
| expr_251 | ExprNode | (ram, 0xa822b8, 8) (ram, 0xa822bc, 4), (ram, 0xa822b8, 4) | — | — |
| stmt_252 | StmtNode | load | 0x4cfa90 | 126 |
| expr_253 | ExprNode | (ram, 0xa822b8, 4) (const, 0x1b1, 4), (unique, 0x100009b0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x4cfa90 | 127 |
| expr_255 | ExprNode | (ram, 0xa822bc, 4) (const, 0x1b1, 4), (unique, 0x100009c8, 8) | — | — |
| stmt_256 | StmtNode | load | 0x4cfa94 | 128 |
| expr_257 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4cfa94 | 129 |
| expr_259 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4cfa94 | 130 |
| expr_261 | ExprNode | (unique, 0x10000570, 8) (unique, 0x10000268, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_262 | StmtNode | assignment | 0x4cfa94 | 131 |
| expr_263 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000570, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4cfa94 | 132 |
| expr_265 | ExprNode | (unique, 0x100009d0, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4cfa94 | 133 |
| expr_267 | ExprNode | (unique, 0x100009d8, 8) (unique, 0x100009d0, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_268 | StmtNode | assignment | 0x4cfa94 | 134 |
| expr_269 | ExprNode | (unique, 0x100009e0, 8) (unique, 0x100009d8, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4cfa94 | 135 |
| expr_271 | ExprNode | (unique, 0x100009e8, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4cfa94 | 136 |
| expr_273 | ExprNode | (unique, 0x100009f0, 8) (unique, 0x100009e8, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_274 | StmtNode | assignment | 0x4cfa94 | 137 |
| expr_275 | ExprNode | (unique, 0x100009f8, 8) (unique, 0x100009f0, 8), (const, 0x14, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4cfa94 | 138 |
| expr_277 | ExprNode | (unique, 0x10000a00, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4cfa94 | 139 |
| expr_279 | ExprNode | (unique, 0x10000a08, 8) (unique, 0x10000a00, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_280 | StmtNode | assignment | 0x4cfa94 | 140 |
| expr_281 | ExprNode | (unique, 0x10000a10, 8) (unique, 0x10000a08, 8), (const, 0x15, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4cfa94 | 141 |
| expr_283 | ExprNode | (unique, 0x10000a18, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4cfa94 | 142 |
| expr_285 | ExprNode | (unique, 0x10000a20, 8) (unique, 0x10000a18, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_286 | StmtNode | assignment | 0x4cfa94 | 143 |
| expr_287 | ExprNode | (unique, 0x10000a28, 8) (unique, 0x10000a20, 8), (const, 0x16, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4cfa98 | 144 |
| expr_289 | ExprNode | (ram, 0xa822f0, 8) (register, 0x5008, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4cfa98 | 145 |
| expr_291 | ExprNode | (ram, 0xa822ed, 3) (ram, 0xa822ee, 2), (ram, 0xa822ed, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x4cfa98 | 146 |
| expr_293 | ExprNode | (ram, 0xa822ec, 4) (ram, 0xa822ed, 3), (ram, 0xa822ec, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x4cfa98 | 147 |
| expr_295 | ExprNode | (ram, 0xa822e8, 8) (ram, 0xa822ec, 4), (ram, 0xa822e8, 4) | — | — |
| stmt_296 | StmtNode | load | 0x4cfa98 | 148 |
| expr_297 | ExprNode | (ram, 0xa822e8, 4) (const, 0x1b1, 4), (unique, 0x100009e0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x4cfa98 | 149 |
| expr_299 | ExprNode | (ram, 0xa822ec, 1) (const, 0x1b1, 4), (unique, 0x100009f8, 8) | — | — |
| stmt_300 | StmtNode | load | 0x4cfa98 | 150 |
| expr_301 | ExprNode | (ram, 0xa822ed, 1) (const, 0x1b1, 4), (unique, 0x10000a10, 8) | — | — |
| stmt_302 | StmtNode | load | 0x4cfa98 | 151 |
| expr_303 | ExprNode | (ram, 0xa822ee, 2) (const, 0x1b1, 4), (unique, 0x10001168, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4cfa98 | 152 |
| expr_305 | ExprNode | (unique, 0x10001168, 8) (unique, 0x10000a28, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4cfa9c | 153 |
| expr_307 | ExprNode | (unique, 0x10000a30, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4cfa9c | 154 |
| expr_309 | ExprNode | (unique, 0x10000a38, 8) (unique, 0x10000a30, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_310 | StmtNode | assignment | 0x4cfa9c | 155 |
| expr_311 | ExprNode | (unique, 0x10000a40, 8) (unique, 0x10000a38, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4cfa9c | 156 |
| expr_313 | ExprNode | (unique, 0x10000a48, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4cfa9c | 157 |
| expr_315 | ExprNode | (unique, 0x10000a50, 8) (unique, 0x10000a48, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_316 | StmtNode | assignment | 0x4cfa9c | 158 |
| expr_317 | ExprNode | (unique, 0x10000a58, 8) (unique, 0x10000a50, 8), (const, 0xc, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4cfa9c | 159 |
| expr_319 | ExprNode | (unique, 0x10000a60, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4cfa9c | 160 |
| expr_321 | ExprNode | (unique, 0x10000a68, 8) (unique, 0x10000a60, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_322 | StmtNode | assignment | 0x4cfa9c | 161 |
| expr_323 | ExprNode | (unique, 0x10000a70, 8) (unique, 0x10000a68, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4cfa9c | 162 |
| expr_325 | ExprNode | (unique, 0x10000a78, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4cfa9c | 163 |
| expr_327 | ExprNode | (unique, 0x10000a80, 8) (unique, 0x10000a78, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_328 | StmtNode | assignment | 0x4cfa9c | 164 |
| expr_329 | ExprNode | (unique, 0x10000a88, 8) (unique, 0x10000a80, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4cfaa0 | 165 |
| expr_331 | ExprNode | (ram, 0xa822e0, 8) (ram, 0xa822e4, 4), (ram, 0xa822e0, 4) | — | — |
| stmt_332 | StmtNode | load | 0x4cfaa0 | 166 |
| expr_333 | ExprNode | (ram, 0xa822e0, 4) (const, 0x1b1, 4), (unique, 0x10000a40, 8) | — | — |
| stmt_334 | StmtNode | load | 0x4cfaa0 | 167 |
| expr_335 | ExprNode | (ram, 0xa822e4, 4) (const, 0x1b1, 4), (unique, 0x10000a58, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4cfaa0 | 168 |
| expr_337 | ExprNode | (ram, 0xa822d8, 8) (ram, 0xa822dc, 4), (ram, 0xa822d8, 4) | — | — |
| stmt_338 | StmtNode | load | 0x4cfaa0 | 169 |
| expr_339 | ExprNode | (ram, 0xa822d8, 4) (const, 0x1b1, 4), (unique, 0x10000a70, 8) | — | — |
| stmt_340 | StmtNode | load | 0x4cfaa0 | 170 |
| expr_341 | ExprNode | (ram, 0xa822dc, 4) (const, 0x1b1, 4), (unique, 0x10000a88, 8) | — | — |
| stmt_342 | StmtNode | load | 0x4cfaa4 | 171 |
| expr_343 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4cfaa4 | 172 |
| expr_345 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4cfaa4 | 173 |
| expr_347 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x100002a8, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_348 | StmtNode | assignment | 0x4cfaa4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000040, 8) (unique, 0x100005a8, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4cfaa4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000a90, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4cfaa4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000a98, 8) (unique, 0x10000a90, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_354 | StmtNode | assignment | 0x4cfaa4 | 177 |
| expr_355 | ExprNode | (unique, 0x10000aa0, 8) (unique, 0x10000a98, 8), (const, 0x10, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4cfaa4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000aa8, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4cfaa4 | 179 |
| expr_359 | ExprNode | (unique, 0x10000ab0, 8) (unique, 0x10000aa8, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_360 | StmtNode | assignment | 0x4cfaa4 | 180 |
| expr_361 | ExprNode | (unique, 0x10000ab8, 8) (unique, 0x10000ab0, 8), (const, 0x14, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4cfaa4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000ac0, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4cfaa4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000ac8, 8) (unique, 0x10000ac0, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_366 | StmtNode | assignment | 0x4cfaa4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000ad0, 8) (unique, 0x10000ac8, 8), (const, 0x15, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4cfaa4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000ad8, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4cfaa4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000ae0, 8) (unique, 0x10000ad8, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_372 | StmtNode | assignment | 0x4cfaa4 | 186 |
| expr_373 | ExprNode | (unique, 0x10000ae8, 8) (unique, 0x10000ae0, 8), (const, 0x16, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4cfaa8 | 187 |
| expr_375 | ExprNode | (ram, 0xa82310, 8) (register, 0x5008, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4cfaa8 | 188 |
| expr_377 | ExprNode | (ram, 0xa8230d, 3) (ram, 0xa8230e, 2), (ram, 0xa8230d, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4cfaa8 | 189 |
| expr_379 | ExprNode | (ram, 0xa8230c, 4) (ram, 0xa8230d, 3), (ram, 0xa8230c, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x4cfaa8 | 190 |
| expr_381 | ExprNode | (ram, 0xa82308, 8) (ram, 0xa8230c, 4), (ram, 0xa82308, 4) | — | — |
| stmt_382 | StmtNode | load | 0x4cfaa8 | 191 |
| expr_383 | ExprNode | (ram, 0xa82308, 4) (const, 0x1b1, 4), (unique, 0x10000aa0, 8) | — | — |
| stmt_384 | StmtNode | load | 0x4cfaa8 | 192 |
| expr_385 | ExprNode | (ram, 0xa8230c, 1) (const, 0x1b1, 4), (unique, 0x10000ab8, 8) | — | — |
| stmt_386 | StmtNode | load | 0x4cfaa8 | 193 |
| expr_387 | ExprNode | (ram, 0xa8230d, 1) (const, 0x1b1, 4), (unique, 0x10000ad0, 8) | — | — |
| stmt_388 | StmtNode | load | 0x4cfaa8 | 194 |
| expr_389 | ExprNode | (ram, 0xa8230e, 2) (const, 0x1b1, 4), (unique, 0x10001170, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4cfaa8 | 195 |
| expr_391 | ExprNode | (unique, 0x10001170, 8) (unique, 0x10000ae8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4cfaac | 196 |
| expr_393 | ExprNode | (unique, 0x10000af0, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4cfaac | 197 |
| expr_395 | ExprNode | (unique, 0x10000af8, 8) (unique, 0x10000af0, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_396 | StmtNode | assignment | 0x4cfaac | 198 |
| expr_397 | ExprNode | (unique, 0x10000b00, 8) (unique, 0x10000af8, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4cfaac | 199 |
| expr_399 | ExprNode | (unique, 0x10000b08, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4cfaac | 200 |
| expr_401 | ExprNode | (unique, 0x10000b10, 8) (unique, 0x10000b08, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_402 | StmtNode | assignment | 0x4cfaac | 201 |
| expr_403 | ExprNode | (unique, 0x10000b18, 8) (unique, 0x10000b10, 8), (const, 0xc, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4cfaac | 202 |
| expr_405 | ExprNode | (unique, 0x10000b20, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4cfaac | 203 |
| expr_407 | ExprNode | (unique, 0x10000b28, 8) (unique, 0x10000b20, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_408 | StmtNode | assignment | 0x4cfaac | 204 |
| expr_409 | ExprNode | (unique, 0x10000b30, 8) (unique, 0x10000b28, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4cfaac | 205 |
| expr_411 | ExprNode | (unique, 0x10000b38, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4cfaac | 206 |
| expr_413 | ExprNode | (unique, 0x10000b40, 8) (unique, 0x10000b38, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_414 | StmtNode | assignment | 0x4cfaac | 207 |
| expr_415 | ExprNode | (unique, 0x10000b48, 8) (unique, 0x10000b40, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4cfab0 | 208 |
| expr_417 | ExprNode | (ram, 0xa82300, 8) (ram, 0xa82304, 4), (ram, 0xa82300, 4) | — | — |
| stmt_418 | StmtNode | load | 0x4cfab0 | 209 |
| expr_419 | ExprNode | (ram, 0xa82300, 4) (const, 0x1b1, 4), (unique, 0x10000b00, 8) | — | — |
| stmt_420 | StmtNode | load | 0x4cfab0 | 210 |
| expr_421 | ExprNode | (ram, 0xa82304, 4) (const, 0x1b1, 4), (unique, 0x10000b18, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4cfab0 | 211 |
| expr_423 | ExprNode | (ram, 0xa822f8, 8) (ram, 0xa822fc, 4), (ram, 0xa822f8, 4) | — | — |
| stmt_424 | StmtNode | load | 0x4cfab0 | 212 |
| expr_425 | ExprNode | (ram, 0xa822f8, 4) (const, 0x1b1, 4), (unique, 0x10000b30, 8) | — | — |
| stmt_426 | StmtNode | load | 0x4cfab0 | 213 |
| expr_427 | ExprNode | (ram, 0xa822fc, 4) (const, 0x1b1, 4), (unique, 0x10000b48, 8) | — | — |
| stmt_428 | StmtNode | load | 0x4cfab4 | 214 |
| expr_429 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4cfab4 | 215 |
| expr_431 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4cfab4 | 216 |
| expr_433 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x100002e8, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_434 | StmtNode | assignment | 0x4cfab4 | 217 |
| expr_435 | ExprNode | (unique, 0x10000050, 8) (unique, 0x100005e0, 8), (const, 0x18, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4cfab4 | 218 |
| expr_437 | ExprNode | (unique, 0x10000b50, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4cfab4 | 219 |
| expr_439 | ExprNode | (unique, 0x10000b58, 8) (unique, 0x10000b50, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_440 | StmtNode | assignment | 0x4cfab4 | 220 |
| expr_441 | ExprNode | (unique, 0x10000b60, 8) (unique, 0x10000b58, 8), (const, 0x10, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4cfab4 | 221 |
| expr_443 | ExprNode | (unique, 0x10000b68, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4cfab4 | 222 |
| expr_445 | ExprNode | (unique, 0x10000b70, 8) (unique, 0x10000b68, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_446 | StmtNode | assignment | 0x4cfab4 | 223 |
| expr_447 | ExprNode | (unique, 0x10000b78, 8) (unique, 0x10000b70, 8), (const, 0x14, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4cfab4 | 224 |
| expr_449 | ExprNode | (unique, 0x10000b80, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4cfab4 | 225 |
| expr_451 | ExprNode | (unique, 0x10000b88, 8) (unique, 0x10000b80, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_452 | StmtNode | assignment | 0x4cfab4 | 226 |
| expr_453 | ExprNode | (unique, 0x10000b90, 8) (unique, 0x10000b88, 8), (const, 0x15, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4cfab4 | 227 |
| expr_455 | ExprNode | (unique, 0x10000b98, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4cfab4 | 228 |
| expr_457 | ExprNode | (unique, 0x10000ba0, 8) (unique, 0x10000b98, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_458 | StmtNode | assignment | 0x4cfab4 | 229 |
| expr_459 | ExprNode | (unique, 0x10000ba8, 8) (unique, 0x10000ba0, 8), (const, 0x16, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4cfab8 | 230 |
| expr_461 | ExprNode | (ram, 0xa82330, 8) (register, 0x5008, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4cfab8 | 231 |
| expr_463 | ExprNode | (ram, 0xa8232d, 3) (ram, 0xa8232e, 2), (ram, 0xa8232d, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x4cfab8 | 232 |
| expr_465 | ExprNode | (ram, 0xa8232c, 4) (ram, 0xa8232d, 3), (ram, 0xa8232c, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x4cfab8 | 233 |
| expr_467 | ExprNode | (ram, 0xa82328, 8) (ram, 0xa8232c, 4), (ram, 0xa82328, 4) | — | — |
| stmt_468 | StmtNode | load | 0x4cfab8 | 234 |
| expr_469 | ExprNode | (ram, 0xa82328, 4) (const, 0x1b1, 4), (unique, 0x10000b60, 8) | — | — |
| stmt_470 | StmtNode | load | 0x4cfab8 | 235 |
| expr_471 | ExprNode | (ram, 0xa8232c, 1) (const, 0x1b1, 4), (unique, 0x10000b78, 8) | — | — |
| stmt_472 | StmtNode | load | 0x4cfab8 | 236 |
| expr_473 | ExprNode | (ram, 0xa8232d, 1) (const, 0x1b1, 4), (unique, 0x10000b90, 8) | — | — |
| stmt_474 | StmtNode | load | 0x4cfab8 | 237 |
| expr_475 | ExprNode | (ram, 0xa8232e, 2) (const, 0x1b1, 4), (unique, 0x10001178, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x4cfab8 | 238 |
| expr_477 | ExprNode | (unique, 0x10001178, 8) (unique, 0x10000ba8, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x4cfabc | 239 |
| expr_479 | ExprNode | (unique, 0x10000bb0, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x4cfabc | 240 |
| expr_481 | ExprNode | (unique, 0x10000bb8, 8) (unique, 0x10000bb0, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_482 | StmtNode | assignment | 0x4cfabc | 241 |
| expr_483 | ExprNode | (unique, 0x10000bc0, 8) (unique, 0x10000bb8, 8), (const, 0x8, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x4cfabc | 242 |
| expr_485 | ExprNode | (unique, 0x10000bc8, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x4cfabc | 243 |
| expr_487 | ExprNode | (unique, 0x10000bd0, 8) (unique, 0x10000bc8, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_488 | StmtNode | assignment | 0x4cfabc | 244 |
| expr_489 | ExprNode | (unique, 0x10000bd8, 8) (unique, 0x10000bd0, 8), (const, 0xc, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x4cfabc | 245 |
| expr_491 | ExprNode | (unique, 0x10000be0, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x4cfabc | 246 |
| expr_493 | ExprNode | (unique, 0x10000be8, 8) (unique, 0x10000be0, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_494 | StmtNode | assignment | 0x4cfabc | 247 |
| expr_495 | ExprNode | (unique, 0x10000bf0, 8) (unique, 0x10000be8, 8), (const, 0x0, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x4cfabc | 248 |
| expr_497 | ExprNode | (unique, 0x10000bf8, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cfa60 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x4cfa60 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 2 | 0x4cfa60 | (unique, 0x10000000, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x18, 8)) | (unique, 0x10000000, 8) | (unique, 0x100001b0, 8), (const, 0x18, 8) | inferred |
| 3 | 0x4cfa60 | (unique, 0x10000790, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000790, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 4 | 0x4cfa60 | (unique, 0x10000798, 8) = ptradd((unique, 0x10000790, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10000798, 8) | (unique, 0x10000790, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 5 | 0x4cfa60 | (unique, 0x100007a0, 8) = ptrsub((unique, 0x10000798, 8), (const, 0x10, 8)) | (unique, 0x100007a0, 8) | (unique, 0x10000798, 8), (const, 0x10, 8) | inferred |
| 6 | 0x4cfa60 | (unique, 0x100007a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100007a8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 7 | 0x4cfa60 | (unique, 0x100007b0, 8) = ptradd((unique, 0x100007a8, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x100007b0, 8) | (unique, 0x100007a8, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 8 | 0x4cfa60 | (unique, 0x100007b8, 8) = ptrsub((unique, 0x100007b0, 8), (const, 0x14, 8)) | (unique, 0x100007b8, 8) | (unique, 0x100007b0, 8), (const, 0x14, 8) | inferred |
| 9 | 0x4cfa60 | (unique, 0x100007c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100007c0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 10 | 0x4cfa60 | (unique, 0x100007c8, 8) = ptradd((unique, 0x100007c0, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x100007c8, 8) | (unique, 0x100007c0, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 11 | 0x4cfa60 | (unique, 0x100007d0, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x15, 8)) | (unique, 0x100007d0, 8) | (unique, 0x100007c8, 8), (const, 0x15, 8) | inferred |
| 12 | 0x4cfa60 | (unique, 0x100007d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100007d8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 13 | 0x4cfa60 | (unique, 0x100007e0, 8) = ptradd((unique, 0x100007d8, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x100007e0, 8) | (unique, 0x100007d8, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 14 | 0x4cfa60 | (unique, 0x100007e8, 8) = ptrsub((unique, 0x100007e0, 8), (const, 0x16, 8)) | (unique, 0x100007e8, 8) | (unique, 0x100007e0, 8), (const, 0x16, 8) | inferred |
| 15 | 0x4cfa68 | (ram, 0xa82290, 8) = copy((register, 0x5008, 8)) | (ram, 0xa82290, 8) | (register, 0x5008, 8) | inferred |
| 16 | 0x4cfa68 | (ram, 0xa8228d, 3) = piece((ram, 0xa8228e, 2), (ram, 0xa8228d, 1)) | (ram, 0xa8228d, 3) | (ram, 0xa8228e, 2), (ram, 0xa8228d, 1) | inferred |
| 17 | 0x4cfa68 | (ram, 0xa8228c, 4) = piece((ram, 0xa8228d, 3), (ram, 0xa8228c, 1)) | (ram, 0xa8228c, 4) | (ram, 0xa8228d, 3), (ram, 0xa8228c, 1) | inferred |
| 18 | 0x4cfa68 | (ram, 0xa82288, 8) = piece((ram, 0xa8228c, 4), (ram, 0xa82288, 4)) | (ram, 0xa82288, 8) | (ram, 0xa8228c, 4), (ram, 0xa82288, 4) | inferred |
| 19 | 0x4cfa68 | (ram, 0xa82288, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82288, 4) | (const, 0x1b1, 4), (unique, 0x100007a0, 8) | exact |
| 20 | 0x4cfa68 | (ram, 0xa8228c, 1) = *((const, 0x1b1, 4)) | (ram, 0xa8228c, 1) | (const, 0x1b1, 4), (unique, 0x100007b8, 8) | exact |
| 21 | 0x4cfa68 | (ram, 0xa8228d, 1) = *((const, 0x1b1, 4)) | (ram, 0xa8228d, 1) | (const, 0x1b1, 4), (unique, 0x100007d0, 8) | exact |
| 22 | 0x4cfa68 | (ram, 0xa8228e, 2) = *((const, 0x1b1, 4)) | (ram, 0xa8228e, 2) | (const, 0x1b1, 4), (unique, 0x10001150, 8) | exact |
| 23 | 0x4cfa68 | (unique, 0x10001150, 8) = cast((unique, 0x100007e8, 8)) | (unique, 0x10001150, 8) | (unique, 0x100007e8, 8) | inferred |
| 24 | 0x4cfa6c | (unique, 0x100007f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100007f0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 25 | 0x4cfa6c | (unique, 0x100007f8, 8) = ptradd((unique, 0x100007f0, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x100007f8, 8) | (unique, 0x100007f0, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 26 | 0x4cfa6c | (unique, 0x10000800, 8) = ptrsub((unique, 0x100007f8, 8), (const, 0x8, 8)) | (unique, 0x10000800, 8) | (unique, 0x100007f8, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4cfa6c | (unique, 0x10000808, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000808, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 28 | 0x4cfa6c | (unique, 0x10000810, 8) = ptradd((unique, 0x10000808, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10000810, 8) | (unique, 0x10000808, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 29 | 0x4cfa6c | (unique, 0x10000818, 8) = ptrsub((unique, 0x10000810, 8), (const, 0xc, 8)) | (unique, 0x10000818, 8) | (unique, 0x10000810, 8), (const, 0xc, 8) | inferred |
| 30 | 0x4cfa6c | (unique, 0x10000820, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000820, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 31 | 0x4cfa6c | (unique, 0x10000828, 8) = ptradd((unique, 0x10000820, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10000828, 8) | (unique, 0x10000820, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 32 | 0x4cfa6c | (unique, 0x10000830, 8) = ptrsub((unique, 0x10000828, 8), (const, 0x0, 8)) | (unique, 0x10000830, 8) | (unique, 0x10000828, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4cfa6c | (unique, 0x10000838, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000838, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 34 | 0x4cfa6c | (unique, 0x10000840, 8) = ptradd((unique, 0x10000838, 8), (const, 0x0, 8), (const, 0x20, 8)) | (unique, 0x10000840, 8) | (unique, 0x10000838, 8), (const, 0x0, 8), (const, 0x20, 8) | inferred |
| 35 | 0x4cfa6c | (unique, 0x10000848, 8) = ptrsub((unique, 0x10000840, 8), (const, 0x4, 8)) | (unique, 0x10000848, 8) | (unique, 0x10000840, 8), (const, 0x4, 8) | inferred |
| 36 | 0x4cfa70 | (ram, 0xa82280, 8) = piece((ram, 0xa82284, 4), (ram, 0xa82280, 4)) | (ram, 0xa82280, 8) | (ram, 0xa82284, 4), (ram, 0xa82280, 4) | inferred |
| 37 | 0x4cfa70 | (ram, 0xa82280, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82280, 4) | (const, 0x1b1, 4), (unique, 0x10000800, 8) | exact |
| 38 | 0x4cfa70 | (ram, 0xa82284, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82284, 4) | (const, 0x1b1, 4), (unique, 0x10000818, 8) | exact |
| 39 | 0x4cfa70 | (ram, 0xa82278, 8) = piece((ram, 0xa8227c, 4), (ram, 0xa82278, 4)) | (ram, 0xa82278, 8) | (ram, 0xa8227c, 4), (ram, 0xa82278, 4) | inferred |
| 40 | 0x4cfa70 | (ram, 0xa82278, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82278, 4) | (const, 0x1b1, 4), (unique, 0x10000830, 8) | exact |
| 41 | 0x4cfa70 | (ram, 0xa8227c, 4) = *((const, 0x1b1, 4)) | (ram, 0xa8227c, 4) | (const, 0x1b1, 4), (unique, 0x10000848, 8) | exact |
| 42 | 0x4cfa74 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 43 | 0x4cfa74 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 44 | 0x4cfa74 | (unique, 0x10000500, 8) = ptradd((unique, 0x100001e8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000500, 8) | (unique, 0x100001e8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 45 | 0x4cfa74 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x18, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000500, 8), (const, 0x18, 8) | inferred |
| 46 | 0x4cfa74 | (unique, 0x10000850, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000850, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 47 | 0x4cfa74 | (unique, 0x10000858, 8) = ptradd((unique, 0x10000850, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000858, 8) | (unique, 0x10000850, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 48 | 0x4cfa74 | (unique, 0x10000860, 8) = ptrsub((unique, 0x10000858, 8), (const, 0x10, 8)) | (unique, 0x10000860, 8) | (unique, 0x10000858, 8), (const, 0x10, 8) | inferred |
| 49 | 0x4cfa74 | (unique, 0x10000868, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000868, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 50 | 0x4cfa74 | (unique, 0x10000870, 8) = ptradd((unique, 0x10000868, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000870, 8) | (unique, 0x10000868, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 51 | 0x4cfa74 | (unique, 0x10000878, 8) = ptrsub((unique, 0x10000870, 8), (const, 0x14, 8)) | (unique, 0x10000878, 8) | (unique, 0x10000870, 8), (const, 0x14, 8) | inferred |
| 52 | 0x4cfa74 | (unique, 0x10000880, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000880, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 53 | 0x4cfa74 | (unique, 0x10000888, 8) = ptradd((unique, 0x10000880, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000888, 8) | (unique, 0x10000880, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 54 | 0x4cfa74 | (unique, 0x10000890, 8) = ptrsub((unique, 0x10000888, 8), (const, 0x15, 8)) | (unique, 0x10000890, 8) | (unique, 0x10000888, 8), (const, 0x15, 8) | inferred |
| 55 | 0x4cfa74 | (unique, 0x10000898, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000898, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 56 | 0x4cfa74 | (unique, 0x100008a0, 8) = ptradd((unique, 0x10000898, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100008a0, 8) | (unique, 0x10000898, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 57 | 0x4cfa74 | (unique, 0x100008a8, 8) = ptrsub((unique, 0x100008a0, 8), (const, 0x16, 8)) | (unique, 0x100008a8, 8) | (unique, 0x100008a0, 8), (const, 0x16, 8) | inferred |
| 58 | 0x4cfa78 | (ram, 0xa822b0, 8) = copy((register, 0x5008, 8)) | (ram, 0xa822b0, 8) | (register, 0x5008, 8) | inferred |
| 59 | 0x4cfa78 | (ram, 0xa822ad, 3) = piece((ram, 0xa822ae, 2), (ram, 0xa822ad, 1)) | (ram, 0xa822ad, 3) | (ram, 0xa822ae, 2), (ram, 0xa822ad, 1) | inferred |
| 60 | 0x4cfa78 | (ram, 0xa822ac, 4) = piece((ram, 0xa822ad, 3), (ram, 0xa822ac, 1)) | (ram, 0xa822ac, 4) | (ram, 0xa822ad, 3), (ram, 0xa822ac, 1) | inferred |
| 61 | 0x4cfa78 | (ram, 0xa822a8, 8) = piece((ram, 0xa822ac, 4), (ram, 0xa822a8, 4)) | (ram, 0xa822a8, 8) | (ram, 0xa822ac, 4), (ram, 0xa822a8, 4) | inferred |
| 62 | 0x4cfa78 | (ram, 0xa822a8, 4) = *((const, 0x1b1, 4)) | (ram, 0xa822a8, 4) | (const, 0x1b1, 4), (unique, 0x10000860, 8) | exact |
| 63 | 0x4cfa78 | (ram, 0xa822ac, 1) = *((const, 0x1b1, 4)) | (ram, 0xa822ac, 1) | (const, 0x1b1, 4), (unique, 0x10000878, 8) | exact |
| 64 | 0x4cfa78 | (ram, 0xa822ad, 1) = *((const, 0x1b1, 4)) | (ram, 0xa822ad, 1) | (const, 0x1b1, 4), (unique, 0x10000890, 8) | exact |
| 65 | 0x4cfa78 | (ram, 0xa822ae, 2) = *((const, 0x1b1, 4)) | (ram, 0xa822ae, 2) | (const, 0x1b1, 4), (unique, 0x10001158, 8) | exact |
| 66 | 0x4cfa78 | (unique, 0x10001158, 8) = cast((unique, 0x100008a8, 8)) | (unique, 0x10001158, 8) | (unique, 0x100008a8, 8) | inferred |
| 67 | 0x4cfa7c | (unique, 0x100008b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100008b0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 68 | 0x4cfa7c | (unique, 0x100008b8, 8) = ptradd((unique, 0x100008b0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100008b8, 8) | (unique, 0x100008b0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 69 | 0x4cfa7c | (unique, 0x100008c0, 8) = ptrsub((unique, 0x100008b8, 8), (const, 0x8, 8)) | (unique, 0x100008c0, 8) | (unique, 0x100008b8, 8), (const, 0x8, 8) | inferred |
| 70 | 0x4cfa7c | (unique, 0x100008c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100008c8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 71 | 0x4cfa7c | (unique, 0x100008d0, 8) = ptradd((unique, 0x100008c8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100008d0, 8) | (unique, 0x100008c8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 72 | 0x4cfa7c | (unique, 0x100008d8, 8) = ptrsub((unique, 0x100008d0, 8), (const, 0xc, 8)) | (unique, 0x100008d8, 8) | (unique, 0x100008d0, 8), (const, 0xc, 8) | inferred |
| 73 | 0x4cfa7c | (unique, 0x100008e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100008e0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 74 | 0x4cfa7c | (unique, 0x100008e8, 8) = ptradd((unique, 0x100008e0, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100008e8, 8) | (unique, 0x100008e0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 75 | 0x4cfa7c | (unique, 0x100008f0, 8) = ptrsub((unique, 0x100008e8, 8), (const, 0x0, 8)) | (unique, 0x100008f0, 8) | (unique, 0x100008e8, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4cfa7c | (unique, 0x100008f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100008f8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 77 | 0x4cfa7c | (unique, 0x10000900, 8) = ptradd((unique, 0x100008f8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000900, 8) | (unique, 0x100008f8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 78 | 0x4cfa7c | (unique, 0x10000908, 8) = ptrsub((unique, 0x10000900, 8), (const, 0x4, 8)) | (unique, 0x10000908, 8) | (unique, 0x10000900, 8), (const, 0x4, 8) | inferred |
| 79 | 0x4cfa80 | (ram, 0xa822a0, 8) = piece((ram, 0xa822a4, 4), (ram, 0xa822a0, 4)) | (ram, 0xa822a0, 8) | (ram, 0xa822a4, 4), (ram, 0xa822a0, 4) | inferred |
| 80 | 0x4cfa80 | (ram, 0xa822a0, 4) = *((const, 0x1b1, 4)) | (ram, 0xa822a0, 4) | (const, 0x1b1, 4), (unique, 0x100008c0, 8) | exact |
| 81 | 0x4cfa80 | (ram, 0xa822a4, 4) = *((const, 0x1b1, 4)) | (ram, 0xa822a4, 4) | (const, 0x1b1, 4), (unique, 0x100008d8, 8) | exact |
| 82 | 0x4cfa80 | (ram, 0xa82298, 8) = piece((ram, 0xa8229c, 4), (ram, 0xa82298, 4)) | (ram, 0xa82298, 8) | (ram, 0xa8229c, 4), (ram, 0xa82298, 4) | inferred |
| 83 | 0x4cfa80 | (ram, 0xa82298, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82298, 4) | (const, 0x1b1, 4), (unique, 0x100008f0, 8) | exact |
| 84 | 0x4cfa80 | (ram, 0xa8229c, 4) = *((const, 0x1b1, 4)) | (ram, 0xa8229c, 4) | (const, 0x1b1, 4), (unique, 0x10000908, 8) | exact |
| 85 | 0x4cfa84 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 86 | 0x4cfa84 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 87 | 0x4cfa84 | (unique, 0x10000538, 8) = ptradd((unique, 0x10000228, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000228, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 88 | 0x4cfa84 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x18, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000538, 8), (const, 0x18, 8) | inferred |
| 89 | 0x4cfa84 | (unique, 0x10000910, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000910, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 90 | 0x4cfa84 | (unique, 0x10000918, 8) = ptradd((unique, 0x10000910, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000918, 8) | (unique, 0x10000910, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 91 | 0x4cfa84 | (unique, 0x10000920, 8) = ptrsub((unique, 0x10000918, 8), (const, 0x10, 8)) | (unique, 0x10000920, 8) | (unique, 0x10000918, 8), (const, 0x10, 8) | inferred |
| 92 | 0x4cfa84 | (unique, 0x10000928, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000928, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 93 | 0x4cfa84 | (unique, 0x10000930, 8) = ptradd((unique, 0x10000928, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000930, 8) | (unique, 0x10000928, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 94 | 0x4cfa84 | (unique, 0x10000938, 8) = ptrsub((unique, 0x10000930, 8), (const, 0x14, 8)) | (unique, 0x10000938, 8) | (unique, 0x10000930, 8), (const, 0x14, 8) | inferred |
| 95 | 0x4cfa84 | (unique, 0x10000940, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000940, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 96 | 0x4cfa84 | (unique, 0x10000948, 8) = ptradd((unique, 0x10000940, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000948, 8) | (unique, 0x10000940, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 97 | 0x4cfa84 | (unique, 0x10000950, 8) = ptrsub((unique, 0x10000948, 8), (const, 0x15, 8)) | (unique, 0x10000950, 8) | (unique, 0x10000948, 8), (const, 0x15, 8) | inferred |
| 98 | 0x4cfa84 | (unique, 0x10000958, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000958, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 99 | 0x4cfa84 | (unique, 0x10000960, 8) = ptradd((unique, 0x10000958, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000960, 8) | (unique, 0x10000958, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 100 | 0x4cfa84 | (unique, 0x10000968, 8) = ptrsub((unique, 0x10000960, 8), (const, 0x16, 8)) | (unique, 0x10000968, 8) | (unique, 0x10000960, 8), (const, 0x16, 8) | inferred |
| 101 | 0x4cfa88 | (ram, 0xa822d0, 8) = copy((register, 0x5008, 8)) | (ram, 0xa822d0, 8) | (register, 0x5008, 8) | inferred |
| 102 | 0x4cfa88 | (ram, 0xa822cd, 3) = piece((ram, 0xa822ce, 2), (ram, 0xa822cd, 1)) | (ram, 0xa822cd, 3) | (ram, 0xa822ce, 2), (ram, 0xa822cd, 1) | inferred |
| 103 | 0x4cfa88 | (ram, 0xa822cc, 4) = piece((ram, 0xa822cd, 3), (ram, 0xa822cc, 1)) | (ram, 0xa822cc, 4) | (ram, 0xa822cd, 3), (ram, 0xa822cc, 1) | inferred |
| 104 | 0x4cfa88 | (ram, 0xa822c8, 8) = piece((ram, 0xa822cc, 4), (ram, 0xa822c8, 4)) | (ram, 0xa822c8, 8) | (ram, 0xa822cc, 4), (ram, 0xa822c8, 4) | inferred |
| 105 | 0x4cfa88 | (ram, 0xa822c8, 4) = *((const, 0x1b1, 4)) | (ram, 0xa822c8, 4) | (const, 0x1b1, 4), (unique, 0x10000920, 8) | exact |
| 106 | 0x4cfa88 | (ram, 0xa822cc, 1) = *((const, 0x1b1, 4)) | (ram, 0xa822cc, 1) | (const, 0x1b1, 4), (unique, 0x10000938, 8) | exact |
| 107 | 0x4cfa88 | (ram, 0xa822cd, 1) = *((const, 0x1b1, 4)) | (ram, 0xa822cd, 1) | (const, 0x1b1, 4), (unique, 0x10000950, 8) | exact |
| 108 | 0x4cfa88 | (ram, 0xa822ce, 2) = *((const, 0x1b1, 4)) | (ram, 0xa822ce, 2) | (const, 0x1b1, 4), (unique, 0x10001160, 8) | exact |
| 109 | 0x4cfa88 | (unique, 0x10001160, 8) = cast((unique, 0x10000968, 8)) | (unique, 0x10001160, 8) | (unique, 0x10000968, 8) | inferred |
| 110 | 0x4cfa8c | (unique, 0x10000970, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000970, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 111 | 0x4cfa8c | (unique, 0x10000978, 8) = ptradd((unique, 0x10000970, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000978, 8) | (unique, 0x10000970, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 112 | 0x4cfa8c | (unique, 0x10000980, 8) = ptrsub((unique, 0x10000978, 8), (const, 0x8, 8)) | (unique, 0x10000980, 8) | (unique, 0x10000978, 8), (const, 0x8, 8) | inferred |
| 113 | 0x4cfa8c | (unique, 0x10000988, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000988, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 114 | 0x4cfa8c | (unique, 0x10000990, 8) = ptradd((unique, 0x10000988, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000990, 8) | (unique, 0x10000988, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 115 | 0x4cfa8c | (unique, 0x10000998, 8) = ptrsub((unique, 0x10000990, 8), (const, 0xc, 8)) | (unique, 0x10000998, 8) | (unique, 0x10000990, 8), (const, 0xc, 8) | inferred |
| 116 | 0x4cfa8c | (unique, 0x100009a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100009a0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 117 | 0x4cfa8c | (unique, 0x100009a8, 8) = ptradd((unique, 0x100009a0, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100009a8, 8) | (unique, 0x100009a0, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 118 | 0x4cfa8c | (unique, 0x100009b0, 8) = ptrsub((unique, 0x100009a8, 8), (const, 0x0, 8)) | (unique, 0x100009b0, 8) | (unique, 0x100009a8, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4cfa8c | (unique, 0x100009b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100009b8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 120 | 0x4cfa8c | (unique, 0x100009c0, 8) = ptradd((unique, 0x100009b8, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100009c0, 8) | (unique, 0x100009b8, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 121 | 0x4cfa8c | (unique, 0x100009c8, 8) = ptrsub((unique, 0x100009c0, 8), (const, 0x4, 8)) | (unique, 0x100009c8, 8) | (unique, 0x100009c0, 8), (const, 0x4, 8) | inferred |
| 122 | 0x4cfa90 | (ram, 0xa822c0, 8) = piece((ram, 0xa822c4, 4), (ram, 0xa822c0, 4)) | (ram, 0xa822c0, 8) | (ram, 0xa822c4, 4), (ram, 0xa822c0, 4) | inferred |
| 123 | 0x4cfa90 | (ram, 0xa822c0, 4) = *((const, 0x1b1, 4)) | (ram, 0xa822c0, 4) | (const, 0x1b1, 4), (unique, 0x10000980, 8) | exact |
| 124 | 0x4cfa90 | (ram, 0xa822c4, 4) = *((const, 0x1b1, 4)) | (ram, 0xa822c4, 4) | (const, 0x1b1, 4), (unique, 0x10000998, 8) | exact |
| 125 | 0x4cfa90 | (ram, 0xa822b8, 8) = piece((ram, 0xa822bc, 4), (ram, 0xa822b8, 4)) | (ram, 0xa822b8, 8) | (ram, 0xa822bc, 4), (ram, 0xa822b8, 4) | inferred |
| 126 | 0x4cfa90 | (ram, 0xa822b8, 4) = *((const, 0x1b1, 4)) | (ram, 0xa822b8, 4) | (const, 0x1b1, 4), (unique, 0x100009b0, 8) | exact |
| 127 | 0x4cfa90 | (ram, 0xa822bc, 4) = *((const, 0x1b1, 4)) | (ram, 0xa822bc, 4) | (const, 0x1b1, 4), (unique, 0x100009c8, 8) | exact |
| 128 | 0x4cfa94 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 129 | 0x4cfa94 | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 130 | 0x4cfa94 | (unique, 0x10000570, 8) = ptradd((unique, 0x10000268, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000268, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 131 | 0x4cfa94 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x18, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000570, 8), (const, 0x18, 8) | inferred |
| 132 | 0x4cfa94 | (unique, 0x100009d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100009d0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 133 | 0x4cfa94 | (unique, 0x100009d8, 8) = ptradd((unique, 0x100009d0, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100009d8, 8) | (unique, 0x100009d0, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 134 | 0x4cfa94 | (unique, 0x100009e0, 8) = ptrsub((unique, 0x100009d8, 8), (const, 0x10, 8)) | (unique, 0x100009e0, 8) | (unique, 0x100009d8, 8), (const, 0x10, 8) | inferred |
| 135 | 0x4cfa94 | (unique, 0x100009e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100009e8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 136 | 0x4cfa94 | (unique, 0x100009f0, 8) = ptradd((unique, 0x100009e8, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100009f0, 8) | (unique, 0x100009e8, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 137 | 0x4cfa94 | (unique, 0x100009f8, 8) = ptrsub((unique, 0x100009f0, 8), (const, 0x14, 8)) | (unique, 0x100009f8, 8) | (unique, 0x100009f0, 8), (const, 0x14, 8) | inferred |
| 138 | 0x4cfa94 | (unique, 0x10000a00, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000a00, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 139 | 0x4cfa94 | (unique, 0x10000a08, 8) = ptradd((unique, 0x10000a00, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000a08, 8) | (unique, 0x10000a00, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 140 | 0x4cfa94 | (unique, 0x10000a10, 8) = ptrsub((unique, 0x10000a08, 8), (const, 0x15, 8)) | (unique, 0x10000a10, 8) | (unique, 0x10000a08, 8), (const, 0x15, 8) | inferred |
| 141 | 0x4cfa94 | (unique, 0x10000a18, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000a18, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 142 | 0x4cfa94 | (unique, 0x10000a20, 8) = ptradd((unique, 0x10000a18, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000a20, 8) | (unique, 0x10000a18, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 143 | 0x4cfa94 | (unique, 0x10000a28, 8) = ptrsub((unique, 0x10000a20, 8), (const, 0x16, 8)) | (unique, 0x10000a28, 8) | (unique, 0x10000a20, 8), (const, 0x16, 8) | inferred |
| 144 | 0x4cfa98 | (ram, 0xa822f0, 8) = copy((register, 0x5008, 8)) | (ram, 0xa822f0, 8) | (register, 0x5008, 8) | inferred |
| 145 | 0x4cfa98 | (ram, 0xa822ed, 3) = piece((ram, 0xa822ee, 2), (ram, 0xa822ed, 1)) | (ram, 0xa822ed, 3) | (ram, 0xa822ee, 2), (ram, 0xa822ed, 1) | inferred |
| 146 | 0x4cfa98 | (ram, 0xa822ec, 4) = piece((ram, 0xa822ed, 3), (ram, 0xa822ec, 1)) | (ram, 0xa822ec, 4) | (ram, 0xa822ed, 3), (ram, 0xa822ec, 1) | inferred |
| 147 | 0x4cfa98 | (ram, 0xa822e8, 8) = piece((ram, 0xa822ec, 4), (ram, 0xa822e8, 4)) | (ram, 0xa822e8, 8) | (ram, 0xa822ec, 4), (ram, 0xa822e8, 4) | inferred |
| 148 | 0x4cfa98 | (ram, 0xa822e8, 4) = *((const, 0x1b1, 4)) | (ram, 0xa822e8, 4) | (const, 0x1b1, 4), (unique, 0x100009e0, 8) | exact |
| 149 | 0x4cfa98 | (ram, 0xa822ec, 1) = *((const, 0x1b1, 4)) | (ram, 0xa822ec, 1) | (const, 0x1b1, 4), (unique, 0x100009f8, 8) | exact |
| 150 | 0x4cfa98 | (ram, 0xa822ed, 1) = *((const, 0x1b1, 4)) | (ram, 0xa822ed, 1) | (const, 0x1b1, 4), (unique, 0x10000a10, 8) | exact |
| 151 | 0x4cfa98 | (ram, 0xa822ee, 2) = *((const, 0x1b1, 4)) | (ram, 0xa822ee, 2) | (const, 0x1b1, 4), (unique, 0x10001168, 8) | exact |
| 152 | 0x4cfa98 | (unique, 0x10001168, 8) = cast((unique, 0x10000a28, 8)) | (unique, 0x10001168, 8) | (unique, 0x10000a28, 8) | inferred |
| 153 | 0x4cfa9c | (unique, 0x10000a30, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000a30, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 154 | 0x4cfa9c | (unique, 0x10000a38, 8) = ptradd((unique, 0x10000a30, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000a38, 8) | (unique, 0x10000a30, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 155 | 0x4cfa9c | (unique, 0x10000a40, 8) = ptrsub((unique, 0x10000a38, 8), (const, 0x8, 8)) | (unique, 0x10000a40, 8) | (unique, 0x10000a38, 8), (const, 0x8, 8) | inferred |
| 156 | 0x4cfa9c | (unique, 0x10000a48, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000a48, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 157 | 0x4cfa9c | (unique, 0x10000a50, 8) = ptradd((unique, 0x10000a48, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000a50, 8) | (unique, 0x10000a48, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 158 | 0x4cfa9c | (unique, 0x10000a58, 8) = ptrsub((unique, 0x10000a50, 8), (const, 0xc, 8)) | (unique, 0x10000a58, 8) | (unique, 0x10000a50, 8), (const, 0xc, 8) | inferred |
| 159 | 0x4cfa9c | (unique, 0x10000a60, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000a60, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 160 | 0x4cfa9c | (unique, 0x10000a68, 8) = ptradd((unique, 0x10000a60, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000a68, 8) | (unique, 0x10000a60, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 161 | 0x4cfa9c | (unique, 0x10000a70, 8) = ptrsub((unique, 0x10000a68, 8), (const, 0x0, 8)) | (unique, 0x10000a70, 8) | (unique, 0x10000a68, 8), (const, 0x0, 8) | inferred |
| 162 | 0x4cfa9c | (unique, 0x10000a78, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000a78, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 163 | 0x4cfa9c | (unique, 0x10000a80, 8) = ptradd((unique, 0x10000a78, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000a80, 8) | (unique, 0x10000a78, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 164 | 0x4cfa9c | (unique, 0x10000a88, 8) = ptrsub((unique, 0x10000a80, 8), (const, 0x4, 8)) | (unique, 0x10000a88, 8) | (unique, 0x10000a80, 8), (const, 0x4, 8) | inferred |
| 165 | 0x4cfaa0 | (ram, 0xa822e0, 8) = piece((ram, 0xa822e4, 4), (ram, 0xa822e0, 4)) | (ram, 0xa822e0, 8) | (ram, 0xa822e4, 4), (ram, 0xa822e0, 4) | inferred |
| 166 | 0x4cfaa0 | (ram, 0xa822e0, 4) = *((const, 0x1b1, 4)) | (ram, 0xa822e0, 4) | (const, 0x1b1, 4), (unique, 0x10000a40, 8) | exact |
| 167 | 0x4cfaa0 | (ram, 0xa822e4, 4) = *((const, 0x1b1, 4)) | (ram, 0xa822e4, 4) | (const, 0x1b1, 4), (unique, 0x10000a58, 8) | exact |
| 168 | 0x4cfaa0 | (ram, 0xa822d8, 8) = piece((ram, 0xa822dc, 4), (ram, 0xa822d8, 4)) | (ram, 0xa822d8, 8) | (ram, 0xa822dc, 4), (ram, 0xa822d8, 4) | inferred |
| 169 | 0x4cfaa0 | (ram, 0xa822d8, 4) = *((const, 0x1b1, 4)) | (ram, 0xa822d8, 4) | (const, 0x1b1, 4), (unique, 0x10000a70, 8) | exact |
| 170 | 0x4cfaa0 | (ram, 0xa822dc, 4) = *((const, 0x1b1, 4)) | (ram, 0xa822dc, 4) | (const, 0x1b1, 4), (unique, 0x10000a88, 8) | exact |
| 171 | 0x4cfaa4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 172 | 0x4cfaa4 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 173 | 0x4cfaa4 | (unique, 0x100005a8, 8) = ptradd((unique, 0x100002a8, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100005a8, 8) | (unique, 0x100002a8, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 174 | 0x4cfaa4 | (unique, 0x10000040, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x18, 8)) | (unique, 0x10000040, 8) | (unique, 0x100005a8, 8), (const, 0x18, 8) | inferred |
| 175 | 0x4cfaa4 | (unique, 0x10000a90, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000a90, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 176 | 0x4cfaa4 | (unique, 0x10000a98, 8) = ptradd((unique, 0x10000a90, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000a98, 8) | (unique, 0x10000a90, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 177 | 0x4cfaa4 | (unique, 0x10000aa0, 8) = ptrsub((unique, 0x10000a98, 8), (const, 0x10, 8)) | (unique, 0x10000aa0, 8) | (unique, 0x10000a98, 8), (const, 0x10, 8) | inferred |
| 178 | 0x4cfaa4 | (unique, 0x10000aa8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000aa8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 179 | 0x4cfaa4 | (unique, 0x10000ab0, 8) = ptradd((unique, 0x10000aa8, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000ab0, 8) | (unique, 0x10000aa8, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 180 | 0x4cfaa4 | (unique, 0x10000ab8, 8) = ptrsub((unique, 0x10000ab0, 8), (const, 0x14, 8)) | (unique, 0x10000ab8, 8) | (unique, 0x10000ab0, 8), (const, 0x14, 8) | inferred |
| 181 | 0x4cfaa4 | (unique, 0x10000ac0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000ac0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 182 | 0x4cfaa4 | (unique, 0x10000ac8, 8) = ptradd((unique, 0x10000ac0, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000ac8, 8) | (unique, 0x10000ac0, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 183 | 0x4cfaa4 | (unique, 0x10000ad0, 8) = ptrsub((unique, 0x10000ac8, 8), (const, 0x15, 8)) | (unique, 0x10000ad0, 8) | (unique, 0x10000ac8, 8), (const, 0x15, 8) | inferred |
| 184 | 0x4cfaa4 | (unique, 0x10000ad8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000ad8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 185 | 0x4cfaa4 | (unique, 0x10000ae0, 8) = ptradd((unique, 0x10000ad8, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000ae0, 8) | (unique, 0x10000ad8, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 186 | 0x4cfaa4 | (unique, 0x10000ae8, 8) = ptrsub((unique, 0x10000ae0, 8), (const, 0x16, 8)) | (unique, 0x10000ae8, 8) | (unique, 0x10000ae0, 8), (const, 0x16, 8) | inferred |
| 187 | 0x4cfaa8 | (ram, 0xa82310, 8) = copy((register, 0x5008, 8)) | (ram, 0xa82310, 8) | (register, 0x5008, 8) | inferred |
| 188 | 0x4cfaa8 | (ram, 0xa8230d, 3) = piece((ram, 0xa8230e, 2), (ram, 0xa8230d, 1)) | (ram, 0xa8230d, 3) | (ram, 0xa8230e, 2), (ram, 0xa8230d, 1) | inferred |
| 189 | 0x4cfaa8 | (ram, 0xa8230c, 4) = piece((ram, 0xa8230d, 3), (ram, 0xa8230c, 1)) | (ram, 0xa8230c, 4) | (ram, 0xa8230d, 3), (ram, 0xa8230c, 1) | inferred |
| 190 | 0x4cfaa8 | (ram, 0xa82308, 8) = piece((ram, 0xa8230c, 4), (ram, 0xa82308, 4)) | (ram, 0xa82308, 8) | (ram, 0xa8230c, 4), (ram, 0xa82308, 4) | inferred |
| 191 | 0x4cfaa8 | (ram, 0xa82308, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82308, 4) | (const, 0x1b1, 4), (unique, 0x10000aa0, 8) | exact |
| 192 | 0x4cfaa8 | (ram, 0xa8230c, 1) = *((const, 0x1b1, 4)) | (ram, 0xa8230c, 1) | (const, 0x1b1, 4), (unique, 0x10000ab8, 8) | exact |
| 193 | 0x4cfaa8 | (ram, 0xa8230d, 1) = *((const, 0x1b1, 4)) | (ram, 0xa8230d, 1) | (const, 0x1b1, 4), (unique, 0x10000ad0, 8) | exact |
| 194 | 0x4cfaa8 | (ram, 0xa8230e, 2) = *((const, 0x1b1, 4)) | (ram, 0xa8230e, 2) | (const, 0x1b1, 4), (unique, 0x10001170, 8) | exact |
| 195 | 0x4cfaa8 | (unique, 0x10001170, 8) = cast((unique, 0x10000ae8, 8)) | (unique, 0x10001170, 8) | (unique, 0x10000ae8, 8) | inferred |
| 196 | 0x4cfaac | (unique, 0x10000af0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000af0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 197 | 0x4cfaac | (unique, 0x10000af8, 8) = ptradd((unique, 0x10000af0, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000af8, 8) | (unique, 0x10000af0, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 198 | 0x4cfaac | (unique, 0x10000b00, 8) = ptrsub((unique, 0x10000af8, 8), (const, 0x8, 8)) | (unique, 0x10000b00, 8) | (unique, 0x10000af8, 8), (const, 0x8, 8) | inferred |
| 199 | 0x4cfaac | (unique, 0x10000b08, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000b08, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 200 | 0x4cfaac | (unique, 0x10000b10, 8) = ptradd((unique, 0x10000b08, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000b10, 8) | (unique, 0x10000b08, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 201 | 0x4cfaac | (unique, 0x10000b18, 8) = ptrsub((unique, 0x10000b10, 8), (const, 0xc, 8)) | (unique, 0x10000b18, 8) | (unique, 0x10000b10, 8), (const, 0xc, 8) | inferred |
| 202 | 0x4cfaac | (unique, 0x10000b20, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000b20, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 203 | 0x4cfaac | (unique, 0x10000b28, 8) = ptradd((unique, 0x10000b20, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000b28, 8) | (unique, 0x10000b20, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 204 | 0x4cfaac | (unique, 0x10000b30, 8) = ptrsub((unique, 0x10000b28, 8), (const, 0x0, 8)) | (unique, 0x10000b30, 8) | (unique, 0x10000b28, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4cfaac | (unique, 0x10000b38, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000b38, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 206 | 0x4cfaac | (unique, 0x10000b40, 8) = ptradd((unique, 0x10000b38, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000b40, 8) | (unique, 0x10000b38, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 207 | 0x4cfaac | (unique, 0x10000b48, 8) = ptrsub((unique, 0x10000b40, 8), (const, 0x4, 8)) | (unique, 0x10000b48, 8) | (unique, 0x10000b40, 8), (const, 0x4, 8) | inferred |
| 208 | 0x4cfab0 | (ram, 0xa82300, 8) = piece((ram, 0xa82304, 4), (ram, 0xa82300, 4)) | (ram, 0xa82300, 8) | (ram, 0xa82304, 4), (ram, 0xa82300, 4) | inferred |
| 209 | 0x4cfab0 | (ram, 0xa82300, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82300, 4) | (const, 0x1b1, 4), (unique, 0x10000b00, 8) | exact |
| 210 | 0x4cfab0 | (ram, 0xa82304, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82304, 4) | (const, 0x1b1, 4), (unique, 0x10000b18, 8) | exact |
| 211 | 0x4cfab0 | (ram, 0xa822f8, 8) = piece((ram, 0xa822fc, 4), (ram, 0xa822f8, 4)) | (ram, 0xa822f8, 8) | (ram, 0xa822fc, 4), (ram, 0xa822f8, 4) | inferred |
| 212 | 0x4cfab0 | (ram, 0xa822f8, 4) = *((const, 0x1b1, 4)) | (ram, 0xa822f8, 4) | (const, 0x1b1, 4), (unique, 0x10000b30, 8) | exact |
| 213 | 0x4cfab0 | (ram, 0xa822fc, 4) = *((const, 0x1b1, 4)) | (ram, 0xa822fc, 4) | (const, 0x1b1, 4), (unique, 0x10000b48, 8) | exact |
| 214 | 0x4cfab4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 215 | 0x4cfab4 | (unique, 0x100002e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100002e8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 216 | 0x4cfab4 | (unique, 0x100005e0, 8) = ptradd((unique, 0x100002e8, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100005e0, 8) | (unique, 0x100002e8, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 217 | 0x4cfab4 | (unique, 0x10000050, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x18, 8)) | (unique, 0x10000050, 8) | (unique, 0x100005e0, 8), (const, 0x18, 8) | inferred |
| 218 | 0x4cfab4 | (unique, 0x10000b50, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000b50, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 219 | 0x4cfab4 | (unique, 0x10000b58, 8) = ptradd((unique, 0x10000b50, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000b58, 8) | (unique, 0x10000b50, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 220 | 0x4cfab4 | (unique, 0x10000b60, 8) = ptrsub((unique, 0x10000b58, 8), (const, 0x10, 8)) | (unique, 0x10000b60, 8) | (unique, 0x10000b58, 8), (const, 0x10, 8) | inferred |
| 221 | 0x4cfab4 | (unique, 0x10000b68, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000b68, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 222 | 0x4cfab4 | (unique, 0x10000b70, 8) = ptradd((unique, 0x10000b68, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000b70, 8) | (unique, 0x10000b68, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 223 | 0x4cfab4 | (unique, 0x10000b78, 8) = ptrsub((unique, 0x10000b70, 8), (const, 0x14, 8)) | (unique, 0x10000b78, 8) | (unique, 0x10000b70, 8), (const, 0x14, 8) | inferred |
| 224 | 0x4cfab4 | (unique, 0x10000b80, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000b80, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 225 | 0x4cfab4 | (unique, 0x10000b88, 8) = ptradd((unique, 0x10000b80, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000b88, 8) | (unique, 0x10000b80, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 226 | 0x4cfab4 | (unique, 0x10000b90, 8) = ptrsub((unique, 0x10000b88, 8), (const, 0x15, 8)) | (unique, 0x10000b90, 8) | (unique, 0x10000b88, 8), (const, 0x15, 8) | inferred |
| 227 | 0x4cfab4 | (unique, 0x10000b98, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000b98, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 228 | 0x4cfab4 | (unique, 0x10000ba0, 8) = ptradd((unique, 0x10000b98, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000ba0, 8) | (unique, 0x10000b98, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 229 | 0x4cfab4 | (unique, 0x10000ba8, 8) = ptrsub((unique, 0x10000ba0, 8), (const, 0x16, 8)) | (unique, 0x10000ba8, 8) | (unique, 0x10000ba0, 8), (const, 0x16, 8) | inferred |
| 230 | 0x4cfab8 | (ram, 0xa82330, 8) = copy((register, 0x5008, 8)) | (ram, 0xa82330, 8) | (register, 0x5008, 8) | inferred |
| 231 | 0x4cfab8 | (ram, 0xa8232d, 3) = piece((ram, 0xa8232e, 2), (ram, 0xa8232d, 1)) | (ram, 0xa8232d, 3) | (ram, 0xa8232e, 2), (ram, 0xa8232d, 1) | inferred |
| 232 | 0x4cfab8 | (ram, 0xa8232c, 4) = piece((ram, 0xa8232d, 3), (ram, 0xa8232c, 1)) | (ram, 0xa8232c, 4) | (ram, 0xa8232d, 3), (ram, 0xa8232c, 1) | inferred |
| 233 | 0x4cfab8 | (ram, 0xa82328, 8) = piece((ram, 0xa8232c, 4), (ram, 0xa82328, 4)) | (ram, 0xa82328, 8) | (ram, 0xa8232c, 4), (ram, 0xa82328, 4) | inferred |
| 234 | 0x4cfab8 | (ram, 0xa82328, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82328, 4) | (const, 0x1b1, 4), (unique, 0x10000b60, 8) | exact |
| 235 | 0x4cfab8 | (ram, 0xa8232c, 1) = *((const, 0x1b1, 4)) | (ram, 0xa8232c, 1) | (const, 0x1b1, 4), (unique, 0x10000b78, 8) | exact |
| 236 | 0x4cfab8 | (ram, 0xa8232d, 1) = *((const, 0x1b1, 4)) | (ram, 0xa8232d, 1) | (const, 0x1b1, 4), (unique, 0x10000b90, 8) | exact |
| 237 | 0x4cfab8 | (ram, 0xa8232e, 2) = *((const, 0x1b1, 4)) | (ram, 0xa8232e, 2) | (const, 0x1b1, 4), (unique, 0x10001178, 8) | exact |
| 238 | 0x4cfab8 | (unique, 0x10001178, 8) = cast((unique, 0x10000ba8, 8)) | (unique, 0x10001178, 8) | (unique, 0x10000ba8, 8) | inferred |
| 239 | 0x4cfabc | (unique, 0x10000bb0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000bb0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 240 | 0x4cfabc | (unique, 0x10000bb8, 8) = ptradd((unique, 0x10000bb0, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000bb8, 8) | (unique, 0x10000bb0, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 241 | 0x4cfabc | (unique, 0x10000bc0, 8) = ptrsub((unique, 0x10000bb8, 8), (const, 0x8, 8)) | (unique, 0x10000bc0, 8) | (unique, 0x10000bb8, 8), (const, 0x8, 8) | inferred |
| 242 | 0x4cfabc | (unique, 0x10000bc8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000bc8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 243 | 0x4cfabc | (unique, 0x10000bd0, 8) = ptradd((unique, 0x10000bc8, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000bd0, 8) | (unique, 0x10000bc8, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 244 | 0x4cfabc | (unique, 0x10000bd8, 8) = ptrsub((unique, 0x10000bd0, 8), (const, 0xc, 8)) | (unique, 0x10000bd8, 8) | (unique, 0x10000bd0, 8), (const, 0xc, 8) | inferred |
| 245 | 0x4cfabc | (unique, 0x10000be0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000be0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 246 | 0x4cfabc | (unique, 0x10000be8, 8) = ptradd((unique, 0x10000be0, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000be8, 8) | (unique, 0x10000be0, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 247 | 0x4cfabc | (unique, 0x10000bf0, 8) = ptrsub((unique, 0x10000be8, 8), (const, 0x0, 8)) | (unique, 0x10000bf0, 8) | (unique, 0x10000be8, 8), (const, 0x0, 8) | inferred |
| 248 | 0x4cfabc | (unique, 0x10000bf8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000bf8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 249 | 0x4cfabc | (unique, 0x10000c00, 8) = ptradd((unique, 0x10000bf8, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000c00, 8) | (unique, 0x10000bf8, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 250 | 0x4cfabc | (unique, 0x10000c08, 8) = ptrsub((unique, 0x10000c00, 8), (const, 0x4, 8)) | (unique, 0x10000c08, 8) | (unique, 0x10000c00, 8), (const, 0x4, 8) | inferred |
| 251 | 0x4cfac0 | (ram, 0xa82320, 8) = piece((ram, 0xa82324, 4), (ram, 0xa82320, 4)) | (ram, 0xa82320, 8) | (ram, 0xa82324, 4), (ram, 0xa82320, 4) | inferred |
| 252 | 0x4cfac0 | (ram, 0xa82320, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82320, 4) | (const, 0x1b1, 4), (unique, 0x10000bc0, 8) | exact |
| 253 | 0x4cfac0 | (ram, 0xa82324, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82324, 4) | (const, 0x1b1, 4), (unique, 0x10000bd8, 8) | exact |
| 254 | 0x4cfac0 | (ram, 0xa82318, 8) = piece((ram, 0xa8231c, 4), (ram, 0xa82318, 4)) | (ram, 0xa82318, 8) | (ram, 0xa8231c, 4), (ram, 0xa82318, 4) | inferred |
| 255 | 0x4cfac0 | (ram, 0xa82318, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82318, 4) | (const, 0x1b1, 4), (unique, 0x10000bf0, 8) | exact |
| 256 | 0x4cfac0 | (ram, 0xa8231c, 4) = *((const, 0x1b1, 4)) | (ram, 0xa8231c, 4) | (const, 0x1b1, 4), (unique, 0x10000c08, 8) | exact |
| 257 | 0x4cfac4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 258 | 0x4cfac4 | (unique, 0x10000328, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000328, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 259 | 0x4cfac4 | (unique, 0x10000618, 8) = ptradd((unique, 0x10000328, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000618, 8) | (unique, 0x10000328, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 260 | 0x4cfac4 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x18, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000618, 8), (const, 0x18, 8) | inferred |
| 261 | 0x4cfac4 | (unique, 0x10000c10, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000c10, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 262 | 0x4cfac4 | (unique, 0x10000c18, 8) = ptradd((unique, 0x10000c10, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000c18, 8) | (unique, 0x10000c10, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 263 | 0x4cfac4 | (unique, 0x10000c20, 8) = ptrsub((unique, 0x10000c18, 8), (const, 0x10, 8)) | (unique, 0x10000c20, 8) | (unique, 0x10000c18, 8), (const, 0x10, 8) | inferred |
| 264 | 0x4cfac4 | (unique, 0x10000c28, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000c28, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 265 | 0x4cfac4 | (unique, 0x10000c30, 8) = ptradd((unique, 0x10000c28, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000c30, 8) | (unique, 0x10000c28, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 266 | 0x4cfac4 | (unique, 0x10000c38, 8) = ptrsub((unique, 0x10000c30, 8), (const, 0x14, 8)) | (unique, 0x10000c38, 8) | (unique, 0x10000c30, 8), (const, 0x14, 8) | inferred |
| 267 | 0x4cfac4 | (unique, 0x10000c40, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000c40, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 268 | 0x4cfac4 | (unique, 0x10000c48, 8) = ptradd((unique, 0x10000c40, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000c48, 8) | (unique, 0x10000c40, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 269 | 0x4cfac4 | (unique, 0x10000c50, 8) = ptrsub((unique, 0x10000c48, 8), (const, 0x15, 8)) | (unique, 0x10000c50, 8) | (unique, 0x10000c48, 8), (const, 0x15, 8) | inferred |
| 270 | 0x4cfac4 | (unique, 0x10000c58, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000c58, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 271 | 0x4cfac4 | (unique, 0x10000c60, 8) = ptradd((unique, 0x10000c58, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000c60, 8) | (unique, 0x10000c58, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 272 | 0x4cfac4 | (unique, 0x10000c68, 8) = ptrsub((unique, 0x10000c60, 8), (const, 0x16, 8)) | (unique, 0x10000c68, 8) | (unique, 0x10000c60, 8), (const, 0x16, 8) | inferred |
| 273 | 0x4cfac8 | (ram, 0xa82350, 8) = copy((register, 0x5008, 8)) | (ram, 0xa82350, 8) | (register, 0x5008, 8) | inferred |
| 274 | 0x4cfac8 | (ram, 0xa8234d, 3) = piece((ram, 0xa8234e, 2), (ram, 0xa8234d, 1)) | (ram, 0xa8234d, 3) | (ram, 0xa8234e, 2), (ram, 0xa8234d, 1) | inferred |
| 275 | 0x4cfac8 | (ram, 0xa8234c, 4) = piece((ram, 0xa8234d, 3), (ram, 0xa8234c, 1)) | (ram, 0xa8234c, 4) | (ram, 0xa8234d, 3), (ram, 0xa8234c, 1) | inferred |
| 276 | 0x4cfac8 | (ram, 0xa82348, 8) = piece((ram, 0xa8234c, 4), (ram, 0xa82348, 4)) | (ram, 0xa82348, 8) | (ram, 0xa8234c, 4), (ram, 0xa82348, 4) | inferred |
| 277 | 0x4cfac8 | (ram, 0xa82348, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82348, 4) | (const, 0x1b1, 4), (unique, 0x10000c20, 8) | exact |
| 278 | 0x4cfac8 | (ram, 0xa8234c, 1) = *((const, 0x1b1, 4)) | (ram, 0xa8234c, 1) | (const, 0x1b1, 4), (unique, 0x10000c38, 8) | exact |
| 279 | 0x4cfac8 | (ram, 0xa8234d, 1) = *((const, 0x1b1, 4)) | (ram, 0xa8234d, 1) | (const, 0x1b1, 4), (unique, 0x10000c50, 8) | exact |
| 280 | 0x4cfac8 | (ram, 0xa8234e, 2) = *((const, 0x1b1, 4)) | (ram, 0xa8234e, 2) | (const, 0x1b1, 4), (unique, 0x10001180, 8) | exact |
| 281 | 0x4cfac8 | (unique, 0x10001180, 8) = cast((unique, 0x10000c68, 8)) | (unique, 0x10001180, 8) | (unique, 0x10000c68, 8) | inferred |
| 282 | 0x4cfacc | (unique, 0x10000c70, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000c70, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 283 | 0x4cfacc | (unique, 0x10000c78, 8) = ptradd((unique, 0x10000c70, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000c78, 8) | (unique, 0x10000c70, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 284 | 0x4cfacc | (unique, 0x10000c80, 8) = ptrsub((unique, 0x10000c78, 8), (const, 0x8, 8)) | (unique, 0x10000c80, 8) | (unique, 0x10000c78, 8), (const, 0x8, 8) | inferred |
| 285 | 0x4cfacc | (unique, 0x10000c88, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000c88, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 286 | 0x4cfacc | (unique, 0x10000c90, 8) = ptradd((unique, 0x10000c88, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000c90, 8) | (unique, 0x10000c88, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 287 | 0x4cfacc | (unique, 0x10000c98, 8) = ptrsub((unique, 0x10000c90, 8), (const, 0xc, 8)) | (unique, 0x10000c98, 8) | (unique, 0x10000c90, 8), (const, 0xc, 8) | inferred |
| 288 | 0x4cfacc | (unique, 0x10000ca0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000ca0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 289 | 0x4cfacc | (unique, 0x10000ca8, 8) = ptradd((unique, 0x10000ca0, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000ca8, 8) | (unique, 0x10000ca0, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 290 | 0x4cfacc | (unique, 0x10000cb0, 8) = ptrsub((unique, 0x10000ca8, 8), (const, 0x0, 8)) | (unique, 0x10000cb0, 8) | (unique, 0x10000ca8, 8), (const, 0x0, 8) | inferred |
| 291 | 0x4cfacc | (unique, 0x10000cb8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000cb8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 292 | 0x4cfacc | (unique, 0x10000cc0, 8) = ptradd((unique, 0x10000cb8, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000cc0, 8) | (unique, 0x10000cb8, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 293 | 0x4cfacc | (unique, 0x10000cc8, 8) = ptrsub((unique, 0x10000cc0, 8), (const, 0x4, 8)) | (unique, 0x10000cc8, 8) | (unique, 0x10000cc0, 8), (const, 0x4, 8) | inferred |
| 294 | 0x4cfad0 | (ram, 0xa82340, 8) = piece((ram, 0xa82344, 4), (ram, 0xa82340, 4)) | (ram, 0xa82340, 8) | (ram, 0xa82344, 4), (ram, 0xa82340, 4) | inferred |
| 295 | 0x4cfad0 | (ram, 0xa82340, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82340, 4) | (const, 0x1b1, 4), (unique, 0x10000c80, 8) | exact |
| 296 | 0x4cfad0 | (ram, 0xa82344, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82344, 4) | (const, 0x1b1, 4), (unique, 0x10000c98, 8) | exact |
| 297 | 0x4cfad0 | (ram, 0xa82338, 8) = piece((ram, 0xa8233c, 4), (ram, 0xa82338, 4)) | (ram, 0xa82338, 8) | (ram, 0xa8233c, 4), (ram, 0xa82338, 4) | inferred |
| 298 | 0x4cfad0 | (ram, 0xa82338, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82338, 4) | (const, 0x1b1, 4), (unique, 0x10000cb0, 8) | exact |
| 299 | 0x4cfad0 | (ram, 0xa8233c, 4) = *((const, 0x1b1, 4)) | (ram, 0xa8233c, 4) | (const, 0x1b1, 4), (unique, 0x10000cc8, 8) | exact |
| 300 | 0x4cfad4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 301 | 0x4cfad4 | (unique, 0x10000368, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 302 | 0x4cfad4 | (unique, 0x10000650, 8) = ptradd((unique, 0x10000368, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000650, 8) | (unique, 0x10000368, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 303 | 0x4cfad4 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000650, 8), (const, 0x18, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000650, 8), (const, 0x18, 8) | inferred |
| 304 | 0x4cfad4 | (unique, 0x10000cd0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000cd0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 305 | 0x4cfad4 | (unique, 0x10000cd8, 8) = ptradd((unique, 0x10000cd0, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000cd8, 8) | (unique, 0x10000cd0, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 306 | 0x4cfad4 | (unique, 0x10000ce0, 8) = ptrsub((unique, 0x10000cd8, 8), (const, 0x10, 8)) | (unique, 0x10000ce0, 8) | (unique, 0x10000cd8, 8), (const, 0x10, 8) | inferred |
| 307 | 0x4cfad4 | (unique, 0x10000ce8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000ce8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 308 | 0x4cfad4 | (unique, 0x10000cf0, 8) = ptradd((unique, 0x10000ce8, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000cf0, 8) | (unique, 0x10000ce8, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 309 | 0x4cfad4 | (unique, 0x10000cf8, 8) = ptrsub((unique, 0x10000cf0, 8), (const, 0x14, 8)) | (unique, 0x10000cf8, 8) | (unique, 0x10000cf0, 8), (const, 0x14, 8) | inferred |
| 310 | 0x4cfad4 | (unique, 0x10000d00, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000d00, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 311 | 0x4cfad4 | (unique, 0x10000d08, 8) = ptradd((unique, 0x10000d00, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000d08, 8) | (unique, 0x10000d00, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 312 | 0x4cfad4 | (unique, 0x10000d10, 8) = ptrsub((unique, 0x10000d08, 8), (const, 0x15, 8)) | (unique, 0x10000d10, 8) | (unique, 0x10000d08, 8), (const, 0x15, 8) | inferred |
| 313 | 0x4cfad4 | (unique, 0x10000d18, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000d18, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 314 | 0x4cfad4 | (unique, 0x10000d20, 8) = ptradd((unique, 0x10000d18, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000d20, 8) | (unique, 0x10000d18, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 315 | 0x4cfad4 | (unique, 0x10000d28, 8) = ptrsub((unique, 0x10000d20, 8), (const, 0x16, 8)) | (unique, 0x10000d28, 8) | (unique, 0x10000d20, 8), (const, 0x16, 8) | inferred |
| 316 | 0x4cfad8 | (ram, 0xa82370, 8) = copy((register, 0x5008, 8)) | (ram, 0xa82370, 8) | (register, 0x5008, 8) | inferred |
| 317 | 0x4cfad8 | (ram, 0xa8236d, 3) = piece((ram, 0xa8236e, 2), (ram, 0xa8236d, 1)) | (ram, 0xa8236d, 3) | (ram, 0xa8236e, 2), (ram, 0xa8236d, 1) | inferred |
| 318 | 0x4cfad8 | (ram, 0xa8236c, 4) = piece((ram, 0xa8236d, 3), (ram, 0xa8236c, 1)) | (ram, 0xa8236c, 4) | (ram, 0xa8236d, 3), (ram, 0xa8236c, 1) | inferred |
| 319 | 0x4cfad8 | (ram, 0xa82368, 8) = piece((ram, 0xa8236c, 4), (ram, 0xa82368, 4)) | (ram, 0xa82368, 8) | (ram, 0xa8236c, 4), (ram, 0xa82368, 4) | inferred |
| 320 | 0x4cfad8 | (ram, 0xa82368, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82368, 4) | (const, 0x1b1, 4), (unique, 0x10000ce0, 8) | exact |
| 321 | 0x4cfad8 | (ram, 0xa8236c, 1) = *((const, 0x1b1, 4)) | (ram, 0xa8236c, 1) | (const, 0x1b1, 4), (unique, 0x10000cf8, 8) | exact |
| 322 | 0x4cfad8 | (ram, 0xa8236d, 1) = *((const, 0x1b1, 4)) | (ram, 0xa8236d, 1) | (const, 0x1b1, 4), (unique, 0x10000d10, 8) | exact |
| 323 | 0x4cfad8 | (ram, 0xa8236e, 2) = *((const, 0x1b1, 4)) | (ram, 0xa8236e, 2) | (const, 0x1b1, 4), (unique, 0x10001188, 8) | exact |
| 324 | 0x4cfad8 | (unique, 0x10001188, 8) = cast((unique, 0x10000d28, 8)) | (unique, 0x10001188, 8) | (unique, 0x10000d28, 8) | inferred |
| 325 | 0x4cfadc | (unique, 0x10000d30, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000d30, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 326 | 0x4cfadc | (unique, 0x10000d38, 8) = ptradd((unique, 0x10000d30, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000d38, 8) | (unique, 0x10000d30, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 327 | 0x4cfadc | (unique, 0x10000d40, 8) = ptrsub((unique, 0x10000d38, 8), (const, 0x8, 8)) | (unique, 0x10000d40, 8) | (unique, 0x10000d38, 8), (const, 0x8, 8) | inferred |
| 328 | 0x4cfadc | (unique, 0x10000d48, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000d48, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 329 | 0x4cfadc | (unique, 0x10000d50, 8) = ptradd((unique, 0x10000d48, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000d50, 8) | (unique, 0x10000d48, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 330 | 0x4cfadc | (unique, 0x10000d58, 8) = ptrsub((unique, 0x10000d50, 8), (const, 0xc, 8)) | (unique, 0x10000d58, 8) | (unique, 0x10000d50, 8), (const, 0xc, 8) | inferred |
| 331 | 0x4cfadc | (unique, 0x10000d60, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000d60, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 332 | 0x4cfadc | (unique, 0x10000d68, 8) = ptradd((unique, 0x10000d60, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000d68, 8) | (unique, 0x10000d60, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 333 | 0x4cfadc | (unique, 0x10000d70, 8) = ptrsub((unique, 0x10000d68, 8), (const, 0x0, 8)) | (unique, 0x10000d70, 8) | (unique, 0x10000d68, 8), (const, 0x0, 8) | inferred |
| 334 | 0x4cfadc | (unique, 0x10000d78, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000d78, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 335 | 0x4cfadc | (unique, 0x10000d80, 8) = ptradd((unique, 0x10000d78, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000d80, 8) | (unique, 0x10000d78, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 336 | 0x4cfadc | (unique, 0x10000d88, 8) = ptrsub((unique, 0x10000d80, 8), (const, 0x4, 8)) | (unique, 0x10000d88, 8) | (unique, 0x10000d80, 8), (const, 0x4, 8) | inferred |
| 337 | 0x4cfae0 | (ram, 0xa82360, 8) = piece((ram, 0xa82364, 4), (ram, 0xa82360, 4)) | (ram, 0xa82360, 8) | (ram, 0xa82364, 4), (ram, 0xa82360, 4) | inferred |
| 338 | 0x4cfae0 | (ram, 0xa82360, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82360, 4) | (const, 0x1b1, 4), (unique, 0x10000d40, 8) | exact |
| 339 | 0x4cfae0 | (ram, 0xa82364, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82364, 4) | (const, 0x1b1, 4), (unique, 0x10000d58, 8) | exact |
| 340 | 0x4cfae0 | (ram, 0xa82358, 8) = piece((ram, 0xa8235c, 4), (ram, 0xa82358, 4)) | (ram, 0xa82358, 8) | (ram, 0xa8235c, 4), (ram, 0xa82358, 4) | inferred |
| 341 | 0x4cfae0 | (ram, 0xa82358, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82358, 4) | (const, 0x1b1, 4), (unique, 0x10000d70, 8) | exact |
| 342 | 0x4cfae0 | (ram, 0xa8235c, 4) = *((const, 0x1b1, 4)) | (ram, 0xa8235c, 4) | (const, 0x1b1, 4), (unique, 0x10000d88, 8) | exact |
| 343 | 0x4cfae4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 344 | 0x4cfae4 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100003a8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 345 | 0x4cfae4 | (unique, 0x10000688, 8) = ptradd((unique, 0x100003a8, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000688, 8) | (unique, 0x100003a8, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 346 | 0x4cfae4 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000688, 8), (const, 0x18, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000688, 8), (const, 0x18, 8) | inferred |
| 347 | 0x4cfae4 | (unique, 0x10000d90, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000d90, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 348 | 0x4cfae4 | (unique, 0x10000d98, 8) = ptradd((unique, 0x10000d90, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000d98, 8) | (unique, 0x10000d90, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 349 | 0x4cfae4 | (unique, 0x10000da0, 8) = ptrsub((unique, 0x10000d98, 8), (const, 0x10, 8)) | (unique, 0x10000da0, 8) | (unique, 0x10000d98, 8), (const, 0x10, 8) | inferred |
| 350 | 0x4cfae4 | (unique, 0x10000da8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000da8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 351 | 0x4cfae4 | (unique, 0x10000db0, 8) = ptradd((unique, 0x10000da8, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000db0, 8) | (unique, 0x10000da8, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 352 | 0x4cfae4 | (unique, 0x10000db8, 8) = ptrsub((unique, 0x10000db0, 8), (const, 0x14, 8)) | (unique, 0x10000db8, 8) | (unique, 0x10000db0, 8), (const, 0x14, 8) | inferred |
| 353 | 0x4cfae4 | (unique, 0x10000dc0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000dc0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 354 | 0x4cfae4 | (unique, 0x10000dc8, 8) = ptradd((unique, 0x10000dc0, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000dc8, 8) | (unique, 0x10000dc0, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 355 | 0x4cfae4 | (unique, 0x10000dd0, 8) = ptrsub((unique, 0x10000dc8, 8), (const, 0x15, 8)) | (unique, 0x10000dd0, 8) | (unique, 0x10000dc8, 8), (const, 0x15, 8) | inferred |
| 356 | 0x4cfae4 | (unique, 0x10000dd8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000dd8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 357 | 0x4cfae4 | (unique, 0x10000de0, 8) = ptradd((unique, 0x10000dd8, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000de0, 8) | (unique, 0x10000dd8, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 358 | 0x4cfae4 | (unique, 0x10000de8, 8) = ptrsub((unique, 0x10000de0, 8), (const, 0x16, 8)) | (unique, 0x10000de8, 8) | (unique, 0x10000de0, 8), (const, 0x16, 8) | inferred |
| 359 | 0x4cfae8 | (ram, 0xa82390, 8) = copy((register, 0x5008, 8)) | (ram, 0xa82390, 8) | (register, 0x5008, 8) | inferred |
| 360 | 0x4cfae8 | (ram, 0xa8238d, 3) = piece((ram, 0xa8238e, 2), (ram, 0xa8238d, 1)) | (ram, 0xa8238d, 3) | (ram, 0xa8238e, 2), (ram, 0xa8238d, 1) | inferred |
| 361 | 0x4cfae8 | (ram, 0xa8238c, 4) = piece((ram, 0xa8238d, 3), (ram, 0xa8238c, 1)) | (ram, 0xa8238c, 4) | (ram, 0xa8238d, 3), (ram, 0xa8238c, 1) | inferred |
| 362 | 0x4cfae8 | (ram, 0xa82388, 8) = piece((ram, 0xa8238c, 4), (ram, 0xa82388, 4)) | (ram, 0xa82388, 8) | (ram, 0xa8238c, 4), (ram, 0xa82388, 4) | inferred |
| 363 | 0x4cfae8 | (ram, 0xa82388, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82388, 4) | (const, 0x1b1, 4), (unique, 0x10000da0, 8) | exact |
| 364 | 0x4cfae8 | (ram, 0xa8238c, 1) = *((const, 0x1b1, 4)) | (ram, 0xa8238c, 1) | (const, 0x1b1, 4), (unique, 0x10000db8, 8) | exact |
| 365 | 0x4cfae8 | (ram, 0xa8238d, 1) = *((const, 0x1b1, 4)) | (ram, 0xa8238d, 1) | (const, 0x1b1, 4), (unique, 0x10000dd0, 8) | exact |
| 366 | 0x4cfae8 | (ram, 0xa8238e, 2) = *((const, 0x1b1, 4)) | (ram, 0xa8238e, 2) | (const, 0x1b1, 4), (unique, 0x10001190, 8) | exact |
| 367 | 0x4cfae8 | (unique, 0x10001190, 8) = cast((unique, 0x10000de8, 8)) | (unique, 0x10001190, 8) | (unique, 0x10000de8, 8) | inferred |
| 368 | 0x4cfaec | (unique, 0x10000df0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000df0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 369 | 0x4cfaec | (unique, 0x10000df8, 8) = ptradd((unique, 0x10000df0, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000df8, 8) | (unique, 0x10000df0, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 370 | 0x4cfaec | (unique, 0x10000e00, 8) = ptrsub((unique, 0x10000df8, 8), (const, 0x8, 8)) | (unique, 0x10000e00, 8) | (unique, 0x10000df8, 8), (const, 0x8, 8) | inferred |
| 371 | 0x4cfaec | (unique, 0x10000e08, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000e08, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 372 | 0x4cfaec | (unique, 0x10000e10, 8) = ptradd((unique, 0x10000e08, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000e10, 8) | (unique, 0x10000e08, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 373 | 0x4cfaec | (unique, 0x10000e18, 8) = ptrsub((unique, 0x10000e10, 8), (const, 0xc, 8)) | (unique, 0x10000e18, 8) | (unique, 0x10000e10, 8), (const, 0xc, 8) | inferred |
| 374 | 0x4cfaec | (unique, 0x10000e20, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000e20, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 375 | 0x4cfaec | (unique, 0x10000e28, 8) = ptradd((unique, 0x10000e20, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000e28, 8) | (unique, 0x10000e20, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 376 | 0x4cfaec | (unique, 0x10000e30, 8) = ptrsub((unique, 0x10000e28, 8), (const, 0x0, 8)) | (unique, 0x10000e30, 8) | (unique, 0x10000e28, 8), (const, 0x0, 8) | inferred |
| 377 | 0x4cfaec | (unique, 0x10000e38, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000e38, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 378 | 0x4cfaec | (unique, 0x10000e40, 8) = ptradd((unique, 0x10000e38, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000e40, 8) | (unique, 0x10000e38, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 379 | 0x4cfaec | (unique, 0x10000e48, 8) = ptrsub((unique, 0x10000e40, 8), (const, 0x4, 8)) | (unique, 0x10000e48, 8) | (unique, 0x10000e40, 8), (const, 0x4, 8) | inferred |
| 380 | 0x4cfaf0 | (ram, 0xa82380, 8) = piece((ram, 0xa82384, 4), (ram, 0xa82380, 4)) | (ram, 0xa82380, 8) | (ram, 0xa82384, 4), (ram, 0xa82380, 4) | inferred |
| 381 | 0x4cfaf0 | (ram, 0xa82380, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82380, 4) | (const, 0x1b1, 4), (unique, 0x10000e00, 8) | exact |
| 382 | 0x4cfaf0 | (ram, 0xa82384, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82384, 4) | (const, 0x1b1, 4), (unique, 0x10000e18, 8) | exact |
| 383 | 0x4cfaf0 | (ram, 0xa82378, 8) = piece((ram, 0xa8237c, 4), (ram, 0xa82378, 4)) | (ram, 0xa82378, 8) | (ram, 0xa8237c, 4), (ram, 0xa82378, 4) | inferred |
| 384 | 0x4cfaf0 | (ram, 0xa82378, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82378, 4) | (const, 0x1b1, 4), (unique, 0x10000e30, 8) | exact |
| 385 | 0x4cfaf0 | (ram, 0xa8237c, 4) = *((const, 0x1b1, 4)) | (ram, 0xa8237c, 4) | (const, 0x1b1, 4), (unique, 0x10000e48, 8) | exact |
| 386 | 0x4cfaf4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 387 | 0x4cfaf4 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 388 | 0x4cfaf4 | (unique, 0x100006c0, 8) = ptradd((unique, 0x100003e8, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x100006c0, 8) | (unique, 0x100003e8, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 389 | 0x4cfaf4 | (unique, 0x10000090, 8) = ptrsub((unique, 0x100006c0, 8), (const, 0x18, 8)) | (unique, 0x10000090, 8) | (unique, 0x100006c0, 8), (const, 0x18, 8) | inferred |
| 390 | 0x4cfaf4 | (unique, 0x10000e50, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000e50, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 391 | 0x4cfaf4 | (unique, 0x10000e58, 8) = ptradd((unique, 0x10000e50, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x10000e58, 8) | (unique, 0x10000e50, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 392 | 0x4cfaf4 | (unique, 0x10000e60, 8) = ptrsub((unique, 0x10000e58, 8), (const, 0x10, 8)) | (unique, 0x10000e60, 8) | (unique, 0x10000e58, 8), (const, 0x10, 8) | inferred |
| 393 | 0x4cfaf4 | (unique, 0x10000e68, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000e68, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 394 | 0x4cfaf4 | (unique, 0x10000e70, 8) = ptradd((unique, 0x10000e68, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x10000e70, 8) | (unique, 0x10000e68, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 395 | 0x4cfaf4 | (unique, 0x10000e78, 8) = ptrsub((unique, 0x10000e70, 8), (const, 0x14, 8)) | (unique, 0x10000e78, 8) | (unique, 0x10000e70, 8), (const, 0x14, 8) | inferred |
| 396 | 0x4cfaf4 | (unique, 0x10000e80, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000e80, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 397 | 0x4cfaf4 | (unique, 0x10000e88, 8) = ptradd((unique, 0x10000e80, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x10000e88, 8) | (unique, 0x10000e80, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 398 | 0x4cfaf4 | (unique, 0x10000e90, 8) = ptrsub((unique, 0x10000e88, 8), (const, 0x15, 8)) | (unique, 0x10000e90, 8) | (unique, 0x10000e88, 8), (const, 0x15, 8) | inferred |
| 399 | 0x4cfaf4 | (unique, 0x10000e98, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000e98, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 400 | 0x4cfaf4 | (unique, 0x10000ea0, 8) = ptradd((unique, 0x10000e98, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x10000ea0, 8) | (unique, 0x10000e98, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 401 | 0x4cfaf4 | (unique, 0x10000ea8, 8) = ptrsub((unique, 0x10000ea0, 8), (const, 0x16, 8)) | (unique, 0x10000ea8, 8) | (unique, 0x10000ea0, 8), (const, 0x16, 8) | inferred |
| 402 | 0x4cfaf8 | (ram, 0xa823b0, 8) = copy((register, 0x5008, 8)) | (ram, 0xa823b0, 8) | (register, 0x5008, 8) | inferred |
| 403 | 0x4cfaf8 | (ram, 0xa823ad, 3) = piece((ram, 0xa823ae, 2), (ram, 0xa823ad, 1)) | (ram, 0xa823ad, 3) | (ram, 0xa823ae, 2), (ram, 0xa823ad, 1) | inferred |
| 404 | 0x4cfaf8 | (ram, 0xa823ac, 4) = piece((ram, 0xa823ad, 3), (ram, 0xa823ac, 1)) | (ram, 0xa823ac, 4) | (ram, 0xa823ad, 3), (ram, 0xa823ac, 1) | inferred |
| 405 | 0x4cfaf8 | (ram, 0xa823a8, 8) = piece((ram, 0xa823ac, 4), (ram, 0xa823a8, 4)) | (ram, 0xa823a8, 8) | (ram, 0xa823ac, 4), (ram, 0xa823a8, 4) | inferred |
| 406 | 0x4cfaf8 | (ram, 0xa823a8, 4) = *((const, 0x1b1, 4)) | (ram, 0xa823a8, 4) | (const, 0x1b1, 4), (unique, 0x10000e60, 8) | exact |
| 407 | 0x4cfaf8 | (ram, 0xa823ac, 1) = *((const, 0x1b1, 4)) | (ram, 0xa823ac, 1) | (const, 0x1b1, 4), (unique, 0x10000e78, 8) | exact |
| 408 | 0x4cfaf8 | (ram, 0xa823ad, 1) = *((const, 0x1b1, 4)) | (ram, 0xa823ad, 1) | (const, 0x1b1, 4), (unique, 0x10000e90, 8) | exact |
| 409 | 0x4cfaf8 | (ram, 0xa823ae, 2) = *((const, 0x1b1, 4)) | (ram, 0xa823ae, 2) | (const, 0x1b1, 4), (unique, 0x10001198, 8) | exact |
| 410 | 0x4cfaf8 | (unique, 0x10001198, 8) = cast((unique, 0x10000ea8, 8)) | (unique, 0x10001198, 8) | (unique, 0x10000ea8, 8) | inferred |
| 411 | 0x4cfafc | (unique, 0x10000eb0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000eb0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 412 | 0x4cfafc | (unique, 0x10000eb8, 8) = ptradd((unique, 0x10000eb0, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x10000eb8, 8) | (unique, 0x10000eb0, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 413 | 0x4cfafc | (unique, 0x10000ec0, 8) = ptrsub((unique, 0x10000eb8, 8), (const, 0x8, 8)) | (unique, 0x10000ec0, 8) | (unique, 0x10000eb8, 8), (const, 0x8, 8) | inferred |
| 414 | 0x4cfafc | (unique, 0x10000ec8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000ec8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 415 | 0x4cfafc | (unique, 0x10000ed0, 8) = ptradd((unique, 0x10000ec8, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x10000ed0, 8) | (unique, 0x10000ec8, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 416 | 0x4cfafc | (unique, 0x10000ed8, 8) = ptrsub((unique, 0x10000ed0, 8), (const, 0xc, 8)) | (unique, 0x10000ed8, 8) | (unique, 0x10000ed0, 8), (const, 0xc, 8) | inferred |
| 417 | 0x4cfafc | (unique, 0x10000ee0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000ee0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 418 | 0x4cfafc | (unique, 0x10000ee8, 8) = ptradd((unique, 0x10000ee0, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x10000ee8, 8) | (unique, 0x10000ee0, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 419 | 0x4cfafc | (unique, 0x10000ef0, 8) = ptrsub((unique, 0x10000ee8, 8), (const, 0x0, 8)) | (unique, 0x10000ef0, 8) | (unique, 0x10000ee8, 8), (const, 0x0, 8) | inferred |
| 420 | 0x4cfafc | (unique, 0x10000ef8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000ef8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 421 | 0x4cfafc | (unique, 0x10000f00, 8) = ptradd((unique, 0x10000ef8, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x10000f00, 8) | (unique, 0x10000ef8, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 422 | 0x4cfafc | (unique, 0x10000f08, 8) = ptrsub((unique, 0x10000f00, 8), (const, 0x4, 8)) | (unique, 0x10000f08, 8) | (unique, 0x10000f00, 8), (const, 0x4, 8) | inferred |
| 423 | 0x4cfb00 | (ram, 0xa823a0, 8) = piece((ram, 0xa823a4, 4), (ram, 0xa823a0, 4)) | (ram, 0xa823a0, 8) | (ram, 0xa823a4, 4), (ram, 0xa823a0, 4) | inferred |
| 424 | 0x4cfb00 | (ram, 0xa823a0, 4) = *((const, 0x1b1, 4)) | (ram, 0xa823a0, 4) | (const, 0x1b1, 4), (unique, 0x10000ec0, 8) | exact |
| 425 | 0x4cfb00 | (ram, 0xa823a4, 4) = *((const, 0x1b1, 4)) | (ram, 0xa823a4, 4) | (const, 0x1b1, 4), (unique, 0x10000ed8, 8) | exact |
| 426 | 0x4cfb00 | (ram, 0xa82398, 8) = piece((ram, 0xa8239c, 4), (ram, 0xa82398, 4)) | (ram, 0xa82398, 8) | (ram, 0xa8239c, 4), (ram, 0xa82398, 4) | inferred |
| 427 | 0x4cfb00 | (ram, 0xa82398, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82398, 4) | (const, 0x1b1, 4), (unique, 0x10000ef0, 8) | exact |
| 428 | 0x4cfb00 | (ram, 0xa8239c, 4) = *((const, 0x1b1, 4)) | (ram, 0xa8239c, 4) | (const, 0x1b1, 4), (unique, 0x10000f08, 8) | exact |
| 429 | 0x4cfb04 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 430 | 0x4cfb04 | (unique, 0x10000428, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000428, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 431 | 0x4cfb04 | (unique, 0x100006f8, 8) = ptradd((unique, 0x10000428, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x100006f8, 8) | (unique, 0x10000428, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 432 | 0x4cfb04 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x100006f8, 8), (const, 0x18, 8)) | (unique, 0x100000a0, 8) | (unique, 0x100006f8, 8), (const, 0x18, 8) | inferred |
| 433 | 0x4cfb04 | (unique, 0x10000f10, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000f10, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 434 | 0x4cfb04 | (unique, 0x10000f18, 8) = ptradd((unique, 0x10000f10, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x10000f18, 8) | (unique, 0x10000f10, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 435 | 0x4cfb04 | (unique, 0x10000f20, 8) = ptrsub((unique, 0x10000f18, 8), (const, 0x10, 8)) | (unique, 0x10000f20, 8) | (unique, 0x10000f18, 8), (const, 0x10, 8) | inferred |
| 436 | 0x4cfb04 | (unique, 0x10000f28, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000f28, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 437 | 0x4cfb04 | (unique, 0x10000f30, 8) = ptradd((unique, 0x10000f28, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x10000f30, 8) | (unique, 0x10000f28, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 438 | 0x4cfb04 | (unique, 0x10000f38, 8) = ptrsub((unique, 0x10000f30, 8), (const, 0x14, 8)) | (unique, 0x10000f38, 8) | (unique, 0x10000f30, 8), (const, 0x14, 8) | inferred |
| 439 | 0x4cfb04 | (unique, 0x10000f40, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000f40, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 440 | 0x4cfb04 | (unique, 0x10000f48, 8) = ptradd((unique, 0x10000f40, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x10000f48, 8) | (unique, 0x10000f40, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 441 | 0x4cfb04 | (unique, 0x10000f50, 8) = ptrsub((unique, 0x10000f48, 8), (const, 0x15, 8)) | (unique, 0x10000f50, 8) | (unique, 0x10000f48, 8), (const, 0x15, 8) | inferred |
| 442 | 0x4cfb04 | (unique, 0x10000f58, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000f58, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 443 | 0x4cfb04 | (unique, 0x10000f60, 8) = ptradd((unique, 0x10000f58, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x10000f60, 8) | (unique, 0x10000f58, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 444 | 0x4cfb04 | (unique, 0x10000f68, 8) = ptrsub((unique, 0x10000f60, 8), (const, 0x16, 8)) | (unique, 0x10000f68, 8) | (unique, 0x10000f60, 8), (const, 0x16, 8) | inferred |
| 445 | 0x4cfb08 | (ram, 0xa823d0, 8) = copy((register, 0x5008, 8)) | (ram, 0xa823d0, 8) | (register, 0x5008, 8) | inferred |
| 446 | 0x4cfb08 | (ram, 0xa823cd, 3) = piece((ram, 0xa823ce, 2), (ram, 0xa823cd, 1)) | (ram, 0xa823cd, 3) | (ram, 0xa823ce, 2), (ram, 0xa823cd, 1) | inferred |
| 447 | 0x4cfb08 | (ram, 0xa823cc, 4) = piece((ram, 0xa823cd, 3), (ram, 0xa823cc, 1)) | (ram, 0xa823cc, 4) | (ram, 0xa823cd, 3), (ram, 0xa823cc, 1) | inferred |
| 448 | 0x4cfb08 | (ram, 0xa823c8, 8) = piece((ram, 0xa823cc, 4), (ram, 0xa823c8, 4)) | (ram, 0xa823c8, 8) | (ram, 0xa823cc, 4), (ram, 0xa823c8, 4) | inferred |
| 449 | 0x4cfb08 | (ram, 0xa823c8, 4) = *((const, 0x1b1, 4)) | (ram, 0xa823c8, 4) | (const, 0x1b1, 4), (unique, 0x10000f20, 8) | exact |
| 450 | 0x4cfb08 | (ram, 0xa823cc, 1) = *((const, 0x1b1, 4)) | (ram, 0xa823cc, 1) | (const, 0x1b1, 4), (unique, 0x10000f38, 8) | exact |
| 451 | 0x4cfb08 | (ram, 0xa823cd, 1) = *((const, 0x1b1, 4)) | (ram, 0xa823cd, 1) | (const, 0x1b1, 4), (unique, 0x10000f50, 8) | exact |
| 452 | 0x4cfb08 | (ram, 0xa823ce, 2) = *((const, 0x1b1, 4)) | (ram, 0xa823ce, 2) | (const, 0x1b1, 4), (unique, 0x100011a0, 8) | exact |
| 453 | 0x4cfb08 | (unique, 0x100011a0, 8) = cast((unique, 0x10000f68, 8)) | (unique, 0x100011a0, 8) | (unique, 0x10000f68, 8) | inferred |
| 454 | 0x4cfb0c | (unique, 0x10000f70, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000f70, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 455 | 0x4cfb0c | (unique, 0x10000f78, 8) = ptradd((unique, 0x10000f70, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x10000f78, 8) | (unique, 0x10000f70, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 456 | 0x4cfb0c | (unique, 0x10000f80, 8) = ptrsub((unique, 0x10000f78, 8), (const, 0x8, 8)) | (unique, 0x10000f80, 8) | (unique, 0x10000f78, 8), (const, 0x8, 8) | inferred |
| 457 | 0x4cfb0c | (unique, 0x10000f88, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000f88, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 458 | 0x4cfb0c | (unique, 0x10000f90, 8) = ptradd((unique, 0x10000f88, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x10000f90, 8) | (unique, 0x10000f88, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 459 | 0x4cfb0c | (unique, 0x10000f98, 8) = ptrsub((unique, 0x10000f90, 8), (const, 0xc, 8)) | (unique, 0x10000f98, 8) | (unique, 0x10000f90, 8), (const, 0xc, 8) | inferred |
| 460 | 0x4cfb0c | (unique, 0x10000fa0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000fa0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 461 | 0x4cfb0c | (unique, 0x10000fa8, 8) = ptradd((unique, 0x10000fa0, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x10000fa8, 8) | (unique, 0x10000fa0, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 462 | 0x4cfb0c | (unique, 0x10000fb0, 8) = ptrsub((unique, 0x10000fa8, 8), (const, 0x0, 8)) | (unique, 0x10000fb0, 8) | (unique, 0x10000fa8, 8), (const, 0x0, 8) | inferred |
| 463 | 0x4cfb0c | (unique, 0x10000fb8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000fb8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 464 | 0x4cfb0c | (unique, 0x10000fc0, 8) = ptradd((unique, 0x10000fb8, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x10000fc0, 8) | (unique, 0x10000fb8, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 465 | 0x4cfb0c | (unique, 0x10000fc8, 8) = ptrsub((unique, 0x10000fc0, 8), (const, 0x4, 8)) | (unique, 0x10000fc8, 8) | (unique, 0x10000fc0, 8), (const, 0x4, 8) | inferred |
| 466 | 0x4cfb10 | (ram, 0xa823c0, 8) = piece((ram, 0xa823c4, 4), (ram, 0xa823c0, 4)) | (ram, 0xa823c0, 8) | (ram, 0xa823c4, 4), (ram, 0xa823c0, 4) | inferred |
| 467 | 0x4cfb10 | (ram, 0xa823c0, 4) = *((const, 0x1b1, 4)) | (ram, 0xa823c0, 4) | (const, 0x1b1, 4), (unique, 0x10000f80, 8) | exact |
| 468 | 0x4cfb10 | (ram, 0xa823c4, 4) = *((const, 0x1b1, 4)) | (ram, 0xa823c4, 4) | (const, 0x1b1, 4), (unique, 0x10000f98, 8) | exact |
| 469 | 0x4cfb10 | (ram, 0xa823b8, 8) = piece((ram, 0xa823bc, 4), (ram, 0xa823b8, 4)) | (ram, 0xa823b8, 8) | (ram, 0xa823bc, 4), (ram, 0xa823b8, 4) | inferred |
| 470 | 0x4cfb10 | (ram, 0xa823b8, 4) = *((const, 0x1b1, 4)) | (ram, 0xa823b8, 4) | (const, 0x1b1, 4), (unique, 0x10000fb0, 8) | exact |
| 471 | 0x4cfb10 | (ram, 0xa823bc, 4) = *((const, 0x1b1, 4)) | (ram, 0xa823bc, 4) | (const, 0x1b1, 4), (unique, 0x10000fc8, 8) | exact |
| 472 | 0x4cfb14 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 473 | 0x4cfb14 | (unique, 0x10000468, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000468, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 474 | 0x4cfb14 | (unique, 0x10000730, 8) = ptradd((unique, 0x10000468, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x10000730, 8) | (unique, 0x10000468, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 475 | 0x4cfb14 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x10000730, 8), (const, 0x18, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000730, 8), (const, 0x18, 8) | inferred |
| 476 | 0x4cfb14 | (unique, 0x10000fd0, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000fd0, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 477 | 0x4cfb14 | (unique, 0x10000fd8, 8) = ptradd((unique, 0x10000fd0, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x10000fd8, 8) | (unique, 0x10000fd0, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 478 | 0x4cfb14 | (unique, 0x10000fe0, 8) = ptrsub((unique, 0x10000fd8, 8), (const, 0x10, 8)) | (unique, 0x10000fe0, 8) | (unique, 0x10000fd8, 8), (const, 0x10, 8) | inferred |
| 479 | 0x4cfb14 | (unique, 0x10000fe8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000fe8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 480 | 0x4cfb14 | (unique, 0x10000ff0, 8) = ptradd((unique, 0x10000fe8, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x10000ff0, 8) | (unique, 0x10000fe8, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 481 | 0x4cfb14 | (unique, 0x10000ff8, 8) = ptrsub((unique, 0x10000ff0, 8), (const, 0x14, 8)) | (unique, 0x10000ff8, 8) | (unique, 0x10000ff0, 8), (const, 0x14, 8) | inferred |
| 482 | 0x4cfb14 | (unique, 0x10001000, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10001000, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 483 | 0x4cfb14 | (unique, 0x10001008, 8) = ptradd((unique, 0x10001000, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x10001008, 8) | (unique, 0x10001000, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 484 | 0x4cfb14 | (unique, 0x10001010, 8) = ptrsub((unique, 0x10001008, 8), (const, 0x15, 8)) | (unique, 0x10001010, 8) | (unique, 0x10001008, 8), (const, 0x15, 8) | inferred |
| 485 | 0x4cfb14 | (unique, 0x10001018, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10001018, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 486 | 0x4cfb14 | (unique, 0x10001020, 8) = ptradd((unique, 0x10001018, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x10001020, 8) | (unique, 0x10001018, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 487 | 0x4cfb14 | (unique, 0x10001028, 8) = ptrsub((unique, 0x10001020, 8), (const, 0x16, 8)) | (unique, 0x10001028, 8) | (unique, 0x10001020, 8), (const, 0x16, 8) | inferred |
| 488 | 0x4cfb18 | (ram, 0xa823f0, 8) = copy((register, 0x5008, 8)) | (ram, 0xa823f0, 8) | (register, 0x5008, 8) | inferred |
| 489 | 0x4cfb18 | (ram, 0xa823ed, 3) = piece((ram, 0xa823ee, 2), (ram, 0xa823ed, 1)) | (ram, 0xa823ed, 3) | (ram, 0xa823ee, 2), (ram, 0xa823ed, 1) | inferred |
| 490 | 0x4cfb18 | (ram, 0xa823ec, 4) = piece((ram, 0xa823ed, 3), (ram, 0xa823ec, 1)) | (ram, 0xa823ec, 4) | (ram, 0xa823ed, 3), (ram, 0xa823ec, 1) | inferred |
| 491 | 0x4cfb18 | (ram, 0xa823e8, 8) = piece((ram, 0xa823ec, 4), (ram, 0xa823e8, 4)) | (ram, 0xa823e8, 8) | (ram, 0xa823ec, 4), (ram, 0xa823e8, 4) | inferred |
| 492 | 0x4cfb18 | (ram, 0xa823e8, 4) = *((const, 0x1b1, 4)) | (ram, 0xa823e8, 4) | (const, 0x1b1, 4), (unique, 0x10000fe0, 8) | exact |
| 493 | 0x4cfb18 | (ram, 0xa823ec, 1) = *((const, 0x1b1, 4)) | (ram, 0xa823ec, 1) | (const, 0x1b1, 4), (unique, 0x10000ff8, 8) | exact |
| 494 | 0x4cfb18 | (ram, 0xa823ed, 1) = *((const, 0x1b1, 4)) | (ram, 0xa823ed, 1) | (const, 0x1b1, 4), (unique, 0x10001010, 8) | exact |
| 495 | 0x4cfb18 | (ram, 0xa823ee, 2) = *((const, 0x1b1, 4)) | (ram, 0xa823ee, 2) | (const, 0x1b1, 4), (unique, 0x100011a8, 8) | exact |
| 496 | 0x4cfb18 | (unique, 0x100011a8, 8) = cast((unique, 0x10001028, 8)) | (unique, 0x100011a8, 8) | (unique, 0x10001028, 8) | inferred |
| 497 | 0x4cfb1c | (unique, 0x10001030, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10001030, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 498 | 0x4cfb1c | (unique, 0x10001038, 8) = ptradd((unique, 0x10001030, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x10001038, 8) | (unique, 0x10001030, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 499 | 0x4cfb1c | (unique, 0x10001040, 8) = ptrsub((unique, 0x10001038, 8), (const, 0x8, 8)) | (unique, 0x10001040, 8) | (unique, 0x10001038, 8), (const, 0x8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4cfa5c\n0x4cfb34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cfa5c | 0x4cfb34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4cfa5c\n0x4cfb37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cfa5c | 0x4cfb37 | 55 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871dd0` | — | — | INDIRECTION | No | Yes |
| `0x8b5688` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CGameLogic::StorePedsWeapons | CGameLogic | DATA | Yes | Yes |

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

