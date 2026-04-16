# Function: `MakePlayerSafe`

> **Qualified Name:** `CPlayerInfo::MakePlayerSafe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f0874` |
| **Signature** | `void MakePlayerSafe(CPlayerInfo * this, bool bSafeState, float ExtinguishRange)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 183 |
| **Body Range** | `0x5f0874` .. `0x5f0b4f` |

## Function Metadata

**Comment:**

player.cpp:1941
DWARF DIE: a4e0e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MakePlayerSafe(CPlayerInfo * this, bool bSafeState, float ExtinguishRange)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f0874
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void MakePlayerSafe(CPlayerInfo * this, bool bSafeState, float ExtinguishRange)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: StopAllLawEnforcersInTheirTracks @ 0x31e420 | CWorld
 * CALLEE: StopPadsShaking @ 0x329c20 | CPad
 * CALLEE: ClearAdrenaline @ 0x331600 | CPlayerPed
 * CALLEE: ClearTasks @ 0x330dc0 | CPedIntelligence
 * CALLEE: ExtinguishPoint @ 0x31bd10 | CFireManager
 * CALLEE: RemoveAllExplosionsInArea @ 0x322aa0 | CExplosion
 * CALLEE: RemoveAllProjectiles @ 0x3196c0 | CProjectileInfo
 * CALLEE: SetAllCarsCanBeDamaged @ 0x321050 | CWorld
 * CALLEE: ExtinguishAllCarFiresInArea @ 0x325750 | CWorld
 * CALLEE: ClearWeaponTarget @ 0x31a4c0 | CPlayerPed
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: RwV3d * | RwV3d
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPad * | CPad
 * TYPE: CWanted * | CWanted
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:1941
   DWARF DIE: a4e0e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MakePlayerSafe(CPlayerInfo * this, bool bSafeState, float
   ExtinguishRange) */

void __thiscall CPlayerInfo::MakePlayerSafe(CPlayerInfo *this,bool bSafeState,float ExtinguishRange)

{
  RwV3d *pRVar1;
  CPad *pCVar2;
  CWanted *pCVar3;
  CPlayerPedData *pCVar4;
  CPlayerPed *pCVar5;
  CPlayerInfo *pCVar6;
  CPlayerPed *pCVar7;
  CMatrix *pCVar8;
  
                    /* Unresolved local var: CPad * pPad@[???] */
  pCVar2 = CPlayerPed::GetPadFromPlayer(this->pPed);
  pCVar3 = (this->PlayerPedData).m_Wanted;
  if (bSafeState) {
    pCVar3->field_0x1e = pCVar3->field_0x1e | 4;
    CWorld::StopAllLawEnforcersInTheirTracks();
                    /* Begin: inline void DisableControlsScript(CPad * this) */
    pCVar2->DisablePlayerControls = pCVar2->DisablePlayerControls | 0x20;
    CPad::StopPadsShaking();
                    /* Begin: inline void SetPlayerCanBeDamaged(CPlayerPed * this, Bool8 DmgeFlag)
                        */
    (this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags =
         (CPhysicalFlags)
         ((uint)(this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags | 0x400000);
    (this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags | 0x40000)
    ;
    (this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags | 0x80000)
    ;
    (this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags =
         (CPhysicalFlags)
         ((uint)(this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags | 0x800000);
    (this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags =
         (CPhysicalFlags)
         ((uint)(this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags | 0x100000);
    (this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags =
         (CPhysicalFlags)
         ((uint)(this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags | 0x200000);
    pCVar4 = (this->pPed->super_CPed).m_pPlayerData;
    *(ushort *)&pCVar4->field_0x48 = *(ushort *)&pCVar4->field_0x48 & 0xffef;
    CPlayerPed::ClearAdrenaline(this->pPed);
    if ((this->PlayerPedData).m_fSprintEnergy < 0.0) {
      (this->PlayerPedData).m_fSprintEnergy = 0.0;
    }
    CPedIntelligence::ClearTasks((this->pPed->super_CPed).m_pPedIntelligence,true,false);
                    /* Begin: inline CVector GetPos(CPlayerInfo * this) */
    pCVar5 = this->pPed;
    if ((((pCVar5->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
       (pCVar7 = (CPlayerPed *)(pCVar5->super_CPed).m_pMyVehicle, pCVar7 != (CPlayerPed *)0x0)) {
      pCVar5 = pCVar7;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar5->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pRVar1 = (RwV3d *)&(pCVar5->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                       m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar8->tx;
    }
    CFireManager::ExtinguishPoint(&gFireManager,(CVector)*pRVar1,ExtinguishRange);
                    /* Begin: inline CVector GetPos(CPlayerInfo * this) */
    pCVar5 = this->pPed;
    if ((((pCVar5->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
       (pCVar7 = (CPlayerPed *)(pCVar5->super_CPed).m_pMyVehicle, pCVar7 != (CPlayerPed *)0x0)) {
      pCVar5 = pCVar7;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar5->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pRVar1 = (RwV3d *)&(pCVar5->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                       m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar8->tx;
    }
    CExplosion::RemoveAllExplosionsInArea((CVector)*pRVar1,4000.0);
    CProjectileInfo::RemoveAllProjectiles();
    CWorld::SetAllCarsCanBeDamaged(false);
                    /* Begin: inline CVector GetPos(CPlayerInfo * this) */
    pCVar5 = this->pPed;
    if ((((pCVar5->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
       (pCVar7 = (CPlayerPed *)(pCVar5->super_CPed).m_pMyVehicle, pCVar7 != (CPlayerPed *)0x0)) {
      pCVar5 = pCVar7;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar5->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pRVar1 = (RwV3d *)&(pCVar5->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                       m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar8->tx;
    }
    CWorld::ExtinguishAllCarFiresInArea((CVector)*pRVar1,ExtinguishRange);
    CPlayerPed::ClearWeaponTarget(this->pPed);
                    /* Begin: inline CPlayerPed * FindPlayerPed(Int32 Player)
                       Begin: inline int GetInstanceIndex(void) */
    if (CHID::currentInstanceIndex == 1) {
      pCVar6 = CWorld::Players + 1;
    }
    else {
      pCVar6 = CWorld::Players + CWorld::PlayerInFocus;
    }
    pCVar4 = (pCVar6->pPed->super_CPed).m_pPlayerData;
    *(ushort *)&pCVar4->field_0x48 = *(ushort *)&pCVar4->field_0x48 & 0xfff7;
    return;
  }
  pCVar3->field_0x1e = pCVar3->field_0x1e & 0xfb;
                    /* Begin: inline void EnableControlsScript(CPad * this) */
  pCVar2->DisablePlayerControls = pCVar2->DisablePlayerControls & 0xffdf;
  (this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags =
       (CPhysicalFlags)
       ((uint)(this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags & 0xffbfffff);
  (this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags =
       (CPhysicalFlags)
       ((uint)(this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags & 0xfffbffff);
  (this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags =
       (CPhysicalFlags)
       ((uint)(this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags & 0xfff7ffff);
  (this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags =
       (CPhysicalFlags)
       ((uint)(this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags & 0xff7fffff);
  (this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags =
       (CPhysicalFlags)
       ((uint)(this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags & 0xffefffff);
  (this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags =
       (CPhysicalFlags)
       ((uint)(this->pPed->super_CPed).super_CPhysical.m_nPhysicalFlags & 0xffdfffff);
                    /* Begin: inline void SetPlayerCanBeDamaged(CPlayerPed * this, Bool8 DmgeFlag)
                        */
  pCVar4 = (this->pPed->super_CPed).m_pPlayerData;
  *(ushort *)&pCVar4->field_0x48 = *(ushort *)&pCVar4->field_0x48 | 0x10;
  CWorld::SetAllCarsCanBeDamaged(true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f088c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8)` | Load value from memory address |
