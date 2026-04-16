# Function: `Extract`

> **Qualified Name:** `CPedSaveStructure::Extract`

| Property | Value |
| -------- | ----- |
| **Address** | `0x676960` |
| **Signature** | `void Extract(CPedSaveStructure * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPedSaveStructure` |
| **Class** | `CPedSaveStructure` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x676960` .. `0x676af7` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:649
DWARF DIE: cde7c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Extract(CPedSaveStructure * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x676960
 * Qualified namespace: CPedSaveStructure
 * Class / struct (namespace): CPedSaveStructure
 * Signature: void Extract(CPedSaveStructure * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCharCreatedBy @ 0x322d90 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: SetCurrentWeapon @ 0x32ea80 | CPed
 * TYPE: long | long
 * TYPE: CWeaponSaveStructure * | CWeaponSaveStructure
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CPedSaveStructure * | CPedSaveStructure
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:649
   DWARF DIE: cde7c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Extract(CPedSaveStructure * this, CPed * pPed) */

void __thiscall CPedSaveStructure::Extract(CPedSaveStructure *this,CPed *pPed)

{
  RwReal RVar1;
  RwReal RVar2;
  RwReal RVar3;
  int iVar4;
  CWeaponInfo *pCVar5;
  CEntryExit *pCVar6;
  CMatrix *pCVar7;
  CWeaponSaveStructure *pCVar8;
  long lVar9;
  undefined8 uVar10;
  
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
  RVar1 = (this->m_Position).super_RwV3d.x;
  RVar2 = (this->m_Position).super_RwV3d.y;
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  RVar3 = (this->m_Position).super_RwV3d.z;
  if (pCVar7 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
         RVar1;
    (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
         RVar2;
    (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
         RVar3;
  }
  else {
    pCVar7->tx = RVar1;
    ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = RVar2;
    ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = RVar3;
  }
  pPed->m_fDesiredHeading = this->m_heading;
  pPed->m_fCurrentHeading = this->m_heading;
  pPed->m_nHealth = this->m_nHealth;
  pPed->m_nArmour = this->m_nArmour;
  pPed->m_nCurrentWeapon = this->m_nCurrentWeapon;
  CPed::SetCharCreatedBy(pPed,this->m_CharCreatedBy);
  pPed->m_nExtraMeleeCombo = this->m_nExtraMeleeCombo;
  pPed->m_nExtraMeleeComboFlags = this->m_nExtraMeleeComboFlags;
  if (IsMissionSave != false) {
    uVar10 = *(undefined8 *)&this->m_nPedFlags;
    *(undefined8 *)&(pPed->m_nPedFlags).field_0x8 = *(undefined8 *)&(this->m_nPedFlags).field_0x8;
    *(undefined8 *)&pPed->m_nPedFlags = uVar10;
  }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 i@[???] */
  pCVar8 = this->m_WeaponSlots;
  lVar9 = 0x738;
  *(ulong *)&(pPed->m_nPedFlags).field_0x8 =
       *(ulong *)&(pPed->m_nPedFlags).field_0x8 & 0xfffffffdffffffff;
  do {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: CWeaponSaveStructure * pWeapon@[???] */
    if (pCVar8->m_eWeaponType != WEAPONTYPE_UNARMED) {
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: int32 modelId@[???] */
      pCVar5 = CWeaponInfo::GetWeaponInfo(pCVar8->m_eWeaponType,'\x01');
      if (pCVar5->m_modelId != -1) {
        CStreaming::RequestModel(pCVar5->m_modelId,8);
        CStreaming::LoadAllRequestedModels(false);
      }
      pCVar5 = CWeaponInfo::GetWeaponInfo(pCVar8->m_eWeaponType,'\x01');
      if (pCVar5->m_modelId2 != -1) {
        CStreaming::RequestModel(pCVar5->m_modelId2,8);
        CStreaming::LoadAllRequestedModels(false);
      }
      CPed::GiveWeapon(pPed,pCVar8->m_eWeaponType,pCVar8->m_nAmmoTotal,false);
      *(int32 *)((long)&(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable +
                lVar9) = pCVar8->m_nAmmoInClip;
    }
    lVar9 = lVar9 + 0x20;
    pCVar8 = pCVar8 + 1;
  } while (lVar9 != 0x8d8);
  CPed::SetCurrentWeapon(pPed,(int)this->m_nCurrentWeapon);
  (pPed->super_CPhysical).super_CEntity.m_areaCode = this->m_nAreaCode;
  iVar4 = this->m_lastEntryExit;
                    /* Begin: inline CEntryExitPool * GetEntryExitPool(void) */
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
  if ((iVar4 == -1) || ((char)CEntryExitManager::mp_poolEntryExits->m_aFlags[iVar4] < '\0')) {
    pCVar6 = (CEntryExit *)0x0;
  }
  else {
    pCVar6 = (CEntryExit *)(CEntryExitManager::mp_poolEntryExits->m_aStorage + iVar4);
  }
  pPed->m_pLastEntryExit = pCVar6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x676978` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000351, 8)` | Load value from memory address |
| 1 | `0x676978` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x676978` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x676978` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x676978` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x676978` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x676978` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x676978` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000281, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x67697c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x67697c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x67697c` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x67697c` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x67697c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000361, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x676980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x676980` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x676980` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x676980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x676984` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x676984` | **CBRANCH** | `` | `(ram, 0x6769a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x676988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 20 | `0x676988` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x676988` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x676988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x67698c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x67698c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x67698c` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x67698c` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x67698c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000379, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x676990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 29 | `0x676990` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x676990` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x676990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x676994` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x676994` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x676994` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x676994` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x676994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000389, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x676998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 38 | `0x676998` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x676998` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x676998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x67699c` | **BRANCH** | `` | `(ram, 0x6769a8, 1)` | Unconditional jump to target address |
| 42 | `0x6769a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000399, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 43 | `0x6769a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 44 | `0x6769a0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6769a0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6769a0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6769a0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6769a0` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6769a0` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6769a0` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6769a0` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6769a0` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6769a0` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6769a0` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6769a0` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6769a0` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6769a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6769a0` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x100003b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6769a0` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6769a0` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6769a0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000459, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6769a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 63 | `0x6769a4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6769a4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6769a4` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6769a4` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6769a4` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6769a4` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x100003c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6769a4` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6769a4` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6769a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000469, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6769a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x6769a8` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6769a8` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6769a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6769b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 77 | `0x6769b0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6769b0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6769b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6769b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x6769b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6769b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 83 | `0x6769b8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6769b8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6769b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6769bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x6769bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6769c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 89 | `0x6769c0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6769c0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6769c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6769c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x6769c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6769c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 95 | `0x6769c8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6769c8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6769c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6769cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x6769cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x185, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6769d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 101 | `0x6769d0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6769d0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6769d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6769d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x6769d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x184, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6769d8` | **CALL** | `` | `(ram, 0x322d90, 8), (register, 0x4008, 8), (unique, 0x4a100, 1)` | Direct function call |
| 107 | `0x6769d8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6769d8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6769dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x6769dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6769e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 112 | `0x6769e0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6769e0` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6769e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8fd, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6769e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x6769e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18d, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6769e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 118 | `0x6769e8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6769e8` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6769e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8fe, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6769f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6769fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd885f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 123 | `0x6769fc` | **CBRANCH** | `` | `(ram, 0x676a08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 124 | `0x676a00` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000489, 8)` | Load value from memory address |
| 125 | `0x676a00` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000491, 8)` | Load value from memory address |
| 126 | `0x676a00` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x676a00` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x676a00` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x100001a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x676a00` | **CAST** | `(unique, 0x10000489, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 130 | `0x676a00` | **CAST** | `(unique, 0x10000491, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 131 | `0x676a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000499, 8), (register, 0x5008, 8)` | Store value to memory address |
| 132 | `0x676a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a1, 8), (register, 0x5000, 8)` | Store value to memory address |
| 133 | `0x676a04` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x676a04` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x676a04` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x676a04` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x676a04` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x676a04` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x100001b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x676a04` | **CAST** | `(unique, 0x10000499, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 140 | `0x676a04` | **CAST** | `(unique, 0x100004a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 141 | `0x676a08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a9, 8)` | Load value from memory address |
| 142 | `0x676a08` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x676a08` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x676a08` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x676a08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x676a08` | **CAST** | `(unique, 0x100004a9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 147 | `0x676a0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x676a10` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x738, 8)` | Direct copy/assignment of a value |
| 149 | `0x676a14` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffdffffffff, 8)` | Bitwise AND |
| 150 | `0x676a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b1, 8), (register, 0x4048, 8)` | Store value to memory address |
| 151 | `0x676a18` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x676a18` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x676a18` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x676a18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x676a18` | **CAST** | `(unique, 0x100004b1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 156 | `0x676a1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8)` | Load value from memory address |
| 157 | `0x676a1c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x676a1c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x676a1c` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x676a1c` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x676a1c` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x676a20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 163 | `0x676a20` | **CBRANCH** | `` | `(ram, 0x676a8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 164 | `0x676a28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 165 | `0x676a28` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x676a28` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x676a2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x676a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x676a30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 170 | `0x676a34` | **CBRANCH** | `` | `(ram, 0x676a48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x676a3c` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x48f00, 4), (const, 0x8, 4)` | Direct function call |
| 172 | `0x676a3c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x676a3c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x676a44` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 175 | `0x676a44` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x676a44` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x676a48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8)` | Load value from memory address |
| 178 | `0x676a48` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x676a48` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x676a48` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x676a50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 182 | `0x676a50` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x676a50` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x676a54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x676a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x676a58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 187 | `0x676a5c` | **CBRANCH** | `` | `(ram, 0x676a70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x676a64` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x48f00, 4), (const, 0x8, 4)` | Direct function call |
| 189 | `0x676a64` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x676a64` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x676a6c` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 192 | `0x676a6c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x676a6c` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x676a70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000209, 8)` | Load value from memory address |
| 195 | `0x676a70` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x676a70` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x676a70` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x676a74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x676a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x676a80` | **CALL** | `` | `(ram, 0x324800, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 201 | `0x676a80` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x676a80` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x676a84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x676a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x676a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 206 | `0x676a88` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x676a88` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x676a88` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x676a88` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x676a88` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x676a88` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x100003d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x676a88` | **INT_ADD** | `(unique, 0x100004c1, 8)` | `(unique, 0x100004b9, 8), (register, 0x40b0, 8)` | Integer addition |
| 213 | `0x676a88` | **CAST** | `(unique, 0x100004b9, 8)` | `(unique, 0x10000429, 8)` | Type cast without changing bit representation |
| 214 | `0x676a88` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004c1, 8)` | Type cast without changing bit representation |
| 215 | `0x676a8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Integer addition |
| 216 | `0x676a8c` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x676a8c` | **MULTIEQUAL** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (ram, 0xd885f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x676a90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8d8, 8)` | Integer inequality comparison (!=) |
| 219 | `0x676a94` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x676a98` | **CBRANCH** | `` | `(ram, 0x676a1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x676a9c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 222 | `0x676a9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x185, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x676aa4` | **CALL** | `` | `(ram, 0x32ea80, 8), (register, 0x4008, 8), (register, 0x4008, 4)` | Direct function call |
| 224 | `0x676aa4` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 225 | `0x676aa4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x676aa4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x676aa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 228 | `0x676aa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x186, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x676aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 230 | `0x676aac` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x676aac` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x676aac` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x676aac` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x676aac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000339, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x676ab0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 236 | `0x676ab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x676ab0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 238 | `0x676ab0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 239 | `0x676ab4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 240 | `0x676ab8` | **CBRANCH** | `` | `(ram, 0x676ae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 241 | `0x676ac8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x676ac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x676acc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x676acc` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 245 | `0x676ad0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100004c9, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 246 | `0x676ad0` | **CBRANCH** | `` | `(ram, 0x676ae0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 247 | `0x676ad0` | **CAST** | `(unique, 0x100004c9, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 248 | `0x676ad4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000269, 8)` | Load value from memory address |
| 249 | `0x676ad4` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x676ad8` | **PTRADD** | `(unique, 0x100004ca, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x676ad8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100004ca, 8)` | Type cast without changing bit representation |
| 252 | `0x676adc` | **BRANCH** | `` | `(ram, 0x676ae4, 1)` | Unconditional jump to target address |
| 253 | `0x676ae0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 254 | `0x676ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 255 | `0x676ae4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x676ae4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x676ae4` | **INDIRECT** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x676ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x676af4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 260 | `0x676af4` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 261 | `0x676af4` | **COPY** | `(ram, 0xd885f5, 1)` | `(ram, 0xd885f5, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar9 | (unique, 0x23700, 8) | ? | — | 210 | 684 | 474 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 210 | 1053 | 843 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 127 | 684 | 557 |
| pCVar8 | (unique, 0x23700, 8) | ? | — | 683 | 977 | 294 |
| pCVar8 | (unique, 0x23700, 8) | ? | — | 683 | 989 | 306 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 683 | 989 | 306 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 36 | 940 | 904 |
| pCVar6 | (unique, 0x24100, 8) | ? | — | 627 | 1075 | 448 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 289 | 627 | 338 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 311 | 627 | 316 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 138 | 981 | 843 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 165 | 983 | 818 |
| pPed | (register, 0x4008, 8) | ? | — | 84 | 997 | 913 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 246 | 1065 | 819 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 38 | 319 | 281 |
| RVar2 | (unique, 0x48000, 4) | ? | — | 31 | 317 | 286 |
| RVar1 | (unique, 0x47c00, 4) | ? | — | 28 | 315 | 287 |
| this | (register, 0x4000, 8) | ? | — | 933 | 994 | 61 |
| uVar10 | (register, 0x5000, 8) | ? | — | 340 | 343 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CPedSaveStructure * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar9 | (register, 0x40b0, 8) | 0x676a1c | INT_ADD@0x676a88, INT_ADD@0x676a8c |
| pCVar8 | (register, 0x40a8, 8) | 0x676a1c | PTRSUB@0x676a1c, PTRSUB@0x676a48, PTRSUB@0x676a70, PTRSUB@0x676a74, PTRSUB@0x676a84, PT... |
| pCVar6 | (register, 0x4040, 8) | 0x676ae4 | STORE@0x676ae4 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 87

## Decompiler AST

Nodes: 543 | Edges: 542

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x676960 | — |
| block_1 | BlockNode | B1 | 0x6769a0 | — |
| block_2 | BlockNode | B2 | 0x676988 | — |
| block_3 | BlockNode | B3 | 0x6769a8 | — |
| block_4 | BlockNode | B4 | 0x676a00 | — |
| block_5 | BlockNode | B5 | 0x676a08 | — |
| block_6 | BlockNode | B6 | 0x676a1c | — |
| block_7 | BlockNode | B7 | 0x676a24 | — |
| block_8 | BlockNode | B8 | 0x676a38 | — |
| block_9 | BlockNode | B9 | 0x676a48 | — |
| block_10 | BlockNode | B10 | 0x676a60 | — |
| block_11 | BlockNode | B11 | 0x676a70 | — |
| block_12 | BlockNode | B12 | 0x676a8c | — |
| block_13 | BlockNode | B13 | 0x676a9c | — |
| block_14 | BlockNode | B14 | 0x676abc | — |
| block_15 | BlockNode | B15 | 0x676ae0 | — |
| block_16 | BlockNode | B16 | 0x676ad4 | — |
| block_17 | BlockNode | B17 | 0x676ae4 | — |
| stmt_0 | StmtNode | load | 0x676978 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000351, 8) | — | — |
| stmt_2 | StmtNode | load | 0x676978 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x676978 | 2 |
| expr_5 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x676978 | 3 |
| expr_7 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x676978 | 4 |
| expr_9 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x676978 | 5 |
| expr_11 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x676978 | 6 |
| expr_13 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x676978 | 7 |
| expr_15 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000281, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x67697c | 8 |
| expr_17 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x67697c | 9 |
| expr_19 | ExprNode | (unique, 0x10000089, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x67697c | 10 |
| expr_21 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x67697c | 11 |
| expr_23 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000291, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x67697c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000361, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | load | 0x676980 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x676980 | 14 |
| expr_29 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x676980 | 15 |
| expr_31 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x676980 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a1, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x676984 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x676984 | 18 |
| expr_37 | ExprNode | None (ram, 0x6769a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | store | 0x676988 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x676988 | 20 |
| expr_41 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x2b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x676988 | 21 |
| expr_43 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x2b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x676988 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | load | 0x67698c | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x67698c | 24 |
| expr_49 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x67698c | 25 |
| expr_51 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x67698c | 26 |
| expr_53 | ExprNode | (unique, 0x10000379, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x67698c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000379, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | store | 0x676990 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x676990 | 29 |
| expr_59 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x2f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x676990 | 30 |
| expr_61 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x2f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x676990 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_64 | StmtNode | load | 0x676994 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x676994 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x676994 | 34 |
| expr_69 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x676994 | 35 |
| expr_71 | ExprNode | (unique, 0x10000389, 8) (unique, 0x100002c1, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x676994 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000389, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | store | 0x676998 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x676998 | 38 |
| expr_77 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x33, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x676998 | 39 |
| expr_79 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x33, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x676998 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x67699c | 41 |
| expr_83 | ExprNode | None (ram, 0x6769a8, 1) | — | — |
| stmt_84 | StmtNode | store | 0x6769a0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000399, 8), (unique, 0x47c00, 4) | — | — |
| stmt_86 | StmtNode | store | 0x6769a0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6769a0 | 44 |
| expr_89 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x13b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6769a0 | 45 |
| expr_91 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x13d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6769a0 | 46 |
| expr_93 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x13b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6769a0 | 47 |
| expr_95 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x13d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6769a0 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6769a0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000f1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6769a0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6769a0 | 51 |
| expr_103 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6769a0 | 52 |
| expr_105 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6769a0 | 53 |
| expr_107 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6769a0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000399, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6769a0 | 55 |
| expr_111 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x100002d9, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6769a0 | 56 |
| expr_113 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x100002e9, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6769a0 | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003a1, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6769a0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000409, 8) (unique, 0x100003b1, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6769a0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000409, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6769a0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000459, 8) (unique, 0x10000439, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6769a0 | 61 |
| expr_123 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000459, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | store | 0x6769a4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6769a4 | 63 |
| expr_127 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x13f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6769a4 | 64 |
| expr_129 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x13f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6769a4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000109, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6769a4 | 66 |
| expr_133 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6769a4 | 67 |
| expr_135 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x100002f9, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6769a4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000419, 8) (unique, 0x100003c1, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6769a4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000449, 8) (unique, 0x10000419, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6769a4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000469, 8) (unique, 0x10000449, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6769a4 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000469, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6769a8 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6769a8 | 73 |
| expr_147 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6769a8 | 74 |
| expr_149 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6769a8 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | store | 0x6769b0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6769b0 | 77 |
| expr_155 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x3a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6769b0 | 78 |
| expr_157 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x3a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6769b0 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_160 | StmtNode | load | 0x6769b4 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6769b4 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_164 | StmtNode | store | 0x6769b8 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6769b8 | 83 |
| expr_167 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x3f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6769b8 | 84 |
| expr_169 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x3f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6769b8 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6769bc | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6769bc | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | store | 0x6769c0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6769c0 | 89 |
| expr_179 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x44, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6769c0 | 90 |
| expr_181 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x44, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6769c0 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6769c4 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6769c4 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6769c8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6769c8 | 95 |
| expr_191 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x49, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6769c8 | 96 |
| expr_193 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x49, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6769c8 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6b4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6769cc | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6769cc | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x185, 8) | — | — |
| stmt_200 | StmtNode | store | 0x6769d0 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6769d0 | 101 |
| expr_203 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x4f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6769d0 | 102 |
| expr_205 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x4f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6769d0 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_208 | StmtNode | load | 0x6769d4 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6769d4 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x184, 8) | — | — |
| stmt_212 | StmtNode | call | 0x6769d8 | 106 |
| expr_213 | ExprNode | None (ram, 0x322d90, 8), (register, 0x4008, 8), (unique, 0x4a100, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6769d8 | 107 |
| expr_215 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x54, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6769d8 | 108 |
| expr_217 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x54, 4) | — | — |
| stmt_218 | StmtNode | load | 0x6769dc | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6769dc | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_222 | StmtNode | store | 0x6769e0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6769e0 | 112 |
| expr_225 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x5a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6769e0 | 113 |
| expr_227 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x5a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6769e0 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8fd, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6769e4 | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6769e4 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18d, 8) | — | — |
| stmt_234 | StmtNode | store | 0x6769e8 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x6769e8 | 118 |
| expr_237 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x60, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6769e8 | 119 |
| expr_239 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x60, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6769e8 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8fe, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6769f8 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6769fc | 122 |
| expr_245 | ExprNode | (unique, 0x31500, 1) (ram, 0xd885f5, 1), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x6769fc | 123 |
| expr_247 | ExprNode | None (ram, 0x676a08, 1), (unique, 0x31500, 1) | — | — |
| stmt_248 | StmtNode | load | 0x676a00 | 124 |
| expr_249 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000489, 8) | — | — |
| stmt_250 | StmtNode | load | 0x676a00 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000491, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x676a00 | 126 |
| expr_253 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x676a00 | 127 |
| expr_255 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x190, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x676a00 | 128 |
| expr_257 | ExprNode | (unique, 0x10000051, 8) (unique, 0x100001a1, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x676a00 | 129 |
| expr_259 | ExprNode | (unique, 0x10000489, 8) (unique, 0x10000051, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x676a00 | 130 |
| expr_261 | ExprNode | (unique, 0x10000491, 8) (unique, 0xc400, 8) | — | — |
| stmt_262 | StmtNode | store | 0x676a04 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000499, 8), (register, 0x5008, 8) | — | — |
| stmt_264 | StmtNode | store | 0x676a04 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a1, 8), (register, 0x5000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x676a04 | 133 |
| expr_267 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x156, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x676a04 | 134 |
| expr_269 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x157, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x676a04 | 135 |
| expr_271 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x156, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x676a04 | 136 |
| expr_273 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x157, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x676a04 | 137 |
| expr_275 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x676a04 | 138 |
| expr_277 | ExprNode | (unique, 0x10000059, 8) (unique, 0x100001b1, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x676a04 | 139 |
| expr_279 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000059, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x676a04 | 140 |
| expr_281 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | load | 0x676a08 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100004a9, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x676a08 | 142 |
| expr_285 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x676a08 | 143 |
| expr_287 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x676a08 | 144 |
| expr_289 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x676a08 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c1, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x676a08 | 146 |
| expr_293 | ExprNode | (unique, 0x100004a9, 8) (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x676a0c | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x676a10 | 148 |
| expr_297 | ExprNode | (register, 0x40b0, 8) (const, 0x738, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x676a14 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffdffffffff, 8) | — | — |
| stmt_300 | StmtNode | store | 0x676a18 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b1, 8), (register, 0x4048, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x676a18 | 151 |
| expr_303 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x82, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x676a18 | 152 |
| expr_305 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x82, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x676a18 | 153 |
| expr_307 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x676a18 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d9, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x676a18 | 155 |
| expr_311 | ExprNode | (unique, 0x100004b1, 8) (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | load | 0x676a1c | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001e9, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x676a1c | 157 |
| expr_315 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x676a1c | 158 |
| expr_317 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x676a1c | 159 |
| expr_319 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x676a1c | 160 |
| expr_321 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x676a1c | 161 |
| expr_323 | ExprNode | (unique, 0x100001e9, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x676a20 | 162 |
| expr_325 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x676a20 | 163 |
| expr_327 | ExprNode | None (ram, 0x676a8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_328 | StmtNode | call | 0x676a28 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x676a28 | 165 |
| expr_331 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x8a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x676a28 | 166 |
| expr_333 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x8a, 4) | — | — |
| stmt_334 | StmtNode | load | 0x676a2c | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x676a2c | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x676a30 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x676a34 | 170 |
| expr_341 | ExprNode | None (ram, 0x676a48, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | call | 0x676a3c | 171 |
| expr_343 | ExprNode | None (ram, 0x322000, 8), (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x676a3c | 172 |
| expr_345 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x9b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x676a3c | 173 |
| expr_347 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x9b, 4) | — | — |
| stmt_348 | StmtNode | call | 0x676a44 | 174 |
| expr_349 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x676a44 | 175 |
| expr_351 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x9f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x676a44 | 176 |
| expr_353 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0x9f, 4) | — | — |
| stmt_354 | StmtNode | load | 0x676a48 | 177 |
| expr_355 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001f9, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x676a48 | 178 |
| expr_357 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x676a48 | 179 |
| expr_359 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x676a48 | 180 |
| expr_361 | ExprNode | (unique, 0x100001f9, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | call | 0x676a50 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x676a50 | 182 |
| expr_365 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xa5, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x676a50 | 183 |
| expr_367 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xa5, 4) | — | — |
| stmt_368 | StmtNode | load | 0x676a54 | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x676a54 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x676a58 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x676a5c | 187 |
| expr_375 | ExprNode | None (ram, 0x676a70, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | call | 0x676a64 | 188 |
| expr_377 | ExprNode | None (ram, 0x322000, 8), (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x676a64 | 189 |
| expr_379 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xb6, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x676a64 | 190 |
| expr_381 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xb6, 4) | — | — |
| stmt_382 | StmtNode | call | 0x676a6c | 191 |
| expr_383 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x676a6c | 192 |
| expr_385 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xba, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x676a6c | 193 |
| expr_387 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xba, 4) | — | — |
| stmt_388 | StmtNode | load | 0x676a70 | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000209, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x676a70 | 195 |
| expr_391 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x676a70 | 196 |
| expr_393 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x676a70 | 197 |
| expr_395 | ExprNode | (unique, 0x10000209, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | load | 0x676a74 | 198 |
| expr_397 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x676a74 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0xc, 8) | — | — |
| stmt_400 | StmtNode | call | 0x676a80 | 200 |
| expr_401 | ExprNode | None (ram, 0x324800, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (unique... | — | — |
| stmt_402 | StmtNode | assignment | 0x676a80 | 201 |
| expr_403 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xc5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x676a80 | 202 |
| expr_405 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xc5, 4) | — | — |
| stmt_406 | StmtNode | load | 0x676a84 | 203 |
| expr_407 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x676a84 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | store | 0x676a88 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x676a88 | 206 |
| expr_413 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xce, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x676a88 | 207 |
| expr_415 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xce, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x676a88 | 208 |
| expr_417 | ExprNode | (unique, 0x10000221, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x676a88 | 209 |
| expr_419 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x676a88 | 210 |
| expr_421 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x10000329, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x676a88 | 211 |
| expr_423 | ExprNode | (unique, 0x10000429, 8) (unique, 0x100003d1, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x676a88 | 212 |
| expr_425 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x100004b9, 8), (register, 0x40b0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x676a88 | 213 |
| expr_427 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x10000429, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x676a88 | 214 |
| expr_429 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004c1, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x676a8c | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x676a8c | 216 |
| expr_433 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x676a8c | 217 |
| expr_435 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x676a90 | 218 |
| expr_437 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x8d8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x676a94 | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_440 | StmtNode | branch | 0x676a98 | 220 |
| expr_441 | ExprNode | None (ram, 0x676a1c, 1), (register, 0x108, 1) | — | — |
| stmt_442 | StmtNode | load | 0x676a9c | 221 |
| expr_443 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x676a9c | 222 |
| expr_445 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x185, 8) | — | — |
| stmt_446 | StmtNode | call | 0x676aa4 | 223 |
| expr_447 | ExprNode | None (ram, 0x32ea80, 8), (register, 0x4008, 8), (register, 0x4008, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x676aa4 | 224 |
| expr_449 | ExprNode | (register, 0x4008, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x676aa4 | 225 |
| expr_451 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xee, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x676aa4 | 226 |
| expr_453 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xee, 4) | — | — |
| stmt_454 | StmtNode | load | 0x676aa8 | 227 |
| expr_455 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x676aa8 | 228 |
| expr_457 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x186, 8) | — | — |
| stmt_458 | StmtNode | store | 0x676aac | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x676aac | 230 |
| expr_461 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xf4, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x676aac | 231 |
| expr_463 | ExprNode | (ram, 0xd885f5, 1) (ram, 0xd885f5, 1), (const, 0xf4, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x676aac | 232 |
| expr_465 | ExprNode | (unique, 0x10000249, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x676aac | 233 |
| expr_467 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x676aac | 234 |
| expr_469 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000339, 8), (const, 0x4b, 8) | — | — |
| stmt_470 | StmtNode | load | 0x676ab0 | 235 |
| expr_471 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x676ab0 | 236 |
| expr_473 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x188, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x676ab0 | 237 |
| expr_475 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x676ab0 | 238 |
| expr_477 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x676ab4 | 239 |
| expr_479 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_480 | StmtNode | branch | 0x676ab8 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x676978 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000351, 8) | exact |
| 1 | 0x676978 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x676978 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x676978 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x676978 | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 5 | 0x676978 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 6 | 0x676978 | (unique, 0x10000351, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 7 | 0x676978 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000281, 8), (const, 0x4, 8) | inferred |
| 8 | 0x67697c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x67697c | (unique, 0x10000089, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x67697c | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 11 | 0x67697c | (unique, 0x10000361, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000291, 8), (const, 0x0, 8) | inferred |
| 12 | 0x67697c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000361, 8), (const, 0x18, 8) | inferred |
| 13 | 0x676980 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x676980 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x676980 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 16 | 0x676980 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x676984 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 18 | 0x676984 | if ((unique, 0x31600, 1)) goto (ram, 0x6769a0, 1) |  | (ram, 0x6769a0, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x676988 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 20 | 0x676988 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x2b, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x2b, 4) | inferred |
| 21 | 0x676988 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x2b, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x2b, 4) | inferred |
| 22 | 0x676988 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 23 | 0x67698c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x67698c | (unique, 0x100000b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x67698c | (unique, 0x100002b1, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 26 | 0x67698c | (unique, 0x10000379, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 27 | 0x67698c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000379, 8), (const, 0x18, 8) | inferred |
| 28 | 0x676990 | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 29 | 0x676990 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x2f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x2f, 4) | inferred |
| 30 | 0x676990 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x2f, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x2f, 4) | inferred |
| 31 | 0x676990 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 32 | 0x676994 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x676994 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 34 | 0x676994 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 35 | 0x676994 | (unique, 0x10000389, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 36 | 0x676994 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000389, 8), (const, 0x18, 8) | inferred |
| 37 | 0x676998 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 38 | 0x676998 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x33, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x33, 4) | inferred |
| 39 | 0x676998 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x33, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x33, 4) | inferred |
| 40 | 0x676998 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 41 | 0x67699c | branch((ram, 0x6769a8, 1)) |  | (ram, 0x6769a8, 1) | inferred |
| 42 | 0x6769a0 | *((unique, 0x10000399, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000399, 8), (unique, 0x47c00, 4) | exact |
| 43 | 0x6769a0 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 44 | 0x6769a0 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x13b, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x13b, 4) | inferred |
| 45 | 0x6769a0 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x13d, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x13d, 4) | inferred |
| 46 | 0x6769a0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x13b, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x13b, 4) | inferred |
| 47 | 0x6769a0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x13d, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x13d, 4) | inferred |
| 48 | 0x6769a0 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6769a0 | (unique, 0x100000f1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6769a0 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6769a0 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6769a0 | (unique, 0x100002d9, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6769a0 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6769a0 | (unique, 0x10000399, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6769a0 | (unique, 0x100003a1, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6769a0 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6769a0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003a1, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6769a0 | (unique, 0x10000409, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x8, 8)) | (unique, 0x10000409, 8) | (unique, 0x100003b1, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6769a0 | (unique, 0x10000439, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000409, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6769a0 | (unique, 0x10000459, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0x10000439, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6769a0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000459, 8), (const, 0x4, 8) | inferred |
| 62 | 0x6769a4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 63 | 0x6769a4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x13f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x13f, 4) | inferred |
| 64 | 0x6769a4 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x13f, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x13f, 4) | inferred |
| 65 | 0x6769a4 | (unique, 0x10000109, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6769a4 | (unique, 0x100002f9, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6769a4 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6769a4 | (unique, 0x10000419, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x8, 8)) | (unique, 0x10000419, 8) | (unique, 0x100003c1, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6769a4 | (unique, 0x10000449, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0x10000419, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6769a4 | (unique, 0x10000469, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000449, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6769a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000469, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6769a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x6769a8 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 74 | 0x6769a8 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 75 | 0x6769a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 76 | 0x6769b0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 77 | 0x6769b0 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x3a, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x3a, 4) | inferred |
| 78 | 0x6769b0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x3a, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x3a, 4) | inferred |
| 79 | 0x6769b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 80 | 0x6769b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x6769b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 82 | 0x6769b8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 83 | 0x6769b8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x3f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x3f, 4) | inferred |
| 84 | 0x6769b8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x3f, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x3f, 4) | inferred |
| 85 | 0x6769b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 86 | 0x6769bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x6769bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 88 | 0x6769c0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 89 | 0x6769c0 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x44, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x44, 4) | inferred |
| 90 | 0x6769c0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x44, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x44, 4) | inferred |
| 91 | 0x6769c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 92 | 0x6769c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x6769c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 94 | 0x6769c8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 95 | 0x6769c8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x49, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x49, 4) | inferred |
| 96 | 0x6769c8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x49, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x49, 4) | inferred |
| 97 | 0x6769c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6b4, 8) | inferred |
| 98 | 0x6769cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x6769cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x185, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x185, 8) | inferred |
| 100 | 0x6769d0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 101 | 0x6769d0 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x4f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x4f, 4) | inferred |
| 102 | 0x6769d0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x4f, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x4f, 4) | inferred |
| 103 | 0x6769d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 104 | 0x6769d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x6769d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x184, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x184, 8) | inferred |
| 106 | 0x6769d8 | (ram, 0x322d90, 8)((register, 0x4008, 8), (unique, 0x4a100, 1)) |  | (ram, 0x322d90, 8), (register, 0x4008, 8), (unique, 0x4a100, 1) | inferred |
| 107 | 0x6769d8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x54, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x54, 4) | inferred |
| 108 | 0x6769d8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x54, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x54, 4) | inferred |
| 109 | 0x6769dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x6769dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 111 | 0x6769e0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 112 | 0x6769e0 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x5a, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x5a, 4) | inferred |
| 113 | 0x6769e0 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x5a, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x5a, 4) | inferred |
| 114 | 0x6769e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8fd, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8fd, 8) | inferred |
| 115 | 0x6769e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x6769e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18d, 8) | inferred |
| 117 | 0x6769e8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 118 | 0x6769e8 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x60, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x60, 4) | inferred |
| 119 | 0x6769e8 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x60, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x60, 4) | inferred |
| 120 | 0x6769e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8fe, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8fe, 8) | inferred |
| 121 | 0x6769f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 122 | 0x6769fc | (unique, 0x31500, 1) = int_notequal((ram, 0xd885f5, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd885f5, 1), (const, 0x0, 1) | inferred |
| 123 | 0x6769fc | if ((unique, 0x31500, 1)) goto (ram, 0x676a08, 1) |  | (ram, 0x676a08, 1), (unique, 0x31500, 1) | inferred |
| 124 | 0x676a00 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000489, 8) | exact |
| 125 | 0x676a00 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000491, 8) | exact |
| 126 | 0x676a00 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 127 | 0x676a00 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x190, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x190, 8) | inferred |
| 128 | 0x676a00 | (unique, 0x10000051, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x8, 8)) | (unique, 0x10000051, 8) | (unique, 0x100001a1, 8), (const, 0x8, 8) | inferred |
| 129 | 0x676a00 | (unique, 0x10000489, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000051, 8) | inferred |
| 130 | 0x676a00 | (unique, 0x10000491, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000491, 8) | (unique, 0xc400, 8) | inferred |
| 131 | 0x676a04 | *((unique, 0x10000499, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000499, 8), (register, 0x5008, 8) | exact |
| 132 | 0x676a04 | *((unique, 0x100004a1, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100004a1, 8), (register, 0x5000, 8) | exact |
| 133 | 0x676a04 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x156, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x156, 4) | inferred |
| 134 | 0x676a04 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x157, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x157, 4) | inferred |
| 135 | 0x676a04 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x156, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x156, 4) | inferred |
| 136 | 0x676a04 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x157, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x157, 4) | inferred |
| 137 | 0x676a04 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001b1, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 138 | 0x676a04 | (unique, 0x10000059, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x8, 8)) | (unique, 0x10000059, 8) | (unique, 0x100001b1, 8), (const, 0x8, 8) | inferred |
| 139 | 0x676a04 | (unique, 0x10000499, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000059, 8) | inferred |
| 140 | 0x676a04 | (unique, 0x100004a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004a1, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x676a08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100004a9, 8) | exact |
| 142 | 0x676a08 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 143 | 0x676a08 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 144 | 0x676a08 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001c1, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 145 | 0x676a08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c1, 8), (const, 0x8, 8) | inferred |
| 146 | 0x676a08 | (unique, 0x100004a9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004a9, 8) | (unique, 0xc200, 8) | inferred |
| 147 | 0x676a0c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 148 | 0x676a10 | (register, 0x40b0, 8) = copy((const, 0x738, 8)) | (register, 0x40b0, 8) | (const, 0x738, 8) | inferred |
| 149 | 0x676a14 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffdffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffdffffffff, 8) | inferred |
| 150 | 0x676a18 | *((unique, 0x100004b1, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100004b1, 8), (register, 0x4048, 8) | exact |
| 151 | 0x676a18 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x82, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x82, 4) | inferred |
| 152 | 0x676a18 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x82, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x82, 4) | inferred |
| 153 | 0x676a18 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100001d9, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 154 | 0x676a18 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d9, 8), (const, 0x8, 8) | inferred |
| 155 | 0x676a18 | (unique, 0x100004b1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004b1, 8) | (unique, 0xc200, 8) | inferred |
| 156 | 0x676a1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001e9, 8) | exact |
| 157 | 0x676a1c | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 158 | 0x676a1c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 159 | 0x676a1c | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 160 | 0x676a1c | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 161 | 0x676a1c | (unique, 0x100001e9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 162 | 0x676a20 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 163 | 0x676a20 | if ((unique, 0x31500, 1)) goto (ram, 0x676a8c, 1) |  | (ram, 0x676a8c, 1), (unique, 0x31500, 1) | inferred |
| 164 | 0x676a28 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 165 | 0x676a28 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x8a, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x8a, 4) | inferred |
| 166 | 0x676a28 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x8a, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x8a, 4) | inferred |
| 167 | 0x676a2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x676a2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 169 | 0x676a30 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 170 | 0x676a34 | if ((register, 0x108, 1)) goto (ram, 0x676a48, 1) |  | (ram, 0x676a48, 1), (register, 0x108, 1) | inferred |
| 171 | 0x676a3c | (ram, 0x322000, 8)((unique, 0x48f00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 172 | 0x676a3c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x9b, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x9b, 4) | inferred |
| 173 | 0x676a3c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x9b, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x9b, 4) | inferred |
| 174 | 0x676a44 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 175 | 0x676a44 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x9f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x9f, 4) | inferred |
| 176 | 0x676a44 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x9f, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x9f, 4) | inferred |
| 177 | 0x676a48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001f9, 8) | exact |
| 178 | 0x676a48 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 179 | 0x676a48 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 180 | 0x676a48 | (unique, 0x100001f9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 181 | 0x676a50 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 182 | 0x676a50 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xa5, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xa5, 4) | inferred |
| 183 | 0x676a50 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xa5, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xa5, 4) | inferred |
| 184 | 0x676a54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x676a54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 186 | 0x676a58 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 187 | 0x676a5c | if ((register, 0x108, 1)) goto (ram, 0x676a70, 1) |  | (ram, 0x676a70, 1), (register, 0x108, 1) | inferred |
| 188 | 0x676a64 | (ram, 0x322000, 8)((unique, 0x48f00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 189 | 0x676a64 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xb6, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xb6, 4) | inferred |
| 190 | 0x676a64 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xb6, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xb6, 4) | inferred |
| 191 | 0x676a6c | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 192 | 0x676a6c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xba, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xba, 4) | inferred |
| 193 | 0x676a6c | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xba, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xba, 4) | inferred |
| 194 | 0x676a70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000209, 8) | exact |
| 195 | 0x676a70 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 196 | 0x676a70 | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 197 | 0x676a70 | (unique, 0x10000209, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 198 | 0x676a74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x676a74 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0xc, 8) | inferred |
| 200 | 0x676a80 | (ram, 0x324800, 8)((register, 0x4008, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (const, 0x0, 1)) |  | (ram, 0x324800, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (u... | inferred |
| 201 | 0x676a80 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xc5, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xc5, 4) | inferred |
| 202 | 0x676a80 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xc5, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xc5, 4) | inferred |
| 203 | 0x676a84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x676a84 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 205 | 0x676a88 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 206 | 0x676a88 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xce, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xce, 4) | inferred |
| 207 | 0x676a88 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xce, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xce, 4) | inferred |
| 208 | 0x676a88 | (unique, 0x10000221, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 209 | 0x676a88 | (unique, 0x10000329, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 210 | 0x676a88 | (unique, 0x100003d1, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 211 | 0x676a88 | (unique, 0x10000429, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (unique, 0x100003d1, 8), (const, 0x0, 8) | inferred |
| 212 | 0x676a88 | (unique, 0x100004c1, 8) = (unique, 0x100004b9, 8) + (register, 0x40b0, 8) | (unique, 0x100004c1, 8) | (unique, 0x100004b9, 8), (register, 0x40b0, 8) | exact |
| 213 | 0x676a88 | (unique, 0x100004b9, 8) = cast((unique, 0x10000429, 8)) | (unique, 0x100004b9, 8) | (unique, 0x10000429, 8) | inferred |
| 214 | 0x676a88 | (unique, 0xe300, 8) = cast((unique, 0x100004c1, 8)) | (unique, 0xe300, 8) | (unique, 0x100004c1, 8) | inferred |
| 215 | 0x676a8c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | exact |
| 216 | 0x676a8c | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 217 | 0x676a8c | (ram, 0xd885f5, 1) = phi((ram, 0xd885f5, 1), (ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (ram, 0xd885f5, 1) | inferred |
| 218 | 0x676a90 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8d8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8d8, 8) | inferred |
| 219 | 0x676a94 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 220 | 0x676a98 | if ((register, 0x108, 1)) goto (ram, 0x676a1c, 1) |  | (ram, 0x676a1c, 1), (register, 0x108, 1) | inferred |
| 221 | 0x676a9c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 222 | 0x676a9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x185, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x185, 8) | inferred |
| 223 | 0x676aa4 | (ram, 0x32ea80, 8)((register, 0x4008, 8), (register, 0x4008, 4)) |  | (ram, 0x32ea80, 8), (register, 0x4008, 8), (register, 0x4008, 4) | inferred |
| 224 | 0x676aa4 | (register, 0x4008, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4008, 4) | (unique, 0x4ab00, 1) | inferred |
| 225 | 0x676aa4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xee, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xee, 4) | inferred |
| 226 | 0x676aa4 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xee, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xee, 4) | inferred |
| 227 | 0x676aa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 228 | 0x676aa8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x186, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x186, 8) | inferred |
| 229 | 0x676aac | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 230 | 0x676aac | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xf4, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xf4, 4) | inferred |
| 231 | 0x676aac | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0xf4, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0xf4, 4) | inferred |
| 232 | 0x676aac | (unique, 0x10000249, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 233 | 0x676aac | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 234 | 0x676aac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000339, 8), (const, 0x4b, 8) | inferred |
| 235 | 0x676ab0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 236 | 0x676ab0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x188, 8) | inferred |
| 237 | 0x676ab0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 238 | 0x676ab0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 239 | 0x676ab4 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 240 | 0x676ab8 | if ((register, 0x108, 1)) goto (ram, 0x676ae0, 1) |  | (ram, 0x676ae0, 1), (register, 0x108, 1) | inferred |
| 241 | 0x676ac8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x676ac8 | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 243 | 0x676acc | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 244 | 0x676acc | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 245 | 0x676ad0 | (unique, 0x30c00, 1) = int_sless((unique, 0x100004c9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100004c9, 1), (const, 0x0, 1) | inferred |
| 246 | 0x676ad0 | if ((unique, 0x30c00, 1)) goto (ram, 0x676ae0, 1) |  | (ram, 0x676ae0, 1), (unique, 0x30c00, 1) | inferred |
| 247 | 0x676ad0 | (unique, 0x100004c9, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100004c9, 1) | (unique, 0x4b700, 1) | inferred |
| 248 | 0x676ad4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000269, 8) | exact |
| 249 | 0x676ad4 | (unique, 0x10000269, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 250 | 0x676ad8 | (unique, 0x100004ca, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100004ca, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 251 | 0x676ad8 | (unique, 0x24100, 8) = cast((unique, 0x100004ca, 8)) | (unique, 0x24100, 8) | (unique, 0x100004ca, 8) | inferred |
| 252 | 0x676adc | branch((ram, 0x676ae4, 1)) |  | (ram, 0x676ae4, 1) | inferred |
| 253 | 0x676ae0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 254 | 0x676ae4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 255 | 0x676ae4 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (register, 0x4040, 8) | inferred |
| 256 | 0x676ae4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x121, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x121, 4) | inferred |
| 257 | 0x676ae4 | (ram, 0xd885f5, 1) = indirect((ram, 0xd885f5, 1), (const, 0x121, 4)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1), (const, 0x121, 4) | inferred |
| 258 | 0x676ae4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x970, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x970, 8) | inferred |
| 259 | 0x676af4 | return  |  | (const, 0x0, 8) | inferred |
| 260 | 0x676af4 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |
| 261 | 0x676af4 | (ram, 0xd885f5, 1) = copy((ram, 0xd885f5, 1)) | (ram, 0xd885f5, 1) | (ram, 0xd885f5, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x676960\n0x676984"]
    BB1["Block 1\n0x6769a0\n0x6769a4"]
    BB2["Block 2\n0x676988\n0x67699c"]
    BB3["Block 3\n0x6769a8\n0x6769fc"]
    BB4["Block 4\n0x676a00\n0x676a04"]
    BB5["Block 5\n0x676a08\n0x676a18"]
    BB6["Block 6\n0x676a1c\n0x676a20"]
    BB7["Block 7\n0x676a24\n0x676a34"]
    BB8["Block 8\n0x676a38\n0x676a44"]
    BB9["Block 9\n0x676a48\n0x676a5c"]
    BB10["Block 10\n0x676a60\n0x676a6c"]
    BB11["Block 11\n0x676a70\n0x676a88"]
    BB12["Block 12\n0x676a8c\n0x676a98"]
    BB13["Block 13\n0x676a9c\n0x676ab8"]
    BB14["Block 14\n0x676abc\n0x676ad0"]
    BB15["Block 15\n0x676ae0\n0x676ae0"]
    BB16["Block 16\n0x676ad4\n0x676adc"]
    BB17["Block 17\n0x676ae4\n0x676af4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB6
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x676960 | 0x676984 | 0 | 2 |
| 1 | 0x6769a0 | 0x6769a4 | 1 | 1 |
| 2 | 0x676988 | 0x67699c | 1 | 1 |
| 3 | 0x6769a8 | 0x6769fc | 2 | 2 |
| 4 | 0x676a00 | 0x676a04 | 1 | 1 |
| 5 | 0x676a08 | 0x676a18 | 2 | 1 |
| 6 | 0x676a1c | 0x676a20 | 2 | 2 |
| 7 | 0x676a24 | 0x676a34 | 1 | 2 |
| 8 | 0x676a38 | 0x676a44 | 1 | 1 |
| 9 | 0x676a48 | 0x676a5c | 2 | 2 |
| 10 | 0x676a60 | 0x676a6c | 1 | 1 |
| 11 | 0x676a70 | 0x676a88 | 2 | 1 |
| 12 | 0x676a8c | 0x676a98 | 2 | 2 |
| 13 | 0x676a9c | 0x676ab8 | 1 | 2 |
| 14 | 0x676abc | 0x676ad0 | 1 | 2 |
| 15 | 0x676ae0 | 0x676ae0 | 2 | 1 |
| 16 | 0x676ad4 | 0x676adc | 1 | 1 |
| 17 | 0x676ae4 | 0x676af4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x676960\n0x676987"]
    BB1["Block 1\n0x676988\n0x67699f"]
    BB2["Block 2\n0x6769a0\n0x6769a7"]
    BB3["Block 3\n0x6769a8\n0x6769ff"]
    BB4["Block 4\n0x676a00\n0x676a07"]
    BB5["Block 5\n0x676a08\n0x676a1b"]
    BB6["Block 6\n0x676a1c\n0x676a23"]
    BB7["Block 7\n0x676a24\n0x676a37"]
    BB8["Block 8\n0x676a38\n0x676a47"]
    BB9["Block 9\n0x676a48\n0x676a5f"]
    BB10["Block 10\n0x676a60\n0x676a6f"]
    BB11["Block 11\n0x676a70\n0x676a8b"]
    BB12["Block 12\n0x676a8c\n0x676a9b"]
    BB13["Block 13\n0x676a9c\n0x676abb"]
    BB14["Block 14\n0x676abc\n0x676ad3"]
    BB15["Block 15\n0x676ad4\n0x676adf"]
    BB16["Block 16\n0x676ae0\n0x676ae3"]
    BB17["Block 17\n0x676ae4\n0x676af7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x676960 | 0x676987 | 10 |
| 1 | 0x676988 | 0x67699f | 6 |
| 2 | 0x6769a0 | 0x6769a7 | 2 |
| 3 | 0x6769a8 | 0x6769ff | 22 |
| 4 | 0x676a00 | 0x676a07 | 2 |
| 5 | 0x676a08 | 0x676a1b | 5 |
| 6 | 0x676a1c | 0x676a23 | 2 |
| 7 | 0x676a24 | 0x676a37 | 5 |
| 8 | 0x676a38 | 0x676a47 | 4 |
| 9 | 0x676a48 | 0x676a5f | 6 |
| 10 | 0x676a60 | 0x676a6f | 4 |
| 11 | 0x676a70 | 0x676a8b | 7 |
| 12 | 0x676a8c | 0x676a9b | 4 |
| 13 | 0x676a9c | 0x676abb | 8 |
| 14 | 0x676abc | 0x676ad3 | 6 |
| 15 | 0x676ad4 | 0x676adf | 3 |
| 16 | 0x676ae0 | 0x676ae3 | 1 |
| 17 | 0x676ae4 | 0x676af7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 6 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 14 | 16 |
| 13 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CPedSaveStructure * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000399, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322d90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000499, 8) |
| global_write | addr: (unique, 0x100004a1, 8) |
| global_write | addr: (unique, 0x100004b1, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32ea80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Extract["Extract"]
    Load_caller["Load"]
    Load_caller --> Extract
    Load_caller["Load"]
    Load_caller --> Extract
    SetCharCreatedBy_callee["SetCharCreatedBy"]
    Extract -->|"call"| SetCharCreatedBy_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    Extract -->|"call"| GetWeaponInfo_callee
    RequestModel_callee["RequestModel"]
    Extract -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    Extract -->|"call"| LoadAllRequestedModels_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    Extract -->|"call"| GetWeaponInfo_callee
    RequestModel_callee["RequestModel"]
    Extract -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    Extract -->|"call"| LoadAllRequestedModels_callee
    GiveWeapon_callee["GiveWeapon"]
    Extract -->|"call"| GiveWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    Extract -->|"call"| SetCurrentWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CPed` | `0x677344` |
| `Load` | `CPlayerPed` | `0x6774b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCharCreatedBy` | `CPed` | `0x322d90` | `0x6769d8` | No | Yes | SetCharCreatedBy |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x676a28` | No | Yes | GetWeaponInfo |
| `RequestModel` | `CStreaming` | `0x322000` | `0x676a3c` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x676a44` | No | Yes | LoadAllRequestedModels |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x676a50` | No | Yes | GetWeaponInfo |
| `RequestModel` | `CStreaming` | `0x322000` | `0x676a64` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x676a6c` | No | Yes | LoadAllRequestedModels |
| `GiveWeapon` | `CPed` | `0x324800` | `0x676a80` | No | Yes | GiveWeapon |
| `SetCurrentWeapon` | `CPed` | `0x32ea80` | `0x676aa4` | No | Yes | SetCurrentWeapon |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bf90` | — | — | INDIRECTION | No | Yes |
| `0x8df040` | — | — | DATA | No | Yes |
| `0x677378` | CPed::Load | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677500` | CPlayerPed::Load | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedSaveStructure::Extract | CPedSaveStructure | WRITE | Yes | Yes |

## Class Context: `CPedSaveStructure`

```mermaid
classDiagram
    class CPedSaveStructure {
        CVector m_Position
        float m_heading
        float m_nHealth
        float m_nArmour
        CWeaponSaveStructure[13] m_WeaponSlots
        Construct()
        Extract()
    }
    note "No inheritance relations found"
```

