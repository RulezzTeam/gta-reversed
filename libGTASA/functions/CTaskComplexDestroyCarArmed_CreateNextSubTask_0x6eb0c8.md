# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexDestroyCarArmed::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eb0c8` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexDestroyCarArmed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDestroyCarArmed` |
| **Class** | `CTaskComplexDestroyCarArmed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 180 |
| **Body Range** | `0x6eb0c8` .. `0x6eb397` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9405
DWARF DIE: eb85f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexDestroyCarArmed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6eb0c8
 * Qualified namespace: CTaskComplexDestroyCarArmed
 * Class / struct (namespace): CTaskComplexDestroyCarArmed
 * Signature: CTask * CreateNextSubTask(CTaskComplexDestroyCarArmed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CreateSubTask @ 0x6eb490 | CTaskComplexDestroyCarArmed
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: byte | byte
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CTaskComplexDestroyCarArmed * | CTaskComplexDestroyCarArmed
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9405
   DWARF DIE: eb85f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexDestroyCarArmed * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexDestroyCarArmed::CreateNextSubTask(CTaskComplexDestroyCarArmed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  eWeaponType eVar3;
  byte bVar4;
  RwReal RVar5;
  int8 iVar6;
  int iVar7;
  CWeaponInfo *pCVar8;
  CTaskComplex *this_00;
  CTask *pCVar9;
  CMatrix *pCVar10;
  CVehicle *pCVar11;
  CMatrix *pCVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  
                    /* Unresolved local var: CTask * p@[???] */
  if (this->m_pTargetVehicle == (CVehicle *)0x0) {
    return (CTask *)0x0;
  }
  iVar7 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar7 < 0x3fc) {
    if (iVar7 == 0xca) {
      if (((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) == 0) goto LAB_006eb17c;
                    /* Begin: lexical_block_3
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: CVector vecToTarget@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      eVar3 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
      iVar6 = CPed::GetWeaponSkill(pPed);
      pCVar8 = CWeaponInfo::GetWeaponInfo(eVar3,iVar6);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar12 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform
      ;
      if (pCVar10 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar10->tx;
      }
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar12 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar12->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar15 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      uVar18 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
      fVar16 = (float)uVar15 - (float)uVar18;
      fVar13 = (float)((ulong)uVar15 >> 0x20) - (float)((ulong)uVar18 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar14 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      iVar7 = 0x3fc;
      if (pCVar8->m_fTargetRange * pCVar8->m_fTargetRange <=
          fVar16 * fVar16 + fVar14 * fVar14 + fVar13 * fVar13) {
        iVar7 = 0xca;
      }
    }
    else {
      if ((iVar7 != 0x387) && (iVar7 != 0x38b)) {
        return (CTask *)0x0;
      }
      iVar7 = 0x3fc;
    }
    pCVar9 = CreateSubTask(this,iVar7,pPed);
    return pCVar9;
  }
  if (1 < iVar7 - 0x3fcU) {
    return (CTask *)0x0;
  }
  if (((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) != 0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexDestroyCarArmed * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    pCVar9 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar9);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&pCVar9[1].m_pParent = 0;
    ((CTask *)&pCVar9[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
    ((CTask *)&pCVar9->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
    *(undefined4 *)((long)&pCVar9[1].m_pParent + 4) = 100;
    return pCVar9;
  }
LAB_006eb17c:
                    /* Begin: inline void
                       CalculateSearchPositionAndRanges(CTaskComplexDestroyCarArmed * this, CPed *
                       pPed)
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar10->tx;
  }
  (this->m_vecAttackerPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  RVar5 = (pCVar1->m_translate).super_RwV3d.y;
  pCVar11 = this->m_pTargetVehicle;
  (this->m_vecAttackerPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
  (this->m_vecAttackerPos).super_RwV3d.y = RVar5;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar10 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar14 = (this->m_vecAttackerPos).super_RwV3d.x;
  fVar16 = (this->m_vecAttackerPos).super_RwV3d.y;
  pCVar1 = &(pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar10->tx;
  }
  RVar5 = (pCVar1->m_translate).super_RwV3d.y;
  (this->m_vecTargetPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
  (this->m_vecTargetPos).super_RwV3d.y = RVar5;
  fVar13 = (this->m_vecTargetPos).super_RwV3d.x;
  fVar17 = (this->m_vecTargetPos).super_RwV3d.y;
  (this->m_vecTargetPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  fVar13 = fVar13 - fVar14;
  fVar14 = (this->m_vecAttackerPos).super_RwV3d.z;
  fVar17 = fVar17 - fVar16;
  fVar16 = (this->m_vecTargetPos).super_RwV3d.z;
  (this->m_vecToTarget).super_RwV3d.x = fVar13;
  (this->m_vecToTarget).super_RwV3d.y = fVar17;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar16 = fVar16 - fVar14;
  (this->m_vecToTarget).super_RwV3d.z = fVar16;
  this->m_fDistanceToTarget = SQRT(fVar17 * fVar17 + fVar13 * fVar13 + fVar16 * fVar16);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  eVar3 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
  iVar6 = CPed::GetWeaponSkill(pPed);
  pCVar8 = CWeaponInfo::GetWeaponInfo(eVar3,iVar6);
                    /* Begin: inline float GetWeaponRange(CWeaponInfo * this) */
  fVar16 = pCVar8->m_fWeaponRange * 0.5;
  fVar14 = fVar16 * 0.9;
  if (fVar14 <= 0.8) {
    fVar14 = 0.8;
  }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexDestroyCarArmed * this, int
                       iSubTaskType, CPed * pPed) */
  this->m_fArriveRange = fVar14;
  this->m_fAttackRange = fVar16 * 1.1;
  this_00 = CTask::operator_new(0x60);
  pCVar11 = this->m_pTargetVehicle;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)pCVar11;
  bVar4 = *(byte *)((long)&this_00[3].m_pSubTask + 4);
  this_00[1].super_CTask.m_pParent = (CTask *)0x3e80000c350;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
  *(byte *)((long)&this_00[3].m_pSubTask + 4) = bVar4 & 0xf0 | 3;
  this_00[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0092be40;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[2].m_pSubTask = 0;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
  *(undefined8 *)((long)&this_00[2].m_pSubTask + 4) = 0;
  this_00[2].super_CTask._vptr_CTask = (_func_int **)0x4000000000000000;
  this_00[1].m_pSubTask = (CTask *)0x400000003f800000;
  *(undefined4 *)&this_00[3].m_pSubTask = 6;
  if (pCVar11 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pCVar11,(CEntity **)(this_00 + 1));
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eb0dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6eb0dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6eb0e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6eb0e4` | **CBRANCH** | `` | `(ram, 0x6eb124, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6eb0e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6eb0e8` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6eb0e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000df, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6eb0ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 8 | `0x6eb0ec` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6eb0f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6eb0f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6eb0f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x6eb100` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x3fc, 4)` | Signed integer less-than (<) |
| 13 | `0x6eb100` | **CBRANCH** | `` | `(ram, 0x6eb12c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6eb104` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 15 | `0x6eb108` | **CBRANCH** | `` | `(ram, 0x6eb174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6eb10c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| 17 | `0x6eb110` | **CBRANCH** | `` | `(ram, 0x6eb11c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6eb114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer inequality comparison (!=) |
| 19 | `0x6eb118` | **CBRANCH** | `` | `(ram, 0x6eb2e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6eb11c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3fc, 4)` | Direct copy/assignment of a value |
| 21 | `0x6eb120` | **BRANCH** | `` | `(ram, 0x6eb380, 1)` | Unconditional jump to target address |
| 22 | `0x6eb12c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x3fc, 4)` | Integer subtraction |
| 23 | `0x6eb134` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 24 | `0x6eb134` | **CBRANCH** | `` | `(ram, 0x6eb2e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6eb138` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x6eb138` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6eb138` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ff, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6eb13c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000af, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x6eb13c` | **CBRANCH** | `` | `(ram, 0x6eb17c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6eb13c` | **INT_RIGHT** | `(unique, 0x100000ae, 1)` | `(unique, 0x10000961, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x6eb13c` | **INT_AND** | `(unique, 0x100000af, 1)` | `(unique, 0x100000ae, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x6eb13c` | **CAST** | `(unique, 0x10000961, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 33 | `0x6eb144` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 34 | `0x6eb14c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000962, 8)` | Direct function call |
| 35 | `0x6eb14c` | **CAST** | `(unique, 0x10000962, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x6eb15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096a, 8), (const, 0x0, 2)` | Store value to memory address |
| 37 | `0x6eb15c` | **PTRADD** | `(unique, 0x100007f7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6eb15c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6eb15c` | **CAST** | `(unique, 0x1000096a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 40 | `0x6eb160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000831, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x6eb160` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6eb160` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6eb160` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x10000829, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6eb160` | **CAST** | `(unique, 0x10000829, 8)` | `(unique, 0x10000972, 8)` | Type cast without changing bit representation |
| 45 | `0x6eb168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078f, 8), (unique, 0x10000982, 8)` | Store value to memory address |
| 46 | `0x6eb168` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6eb168` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6eb168` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6eb168` | **CAST** | `(unique, 0x1000012f, 8)` | `(unique, 0x1000097a, 8)` | Type cast without changing bit representation |
| 50 | `0x6eb168` | **CAST** | `(unique, 0x10000982, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 51 | `0x6eb16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8), (const, 0x64, 4)` | Store value to memory address |
| 52 | `0x6eb16c` | **PTRADD** | `(unique, 0x1000080f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6eb16c` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(unique, 0x1000080f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6eb16c` | **INT_ADD** | `(unique, 0x10000992, 8)` | `(unique, 0x1000098a, 8), (const, 0x4, 8)` | Integer addition |
| 55 | `0x6eb16c` | **CAST** | `(unique, 0x1000098a, 8)` | `(unique, 0x10000817, 8)` | Type cast without changing bit representation |
| 56 | `0x6eb16c` | **CAST** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000992, 8)` | Type cast without changing bit representation |
| 57 | `0x6eb174` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x6eb174` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6eb174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6eb178` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x6eb178` | **CBRANCH** | `` | `(ram, 0x6eb2f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6eb178` | **INT_RIGHT** | `(unique, 0x100000b0, 1)` | `(unique, 0x1000099a, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x6eb178` | **INT_AND** | `(unique, 0x100000b1, 1)` | `(unique, 0x100000b0, 1), (const, 0x1, 1)` | Bitwise AND |
| 64 | `0x6eb178` | **CAST** | `(unique, 0x1000099a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 65 | `0x6eb17c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6eb17c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6eb17c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6eb17c` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6eb17c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000197, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6eb180` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6eb180` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6eb180` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6eb180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6eb188` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6eb18c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x6eb190` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6eb190` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000949, 8), (unique, 0x10000951, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6eb190` | **COPY** | `(unique, 0x10000949, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 79 | `0x6eb190` | **COPY** | `(unique, 0x10000951, 8)` | `(unique, 0x100009cb, 8)` | Direct copy/assignment of a value |
| 80 | `0x6eb190` | **CAST** | `(unique, 0x100009cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 81 | `0x6eb194` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x6eb194` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6eb194` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6eb194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6eb198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 86 | `0x6eb198` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6eb198` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6eb198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000227, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6eb19c` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6eb19c` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0x10000839, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6eb19c` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x10000841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6eb19c` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6eb19c` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(unique, 0x10000851, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6eb19c` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x10000859, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6eb19c` | **LOAD** | `(unique, 0x10000869, 4)` | `(const, 0x1b1, 4), (unique, 0x10000849, 8)` | Load value from memory address |
| 96 | `0x6eb19c` | **LOAD** | `(unique, 0x1000086d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000861, 8)` | Load value from memory address |
| 97 | `0x6eb1a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x6eb1a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6eb1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000881, 8), (unique, 0x10000869, 4)` | Store value to memory address |
| 100 | `0x6eb1a4` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6eb1a4` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x10000871, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6eb1a4` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(unique, 0x10000879, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6eb1a4` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6eb1a4` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(unique, 0x10000889, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6eb1a4` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(unique, 0x10000891, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6eb1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000899, 8), (unique, 0x1000086d, 4)` | Store value to memory address |
| 107 | `0x6eb1a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x6eb1a8` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6eb1a8` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6eb1a8` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6eb1a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6eb1ac` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6eb1ac` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6eb1ac` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6eb1ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6eb1b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000079f, 8)` | Load value from memory address |
| 117 | `0x6eb1b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 118 | `0x6eb1b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6eb1b0` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6eb1b0` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6eb1b0` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6eb1b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6eb1b0` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6eb1b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6eb1b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x6eb1bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x6eb1bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000939, 8), (unique, 0x10000941, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6eb1bc` | **COPY** | `(unique, 0x10000939, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 129 | `0x6eb1bc` | **COPY** | `(unique, 0x10000941, 8)` | `(unique, 0x100009d3, 8)` | Direct copy/assignment of a value |
| 130 | `0x6eb1bc` | **CAST** | `(unique, 0x100009d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 131 | `0x6eb1c0` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6eb1c0` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(unique, 0x100008a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6eb1c0` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x100008a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6eb1c0` | **PTRSUB** | `(unique, 0x100008b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6eb1c0` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0x100008b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6eb1c0` | **PTRSUB** | `(unique, 0x100008c9, 8)` | `(unique, 0x100008c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6eb1c0` | **LOAD** | `(unique, 0x100008d1, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b1, 8)` | Load value from memory address |
| 138 | `0x6eb1c0` | **LOAD** | `(unique, 0x100008d5, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c9, 8)` | Load value from memory address |
| 139 | `0x6eb1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e9, 8), (unique, 0x100008d1, 4)` | Store value to memory address |
| 140 | `0x6eb1c4` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6eb1c4` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(unique, 0x100008d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6eb1c4` | **PTRSUB** | `(unique, 0x100008e9, 8)` | `(unique, 0x100008e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6eb1c4` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6eb1c4` | **PTRSUB** | `(unique, 0x100008f9, 8)` | `(unique, 0x100008f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6eb1c4` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(unique, 0x100008f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6eb1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000901, 8), (unique, 0x100008d5, 4)` | Store value to memory address |
| 147 | `0x6eb1c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x6eb1c8` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6eb1c8` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6eb1c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000337, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6eb1cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007af, 8)` | Load value from memory address |
| 152 | `0x6eb1cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 153 | `0x6eb1cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6eb1cc` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6eb1cc` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6eb1cc` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6eb1cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000036f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6eb1cc` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6eb1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 160 | `0x6eb1d0` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6eb1d0` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x10000387, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6eb1d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000397, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6eb1d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 164 | `0x6eb1d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x6eb1d8` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6eb1d8` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6eb1d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6eb1dc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 169 | `0x6eb1e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x6eb1e0` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6eb1e0` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x100003d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6eb1e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6eb1e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 174 | `0x6eb1e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 175 | `0x6eb1e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6eb1e4` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6eb1e4` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6eb1e4` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6eb1e4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000041f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6eb1e4` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6eb1e8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 182 | `0x6eb1ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 183 | `0x6eb1ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 184 | `0x6eb1f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 185 | `0x6eb1f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 186 | `0x6eb1f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 187 | `0x6eb1f8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 188 | `0x6eb1fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 189 | `0x6eb1fc` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6eb1fc` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x10000437, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6eb1fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000447, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6eb200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 193 | `0x6eb200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6eb204` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 195 | `0x6eb204` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 196 | `0x6eb204` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6eb20c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x6eb20c` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6eb20c` | **PTRADD** | `(unique, 0x1000048f, 8)` | `(unique, 0x1000047f, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x6eb20c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6eb210` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 202 | `0x6eb21c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 203 | `0x6eb220` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x6eb220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6eb238` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 206 | `0x6eb240` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 207 | `0x6eb244` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 208 | `0x6eb248` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| 209 | `0x6eb24c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x3f4ccccd, 4)` | Floating-point less-than-or-equal |
| 210 | `0x6eb24c` | **CBRANCH** | `` | `(ram, 0x6eb250, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 211 | `0x6eb24c` | **COPY** | `(unique, 0x10000959, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 212 | `0x6eb24c` | **COPY** | `(unique, 0x1000095d, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 213 | `0x6eb250` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000959, 4), (unique, 0x1000095d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6eb254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 215 | `0x6eb254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6eb258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 217 | `0x6eb258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6eb25c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 219 | `0x6eb260` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x6eb260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6eb268` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 222 | `0x6eb288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007bf, 8), (unique, 0x100009db, 8)` | Store value to memory address |
| 223 | `0x6eb288` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6eb288` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6eb288` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(unique, 0x100004bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6eb288` | **CAST** | `(unique, 0x100009db, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 227 | `0x6eb28c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c7, 8), (unique, 0x100009e3, 8)` | Store value to memory address |
| 228 | `0x6eb28c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x6eb28c` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6eb28c` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(unique, 0x100004cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6eb28c` | **CAST** | `(unique, 0x100009e3, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 232 | `0x6eb294` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 233 | `0x6eb294` | **PTRADD** | `(unique, 0x100004d7, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x6eb294` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x100004d7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6eb294` | **INT_ADD** | `(unique, 0x100009f3, 8)` | `(unique, 0x100009eb, 8), (const, 0x4, 8)` | Integer addition |
| 236 | `0x6eb294` | **CAST** | `(unique, 0x100009eb, 8)` | `(unique, 0x100004df, 8)` | Type cast without changing bit representation |
| 237 | `0x6eb294` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100009f3, 8)` | Type cast without changing bit representation |
| 238 | `0x6eb298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 239 | `0x6eb298` | **PTRADD** | `(unique, 0x100004ef, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x6eb298` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x100004ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6eb298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6eb2a4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 243 | `0x6eb2a8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 244 | `0x6eb2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 245 | `0x6eb2ac` | **PTRADD** | `(unique, 0x1000050f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x6eb2ac` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x1000050f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6eb2ac` | **INT_ADD** | `(unique, 0x10000a03, 8)` | `(unique, 0x100009fb, 8), (const, 0x4, 8)` | Integer addition |
| 248 | `0x6eb2ac` | **CAST** | `(unique, 0x100009fb, 8)` | `(unique, 0x10000517, 8)` | Type cast without changing bit representation |
| 249 | `0x6eb2ac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a03, 8)` | Type cast without changing bit representation |
| 250 | `0x6eb2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a0b, 8)` | Store value to memory address |
| 251 | `0x6eb2b8` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6eb2b8` | **PTRADD** | `(unique, 0x10000527, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x6eb2b8` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x10000527, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6eb2b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000052f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6eb2b8` | **CAST** | `(unique, 0x10000a0b, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 256 | `0x6eb2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a13, 8), (const, 0x0, 2)` | Store value to memory address |
| 257 | `0x6eb2bc` | **PTRADD** | `(unique, 0x10000547, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x6eb2bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000547, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6eb2bc` | **CAST** | `(unique, 0x10000a13, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 260 | `0x6eb2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 261 | `0x6eb2c0` | **PTRADD** | `(unique, 0x10000557, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x6eb2c0` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(unique, 0x10000557, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6eb2c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000055f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6eb2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 265 | `0x6eb2c4` | **PTRADD** | `(unique, 0x10000577, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x6eb2c4` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0x10000577, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6eb2c4` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x1000057f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6eb2c4` | **INT_ADD** | `(unique, 0x10000a23, 8)` | `(unique, 0x10000a1b, 8), (const, 0x4, 8)` | Integer addition |
| 269 | `0x6eb2c4` | **CAST** | `(unique, 0x10000a1b, 8)` | `(unique, 0x1000058f, 8)` | Type cast without changing bit representation |
| 270 | `0x6eb2c4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a23, 8)` | Type cast without changing bit representation |
| 271 | `0x6eb2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 272 | `0x6eb2c8` | **PTRADD** | `(unique, 0x1000059f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x6eb2c8` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x1000059f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6eb2c8` | **INT_ADD** | `(unique, 0x10000a33, 8)` | `(unique, 0x10000a2b, 8), (const, 0x4, 8)` | Integer addition |
| 275 | `0x6eb2c8` | **CAST** | `(unique, 0x10000a2b, 8)` | `(unique, 0x100005a7, 8)` | Type cast without changing bit representation |
| 276 | `0x6eb2c8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a33, 8)` | Type cast without changing bit representation |
| 277 | `0x6eb2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007cf, 8), (const, 0x400000000000000...` | Store value to memory address |
| 278 | `0x6eb2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8)` | Store value to memory address |
| 279 | `0x6eb2cc` | **PTRADD** | `(unique, 0x100005b7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x6eb2cc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100005b7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6eb2cc` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6eb2cc` | **PTRADD** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x6eb2cc` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(unique, 0x100005c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6eb2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a3b, 8), (const, 0x6, 4)` | Store value to memory address |
| 285 | `0x6eb2d0` | **PTRADD** | `(unique, 0x100005d7, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x6eb2d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6eb2d0` | **CAST** | `(unique, 0x10000a3b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 288 | `0x6eb2d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 289 | `0x6eb2d4` | **CBRANCH** | `` | `(ram, 0x6eb2e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 290 | `0x6eb2dc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000a43, 8), (unique, 0x10000a4b, 8)` | Direct function call |
| 291 | `0x6eb2dc` | **CAST** | `(unique, 0x10000a43, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 292 | `0x6eb2dc` | **CAST** | `(unique, 0x10000a4b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 293 | `0x6eb2e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 294 | `0x6eb2e8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 295 | `0x6eb2e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 296 | `0x6eb2e8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 297 | `0x6eb2e8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 298 | `0x6eb2f0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a53, 8)` | Return from current function |
| 299 | `0x6eb2f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 300 | `0x6eb2f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 301 | `0x6eb2f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 302 | `0x6eb2f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 303 | `0x6eb2f0` | **PTRSUB** | `(unique, 0x10000a53, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 304 | `0x6eb2f4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 305 | `0x6eb2f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 306 | `0x6eb2f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6eb300` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x6eb300` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6eb300` | **PTRADD** | `(unique, 0x1000060f, 8)` | `(unique, 0x100005ff, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x6eb300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000060f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6eb304` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 312 | `0x6eb310` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 313 | `0x6eb314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x6eb314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6eb318` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x6eb318` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6eb318` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0x10000627, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6eb318` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(unique, 0x10000637, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6eb318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000647, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6eb31c` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6eb31c` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(unique, 0x1000065f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x6eb31c` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x1000066f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6eb31c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000067f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6eb320` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x6eb320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6eb324` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x6eb324` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6eb324` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(unique, 0x1000069f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6eb324` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(unique, 0x100006af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6eb324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006bf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x6eb328` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6eb328` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(unique, 0x100006d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6eb328` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(unique, 0x100006e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x6eb328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x6eb32c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 336 | `0x6eb330` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6eb334` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 338 | `0x6eb334` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000929, 8), (unique, 0x10000931, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x6eb334` | **COPY** | `(unique, 0x10000929, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 340 | `0x6eb334` | **COPY** | `(unique, 0x10000931, 8)` | `(unique, 0x1000099b, 8)` | Direct copy/assignment of a value |
| 341 | `0x6eb334` | **CAST** | `(unique, 0x1000099b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 342 | `0x6eb338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x6eb33c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 344 | `0x6eb340` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 345 | `0x6eb340` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000919, 8), (unique, 0x10000921, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6eb340` | **COPY** | `(unique, 0x10000919, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 347 | `0x6eb340` | **COPY** | `(unique, 0x10000921, 8)` | `(unique, 0x100009a3, 8)` | Direct copy/assignment of a value |
| 348 | `0x6eb340` | **CAST** | `(unique, 0x100009a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 349 | `0x6eb344` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100009ab, 8)` | Load value from memory address |
| 350 | `0x6eb344` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6eb344` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(unique, 0x1000071f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6eb344` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000072f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6eb344` | **CAST** | `(unique, 0x100009ab, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 354 | `0x6eb348` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100009b3, 8)` | Load value from memory address |
| 355 | `0x6eb348` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6eb348` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(unique, 0x10000747, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x6eb348` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000757, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x6eb348` | **CAST** | `(unique, 0x100009b3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 359 | `0x6eb34c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007e7, 8)` | Load value from memory address |
| 360 | `0x6eb34c` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6eb34c` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(unique, 0x1000076f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6eb34c` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(unique, 0x100007d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x6eb350` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ef, 8)` | Load value from memory address |
| 364 | `0x6eb350` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6eb350` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(unique, 0x10000777, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6eb350` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(unique, 0x100007df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x6eb358` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 368 | `0x6eb358` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 369 | `0x6eb358` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 370 | `0x6eb358` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000909, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 371 | `0x6eb358` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 372 | `0x6eb358` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000911, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 373 | `0x6eb358` | **INT_RIGHT** | `(unique, 0x10000909, 8)` | `(unique, 0x100009bb, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 374 | `0x6eb358` | **INT_RIGHT** | `(unique, 0x10000911, 8)` | `(unique, 0x100009c3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 375 | `0x6eb358` | **CAST** | `(unique, 0x100009bb, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 376 | `0x6eb358` | **CAST** | `(unique, 0x100009c3, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 377 | `0x6eb35c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 378 | `0x6eb35c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 379 | `0x6eb360` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 380 | `0x6eb364` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 381 | `0x6eb364` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 382 | `0x6eb36c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 383 | `0x6eb370` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 384 | `0x6eb374` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 385 | `0x6eb378` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3fc, 4)` | Direct copy/assignment of a value |
| 386 | `0x6eb37c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 387 | `0x6eb37c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xca, 4)` | Direct copy/assignment of a value |
| 388 | `0x6eb380` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x6eb394` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6eb490, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 390 | `0x6eb394` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar8 | (register, 0x4000, 8) | ? | — | 478 | 1864 | 1386 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 309 | 1801 | 1492 |
| iVar7 | (register, 0x4000, 4) | ? | — | 36 | 622 | 586 |
| iVar7 | (register, 0x4008, 4) | ? | — | 107 | 1514 | 1407 |
| iVar7 | (register, 0x4008, 4) | ? | — | 1513 | 1514 | 1 |
| iVar7 | (register, 0x4040, 4) | ? | — | 1013 | 1514 | 501 |
| iVar7 | (register, 0x4048, 4) | ? | — | 1514 | 1590 | 76 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 647 | 1973 | 1326 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 107 | 108 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 121 | 1840 | 1719 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 408 | 1564 | 1156 |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 471 | 478 | 7 |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 302 | 309 | 7 |
| this | (register, 0x4000, 8) | ? | — | 107 | 1956 | 1849 |
| iVar6 | (register, 0x4000, 1) | ? | — | 474 | 478 | 4 |
| iVar6 | (register, 0x4000, 1) | ? | — | 305 | 309 | 4 |
| RVar5 | (unique, 0x1000086d, 4) | ? | — | 1937 | 1944 | 7 |
| RVar5 | (unique, 0x100008d5, 4) | ? | — | 1952 | 1959 | 7 |
| uVar15 | (register, 0x5020, 8) | ? | — | 548 | 1985 | 1437 |
| fVar14 | (unique, 0x10000959, 4) | ? | — | 1560 | 1970 | 410 |
| fVar14 | (unique, 0x1000095d, 4) | ? | — | 1560 | 1971 | 411 |
| fVar14 | (register, 0x5000, 4) | ? | — | 580 | 585 | 5 |
| fVar14 | (register, 0x5020, 4) | ? | — | 187 | 241 | 54 |
| fVar14 | (register, 0x5020, 4) | ? | — | 373 | 1560 | 1187 |
| fVar14 | (register, 0x5020, 4) | ? | — | 347 | 1970 | 1623 |
| fVar14 | (register, 0x5020, 4) | ? | — | 247 | 274 | 27 |
| fVar17 | (register, 0x5040, 4) | ? | — | 252 | 267 | 15 |
| fVar17 | (register, 0x5060, 4) | ? | — | 234 | 252 | 18 |
| fVar16 | (register, 0x5000, 4) | ? | — | 342 | 352 | 10 |
| fVar16 | (register, 0x5020, 4) | ? | — | 570 | 575 | 5 |
| fVar16 | (register, 0x5020, 4) | ? | — | 274 | 287 | 13 |
| fVar16 | (register, 0x5040, 4) | ? | — | 193 | 252 | 59 |
| fVar16 | (register, 0x5060, 4) | ? | — | 258 | 274 | 16 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 174 | 1736 | 1562 |
| pCVar11 | (register, 0x4098, 8) | ? | — | 379 | 2002 | 1623 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 136 | 1714 | 1578 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 178 | 1750 | 1572 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 497 | 1879 | 1382 |
| fVar13 | (register, 0x5000, 4) | ? | — | 241 | 272 | 31 |
| fVar13 | (register, 0x5000, 4) | ? | — | 228 | 241 | 13 |
| fVar13 | (register, 0x5024, 4) | ? | — | 571 | 576 | 5 |
| pPed | (register, 0x4008, 8) | ? | — | 107 | 1857 | 1750 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 482 | 1880 | 1398 |
| uVar18 | (register, 0x5060, 8) | ? | — | 553 | 1986 | 1433 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 774 | 1892 | 1118 |
| pCVar2 | (unique, 0x10000919, 8) | ? | — | 774 | 1962 | 1188 |
| pCVar2 | (unique, 0x10000921, 8) | ? | — | 774 | 1963 | 1189 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 776 | 1891 | 1115 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 779 | 1933 | 1154 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 777 | 1948 | 1171 |
| pCVar1 | (unique, 0x10000929, 8) | ? | — | 776 | 1964 | 1188 |
| pCVar1 | (unique, 0x10000931, 8) | ? | — | 776 | 1965 | 1189 |
| pCVar1 | (unique, 0x10000939, 8) | ? | — | 777 | 1966 | 1189 |
| pCVar1 | (unique, 0x10000941, 8) | ? | — | 777 | 1967 | 1190 |
| pCVar1 | (unique, 0x10000949, 8) | ? | — | 779 | 1968 | 1189 |
| pCVar1 | (unique, 0x10000951, 8) | ? | — | 779 | 1969 | 1190 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDestroyCarArmed * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar8 | CWeaponInfo * | (register, 0x4000, 8) |
| pCVar8 | CWeaponInfo * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskComplex * | (register, 0x4000, 8) |
| this | CTaskComplexDestroyCarArmed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (register, 0x4008, 4) | 0x6eb380 | CALL@0x6eb394 |
| fVar14 | (register, 0x5020, 4) | 0x6eb250 | STORE@0x6eb254 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6eb340 | PTRSUB@0x6eb348, PTRSUB@0x6eb350 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6eb334 | PTRSUB@0x6eb344, PTRSUB@0x6eb34c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6eb190 | PTRSUB@0x6eb194, PTRSUB@0x6eb19c, PTRSUB@0x6eb19c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6eb1bc | PTRSUB@0x6eb1c0, PTRSUB@0x6eb1c0, PTRSUB@0x6eb1c8 |

### SSA Def-Use Graph

Nodes: 56 | Edges: 194

## Decompiler AST

Nodes: 812 | Edges: 811

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6eb0c8 | — |
| block_1 | BlockNode | B1 | 0x6eb124 | — |
| block_2 | BlockNode | B2 | 0x6eb0e8 | — |
| block_3 | BlockNode | B3 | 0x6eb12c | — |
| block_4 | BlockNode | B4 | 0x6eb2e0 | — |
| block_5 | BlockNode | B5 | 0x6eb138 | — |
| block_6 | BlockNode | B6 | 0x6eb140 | — |
| block_7 | BlockNode | B7 | 0x6eb104 | — |
| block_8 | BlockNode | B8 | 0x6eb10c | — |
| block_9 | BlockNode | B9 | 0x6eb114 | — |
| block_10 | BlockNode | B10 | 0x6eb2e0 | — |
| block_11 | BlockNode | B11 | 0x6eb11c | — |
| block_12 | BlockNode | B12 | 0x6eb174 | — |
| block_13 | BlockNode | B13 | 0x6eb2f4 | — |
| block_14 | BlockNode | B14 | 0x6eb334 | — |
| block_15 | BlockNode | B15 | 0x6eb334 | — |
| block_16 | BlockNode | B16 | 0x6eb340 | — |
| block_17 | BlockNode | B17 | 0x6eb340 | — |
| block_18 | BlockNode | B18 | 0x6eb37c | — |
| block_19 | BlockNode | B19 | 0x6eb380 | — |
| block_20 | BlockNode | B20 | 0x6eb17c | — |
| block_21 | BlockNode | B21 | 0x6eb190 | — |
| block_22 | BlockNode | B22 | 0x6eb190 | — |
| block_23 | BlockNode | B23 | 0x6eb1bc | — |
| block_24 | BlockNode | B24 | 0x6eb1bc | — |
| block_25 | BlockNode | B25 | 0x6eb24c | — |
| block_26 | BlockNode | B26 | 0x6eb250 | — |
| block_27 | BlockNode | B27 | 0x6eb2d8 | — |
| block_28 | BlockNode | B28 | 0x6eb2e0 | — |
| stmt_0 | StmtNode | load | 0x6eb0dc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6eb0dc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6eb0e4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6eb0e4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6eb124, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6eb0e8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6eb0e8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6eb0e8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000df, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6eb0ec | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6eb0ec | 8 |
| expr_17 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6eb0f0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6eb0f0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6eb0f4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6eb100 | 12 |
| expr_25 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x3fc, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6eb100 | 13 |
| expr_27 | ExprNode | None (ram, 0x6eb12c, 1), (unique, 0x2800, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6eb104 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6eb108 | 15 |
| expr_31 | ExprNode | None (ram, 0x6eb174, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6eb10c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6eb110 | 17 |
| expr_35 | ExprNode | None (ram, 0x6eb11c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6eb114 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x6eb118 | 19 |
| expr_39 | ExprNode | None (ram, 0x6eb2e0, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6eb11c | 20 |
| expr_41 | ExprNode | (register, 0x4008, 4) (const, 0x3fc, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6eb120 | 21 |
| expr_43 | ExprNode | None (ram, 0x6eb380, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6eb12c | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x3fc, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6eb134 | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6eb134 | 24 |
| expr_49 | ExprNode | None (ram, 0x6eb2e0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6eb138 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6eb138 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6eb138 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ff, 8), (const, 0x2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6eb13c | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000af, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x6eb13c | 29 |
| expr_59 | ExprNode | None (ram, 0x6eb17c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6eb13c | 30 |
| expr_61 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x10000961, 1), (const, 0x5, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6eb13c | 31 |
| expr_63 | ExprNode | (unique, 0x100000af, 1) (unique, 0x100000ae, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6eb13c | 32 |
| expr_65 | ExprNode | (unique, 0x10000961, 1) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6eb144 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | call | 0x6eb14c | 34 |
| expr_69 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000962, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6eb14c | 35 |
| expr_71 | ExprNode | (unique, 0x10000962, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6eb15c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000096a, 8), (const, 0x0, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x6eb15c | 37 |
| expr_75 | ExprNode | (unique, 0x100007f7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6eb15c | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007f7, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6eb15c | 39 |
| expr_79 | ExprNode | (unique, 0x1000096a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6eb160 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000831, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6eb160 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6eb160 | 42 |
| expr_85 | ExprNode | (unique, 0x10000972, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6eb160 | 43 |
| expr_87 | ExprNode | (unique, 0x10000831, 8) (unique, 0x10000829, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6eb160 | 44 |
| expr_89 | ExprNode | (unique, 0x10000829, 8) (unique, 0x10000972, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6eb168 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000078f, 8), (unique, 0x10000982, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6eb168 | 46 |
| expr_93 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6eb168 | 47 |
| expr_95 | ExprNode | (unique, 0x1000097a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6eb168 | 48 |
| expr_97 | ExprNode | (unique, 0x1000078f, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6eb168 | 49 |
| expr_99 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x1000097a, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6eb168 | 50 |
| expr_101 | ExprNode | (unique, 0x10000982, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_102 | StmtNode | store | 0x6eb16c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013f, 8), (const, 0x64, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6eb16c | 52 |
| expr_105 | ExprNode | (unique, 0x1000080f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6eb16c | 53 |
| expr_107 | ExprNode | (unique, 0x10000817, 8) (unique, 0x1000080f, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6eb16c | 54 |
| expr_109 | ExprNode | (unique, 0x10000992, 8) (unique, 0x1000098a, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6eb16c | 55 |
| expr_111 | ExprNode | (unique, 0x1000098a, 8) (unique, 0x10000817, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6eb16c | 56 |
| expr_113 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000992, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6eb174 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6eb174 | 58 |
| expr_117 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6eb174 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015f, 8), (const, 0x2, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6eb178 | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b1, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x6eb178 | 61 |
| expr_123 | ExprNode | None (ram, 0x6eb2f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6eb178 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b0, 1) (unique, 0x1000099a, 1), (const, 0x5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6eb178 | 63 |
| expr_127 | ExprNode | (unique, 0x100000b1, 1) (unique, 0x100000b0, 1), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6eb178 | 64 |
| expr_129 | ExprNode | (unique, 0x1000099a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | load | 0x6eb17c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6eb17c | 66 |
| expr_133 | ExprNode | (unique, 0x10000177, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6eb17c | 67 |
| expr_135 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6eb17c | 68 |
| expr_137 | ExprNode | (unique, 0x10000197, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6eb17c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000197, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6eb180 | 70 |
| expr_141 | ExprNode | (unique, 0x100001af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6eb180 | 71 |
| expr_143 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6eb180 | 72 |
| expr_145 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6eb180 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001cf, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6eb188 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6eb18c | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6eb190 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6eb190 | 77 |
| expr_155 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000949, 8), (unique, 0x10000951, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6eb190 | 78 |
| expr_157 | ExprNode | (unique, 0x10000949, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6eb190 | 79 |
| expr_159 | ExprNode | (unique, 0x10000951, 8) (unique, 0x100009cb, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6eb190 | 80 |
| expr_161 | ExprNode | (unique, 0x100009cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6eb194 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6eb194 | 82 |
| expr_165 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6eb194 | 83 |
| expr_167 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6eb194 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ff, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6eb198 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6eb198 | 86 |
| expr_173 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6eb198 | 87 |
| expr_175 | ExprNode | (unique, 0x10000227, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6eb198 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000227, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6eb19c | 89 |
| expr_179 | ExprNode | (unique, 0x10000839, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6eb19c | 90 |
| expr_181 | ExprNode | (unique, 0x10000841, 8) (unique, 0x10000839, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6eb19c | 91 |
| expr_183 | ExprNode | (unique, 0x10000849, 8) (unique, 0x10000841, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6eb19c | 92 |
| expr_185 | ExprNode | (unique, 0x10000851, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6eb19c | 93 |
| expr_187 | ExprNode | (unique, 0x10000859, 8) (unique, 0x10000851, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6eb19c | 94 |
| expr_189 | ExprNode | (unique, 0x10000861, 8) (unique, 0x10000859, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | load | 0x6eb19c | 95 |
| expr_191 | ExprNode | (unique, 0x10000869, 4) (const, 0x1b1, 4), (unique, 0x10000849, 8) | — | — |
| stmt_192 | StmtNode | load | 0x6eb19c | 96 |
| expr_193 | ExprNode | (unique, 0x1000086d, 4) (const, 0x1b1, 4), (unique, 0x10000861, 8) | — | — |
| stmt_194 | StmtNode | load | 0x6eb1a0 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6eb1a0 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | store | 0x6eb1a4 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000881, 8), (unique, 0x10000869, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6eb1a4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000871, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6eb1a4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000879, 8) (unique, 0x10000871, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6eb1a4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000881, 8) (unique, 0x10000879, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6eb1a4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000889, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6eb1a4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000891, 8) (unique, 0x10000889, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6eb1a4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000899, 8) (unique, 0x10000891, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | store | 0x6eb1a4 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000899, 8), (unique, 0x1000086d, 4) | — | — |
| stmt_214 | StmtNode | load | 0x6eb1a8 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6eb1a8 | 108 |
| expr_217 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6eb1a8 | 109 |
| expr_219 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6eb1a8 | 110 |
| expr_221 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6eb1a8 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027f, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6eb1ac | 112 |
| expr_225 | ExprNode | (unique, 0x10000297, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6eb1ac | 113 |
| expr_227 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6eb1ac | 114 |
| expr_229 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6eb1ac | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b7, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | load | 0x6eb1b0 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000079f, 8) | — | — |
| stmt_234 | StmtNode | load | 0x6eb1b0 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6eb1b0 | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6eb1b0 | 119 |
| expr_239 | ExprNode | (unique, 0x100002d7, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6eb1b0 | 120 |
| expr_241 | ExprNode | (unique, 0x100002df, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6eb1b0 | 121 |
| expr_243 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100002df, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6eb1b0 | 122 |
| expr_245 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002ef, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6eb1b0 | 123 |
| expr_247 | ExprNode | (unique, 0x1000079f, 8) (unique, 0x100002d7, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6eb1b4 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6eb1b8 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x6eb1bc | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x6eb1bc | 127 |
| expr_255 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000939, 8), (unique, 0x10000941, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6eb1bc | 128 |
| expr_257 | ExprNode | (unique, 0x10000939, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6eb1bc | 129 |
| expr_259 | ExprNode | (unique, 0x10000941, 8) (unique, 0x100009d3, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6eb1bc | 130 |
| expr_261 | ExprNode | (unique, 0x100009d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6eb1c0 | 131 |
| expr_263 | ExprNode | (unique, 0x100008a1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6eb1c0 | 132 |
| expr_265 | ExprNode | (unique, 0x100008a9, 8) (unique, 0x100008a1, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6eb1c0 | 133 |
| expr_267 | ExprNode | (unique, 0x100008b1, 8) (unique, 0x100008a9, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6eb1c0 | 134 |
| expr_269 | ExprNode | (unique, 0x100008b9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6eb1c0 | 135 |
| expr_271 | ExprNode | (unique, 0x100008c1, 8) (unique, 0x100008b9, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6eb1c0 | 136 |
| expr_273 | ExprNode | (unique, 0x100008c9, 8) (unique, 0x100008c1, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6eb1c0 | 137 |
| expr_275 | ExprNode | (unique, 0x100008d1, 4) (const, 0x1b1, 4), (unique, 0x100008b1, 8) | — | — |
| stmt_276 | StmtNode | load | 0x6eb1c0 | 138 |
| expr_277 | ExprNode | (unique, 0x100008d5, 4) (const, 0x1b1, 4), (unique, 0x100008c9, 8) | — | — |
| stmt_278 | StmtNode | store | 0x6eb1c4 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008e9, 8), (unique, 0x100008d1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6eb1c4 | 140 |
| expr_281 | ExprNode | (unique, 0x100008d9, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6eb1c4 | 141 |
| expr_283 | ExprNode | (unique, 0x100008e1, 8) (unique, 0x100008d9, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6eb1c4 | 142 |
| expr_285 | ExprNode | (unique, 0x100008e9, 8) (unique, 0x100008e1, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6eb1c4 | 143 |
| expr_287 | ExprNode | (unique, 0x100008f1, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6eb1c4 | 144 |
| expr_289 | ExprNode | (unique, 0x100008f9, 8) (unique, 0x100008f1, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6eb1c4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000901, 8) (unique, 0x100008f9, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | store | 0x6eb1c4 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000901, 8), (unique, 0x100008d5, 4) | — | — |
| stmt_294 | StmtNode | load | 0x6eb1c8 | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6eb1c8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000327, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6eb1c8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000337, 8) (unique, 0x10000327, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6eb1c8 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000337, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | load | 0x6eb1cc | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100007af, 8) | — | — |
| stmt_304 | StmtNode | load | 0x6eb1cc | 152 |
| expr_305 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6eb1cc | 153 |
| expr_307 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6eb1cc | 154 |
| expr_309 | ExprNode | (unique, 0x10000357, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6eb1cc | 155 |
| expr_311 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6eb1cc | 156 |
| expr_313 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x1000035f, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6eb1cc | 157 |
| expr_315 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000036f, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6eb1cc | 158 |
| expr_317 | ExprNode | (unique, 0x100007af, 8) (unique, 0x10000357, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | store | 0x6eb1d0 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6eb1d0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000387, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6eb1d0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000397, 8) (unique, 0x10000387, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6eb1d0 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000397, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6eb1d4 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | load | 0x6eb1d8 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6eb1d8 | 165 |
| expr_331 | ExprNode | (unique, 0x100003af, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6eb1d8 | 166 |
| expr_333 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x100003af, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6eb1d8 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003bf, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6eb1dc | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_338 | StmtNode | load | 0x6eb1e0 | 169 |
| expr_339 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6eb1e0 | 170 |
| expr_341 | ExprNode | (unique, 0x100003d7, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6eb1e0 | 171 |
| expr_343 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x100003d7, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6eb1e0 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e7, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | store | 0x6eb1e4 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007b7, 8), (register, 0x5000, 4) | — | — |
| stmt_348 | StmtNode | store | 0x6eb1e4 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6eb1e4 | 175 |
| expr_351 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6eb1e4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000407, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6eb1e4 | 177 |
| expr_355 | ExprNode | (unique, 0x1000040f, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6eb1e4 | 178 |
| expr_357 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x1000040f, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6eb1e4 | 179 |
| expr_359 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000041f, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6eb1e4 | 180 |
| expr_361 | ExprNode | (unique, 0x100007b7, 8) (unique, 0x10000407, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6eb1e8 | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6eb1ec | 182 |
| expr_365 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6eb1ec | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6eb1f0 | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6eb1f4 | 185 |
| expr_371 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6eb1f4 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6eb1f8 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | store | 0x6eb1fc | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6eb1fc | 189 |
| expr_379 | ExprNode | (unique, 0x10000437, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6eb1fc | 190 |
| expr_381 | ExprNode | (unique, 0x10000447, 8) (unique, 0x10000437, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6eb1fc | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000447, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | store | 0x6eb200 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6eb200 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_388 | StmtNode | load | 0x6eb204 | 194 |
| expr_389 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6eb204 | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x6eb204 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_394 | StmtNode | load | 0x6eb20c | 197 |
| expr_395 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6eb20c | 198 |
| expr_397 | ExprNode | (unique, 0x1000047f, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6eb20c | 199 |
| expr_399 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x1000047f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_400 | StmtNode | assignment | 0x6eb20c | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000048f, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | call | 0x6eb210 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4008, 8) | — | — |
| stmt_404 | StmtNode | call | 0x6eb21c | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_406 | StmtNode | load | 0x6eb220 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6eb220 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6eb238 | 205 |
| expr_411 | ExprNode | (register, 0x5080, 4) (const, 0x3f4ccccd, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6eb240 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6eb244 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3f666666, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6eb248 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f8ccccd, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6eb24c | 209 |
| expr_419 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x6eb24c | 210 |
| expr_421 | ExprNode | None (ram, 0x6eb250, 1), (unique, 0x177b00, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x6eb24c | 211 |
| expr_423 | ExprNode | (unique, 0x10000959, 4) (register, 0x5020, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6eb24c | 212 |
| expr_425 | ExprNode | (unique, 0x1000095d, 4) (register, 0x5080, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6eb250 | 213 |
| expr_427 | ExprNode | (register, 0x5020, 4) (unique, 0x10000959, 4), (unique, 0x1000095d, 4) | — | — |
| stmt_428 | StmtNode | store | 0x6eb254 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6eb254 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_432 | StmtNode | store | 0x6eb258 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6eb258 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_436 | StmtNode | call | 0x6eb25c | 218 |
| expr_437 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_438 | StmtNode | load | 0x6eb260 | 219 |
| expr_439 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6eb260 | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_442 | StmtNode | call | 0x6eb268 | 221 |
| expr_443 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_444 | StmtNode | store | 0x6eb288 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007bf, 8), (unique, 0x100009db, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6eb288 | 223 |
| expr_447 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0x92bdc8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6eb288 | 224 |
| expr_449 | ExprNode | (unique, 0x100004bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6eb288 | 225 |
| expr_451 | ExprNode | (unique, 0x100007bf, 8) (unique, 0x100004bf, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6eb288 | 226 |
| expr_453 | ExprNode | (unique, 0x100009db, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_454 | StmtNode | store | 0x6eb28c | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007c7, 8), (unique, 0x100009e3, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6eb28c | 228 |
| expr_457 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6eb28c | 229 |
| expr_459 | ExprNode | (unique, 0x100004cf, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6eb28c | 230 |
| expr_461 | ExprNode | (unique, 0x100007c7, 8) (unique, 0x100004cf, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6eb28c | 231 |
| expr_463 | ExprNode | (unique, 0x100009e3, 8) (register, 0x4098, 8) | — | — |
| stmt_464 | StmtNode | load | 0x6eb294 | 232 |
| expr_465 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6eb294 | 233 |
| expr_467 | ExprNode | (unique, 0x100004d7, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6eb294 | 234 |
| expr_469 | ExprNode | (unique, 0x100004df, 8) (unique, 0x100004d7, 8), (const, 0x10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6eb0dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6eb0dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6eb0e4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6eb0e4 | if ((unique, 0x31600, 1)) goto (ram, 0x6eb124, 1) |  | (ram, 0x6eb124, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6eb0e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6eb0e8 | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6eb0e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000df, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6eb0ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 8 | 0x6eb0ec | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6eb0f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6eb0f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6eb0f4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x6eb100 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x3fc, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x3fc, 4) | inferred |
| 13 | 0x6eb100 | if ((unique, 0x2800, 1)) goto (ram, 0x6eb12c, 1) |  | (ram, 0x6eb12c, 1), (unique, 0x2800, 1) | inferred |
| 14 | 0x6eb104 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 15 | 0x6eb108 | if ((register, 0x108, 1)) goto (ram, 0x6eb174, 1) |  | (ram, 0x6eb174, 1), (register, 0x108, 1) | inferred |
| 16 | 0x6eb10c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 17 | 0x6eb110 | if ((register, 0x108, 1)) goto (ram, 0x6eb11c, 1) |  | (ram, 0x6eb11c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6eb114 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 19 | 0x6eb118 | if ((register, 0x108, 1)) goto (ram, 0x6eb2e0, 1) |  | (ram, 0x6eb2e0, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6eb11c | (register, 0x4008, 4) = copy((const, 0x3fc, 4)) | (register, 0x4008, 4) | (const, 0x3fc, 4) | inferred |
| 21 | 0x6eb120 | branch((ram, 0x6eb380, 1)) |  | (ram, 0x6eb380, 1) | inferred |
| 22 | 0x6eb12c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x3fc, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x3fc, 4) | exact |
| 23 | 0x6eb134 | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 24 | 0x6eb134 | if ((unique, 0x1d00, 1)) goto (ram, 0x6eb2e0, 1) |  | (ram, 0x6eb2e0, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x6eb138 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x6eb138 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000ff, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 27 | 0x6eb138 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ff, 8), (const, 0x2, 8) | inferred |
| 28 | 0x6eb13c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000af, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000af, 1), (const, 0x0, 1) | inferred |
| 29 | 0x6eb13c | if ((unique, 0x30c00, 1)) goto (ram, 0x6eb17c, 1) |  | (ram, 0x6eb17c, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x6eb13c | (unique, 0x100000ae, 1) = int_right((unique, 0x10000961, 1), (const, 0x5, 4)) | (unique, 0x100000ae, 1) | (unique, 0x10000961, 1), (const, 0x5, 4) | inferred |
| 31 | 0x6eb13c | (unique, 0x100000af, 1) = int_and((unique, 0x100000ae, 1), (const, 0x1, 1)) | (unique, 0x100000af, 1) | (unique, 0x100000ae, 1), (const, 0x1, 1) | inferred |
| 32 | 0x6eb13c | (unique, 0x10000961, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000961, 1) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x6eb144 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 34 | 0x6eb14c | (ram, 0x32b7f0, 8)((unique, 0x10000962, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000962, 8) | inferred |
| 35 | 0x6eb14c | (unique, 0x10000962, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000962, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x6eb15c | *((unique, 0x1000096a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000096a, 8), (const, 0x0, 2) | exact |
| 37 | 0x6eb15c | (unique, 0x100007f7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100007f7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 38 | 0x6eb15c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007f7, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007f7, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6eb15c | (unique, 0x1000096a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000096a, 8) | (unique, 0xbe00, 8) | inferred |
| 40 | 0x6eb160 | *((unique, 0x10000831, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000831, 8), (const, 0x0, 8) | exact |
| 41 | 0x6eb160 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6eb160 | (unique, 0x10000972, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000972, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6eb160 | (unique, 0x10000831, 8) = ptrsub((unique, 0x10000829, 8), (const, 0x0, 8)) | (unique, 0x10000831, 8) | (unique, 0x10000829, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6eb160 | (unique, 0x10000829, 8) = cast((unique, 0x10000972, 8)) | (unique, 0x10000829, 8) | (unique, 0x10000972, 8) | inferred |
| 45 | 0x6eb168 | *((unique, 0x1000078f, 8)) = (unique, 0x10000982, 8) |  | (const, 0x1b1, 4), (unique, 0x1000078f, 8), (unique, 0x10000982, 8) | exact |
| 46 | 0x6eb168 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 47 | 0x6eb168 | (unique, 0x1000097a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000097a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6eb168 | (unique, 0x1000078f, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x1000078f, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6eb168 | (unique, 0x1000012f, 8) = cast((unique, 0x1000097a, 8)) | (unique, 0x1000012f, 8) | (unique, 0x1000097a, 8) | inferred |
| 50 | 0x6eb168 | (unique, 0x10000982, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0x10000982, 8) | (unique, 0x100000cf, 8) | inferred |
| 51 | 0x6eb16c | *((unique, 0x1000013f, 8)) = (const, 0x64, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013f, 8), (const, 0x64, 4) | exact |
| 52 | 0x6eb16c | (unique, 0x1000080f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000080f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 53 | 0x6eb16c | (unique, 0x10000817, 8) = ptrsub((unique, 0x1000080f, 8), (const, 0x8, 8)) | (unique, 0x10000817, 8) | (unique, 0x1000080f, 8), (const, 0x8, 8) | inferred |
| 54 | 0x6eb16c | (unique, 0x10000992, 8) = (unique, 0x1000098a, 8) + (const, 0x4, 8) | (unique, 0x10000992, 8) | (unique, 0x1000098a, 8), (const, 0x4, 8) | exact |
| 55 | 0x6eb16c | (unique, 0x1000098a, 8) = cast((unique, 0x10000817, 8)) | (unique, 0x1000098a, 8) | (unique, 0x10000817, 8) | inferred |
| 56 | 0x6eb16c | (unique, 0x1000013f, 8) = cast((unique, 0x10000992, 8)) | (unique, 0x1000013f, 8) | (unique, 0x10000992, 8) | inferred |
| 57 | 0x6eb174 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x6eb174 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000015f, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 59 | 0x6eb174 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015f, 8), (const, 0x2, 8) | inferred |
| 60 | 0x6eb178 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b1, 1), (const, 0x0, 1) | inferred |
| 61 | 0x6eb178 | if ((unique, 0x30c00, 1)) goto (ram, 0x6eb2f4, 1) |  | (ram, 0x6eb2f4, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x6eb178 | (unique, 0x100000b0, 1) = int_right((unique, 0x1000099a, 1), (const, 0x5, 4)) | (unique, 0x100000b0, 1) | (unique, 0x1000099a, 1), (const, 0x5, 4) | inferred |
| 63 | 0x6eb178 | (unique, 0x100000b1, 1) = int_and((unique, 0x100000b0, 1), (const, 0x1, 1)) | (unique, 0x100000b1, 1) | (unique, 0x100000b0, 1), (const, 0x1, 1) | inferred |
| 64 | 0x6eb178 | (unique, 0x1000099a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000099a, 1) | (unique, 0x4a100, 1) | inferred |
| 65 | 0x6eb17c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6eb17c | (unique, 0x10000177, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6eb17c | (unique, 0x10000187, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6eb17c | (unique, 0x10000197, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6eb17c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000197, 8), (const, 0x18, 8) | inferred |
| 70 | 0x6eb180 | (unique, 0x100001af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6eb180 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6eb180 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6eb180 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001cf, 8), (const, 0x8, 8) | inferred |
| 74 | 0x6eb188 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 75 | 0x6eb18c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6eb190 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 77 | 0x6eb190 | (unique, 0x3b500, 8) = phi((unique, 0x10000949, 8), (unique, 0x10000951, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000949, 8), (unique, 0x10000951, 8) | inferred |
| 78 | 0x6eb190 | (unique, 0x10000949, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000949, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x6eb190 | (unique, 0x10000951, 8) = copy((unique, 0x100009cb, 8)) | (unique, 0x10000951, 8) | (unique, 0x100009cb, 8) | inferred |
| 80 | 0x6eb190 | (unique, 0x100009cb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009cb, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x6eb194 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x6eb194 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6eb194 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6eb194 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ff, 8), (const, 0x8, 8) | inferred |
| 85 | 0x6eb198 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 86 | 0x6eb198 | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 87 | 0x6eb198 | (unique, 0x10000227, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6eb198 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000227, 8), (const, 0x8, 8) | inferred |
| 89 | 0x6eb19c | (unique, 0x10000839, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000839, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6eb19c | (unique, 0x10000841, 8) = ptrsub((unique, 0x10000839, 8), (const, 0x0, 8)) | (unique, 0x10000841, 8) | (unique, 0x10000839, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6eb19c | (unique, 0x10000849, 8) = ptrsub((unique, 0x10000841, 8), (const, 0x0, 8)) | (unique, 0x10000849, 8) | (unique, 0x10000841, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6eb19c | (unique, 0x10000851, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000851, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6eb19c | (unique, 0x10000859, 8) = ptrsub((unique, 0x10000851, 8), (const, 0x0, 8)) | (unique, 0x10000859, 8) | (unique, 0x10000851, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6eb19c | (unique, 0x10000861, 8) = ptrsub((unique, 0x10000859, 8), (const, 0x4, 8)) | (unique, 0x10000861, 8) | (unique, 0x10000859, 8), (const, 0x4, 8) | inferred |
| 95 | 0x6eb19c | (unique, 0x10000869, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000869, 4) | (const, 0x1b1, 4), (unique, 0x10000849, 8) | exact |
| 96 | 0x6eb19c | (unique, 0x1000086d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000086d, 4) | (const, 0x1b1, 4), (unique, 0x10000861, 8) | exact |
| 97 | 0x6eb1a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x6eb1a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 99 | 0x6eb1a4 | *((unique, 0x10000881, 8)) = (unique, 0x10000869, 4) |  | (const, 0x1b1, 4), (unique, 0x10000881, 8), (unique, 0x10000869, 4) | exact |
| 100 | 0x6eb1a4 | (unique, 0x10000871, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000871, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 101 | 0x6eb1a4 | (unique, 0x10000879, 8) = ptrsub((unique, 0x10000871, 8), (const, 0x0, 8)) | (unique, 0x10000879, 8) | (unique, 0x10000871, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6eb1a4 | (unique, 0x10000881, 8) = ptrsub((unique, 0x10000879, 8), (const, 0x0, 8)) | (unique, 0x10000881, 8) | (unique, 0x10000879, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6eb1a4 | (unique, 0x10000889, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000889, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 104 | 0x6eb1a4 | (unique, 0x10000891, 8) = ptrsub((unique, 0x10000889, 8), (const, 0x0, 8)) | (unique, 0x10000891, 8) | (unique, 0x10000889, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6eb1a4 | (unique, 0x10000899, 8) = ptrsub((unique, 0x10000891, 8), (const, 0x4, 8)) | (unique, 0x10000899, 8) | (unique, 0x10000891, 8), (const, 0x4, 8) | inferred |
| 106 | 0x6eb1a4 | *((unique, 0x10000899, 8)) = (unique, 0x1000086d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000899, 8), (unique, 0x1000086d, 4) | exact |
| 107 | 0x6eb1a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x6eb1a8 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6eb1a8 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6eb1a8 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6eb1a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027f, 8), (const, 0x18, 8) | inferred |
| 112 | 0x6eb1ac | (unique, 0x10000297, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6eb1ac | (unique, 0x100002a7, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6eb1ac | (unique, 0x100002b7, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6eb1ac | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b7, 8), (const, 0x8, 8) | inferred |
| 116 | 0x6eb1b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000079f, 8) | exact |
| 117 | 0x6eb1b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 118 | 0x6eb1b0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 119 | 0x6eb1b0 | (unique, 0x100002d7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6eb1b0 | (unique, 0x100002df, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 121 | 0x6eb1b0 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6eb1b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002ef, 8), (const, 0x4, 8) | inferred |
| 123 | 0x6eb1b0 | (unique, 0x1000079f, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x1000079f, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6eb1b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 125 | 0x6eb1b8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6eb1bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 127 | 0x6eb1bc | (unique, 0x3b500, 8) = phi((unique, 0x10000939, 8), (unique, 0x10000941, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000939, 8), (unique, 0x10000941, 8) | inferred |
| 128 | 0x6eb1bc | (unique, 0x10000939, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000939, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x6eb1bc | (unique, 0x10000941, 8) = copy((unique, 0x100009d3, 8)) | (unique, 0x10000941, 8) | (unique, 0x100009d3, 8) | inferred |
| 130 | 0x6eb1bc | (unique, 0x100009d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009d3, 8) | (unique, 0x23700, 8) | inferred |
| 131 | 0x6eb1c0 | (unique, 0x100008a1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008a1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6eb1c0 | (unique, 0x100008a9, 8) = ptrsub((unique, 0x100008a1, 8), (const, 0x0, 8)) | (unique, 0x100008a9, 8) | (unique, 0x100008a1, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6eb1c0 | (unique, 0x100008b1, 8) = ptrsub((unique, 0x100008a9, 8), (const, 0x0, 8)) | (unique, 0x100008b1, 8) | (unique, 0x100008a9, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6eb1c0 | (unique, 0x100008b9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008b9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6eb1c0 | (unique, 0x100008c1, 8) = ptrsub((unique, 0x100008b9, 8), (const, 0x0, 8)) | (unique, 0x100008c1, 8) | (unique, 0x100008b9, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6eb1c0 | (unique, 0x100008c9, 8) = ptrsub((unique, 0x100008c1, 8), (const, 0x4, 8)) | (unique, 0x100008c9, 8) | (unique, 0x100008c1, 8), (const, 0x4, 8) | inferred |
| 137 | 0x6eb1c0 | (unique, 0x100008d1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100008d1, 4) | (const, 0x1b1, 4), (unique, 0x100008b1, 8) | exact |
| 138 | 0x6eb1c0 | (unique, 0x100008d5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100008d5, 4) | (const, 0x1b1, 4), (unique, 0x100008c9, 8) | exact |
| 139 | 0x6eb1c4 | *((unique, 0x100008e9, 8)) = (unique, 0x100008d1, 4) |  | (const, 0x1b1, 4), (unique, 0x100008e9, 8), (unique, 0x100008d1, 4) | exact |
| 140 | 0x6eb1c4 | (unique, 0x100008d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100008d9, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 141 | 0x6eb1c4 | (unique, 0x100008e1, 8) = ptrsub((unique, 0x100008d9, 8), (const, 0x0, 8)) | (unique, 0x100008e1, 8) | (unique, 0x100008d9, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6eb1c4 | (unique, 0x100008e9, 8) = ptrsub((unique, 0x100008e1, 8), (const, 0x0, 8)) | (unique, 0x100008e9, 8) | (unique, 0x100008e1, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6eb1c4 | (unique, 0x100008f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100008f1, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 144 | 0x6eb1c4 | (unique, 0x100008f9, 8) = ptrsub((unique, 0x100008f1, 8), (const, 0x0, 8)) | (unique, 0x100008f9, 8) | (unique, 0x100008f1, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6eb1c4 | (unique, 0x10000901, 8) = ptrsub((unique, 0x100008f9, 8), (const, 0x4, 8)) | (unique, 0x10000901, 8) | (unique, 0x100008f9, 8), (const, 0x4, 8) | inferred |
| 146 | 0x6eb1c4 | *((unique, 0x10000901, 8)) = (unique, 0x100008d5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000901, 8), (unique, 0x100008d5, 4) | exact |
| 147 | 0x6eb1c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x6eb1c8 | (unique, 0x10000327, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6eb1c8 | (unique, 0x10000337, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6eb1c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000337, 8), (const, 0x8, 8) | inferred |
| 151 | 0x6eb1cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007af, 8) | exact |
| 152 | 0x6eb1cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 153 | 0x6eb1cc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 154 | 0x6eb1cc | (unique, 0x10000357, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6eb1cc | (unique, 0x1000035f, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 156 | 0x6eb1cc | (unique, 0x1000036f, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0x1000035f, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6eb1cc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000036f, 8), (const, 0x4, 8) | inferred |
| 158 | 0x6eb1cc | (unique, 0x100007af, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 8)) | (unique, 0x100007af, 8) | (unique, 0x10000357, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6eb1d0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 160 | 0x6eb1d0 | (unique, 0x10000387, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000387, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 161 | 0x6eb1d0 | (unique, 0x10000397, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (unique, 0x10000387, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6eb1d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000397, 8), (const, 0x8, 8) | inferred |
| 163 | 0x6eb1d4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 164 | 0x6eb1d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x6eb1d8 | (unique, 0x100003af, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 166 | 0x6eb1d8 | (unique, 0x100003bf, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6eb1d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bf, 8), (const, 0x8, 8) | inferred |
| 168 | 0x6eb1dc | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 169 | 0x6eb1e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x6eb1e0 | (unique, 0x100003d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100003d7, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 171 | 0x6eb1e0 | (unique, 0x100003e7, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (unique, 0x100003d7, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6eb1e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e7, 8), (const, 0x8, 8) | inferred |
| 173 | 0x6eb1e4 | *((unique, 0x100007b7, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100007b7, 8), (register, 0x5000, 4) | exact |
| 174 | 0x6eb1e4 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 175 | 0x6eb1e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 176 | 0x6eb1e4 | (unique, 0x10000407, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6eb1e4 | (unique, 0x1000040f, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000040f, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 178 | 0x6eb1e4 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x1000040f, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6eb1e4 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000041f, 8), (const, 0x4, 8) | inferred |
| 180 | 0x6eb1e4 | (unique, 0x100007b7, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x100007b7, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6eb1e8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 182 | 0x6eb1ec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 183 | 0x6eb1ec | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 184 | 0x6eb1f0 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 185 | 0x6eb1f4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 186 | 0x6eb1f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 187 | 0x6eb1f8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 188 | 0x6eb1fc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 189 | 0x6eb1fc | (unique, 0x10000437, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000437, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 190 | 0x6eb1fc | (unique, 0x10000447, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (unique, 0x10000437, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6eb1fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000447, 8), (const, 0x8, 8) | inferred |
| 192 | 0x6eb200 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 193 | 0x6eb200 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 194 | 0x6eb204 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 195 | 0x6eb204 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 196 | 0x6eb204 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 197 | 0x6eb20c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x6eb20c | (unique, 0x1000047f, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000047f, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 199 | 0x6eb20c | (unique, 0x1000048f, 8) = ptradd((unique, 0x1000047f, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000048f, 8) | (unique, 0x1000047f, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 200 | 0x6eb20c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048f, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6eb210 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 202 | 0x6eb21c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 203 | 0x6eb220 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x6eb220 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 205 | 0x6eb238 | (register, 0x5080, 4) = copy((const, 0x3f4ccccd, 4)) | (register, 0x5080, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 206 | 0x6eb240 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 207 | 0x6eb244 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 208 | 0x6eb248 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f8ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f8ccccd, 4) | inferred |
| 209 | 0x6eb24c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f4ccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x3f4ccccd, 4) | inferred |
| 210 | 0x6eb24c | if ((unique, 0x177b00, 1)) goto (ram, 0x6eb250, 1) |  | (ram, 0x6eb250, 1), (unique, 0x177b00, 1) | inferred |
| 211 | 0x6eb24c | (unique, 0x10000959, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000959, 4) | (register, 0x5020, 4) | inferred |
| 212 | 0x6eb24c | (unique, 0x1000095d, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000095d, 4) | (register, 0x5080, 4) | inferred |
| 213 | 0x6eb250 | (register, 0x5020, 4) = phi((unique, 0x10000959, 4), (unique, 0x1000095d, 4)) | (register, 0x5020, 4) | (unique, 0x10000959, 4), (unique, 0x1000095d, 4) | inferred |
| 214 | 0x6eb254 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 215 | 0x6eb254 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 216 | 0x6eb258 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 217 | 0x6eb258 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 218 | 0x6eb25c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 219 | 0x6eb260 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x6eb260 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 221 | 0x6eb268 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 222 | 0x6eb288 | *((unique, 0x100007bf, 8)) = (unique, 0x100009db, 8) |  | (const, 0x1b1, 4), (unique, 0x100007bf, 8), (unique, 0x100009db, 8) | exact |
| 223 | 0x6eb288 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 224 | 0x6eb288 | (unique, 0x100004bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x6eb288 | (unique, 0x100007bf, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x0, 8)) | (unique, 0x100007bf, 8) | (unique, 0x100004bf, 8), (const, 0x0, 8) | inferred |
| 226 | 0x6eb288 | (unique, 0x100009db, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0x100009db, 8) | (unique, 0x100000bf, 8) | inferred |
| 227 | 0x6eb28c | *((unique, 0x100007c7, 8)) = (unique, 0x100009e3, 8) |  | (const, 0x1b1, 4), (unique, 0x100007c7, 8), (unique, 0x100009e3, 8) | exact |
| 228 | 0x6eb28c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 229 | 0x6eb28c | (unique, 0x100004cf, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 230 | 0x6eb28c | (unique, 0x100007c7, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x0, 8)) | (unique, 0x100007c7, 8) | (unique, 0x100004cf, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6eb28c | (unique, 0x100009e3, 8) = cast((register, 0x4098, 8)) | (unique, 0x100009e3, 8) | (register, 0x4098, 8) | inferred |
| 232 | 0x6eb294 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 233 | 0x6eb294 | (unique, 0x100004d7, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100004d7, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 234 | 0x6eb294 | (unique, 0x100004df, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x10, 8)) | (unique, 0x100004df, 8) | (unique, 0x100004d7, 8), (const, 0x10, 8) | inferred |
| 235 | 0x6eb294 | (unique, 0x100009f3, 8) = (unique, 0x100009eb, 8) + (const, 0x4, 8) | (unique, 0x100009f3, 8) | (unique, 0x100009eb, 8), (const, 0x4, 8) | exact |
| 236 | 0x6eb294 | (unique, 0x100009eb, 8) = cast((unique, 0x100004df, 8)) | (unique, 0x100009eb, 8) | (unique, 0x100004df, 8) | inferred |
| 237 | 0x6eb294 | (unique, 0xbc00, 8) = cast((unique, 0x100009f3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009f3, 8) | inferred |
| 238 | 0x6eb298 | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 239 | 0x6eb298 | (unique, 0x100004ef, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100004ef, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 240 | 0x6eb298 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x100004ef, 8), (const, 0x0, 8) | inferred |
| 241 | 0x6eb298 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f7, 8), (const, 0x8, 8) | inferred |
| 242 | 0x6eb2a4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 243 | 0x6eb2a8 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 244 | 0x6eb2ac | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 245 | 0x6eb2ac | (unique, 0x1000050f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000050f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 246 | 0x6eb2ac | (unique, 0x10000517, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x10, 8)) | (unique, 0x10000517, 8) | (unique, 0x1000050f, 8), (const, 0x10, 8) | inferred |
| 247 | 0x6eb2ac | (unique, 0x10000a03, 8) = (unique, 0x100009fb, 8) + (const, 0x4, 8) | (unique, 0x10000a03, 8) | (unique, 0x100009fb, 8), (const, 0x4, 8) | exact |
| 248 | 0x6eb2ac | (unique, 0x100009fb, 8) = cast((unique, 0x10000517, 8)) | (unique, 0x100009fb, 8) | (unique, 0x10000517, 8) | inferred |
| 249 | 0x6eb2ac | (unique, 0xbc00, 8) = cast((unique, 0x10000a03, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a03, 8) | inferred |
| 250 | 0x6eb2b8 | *((unique, 0xc200, 8)) = (unique, 0x10000a0b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000a0b, 8) | exact |
| 251 | 0x6eb2b8 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 252 | 0x6eb2b8 | (unique, 0x10000527, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000527, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 253 | 0x6eb2b8 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x10000527, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x10000527, 8), (const, 0x0, 8) | inferred |
| 254 | 0x6eb2b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000052f, 8), (const, 0x8, 8) | inferred |
| 255 | 0x6eb2b8 | (unique, 0x10000a0b, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x10000a0b, 8) | (unique, 0x100000c7, 8) | inferred |
| 256 | 0x6eb2bc | *((unique, 0x10000a13, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a13, 8), (const, 0x0, 2) | exact |
| 257 | 0x6eb2bc | (unique, 0x10000547, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000547, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 258 | 0x6eb2bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000547, 8), (const, 0x10, 8) | inferred |
| 259 | 0x6eb2bc | (unique, 0x10000a13, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000a13, 8) | (unique, 0xbe00, 8) | inferred |
| 260 | 0x6eb2c0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 261 | 0x6eb2c0 | (unique, 0x10000557, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000557, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 262 | 0x6eb2c0 | (unique, 0x1000055f, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x0, 8)) | (unique, 0x1000055f, 8) | (unique, 0x10000557, 8), (const, 0x0, 8) | inferred |
| 263 | 0x6eb2c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000055f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055f, 8), (const, 0x8, 8) | inferred |
| 264 | 0x6eb2c4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 265 | 0x6eb2c4 | (unique, 0x10000577, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000577, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 266 | 0x6eb2c4 | (unique, 0x1000057f, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x0, 8)) | (unique, 0x1000057f, 8) | (unique, 0x10000577, 8), (const, 0x0, 8) | inferred |
| 267 | 0x6eb2c4 | (unique, 0x1000058f, 8) = ptrsub((unique, 0x1000057f, 8), (const, 0x0, 8)) | (unique, 0x1000058f, 8) | (unique, 0x1000057f, 8), (const, 0x0, 8) | inferred |
| 268 | 0x6eb2c4 | (unique, 0x10000a23, 8) = (unique, 0x10000a1b, 8) + (const, 0x4, 8) | (unique, 0x10000a23, 8) | (unique, 0x10000a1b, 8), (const, 0x4, 8) | exact |
| 269 | 0x6eb2c4 | (unique, 0x10000a1b, 8) = cast((unique, 0x1000058f, 8)) | (unique, 0x10000a1b, 8) | (unique, 0x1000058f, 8) | inferred |
| 270 | 0x6eb2c4 | (unique, 0xbe00, 8) = cast((unique, 0x10000a23, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a23, 8) | inferred |
| 271 | 0x6eb2c8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 272 | 0x6eb2c8 | (unique, 0x1000059f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000059f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 273 | 0x6eb2c8 | (unique, 0x100005a7, 8) = ptrsub((unique, 0x1000059f, 8), (const, 0x10, 8)) | (unique, 0x100005a7, 8) | (unique, 0x1000059f, 8), (const, 0x10, 8) | inferred |
| 274 | 0x6eb2c8 | (unique, 0x10000a33, 8) = (unique, 0x10000a2b, 8) + (const, 0x4, 8) | (unique, 0x10000a33, 8) | (unique, 0x10000a2b, 8), (const, 0x4, 8) | exact |
| 275 | 0x6eb2c8 | (unique, 0x10000a2b, 8) = cast((unique, 0x100005a7, 8)) | (unique, 0x10000a2b, 8) | (unique, 0x100005a7, 8) | inferred |
| 276 | 0x6eb2c8 | (unique, 0xcb00, 8) = cast((unique, 0x10000a33, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000a33, 8) | inferred |
| 277 | 0x6eb2cc | *((unique, 0x100007cf, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x100007cf, 8), (const, 0x4000000000000... | exact |
| 278 | 0x6eb2cc | *((unique, 0xcb00, 8)) = (const, 0x400000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | exact |
| 279 | 0x6eb2cc | (unique, 0x100005b7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100005b7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 280 | 0x6eb2cc | (unique, 0xcb00, 8) = ptrsub((unique, 0x100005b7, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005b7, 8), (const, 0x10, 8) | inferred |
| 281 | 0x6eb2cc | (unique, 0x100005c7, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 282 | 0x6eb2cc | (unique, 0x1000006b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 283 | 0x6eb2cc | (unique, 0x100007cf, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x0, 8)) | (unique, 0x100007cf, 8) | (unique, 0x100005c7, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6eb2d0 | *((unique, 0x10000a3b, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a3b, 8), (const, 0x6, 4) | exact |
| 285 | 0x6eb2d0 | (unique, 0x100005d7, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100005d7, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 286 | 0x6eb2d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d7, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d7, 8), (const, 0x10, 8) | inferred |
| 287 | 0x6eb2d0 | (unique, 0x10000a3b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000a3b, 8) | (unique, 0xc000, 8) | inferred |
| 288 | 0x6eb2d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 289 | 0x6eb2d4 | if ((unique, 0x31600, 1)) goto (ram, 0x6eb2e0, 1) |  | (ram, 0x6eb2e0, 1), (unique, 0x31600, 1) | inferred |
| 290 | 0x6eb2dc | (ram, 0x325aa0, 8)((unique, 0x10000a43, 8), (unique, 0x10000a4b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000a43, 8), (unique, 0x10000a4b, 8) | inferred |
| 291 | 0x6eb2dc | (unique, 0x10000a43, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000a43, 8) | (register, 0x4098, 8) | inferred |
| 292 | 0x6eb2dc | (unique, 0x10000a4b, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000a4b, 8) | (register, 0x4008, 8) | inferred |
| 293 | 0x6eb2e8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 294 | 0x6eb2e8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 295 | 0x6eb2e8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 296 | 0x6eb2e8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 297 | 0x6eb2e8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 298 | 0x6eb2f0 | return (unique, 0x10000a53, 8) |  | (const, 0x0, 8), (unique, 0x10000a53, 8) | inferred |
| 299 | 0x6eb2f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 300 | 0x6eb2f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 301 | 0x6eb2f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 302 | 0x6eb2f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 303 | 0x6eb2f0 | (unique, 0x10000a53, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000a53, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 304 | 0x6eb2f4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 305 | 0x6eb2f4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 306 | 0x6eb2f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 307 | 0x6eb300 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x6eb300 | (unique, 0x100005ff, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100005ff, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 309 | 0x6eb300 | (unique, 0x1000060f, 8) = ptradd((unique, 0x100005ff, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000060f, 8) | (unique, 0x100005ff, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 310 | 0x6eb300 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000060f, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060f, 8), (const, 0x0, 8) | inferred |
| 311 | 0x6eb304 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 312 | 0x6eb310 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 313 | 0x6eb314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x6eb314 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 315 | 0x6eb318 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x6eb318 | (unique, 0x10000627, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000627, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 317 | 0x6eb318 | (unique, 0x10000637, 8) = ptrsub((unique, 0x10000627, 8), (const, 0x0, 8)) | (unique, 0x10000637, 8) | (unique, 0x10000627, 8), (const, 0x0, 8) | inferred |
| 318 | 0x6eb318 | (unique, 0x10000647, 8) = ptrsub((unique, 0x10000637, 8), (const, 0x0, 8)) | (unique, 0x10000647, 8) | (unique, 0x10000637, 8), (const, 0x0, 8) | inferred |
| 319 | 0x6eb318 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000647, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000647, 8), (const, 0x18, 8) | inferred |
| 320 | 0x6eb31c | (unique, 0x1000065f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000065f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 321 | 0x6eb31c | (unique, 0x1000066f, 8) = ptrsub((unique, 0x1000065f, 8), (const, 0x0, 8)) | (unique, 0x1000066f, 8) | (unique, 0x1000065f, 8), (const, 0x0, 8) | inferred |
| 322 | 0x6eb31c | (unique, 0x1000067f, 8) = ptrsub((unique, 0x1000066f, 8), (const, 0x0, 8)) | (unique, 0x1000067f, 8) | (unique, 0x1000066f, 8), (const, 0x0, 8) | inferred |
| 323 | 0x6eb31c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000067f, 8), (const, 0x8, 8) | inferred |
| 324 | 0x6eb320 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x6eb320 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 326 | 0x6eb324 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x6eb324 | (unique, 0x1000069f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000069f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 328 | 0x6eb324 | (unique, 0x100006af, 8) = ptrsub((unique, 0x1000069f, 8), (const, 0x0, 8)) | (unique, 0x100006af, 8) | (unique, 0x1000069f, 8), (const, 0x0, 8) | inferred |
| 329 | 0x6eb324 | (unique, 0x100006bf, 8) = ptrsub((unique, 0x100006af, 8), (const, 0x0, 8)) | (unique, 0x100006bf, 8) | (unique, 0x100006af, 8), (const, 0x0, 8) | inferred |
| 330 | 0x6eb324 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006bf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006bf, 8), (const, 0x18, 8) | inferred |
| 331 | 0x6eb328 | (unique, 0x100006d7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006d7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 332 | 0x6eb328 | (unique, 0x100006e7, 8) = ptrsub((unique, 0x100006d7, 8), (const, 0x0, 8)) | (unique, 0x100006e7, 8) | (unique, 0x100006d7, 8), (const, 0x0, 8) | inferred |
| 333 | 0x6eb328 | (unique, 0x100006f7, 8) = ptrsub((unique, 0x100006e7, 8), (const, 0x0, 8)) | (unique, 0x100006f7, 8) | (unique, 0x100006e7, 8), (const, 0x0, 8) | inferred |
| 334 | 0x6eb328 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006f7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006f7, 8), (const, 0x8, 8) | inferred |
| 335 | 0x6eb32c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 336 | 0x6eb330 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 337 | 0x6eb334 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 338 | 0x6eb334 | (unique, 0x3b500, 8) = phi((unique, 0x10000929, 8), (unique, 0x10000931, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000929, 8), (unique, 0x10000931, 8) | inferred |
| 339 | 0x6eb334 | (unique, 0x10000929, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000929, 8) | (unique, 0x23700, 8) | inferred |
| 340 | 0x6eb334 | (unique, 0x10000931, 8) = copy((unique, 0x1000099b, 8)) | (unique, 0x10000931, 8) | (unique, 0x1000099b, 8) | inferred |
| 341 | 0x6eb334 | (unique, 0x1000099b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000099b, 8) | (unique, 0x23700, 8) | inferred |
| 342 | 0x6eb338 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 343 | 0x6eb33c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 344 | 0x6eb340 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 345 | 0x6eb340 | (unique, 0x3b500, 8) = phi((unique, 0x10000919, 8), (unique, 0x10000921, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000919, 8), (unique, 0x10000921, 8) | inferred |
| 346 | 0x6eb340 | (unique, 0x10000919, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000919, 8) | (unique, 0x23700, 8) | inferred |
| 347 | 0x6eb340 | (unique, 0x10000921, 8) = copy((unique, 0x100009a3, 8)) | (unique, 0x10000921, 8) | (unique, 0x100009a3, 8) | inferred |
| 348 | 0x6eb340 | (unique, 0x100009a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009a3, 8) | (unique, 0x23700, 8) | inferred |
| 349 | 0x6eb344 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100009ab, 8) | exact |
| 350 | 0x6eb344 | (unique, 0x1000071f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000071f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 351 | 0x6eb344 | (unique, 0x1000072f, 8) = ptrsub((unique, 0x1000071f, 8), (const, 0x0, 8)) | (unique, 0x1000072f, 8) | (unique, 0x1000071f, 8), (const, 0x0, 8) | inferred |
| 352 | 0x6eb344 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000072f, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000072f, 8), (const, 0x4, 8) | inferred |
| 353 | 0x6eb344 | (unique, 0x100009ab, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100009ab, 8) | (unique, 0xcb00, 8) | inferred |
| 354 | 0x6eb348 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100009b3, 8) | exact |
| 355 | 0x6eb348 | (unique, 0x10000747, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000747, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 356 | 0x6eb348 | (unique, 0x10000757, 8) = ptrsub((unique, 0x10000747, 8), (const, 0x0, 8)) | (unique, 0x10000757, 8) | (unique, 0x10000747, 8), (const, 0x0, 8) | inferred |
| 357 | 0x6eb348 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000757, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000757, 8), (const, 0x4, 8) | inferred |
| 358 | 0x6eb348 | (unique, 0x100009b3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100009b3, 8) | (unique, 0xcb00, 8) | inferred |
| 359 | 0x6eb34c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007e7, 8) | exact |
| 360 | 0x6eb34c | (unique, 0x1000076f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000076f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 361 | 0x6eb34c | (unique, 0x100007d7, 8) = ptrsub((unique, 0x1000076f, 8), (const, 0x0, 8)) | (unique, 0x100007d7, 8) | (unique, 0x1000076f, 8), (const, 0x0, 8) | inferred |
| 362 | 0x6eb34c | (unique, 0x100007e7, 8) = ptrsub((unique, 0x100007d7, 8), (const, 0x0, 8)) | (unique, 0x100007e7, 8) | (unique, 0x100007d7, 8), (const, 0x0, 8) | inferred |
| 363 | 0x6eb350 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007ef, 8) | exact |
| 364 | 0x6eb350 | (unique, 0x10000777, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000777, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 365 | 0x6eb350 | (unique, 0x100007df, 8) = ptrsub((unique, 0x10000777, 8), (const, 0x0, 8)) | (unique, 0x100007df, 8) | (unique, 0x10000777, 8), (const, 0x0, 8) | inferred |
| 366 | 0x6eb350 | (unique, 0x100007ef, 8) = ptrsub((unique, 0x100007df, 8), (const, 0x0, 8)) | (unique, 0x100007ef, 8) | (unique, 0x100007df, 8), (const, 0x0, 8) | inferred |
| 367 | 0x6eb358 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 368 | 0x6eb358 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 369 | 0x6eb358 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 370 | 0x6eb358 | (register, 0x5024, 4) = subpiece((unique, 0x10000909, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000909, 8), (const, 0x0, 4) | inferred |
| 371 | 0x6eb358 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 372 | 0x6eb358 | (register, 0x5064, 4) = subpiece((unique, 0x10000911, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000911, 8), (const, 0x0, 4) | inferred |
| 373 | 0x6eb358 | (unique, 0x10000909, 8) = int_right((unique, 0x100009bb, 8), (const, 0x20, 4)) | (unique, 0x10000909, 8) | (unique, 0x100009bb, 8), (const, 0x20, 4) | inferred |
| 374 | 0x6eb358 | (unique, 0x10000911, 8) = int_right((unique, 0x100009c3, 8), (const, 0x20, 4)) | (unique, 0x10000911, 8) | (unique, 0x100009c3, 8), (const, 0x20, 4) | inferred |
| 375 | 0x6eb358 | (unique, 0x100009bb, 8) = cast((register, 0x5020, 8)) | (unique, 0x100009bb, 8) | (register, 0x5020, 8) | inferred |
| 376 | 0x6eb358 | (unique, 0x100009c3, 8) = cast((register, 0x5060, 8)) | (unique, 0x100009c3, 8) | (register, 0x5060, 8) | inferred |
| 377 | 0x6eb35c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 378 | 0x6eb35c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 379 | 0x6eb360 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 380 | 0x6eb364 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 381 | 0x6eb364 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 382 | 0x6eb36c | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 383 | 0x6eb370 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 384 | 0x6eb374 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 385 | 0x6eb378 | (register, 0x4048, 4) = copy((const, 0x3fc, 4)) | (register, 0x4048, 4) | (const, 0x3fc, 4) | inferred |
| 386 | 0x6eb37c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 387 | 0x6eb37c | (register, 0x4040, 4) = copy((const, 0xca, 4)) | (register, 0x4040, 4) | (const, 0xca, 4) | inferred |
| 388 | 0x6eb380 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 389 | 0x6eb394 | (register, 0x4000, 8) = (ram, 0x6eb490, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6eb490, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 390 | 0x6eb394 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x6eb0c8\n0x6eb0e4"]
    BB1["Block 1\n0x6eb124\n0x6eb2f0"]
    BB2["Block 2\n0x6eb0e8\n0x6eb100"]
    BB3["Block 3\n0x6eb12c\n0x6eb134"]
    BB4["Block 4\n0x6eb2e0\n0x6eb2f0"]
    BB5["Block 5\n0x6eb138\n0x6eb13c"]
    BB6["Block 6\n0x6eb140\n0x6eb2f0"]
    BB7["Block 7\n0x6eb104\n0x6eb108"]
    BB8["Block 8\n0x6eb10c\n0x6eb110"]
    BB9["Block 9\n0x6eb114\n0x6eb118"]
    BB10["Block 10\n0x6eb2e0\n0x6eb2f0"]
    BB11["Block 11\n0x6eb11c\n0x6eb120"]
    BB12["Block 12\n0x6eb174\n0x6eb178"]
    BB13["Block 13\n0x6eb2f4\n0x6eb334"]
    BB14["Block 14\n0x6eb334\n0x6eb334"]
    BB15["Block 15\n0x6eb334\n0x6eb340"]
    BB16["Block 16\n0x6eb340\n0x6eb340"]
    BB17["Block 17\n0x6eb340\n0x6eb37c"]
    BB18["Block 18\n0x6eb37c\n0x6eb37c"]
    BB19["Block 19\n0x6eb380\n0x6eb394"]
    BB20["Block 20\n0x6eb17c\n0x6eb190"]
    BB21["Block 21\n0x6eb190\n0x6eb190"]
    BB22["Block 22\n0x6eb190\n0x6eb1bc"]
    BB23["Block 23\n0x6eb1bc\n0x6eb1bc"]
    BB24["Block 24\n0x6eb1bc\n0x6eb24c"]
    BB25["Block 25\n0x6eb24c\n0x6eb24c"]
    BB26["Block 26\n0x6eb250\n0x6eb2d4"]
    BB27["Block 27\n0x6eb2d8\n0x6eb2dc"]
    BB28["Block 28\n0x6eb2e0\n0x6eb2f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB28
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB28
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eb0c8 | 0x6eb0e4 | 0 | 2 |
| 1 | 0x6eb124 | 0x6eb2f0 | 1 | 0 |
| 2 | 0x6eb0e8 | 0x6eb100 | 1 | 2 |
| 3 | 0x6eb12c | 0x6eb134 | 1 | 2 |
| 4 | 0x6eb2e0 | 0x6eb2f0 | 1 | 0 |
| 5 | 0x6eb138 | 0x6eb13c | 1 | 2 |
| 6 | 0x6eb140 | 0x6eb2f0 | 1 | 0 |
| 7 | 0x6eb104 | 0x6eb108 | 1 | 2 |
| 8 | 0x6eb10c | 0x6eb110 | 1 | 2 |
| 9 | 0x6eb114 | 0x6eb118 | 1 | 2 |
| 10 | 0x6eb2e0 | 0x6eb2f0 | 1 | 0 |
| 11 | 0x6eb11c | 0x6eb120 | 2 | 1 |
| 12 | 0x6eb174 | 0x6eb178 | 1 | 2 |
| 13 | 0x6eb2f4 | 0x6eb334 | 1 | 2 |
| 14 | 0x6eb334 | 0x6eb334 | 1 | 1 |
| 15 | 0x6eb334 | 0x6eb340 | 2 | 2 |
| 16 | 0x6eb340 | 0x6eb340 | 1 | 1 |
| 17 | 0x6eb340 | 0x6eb37c | 2 | 2 |
| 18 | 0x6eb37c | 0x6eb37c | 1 | 1 |
| 19 | 0x6eb380 | 0x6eb394 | 3 | 0 |
| 20 | 0x6eb17c | 0x6eb190 | 2 | 2 |
| 21 | 0x6eb190 | 0x6eb190 | 1 | 1 |
| 22 | 0x6eb190 | 0x6eb1bc | 2 | 2 |
| 23 | 0x6eb1bc | 0x6eb1bc | 1 | 1 |
| 24 | 0x6eb1bc | 0x6eb24c | 2 | 2 |
| 25 | 0x6eb24c | 0x6eb24c | 1 | 1 |
| 26 | 0x6eb250 | 0x6eb2d4 | 2 | 2 |
| 27 | 0x6eb2d8 | 0x6eb2dc | 1 | 1 |
| 28 | 0x6eb2e0 | 0x6eb2f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6eb0c8\n0x6eb0e7"]
    BB1["Block 1\n0x6eb0e8\n0x6eb103"]
    BB2["Block 2\n0x6eb104\n0x6eb10b"]
    BB3["Block 3\n0x6eb10c\n0x6eb113"]
    BB4["Block 4\n0x6eb114\n0x6eb11b"]
    BB5["Block 5\n0x6eb11c\n0x6eb123"]
    BB6["Block 6\n0x6eb124\n0x6eb12b"]
    BB7["Block 7\n0x6eb12c\n0x6eb137"]
    BB8["Block 8\n0x6eb138\n0x6eb13f"]
    BB9["Block 9\n0x6eb140\n0x6eb173"]
    BB10["Block 10\n0x6eb174\n0x6eb17b"]
    BB11["Block 11\n0x6eb17c\n0x6eb2d7"]
    BB12["Block 12\n0x6eb2d8\n0x6eb2df"]
    BB13["Block 13\n0x6eb2e0\n0x6eb2f3"]
    BB14["Block 14\n0x6eb2f4\n0x6eb37f"]
    BB15["Block 15\n0x6eb380\n0x6eb397"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB15
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6eb0c8 | 0x6eb0e7 | 8 |
| 1 | 0x6eb0e8 | 0x6eb103 | 7 |
| 2 | 0x6eb104 | 0x6eb10b | 2 |
| 3 | 0x6eb10c | 0x6eb113 | 2 |
| 4 | 0x6eb114 | 0x6eb11b | 2 |
| 5 | 0x6eb11c | 0x6eb123 | 2 |
| 6 | 0x6eb124 | 0x6eb12b | 2 |
| 7 | 0x6eb12c | 0x6eb137 | 3 |
| 8 | 0x6eb138 | 0x6eb13f | 2 |
| 9 | 0x6eb140 | 0x6eb173 | 13 |
| 10 | 0x6eb174 | 0x6eb17b | 2 |
| 11 | 0x6eb17c | 0x6eb2d7 | 87 |
| 12 | 0x6eb2d8 | 0x6eb2df | 2 |
| 13 | 0x6eb2e0 | 0x6eb2f3 | 5 |
| 14 | 0x6eb2f4 | 0x6eb37f | 35 |
| 15 | 0x6eb380 | 0x6eb397 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 11 |
| 7 | 12 |
| 12 | 13 |
| 17 | 18 |
| 2 | 20 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDestroyCarArmed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000096a, 8) |
| global_write | addr: (unique, 0x10000831, 8) |
| global_write | addr: (unique, 0x1000078f, 8) |
| global_write | addr: (unique, 0x1000013f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000881, 8) |
| global_write | addr: (unique, 0x10000899, 8) |
| global_write | addr: (unique, 0x100008e9, 8) |
| global_write | addr: (unique, 0x10000901, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007b7, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100007bf, 8) |
| global_write | addr: (unique, 0x100007c7, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000a13, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    CreateNextSubTask -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CreateNextSubTask -->|"call"| GetWeaponInfo_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    CreateNextSubTask -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CreateNextSubTask -->|"call"| GetWeaponInfo_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6eb0f4` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6eb144` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6eb14c` | No | Yes | CTaskSimple |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6eb210` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6eb21c` | No | Yes | GetWeaponInfo |
| `operator_new` | `CTask` | `0x32c460` | `0x6eb25c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6eb268` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6eb2dc` | No | Yes | RegisterReference |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6eb304` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6eb310` | No | Yes | GetWeaponInfo |
| `CreateSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb490` | `0x6eb394` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f170` | — | — | INDIRECTION | No | Yes |
| `0x8ec158` | — | — | DATA | No | Yes |
| `0x934018` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexDestroyCarArmed::CreateNextSubTask | CTaskComplexDestroyCarArmed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDestroyCarArmed`

```mermaid
classDiagram
    class CTaskComplexDestroyCarArmed {
        CTaskComplex super_CTaskComplex
        bool m_bNewTarget
        CVehicle * m_pTargetVehicle
        CVector m_vecAttackerPos
        CVector m_vecTargetPos
        CTaskComplexDestroyCarArmed()
        virtual ~CTaskComplexDestroyCarArmed()
        virtual ~CTaskComplexDestroyCarArmed()
        virtual MakeAbortable()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933fb8`