| 1 | `0x5f088c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f0898` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x5f0898` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5f0898` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5f089c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 6 | `0x5f089c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5f089c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f08a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x5f08a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5f08a8` | **CBRANCH** | `` | `(ram, 0x5f0a64, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5f08ac` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 12 | `0x5f08b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 13 | `0x5f08b0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5f08b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5f08b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f08b4` | **CALL** | `` | `(ram, 0x31e420, 8)` | Direct function call |
| 17 | `0x5f08b4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5f08b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5f08b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x5f08b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f08bc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Bitwise OR |
| 22 | `0x5f08c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 23 | `0x5f08c0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5f08c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5f08c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f08c4` | **CALL** | `` | `(ram, 0x329c20, 8)` | Direct function call |
| 27 | `0x5f08c4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5f08c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5f08c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 30 | `0x5f08c8` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5f08d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x5f08d0` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5f08d0` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5f08d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000541, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5f08d4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000a29, 4), (const, 0x400000, 4)` | Bitwise OR |
| 36 | `0x5f08d4` | **CAST** | `(unique, 0x10000a29, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 37 | `0x5f08d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a2d, 4)` | Store value to memory address |
| 38 | `0x5f08d8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5f08d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5f08d8` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5f08d8` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5f08d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000551, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5f08d8` | **CAST** | `(unique, 0x10000a2d, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 44 | `0x5f08dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8)` | Load value from memory address |
| 45 | `0x5f08dc` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5f08e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x5f08e0` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5f08e0` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5f08e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000561, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5f08e4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000a31, 4), (const, 0x40000, 4)` | Bitwise OR |
| 51 | `0x5f08e4` | **CAST** | `(unique, 0x10000a31, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 52 | `0x5f08e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a35, 4)` | Store value to memory address |
| 53 | `0x5f08e8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5f08e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5f08e8` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5f08e8` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5f08e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000571, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5f08e8` | **CAST** | `(unique, 0x10000a35, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 59 | `0x5f08ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000197, 8)` | Load value from memory address |
| 60 | `0x5f08ec` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5f08f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x5f08f0` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5f08f0` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5f08f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000581, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5f08f4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000a39, 4), (const, 0x80000, 4)` | Bitwise OR |
| 66 | `0x5f08f4` | **CAST** | `(unique, 0x10000a39, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 67 | `0x5f08f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a3d, 4)` | Store value to memory address |
| 68 | `0x5f08f8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5f08f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5f08f8` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5f08f8` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5f08f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000591, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5f08f8` | **CAST** | `(unique, 0x10000a3d, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 74 | `0x5f08fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8)` | Load value from memory address |
| 75 | `0x5f08fc` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5f0900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x5f0900` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5f0900` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5f0900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a1, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5f0904` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000a41, 4), (const, 0x800000, 4)` | Bitwise OR |
| 81 | `0x5f0904` | **CAST** | `(unique, 0x10000a41, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 82 | `0x5f0908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a45, 4)` | Store value to memory address |
| 83 | `0x5f0908` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5f0908` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5f0908` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5f0908` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5f0908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b1, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5f0908` | **CAST** | `(unique, 0x10000a45, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 89 | `0x5f090c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8)` | Load value from memory address |
| 90 | `0x5f090c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5f0910` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x5f0910` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5f0910` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5f0910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c1, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5f0914` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000a49, 4), (const, 0x100000, 4)` | Bitwise OR |
| 96 | `0x5f0914` | **CAST** | `(unique, 0x10000a49, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 97 | `0x5f0918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a4d, 4)` | Store value to memory address |
| 98 | `0x5f0918` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5f0918` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5f0918` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5f0918` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5f0918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d1, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5f0918` | **CAST** | `(unique, 0x10000a4d, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 104 | `0x5f091c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001af, 8)` | Load value from memory address |
| 105 | `0x5f091c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5f0920` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x5f0920` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5f0920` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5f0920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e1, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5f0924` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000a51, 4), (const, 0x200000, 4)` | Bitwise OR |
| 111 | `0x5f0924` | **CAST** | `(unique, 0x10000a51, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 112 | `0x5f0928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a55, 4)` | Store value to memory address |
| 113 | `0x5f0928` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5f0928` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5f0928` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5f0928` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5f0928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f1, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5f0928` | **CAST** | `(unique, 0x10000a55, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 119 | `0x5f092c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 120 | `0x5f092c` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5f0930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x5f0930` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5f0930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000338, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5f0934` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a59, 8)` | Load value from memory address |
| 125 | `0x5f0934` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5f0934` | **CAST** | `(unique, 0x10000a59, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 127 | `0x5f0938` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xffef, 2)` | Bitwise AND |
| 128 | `0x5f093c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a61, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 129 | `0x5f093c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5f093c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5f093c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5f093c` | **CAST** | `(unique, 0x10000a61, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 133 | `0x5f0940` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 134 | `0x5f0940` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5f0944` | **CALL** | `` | `(ram, 0x331600, 8), (register, 0x4000, 8)` | Direct function call |
| 136 | `0x5f0944` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5f0944` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5f0948` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x5f0948` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5f0948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c7, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5f094c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 142 | `0x5f0950` | **CBRANCH** | `` | `(ram, 0x5f0958, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 143 | `0x5f0954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 144 | `0x5f0954` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5f0954` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5f0954` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5f0954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d7, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5f0958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8)` | Load value from memory address |
| 149 | `0x5f0958` | **MULTIEQUAL** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (ram, 0x9be728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5f0958` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5f0958` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5f0964` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x5f0964` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5f0964` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000368, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5f0968` | **CALL** | `` | `(ram, 0x330dc0, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 156 | `0x5f0968` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5f0968` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5f096c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 159 | `0x5f096c` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5f0970` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 161 | `0x5f0970` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5f0970` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0x10000378, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5f0970` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000611, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5f0974` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000114, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 165 | `0x5f0974` | **CBRANCH** | `` | `(ram, 0x5f0984, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 166 | `0x5f0974` | **INT_AND** | `(unique, 0x10000114, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 167 | `0x5f0974` | **COPY** | `(unique, 0x100009d1, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 168 | `0x5f0978` | **LOAD** | `(unique, 0x10000a69, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x5f0978` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5f0978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000388, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5f0978` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000a69, 8)` | Type cast without changing bit representation |
| 172 | `0x5f097c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 173 | `0x5f0980` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x5f0980` | **COPY** | `(unique, 0x100009d9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 175 | `0x5f0980` | **COPY** | `(unique, 0x100009e1, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 176 | `0x5f0984` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x5f0984` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100009d1, 8), (unique, 0x100009d9, 8), (unique, 0x100009e1...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5f0984` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5f0984` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5f0984` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(unique, 0x10000629, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5f0984` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(unique, 0x10000809, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5f0984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5f0988` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5f0988` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5f0988` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(unique, 0x10000639, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5f0988` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(unique, 0x10000819, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5f0988` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5f0994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5f0998` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 190 | `0x5f099c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x5f099c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000991, 8), (unique, 0x10000999, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5f099c` | **COPY** | `(unique, 0x10000991, 8)` | `(unique, 0x10000a71, 8)` | Direct copy/assignment of a value |
| 193 | `0x5f099c` | **COPY** | `(unique, 0x10000999, 8)` | `(unique, 0x10000a79, 8)` | Direct copy/assignment of a value |
| 194 | `0x5f099c` | **CAST** | `(unique, 0x10000a71, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 195 | `0x5f099c` | **CAST** | `(unique, 0x10000a79, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 196 | `0x5f09a4` | **LOAD** | `(unique, 0x10000115, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 197 | `0x5f09ac` | **CALL** | `` | `(ram, 0x31bd10, 8), (unique, 0x10000147, 8), (unique, 0x10000a81, 12)...` | Direct function call |
| 198 | `0x5f09ac` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5f09ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5f09ac` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5f09ac` | **CAST** | `(unique, 0x10000a81, 12)` | `(unique, 0x10000115, 12)` | Type cast without changing bit representation |
| 202 | `0x5f09b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8)` | Load value from memory address |
| 203 | `0x5f09b0` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5f09b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 205 | `0x5f09b4` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5f09b4` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x100003c0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5f09b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000649, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5f09b8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000121, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 209 | `0x5f09b8` | **CBRANCH** | `` | `(ram, 0x5f09c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 210 | `0x5f09b8` | **INT_AND** | `(unique, 0x10000121, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 211 | `0x5f09b8` | **COPY** | `(unique, 0x100009b9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 212 | `0x5f09bc` | **LOAD** | `(unique, 0x10000a8d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x5f09bc` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5f09bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d0, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5f09bc` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000a8d, 8)` | Type cast without changing bit representation |
| 216 | `0x5f09c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 217 | `0x5f09c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x5f09c4` | **COPY** | `(unique, 0x100009c1, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 219 | `0x5f09c4` | **COPY** | `(unique, 0x100009c9, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 220 | `0x5f09c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x5f09c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100009b9, 8), (unique, 0x100009c1, 8), (unique, 0x100009c9...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5f09c8` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5f09c8` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5f09c8` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x10000661, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5f09c8` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(unique, 0x10000831, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5f09c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000901, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5f09cc` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5f09cc` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5f09cc` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0x10000671, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5f09cc` | **PTRSUB** | `(unique, 0x10000911, 8)` | `(unique, 0x10000841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5f09cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000911, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5f09d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x5f09d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 234 | `0x5f09d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x5f09d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000981, 8), (unique, 0x10000989, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5f09d8` | **COPY** | `(unique, 0x10000981, 8)` | `(unique, 0x10000a95, 8)` | Direct copy/assignment of a value |
| 237 | `0x5f09d8` | **COPY** | `(unique, 0x10000989, 8)` | `(unique, 0x10000a9d, 8)` | Direct copy/assignment of a value |
| 238 | `0x5f09d8` | **CAST** | `(unique, 0x10000a95, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 239 | `0x5f09d8` | **CAST** | `(unique, 0x10000a9d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 240 | `0x5f09e0` | **LOAD** | `(unique, 0x10000122, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 241 | `0x5f09ec` | **CALL** | `` | `(ram, 0x322aa0, 8), (unique, 0x10000aa5, 12), (const, 0x457a0000, 4)` | Direct function call |
| 242 | `0x5f09ec` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5f09ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5f09ec` | **CAST** | `(unique, 0x10000aa5, 12)` | `(unique, 0x10000122, 12)` | Type cast without changing bit representation |
| 245 | `0x5f09f0` | **CALL** | `` | `(ram, 0x3196c0, 8)` | Direct function call |
| 246 | `0x5f09f0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5f09f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5f09f8` | **CALL** | `` | `(ram, 0x321050, 8), (const, 0x0, 1)` | Direct function call |
| 249 | `0x5f09f8` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5f09f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5f09fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8)` | Load value from memory address |
| 252 | `0x5f09fc` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5f0a00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 254 | `0x5f0a00` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5f0a00` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(unique, 0x10000408, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x5f0a00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000681, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5f0a04` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 258 | `0x5f0a04` | **CBRANCH** | `` | `(ram, 0x5f0a14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 259 | `0x5f0a04` | **INT_AND** | `(unique, 0x1000012e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 260 | `0x5f0a04` | **COPY** | `(unique, 0x100009a1, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 261 | `0x5f0a08` | **LOAD** | `(unique, 0x10000ab1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x5f0a08` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5f0a08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000418, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5f0a08` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000ab1, 8)` | Type cast without changing bit representation |
| 265 | `0x5f0a0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 266 | `0x5f0a10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 267 | `0x5f0a10` | **COPY** | `(unique, 0x100009a9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 268 | `0x5f0a10` | **COPY** | `(unique, 0x100009b1, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 269 | `0x5f0a14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x5f0a14` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100009a1, 8), (unique, 0x100009a9, 8), (unique, 0x100009b1...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x5f0a14` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5f0a14` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5f0a14` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(unique, 0x10000699, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5f0a14` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(unique, 0x10000859, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5f0a14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000921, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5f0a18` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5f0a18` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5f0a18` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(unique, 0x100006a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5f0a18` | **PTRSUB** | `(unique, 0x10000931, 8)` | `(unique, 0x10000869, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5f0a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000931, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5f0a20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5f0a24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 283 | `0x5f0a28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x5f0a28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000971, 8), (unique, 0x10000979, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5f0a28` | **COPY** | `(unique, 0x10000971, 8)` | `(unique, 0x10000ab9, 8)` | Direct copy/assignment of a value |
| 286 | `0x5f0a28` | **COPY** | `(unique, 0x10000979, 8)` | `(unique, 0x10000ac1, 8)` | Direct copy/assignment of a value |
| 287 | `0x5f0a28` | **CAST** | `(unique, 0x10000ab9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 288 | `0x5f0a28` | **CAST** | `(unique, 0x10000ac1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 289 | `0x5f0a30` | **LOAD** | `(unique, 0x1000012f, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 290 | `0x5f0a34` | **CALL** | `` | `(ram, 0x325750, 8), (unique, 0x10000ac9, 12), (register, 0x5000, 4)` | Direct function call |
| 291 | `0x5f0a34` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5f0a34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5f0a34` | **CAST** | `(unique, 0x10000ac9, 12)` | `(unique, 0x1000012f, 12)` | Type cast without changing bit representation |
| 294 | `0x5f0a38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000207, 8)` | Load value from memory address |
| 295 | `0x5f0a38` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5f0a3c` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 297 | `0x5f0a3c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5f0a3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5f0a4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be728, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 300 | `0x5f0a58` | **CBRANCH** | `` | `(ram, 0x5f0b0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 301 | `0x5f0a5c` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5f0a5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000157, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x5f0a60` | **BRANCH** | `` | `(ram, 0x5f0b24, 1)` | Unconditional jump to target address |
| 304 | `0x5f0a68` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 305 | `0x5f0a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 306 | `0x5f0a6c` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5f0a6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5f0a6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5f0a70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 310 | `0x5f0a70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5f0a7c` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xffdf, 2)` | Bitwise AND |
| 312 | `0x5f0a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 313 | `0x5f0a80` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5f0a80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5f0a80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x5f0a84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000227, 8)` | Load value from memory address |
| 317 | `0x5f0a84` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5f0a88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 319 | `0x5f0a88` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5f0a88` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5f0a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x5f0a8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100009e9, 4), (const, 0xffbfffff, 4)` | Bitwise AND |
| 323 | `0x5f0a8c` | **CAST** | `(unique, 0x100009e9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 324 | `0x5f0a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009ed, 4)` | Store value to memory address |
| 325 | `0x5f0a90` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5f0a90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5f0a90` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5f0a90` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5f0a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x5f0a90` | **CAST** | `(unique, 0x100009ed, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 331 | `0x5f0a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022f, 8)` | Load value from memory address |
| 332 | `0x5f0a94` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x5f0a98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 334 | `0x5f0a98` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x5f0a98` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5f0a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x5f0a9c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100009f1, 4), (const, 0xfffbffff, 4)` | Bitwise AND |
| 338 | `0x5f0a9c` | **CAST** | `(unique, 0x100009f1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 339 | `0x5f0aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009f5, 4)` | Store value to memory address |
| 340 | `0x5f0aa0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5f0aa0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5f0aa0` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5f0aa0` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5f0aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x5f0aa0` | **CAST** | `(unique, 0x100009f5, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 346 | `0x5f0aa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000237, 8)` | Load value from memory address |
| 347 | `0x5f0aa4` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5f0aa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 349 | `0x5f0aa8` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5f0aa8` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x10000498, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x5f0aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5f0aac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100009f9, 4), (const, 0xfff7ffff, 4)` | Bitwise AND |
| 353 | `0x5f0aac` | **CAST** | `(unique, 0x100009f9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 354 | `0x5f0ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009fd, 4)` | Store value to memory address |
| 355 | `0x5f0ab0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5f0ab0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5f0ab0` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5f0ab0` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x100004a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5f0ab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000709, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x5f0ab0` | **CAST** | `(unique, 0x100009fd, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 361 | `0x5f0ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8)` | Load value from memory address |
| 362 | `0x5f0ab4` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x5f0ab8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 364 | `0x5f0ab8` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x5f0ab8` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(unique, 0x100004b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x5f0ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000719, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5f0abc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000a01, 4), (const, 0xff7fffff, 4)` | Bitwise AND |
| 368 | `0x5f0abc` | **CAST** | `(unique, 0x10000a01, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 369 | `0x5f0ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a05, 4)` | Store value to memory address |
| 370 | `0x5f0ac0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5f0ac0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5f0ac0` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x5f0ac0` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x100004c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5f0ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000729, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5f0ac0` | **CAST** | `(unique, 0x10000a05, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 376 | `0x5f0ac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000247, 8)` | Load value from memory address |
| 377 | `0x5f0ac4` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x5f0ac8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 379 | `0x5f0ac8` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5f0ac8` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x100004d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5f0ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000739, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x5f0acc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000a09, 4), (const, 0xffefffff, 4)` | Bitwise AND |
| 383 | `0x5f0acc` | **CAST** | `(unique, 0x10000a09, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 384 | `0x5f0ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a0d, 4)` | Store value to memory address |
| 385 | `0x5f0ad0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5f0ad0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5f0ad0` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5f0ad0` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0x100004e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5f0ad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000749, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5f0ad0` | **CAST** | `(unique, 0x10000a0d, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 391 | `0x5f0ad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024f, 8)` | Load value from memory address |
| 392 | `0x5f0ad4` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5f0ad8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 394 | `0x5f0ad8` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5f0ad8` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x100004f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x5f0ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000759, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x5f0adc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000a11, 4), (const, 0xffdfffff, 4)` | Bitwise AND |
| 398 | `0x5f0adc` | **CAST** | `(unique, 0x10000a11, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 399 | `0x5f0ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a15, 4)` | Store value to memory address |
| 400 | `0x5f0ae0` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5f0ae0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5f0ae0` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x5f0ae0` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0x10000508, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5f0ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000769, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5f0ae0` | **CAST** | `(unique, 0x10000a15, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 406 | `0x5f0ae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000257, 8)` | Load value from memory address |
| 407 | `0x5f0ae4` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x5f0ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x5f0ae8` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5f0ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000518, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5f0aec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a19, 8)` | Load value from memory address |
| 412 | `0x5f0aec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5f0aec` | **CAST** | `(unique, 0x10000a19, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 414 | `0x5f0af0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Bitwise OR |
| 415 | `0x5f0af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a21, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 416 | `0x5f0af4` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5f0af4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5f0af4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x5f0af4` | **CAST** | `(unique, 0x10000a21, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 420 | `0x5f0b08` | **CALL** | `` | `(ram, 0x321050, 8), (const, 0x1, 1)` | Direct function call |
| 421 | `0x5f0b08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 422 | `0x5f0b08` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5f0b08` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 424 | `0x5f0b08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5f0b08` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 426 | `0x5f0b18` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 427 | `0x5f0b20` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x5f0b20` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000014f, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x5f0b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000538, 8)` | Load value from memory address |
| 430 | `0x5f0b24` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x5f0b24` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x5f0b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 433 | `0x5f0b2c` | **PTRSUB** | `(unique, 0x10000781, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x5f0b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000781, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x5f0b30` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ad5, 8)` | Load value from memory address |
| 436 | `0x5f0b30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x5f0b30` | **CAST** | `(unique, 0x10000ad5, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 438 | `0x5f0b34` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff7, 2)` | Bitwise AND |
| 439 | `0x5f0b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000add, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 440 | `0x5f0b38` | **INDIRECT** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5f0b38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5f0b38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x5f0b38` | **CAST** | `(unique, 0x10000add, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 444 | `0x5f0b4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 445 | `0x5f0b4c` | **COPY** | `(ram, 0x9be728, 4)` | `(ram, 0x9be728, 4)` | Direct copy/assignment of a value |
| 446 | `0x5f0b4c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1492 | 1523 | 31 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 665 | 1330 | 665 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 662 | 1332 | 670 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 659 | 1334 | 675 |
| pRVar1 | (unique, 0x10000971, 8) | ? | — | 659 | 1752 | 1093 |
| pRVar1 | (unique, 0x10000979, 8) | ? | — | 659 | 1753 | 1094 |
| pRVar1 | (unique, 0x10000981, 8) | ? | — | 662 | 1754 | 1092 |
| pRVar1 | (unique, 0x10000989, 8) | ? | — | 662 | 1755 | 1093 |
| pRVar1 | (unique, 0x10000991, 8) | ? | — | 665 | 1756 | 1091 |
| pRVar1 | (unique, 0x10000999, 8) | ? | — | 665 | 1757 | 1092 |
| ExtinguishRange | (register, 0x5000, 4) | ? | — | 245 | 413 | 168 |
| bSafeState | (register, 0x4008, 1) | ? | — | 42 | 42 | 0 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 564 | 1615 | 1051 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 118 | 1555 | 1437 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 451 | 1693 | 1242 |
| pCVar5 | (unique, 0x100009a1, 8) | ? | — | 878 | 1758 | 880 |
| pCVar5 | (unique, 0x100009a9, 8) | ? | — | 878 | 1759 | 881 |
| pCVar5 | (unique, 0x100009b1, 8) | ? | — | 878 | 1760 | 882 |
| pCVar5 | (unique, 0x100009b9, 8) | ? | — | 879 | 1761 | 882 |
| pCVar5 | (unique, 0x100009c1, 8) | ? | — | 879 | 1762 | 883 |
| pCVar5 | (unique, 0x100009c9, 8) | ? | — | 879 | 1763 | 884 |
| pCVar5 | (unique, 0x100009d1, 8) | ? | — | 880 | 1764 | 884 |
| pCVar5 | (unique, 0x100009d9, 8) | ? | — | 880 | 1765 | 885 |
| pCVar5 | (unique, 0x100009e1, 8) | ? | — | 880 | 1766 | 886 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 880 | 1566 | 686 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 165 | 1765 | 1600 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 879 | 1575 | 696 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 247 | 1762 | 1515 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 878 | 1584 | 706 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 336 | 1759 | 1423 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 31 | 1516 | 1485 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 33 | 1587 | 1554 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 191 | 1568 | 1377 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 273 | 1577 | 1304 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 362 | 1586 | 1224 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 877 | 1514 | 637 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 877 | 1616 | 739 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 877 | 1524 | 647 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 181 | 1795 | 1614 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 263 | 1799 | 1536 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 352 | 1803 | 1451 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerInfo * | 1 |
| ExtinguishRange | float | 1 |
| bSafeState | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x5f099c | LOAD@0x5f09a4 |
| pRVar1 | (unique, 0x3b500, 8) | 0x5f09d8 | LOAD@0x5f09e0 |
| pRVar1 | (unique, 0x3b500, 8) | 0x5f0a28 | LOAD@0x5f0a30 |
| pCVar5 | (register, 0x4040, 8) | 0x5f0984 | PTRSUB@0x5f0984, PTRSUB@0x5f0988 |
| pCVar5 | (register, 0x4040, 8) | 0x5f09c8 | PTRSUB@0x5f09c8, PTRSUB@0x5f09cc |
| pCVar5 | (register, 0x4040, 8) | 0x5f0a14 | PTRSUB@0x5f0a14, PTRSUB@0x5f0a18 |
| pCVar6 | (register, 0x4040, 8) | 0x5f0b24 | PTRSUB@0x5f0b24 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 129

## Decompiler AST

Nodes: 918 | Edges: 917

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f0874 | — |
| block_1 | BlockNode | B1 | 0x5f0a64 | — |
| block_2 | BlockNode | B2 | 0x5f08ac | — |
| block_3 | BlockNode | B3 | 0x5f0954 | — |
| block_4 | BlockNode | B4 | 0x5f0958 | — |
| block_5 | BlockNode | B5 | 0x5f0978 | — |
| block_6 | BlockNode | B6 | 0x5f0980 | — |
| block_7 | BlockNode | B7 | 0x5f0984 | — |
| block_8 | BlockNode | B8 | 0x5f099c | — |
| block_9 | BlockNode | B9 | 0x5f099c | — |
| block_10 | BlockNode | B10 | 0x5f09bc | — |
| block_11 | BlockNode | B11 | 0x5f09c4 | — |
| block_12 | BlockNode | B12 | 0x5f09c8 | — |
| block_13 | BlockNode | B13 | 0x5f09d8 | — |
| block_14 | BlockNode | B14 | 0x5f09d8 | — |
| block_15 | BlockNode | B15 | 0x5f0a08 | — |
| block_16 | BlockNode | B16 | 0x5f0a10 | — |
| block_17 | BlockNode | B17 | 0x5f0a14 | — |
| block_18 | BlockNode | B18 | 0x5f0a28 | — |
| block_19 | BlockNode | B19 | 0x5f0a28 | — |
| block_20 | BlockNode | B20 | 0x5f0b0c | — |
| block_21 | BlockNode | B21 | 0x5f0a5c | — |
| block_22 | BlockNode | B22 | 0x5f0b24 | — |
| stmt_0 | StmtNode | load | 0x5f088c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000015f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f088c | 1 |
| expr_3 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5f0898 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f0898 | 3 |
| expr_7 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f0898 | 4 |
| expr_9 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | load | 0x5f089c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f089c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f089c | 7 |
| expr_15 | ExprNode | (unique, 0x1000016f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5f08a4 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f08a4 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1e, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5f08a8 | 10 |
| expr_21 | ExprNode | None (ram, 0x5f0a64, 1), (register, 0x4008, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f08ac | 11 |
| expr_23 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_24 | StmtNode | store | 0x5f08b0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f08b0 | 13 |
| expr_27 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f08b0 | 14 |
| expr_29 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f08b0 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1e, 8) | — | — |
| stmt_32 | StmtNode | call | 0x5f08b4 | 16 |
| expr_33 | ExprNode | None (ram, 0x31e420, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f08b4 | 17 |
| expr_35 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x31, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f08b4 | 18 |
| expr_37 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x31, 4) | — | — |
| stmt_38 | StmtNode | load | 0x5f08b8 | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f08b8 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f08bc | 21 |
| expr_43 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x20, 2) | — | — |
| stmt_44 | StmtNode | store | 0x5f08c0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f08c0 | 23 |
| expr_47 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x39, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f08c0 | 24 |
| expr_49 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x39, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f08c0 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_52 | StmtNode | call | 0x5f08c4 | 26 |
| expr_53 | ExprNode | None (ram, 0x329c20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f08c4 | 27 |
| expr_55 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x3b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f08c4 | 28 |
| expr_57 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3b, 4) | — | — |
| stmt_58 | StmtNode | load | 0x5f08c8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f08c8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5f08d0 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f08d0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000278, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f08d0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000541, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f08d0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000541, 8), (const, 0x64, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f08d4 | 35 |
| expr_71 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000a29, 4), (const, 0x400000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f08d4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000a29, 4) (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | store | 0x5f08d8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a2d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f08d8 | 38 |
| expr_77 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x45, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f08d8 | 39 |
| expr_79 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x45, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f08d8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000288, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f08d8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000551, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f08d8 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000551, 8), (const, 0x64, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f08d8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000a2d, 4) (unique, 0x59b00, 4) | — | — |
| stmt_88 | StmtNode | load | 0x5f08dc | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018f, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f08dc | 45 |
| expr_91 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5f08e0 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f08e0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000298, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f08e0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000561, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f08e0 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000561, 8), (const, 0x64, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f08e4 | 50 |
| expr_101 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000a31, 4), (const, 0x40000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f08e4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000a31, 4) (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | store | 0x5f08e8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a35, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f08e8 | 53 |
| expr_107 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x4e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f08e8 | 54 |
| expr_109 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f08e8 | 55 |
| expr_111 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f08e8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000571, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f08e8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000571, 8), (const, 0x64, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f08e8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000a35, 4) (unique, 0x59b00, 4) | — | — |
| stmt_118 | StmtNode | load | 0x5f08ec | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000197, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f08ec | 60 |
| expr_121 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x5f08f0 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f08f0 | 62 |
| expr_125 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f08f0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000581, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f08f0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000581, 8), (const, 0x64, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f08f4 | 65 |
| expr_131 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000a39, 4), (const, 0x80000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f08f4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000a39, 4) (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | store | 0x5f08f8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a3d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f08f8 | 68 |
| expr_137 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x57, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f08f8 | 69 |
| expr_139 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x57, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f08f8 | 70 |
| expr_141 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f08f8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000591, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f08f8 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000591, 8), (const, 0x64, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f08f8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000a3d, 4) (unique, 0x59b00, 4) | — | — |
| stmt_148 | StmtNode | load | 0x5f08fc | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019f, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f08fc | 75 |
| expr_151 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x5f0900 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f0900 | 77 |
| expr_155 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f0900 | 78 |
| expr_157 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f0900 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a1, 8), (const, 0x64, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f0904 | 80 |
| expr_161 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000a41, 4), (const, 0x800000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f0904 | 81 |
| expr_163 | ExprNode | (unique, 0x10000a41, 4) (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | store | 0x5f0908 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a45, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f0908 | 83 |
| expr_167 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x60, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f0908 | 84 |
| expr_169 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x60, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f0908 | 85 |
| expr_171 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f0908 | 86 |
| expr_173 | ExprNode | (unique, 0x100005b1, 8) (unique, 0x100002e8, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f0908 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b1, 8), (const, 0x64, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f0908 | 88 |
| expr_177 | ExprNode | (unique, 0x10000a45, 4) (unique, 0x59b00, 4) | — | — |
| stmt_178 | StmtNode | load | 0x5f090c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a7, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f090c | 90 |
| expr_181 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x5f0910 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f0910 | 92 |
| expr_185 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f0910 | 93 |
| expr_187 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x100002f8, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f0910 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005c1, 8), (const, 0x64, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f0914 | 95 |
| expr_191 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000a49, 4), (const, 0x100000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f0914 | 96 |
| expr_193 | ExprNode | (unique, 0x10000a49, 4) (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | store | 0x5f0918 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a4d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f0918 | 98 |
| expr_197 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x69, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f0918 | 99 |
| expr_199 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x69, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f0918 | 100 |
| expr_201 | ExprNode | (unique, 0x10000308, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f0918 | 101 |
| expr_203 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f0918 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d1, 8), (const, 0x64, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f0918 | 103 |
| expr_207 | ExprNode | (unique, 0x10000a4d, 4) (unique, 0x59b00, 4) | — | — |
| stmt_208 | StmtNode | load | 0x5f091c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001af, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f091c | 105 |
| expr_211 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | load | 0x5f0920 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f0920 | 107 |
| expr_215 | ExprNode | (unique, 0x10000318, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f0920 | 108 |
| expr_217 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f0920 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005e1, 8), (const, 0x64, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f0924 | 110 |
| expr_221 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000a51, 4), (const, 0x200000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f0924 | 111 |
| expr_223 | ExprNode | (unique, 0x10000a51, 4) (unique, 0x48f00, 4) | — | — |
| stmt_224 | StmtNode | store | 0x5f0928 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a55, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f0928 | 113 |
| expr_227 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x72, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f0928 | 114 |
| expr_229 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x72, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f0928 | 115 |
| expr_231 | ExprNode | (unique, 0x10000328, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f0928 | 116 |
| expr_233 | ExprNode | (unique, 0x100005f1, 8) (unique, 0x10000328, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f0928 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f1, 8), (const, 0x64, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f0928 | 118 |
| expr_237 | ExprNode | (unique, 0x10000a55, 4) (unique, 0x59b00, 4) | — | — |
| stmt_238 | StmtNode | load | 0x5f092c | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b7, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f092c | 120 |
| expr_241 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | load | 0x5f0930 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f0930 | 122 |
| expr_245 | ExprNode | (unique, 0x10000338, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f0930 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000338, 8), (const, 0x540, 8) | — | — |
| stmt_248 | StmtNode | load | 0x5f0934 | 124 |
| expr_249 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000a59, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f0934 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f0934 | 126 |
| expr_253 | ExprNode | (unique, 0x10000a59, 8) (unique, 0xbe00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f0938 | 127 |
| expr_255 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xffef, 2) | — | — |
| stmt_256 | StmtNode | store | 0x5f093c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a61, 8), (unique, 0x24900, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f093c | 129 |
| expr_259 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x7e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f093c | 130 |
| expr_261 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x7e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f093c | 131 |
| expr_263 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f093c | 132 |
| expr_265 | ExprNode | (unique, 0x10000a61, 8) (unique, 0xbe00, 8) | — | — |
| stmt_266 | StmtNode | load | 0x5f0940 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f0940 | 134 |
| expr_269 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | call | 0x5f0944 | 135 |
| expr_271 | ExprNode | None (ram, 0x331600, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f0944 | 136 |
| expr_273 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x82, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f0944 | 137 |
| expr_275 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x82, 4) | — | — |
| stmt_276 | StmtNode | load | 0x5f0948 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f0948 | 139 |
| expr_279 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f0948 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c7, 8), (const, 0x24, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f094c | 141 |
| expr_283 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x5f0950 | 142 |
| expr_285 | ExprNode | None (ram, 0x5f0958, 1), (register, 0x100, 1) | — | — |
| stmt_286 | StmtNode | store | 0x5f0954 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f0954 | 144 |
| expr_289 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0x9a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f0954 | 145 |
| expr_291 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x9a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f0954 | 146 |
| expr_293 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f0954 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d7, 8), (const, 0x24, 8) | — | — |
| stmt_296 | StmtNode | load | 0x5f0958 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e7, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f0958 | 149 |
| expr_299 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (ram, 0x9be728, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f0958 | 150 |
| expr_301 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f0958 | 151 |
| expr_303 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | load | 0x5f0964 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f0964 | 153 |
| expr_307 | ExprNode | (unique, 0x10000368, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f0964 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000368, 8), (const, 0x538, 8) | — | — |
| stmt_310 | StmtNode | call | 0x5f0968 | 155 |
| expr_311 | ExprNode | None (ram, 0x330dc0, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f0968 | 156 |
| expr_313 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xa3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f0968 | 157 |
| expr_315 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa3, 4) | — | — |
| stmt_316 | StmtNode | load | 0x5f096c | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ef, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f096c | 159 |
| expr_319 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | load | 0x5f0970 | 160 |
| expr_321 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f0970 | 161 |
| expr_323 | ExprNode | (unique, 0x10000378, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f0970 | 162 |
| expr_325 | ExprNode | (unique, 0x10000611, 8) (unique, 0x10000378, 8), (const, 0x584, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f0970 | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000611, 8), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f0974 | 164 |
| expr_329 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000114, 1), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x5f0974 | 165 |
| expr_331 | ExprNode | None (ram, 0x5f0984, 1), (unique, 0x30c00, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f0974 | 166 |
| expr_333 | ExprNode | (unique, 0x10000114, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f0974 | 167 |
| expr_335 | ExprNode | (unique, 0x100009d1, 8) (register, 0x4040, 8) | — | — |
| stmt_336 | StmtNode | load | 0x5f0978 | 168 |
| expr_337 | ExprNode | (unique, 0x10000a69, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5f0978 | 169 |
| expr_339 | ExprNode | (unique, 0x10000388, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f0978 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000388, 8), (const, 0x708, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5f0978 | 171 |
| expr_343 | ExprNode | (register, 0x4048, 8) (unique, 0x10000a69, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5f097c | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x5f0980 | 173 |
| expr_347 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f0980 | 174 |
| expr_349 | ExprNode | (unique, 0x100009d9, 8) (register, 0x4040, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5f0980 | 175 |
| expr_351 | ExprNode | (unique, 0x100009e1, 8) (register, 0x4048, 8) | — | — |
| stmt_352 | StmtNode | load | 0x5f0984 | 176 |
| expr_353 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f0984 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (unique, 0x100009d1, 8), (unique, 0x100009d9, 8), (uniq... | — | — |
| stmt_356 | StmtNode | assignment | 0x5f0984 | 178 |
| expr_357 | ExprNode | (unique, 0x10000398, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5f0984 | 179 |
| expr_359 | ExprNode | (unique, 0x10000629, 8) (unique, 0x10000398, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5f0984 | 180 |
| expr_361 | ExprNode | (unique, 0x10000809, 8) (unique, 0x10000629, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5f0984 | 181 |
| expr_363 | ExprNode | (unique, 0x100008e1, 8) (unique, 0x10000809, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5f0984 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008e1, 8), (const, 0x18, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5f0988 | 183 |
| expr_367 | ExprNode | (unique, 0x100003a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5f0988 | 184 |
| expr_369 | ExprNode | (unique, 0x10000639, 8) (unique, 0x100003a8, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f0988 | 185 |
| expr_371 | ExprNode | (unique, 0x10000819, 8) (unique, 0x10000639, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5f0988 | 186 |
| expr_373 | ExprNode | (unique, 0x100008f1, 8) (unique, 0x10000819, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5f0988 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008f1, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5f0994 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5f0998 | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x5f099c | 190 |
| expr_381 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x5f099c | 191 |
| expr_383 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000991, 8), (unique, 0x10000999, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5f099c | 192 |
| expr_385 | ExprNode | (unique, 0x10000991, 8) (unique, 0x10000a71, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5f099c | 193 |
| expr_387 | ExprNode | (unique, 0x10000999, 8) (unique, 0x10000a79, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5f099c | 194 |
| expr_389 | ExprNode | (unique, 0x10000a71, 8) (unique, 0x23700, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5f099c | 195 |
| expr_391 | ExprNode | (unique, 0x10000a79, 8) (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | load | 0x5f09a4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000115, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_394 | StmtNode | call | 0x5f09ac | 197 |
| expr_395 | ExprNode | None (ram, 0x31bd10, 8), (unique, 0x10000147, 8), (unique, 0x10000a81, 12), (... | — | — |
| stmt_396 | StmtNode | assignment | 0x5f09ac | 198 |
| expr_397 | ExprNode | (ram, 0x9be728, 4) (ram, 0x9be728, 4), (const, 0xf5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5f09ac | 199 |
| expr_399 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5f09ac | 200 |
| expr_401 | ExprNode | (unique, 0x10000147, 8) (const, 0x0, 8), (const, 0xcc12d8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5f09ac | 201 |
| expr_403 | ExprNode | (unique, 0x10000a81, 12) (unique, 0x10000115, 12) | — | — |
| stmt_404 | StmtNode | load | 0x5f09b0 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f7, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f09b0 | 203 |
| expr_407 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | load | 0x5f09b4 | 204 |
| expr_409 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f09b4 | 205 |
| expr_411 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5f09b4 | 206 |
| expr_413 | ExprNode | (unique, 0x10000649, 8) (unique, 0x100003c0, 8), (const, 0x584, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5f09b4 | 207 |
| expr_415 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000649, 8), (const, 0x1, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f09b8 | 208 |
| expr_417 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000121, 1), (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | branch | 0x5f09b8 | 209 |
| expr_419 | ExprNode | None (ram, 0x5f09c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f09b8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000121, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x5f09b8 | 211 |
| expr_423 | ExprNode | (unique, 0x100009b9, 8) (register, 0x4040, 8) | — | — |
| stmt_424 | StmtNode | load | 0x5f09bc | 212 |
| expr_425 | ExprNode | (unique, 0x10000a8d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5f09bc | 213 |
| expr_427 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5f09bc | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d0, 8), (const, 0x708, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5f09bc | 215 |
| expr_431 | ExprNode | (register, 0x4048, 8) (unique, 0x10000a8d, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5f09c0 | 216 |
| expr_433 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x5f09c4 | 217 |
| expr_435 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x5f09c4 | 218 |
| expr_437 | ExprNode | (unique, 0x100009c1, 8) (register, 0x4040, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5f09c4 | 219 |
| expr_439 | ExprNode | (unique, 0x100009c9, 8) (register, 0x4048, 8) | — | — |
| stmt_440 | StmtNode | load | 0x5f09c8 | 220 |
| expr_441 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5f09c8 | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (unique, 0x100009b9, 8), (unique, 0x100009c1, 8), (uniq... | — | — |
| stmt_444 | StmtNode | assignment | 0x5f09c8 | 222 |
| expr_445 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5f09c8 | 223 |
| expr_447 | ExprNode | (unique, 0x10000661, 8) (unique, 0x100003e0, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5f09c8 | 224 |
| expr_449 | ExprNode | (unique, 0x10000831, 8) (unique, 0x10000661, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5f09c8 | 225 |
| expr_451 | ExprNode | (unique, 0x10000901, 8) (unique, 0x10000831, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5f09c8 | 226 |
| expr_453 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000901, 8), (const, 0x18, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5f09cc | 227 |
| expr_455 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5f09cc | 228 |
| expr_457 | ExprNode | (unique, 0x10000671, 8) (unique, 0x100003f0, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5f09cc | 229 |
| expr_459 | ExprNode | (unique, 0x10000841, 8) (unique, 0x10000671, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5f09cc | 230 |
| expr_461 | ExprNode | (unique, 0x10000911, 8) (unique, 0x10000841, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5f09cc | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000911, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5f09d0 | 232 |
| expr_465 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x5f09d4 | 233 |
| expr_467 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | branch | 0x5f09d8 | 234 |
| expr_469 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x5f09d8 | 235 |
| expr_471 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000981, 8), (unique, 0x10000989, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x5f09d8 | 236 |
| expr_473 | ExprNode | (unique, 0x10000981, 8) (unique, 0x10000a95, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x5f09d8 | 237 |
| expr_475 | ExprNode | (unique, 0x10000989, 8) (unique, 0x10000a9d, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f088c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000015f, 8) | exact |
| 1 | 0x5f088c | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5f0898 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x5f0898 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1f, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x5f0898 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1f, 4) | inferred |
| 5 | 0x5f089c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 6 | 0x5f089c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x5f089c | (unique, 0x1000016f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5f08a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x5f08a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1e, 8) | inferred |
| 10 | 0x5f08a8 | if ((register, 0x4008, 1)) goto (ram, 0x5f0a64, 1) |  | (ram, 0x5f0a64, 1), (register, 0x4008, 1) | inferred |
| 11 | 0x5f08ac | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 12 | 0x5f08b0 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 13 | 0x5f08b0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x2f, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x2f, 4) | inferred |
| 14 | 0x5f08b0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2f, 4) | inferred |
| 15 | 0x5f08b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1e, 8) | inferred |
| 16 | 0x5f08b4 | (ram, 0x31e420, 8)() |  | (ram, 0x31e420, 8) | inferred |
| 17 | 0x5f08b4 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x31, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x31, 4) | inferred |
| 18 | 0x5f08b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x31, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x31, 4) | inferred |
| 19 | 0x5f08b8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x5f08b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 21 | 0x5f08bc | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x20, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x20, 2) | inferred |
| 22 | 0x5f08c0 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 23 | 0x5f08c0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x39, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x39, 4) | inferred |
| 24 | 0x5f08c0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x39, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x39, 4) | inferred |
| 25 | 0x5f08c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 26 | 0x5f08c4 | (ram, 0x329c20, 8)() |  | (ram, 0x329c20, 8) | inferred |
| 27 | 0x5f08c4 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x3b, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x3b, 4) | inferred |
| 28 | 0x5f08c4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3b, 4) | inferred |
| 29 | 0x5f08c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 30 | 0x5f08c8 | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5f08d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x5f08d0 | (unique, 0x10000278, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5f08d0 | (unique, 0x10000541, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5f08d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000541, 8), (const, 0x64, 8) | inferred |
| 35 | 0x5f08d4 | (unique, 0x59b00, 4) = int_or((unique, 0x10000a29, 4), (const, 0x400000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000a29, 4), (const, 0x400000, 4) | inferred |
| 36 | 0x5f08d4 | (unique, 0x10000a29, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a29, 4) | (unique, 0x48f00, 4) | inferred |
| 37 | 0x5f08d8 | *((unique, 0xc000, 8)) = (unique, 0x10000a2d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a2d, 4) | exact |
| 38 | 0x5f08d8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x45, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x45, 4) | inferred |
| 39 | 0x5f08d8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x45, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x45, 4) | inferred |
| 40 | 0x5f08d8 | (unique, 0x10000288, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5f08d8 | (unique, 0x10000551, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5f08d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000551, 8), (const, 0x64, 8) | inferred |
| 43 | 0x5f08d8 | (unique, 0x10000a2d, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000a2d, 4) | (unique, 0x59b00, 4) | inferred |
| 44 | 0x5f08dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018f, 8) | exact |
| 45 | 0x5f08dc | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5f08e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x5f08e0 | (unique, 0x10000298, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5f08e0 | (unique, 0x10000561, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5f08e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000561, 8), (const, 0x64, 8) | inferred |
| 50 | 0x5f08e4 | (unique, 0x59b00, 4) = int_or((unique, 0x10000a31, 4), (const, 0x40000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000a31, 4), (const, 0x40000, 4) | inferred |
| 51 | 0x5f08e4 | (unique, 0x10000a31, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a31, 4) | (unique, 0x48f00, 4) | inferred |
| 52 | 0x5f08e8 | *((unique, 0xc000, 8)) = (unique, 0x10000a35, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a35, 4) | exact |
| 53 | 0x5f08e8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x4e, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x4e, 4) | inferred |
| 54 | 0x5f08e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4e, 4) | inferred |
| 55 | 0x5f08e8 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5f08e8 | (unique, 0x10000571, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x10000571, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5f08e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000571, 8), (const, 0x64, 8) | inferred |
| 58 | 0x5f08e8 | (unique, 0x10000a35, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000a35, 4) | (unique, 0x59b00, 4) | inferred |
| 59 | 0x5f08ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000197, 8) | exact |
| 60 | 0x5f08ec | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5f08f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x5f08f0 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5f08f0 | (unique, 0x10000581, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5f08f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000581, 8), (const, 0x64, 8) | inferred |
| 65 | 0x5f08f4 | (unique, 0x59b00, 4) = int_or((unique, 0x10000a39, 4), (const, 0x80000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000a39, 4), (const, 0x80000, 4) | inferred |
| 66 | 0x5f08f4 | (unique, 0x10000a39, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a39, 4) | (unique, 0x48f00, 4) | inferred |
| 67 | 0x5f08f8 | *((unique, 0xc000, 8)) = (unique, 0x10000a3d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a3d, 4) | exact |
| 68 | 0x5f08f8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x57, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x57, 4) | inferred |
| 69 | 0x5f08f8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x57, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x57, 4) | inferred |
| 70 | 0x5f08f8 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5f08f8 | (unique, 0x10000591, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5f08f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000591, 8), (const, 0x64, 8) | inferred |
| 73 | 0x5f08f8 | (unique, 0x10000a3d, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000a3d, 4) | (unique, 0x59b00, 4) | inferred |
| 74 | 0x5f08fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019f, 8) | exact |
| 75 | 0x5f08fc | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5f0900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x5f0900 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5f0900 | (unique, 0x100005a1, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x100005a1, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5f0900 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a1, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a1, 8), (const, 0x64, 8) | inferred |
| 80 | 0x5f0904 | (unique, 0x59b00, 4) = int_or((unique, 0x10000a41, 4), (const, 0x800000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000a41, 4), (const, 0x800000, 4) | inferred |
| 81 | 0x5f0904 | (unique, 0x10000a41, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a41, 4) | (unique, 0x48f00, 4) | inferred |
| 82 | 0x5f0908 | *((unique, 0xc000, 8)) = (unique, 0x10000a45, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a45, 4) | exact |
| 83 | 0x5f0908 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x60, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x60, 4) | inferred |
| 84 | 0x5f0908 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x60, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x60, 4) | inferred |
| 85 | 0x5f0908 | (unique, 0x100002e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5f0908 | (unique, 0x100005b1, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x100005b1, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5f0908 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b1, 8), (const, 0x64, 8) | inferred |
| 88 | 0x5f0908 | (unique, 0x10000a45, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000a45, 4) | (unique, 0x59b00, 4) | inferred |
| 89 | 0x5f090c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a7, 8) | exact |
| 90 | 0x5f090c | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5f0910 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x5f0910 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5f0910 | (unique, 0x100005c1, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5f0910 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c1, 8), (const, 0x64, 8) | inferred |
| 95 | 0x5f0914 | (unique, 0x59b00, 4) = int_or((unique, 0x10000a49, 4), (const, 0x100000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000a49, 4), (const, 0x100000, 4) | inferred |
| 96 | 0x5f0914 | (unique, 0x10000a49, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a49, 4) | (unique, 0x48f00, 4) | inferred |
| 97 | 0x5f0918 | *((unique, 0xc000, 8)) = (unique, 0x10000a4d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a4d, 4) | exact |
| 98 | 0x5f0918 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x69, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x69, 4) | inferred |
| 99 | 0x5f0918 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x69, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x69, 4) | inferred |
| 100 | 0x5f0918 | (unique, 0x10000308, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5f0918 | (unique, 0x100005d1, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x100005d1, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5f0918 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d1, 8), (const, 0x64, 8) | inferred |
| 103 | 0x5f0918 | (unique, 0x10000a4d, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000a4d, 4) | (unique, 0x59b00, 4) | inferred |
| 104 | 0x5f091c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001af, 8) | exact |
| 105 | 0x5f091c | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5f0920 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x5f0920 | (unique, 0x10000318, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5f0920 | (unique, 0x100005e1, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5f0920 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e1, 8), (const, 0x64, 8) | inferred |
| 110 | 0x5f0924 | (unique, 0x59b00, 4) = int_or((unique, 0x10000a51, 4), (const, 0x200000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000a51, 4), (const, 0x200000, 4) | inferred |
| 111 | 0x5f0924 | (unique, 0x10000a51, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a51, 4) | (unique, 0x48f00, 4) | inferred |
| 112 | 0x5f0928 | *((unique, 0xc000, 8)) = (unique, 0x10000a55, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a55, 4) | exact |
| 113 | 0x5f0928 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x72, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x72, 4) | inferred |
| 114 | 0x5f0928 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x72, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x72, 4) | inferred |
| 115 | 0x5f0928 | (unique, 0x10000328, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5f0928 | (unique, 0x100005f1, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x100005f1, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5f0928 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f1, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f1, 8), (const, 0x64, 8) | inferred |
| 118 | 0x5f0928 | (unique, 0x10000a55, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000a55, 4) | (unique, 0x59b00, 4) | inferred |
| 119 | 0x5f092c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 120 | 0x5f092c | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5f0930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x5f0930 | (unique, 0x10000338, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5f0930 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000338, 8), (const, 0x540, 8) | inferred |
| 124 | 0x5f0934 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000a59, 8) | exact |
| 125 | 0x5f0934 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 126 | 0x5f0934 | (unique, 0x10000a59, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000a59, 8) | (unique, 0xbe00, 8) | inferred |
| 127 | 0x5f0938 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xffef, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xffef, 2) | inferred |
| 128 | 0x5f093c | *((unique, 0x10000a61, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a61, 8), (unique, 0x24900, 2) | exact |
| 129 | 0x5f093c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x7e, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x7e, 4) | inferred |
| 130 | 0x5f093c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x7e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x7e, 4) | inferred |
| 131 | 0x5f093c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 132 | 0x5f093c | (unique, 0x10000a61, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000a61, 8) | (unique, 0xbe00, 8) | inferred |
| 133 | 0x5f0940 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 134 | 0x5f0940 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5f0944 | (ram, 0x331600, 8)((register, 0x4000, 8)) |  | (ram, 0x331600, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x5f0944 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x82, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x82, 4) | inferred |
| 137 | 0x5f0944 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x82, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x82, 4) | inferred |
| 138 | 0x5f0948 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x5f0948 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 140 | 0x5f0948 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c7, 8), (const, 0x24, 8) | inferred |
| 141 | 0x5f094c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 142 | 0x5f0950 | if ((register, 0x100, 1)) goto (ram, 0x5f0958, 1) |  | (ram, 0x5f0958, 1), (register, 0x100, 1) | inferred |
| 143 | 0x5f0954 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 144 | 0x5f0954 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x9a, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x9a, 4) | inferred |
| 145 | 0x5f0954 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9a, 4) | inferred |
| 146 | 0x5f0954 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 147 | 0x5f0954 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d7, 8), (const, 0x24, 8) | inferred |
| 148 | 0x5f0958 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e7, 8) | exact |
| 149 | 0x5f0958 | (ram, 0x9be728, 4) = phi((ram, 0x9be728, 4), (ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (ram, 0x9be728, 4) | inferred |
| 150 | 0x5f0958 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 151 | 0x5f0958 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x5f0964 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x5f0964 | (unique, 0x10000368, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5f0964 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000368, 8), (const, 0x538, 8) | inferred |
| 155 | 0x5f0968 | (ram, 0x330dc0, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x330dc0, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 156 | 0x5f0968 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xa3, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xa3, 4) | inferred |
| 157 | 0x5f0968 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa3, 4) | inferred |
| 158 | 0x5f096c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 159 | 0x5f096c | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5f0970 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 161 | 0x5f0970 | (unique, 0x10000378, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 162 | 0x5f0970 | (unique, 0x10000611, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x584, 8)) | (unique, 0x10000611, 8) | (unique, 0x10000378, 8), (const, 0x584, 8) | inferred |
| 163 | 0x5f0970 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000611, 8), (const, 0x1, 8) | inferred |
| 164 | 0x5f0974 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000114, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000114, 1), (const, 0x0, 1) | inferred |
| 165 | 0x5f0974 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f0984, 1) |  | (ram, 0x5f0984, 1), (unique, 0x30c00, 1) | inferred |
| 166 | 0x5f0974 | (unique, 0x10000114, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000114, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 167 | 0x5f0974 | (unique, 0x100009d1, 8) = copy((register, 0x4040, 8)) | (unique, 0x100009d1, 8) | (register, 0x4040, 8) | inferred |
| 168 | 0x5f0978 | (unique, 0x10000a69, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a69, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x5f0978 | (unique, 0x10000388, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5f0978 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000388, 8), (const, 0x708, 8) | inferred |
| 171 | 0x5f0978 | (register, 0x4048, 8) = cast((unique, 0x10000a69, 8)) | (register, 0x4048, 8) | (unique, 0x10000a69, 8) | inferred |
| 172 | 0x5f097c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 173 | 0x5f0980 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 174 | 0x5f0980 | (unique, 0x100009d9, 8) = copy((register, 0x4040, 8)) | (unique, 0x100009d9, 8) | (register, 0x4040, 8) | inferred |
| 175 | 0x5f0980 | (unique, 0x100009e1, 8) = copy((register, 0x4048, 8)) | (unique, 0x100009e1, 8) | (register, 0x4048, 8) | inferred |
| 176 | 0x5f0984 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x5f0984 | (register, 0x4040, 8) = phi((unique, 0x100009d1, 8), (unique, 0x100009d9, 8), (unique, 0x100009e1, 8)) | (register, 0x4040, 8) | (unique, 0x100009d1, 8), (unique, 0x100009d9, 8), (unique, 0x100009... | inferred |
| 178 | 0x5f0984 | (unique, 0x10000398, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 179 | 0x5f0984 | (unique, 0x10000629, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x10000629, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 180 | 0x5f0984 | (unique, 0x10000809, 8) = ptrsub((unique, 0x10000629, 8), (const, 0x0, 8)) | (unique, 0x10000809, 8) | (unique, 0x10000629, 8), (const, 0x0, 8) | inferred |
| 181 | 0x5f0984 | (unique, 0x100008e1, 8) = ptrsub((unique, 0x10000809, 8), (const, 0x0, 8)) | (unique, 0x100008e1, 8) | (unique, 0x10000809, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5f0984 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008e1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008e1, 8), (const, 0x18, 8) | inferred |
| 183 | 0x5f0988 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 184 | 0x5f0988 | (unique, 0x10000639, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x10000639, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5f0988 | (unique, 0x10000819, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x0, 8)) | (unique, 0x10000819, 8) | (unique, 0x10000639, 8), (const, 0x0, 8) | inferred |
| 186 | 0x5f0988 | (unique, 0x100008f1, 8) = ptrsub((unique, 0x10000819, 8), (const, 0x0, 8)) | (unique, 0x100008f1, 8) | (unique, 0x10000819, 8), (const, 0x0, 8) | inferred |
| 187 | 0x5f0988 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008f1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008f1, 8), (const, 0x8, 8) | inferred |
| 188 | 0x5f0994 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 189 | 0x5f0998 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5f099c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 191 | 0x5f099c | (unique, 0x3b500, 8) = phi((unique, 0x10000991, 8), (unique, 0x10000999, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000991, 8), (unique, 0x10000999, 8) | inferred |
| 192 | 0x5f099c | (unique, 0x10000991, 8) = copy((unique, 0x10000a71, 8)) | (unique, 0x10000991, 8) | (unique, 0x10000a71, 8) | inferred |
| 193 | 0x5f099c | (unique, 0x10000999, 8) = copy((unique, 0x10000a79, 8)) | (unique, 0x10000999, 8) | (unique, 0x10000a79, 8) | inferred |
| 194 | 0x5f099c | (unique, 0x10000a71, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a71, 8) | (unique, 0x23700, 8) | inferred |
| 195 | 0x5f099c | (unique, 0x10000a79, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a79, 8) | (unique, 0x23700, 8) | inferred |
| 196 | 0x5f09a4 | (unique, 0x10000115, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000115, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 197 | 0x5f09ac | (ram, 0x31bd10, 8)((unique, 0x10000147, 8), (unique, 0x10000a81, 12), (register, 0x5000, 4)) |  | (ram, 0x31bd10, 8), (unique, 0x10000147, 8), (unique, 0x10000a81, 1... | inferred |
| 198 | 0x5f09ac | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0xf5, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0xf5, 4) | inferred |
| 199 | 0x5f09ac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf5, 4) | inferred |
| 200 | 0x5f09ac | (unique, 0x10000147, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000147, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 201 | 0x5f09ac | (unique, 0x10000a81, 12) = cast((unique, 0x10000115, 12)) | (unique, 0x10000a81, 12) | (unique, 0x10000115, 12) | inferred |
| 202 | 0x5f09b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f7, 8) | exact |
| 203 | 0x5f09b0 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x5f09b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 205 | 0x5f09b4 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 206 | 0x5f09b4 | (unique, 0x10000649, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x584, 8)) | (unique, 0x10000649, 8) | (unique, 0x100003c0, 8), (const, 0x584, 8) | inferred |
| 207 | 0x5f09b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000649, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000649, 8), (const, 0x1, 8) | inferred |
| 208 | 0x5f09b8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000121, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000121, 1), (const, 0x0, 1) | inferred |
| 209 | 0x5f09b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f09c8, 1) |  | (ram, 0x5f09c8, 1), (unique, 0x30c00, 1) | inferred |
| 210 | 0x5f09b8 | (unique, 0x10000121, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000121, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 211 | 0x5f09b8 | (unique, 0x100009b9, 8) = copy((register, 0x4040, 8)) | (unique, 0x100009b9, 8) | (register, 0x4040, 8) | inferred |
| 212 | 0x5f09bc | (unique, 0x10000a8d, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000a8d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x5f09bc | (unique, 0x100003d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 214 | 0x5f09bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d0, 8), (const, 0x708, 8) | inferred |
| 215 | 0x5f09bc | (register, 0x4048, 8) = cast((unique, 0x10000a8d, 8)) | (register, 0x4048, 8) | (unique, 0x10000a8d, 8) | inferred |
| 216 | 0x5f09c0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 217 | 0x5f09c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 218 | 0x5f09c4 | (unique, 0x100009c1, 8) = copy((register, 0x4040, 8)) | (unique, 0x100009c1, 8) | (register, 0x4040, 8) | inferred |
| 219 | 0x5f09c4 | (unique, 0x100009c9, 8) = copy((register, 0x4048, 8)) | (unique, 0x100009c9, 8) | (register, 0x4048, 8) | inferred |
| 220 | 0x5f09c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x5f09c8 | (register, 0x4040, 8) = phi((unique, 0x100009b9, 8), (unique, 0x100009c1, 8), (unique, 0x100009c9, 8)) | (register, 0x4040, 8) | (unique, 0x100009b9, 8), (unique, 0x100009c1, 8), (unique, 0x100009... | inferred |
| 222 | 0x5f09c8 | (unique, 0x100003e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5f09c8 | (unique, 0x10000661, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 8)) | (unique, 0x10000661, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5f09c8 | (unique, 0x10000831, 8) = ptrsub((unique, 0x10000661, 8), (const, 0x0, 8)) | (unique, 0x10000831, 8) | (unique, 0x10000661, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5f09c8 | (unique, 0x10000901, 8) = ptrsub((unique, 0x10000831, 8), (const, 0x0, 8)) | (unique, 0x10000901, 8) | (unique, 0x10000831, 8), (const, 0x0, 8) | inferred |
| 226 | 0x5f09c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000901, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000901, 8), (const, 0x18, 8) | inferred |
| 227 | 0x5f09cc | (unique, 0x100003f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 228 | 0x5f09cc | (unique, 0x10000671, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x10000671, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 229 | 0x5f09cc | (unique, 0x10000841, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x0, 8)) | (unique, 0x10000841, 8) | (unique, 0x10000671, 8), (const, 0x0, 8) | inferred |
| 230 | 0x5f09cc | (unique, 0x10000911, 8) = ptrsub((unique, 0x10000841, 8), (const, 0x0, 8)) | (unique, 0x10000911, 8) | (unique, 0x10000841, 8), (const, 0x0, 8) | inferred |
| 231 | 0x5f09cc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000911, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000911, 8), (const, 0x8, 8) | inferred |
| 232 | 0x5f09d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 233 | 0x5f09d4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 234 | 0x5f09d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 235 | 0x5f09d8 | (unique, 0x3b500, 8) = phi((unique, 0x10000981, 8), (unique, 0x10000989, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000981, 8), (unique, 0x10000989, 8) | inferred |
| 236 | 0x5f09d8 | (unique, 0x10000981, 8) = copy((unique, 0x10000a95, 8)) | (unique, 0x10000981, 8) | (unique, 0x10000a95, 8) | inferred |
| 237 | 0x5f09d8 | (unique, 0x10000989, 8) = copy((unique, 0x10000a9d, 8)) | (unique, 0x10000989, 8) | (unique, 0x10000a9d, 8) | inferred |
| 238 | 0x5f09d8 | (unique, 0x10000a95, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a95, 8) | (unique, 0x23700, 8) | inferred |
| 239 | 0x5f09d8 | (unique, 0x10000a9d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a9d, 8) | (unique, 0x23700, 8) | inferred |
| 240 | 0x5f09e0 | (unique, 0x10000122, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000122, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 241 | 0x5f09ec | (ram, 0x322aa0, 8)((unique, 0x10000aa5, 12), (const, 0x457a0000, 4)) |  | (ram, 0x322aa0, 8), (unique, 0x10000aa5, 12), (const, 0x457a0000, 4) | inferred |
| 242 | 0x5f09ec | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x148, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x148, 4) | inferred |
| 243 | 0x5f09ec | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x148, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x148, 4) | inferred |
| 244 | 0x5f09ec | (unique, 0x10000aa5, 12) = cast((unique, 0x10000122, 12)) | (unique, 0x10000aa5, 12) | (unique, 0x10000122, 12) | inferred |
| 245 | 0x5f09f0 | (ram, 0x3196c0, 8)() |  | (ram, 0x3196c0, 8) | inferred |
| 246 | 0x5f09f0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x14a, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x14a, 4) | inferred |
| 247 | 0x5f09f0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x14a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x14a, 4) | inferred |
| 248 | 0x5f09f8 | (ram, 0x321050, 8)((const, 0x0, 1)) |  | (ram, 0x321050, 8), (const, 0x0, 1) | inferred |
| 249 | 0x5f09f8 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x14e, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x14e, 4) | inferred |
| 250 | 0x5f09f8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x14e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x14e, 4) | inferred |
| 251 | 0x5f09fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ff, 8) | exact |
| 252 | 0x5f09fc | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x5f0a00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 254 | 0x5f0a00 | (unique, 0x10000408, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 255 | 0x5f0a00 | (unique, 0x10000681, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x584, 8)) | (unique, 0x10000681, 8) | (unique, 0x10000408, 8), (const, 0x584, 8) | inferred |
| 256 | 0x5f0a00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000681, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000681, 8), (const, 0x1, 8) | inferred |
| 257 | 0x5f0a04 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000012e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000012e, 1), (const, 0x0, 1) | inferred |
| 258 | 0x5f0a04 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f0a14, 1) |  | (ram, 0x5f0a14, 1), (unique, 0x30c00, 1) | inferred |
| 259 | 0x5f0a04 | (unique, 0x1000012e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000012e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 260 | 0x5f0a04 | (unique, 0x100009a1, 8) = copy((register, 0x4040, 8)) | (unique, 0x100009a1, 8) | (register, 0x4040, 8) | inferred |
| 261 | 0x5f0a08 | (unique, 0x10000ab1, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ab1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x5f0a08 | (unique, 0x10000418, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 263 | 0x5f0a08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000418, 8), (const, 0x708, 8) | inferred |
| 264 | 0x5f0a08 | (register, 0x4048, 8) = cast((unique, 0x10000ab1, 8)) | (register, 0x4048, 8) | (unique, 0x10000ab1, 8) | inferred |
| 265 | 0x5f0a0c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 266 | 0x5f0a10 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 267 | 0x5f0a10 | (unique, 0x100009a9, 8) = copy((register, 0x4040, 8)) | (unique, 0x100009a9, 8) | (register, 0x4040, 8) | inferred |
| 268 | 0x5f0a10 | (unique, 0x100009b1, 8) = copy((register, 0x4048, 8)) | (unique, 0x100009b1, 8) | (register, 0x4048, 8) | inferred |
| 269 | 0x5f0a14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x5f0a14 | (register, 0x4040, 8) = phi((unique, 0x100009a1, 8), (unique, 0x100009a9, 8), (unique, 0x100009b1, 8)) | (register, 0x4040, 8) | (unique, 0x100009a1, 8), (unique, 0x100009a9, 8), (unique, 0x100009... | inferred |
| 271 | 0x5f0a14 | (unique, 0x10000428, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 272 | 0x5f0a14 | (unique, 0x10000699, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (unique, 0x10000428, 8), (const, 0x0, 8) | inferred |
| 273 | 0x5f0a14 | (unique, 0x10000859, 8) = ptrsub((unique, 0x10000699, 8), (const, 0x0, 8)) | (unique, 0x10000859, 8) | (unique, 0x10000699, 8), (const, 0x0, 8) | inferred |
| 274 | 0x5f0a14 | (unique, 0x10000921, 8) = ptrsub((unique, 0x10000859, 8), (const, 0x0, 8)) | (unique, 0x10000921, 8) | (unique, 0x10000859, 8), (const, 0x0, 8) | inferred |
| 275 | 0x5f0a14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000921, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000921, 8), (const, 0x18, 8) | inferred |
| 276 | 0x5f0a18 | (unique, 0x10000438, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 277 | 0x5f0a18 | (unique, 0x100006a9, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 8)) | (unique, 0x100006a9, 8) | (unique, 0x10000438, 8), (const, 0x0, 8) | inferred |
| 278 | 0x5f0a18 | (unique, 0x10000869, 8) = ptrsub((unique, 0x100006a9, 8), (const, 0x0, 8)) | (unique, 0x10000869, 8) | (unique, 0x100006a9, 8), (const, 0x0, 8) | inferred |
| 279 | 0x5f0a18 | (unique, 0x10000931, 8) = ptrsub((unique, 0x10000869, 8), (const, 0x0, 8)) | (unique, 0x10000931, 8) | (unique, 0x10000869, 8), (const, 0x0, 8) | inferred |
| 280 | 0x5f0a18 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000931, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000931, 8), (const, 0x8, 8) | inferred |
| 281 | 0x5f0a20 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 282 | 0x5f0a24 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 283 | 0x5f0a28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 284 | 0x5f0a28 | (unique, 0x3b500, 8) = phi((unique, 0x10000971, 8), (unique, 0x10000979, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000971, 8), (unique, 0x10000979, 8) | inferred |
| 285 | 0x5f0a28 | (unique, 0x10000971, 8) = copy((unique, 0x10000ab9, 8)) | (unique, 0x10000971, 8) | (unique, 0x10000ab9, 8) | inferred |
| 286 | 0x5f0a28 | (unique, 0x10000979, 8) = copy((unique, 0x10000ac1, 8)) | (unique, 0x10000979, 8) | (unique, 0x10000ac1, 8) | inferred |
| 287 | 0x5f0a28 | (unique, 0x10000ab9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ab9, 8) | (unique, 0x23700, 8) | inferred |
| 288 | 0x5f0a28 | (unique, 0x10000ac1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ac1, 8) | (unique, 0x23700, 8) | inferred |
| 289 | 0x5f0a30 | (unique, 0x1000012f, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000012f, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 290 | 0x5f0a34 | (ram, 0x325750, 8)((unique, 0x10000ac9, 12), (register, 0x5000, 4)) |  | (ram, 0x325750, 8), (unique, 0x10000ac9, 12), (register, 0x5000, 4) | inferred |
| 291 | 0x5f0a34 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x19d, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x19d, 4) | inferred |
| 292 | 0x5f0a34 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x19d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x19d, 4) | inferred |
| 293 | 0x5f0a34 | (unique, 0x10000ac9, 12) = cast((unique, 0x1000012f, 12)) | (unique, 0x10000ac9, 12) | (unique, 0x1000012f, 12) | inferred |
| 294 | 0x5f0a38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000207, 8) | exact |
| 295 | 0x5f0a38 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x5f0a3c | (ram, 0x31a4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a4c0, 8), (register, 0x4000, 8) | inferred |
| 297 | 0x5f0a3c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1a1, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1a1, 4) | inferred |
| 298 | 0x5f0a3c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a1, 4) | inferred |
| 299 | 0x5f0a4c | (register, 0x108, 1) = int_equal((ram, 0x9be728, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x9be728, 4), (const, 0x1, 4) | inferred |
| 300 | 0x5f0a58 | if ((register, 0x108, 1)) goto (ram, 0x5f0b0c, 1) |  | (ram, 0x5f0b0c, 1), (register, 0x108, 1) | inferred |
| 301 | 0x5f0a5c | (unique, 0x10000157, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000157, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 302 | 0x5f0a5c | (unique, 0x23700, 8) = ptradd((unique, 0x10000157, 8), (const, 0x1, 8), (const, 0x1d8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000157, 8), (const, 0x1, 8), (const, 0x1d8, 8) | inferred |
| 303 | 0x5f0a60 | branch((ram, 0x5f0b24, 1)) |  | (ram, 0x5f0b24, 1) | inferred |
| 304 | 0x5f0a68 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfb, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfb, 1) | inferred |
| 305 | 0x5f0a6c | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 306 | 0x5f0a6c | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1f0, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1f0, 4) | inferred |
| 307 | 0x5f0a6c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1f0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1f0, 4) | inferred |
| 308 | 0x5f0a6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1e, 8) | inferred |
| 309 | 0x5f0a70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 310 | 0x5f0a70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 311 | 0x5f0a7c | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xffdf, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xffdf, 2) | inferred |
| 312 | 0x5f0a80 | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 313 | 0x5f0a80 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1fa, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1fa, 4) | inferred |
| 314 | 0x5f0a80 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1fa, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1fa, 4) | inferred |
| 315 | 0x5f0a80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 316 | 0x5f0a84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000227, 8) | exact |
| 317 | 0x5f0a84 | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 318 | 0x5f0a88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 319 | 0x5f0a88 | (unique, 0x10000458, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 320 | 0x5f0a88 | (unique, 0x100006b9, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 8)) | (unique, 0x100006b9, 8) | (unique, 0x10000458, 8), (const, 0x0, 8) | inferred |
| 321 | 0x5f0a88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006b9, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100006b9, 8), (const, 0x64, 8) | inferred |
| 322 | 0x5f0a8c | (unique, 0x24300, 4) = int_and((unique, 0x100009e9, 4), (const, 0xffbfffff, 4)) | (unique, 0x24300, 4) | (unique, 0x100009e9, 4), (const, 0xffbfffff, 4) | inferred |
| 323 | 0x5f0a8c | (unique, 0x100009e9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100009e9, 4) | (unique, 0x48f00, 4) | inferred |
| 324 | 0x5f0a90 | *((unique, 0xc000, 8)) = (unique, 0x100009ed, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009ed, 4) | exact |
| 325 | 0x5f0a90 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x203, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x203, 4) | inferred |
| 326 | 0x5f0a90 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x203, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x203, 4) | inferred |
| 327 | 0x5f0a90 | (unique, 0x10000468, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 328 | 0x5f0a90 | (unique, 0x100006c9, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 8)) | (unique, 0x100006c9, 8) | (unique, 0x10000468, 8), (const, 0x0, 8) | inferred |
| 329 | 0x5f0a90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c9, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c9, 8), (const, 0x64, 8) | inferred |
| 330 | 0x5f0a90 | (unique, 0x100009ed, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100009ed, 4) | (unique, 0x24300, 4) | inferred |
| 331 | 0x5f0a94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022f, 8) | exact |
| 332 | 0x5f0a94 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x5f0a98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 334 | 0x5f0a98 | (unique, 0x10000478, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 335 | 0x5f0a98 | (unique, 0x100006d9, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x0, 8)) | (unique, 0x100006d9, 8) | (unique, 0x10000478, 8), (const, 0x0, 8) | inferred |
| 336 | 0x5f0a98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006d9, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d9, 8), (const, 0x64, 8) | inferred |
| 337 | 0x5f0a9c | (unique, 0x24300, 4) = int_and((unique, 0x100009f1, 4), (const, 0xfffbffff, 4)) | (unique, 0x24300, 4) | (unique, 0x100009f1, 4), (const, 0xfffbffff, 4) | inferred |
| 338 | 0x5f0a9c | (unique, 0x100009f1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100009f1, 4) | (unique, 0x48f00, 4) | inferred |
| 339 | 0x5f0aa0 | *((unique, 0xc000, 8)) = (unique, 0x100009f5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009f5, 4) | exact |
| 340 | 0x5f0aa0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x20c, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x20c, 4) | inferred |
| 341 | 0x5f0aa0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x20c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x20c, 4) | inferred |
| 342 | 0x5f0aa0 | (unique, 0x10000488, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 343 | 0x5f0aa0 | (unique, 0x100006e9, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x0, 8)) | (unique, 0x100006e9, 8) | (unique, 0x10000488, 8), (const, 0x0, 8) | inferred |
| 344 | 0x5f0aa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006e9, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e9, 8), (const, 0x64, 8) | inferred |
| 345 | 0x5f0aa0 | (unique, 0x100009f5, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100009f5, 4) | (unique, 0x24300, 4) | inferred |
| 346 | 0x5f0aa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000237, 8) | exact |
| 347 | 0x5f0aa4 | (unique, 0x10000237, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 348 | 0x5f0aa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 349 | 0x5f0aa8 | (unique, 0x10000498, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 350 | 0x5f0aa8 | (unique, 0x100006f9, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x0, 8)) | (unique, 0x100006f9, 8) | (unique, 0x10000498, 8), (const, 0x0, 8) | inferred |
| 351 | 0x5f0aa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006f9, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100006f9, 8), (const, 0x64, 8) | inferred |
| 352 | 0x5f0aac | (unique, 0x24300, 4) = int_and((unique, 0x100009f9, 4), (const, 0xfff7ffff, 4)) | (unique, 0x24300, 4) | (unique, 0x100009f9, 4), (const, 0xfff7ffff, 4) | inferred |
| 353 | 0x5f0aac | (unique, 0x100009f9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100009f9, 4) | (unique, 0x48f00, 4) | inferred |
| 354 | 0x5f0ab0 | *((unique, 0xc000, 8)) = (unique, 0x100009fd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100009fd, 4) | exact |
| 355 | 0x5f0ab0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x215, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x215, 4) | inferred |
| 356 | 0x5f0ab0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x215, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x215, 4) | inferred |
| 357 | 0x5f0ab0 | (unique, 0x100004a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 358 | 0x5f0ab0 | (unique, 0x10000709, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x0, 8)) | (unique, 0x10000709, 8) | (unique, 0x100004a8, 8), (const, 0x0, 8) | inferred |
| 359 | 0x5f0ab0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000709, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000709, 8), (const, 0x64, 8) | inferred |
| 360 | 0x5f0ab0 | (unique, 0x100009fd, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100009fd, 4) | (unique, 0x24300, 4) | inferred |
| 361 | 0x5f0ab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023f, 8) | exact |
| 362 | 0x5f0ab4 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 363 | 0x5f0ab8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 364 | 0x5f0ab8 | (unique, 0x100004b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 365 | 0x5f0ab8 | (unique, 0x10000719, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x0, 8)) | (unique, 0x10000719, 8) | (unique, 0x100004b8, 8), (const, 0x0, 8) | inferred |
| 366 | 0x5f0ab8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000719, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000719, 8), (const, 0x64, 8) | inferred |
| 367 | 0x5f0abc | (unique, 0x24300, 4) = int_and((unique, 0x10000a01, 4), (const, 0xff7fffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000a01, 4), (const, 0xff7fffff, 4) | inferred |
| 368 | 0x5f0abc | (unique, 0x10000a01, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a01, 4) | (unique, 0x48f00, 4) | inferred |
| 369 | 0x5f0ac0 | *((unique, 0xc000, 8)) = (unique, 0x10000a05, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a05, 4) | exact |
| 370 | 0x5f0ac0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x21e, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x21e, 4) | inferred |
| 371 | 0x5f0ac0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x21e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x21e, 4) | inferred |
| 372 | 0x5f0ac0 | (unique, 0x100004c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 373 | 0x5f0ac0 | (unique, 0x10000729, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x0, 8)) | (unique, 0x10000729, 8) | (unique, 0x100004c8, 8), (const, 0x0, 8) | inferred |
| 374 | 0x5f0ac0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000729, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000729, 8), (const, 0x64, 8) | inferred |
| 375 | 0x5f0ac0 | (unique, 0x10000a05, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000a05, 4) | (unique, 0x24300, 4) | inferred |
| 376 | 0x5f0ac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000247, 8) | exact |
| 377 | 0x5f0ac4 | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 378 | 0x5f0ac8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 379 | 0x5f0ac8 | (unique, 0x100004d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 380 | 0x5f0ac8 | (unique, 0x10000739, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x0, 8)) | (unique, 0x10000739, 8) | (unique, 0x100004d8, 8), (const, 0x0, 8) | inferred |
| 381 | 0x5f0ac8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000739, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000739, 8), (const, 0x64, 8) | inferred |
| 382 | 0x5f0acc | (unique, 0x24300, 4) = int_and((unique, 0x10000a09, 4), (const, 0xffefffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000a09, 4), (const, 0xffefffff, 4) | inferred |
| 383 | 0x5f0acc | (unique, 0x10000a09, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a09, 4) | (unique, 0x48f00, 4) | inferred |
| 384 | 0x5f0ad0 | *((unique, 0xc000, 8)) = (unique, 0x10000a0d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a0d, 4) | exact |
| 385 | 0x5f0ad0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x227, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x227, 4) | inferred |
| 386 | 0x5f0ad0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x227, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x227, 4) | inferred |
| 387 | 0x5f0ad0 | (unique, 0x100004e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 388 | 0x5f0ad0 | (unique, 0x10000749, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x0, 8)) | (unique, 0x10000749, 8) | (unique, 0x100004e8, 8), (const, 0x0, 8) | inferred |
| 389 | 0x5f0ad0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000749, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000749, 8), (const, 0x64, 8) | inferred |
| 390 | 0x5f0ad0 | (unique, 0x10000a0d, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000a0d, 4) | (unique, 0x24300, 4) | inferred |
| 391 | 0x5f0ad4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024f, 8) | exact |
| 392 | 0x5f0ad4 | (unique, 0x1000024f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x5f0ad8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 394 | 0x5f0ad8 | (unique, 0x100004f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 395 | 0x5f0ad8 | (unique, 0x10000759, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x0, 8)) | (unique, 0x10000759, 8) | (unique, 0x100004f8, 8), (const, 0x0, 8) | inferred |
| 396 | 0x5f0ad8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000759, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000759, 8), (const, 0x64, 8) | inferred |
| 397 | 0x5f0adc | (unique, 0x24300, 4) = int_and((unique, 0x10000a11, 4), (const, 0xffdfffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000a11, 4), (const, 0xffdfffff, 4) | inferred |
| 398 | 0x5f0adc | (unique, 0x10000a11, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000a11, 4) | (unique, 0x48f00, 4) | inferred |
| 399 | 0x5f0ae0 | *((unique, 0xc000, 8)) = (unique, 0x10000a15, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a15, 4) | exact |
| 400 | 0x5f0ae0 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x230, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x230, 4) | inferred |
| 401 | 0x5f0ae0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x230, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x230, 4) | inferred |
| 402 | 0x5f0ae0 | (unique, 0x10000508, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 403 | 0x5f0ae0 | (unique, 0x10000769, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x0, 8)) | (unique, 0x10000769, 8) | (unique, 0x10000508, 8), (const, 0x0, 8) | inferred |
| 404 | 0x5f0ae0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000769, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000769, 8), (const, 0x64, 8) | inferred |
| 405 | 0x5f0ae0 | (unique, 0x10000a15, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000a15, 4) | (unique, 0x24300, 4) | inferred |
| 406 | 0x5f0ae4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000257, 8) | exact |
| 407 | 0x5f0ae4 | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 408 | 0x5f0ae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x5f0ae8 | (unique, 0x10000518, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 410 | 0x5f0ae8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000518, 8), (const, 0x540, 8) | inferred |
| 411 | 0x5f0aec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000a19, 8) | exact |
| 412 | 0x5f0aec | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 413 | 0x5f0aec | (unique, 0x10000a19, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000a19, 8) | (unique, 0xbe00, 8) | inferred |
| 414 | 0x5f0af0 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x10, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x10, 2) | inferred |
| 415 | 0x5f0af4 | *((unique, 0x10000a21, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a21, 8), (unique, 0x59b00, 2) | exact |
| 416 | 0x5f0af4 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x23c, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x23c, 4) | inferred |
| 417 | 0x5f0af4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x23c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x23c, 4) | inferred |
| 418 | 0x5f0af4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 419 | 0x5f0af4 | (unique, 0x10000a21, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000a21, 8) | (unique, 0xbe00, 8) | inferred |
| 420 | 0x5f0b08 | (ram, 0x321050, 8)((const, 0x1, 1)) |  | (ram, 0x321050, 8), (const, 0x1, 1) | inferred |
| 421 | 0x5f0b08 | return  |  | (const, 0x0, 8) | inferred |
| 422 | 0x5f0b08 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x251, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x251, 4) | inferred |
| 423 | 0x5f0b08 | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 424 | 0x5f0b08 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x251, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x251, 4) | inferred |
| 425 | 0x5f0b08 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 426 | 0x5f0b18 | (register, 0x4048, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4048, 8) | (ram, 0xcdcae8, 1) | inferred |
| 427 | 0x5f0b20 | (unique, 0x1000014f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000014f, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 428 | 0x5f0b20 | (register, 0x4040, 8) = ptradd((unique, 0x1000014f, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (register, 0x4040, 8) | (unique, 0x1000014f, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 429 | 0x5f0b24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000538, 8) | exact |
| 430 | 0x5f0b24 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 431 | 0x5f0b24 | (unique, 0x10000538, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 432 | 0x5f0b2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 433 | 0x5f0b2c | (unique, 0x10000781, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000781, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 434 | 0x5f0b2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000781, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000781, 8), (const, 0x540, 8) | inferred |
| 435 | 0x5f0b30 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000ad5, 8) | exact |
| 436 | 0x5f0b30 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 437 | 0x5f0b30 | (unique, 0x10000ad5, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000ad5, 8) | (unique, 0xbe00, 8) | inferred |
| 438 | 0x5f0b34 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff7, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfff7, 2) | inferred |
| 439 | 0x5f0b38 | *((unique, 0x10000add, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x10000add, 8), (unique, 0x24900, 2) | exact |
| 440 | 0x5f0b38 | (ram, 0x9be728, 4) = indirect((ram, 0x9be728, 4), (const, 0x1cb, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4), (const, 0x1cb, 4) | inferred |
| 441 | 0x5f0b38 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1cb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1cb, 4) | inferred |
| 442 | 0x5f0b38 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 443 | 0x5f0b38 | (unique, 0x10000add, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000add, 8) | (unique, 0xbe00, 8) | inferred |
| 444 | 0x5f0b4c | return  |  | (const, 0x0, 8) | inferred |
| 445 | 0x5f0b4c | (ram, 0x9be728, 4) = copy((ram, 0x9be728, 4)) | (ram, 0x9be728, 4) | (ram, 0x9be728, 4) | inferred |
| 446 | 0x5f0b4c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0874\n0x5f08a8"]
    BB1["Block 1\n0x5f0a64\n0x5f0b08"]
    BB2["Block 2\n0x5f08ac\n0x5f0950"]
    BB3["Block 3\n0x5f0954\n0x5f0954"]
    BB4["Block 4\n0x5f0958\n0x5f0974"]
    BB5["Block 5\n0x5f0978\n0x5f0980"]
    BB6["Block 6\n0x5f0980\n0x5f0980"]
    BB7["Block 7\n0x5f0984\n0x5f099c"]
    BB8["Block 8\n0x5f099c\n0x5f099c"]
    BB9["Block 9\n0x5f099c\n0x5f09b8"]
    BB10["Block 10\n0x5f09bc\n0x5f09c4"]
    BB11["Block 11\n0x5f09c4\n0x5f09c4"]
    BB12["Block 12\n0x5f09c8\n0x5f09d8"]
    BB13["Block 13\n0x5f09d8\n0x5f09d8"]
    BB14["Block 14\n0x5f09d8\n0x5f0a04"]
    BB15["Block 15\n0x5f0a08\n0x5f0a10"]
    BB16["Block 16\n0x5f0a10\n0x5f0a10"]
    BB17["Block 17\n0x5f0a14\n0x5f0a28"]
    BB18["Block 18\n0x5f0a28\n0x5f0a28"]
    BB19["Block 19\n0x5f0a28\n0x5f0a58"]
    BB20["Block 20\n0x5f0b0c\n0x5f0b20"]
    BB21["Block 21\n0x5f0a5c\n0x5f0a60"]
    BB22["Block 22\n0x5f0b24\n0x5f0b4c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f0874 | 0x5f08a8 | 0 | 2 |
| 1 | 0x5f0a64 | 0x5f0b08 | 1 | 0 |
| 2 | 0x5f08ac | 0x5f0950 | 1 | 2 |
| 3 | 0x5f0954 | 0x5f0954 | 1 | 1 |
| 4 | 0x5f0958 | 0x5f0974 | 2 | 2 |
| 5 | 0x5f0978 | 0x5f0980 | 1 | 2 |
| 6 | 0x5f0980 | 0x5f0980 | 1 | 1 |
| 7 | 0x5f0984 | 0x5f099c | 3 | 2 |
| 8 | 0x5f099c | 0x5f099c | 1 | 1 |
| 9 | 0x5f099c | 0x5f09b8 | 2 | 2 |
| 10 | 0x5f09bc | 0x5f09c4 | 1 | 2 |
| 11 | 0x5f09c4 | 0x5f09c4 | 1 | 1 |
| 12 | 0x5f09c8 | 0x5f09d8 | 3 | 2 |
| 13 | 0x5f09d8 | 0x5f09d8 | 1 | 1 |
| 14 | 0x5f09d8 | 0x5f0a04 | 2 | 2 |
| 15 | 0x5f0a08 | 0x5f0a10 | 1 | 2 |
| 16 | 0x5f0a10 | 0x5f0a10 | 1 | 1 |
| 17 | 0x5f0a14 | 0x5f0a28 | 3 | 2 |
| 18 | 0x5f0a28 | 0x5f0a28 | 1 | 1 |
| 19 | 0x5f0a28 | 0x5f0a58 | 2 | 2 |
| 20 | 0x5f0b0c | 0x5f0b20 | 1 | 1 |
| 21 | 0x5f0a5c | 0x5f0a60 | 1 | 1 |
| 22 | 0x5f0b24 | 0x5f0b4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0874\n0x5f08ab"]
    BB1["Block 1\n0x5f08ac\n0x5f0953"]
    BB2["Block 2\n0x5f0954\n0x5f0957"]
    BB3["Block 3\n0x5f0958\n0x5f0977"]
    BB4["Block 4\n0x5f0978\n0x5f0983"]
    BB5["Block 5\n0x5f0984\n0x5f09bb"]
    BB6["Block 6\n0x5f09bc\n0x5f09c7"]
    BB7["Block 7\n0x5f09c8\n0x5f0a07"]
    BB8["Block 8\n0x5f0a08\n0x5f0a13"]
    BB9["Block 9\n0x5f0a14\n0x5f0a5b"]
    BB10["Block 10\n0x5f0a5c\n0x5f0a63"]
    BB11["Block 11\n0x5f0a64\n0x5f0b0b"]
    BB12["Block 12\n0x5f0b0c\n0x5f0b23"]
    BB13["Block 13\n0x5f0b24\n0x5f0b4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f0874 | 0x5f08ab | 14 |
| 1 | 0x5f08ac | 0x5f0953 | 42 |
| 2 | 0x5f0954 | 0x5f0957 | 1 |
| 3 | 0x5f0958 | 0x5f0977 | 8 |
| 4 | 0x5f0978 | 0x5f0983 | 3 |
| 5 | 0x5f0984 | 0x5f09bb | 14 |
| 6 | 0x5f09bc | 0x5f09c7 | 3 |
| 7 | 0x5f09c8 | 0x5f0a07 | 16 |
| 8 | 0x5f0a08 | 0x5f0a13 | 3 |
| 9 | 0x5f0a14 | 0x5f0a5b | 18 |
| 10 | 0x5f0a5c | 0x5f0a63 | 2 |
| 11 | 0x5f0a64 | 0x5f0b0b | 42 |
| 12 | 0x5f0b0c | 0x5f0b23 | 6 |
| 13 | 0x5f0b24 | 0x5f0b4f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerInfo * |
| parameter | ExtinguishRange | float |
| parameter | bSafeState | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3285a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31e420, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x329c20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000a61, 8) |
| call_arg | callee: (ram, 0x331600, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330dc0, 8) |
| call_arg | callee: (ram, 0x31bd10, 8) |
| call_arg | callee: (ram, 0x322aa0, 8) |
| call_arg | callee: (ram, 0x3196c0, 8) |
| call_arg | callee: (ram, 0x321050, 8) |
| call_arg | callee: (ram, 0x325750, 8) |
| call_arg | callee: (ram, 0x31a4c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000a21, 8) |

## Call Graph

```mermaid
flowchart LR
    MakePlayerSafe["MakePlayerSafe"]
    MakePlayerSafe_caller["MakePlayerSafe"]
    MakePlayerSafe_caller --> MakePlayerSafe
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    MakePlayerSafe -->|"call"| GetPadFromPlayer_callee
    StopAllLawEnforcersInTheirTracks_callee["StopAllLawEnforcersInTheirTracks"]
    MakePlayerSafe -->|"call"| StopAllLawEnforcersInTheirTracks_callee
    StopPadsShaking_callee["StopPadsShaking"]
    MakePlayerSafe -->|"call"| StopPadsShaking_callee
    ClearAdrenaline_callee["ClearAdrenaline"]
    MakePlayerSafe -->|"call"| ClearAdrenaline_callee
    ClearTasks_callee["ClearTasks"]
    MakePlayerSafe -->|"call"| ClearTasks_callee
    ExtinguishPoint_callee["ExtinguishPoint"]
    MakePlayerSafe -->|"call"| ExtinguishPoint_callee
    RemoveAllExplosionsInArea_callee["RemoveAllExplosionsInArea"]
    MakePlayerSafe -->|"call"| RemoveAllExplosionsInArea_callee
    RemoveAllProjectiles_callee["RemoveAllProjectiles"]
    MakePlayerSafe -->|"call"| RemoveAllProjectiles_callee
    SetAllCarsCanBeDamaged_callee["SetAllCarsCanBeDamaged"]
    MakePlayerSafe -->|"call"| SetAllCarsCanBeDamaged_callee
    ExtinguishAllCarFiresInArea_callee["ExtinguishAllCarFiresInArea"]
    MakePlayerSafe -->|"call"| ExtinguishAllCarFiresInArea_callee
    ClearWeaponTarget_callee["ClearWeaponTarget"]
    MakePlayerSafe -->|"call"| ClearWeaponTarget_callee
    SetAllCarsCanBeDamaged_callee["SetAllCarsCanBeDamaged"]
    MakePlayerSafe -->|"call"| SetAllCarsCanBeDamaged_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakePlayerSafe` | `CPlayerInfo` | `0x320e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x5f0898` | No | Yes | GetPadFromPlayer |
| `StopAllLawEnforcersInTheirTracks` | `CWorld` | `0x31e420` | `0x5f08b4` | No | Yes | StopAllLawEnforcersInTheirTracks |
| `StopPadsShaking` | `CPad` | `0x329c20` | `0x5f08c4` | No | Yes | StopPadsShaking |
| `ClearAdrenaline` | `CPlayerPed` | `0x331600` | `0x5f0944` | No | Yes | ClearAdrenaline |
| `ClearTasks` | `CPedIntelligence` | `0x330dc0` | `0x5f0968` | No | Yes | ClearTasks |
| `ExtinguishPoint` | `CFireManager` | `0x31bd10` | `0x5f09ac` | No | Yes | ExtinguishPoint |
| `RemoveAllExplosionsInArea` | `CExplosion` | `0x322aa0` | `0x5f09ec` | No | Yes | RemoveAllExplosionsInArea |
| `RemoveAllProjectiles` | `CProjectileInfo` | `0x3196c0` | `0x5f09f0` | No | Yes | RemoveAllProjectiles |
| `SetAllCarsCanBeDamaged` | `CWorld` | `0x321050` | `0x5f09f8` | No | Yes | SetAllCarsCanBeDamaged |
| `ExtinguishAllCarFiresInArea` | `CWorld` | `0x325750` | `0x5f0a34` | No | Yes | ExtinguishAllCarFiresInArea |
| `ClearWeaponTarget` | `CPlayerPed` | `0x31a4c0` | `0x5f0a3c` | No | Yes | ClearWeaponTarget |
| `SetAllCarsCanBeDamaged` | `CWorld` | `0x321050` | `0x5f0b08` | No | Yes | SetAllCarsCanBeDamaged |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9417f0` | — | — | DATA | No | Yes |
| `0x320e8c` | CPlayerInfo::MakePlayerSafe | CPlayerInfo | COMPUTED_CALL | Yes | Yes |
| `0x879170` | — | — | INDIRECTION | No | Yes |
| `0x8d28b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPlayerInfo::MakePlayerSafe | CPlayerInfo | WRITE | Yes | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

