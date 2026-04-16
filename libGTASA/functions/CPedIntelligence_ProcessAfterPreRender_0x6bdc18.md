# Function: `ProcessAfterPreRender`

> **Qualified Name:** `CPedIntelligence::ProcessAfterPreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bdc18` |
| **Signature** | `void ProcessAfterPreRender(CPedIntelligence * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x6bdc18` .. `0x6bde6b` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4792
DWARF DIE: de9242
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessAfterPreRender(CPedIntelligence * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bdc18
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void ProcessAfterPreRender(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartTimer @ 0x325b30 | CLoadMonitor
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RwV3dTransformPoint @ 0x32be00 | (global)
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: SetMatrix @ 0x31b450 | FxSystem_c
 * CALLEE: FixHandsToBars @ 0x324500 | CBike
 * CALLEE: EndTimer @ 0x31ce20 | CLoadMonitor
 * TYPE: typedef RwMatrix RwMatrixTag | typedef RwMatrix RwMatrixTag
 * TYPE: RwObject * | RwObject
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CPed * | CPed
 * TYPE: undefined8 * | undefined8
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: CTask * | CTask
 * TYPE: CBike * | CBike
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: CTaskManager * | CTaskManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "ELoadType": Some values do not have unique names */
/* PedIntelligence.cpp:4792
   DWARF DIE: de9242
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessAfterPreRender(CPedIntelligence * this) */

void __thiscall CPedIntelligence::ProcessAfterPreRender(CPedIntelligence *this)

{
  CTaskManager *this_00;
  char cVar1;
  uint uVar2;
  int iVar3;
  RwInt32 RVar4;
  CTask *pCVar5;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar6;
  CBike *this_01;
  CPed *pPed;
  RwObject *pRVar7;
  undefined8 *puVar8;
  RwMatrix local_90;
  RwV3d local_50;
  RwV3d local_40;
  
                    /* Unresolved local var: CWeapon * pWeapon@[???] */
  CLoadMonitor::StartTimer(&g_LoadMonitor,ePedAI);
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
  this_00 = &this->m_taskManager;
  pCVar5 = CTaskManager::GetTaskSecondary(this_00,4);
  if (pCVar5 != (CTask *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
    pCVar5 = CTaskManager::GetTaskSecondary(this_00,4);
    uVar2 = (*pCVar5->_vptr_CTask[4])();
    if ((uVar2 & 1) != 0) {
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
      pCVar5 = CTaskManager::GetTaskSecondary(this_00,4);
      uVar2 = (*pCVar5->_vptr_CTask[10])(pCVar5,this->m_pPed);
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
      if (((uVar2 & 1) != 0) &&
         (pCVar5 = CTaskManager::GetTaskSecondary(this_00,0), pCVar5 != (CTask *)0x0)) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
        pCVar5 = CTaskManager::GetTaskSecondary(this_00,0);
        iVar3 = (*pCVar5->_vptr_CTask[5])();
        if (iVar3 == 0x133) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
          pCVar5 = CTaskManager::GetTaskSecondary(this_00,0);
          (*pCVar5->_vptr_CTask[10])(pCVar5,this->m_pPed);
        }
      }
    }
  }
                    /* Begin: inline CTaskSimpleUseGun * GetTaskUseGun(CPedIntelligence * this) */
  pCVar5 = CTaskManager::GetTaskSecondary(this_00,0);
  if (pCVar5 != (CTask *)0x0) {
    pCVar5 = CTaskManager::GetTaskSecondary(this_00,0);
    iVar3 = (*pCVar5->_vptr_CTask[5])();
    if ((iVar3 == 0x3f9) &&
       (pCVar5 = CTaskManager::GetTaskSecondary(this_00,0), pCVar5 != (CTask *)0x0)) {
                    /* Begin: inline CTaskSimpleUseGun * GetTaskUseGun(CPedIntelligence * this) */
      CTaskManager::GetTaskSecondary(this_00,0);
      pCVar5 = CTaskManager::GetTaskSecondary(this_00,0);
      (*pCVar5->_vptr_CTask[5])();
      pCVar5 = CTaskManager::GetTaskSecondary(this_00,0);
      (*pCVar5->_vptr_CTask[10])(pCVar5,this->m_pPed);
    }
  }
  pPed = this->m_pPed;
  cVar1 = pPed->m_nCurrentWeapon;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if ((pPed->m_WeaponSlots[cVar1].m_eWeaponType == WEAPONTYPE_MOLOTOV) &&
     (pPed->m_WeaponSlots[cVar1].m_pWeaponFxSys != (FxSystem_c *)0x0)) {
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 boneId@[???]
                       Unresolved local var: RwMatrix * pPedHandMat@[???]
                       Unresolved local var: RwV3d offsetPos@[???]
                       Unresolved local var: RwV3d newOffsetPos@[???]
                       Unresolved local var: RwMatrix fxMat@[???] */
    hierarchy = GetAnimHierarchyFromSkinClump
                          ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject);
    RVar4 = RpHAnimIDGetIndex(hierarchy,0x18);
    pRVar6 = RpHAnimHierarchyGetMatrixArray(hierarchy);
    local_40.z = 0.14;
    local_40.x = 0.05;
    local_40.y = 0.05;
    RwV3dTransformPoint(&local_50,&local_40,pRVar6 + RVar4);
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
    pRVar7 = (this->m_pPed->super_CPhysical).super_CEntity.m_pRwObject;
    puVar8 = (undefined8 *)0x0;
    if (pRVar7 != (RwObject *)0x0) {
      puVar8 = (undefined8 *)((long)pRVar7->parent + 0x20);
    }
    local_90._8_8_ = puVar8[1];
    local_90.right._0_8_ = *puVar8;
    local_90._40_8_ = puVar8[5];
    local_90.at._0_8_ = puVar8[4];
    local_90._24_8_ = puVar8[3];
    local_90.up._0_8_ = puVar8[2];
    local_90.pad3 = (RwUInt32)((ulong)puVar8[7] >> 0x20);
    local_90.pos.z = local_50.z;
    RwMatrixUpdate(&local_90);
    FxSystem_c::SetMatrix(pPed->m_WeaponSlots[cVar1].m_pWeaponFxSys,&local_90);
    pPed = this->m_pPed;
  }
  if (((((pPed->m_nPedFlags).field_0x1 & 1) != 0) &&
      (this_01 = (CBike *)pPed->m_pMyVehicle, this_01 != (CBike *)0x0)) &&
     ((this_01->super_CVehicle).m_baseVehicleType == 9)) {
    CBike::FixHandsToBars(this_01,pPed);
  }
  CLoadMonitor::EndTimer(&g_LoadMonitor,ePedAI);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bdc18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6bdc18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bdc3c` | **CALL** | `` | `(ram, 0x325b30, 8), (unique, 0x1000017f, 8), (const, 0x0, 4)` | Direct function call |
| 3 | `0x6bdc3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6bdc3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6bdc3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6bdc3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6bdc3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6bdc3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6bdc3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6bdc3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6bdc3c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6bdc3c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6bdc3c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(const, 0x0, 8), (const, 0xcc24b0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6bdc40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6bdc4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 16 | `0x6bdc4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6bdc4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6bdc4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6bdc4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6bdc4c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6bdc4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6bdc4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6bdc4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6bdc4c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6bdc4c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6bdc50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x6bdc50` | **CBRANCH** | `` | `(ram, 0x6bdcdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6bdc5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 29 | `0x6bdc5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6bdc5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6bdc5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6bdc5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6bdc5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6bdc5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6bdc5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6bdc5c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6bdc5c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6bdc5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6bdc60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8)` | Load value from memory address |
| 40 | `0x6bdc60` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6bdc64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6bdc64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6bdc68` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x6bdc68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6bdc68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6bdc68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6bdc68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6bdc68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6bdc68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6bdc68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6bdc68` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6bdc68` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6bdc68` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6bdc6c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 55 | `0x6bdc6c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x6bdc6c` | **CBRANCH** | `` | `(ram, 0x6bdcdc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6bdc78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 58 | `0x6bdc78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6bdc78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6bdc78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6bdc78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6bdc78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6bdc78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6bdc78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6bdc78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6bdc78` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6bdc78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6bdc7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001af, 8)` | Load value from memory address |
| 69 | `0x6bdc7c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6bdc80` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 71 | `0x6bdc80` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6bdc84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x6bdc84` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6bdc88` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 75 | `0x6bdc88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6bdc88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6bdc88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6bdc88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6bdc88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6bdc88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6bdc88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6bdc88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6bdc88` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6bdc88` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6bdc8c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 86 | `0x6bdc8c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x6bdc8c` | **CBRANCH** | `` | `(ram, 0x6bdcdc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6bdc98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 89 | `0x6bdc98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6bdc98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6bdc98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6bdc98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6bdc98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6bdc98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6bdc98` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6bdc98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6bdc98` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6bdc98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6bdc9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x6bdc9c` | **CBRANCH** | `` | `(ram, 0x6bdcdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6bdca8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 102 | `0x6bdca8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6bdca8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6bdca8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6bdca8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6bdca8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6bdca8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6bdca8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6bdca8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6bdca8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6bdca8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6bdcac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 113 | `0x6bdcac` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6bdcb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x6bdcb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6bdcb4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 117 | `0x6bdcb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6bdcb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6bdcb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6bdcb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6bdcb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6bdcb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6bdcb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6bdcb4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6bdcb4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6bdcb4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6bdcb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x133, 4)` | Integer equality comparison (==) |
| 128 | `0x6bdcbc` | **CBRANCH** | `` | `(ram, 0x6bdcdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6bdcc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 130 | `0x6bdcc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6bdcc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6bdcc8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6bdcc8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6bdcc8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6bdcc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6bdcc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6bdcc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6bdcc8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6bdcc8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6bdccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8)` | Load value from memory address |
| 141 | `0x6bdccc` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6bdcd0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8)` | Load value from memory address |
| 143 | `0x6bdcd0` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6bdcd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x6bdcd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6bdcd8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 147 | `0x6bdcd8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6bdcd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6bdcd8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6bdcd8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6bdcd8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6bdcd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6bdcd8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6bdcd8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6bdcd8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6bdcd8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6bdcdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6bdcdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6bdcdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6bdcdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6bdcdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6bdcdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6bdcdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x6bdcdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6bdcdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6bdcdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6bdce4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 168 | `0x6bdce4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6bdce4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6bdce4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6bdce4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6bdce4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6bdce4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6bdce4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6bdce4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6bdce4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6bdce4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6bdce8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 179 | `0x6bdce8` | **CBRANCH** | `` | `(ram, 0x6bdd5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6bdcf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 181 | `0x6bdcf4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6bdcf4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6bdcf4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6bdcf4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6bdcf4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6bdcf4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6bdcf4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6bdcf4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6bdcf4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6bdcf4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6bdcf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8)` | Load value from memory address |
| 192 | `0x6bdcf8` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6bdcfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x6bdcfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x6bdd00` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 196 | `0x6bdd00` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6bdd00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6bdd00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6bdd00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6bdd00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6bdd00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6bdd00` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6bdd00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6bdd00` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6bdd00` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6bdd04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3f9, 4)` | Integer equality comparison (==) |
| 207 | `0x6bdd08` | **CBRANCH** | `` | `(ram, 0x6bdd5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x6bdd14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 209 | `0x6bdd14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6bdd14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6bdd14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6bdd14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6bdd14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6bdd14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6bdd14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6bdd14` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6bdd14` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6bdd14` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6bdd18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 220 | `0x6bdd18` | **CBRANCH** | `` | `(ram, 0x6bdd5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 221 | `0x6bdd24` | **CALL** | `` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 222 | `0x6bdd24` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6bdd24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6bdd24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6bdd24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6bdd24` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6bdd24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6bdd24` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6bdd24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6bdd24` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6bdd24` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6bdd30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 233 | `0x6bdd30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6bdd30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6bdd30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6bdd30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6bdd30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6bdd30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6bdd30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6bdd30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6bdd30` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6bdd30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6bdd34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001df, 8)` | Load value from memory address |
| 244 | `0x6bdd34` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6bdd38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x6bdd38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x6bdd3c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 248 | `0x6bdd3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6bdd3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6bdd3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6bdd3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6bdd3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6bdd3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6bdd3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6bdd3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6bdd3c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6bdd3c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6bdd48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 259 | `0x6bdd48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6bdd48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6bdd48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6bdd48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6bdd48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6bdd48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6bdd48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6bdd48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6bdd48` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6bdd48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6bdd4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8)` | Load value from memory address |
| 270 | `0x6bdd4c` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6bdd50` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 272 | `0x6bdd50` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6bdd54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x6bdd54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x6bdd58` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 276 | `0x6bdd58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6bdd58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6bdd58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6bdd58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6bdd58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6bdd58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6bdd58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6bdd58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6bdd58` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6bdd58` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6bdd5c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8)` | Load value from memory address |
| 287 | `0x6bdd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x6bdd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6bdd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x6bdd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6bdd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x6bdd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6bdd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6bdd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6bdd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6bdd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6bdd5c` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6bdd60` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 299 | `0x6bdd60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6bdd60` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 301 | `0x6bdd60` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 302 | `0x6bdd60` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 303 | `0x6bdd68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a7, 8)` | Load value from memory address |
| 304 | `0x6bdd68` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6bdd68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000023f, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x6bdd68` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6bdd6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 308 | `0x6bdd70` | **CBRANCH** | `` | `(ram, 0x6bde28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 309 | `0x6bdd74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 310 | `0x6bdd74` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6bdd74` | **PTRADD** | `(unique, 0x1000034f, 8)` | `(unique, 0x10000257, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x6bdd74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x6bdd78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 314 | `0x6bdd78` | **CBRANCH** | `` | `(ram, 0x6bde28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 315 | `0x6bdd7c` | **LOAD** | `(unique, 0x100003d7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x6bdd7c` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6bdd7c` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6bdd7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6bdd7c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003d7, 8)` | Type cast without changing bit representation |
| 320 | `0x6bdd80` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6bdd80` | **PTRADD** | `(unique, 0x1000036f, 8)` | `(unique, 0x1000027f, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x6bdd80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000036f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6bdd84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 324 | `0x6bdd84` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6bdd90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x18, 4)` | Direct function call |
| 326 | `0x6bdd90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6bdd9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 328 | `0x6bdd9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6bddb0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 330 | `0x6bddb4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x6bddb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6bddbc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6bddc0` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x3e0f5c29, 4)` | Direct copy/assignment of a value |
| 334 | `0x6bddc4` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 335 | `0x6bddc4` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 336 | `0x6bddc4` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 337 | `0x6bddc8` | **CALL** | `` | `(ram, 0x32be00, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 338 | `0x6bddc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6bddc8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6bddc8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6bddcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8)` | Load value from memory address |
| 342 | `0x6bddcc` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6bddd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 344 | `0x6bddd0` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x6bddd0` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6bddd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x6bddd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 348 | `0x6bddd4` | **CBRANCH** | `` | `(ram, 0x6bdde0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 349 | `0x6bddd4` | **COPY** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 350 | `0x6bddd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 351 | `0x6bddd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6bdddc` | **INT_ADD** | `(unique, 0x100003e7, 8)` | `(unique, 0x100003df, 8), (const, 0x20, 8)` | Integer addition |
| 353 | `0x6bdddc` | **CAST** | `(unique, 0x100003df, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 354 | `0x6bdddc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003e7, 8)` | Type cast without changing bit representation |
| 355 | `0x6bdde0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 356 | `0x6bdde0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 357 | `0x6bdde0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000177, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x6bdde0` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x6bddf0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000104, 8)` | Load value from memory address |
| 360 | `0x6bddf0` | **PTRADD** | `(unique, 0x10000104, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x6bddf8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8)` | Load value from memory address |
| 362 | `0x6bddf8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 363 | `0x6bddf8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x6bddf8` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x6bde00` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000114, 8)` | Load value from memory address |
| 366 | `0x6bde00` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 367 | `0x6bde00` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x6bde00` | **PTRADD** | `(unique, 0x10000114, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x6bde08` | **SUBPIECE** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100003cf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 370 | `0x6bde08` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)` | Concatenate two values into a larger one |
| 371 | `0x6bde08` | **INT_RIGHT** | `(unique, 0x100003cf, 8)` | `(unique, 0x100003ef, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 372 | `0x6bde08` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 373 | `0x6bde08` | **CAST** | `(unique, 0x100003ef, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 374 | `0x6bde14` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x8, 8)` | Direct function call |
| 375 | `0x6bde14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x5000, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6bde14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x5008, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6bde14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5000, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6bde14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x5008, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6bde14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5000, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6bde14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x5008, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6bde14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6bde14` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6bde14` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6bde18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 385 | `0x6bde20` | **CALL** | `` | `(ram, 0x31b450, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 386 | `0x6bde20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6bde20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6bde20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6bde20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6bde20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6bde20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6bde20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6bde20` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6bde20` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6bde24` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100002df, 8)` | Load value from memory address |
| 396 | `0x6bde24` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6bde28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 398 | `0x6bde28` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x6bde28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x6bde28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x6bde28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x6bde28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x6bde28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x6bde28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x6bde28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x6bde28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x6bde28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x6bde28` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x6bde28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6bde2c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000164, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 411 | `0x6bde2c` | **CBRANCH** | `` | `(ram, 0x6bde48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 412 | `0x6bde2c` | **INT_AND** | `(unique, 0x10000164, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 413 | `0x6bde30` | **LOAD** | `(unique, 0x100003f7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 414 | `0x6bde30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x6bde30` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003f7, 8)` | Type cast without changing bit representation |
| 416 | `0x6bde34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 417 | `0x6bde34` | **CBRANCH** | `` | `(ram, 0x6bde48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 418 | `0x6bde38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 419 | `0x6bde38` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x6bde38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ff, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x6bde3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 422 | `0x6bde40` | **CBRANCH** | `` | `(ram, 0x6bde48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 423 | `0x6bde44` | **CALL** | `` | `(ram, 0x324500, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 424 | `0x6bde44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6bde44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6bde44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6bde44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6bde44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x6bde44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x6bde44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6bde44` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6bde44` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6bde48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x6bde48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x6bde48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x6bde48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x6bde48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x6bde48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x6bde48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x6bde48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x6bde48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x6bde54` | **CALL** | `` | `(ram, 0x31ce20, 8), (unique, 0x10000187, 8), (const, 0x0, 4)` | Direct function call |
| 443 | `0x6bde54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6bde54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6bde54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6bde54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x6bde54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x6bde54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6bde54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6bde54` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6bde54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6bde54` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0xcc24b0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6bde68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (register, 0x5000, 8) | ? | — | 482 | 1285 | 803 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1261 | 1261 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1261 | 1262 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1262 | 1290 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1263 | 1264 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1264 | 1290 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1265 | 1266 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1266 | 1290 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1267 | 1290 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1268 | 1269 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1269 | 1290 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1270 | 1271 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1271 | 1290 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1272 | 1290 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1272 | 1292 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1273 | 1274 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1274 | 1292 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1275 | 1292 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1276 | 1277 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1277 | 1278 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1278 | 1279 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1279 | 1280 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1280 | 1292 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1291 | 1292 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1285 | 1286 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1286 | 1291 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1287 | 1291 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1287 | 1289 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1288 | 1289 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1288 | 1288 | 0 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 289 | 1962 | 1673 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1619 | 1619 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1619 | 1620 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1620 | 1649 | 29 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1621 | 1622 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1622 | 1649 | 27 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1623 | 1624 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1624 | 1649 | 25 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1625 | 1649 | 24 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1626 | 1627 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1627 | 1649 | 22 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1628 | 1629 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1629 | 1649 | 20 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1630 | 1649 | 19 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1630 | 1650 | 20 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1631 | 1632 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1632 | 1650 | 18 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1633 | 1650 | 17 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1634 | 1635 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1635 | 1636 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1636 | 1637 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1637 | 1638 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1638 | 1650 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1648 | 1650 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1642 | 1970 | 328 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1642 | 1643 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1643 | 1644 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1644 | 1648 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1645 | 1648 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1645 | 1647 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1646 | 1647 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1646 | 1646 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 382 | 1943 | 1561 |
| pPed | (register, 0x4008, 8) | ? | — | 196 | 1928 | 1732 |
| pPed | (register, 0x4008, 8) | ? | — | 353 | 944 | 591 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1587 | 1587 | 0 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1587 | 1588 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1588 | 1617 | 29 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1589 | 1590 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1590 | 1617 | 27 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1591 | 1592 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1592 | 1617 | 25 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1593 | 1617 | 24 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1594 | 1595 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1595 | 1617 | 22 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1596 | 1597 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1597 | 1617 | 20 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1598 | 1617 | 19 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1598 | 1618 | 20 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1599 | 1600 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1600 | 1618 | 18 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1601 | 1618 | 17 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1602 | 1603 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1603 | 1604 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1604 | 1605 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1605 | 1606 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1606 | 1618 | 12 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1607 | 1618 | 11 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1607 | 1608 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1608 | 1609 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1609 | 1610 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1610 | 1974 | 364 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 1014 | 1977 | 963 |
| puVar8 | (unique, 0x10000177, 8) | ? | — | 1014 | 1892 | 878 |
| puVar8 | (register, 0x4040, 8) | ? | — | 482 | 1939 | 1457 |
| hierarchy | (register, 0x4000, 8) | ? | — | 237 | 247 | 10 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 44 | 45 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 50 | 1898 | 1848 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 66 | 1899 | 1833 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 85 | 86 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 92 | 1901 | 1809 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 116 | 1902 | 1786 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 130 | 131 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 137 | 1904 | 1767 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 161 | 162 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 173 | 1905 | 1732 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 185 | 1906 | 1721 |
| this_01 | (register, 0x4000, 8) | ? | — | 364 | 1979 | 1615 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 247 | 1930 | 1683 |
| uVar2 | (register, 0x4000, 4) | ? | — | 57 | 59 | 2 |
| uVar2 | (register, 0x4000, 4) | ? | — | 75 | 77 | 2 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 198 | 1918 | 1720 |
| this | (register, 0x4000, 8) | ? | — | 1897 | 1940 | 43 |
| RVar4 | (register, 0x4000, 4) | ? | — | 243 | 261 | 18 |
| iVar3 | (register, 0x4000, 4) | ? | — | 99 | 105 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 144 | 150 | 6 |
| this_00 | (unique, 0x23700, 8) | ? | — | 44 | 1897 | 1853 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6bdcdc | INDIRECT@0x6bdce4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6bdd5c | MULTIEQUAL@0x6bde28, MULTIEQUAL@0x6bde28 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6bde28 | INDIRECT@0x6bde44, MULTIEQUAL@0x6bde48, MULTIEQUAL@0x6bde48, MULTIEQUAL@0x6bde48 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6bde48 | INDIRECT@0x6bde54 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6bdcdc | INDIRECT@0x6bdce4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6bdd5c | MULTIEQUAL@0x6bde28, MULTIEQUAL@0x6bde28 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6bde28 | INDIRECT@0x6bde44, MULTIEQUAL@0x6bde48, MULTIEQUAL@0x6bde48, MULTIEQUAL@0x6bde48 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x6bde48 | INDIRECT@0x6bde54 |
| pPed | (register, 0x4008, 8) | 0x6bde28 | PTRSUB@0x6bde28, PTRSUB@0x6bde30, CALL@0x6bde44 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x6bdcdc | INDIRECT@0x6bdce4 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x6bdd5c | INDIRECT@0x6bdd84 |
| puVar8 | (register, 0x4040, 8) | 0x6bdde0 | PTRADD@0x6bdde0, LOAD@0x6bdde0, PTRADD@0x6bddf0, PTRADD@0x6bddf8, PTRADD@0x6bddf8, PTRA... |

### SSA Def-Use Graph

Nodes: 117 | Edges: 300

## Decompiler AST

Nodes: 929 | Edges: 928

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bdc18 | — |
| block_1 | BlockNode | B1 | 0x6bdc54 | — |
| block_2 | BlockNode | B2 | 0x6bdc70 | — |
| block_3 | BlockNode | B3 | 0x6bdc90 | — |
| block_4 | BlockNode | B4 | 0x6bdca0 | — |
| block_5 | BlockNode | B5 | 0x6bdcc0 | — |
| block_6 | BlockNode | B6 | 0x6bdcdc | — |
| block_7 | BlockNode | B7 | 0x6bdcec | — |
| block_8 | BlockNode | B8 | 0x6bdd0c | — |
| block_9 | BlockNode | B9 | 0x6bdd1c | — |
| block_10 | BlockNode | B10 | 0x6bdd5c | — |
| block_11 | BlockNode | B11 | 0x6bdd74 | — |
| block_12 | BlockNode | B12 | 0x6bdd7c | — |
| block_13 | BlockNode | B13 | 0x6bddd8 | — |
| block_14 | BlockNode | B14 | 0x6bdde0 | — |
| block_15 | BlockNode | B15 | 0x6bde28 | — |
| block_16 | BlockNode | B16 | 0x6bde30 | — |
| block_17 | BlockNode | B17 | 0x6bde38 | — |
| block_18 | BlockNode | B18 | 0x6bde44 | — |
| block_19 | BlockNode | B19 | 0x6bde48 | — |
| stmt_0 | StmtNode | assignment | 0x6bdc18 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bdc18 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6bdc3c | 2 |
| expr_5 | ExprNode | None (ram, 0x325b30, 8), (unique, 0x1000017f, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bdc3c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x21, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bdc3c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x21, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bdc3c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bdc3c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bdc3c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bdc3c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bdc3c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x21, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bdc3c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x21, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bdc3c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x21, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bdc3c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x21, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bdc3c | 13 |
| expr_27 | ExprNode | (unique, 0x1000017f, 8) (const, 0x0, 8), (const, 0xcc24b0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bdc40 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6bdc4c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bdc4c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bdc4c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bdc4c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x2c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bdc4c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x2c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bdc4c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x2c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bdc4c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bdc4c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x2c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bdc4c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bdc4c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x2c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bdc4c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bdc50 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6bdc50 | 27 |
| expr_55 | ExprNode | None (ram, 0x6bdcdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x6bdc5c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bdc5c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x32, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6bdc5c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x32, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6bdc5c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x32, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6bdc5c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x32, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bdc5c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x32, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6bdc5c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x32, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6bdc5c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x32, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6bdc5c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x32, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bdc5c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x32, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bdc5c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x32, 4) | — | — |
| stmt_78 | StmtNode | load | 0x6bdc60 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a7, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6bdc60 | 40 |
| expr_81 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6bdc64 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bdc64 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6bdc68 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6bdc68 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x39, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6bdc68 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x39, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bdc68 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x39, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bdc68 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x39, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bdc68 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x39, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bdc68 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x39, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6bdc68 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x39, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6bdc68 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x39, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6bdc68 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x39, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6bdc68 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x39, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6bdc6c | 54 |
| expr_109 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6bdc6c | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6bdc6c | 56 |
| expr_113 | ExprNode | None (ram, 0x6bdcdc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | call | 0x6bdc78 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6bdc78 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x42, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6bdc78 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x42, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6bdc78 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x42, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6bdc78 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x42, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bdc78 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x42, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6bdc78 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x42, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6bdc78 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x42, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6bdc78 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x42, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6bdc78 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x42, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6bdc78 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x42, 4) | — | — |
| stmt_136 | StmtNode | load | 0x6bdc7c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001af, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6bdc7c | 69 |
| expr_139 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6bdc80 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100001b7, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6bdc80 | 71 |
| expr_143 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6bdc84 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6bdc84 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x6bdc88 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_150 | StmtNode | assignment | 0x6bdc88 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x4b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6bdc88 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x4b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6bdc88 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x4b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6bdc88 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x4b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6bdc88 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x4b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6bdc88 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6bdc88 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x4b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6bdc88 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x4b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6bdc88 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x4b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6bdc88 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x4b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6bdc8c | 85 |
| expr_171 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6bdc8c | 86 |
| expr_173 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x6bdc8c | 87 |
| expr_175 | ExprNode | None (ram, 0x6bdcdc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_176 | StmtNode | call | 0x6bdc98 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6bdc98 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x55, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6bdc98 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x55, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6bdc98 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x55, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6bdc98 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x55, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6bdc98 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x55, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6bdc98 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x55, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6bdc98 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x55, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6bdc98 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x55, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6bdc98 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x55, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6bdc98 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x55, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6bdc9c | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x6bdc9c | 100 |
| expr_201 | ExprNode | None (ram, 0x6bdcdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | call | 0x6bdca8 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6bdca8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x5c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6bdca8 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x5c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6bdca8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x5c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6bdca8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x5c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6bdca8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x5c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6bdca8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6bdca8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x5c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6bdca8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6bdca8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6bdca8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4) | — | — |
| stmt_224 | StmtNode | load | 0x6bdcac | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6bdcac | 113 |
| expr_227 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | load | 0x6bdcb0 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6bdcb0 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | call | 0x6bdcb4 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6bdcb4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x63, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6bdcb4 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x63, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6bdcb4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x63, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6bdcb4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x63, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6bdcb4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x63, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6bdcb4 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x63, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6bdcb4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x63, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6bdcb4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x63, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6bdcb4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x63, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6bdcb4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x63, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6bdcb8 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x133, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x6bdcbc | 128 |
| expr_257 | ExprNode | None (ram, 0x6bdcdc, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | call | 0x6bdcc8 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6bdcc8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x74, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6bdcc8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x74, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6bdcc8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x74, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6bdcc8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x74, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6bdcc8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x74, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6bdcc8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x74, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6bdcc8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x74, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6bdcc8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x74, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6bdcc8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x74, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6bdcc8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x74, 4) | — | — |
| stmt_280 | StmtNode | load | 0x6bdccc | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c7, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6bdccc | 141 |
| expr_283 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6bdcd0 | 142 |
| expr_285 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100001cf, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6bdcd0 | 143 |
| expr_287 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | load | 0x6bdcd4 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6bdcd4 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | call | 0x6bdcd8 | 146 |
| expr_293 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6bdcd8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x7d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6bdcd8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x7d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6bdcd8 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x7d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6bdcd8 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x7d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6bdcd8 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x7d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6bdcd8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6bdcd8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6bdcd8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6bdcd8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x7d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6bdcd8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6bdcdc | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x6bdcdc | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x6bdcdc | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x6bdcdc | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x6bdcdc | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x6bdcdc | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x6bdcdc | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x6bdcdc | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x6bdcdc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x6bdcdc | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | call | 0x6bdce4 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6bdce4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x82, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6bdce4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x82, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6bdce4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x82, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6bdce4 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x82, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6bdce4 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x82, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6bdce4 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x82, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6bdce4 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x82, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6bdce4 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x82, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6bdce4 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x82, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6bdce4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x82, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6bdce8 | 178 |
| expr_357 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x6bdce8 | 179 |
| expr_359 | ExprNode | None (ram, 0x6bdd5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_360 | StmtNode | call | 0x6bdcf4 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6bdcf4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x89, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6bdcf4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x89, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6bdcf4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x89, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6bdcf4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x89, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6bdcf4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x89, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6bdcf4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x89, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6bdcf4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x89, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6bdcf4 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x89, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6bdcf4 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x89, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6bdcf4 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x89, 4) | — | — |
| stmt_382 | StmtNode | load | 0x6bdcf8 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d7, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6bdcf8 | 192 |
| expr_385 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | load | 0x6bdcfc | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6bdcfc | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | call | 0x6bdd00 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6bdd00 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x90, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6bdd00 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x90, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6bdd00 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x90, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6bdd00 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x90, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6bdd00 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x90, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6bdd00 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x90, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6bdd00 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x90, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6bdd00 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x90, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6bdd00 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x90, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6bdd00 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x90, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6bdd04 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3f9, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x6bdd08 | 207 |
| expr_415 | ExprNode | None (ram, 0x6bdd5c, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | call | 0x6bdd14 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6bdd14 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xa1, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6bdd14 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xa1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6bdd14 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6bdd14 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xa1, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6bdd14 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xa1, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6bdd14 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6bdd14 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa1, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6bdd14 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa1, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6bdd14 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xa1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6bdd14 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa1, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6bdd18 | 219 |
| expr_439 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | branch | 0x6bdd18 | 220 |
| expr_441 | ExprNode | None (ram, 0x6bdd5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_442 | StmtNode | call | 0x6bdd24 | 221 |
| expr_443 | ExprNode | None (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6bdd24 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xa8, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6bdd24 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xa8, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6bdd24 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xa8, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6bdd24 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xa8, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6bdd24 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xa8, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6bdd24 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6bdd24 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6bdd24 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6bdd24 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6bdd24 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4) | — | — |
| stmt_464 | StmtNode | call | 0x6bdd30 | 232 |
| expr_465 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6bdd30 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xad, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6bdd30 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xad, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6bdd30 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xad, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6bdd30 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xad, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x6bdd30 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xad, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x6bdd30 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xad, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x6bdd30 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bdc18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x6bdc18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x6bdc3c | (ram, 0x325b30, 8)((unique, 0x1000017f, 8), (const, 0x0, 4)) |  | (ram, 0x325b30, 8), (unique, 0x1000017f, 8), (const, 0x0, 4) | inferred |
| 3 | 0x6bdc3c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x21, 4) | inferred |
| 4 | 0x6bdc3c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x21, 4) | inferred |
| 5 | 0x6bdc3c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x21, 4) | inferred |
| 6 | 0x6bdc3c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x21, 4) | inferred |
| 7 | 0x6bdc3c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x21, 4) | inferred |
| 8 | 0x6bdc3c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x21, 4) | inferred |
| 9 | 0x6bdc3c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x21, 4) | inferred |
| 10 | 0x6bdc3c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x21, 4) | inferred |
| 11 | 0x6bdc3c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x21, 4) | inferred |
| 12 | 0x6bdc3c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x21, 4) | inferred |
| 13 | 0x6bdc3c | (unique, 0x1000017f, 8) = ptrsub((const, 0x0, 8), (const, 0xcc24b0, 8)) | (unique, 0x1000017f, 8) | (const, 0x0, 8), (const, 0xcc24b0, 8) | inferred |
| 14 | 0x6bdc40 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6bdc4c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 16 | 0x6bdc4c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x2c, 4) | inferred |
| 17 | 0x6bdc4c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2c, 4) | inferred |
| 18 | 0x6bdc4c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x2c, 4) | inferred |
| 19 | 0x6bdc4c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x2c, 4) | inferred |
| 20 | 0x6bdc4c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2c, 4) | inferred |
| 21 | 0x6bdc4c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2c, 4) | inferred |
| 22 | 0x6bdc4c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2c, 4) | inferred |
| 23 | 0x6bdc4c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2c, 4) | inferred |
| 24 | 0x6bdc4c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x2c, 4) | inferred |
| 25 | 0x6bdc4c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2c, 4) | inferred |
| 26 | 0x6bdc50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6bdc50 | if ((unique, 0x31600, 1)) goto (ram, 0x6bdcdc, 1) |  | (ram, 0x6bdcdc, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x6bdc5c | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 29 | 0x6bdc5c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x32, 4) | inferred |
| 30 | 0x6bdc5c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x32, 4) | inferred |
| 31 | 0x6bdc5c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x32, 4) | inferred |
| 32 | 0x6bdc5c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x32, 4) | inferred |
| 33 | 0x6bdc5c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x32, 4) | inferred |
| 34 | 0x6bdc5c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x32, 4) | inferred |
| 35 | 0x6bdc5c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x32, 4) | inferred |
| 36 | 0x6bdc5c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x32, 4) | inferred |
| 37 | 0x6bdc5c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x32, 4) | inferred |
| 38 | 0x6bdc5c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x32, 4) | inferred |
| 39 | 0x6bdc60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a7, 8) | exact |
| 40 | 0x6bdc60 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6bdc64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6bdc64 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6bdc68 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 44 | 0x6bdc68 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x39, 4) | inferred |
| 45 | 0x6bdc68 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x39, 4) | inferred |
| 46 | 0x6bdc68 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x39, 4) | inferred |
| 47 | 0x6bdc68 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x39, 4) | inferred |
| 48 | 0x6bdc68 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x39, 4) | inferred |
| 49 | 0x6bdc68 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x39, 4) | inferred |
| 50 | 0x6bdc68 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x39, 4) | inferred |
| 51 | 0x6bdc68 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x39, 4) | inferred |
| 52 | 0x6bdc68 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x39, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x39, 4) | inferred |
| 53 | 0x6bdc68 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x39, 4) | inferred |
| 54 | 0x6bdc6c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 55 | 0x6bdc6c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 56 | 0x6bdc6c | if ((unique, 0x30c00, 1)) goto (ram, 0x6bdcdc, 1) |  | (ram, 0x6bdcdc, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x6bdc78 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 58 | 0x6bdc78 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x42, 4) | inferred |
| 59 | 0x6bdc78 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x42, 4) | inferred |
| 60 | 0x6bdc78 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x42, 4) | inferred |
| 61 | 0x6bdc78 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x42, 4) | inferred |
| 62 | 0x6bdc78 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x42, 4) | inferred |
| 63 | 0x6bdc78 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x42, 4) | inferred |
| 64 | 0x6bdc78 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x42, 4) | inferred |
| 65 | 0x6bdc78 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x42, 4) | inferred |
| 66 | 0x6bdc78 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x42, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x42, 4) | inferred |
| 67 | 0x6bdc78 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x42, 4) | inferred |
| 68 | 0x6bdc7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001af, 8) | exact |
| 69 | 0x6bdc7c | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6bdc80 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 71 | 0x6bdc80 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6bdc84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x6bdc84 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 74 | 0x6bdc88 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 75 | 0x6bdc88 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4b, 4) | inferred |
| 76 | 0x6bdc88 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x4b, 4) | inferred |
| 77 | 0x6bdc88 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x4b, 4) | inferred |
| 78 | 0x6bdc88 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x4b, 4) | inferred |
| 79 | 0x6bdc88 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x4b, 4) | inferred |
| 80 | 0x6bdc88 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4b, 4) | inferred |
| 81 | 0x6bdc88 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x4b, 4) | inferred |
| 82 | 0x6bdc88 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x4b, 4) | inferred |
| 83 | 0x6bdc88 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x4b, 4) | inferred |
| 84 | 0x6bdc88 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4b, 4) | inferred |
| 85 | 0x6bdc8c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 86 | 0x6bdc8c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 87 | 0x6bdc8c | if ((unique, 0x30c00, 1)) goto (ram, 0x6bdcdc, 1) |  | (ram, 0x6bdcdc, 1), (unique, 0x30c00, 1) | inferred |
| 88 | 0x6bdc98 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 89 | 0x6bdc98 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x55, 4) | inferred |
| 90 | 0x6bdc98 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x55, 4) | inferred |
| 91 | 0x6bdc98 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x55, 4) | inferred |
| 92 | 0x6bdc98 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x55, 4) | inferred |
| 93 | 0x6bdc98 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x55, 4) | inferred |
| 94 | 0x6bdc98 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x55, 4) | inferred |
| 95 | 0x6bdc98 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x55, 4) | inferred |
| 96 | 0x6bdc98 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x55, 4) | inferred |
| 97 | 0x6bdc98 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x55, 4) | inferred |
| 98 | 0x6bdc98 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x55, 4) | inferred |
| 99 | 0x6bdc9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6bdc9c | if ((unique, 0x31600, 1)) goto (ram, 0x6bdcdc, 1) |  | (ram, 0x6bdcdc, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x6bdca8 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 102 | 0x6bdca8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x5c, 4) | inferred |
| 103 | 0x6bdca8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x5c, 4) | inferred |
| 104 | 0x6bdca8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x5c, 4) | inferred |
| 105 | 0x6bdca8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x5c, 4) | inferred |
| 106 | 0x6bdca8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x5c, 4) | inferred |
| 107 | 0x6bdca8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5c, 4) | inferred |
| 108 | 0x6bdca8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x5c, 4) | inferred |
| 109 | 0x6bdca8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5c, 4) | inferred |
| 110 | 0x6bdca8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x5c, 4) | inferred |
| 111 | 0x6bdca8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4) | inferred |
| 112 | 0x6bdcac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 113 | 0x6bdcac | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6bdcb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x6bdcb0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 116 | 0x6bdcb4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 117 | 0x6bdcb4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x63, 4) | inferred |
| 118 | 0x6bdcb4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x63, 4) | inferred |
| 119 | 0x6bdcb4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x63, 4) | inferred |
| 120 | 0x6bdcb4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x63, 4) | inferred |
| 121 | 0x6bdcb4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x63, 4) | inferred |
| 122 | 0x6bdcb4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x63, 4) | inferred |
| 123 | 0x6bdcb4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x63, 4) | inferred |
| 124 | 0x6bdcb4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x63, 4) | inferred |
| 125 | 0x6bdcb4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x63, 4) | inferred |
| 126 | 0x6bdcb4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x63, 4) | inferred |
| 127 | 0x6bdcb8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x133, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x133, 4) | inferred |
| 128 | 0x6bdcbc | if ((register, 0x108, 1)) goto (ram, 0x6bdcdc, 1) |  | (ram, 0x6bdcdc, 1), (register, 0x108, 1) | inferred |
| 129 | 0x6bdcc8 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 130 | 0x6bdcc8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x74, 4) | inferred |
| 131 | 0x6bdcc8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x74, 4) | inferred |
| 132 | 0x6bdcc8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x74, 4) | inferred |
| 133 | 0x6bdcc8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x74, 4) | inferred |
| 134 | 0x6bdcc8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x74, 4) | inferred |
| 135 | 0x6bdcc8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x74, 4) | inferred |
| 136 | 0x6bdcc8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x74, 4) | inferred |
| 137 | 0x6bdcc8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x74, 4) | inferred |
| 138 | 0x6bdcc8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x74, 4) | inferred |
| 139 | 0x6bdcc8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x74, 4) | inferred |
| 140 | 0x6bdccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c7, 8) | exact |
| 141 | 0x6bdccc | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6bdcd0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100001cf, 8) | exact |
| 143 | 0x6bdcd0 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6bdcd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x6bdcd4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 146 | 0x6bdcd8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 147 | 0x6bdcd8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x7d, 4) | inferred |
| 148 | 0x6bdcd8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x7d, 4) | inferred |
| 149 | 0x6bdcd8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x7d, 4) | inferred |
| 150 | 0x6bdcd8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x7d, 4) | inferred |
| 151 | 0x6bdcd8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x7d, 4) | inferred |
| 152 | 0x6bdcd8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7d, 4) | inferred |
| 153 | 0x6bdcd8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x7d, 4) | inferred |
| 154 | 0x6bdcd8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x7d, 4) | inferred |
| 155 | 0x6bdcd8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x7d, 4) | inferred |
| 156 | 0x6bdcd8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x7d, 4) | inferred |
| 157 | 0x6bdcdc | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 158 | 0x6bdcdc | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 159 | 0x6bdcdc | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 160 | 0x6bdcdc | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 161 | 0x6bdcdc | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 162 | 0x6bdcdc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 163 | 0x6bdcdc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 164 | 0x6bdcdc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 165 | 0x6bdcdc | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 166 | 0x6bdcdc | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 167 | 0x6bdce4 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 168 | 0x6bdce4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x82, 4) | inferred |
| 169 | 0x6bdce4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x82, 4) | inferred |
| 170 | 0x6bdce4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x82, 4) | inferred |
| 171 | 0x6bdce4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x82, 4) | inferred |
| 172 | 0x6bdce4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x82, 4) | inferred |
| 173 | 0x6bdce4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x82, 4) | inferred |
| 174 | 0x6bdce4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x82, 4) | inferred |
| 175 | 0x6bdce4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x82, 4) | inferred |
| 176 | 0x6bdce4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x82, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x82, 4) | inferred |
| 177 | 0x6bdce4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x82, 4) | inferred |
| 178 | 0x6bdce8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6bdce8 | if ((unique, 0x31600, 1)) goto (ram, 0x6bdd5c, 1) |  | (ram, 0x6bdd5c, 1), (unique, 0x31600, 1) | inferred |
| 180 | 0x6bdcf4 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 181 | 0x6bdcf4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x89, 4) | inferred |
| 182 | 0x6bdcf4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x89, 4) | inferred |
| 183 | 0x6bdcf4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x89, 4) | inferred |
| 184 | 0x6bdcf4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x89, 4) | inferred |
| 185 | 0x6bdcf4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x89, 4) | inferred |
| 186 | 0x6bdcf4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x89, 4) | inferred |
| 187 | 0x6bdcf4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x89, 4) | inferred |
| 188 | 0x6bdcf4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x89, 4) | inferred |
| 189 | 0x6bdcf4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x89, 4) | inferred |
| 190 | 0x6bdcf4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x89, 4) | inferred |
| 191 | 0x6bdcf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d7, 8) | exact |
| 192 | 0x6bdcf8 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6bdcfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x6bdcfc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 195 | 0x6bdd00 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 196 | 0x6bdd00 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x90, 4) | inferred |
| 197 | 0x6bdd00 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x90, 4) | inferred |
| 198 | 0x6bdd00 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x90, 4) | inferred |
| 199 | 0x6bdd00 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x90, 4) | inferred |
| 200 | 0x6bdd00 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x90, 4) | inferred |
| 201 | 0x6bdd00 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x90, 4) | inferred |
| 202 | 0x6bdd00 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x90, 4) | inferred |
| 203 | 0x6bdd00 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x90, 4) | inferred |
| 204 | 0x6bdd00 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x90, 4) | inferred |
| 205 | 0x6bdd00 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x90, 4) | inferred |
| 206 | 0x6bdd04 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3f9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3f9, 4) | inferred |
| 207 | 0x6bdd08 | if ((register, 0x108, 1)) goto (ram, 0x6bdd5c, 1) |  | (ram, 0x6bdd5c, 1), (register, 0x108, 1) | inferred |
| 208 | 0x6bdd14 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 209 | 0x6bdd14 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xa1, 4) | inferred |
| 210 | 0x6bdd14 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa1, 4) | inferred |
| 211 | 0x6bdd14 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa1, 4) | inferred |
| 212 | 0x6bdd14 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa1, 4) | inferred |
| 213 | 0x6bdd14 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xa1, 4) | inferred |
| 214 | 0x6bdd14 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa1, 4) | inferred |
| 215 | 0x6bdd14 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa1, 4) | inferred |
| 216 | 0x6bdd14 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa1, 4) | inferred |
| 217 | 0x6bdd14 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xa1, 4) | inferred |
| 218 | 0x6bdd14 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa1, 4) | inferred |
| 219 | 0x6bdd18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6bdd18 | if ((unique, 0x31600, 1)) goto (ram, 0x6bdd5c, 1) |  | (ram, 0x6bdd5c, 1), (unique, 0x31600, 1) | inferred |
| 221 | 0x6bdd24 | (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 222 | 0x6bdd24 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xa8, 4) | inferred |
| 223 | 0x6bdd24 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa8, 4) | inferred |
| 224 | 0x6bdd24 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xa8, 4) | inferred |
| 225 | 0x6bdd24 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa8, 4) | inferred |
| 226 | 0x6bdd24 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xa8, 4) | inferred |
| 227 | 0x6bdd24 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa8, 4) | inferred |
| 228 | 0x6bdd24 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa8, 4) | inferred |
| 229 | 0x6bdd24 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa8, 4) | inferred |
| 230 | 0x6bdd24 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xa8, 4) | inferred |
| 231 | 0x6bdd24 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa8, 4) | inferred |
| 232 | 0x6bdd30 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 233 | 0x6bdd30 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xad, 4) | inferred |
| 234 | 0x6bdd30 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xad, 4) | inferred |
| 235 | 0x6bdd30 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xad, 4) | inferred |
| 236 | 0x6bdd30 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xad, 4) | inferred |
| 237 | 0x6bdd30 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xad, 4) | inferred |
| 238 | 0x6bdd30 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xad, 4) | inferred |
| 239 | 0x6bdd30 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xad, 4) | inferred |
| 240 | 0x6bdd30 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xad, 4) | inferred |
| 241 | 0x6bdd30 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xad, 4) | inferred |
| 242 | 0x6bdd30 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xad, 4) | inferred |
| 243 | 0x6bdd34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001df, 8) | exact |
| 244 | 0x6bdd34 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x6bdd38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x6bdd38 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 247 | 0x6bdd3c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 248 | 0x6bdd3c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xb4, 4) | inferred |
| 249 | 0x6bdd3c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xb4, 4) | inferred |
| 250 | 0x6bdd3c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb4, 4) | inferred |
| 251 | 0x6bdd3c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xb4, 4) | inferred |
| 252 | 0x6bdd3c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb4, 4) | inferred |
| 253 | 0x6bdd3c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb4, 4) | inferred |
| 254 | 0x6bdd3c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb4, 4) | inferred |
| 255 | 0x6bdd3c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb4, 4) | inferred |
| 256 | 0x6bdd3c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb4, 4) | inferred |
| 257 | 0x6bdd3c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb4, 4) | inferred |
| 258 | 0x6bdd48 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 259 | 0x6bdd48 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xb9, 4) | inferred |
| 260 | 0x6bdd48 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xb9, 4) | inferred |
| 261 | 0x6bdd48 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb9, 4) | inferred |
| 262 | 0x6bdd48 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xb9, 4) | inferred |
| 263 | 0x6bdd48 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb9, 4) | inferred |
| 264 | 0x6bdd48 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb9, 4) | inferred |
| 265 | 0x6bdd48 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb9, 4) | inferred |
| 266 | 0x6bdd48 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb9, 4) | inferred |
| 267 | 0x6bdd48 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb9, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb9, 4) | inferred |
| 268 | 0x6bdd48 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb9, 4) | inferred |
| 269 | 0x6bdd4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e7, 8) | exact |
| 270 | 0x6bdd4c | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x6bdd50 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 272 | 0x6bdd50 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x6bdd54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x6bdd54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 275 | 0x6bdd58 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 276 | 0x6bdd58 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xc2, 4) | inferred |
| 277 | 0x6bdd58 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xc2, 4) | inferred |
| 278 | 0x6bdd58 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xc2, 4) | inferred |
| 279 | 0x6bdd58 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xc2, 4) | inferred |
| 280 | 0x6bdd58 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xc2, 4) | inferred |
| 281 | 0x6bdd58 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc2, 4) | inferred |
| 282 | 0x6bdd58 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc2, 4) | inferred |
| 283 | 0x6bdd58 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc2, 4) | inferred |
| 284 | 0x6bdd58 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xc2, 4) | inferred |
| 285 | 0x6bdd58 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc2, 4) | inferred |
| 286 | 0x6bdd5c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100001f7, 8) | exact |
| 287 | 0x6bdd5c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 288 | 0x6bdd5c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 289 | 0x6bdd5c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 290 | 0x6bdd5c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 291 | 0x6bdd5c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 292 | 0x6bdd5c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 293 | 0x6bdd5c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 294 | 0x6bdd5c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 295 | 0x6bdd5c | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 296 | 0x6bdd5c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 297 | 0x6bdd5c | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x6bdd60 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 299 | 0x6bdd60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 300 | 0x6bdd60 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 301 | 0x6bdd60 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 302 | 0x6bdd60 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 303 | 0x6bdd68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003a7, 8) | exact |
| 304 | 0x6bdd68 | (unique, 0x1000023f, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000023f, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 305 | 0x6bdd68 | (unique, 0xc000, 8) = ptradd((unique, 0x1000023f, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023f, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 306 | 0x6bdd68 | (unique, 0x100003a7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x6bdd6c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 308 | 0x6bdd70 | if ((register, 0x108, 1)) goto (ram, 0x6bde28, 1) |  | (ram, 0x6bde28, 1), (register, 0x108, 1) | inferred |
| 309 | 0x6bdd74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 310 | 0x6bdd74 | (unique, 0x10000257, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000257, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 311 | 0x6bdd74 | (unique, 0x1000034f, 8) = ptradd((unique, 0x10000257, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000034f, 8) | (unique, 0x10000257, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 312 | 0x6bdd74 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034f, 8), (const, 0x18, 8) | inferred |
| 313 | 0x6bdd78 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 314 | 0x6bdd78 | if ((unique, 0x31600, 1)) goto (ram, 0x6bde28, 1) |  | (ram, 0x6bde28, 1), (unique, 0x31600, 1) | inferred |
| 315 | 0x6bdd7c | (unique, 0x100003d7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003d7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x6bdd7c | (unique, 0x10000267, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 317 | 0x6bdd7c | (unique, 0x1000035f, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 318 | 0x6bdd7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035f, 8), (const, 0x20, 8) | inferred |
| 319 | 0x6bdd7c | (register, 0x4000, 8) = cast((unique, 0x100003d7, 8)) | (register, 0x4000, 8) | (unique, 0x100003d7, 8) | inferred |
| 320 | 0x6bdd80 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000027f, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 321 | 0x6bdd80 | (unique, 0x1000036f, 8) = ptradd((unique, 0x1000027f, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000036f, 8) | (unique, 0x1000027f, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 322 | 0x6bdd80 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000036f, 8), (const, 0x18, 8) | inferred |
| 323 | 0x6bdd84 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 324 | 0x6bdd84 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xed, 4) | inferred |
| 325 | 0x6bdd90 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x18, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x18, 4) | inferred |
| 326 | 0x6bdd90 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf3, 4) | inferred |
| 327 | 0x6bdd9c | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 328 | 0x6bdd9c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf7, 4) | inferred |
| 329 | 0x6bddb0 | (register, 0x4050, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 330 | 0x6bddb4 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 331 | 0x6bddb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 332 | 0x6bddbc | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 333 | 0x6bddc0 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x3e0f5c29, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x3e0f5c29, 4) | inferred |
| 334 | 0x6bddc4 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 335 | 0x6bddc4 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x3d4ccccd, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x3d4ccccd, 4) | inferred |
| 336 | 0x6bddc4 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x3d4ccccd, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x3d4ccccd, 4) | inferred |
| 337 | 0x6bddc8 | (ram, 0x32be00, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x24100, 8)) |  | (ram, 0x32be00, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 338 | 0x6bddc8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11d, 4) | inferred |
| 339 | 0x6bddc8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x11d, 4) | inferred |
| 340 | 0x6bddc8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x11d, 4) | inferred |
| 341 | 0x6bddcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a7, 8) | exact |
| 342 | 0x6bddcc | (unique, 0x100002a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 343 | 0x6bddd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 344 | 0x6bddd0 | (unique, 0x1000037f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 345 | 0x6bddd0 | (unique, 0x100003b7, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0x1000037f, 8), (const, 0x0, 8) | inferred |
| 346 | 0x6bddd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b7, 8), (const, 0x20, 8) | inferred |
| 347 | 0x6bddd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 348 | 0x6bddd4 | if ((unique, 0x31600, 1)) goto (ram, 0x6bdde0, 1) |  | (ram, 0x6bdde0, 1), (unique, 0x31600, 1) | inferred |
| 349 | 0x6bddd4 | (unique, 0x10000177, 8) = copy((const, 0x0, 8)) | (unique, 0x10000177, 8) | (const, 0x0, 8) | inferred |
| 350 | 0x6bddd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 351 | 0x6bddd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 352 | 0x6bdddc | (unique, 0x100003e7, 8) = (unique, 0x100003df, 8) + (const, 0x20, 8) | (unique, 0x100003e7, 8) | (unique, 0x100003df, 8), (const, 0x20, 8) | exact |
| 353 | 0x6bdddc | (unique, 0x100003df, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003df, 8) | (register, 0x4040, 8) | inferred |
| 354 | 0x6bdddc | (unique, 0x23700, 8) = cast((unique, 0x100003e7, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e7, 8) | inferred |
| 355 | 0x6bdde0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 356 | 0x6bdde0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 357 | 0x6bdde0 | (register, 0x4040, 8) = phi((unique, 0x10000177, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x10000177, 8), (unique, 0x23700, 8) | inferred |
| 358 | 0x6bdde0 | (unique, 0x100000fc, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000fc, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 359 | 0x6bddf0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000104, 8) | exact |
| 360 | 0x6bddf0 | (unique, 0x10000104, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000104, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 361 | 0x6bddf8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000010c, 8) | exact |
| 362 | 0x6bddf8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 363 | 0x6bddf8 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 364 | 0x6bddf8 | (unique, 0x1000010c, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000010c, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 365 | 0x6bde00 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000114, 8) | exact |
| 366 | 0x6bde00 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 367 | 0x6bde00 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 368 | 0x6bde00 | (unique, 0x10000114, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000114, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 369 | 0x6bde08 | (stack, 0xffffffffffffffac, 4) = subpiece((unique, 0x100003cf, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x100003cf, 8), (const, 0x0, 4) | inferred |
| 370 | 0x6bde08 | (stack, 0xffffffffffffffa8, 8) = piece((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 371 | 0x6bde08 | (unique, 0x100003cf, 8) = int_right((unique, 0x100003ef, 8), (const, 0x20, 4)) | (unique, 0x100003cf, 8) | (unique, 0x100003ef, 8), (const, 0x20, 4) | inferred |
| 372 | 0x6bde08 | (stack, 0xffffffffffffffa8, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 373 | 0x6bde08 | (unique, 0x100003ef, 8) = cast((register, 0x5008, 8)) | (unique, 0x100003ef, 8) | (register, 0x5008, 8) | inferred |
| 374 | 0x6bde14 | (ram, 0x325bf0, 8)((register, 0x8, 8)) |  | (ram, 0x325bf0, 8), (register, 0x8, 8) | inferred |
| 375 | 0x6bde14 | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x5000, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x5000, 8), (const, 0x15a, 4) | inferred |
| 376 | 0x6bde14 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x5008, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x5008, 8), (const, 0x15a, 4) | inferred |
| 377 | 0x6bde14 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x5000, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x5000, 8), (const, 0x15a, 4) | inferred |
| 378 | 0x6bde14 | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x5008, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x5008, 8), (const, 0x15a, 4) | inferred |
| 379 | 0x6bde14 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x5000, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x5000, 8), (const, 0x15a, 4) | inferred |
| 380 | 0x6bde14 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x5008, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x5008, 8), (const, 0x15a, 4) | inferred |
| 381 | 0x6bde14 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x15a, 4) | inferred |
| 382 | 0x6bde14 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x15a, 4) | inferred |
| 383 | 0x6bde14 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x15a, 4) | inferred |
| 384 | 0x6bde18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 385 | 0x6bde20 | (ram, 0x31b450, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x31b450, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 386 | 0x6bde20 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x15f, 4) | inferred |
| 387 | 0x6bde20 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x15f, 4) | inferred |
| 388 | 0x6bde20 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x15f, 4) | inferred |
| 389 | 0x6bde20 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x15f, 4) | inferred |
| 390 | 0x6bde20 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x15f, 4) | inferred |
| 391 | 0x6bde20 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x15f, 4) | inferred |
| 392 | 0x6bde20 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x15f, 4) | inferred |
| 393 | 0x6bde20 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x15f, 4) | inferred |
| 394 | 0x6bde20 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x15f, 4) | inferred |
| 395 | 0x6bde24 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100002df, 8) | exact |
| 396 | 0x6bde24 | (unique, 0x100002df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 397 | 0x6bde28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 398 | 0x6bde28 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 399 | 0x6bde28 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 400 | 0x6bde28 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 401 | 0x6bde28 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 402 | 0x6bde28 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 403 | 0x6bde28 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 404 | 0x6bde28 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 405 | 0x6bde28 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 406 | 0x6bde28 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 407 | 0x6bde28 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 408 | 0x6bde28 | (unique, 0x100002e7, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100002e7, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 409 | 0x6bde28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e7, 8), (const, 0x1, 8) | inferred |
| 410 | 0x6bde2c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000164, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000164, 1), (const, 0x0, 1) | inferred |
| 411 | 0x6bde2c | if ((unique, 0x30c00, 1)) goto (ram, 0x6bde48, 1) |  | (ram, 0x6bde48, 1), (unique, 0x30c00, 1) | inferred |
| 412 | 0x6bde2c | (unique, 0x10000164, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000164, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 413 | 0x6bde30 | (unique, 0x100003f7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003f7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 414 | 0x6bde30 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 415 | 0x6bde30 | (register, 0x4000, 8) = cast((unique, 0x100003f7, 8)) | (register, 0x4000, 8) | (unique, 0x100003f7, 8) | inferred |
| 416 | 0x6bde34 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 417 | 0x6bde34 | if ((unique, 0x31600, 1)) goto (ram, 0x6bde48, 1) |  | (ram, 0x6bde48, 1), (unique, 0x31600, 1) | inferred |
| 418 | 0x6bde38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 419 | 0x6bde38 | (unique, 0x100002ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 420 | 0x6bde38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ff, 8), (const, 0x734, 8) | inferred |
| 421 | 0x6bde3c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 422 | 0x6bde40 | if ((register, 0x108, 1)) goto (ram, 0x6bde48, 1) |  | (ram, 0x6bde48, 1), (register, 0x108, 1) | inferred |
| 423 | 0x6bde44 | (ram, 0x324500, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x324500, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 424 | 0x6bde44 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x17e, 4) | inferred |
| 425 | 0x6bde44 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x17e, 4) | inferred |
| 426 | 0x6bde44 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x17e, 4) | inferred |
| 427 | 0x6bde44 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x17e, 4) | inferred |
| 428 | 0x6bde44 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x17e, 4) | inferred |
| 429 | 0x6bde44 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x17e, 4) | inferred |
| 430 | 0x6bde44 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x17e, 4) | inferred |
| 431 | 0x6bde44 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x17e, 4) | inferred |
| 432 | 0x6bde44 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x17e, 4) | inferred |
| 433 | 0x6bde48 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 434 | 0x6bde48 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 435 | 0x6bde48 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 436 | 0x6bde48 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 437 | 0x6bde48 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 438 | 0x6bde48 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 439 | 0x6bde48 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 440 | 0x6bde48 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8), (st... | inferred |
| 441 | 0x6bde48 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 442 | 0x6bde54 | (ram, 0x31ce20, 8)((unique, 0x10000187, 8), (const, 0x0, 4)) |  | (ram, 0x31ce20, 8), (unique, 0x10000187, 8), (const, 0x0, 4) | inferred |
| 443 | 0x6bde54 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x185, 4) | inferred |
| 444 | 0x6bde54 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x185, 4) | inferred |
| 445 | 0x6bde54 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x185, 4) | inferred |
| 446 | 0x6bde54 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x185, 4) | inferred |
| 447 | 0x6bde54 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x185, 4) | inferred |
| 448 | 0x6bde54 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x185, 4) | inferred |
| 449 | 0x6bde54 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x185, 4) | inferred |
| 450 | 0x6bde54 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x185, 4) | inferred |
| 451 | 0x6bde54 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x185, 4) | inferred |
| 452 | 0x6bde54 | (unique, 0x10000187, 8) = ptrsub((const, 0x0, 8), (const, 0xcc24b0, 8)) | (unique, 0x10000187, 8) | (const, 0x0, 8), (const, 0xcc24b0, 8) | inferred |
| 453 | 0x6bde68 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6bdc18\n0x6bdc50"]
    BB1["Block 1\n0x6bdc54\n0x6bdc6c"]
    BB2["Block 2\n0x6bdc70\n0x6bdc8c"]
    BB3["Block 3\n0x6bdc90\n0x6bdc9c"]
    BB4["Block 4\n0x6bdca0\n0x6bdcbc"]
    BB5["Block 5\n0x6bdcc0\n0x6bdcd8"]
    BB6["Block 6\n0x6bdcdc\n0x6bdce8"]
    BB7["Block 7\n0x6bdcec\n0x6bdd08"]
    BB8["Block 8\n0x6bdd0c\n0x6bdd18"]
    BB9["Block 9\n0x6bdd1c\n0x6bdd58"]
    BB10["Block 10\n0x6bdd5c\n0x6bdd70"]
    BB11["Block 11\n0x6bdd74\n0x6bdd78"]
    BB12["Block 12\n0x6bdd7c\n0x6bddd4"]
    BB13["Block 13\n0x6bddd8\n0x6bdddc"]
    BB14["Block 14\n0x6bdde0\n0x6bde24"]
    BB15["Block 15\n0x6bde28\n0x6bde2c"]
    BB16["Block 16\n0x6bde30\n0x6bde34"]
    BB17["Block 17\n0x6bde38\n0x6bde40"]
    BB18["Block 18\n0x6bde44\n0x6bde44"]
    BB19["Block 19\n0x6bde48\n0x6bde68"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bdc18 | 0x6bdc50 | 0 | 2 |
| 1 | 0x6bdc54 | 0x6bdc6c | 1 | 2 |
| 2 | 0x6bdc70 | 0x6bdc8c | 1 | 2 |
| 3 | 0x6bdc90 | 0x6bdc9c | 1 | 2 |
| 4 | 0x6bdca0 | 0x6bdcbc | 1 | 2 |
| 5 | 0x6bdcc0 | 0x6bdcd8 | 1 | 1 |
| 6 | 0x6bdcdc | 0x6bdce8 | 6 | 2 |
| 7 | 0x6bdcec | 0x6bdd08 | 1 | 2 |
| 8 | 0x6bdd0c | 0x6bdd18 | 1 | 2 |
| 9 | 0x6bdd1c | 0x6bdd58 | 1 | 1 |
| 10 | 0x6bdd5c | 0x6bdd70 | 4 | 2 |
| 11 | 0x6bdd74 | 0x6bdd78 | 1 | 2 |
| 12 | 0x6bdd7c | 0x6bddd4 | 1 | 2 |
| 13 | 0x6bddd8 | 0x6bdddc | 1 | 1 |
| 14 | 0x6bdde0 | 0x6bde24 | 2 | 1 |
| 15 | 0x6bde28 | 0x6bde2c | 3 | 2 |
| 16 | 0x6bde30 | 0x6bde34 | 1 | 2 |
| 17 | 0x6bde38 | 0x6bde40 | 1 | 2 |
| 18 | 0x6bde44 | 0x6bde44 | 1 | 1 |
| 19 | 0x6bde48 | 0x6bde68 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6bdc18\n0x6bdc53"]
    BB1["Block 1\n0x6bdc54\n0x6bdc6f"]
    BB2["Block 2\n0x6bdc70\n0x6bdc8f"]
    BB3["Block 3\n0x6bdc90\n0x6bdc9f"]
    BB4["Block 4\n0x6bdca0\n0x6bdcbf"]
    BB5["Block 5\n0x6bdcc0\n0x6bdcdb"]
    BB6["Block 6\n0x6bdcdc\n0x6bdceb"]
    BB7["Block 7\n0x6bdcec\n0x6bdd0b"]
    BB8["Block 8\n0x6bdd0c\n0x6bdd1b"]
    BB9["Block 9\n0x6bdd1c\n0x6bdd5b"]
    BB10["Block 10\n0x6bdd5c\n0x6bdd73"]
    BB11["Block 11\n0x6bdd74\n0x6bdd7b"]
    BB12["Block 12\n0x6bdd7c\n0x6bddd7"]
    BB13["Block 13\n0x6bddd8\n0x6bdddf"]
    BB14["Block 14\n0x6bdde0\n0x6bde27"]
    BB15["Block 15\n0x6bde28\n0x6bde2f"]
    BB16["Block 16\n0x6bde30\n0x6bde37"]
    BB17["Block 17\n0x6bde38\n0x6bde43"]
    BB18["Block 18\n0x6bde44\n0x6bde47"]
    BB19["Block 19\n0x6bde48\n0x6bde6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bdc18 | 0x6bdc53 | 15 |
| 1 | 0x6bdc54 | 0x6bdc6f | 7 |
| 2 | 0x6bdc70 | 0x6bdc8f | 8 |
| 3 | 0x6bdc90 | 0x6bdc9f | 4 |
| 4 | 0x6bdca0 | 0x6bdcbf | 8 |
| 5 | 0x6bdcc0 | 0x6bdcdb | 7 |
| 6 | 0x6bdcdc | 0x6bdceb | 4 |
| 7 | 0x6bdcec | 0x6bdd0b | 8 |
| 8 | 0x6bdd0c | 0x6bdd1b | 4 |
| 9 | 0x6bdd1c | 0x6bdd5b | 16 |
| 10 | 0x6bdd5c | 0x6bdd73 | 6 |
| 11 | 0x6bdd74 | 0x6bdd7b | 2 |
| 12 | 0x6bdd7c | 0x6bddd7 | 23 |
| 13 | 0x6bddd8 | 0x6bdddf | 2 |
| 14 | 0x6bdde0 | 0x6bde27 | 18 |
| 15 | 0x6bde28 | 0x6bde2f | 2 |
| 16 | 0x6bde30 | 0x6bde37 | 2 |
| 17 | 0x6bde38 | 0x6bde43 | 3 |
| 18 | 0x6bde44 | 0x6bde47 | 1 |
| 19 | 0x6bde48 | 0x6bde6b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325b30, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x32be00, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x31b450, 8) |
| call_arg | callee: (ram, 0x324500, 8) |
| call_arg | callee: (ram, 0x31ce20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessAfterPreRender["ProcessAfterPreRender"]
    ProcessAfterPreRender_caller["ProcessAfterPreRender"]
    ProcessAfterPreRender_caller --> ProcessAfterPreRender
    StartTimer_callee["StartTimer"]
    ProcessAfterPreRender -->|"call"| StartTimer_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessAfterPreRender -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessAfterPreRender -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ProcessAfterPreRender --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessAfterPreRender -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ProcessAfterPreRender --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessAfterPreRender -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessAfterPreRender -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ProcessAfterPreRender --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessAfterPreRender -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ProcessAfterPreRender --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessAfterPreRender -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessAfterPreRender -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ProcessAfterPreRender --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessAfterPreRender -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessAfterPreRender -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessAfterPreRender -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ProcessAfterPreRender --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessAfterPreRender -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ProcessAfterPreRender --->|"indirect"| None_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    ProcessAfterPreRender -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    ProcessAfterPreRender -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    ProcessAfterPreRender -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwV3dTransformPoint_callee["RwV3dTransformPoint"]
    ProcessAfterPreRender -->|"call"| RwV3dTransformPoint_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    ProcessAfterPreRender -->|"call"| RwMatrixUpdate_callee
    SetMatrix_callee["SetMatrix"]
    ProcessAfterPreRender -->|"call"| SetMatrix_callee
    FixHandsToBars_callee["FixHandsToBars"]
    ProcessAfterPreRender -->|"call"| FixHandsToBars_callee
    EndTimer_callee["EndTimer"]
    ProcessAfterPreRender -->|"call"| EndTimer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAfterPreRender` | `CPedIntelligence` | `0x32a370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartTimer` | `CLoadMonitor` | `0x325b30` | `0x6bdc3c` | No | Yes | StartTimer |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bdc4c` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bdc5c` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bdc68` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bdc78` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bdc88` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bdc98` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bdca8` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bdcb4` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bdcc8` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bdcd8` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bdce4` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bdcf4` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bdd00` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bdd14` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bdd24` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bdd30` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bdd3c` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bdd48` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bdd58` | Yes | No |  |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x6bdd84` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6bdd90` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x6bdd9c` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwV3dTransformPoint` | `—` | `0x32be00` | `0x6bddc8` | No | Yes | RwV3dTransformPoint |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x6bde14` | No | Yes | RwMatrixUpdate |
| `SetMatrix` | `FxSystem_c` | `0x31b450` | `0x6bde20` | No | Yes | SetMatrix |
| `FixHandsToBars` | `CBike` | `0x324500` | `0x6bde44` | No | Yes | FixHandsToBars |
| `EndTimer` | `CLoadMonitor` | `0x31ce20` | `0x6bde54` | No | Yes | EndTimer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946268` | — | — | DATA | No | Yes |
| `0x32a37c` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dbf8` | — | — | INDIRECTION | No | Yes |
| `0x8e6808` | — | — | DATA | No | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

