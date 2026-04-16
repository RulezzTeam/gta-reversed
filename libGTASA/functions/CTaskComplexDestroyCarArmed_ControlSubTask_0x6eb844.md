# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexDestroyCarArmed::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eb844` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexDestroyCarArmed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDestroyCarArmed` |
| **Class** | `CTaskComplexDestroyCarArmed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 168 |
| **Body Range** | `0x6eb844` .. `0x6ebae3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9575
DWARF DIE: eb8f6e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexDestroyCarArmed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6eb844
 * Qualified namespace: CTaskComplexDestroyCarArmed
 * Class / struct (namespace): CTaskComplexDestroyCarArmed
 * Signature: CTask * ControlSubTask(CTaskComplexDestroyCarArmed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: CreateSubTask @ 0x6eb490 | CTaskComplexDestroyCarArmed
 * TYPE: float | float
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CTaskComplexDestroyCarArmed * | CTaskComplexDestroyCarArmed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9575
   DWARF DIE: eb8f6e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexDestroyCarArmed * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexDestroyCarArmed::ControlSubTask(CTaskComplexDestroyCarArmed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  eWeaponType eVar2;
  RwReal RVar3;
  int8 iVar4;
  uint uVar5;
  int iVar6;
  CWeaponInfo *pCVar7;
  CMatrix *pCVar8;
  CVehicle *pCVar9;
  CTask *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: CTask * pNewSubtask@[???] */
  if (this->m_pTargetVehicle == (CVehicle *)0x0) {
    return (CTask *)0x0;
  }
  if (this->m_bNewTarget != false) {
                    /* WARNING: Could not recover jumptable at 0x006eb888. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
    return (CTask *)(ulong)uVar5;
  }
  if (this->m_pTargetVehicle->m_nHealth <= 0.0) {
    return (CTask *)0x0;
  }
  pCVar10 = (this->super_CTaskComplex).m_pSubTask;
  iVar6 = (*pCVar10->_vptr_CTask[5])(pCVar10);
  if (iVar6 == 0x38b) {
                    /* Begin: inline void
                       CalculateSearchPositionAndRanges(CTaskComplexDestroyCarArmed * this, CPed *
                       pPed)
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar8->tx;
    }
    (this->m_vecAttackerPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
    RVar3 = (pCVar1->m_translate).super_RwV3d.y;
    pCVar9 = this->m_pTargetVehicle;
    (this->m_vecAttackerPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
    (this->m_vecAttackerPos).super_RwV3d.y = RVar3;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar12 = (this->m_vecAttackerPos).super_RwV3d.x;
    fVar13 = (this->m_vecAttackerPos).super_RwV3d.y;
    pCVar1 = &(pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar8->tx;
    }
    RVar3 = (pCVar1->m_translate).super_RwV3d.y;
    (this->m_vecTargetPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
    (this->m_vecTargetPos).super_RwV3d.y = RVar3;
    fVar11 = (this->m_vecTargetPos).super_RwV3d.x;
    fVar14 = (this->m_vecTargetPos).super_RwV3d.y;
    (this->m_vecTargetPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
    fVar11 = fVar11 - fVar12;
    fVar12 = (this->m_vecAttackerPos).super_RwV3d.z;
    fVar14 = fVar14 - fVar13;
    fVar13 = (this->m_vecTargetPos).super_RwV3d.z;
    (this->m_vecToTarget).super_RwV3d.x = fVar11;
    (this->m_vecToTarget).super_RwV3d.y = fVar14;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar13 = fVar13 - fVar12;
    (this->m_vecToTarget).super_RwV3d.z = fVar13;
    this->m_fDistanceToTarget = SQRT(fVar14 * fVar14 + fVar11 * fVar11 + fVar13 * fVar13);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    eVar2 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
    iVar4 = CPed::GetWeaponSkill(pPed);
    pCVar7 = CWeaponInfo::GetWeaponInfo(eVar2,iVar4);
                    /* Begin: inline float GetWeaponRange(CWeaponInfo * this) */
    fVar13 = pCVar7->m_fWeaponRange * 0.5;
    fVar12 = fVar13 * 0.9;
    fVar13 = fVar13 * 1.1;
    if (fVar12 <= 0.8) {
      fVar12 = 0.8;
    }
    this->m_fArriveRange = fVar12;
    this->m_fAttackRange = fVar13;
    if (this->m_fDistanceToTarget < fVar13) goto LAB_006ebabc;
  }
  else {
    if (iVar6 != 0x387) {
      return pCVar10;
    }
                    /* Begin: inline void
                       CalculateSearchPositionAndRanges(CTaskComplexDestroyCarArmed * this, CPed *
                       pPed)
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar8->tx;
    }
    (this->m_vecAttackerPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
    RVar3 = (pCVar1->m_translate).super_RwV3d.y;
    pCVar9 = this->m_pTargetVehicle;
    (this->m_vecAttackerPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
    (this->m_vecAttackerPos).super_RwV3d.y = RVar3;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar12 = (this->m_vecAttackerPos).super_RwV3d.x;
    fVar13 = (this->m_vecAttackerPos).super_RwV3d.y;
    pCVar1 = &(pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar8->tx;
    }
    RVar3 = (pCVar1->m_translate).super_RwV3d.y;
    (this->m_vecTargetPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
    (this->m_vecTargetPos).super_RwV3d.y = RVar3;
    fVar11 = (this->m_vecTargetPos).super_RwV3d.x;
    fVar14 = (this->m_vecTargetPos).super_RwV3d.y;
    (this->m_vecTargetPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
    fVar11 = fVar11 - fVar12;
    fVar12 = (this->m_vecAttackerPos).super_RwV3d.z;
    fVar14 = fVar14 - fVar13;
    fVar13 = (this->m_vecTargetPos).super_RwV3d.z;
    (this->m_vecToTarget).super_RwV3d.x = fVar11;
    (this->m_vecToTarget).super_RwV3d.y = fVar14;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar13 = fVar13 - fVar12;
    (this->m_vecToTarget).super_RwV3d.z = fVar13;
    this->m_fDistanceToTarget = SQRT(fVar14 * fVar14 + fVar11 * fVar11 + fVar13 * fVar13);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    eVar2 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
    iVar4 = CPed::GetWeaponSkill(pPed);
    pCVar7 = CWeaponInfo::GetWeaponInfo(eVar2,iVar4);
                    /* Begin: inline float GetWeaponRange(CWeaponInfo * this) */
    fVar13 = pCVar7->m_fWeaponRange * 0.5;
    fVar12 = fVar13 * 0.9;
    fVar13 = fVar13 * 1.1;
    if (fVar12 <= 0.8) {
      fVar12 = 0.8;
    }
    this->m_fArriveRange = fVar12;
    this->m_fAttackRange = fVar13;
    if ((this->m_fDistanceToTarget < fVar13) ||
       (this->m_fDistanceToTarget < this->m_fDistanceToAttackPoint)) goto LAB_006ebabc;
  }
  if (((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) == 0) {
    return pCVar10;
  }
LAB_006ebabc:
  CPed::SetMoveState(pPed,PEDMOVE_STILL);
  pCVar10 = CreateSubTask(this,0x3fc,pPed);
  return pCVar10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eb858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6eb858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6eb860` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6eb860` | **CBRANCH** | `` | `(ram, 0x6eb9bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6eb864` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6eb864` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6eb868` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x6eb868` | **CBRANCH** | `` | `(ram, 0x6eb88c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6eb86c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000676, 8)` | Load value from memory address |
| 9 | `0x6eb86c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6eb86c` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6eb86c` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x10000436, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6eb87c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x6eb87c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6eb888` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x6eb888` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 16 | `0x6eb888` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 17 | `0x6eb888` | **INT_ZEXT** | `(unique, 0x100009e9, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x6eb888` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009e9, 8)` | Type cast without changing bit representation |
| 19 | `0x6eb88c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x6eb88c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6eb894` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 22 | `0x6eb894` | **CBRANCH** | `` | `(ram, 0x6eb9bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6eb898` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6eb898` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6eb898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6eb89c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 27 | `0x6eb89c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6eb8a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6eb8a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6eb8a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x6eb8ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 32 | `0x6eb8b0` | **CBRANCH** | `` | `(ram, 0x6eb9d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6eb8b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| 34 | `0x6eb8b8` | **CBRANCH** | `` | `(ram, 0x6eb9c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6eb8bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x6eb8bc` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6eb8bc` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6eb8bc` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x1000044e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6eb8bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000067e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6eb8c0` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6eb8c0` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6eb8c0` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x1000045e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6eb8c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000068e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6eb8c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6eb8cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x6eb8d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6eb8d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009b9, 8), (unique, 0x100009c1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6eb8d0` | **COPY** | `(unique, 0x100009b9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 49 | `0x6eb8d0` | **COPY** | `(unique, 0x100009c1, 8)` | `(unique, 0x10000a01, 8)` | Direct copy/assignment of a value |
| 50 | `0x6eb8d0` | **CAST** | `(unique, 0x10000a01, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 51 | `0x6eb8d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x6eb8d4` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6eb8d4` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6eb8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6eb8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 56 | `0x6eb8d8` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6eb8d8` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6eb8d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6eb8dc` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6eb8dc` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x100007f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6eb8dc` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(unique, 0x10000801, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6eb8dc` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6eb8dc` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(unique, 0x10000811, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6eb8dc` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(unique, 0x10000819, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6eb8dc` | **LOAD** | `(unique, 0x10000829, 4)` | `(const, 0x1b1, 4), (unique, 0x10000809, 8)` | Load value from memory address |
| 66 | `0x6eb8dc` | **LOAD** | `(unique, 0x1000082d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000821, 8)` | Load value from memory address |
| 67 | `0x6eb8e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x6eb8e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6eb8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000841, 8), (unique, 0x10000829, 4)` | Store value to memory address |
| 70 | `0x6eb8e4` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6eb8e4` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(unique, 0x10000831, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6eb8e4` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0x10000839, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6eb8e4` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6eb8e4` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0x10000849, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6eb8e4` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(unique, 0x10000851, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6eb8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000859, 8), (unique, 0x1000082d, 4)` | Store value to memory address |
| 77 | `0x6eb8e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x6eb8e8` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6eb8e8` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6eb8e8` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x10000496, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6eb8e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ae, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6eb8ec` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6eb8ec` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6eb8ec` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(unique, 0x100004a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6eb8ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6eb8f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b6, 8)` | Load value from memory address |
| 87 | `0x6eb8f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 88 | `0x6eb8f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6eb8f0` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6eb8f0` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6eb8f0` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6eb8f0` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6eb8f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6eb8f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6eb8f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x6eb8fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6eb8fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000999, 8), (unique, 0x100009a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6eb8fc` | **COPY** | `(unique, 0x10000999, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 99 | `0x6eb8fc` | **COPY** | `(unique, 0x100009a1, 8)` | `(unique, 0x10000a09, 8)` | Direct copy/assignment of a value |
| 100 | `0x6eb8fc` | **CAST** | `(unique, 0x10000a09, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 101 | `0x6eb900` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6eb900` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(unique, 0x10000861, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6eb900` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(unique, 0x10000869, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6eb900` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6eb900` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(unique, 0x10000879, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6eb900` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x10000881, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6eb900` | **LOAD** | `(unique, 0x10000891, 4)` | `(const, 0x1b1, 4), (unique, 0x10000871, 8)` | Load value from memory address |
| 108 | `0x6eb900` | **LOAD** | `(unique, 0x10000895, 4)` | `(const, 0x1b1, 4), (unique, 0x10000889, 8)` | Load value from memory address |
| 109 | `0x6eb904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a9, 8), (unique, 0x10000891, 4)` | Store value to memory address |
| 110 | `0x6eb904` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6eb904` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(unique, 0x10000899, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6eb904` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(unique, 0x100008a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6eb904` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6eb904` | **PTRSUB** | `(unique, 0x100008b9, 8)` | `(unique, 0x100008b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6eb904` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0x100008b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6eb904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c1, 8), (unique, 0x10000895, 4)` | Store value to memory address |
| 117 | `0x6eb908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x6eb908` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6eb908` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6eb908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6eb90c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e6, 8)` | Load value from memory address |
| 122 | `0x6eb90c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 123 | `0x6eb90c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6eb90c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6eb90c` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6eb90c` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6eb90c` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6eb90c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6eb910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 130 | `0x6eb910` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6eb910` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6eb910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6eb914` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 134 | `0x6eb918` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x6eb918` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6eb918` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6eb918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6eb91c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 139 | `0x6eb920` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x6eb920` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6eb920` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6eb920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6eb924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 144 | `0x6eb924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 145 | `0x6eb924` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6eb924` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6eb924` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6eb924` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6eb924` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6eb924` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000536, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6eb928` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 152 | `0x6eb92c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 153 | `0x6eb92c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 154 | `0x6eb930` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 155 | `0x6eb934` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 156 | `0x6eb934` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x6eb938` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 158 | `0x6eb93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 159 | `0x6eb93c` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6eb93c` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6eb93c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000546, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6eb940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 163 | `0x6eb940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6eb944` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 165 | `0x6eb944` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 166 | `0x6eb944` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6eb94c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070e, 8)` | Load value from memory address |
| 168 | `0x6eb94c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6eb94c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000246, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x6eb94c` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6eb950` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 172 | `0x6eb95c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 173 | `0x6eb960` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x6eb960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6eb970` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 176 | `0x6eb980` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 177 | `0x6eb984` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x6eb984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6eb988` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 180 | `0x6eb98c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| 181 | `0x6eb990` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x3f4ccccd, 4)` | Floating-point less-than-or-equal |
| 182 | `0x6eb990` | **CBRANCH** | `` | `(ram, 0x6eb994, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 183 | `0x6eb990` | **COPY** | `(unique, 0x100009d9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 184 | `0x6eb990` | **COPY** | `(unique, 0x100009dd, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 185 | `0x6eb994` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100009d9, 4), (unique, 0x100009dd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6eb994` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 187 | `0x6eb998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 188 | `0x6eb998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6eb99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 190 | `0x6eb99c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6eb9a0` | **CBRANCH** | `` | `(ram, 0x6ebabc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 192 | `0x6eb9a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x6eb9a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6eb9a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 195 | `0x6eb9ac` | **CBRANCH** | `` | `(ram, 0x6ebabc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 196 | `0x6eb9b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 197 | `0x6eb9b0` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6eb9b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6eb9b4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000080, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 200 | `0x6eb9b4` | **CBRANCH** | `` | `(ram, 0x6eb9c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x6eb9b4` | **INT_RIGHT** | `(unique, 0x1000007f, 1)` | `(unique, 0x10000a11, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 202 | `0x6eb9b4` | **INT_AND** | `(unique, 0x10000080, 1)` | `(unique, 0x1000007f, 1), (const, 0x1, 1)` | Bitwise AND |
| 203 | `0x6eb9b4` | **CAST** | `(unique, 0x10000a11, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 204 | `0x6eb9c8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 205 | `0x6eb9c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 206 | `0x6eb9c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 207 | `0x6eb9c8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 208 | `0x6eb9d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 209 | `0x6eb9d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 210 | `0x6eb9d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 211 | `0x6eb9d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 212 | `0x6eb9d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x6eb9d4` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6eb9d4` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6eb9d4` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(unique, 0x10000566, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6eb9d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000716, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6eb9d8` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6eb9d8` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6eb9d8` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x10000576, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6eb9d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000726, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6eb9e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6eb9e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 223 | `0x6eb9e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x6eb9e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009c9, 8), (unique, 0x100009d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6eb9e8` | **COPY** | `(unique, 0x100009c9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 226 | `0x6eb9e8` | **COPY** | `(unique, 0x100009d1, 8)` | `(unique, 0x100009f1, 8)` | Direct copy/assignment of a value |
| 227 | `0x6eb9e8` | **CAST** | `(unique, 0x100009f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 228 | `0x6eb9ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x6eb9ec` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6eb9ec` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x100002b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6eb9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000586, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6eb9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 233 | `0x6eb9f0` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6eb9f0` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6eb9f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000596, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6eb9f4` | **PTRSUB** | `(unique, 0x100008c9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6eb9f4` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(unique, 0x100008c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6eb9f4` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(unique, 0x100008d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6eb9f4` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6eb9f4` | **PTRSUB** | `(unique, 0x100008e9, 8)` | `(unique, 0x100008e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6eb9f4` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(unique, 0x100008e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6eb9f4` | **LOAD** | `(unique, 0x100008f9, 4)` | `(const, 0x1b1, 4), (unique, 0x100008d9, 8)` | Load value from memory address |
| 243 | `0x6eb9f4` | **LOAD** | `(unique, 0x100008fd, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f1, 8)` | Load value from memory address |
| 244 | `0x6eb9f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x6eb9f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6eb9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000911, 8), (unique, 0x100008f9, 4)` | Store value to memory address |
| 247 | `0x6eb9fc` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6eb9fc` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(unique, 0x10000901, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6eb9fc` | **PTRSUB** | `(unique, 0x10000911, 8)` | `(unique, 0x10000909, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6eb9fc` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6eb9fc` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(unique, 0x10000919, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6eb9fc` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(unique, 0x10000921, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6eb9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000929, 8), (unique, 0x100008fd, 4)` | Store value to memory address |
| 254 | `0x6eba00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x6eba00` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6eba00` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6eba00` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(unique, 0x100005ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6eba00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000746, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6eba04` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6eba04` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6eba04` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(unique, 0x100005be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6eba04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000756, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6eba08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ce, 8)` | Load value from memory address |
| 264 | `0x6eba08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 265 | `0x6eba08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6eba08` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6eba08` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6eba08` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6eba08` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6eba08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6eba0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6eba10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 273 | `0x6eba14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 274 | `0x6eba14` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009a9, 8), (unique, 0x100009b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6eba14` | **COPY** | `(unique, 0x100009a9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 276 | `0x6eba14` | **COPY** | `(unique, 0x100009b1, 8)` | `(unique, 0x100009f9, 8)` | Direct copy/assignment of a value |
| 277 | `0x6eba14` | **CAST** | `(unique, 0x100009f9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 278 | `0x6eba18` | **PTRSUB** | `(unique, 0x10000931, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6eba18` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(unique, 0x10000931, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6eba18` | **PTRSUB** | `(unique, 0x10000941, 8)` | `(unique, 0x10000939, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6eba18` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6eba18` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(unique, 0x10000949, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6eba18` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(unique, 0x10000951, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6eba18` | **LOAD** | `(unique, 0x10000961, 4)` | `(const, 0x1b1, 4), (unique, 0x10000941, 8)` | Load value from memory address |
| 285 | `0x6eba18` | **LOAD** | `(unique, 0x10000965, 4)` | `(const, 0x1b1, 4), (unique, 0x10000959, 8)` | Load value from memory address |
| 286 | `0x6eba1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000979, 8), (unique, 0x10000961, 4)` | Store value to memory address |
| 287 | `0x6eba1c` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x6eba1c` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(unique, 0x10000969, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6eba1c` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(unique, 0x10000971, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6eba1c` | **PTRSUB** | `(unique, 0x10000981, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6eba1c` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(unique, 0x10000981, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6eba1c` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(unique, 0x10000989, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6eba1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000991, 8), (unique, 0x10000965, 4)` | Store value to memory address |
| 294 | `0x6eba20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 295 | `0x6eba20` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6eba20` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x10000356, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6eba20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6eba24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005fe, 8)` | Load value from memory address |
| 299 | `0x6eba24` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 300 | `0x6eba24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6eba24` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6eba24` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6eba24` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x1000036e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6eba24` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x10000376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6eba24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000606, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x6eba28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 307 | `0x6eba28` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6eba28` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6eba28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000616, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x6eba2c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 311 | `0x6eba30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x6eba30` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x6eba30` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6eba30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000626, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6eba34` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 316 | `0x6eba38` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 317 | `0x6eba38` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6eba38` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6eba38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000636, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6eba3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000646, 8), (register, 0x5000, 4)` | Store value to memory address |
| 321 | `0x6eba3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 322 | `0x6eba3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6eba3c` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6eba3c` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x6eba3c` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x6eba3c` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x6eba3c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000064e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6eba40` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 329 | `0x6eba44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 330 | `0x6eba44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 331 | `0x6eba48` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 332 | `0x6eba4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 333 | `0x6eba4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 334 | `0x6eba50` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 335 | `0x6eba54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 336 | `0x6eba54` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6eba54` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x6eba54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000065e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6eba58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 340 | `0x6eba58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x6eba5c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 342 | `0x6eba5c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 343 | `0x6eba5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6eba64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a6, 8)` | Load value from memory address |
| 345 | `0x6eba64` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6eba64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000406, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x6eba64` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x6eba68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 349 | `0x6eba74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 350 | `0x6eba78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x6eba78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6eba88` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 353 | `0x6eba98` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 354 | `0x6eba9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 355 | `0x6eba9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6ebaa0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 357 | `0x6ebaa4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f8ccccd, 4)` | Floating-point multiplication |
| 358 | `0x6ebaa8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x3f4ccccd, 4)` | Floating-point less-than-or-equal |
| 359 | `0x6ebaa8` | **CBRANCH** | `` | `(ram, 0x6ebaac, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 360 | `0x6ebaa8` | **COPY** | `(unique, 0x100009e1, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 361 | `0x6ebaa8` | **COPY** | `(unique, 0x100009e5, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 362 | `0x6ebaac` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100009e1, 4), (unique, 0x100009e5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x6ebaac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 364 | `0x6ebab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 365 | `0x6ebab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6ebab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 367 | `0x6ebab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6ebab8` | **CBRANCH** | `` | `(ram, 0x6eb9b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 369 | `0x6ebac4` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 370 | `0x6ebae0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6eb490, 8), (register, 0x4000, 8), (const, 0x3fc, 4), (regist...` | Direct function call |
| 371 | `0x6ebae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| FLOAT_LESS | Floating-point less-than |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x5000, 4) | ? | — | 563 | 594 | 31 |
| fVar11 | (register, 0x5000, 4) | ? | — | 550 | 563 | 13 |
| fVar11 | (register, 0x5000, 4) | ? | — | 224 | 255 | 31 |
| fVar11 | (register, 0x5000, 4) | ? | — | 211 | 224 | 13 |
| fVar12 | (unique, 0x100009d9, 4) | ? | — | 1199 | 1813 | 614 |
| fVar12 | (unique, 0x100009dd, 4) | ? | — | 1199 | 1814 | 615 |
| fVar12 | (unique, 0x100009e1, 4) | ? | — | 1202 | 1815 | 613 |
| fVar12 | (unique, 0x100009e5, 4) | ? | — | 1202 | 1816 | 614 |
| fVar12 | (register, 0x5020, 4) | ? | — | 509 | 563 | 54 |
| fVar12 | (register, 0x5020, 4) | ? | — | 569 | 596 | 27 |
| fVar12 | (register, 0x5020, 4) | ? | — | 170 | 224 | 54 |
| fVar12 | (register, 0x5020, 4) | ? | — | 230 | 257 | 27 |
| fVar12 | (register, 0x5040, 4) | ? | — | 710 | 1202 | 492 |
| fVar12 | (register, 0x5040, 4) | ? | — | 675 | 1815 | 1140 |
| fVar12 | (register, 0x5040, 4) | ? | — | 371 | 1199 | 828 |
| fVar12 | (register, 0x5040, 4) | ? | — | 336 | 1813 | 1477 |
| fVar13 | (register, 0x5000, 4) | ? | — | 680 | 1405 | 725 |
| fVar13 | (register, 0x5000, 4) | ? | — | 664 | 680 | 16 |
| fVar13 | (register, 0x5020, 4) | ? | — | 596 | 609 | 13 |
| fVar13 | (register, 0x5020, 4) | ? | — | 257 | 270 | 13 |
| fVar13 | (register, 0x5020, 4) | ? | — | 341 | 1388 | 1047 |
| fVar13 | (register, 0x5020, 4) | ? | — | 325 | 341 | 16 |
| fVar13 | (register, 0x5040, 4) | ? | — | 515 | 574 | 59 |
| fVar13 | (register, 0x5040, 4) | ? | — | 176 | 235 | 59 |
| fVar13 | (register, 0x5060, 4) | ? | — | 580 | 596 | 16 |
| fVar13 | (register, 0x5060, 4) | ? | — | 241 | 257 | 16 |
| fVar14 | (register, 0x5040, 4) | ? | — | 574 | 589 | 15 |
| fVar14 | (register, 0x5040, 4) | ? | — | 235 | 250 | 15 |
| fVar14 | (register, 0x5060, 4) | ? | — | 556 | 574 | 18 |
| fVar14 | (register, 0x5060, 4) | ? | — | 217 | 235 | 18 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 631 | 1610 | 979 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 292 | 1554 | 1262 |
| this | (register, 0x4000, 8) | ? | — | 62 | 1801 | 1739 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 458 | 1565 | 1107 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 500 | 1582 | 1082 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 119 | 1509 | 1390 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 161 | 1526 | 1365 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 496 | 1576 | 1080 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 157 | 1520 | 1363 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 433 | 434 | 1 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 86 | 1738 | 1652 |
| RVar3 | (unique, 0x1000082d, 4) | ? | — | 1752 | 1759 | 7 |
| RVar3 | (unique, 0x10000895, 4) | ? | — | 1767 | 1774 | 7 |
| RVar3 | (unique, 0x100008fd, 4) | ? | — | 1782 | 1789 | 7 |
| RVar3 | (unique, 0x10000965, 4) | ? | — | 1797 | 1804 | 7 |
| iVar4 | (register, 0x4000, 1) | ? | — | 627 | 631 | 4 |
| iVar4 | (register, 0x4000, 1) | ? | — | 288 | 292 | 4 |
| uVar5 | (register, 0x4000, 4) | ? | — | 62 | 990 | 928 |
| iVar6 | (register, 0x4000, 4) | ? | — | 94 | 111 | 17 |
| pPed | (register, 0x4008, 8) | ? | — | 62 | 1608 | 1546 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 824 | 1778 | 954 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 822 | 1793 | 971 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 823 | 1748 | 925 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 819 | 1763 | 944 |
| pCVar1 | (unique, 0x10000999, 8) | ? | — | 819 | 1805 | 986 |
| pCVar1 | (unique, 0x100009a1, 8) | ? | — | 819 | 1806 | 987 |
| pCVar1 | (unique, 0x100009a9, 8) | ? | — | 822 | 1807 | 985 |
| pCVar1 | (unique, 0x100009b1, 8) | ? | — | 822 | 1808 | 986 |
| pCVar1 | (unique, 0x100009b9, 8) | ? | — | 823 | 1809 | 986 |
| pCVar1 | (unique, 0x100009c1, 8) | ? | — | 823 | 1810 | 987 |
| pCVar1 | (unique, 0x100009c9, 8) | ? | — | 824 | 1811 | 987 |
| pCVar1 | (unique, 0x100009d1, 8) | ? | — | 824 | 1812 | 988 |
| eVar2 | (unique, 0x48f00, 4) | ? | — | 624 | 631 | 7 |
| eVar2 | (unique, 0x48f00, 4) | ? | — | 285 | 292 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDestroyCarArmed * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar7 | CWeaponInfo * | (register, 0x4000, 8) |
| pCVar7 | CWeaponInfo * | (register, 0x4000, 8) |
| this | CTaskComplexDestroyCarArmed * | (register, 0x4000, 8) |
| pCVar10 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar12 | (register, 0x5040, 4) | 0x6ebaac | STORE@0x6ebab0 |
| fVar12 | (register, 0x5040, 4) | 0x6eb994 | STORE@0x6eb998 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6eb9e8 | PTRSUB@0x6eb9ec, PTRSUB@0x6eb9f4, PTRSUB@0x6eb9f4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6eba14 | PTRSUB@0x6eba18, PTRSUB@0x6eba18, PTRSUB@0x6eba20 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6eb8d0 | PTRSUB@0x6eb8d4, PTRSUB@0x6eb8dc, PTRSUB@0x6eb8dc |
| pCVar1 | (unique, 0x3b500, 8) | 0x6eb8fc | PTRSUB@0x6eb900, PTRSUB@0x6eb900, PTRSUB@0x6eb908 |

### SSA Def-Use Graph

Nodes: 64 | Edges: 221

## Decompiler AST

Nodes: 772 | Edges: 771

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6eb844 | — |
| block_1 | BlockNode | B1 | 0x6eb9bc | — |
| block_2 | BlockNode | B2 | 0x6eb864 | — |
| block_3 | BlockNode | B3 | 0x6eb86c | — |
| block_4 | BlockNode | B4 | 0x6eb88c | — |
| block_5 | BlockNode | B5 | 0x6eb9bc | — |
| block_6 | BlockNode | B6 | 0x6eb898 | — |
| block_7 | BlockNode | B7 | 0x6eb9d4 | — |
| block_8 | BlockNode | B8 | 0x6eb9e8 | — |
| block_9 | BlockNode | B9 | 0x6eb9e8 | — |
| block_10 | BlockNode | B10 | 0x6eba14 | — |
| block_11 | BlockNode | B11 | 0x6eba14 | — |
| block_12 | BlockNode | B12 | 0x6ebaa8 | — |
| block_13 | BlockNode | B13 | 0x6ebaac | — |
| block_14 | BlockNode | B14 | 0x6eb8b4 | — |
| block_15 | BlockNode | B15 | 0x6eb9c0 | — |
| block_16 | BlockNode | B16 | 0x6eb8bc | — |
| block_17 | BlockNode | B17 | 0x6eb8d0 | — |
| block_18 | BlockNode | B18 | 0x6eb8d0 | — |
| block_19 | BlockNode | B19 | 0x6eb8fc | — |
| block_20 | BlockNode | B20 | 0x6eb8fc | — |
| block_21 | BlockNode | B21 | 0x6eb990 | — |
| block_22 | BlockNode | B22 | 0x6eb994 | — |
| block_23 | BlockNode | B23 | 0x6eb9a4 | — |
| block_24 | BlockNode | B24 | 0x6eb9b0 | — |
| block_25 | BlockNode | B25 | 0x6eb9c0 | — |
| block_26 | BlockNode | B26 | 0x6ebabc | — |
| stmt_0 | StmtNode | load | 0x6eb858 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6eb858 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6eb860 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6eb860 | 3 |
| expr_7 | ExprNode | None (ram, 0x6eb9bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6eb864 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6eb864 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6eb868 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x6eb868 | 7 |
| expr_15 | ExprNode | None (ram, 0x6eb88c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6eb86c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000676, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6eb86c | 9 |
| expr_19 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6eb86c | 10 |
| expr_21 | ExprNode | (unique, 0x10000436, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6eb86c | 11 |
| expr_23 | ExprNode | (unique, 0x10000676, 8) (unique, 0x10000436, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6eb87c | 12 |
| expr_25 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6eb87c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6eb888 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_30 | StmtNode | return | 0x6eb888 | 15 |
| expr_31 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6eb888 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6eb888 | 17 |
| expr_35 | ExprNode | (unique, 0x100009e9, 8) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6eb888 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x100009e9, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6eb88c | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6eb88c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x634, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6eb894 | 21 |
| expr_43 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6eb894 | 22 |
| expr_45 | ExprNode | None (ram, 0x6eb9bc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6eb898 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6eb898 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6eb898 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b6, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6eb89c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6eb89c | 27 |
| expr_55 | ExprNode | (unique, 0x100000c6, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6eb8a4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6eb8a4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x6eb8a8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6eb8ac | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6eb8b0 | 32 |
| expr_65 | ExprNode | None (ram, 0x6eb9d4, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6eb8b4 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6eb8b8 | 34 |
| expr_69 | ExprNode | None (ram, 0x6eb9c0, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6eb8bc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6eb8bc | 36 |
| expr_73 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6eb8bc | 37 |
| expr_75 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6eb8bc | 38 |
| expr_77 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x1000044e, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6eb8bc | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000067e, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6eb8c0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000de, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6eb8c0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6eb8c0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000068e, 8) (unique, 0x1000045e, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6eb8c0 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000068e, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6eb8c8 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6eb8cc | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6eb8d0 | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6eb8d0 | 47 |
| expr_95 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100009b9, 8), (unique, 0x100009c1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6eb8d0 | 48 |
| expr_97 | ExprNode | (unique, 0x100009b9, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6eb8d0 | 49 |
| expr_99 | ExprNode | (unique, 0x100009c1, 8) (unique, 0x10000a01, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6eb8d0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000a01, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6eb8d4 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6eb8d4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6eb8d4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6eb8d4 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000046e, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6eb8d8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6eb8d8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6eb8d8 | 57 |
| expr_115 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6eb8d8 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000047e, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6eb8dc | 59 |
| expr_119 | ExprNode | (unique, 0x100007f9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6eb8dc | 60 |
| expr_121 | ExprNode | (unique, 0x10000801, 8) (unique, 0x100007f9, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6eb8dc | 61 |
| expr_123 | ExprNode | (unique, 0x10000809, 8) (unique, 0x10000801, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6eb8dc | 62 |
| expr_125 | ExprNode | (unique, 0x10000811, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6eb8dc | 63 |
| expr_127 | ExprNode | (unique, 0x10000819, 8) (unique, 0x10000811, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6eb8dc | 64 |
| expr_129 | ExprNode | (unique, 0x10000821, 8) (unique, 0x10000819, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6eb8dc | 65 |
| expr_131 | ExprNode | (unique, 0x10000829, 4) (const, 0x1b1, 4), (unique, 0x10000809, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6eb8dc | 66 |
| expr_133 | ExprNode | (unique, 0x1000082d, 4) (const, 0x1b1, 4), (unique, 0x10000821, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6eb8e0 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6eb8e0 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | store | 0x6eb8e4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000841, 8), (unique, 0x10000829, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6eb8e4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000831, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6eb8e4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000839, 8) (unique, 0x10000831, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6eb8e4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000841, 8) (unique, 0x10000839, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6eb8e4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000849, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6eb8e4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000851, 8) (unique, 0x10000849, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6eb8e4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000859, 8) (unique, 0x10000851, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | store | 0x6eb8e4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000859, 8), (unique, 0x1000082d, 4) | — | — |
| stmt_154 | StmtNode | load | 0x6eb8e8 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6eb8e8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000136, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6eb8e8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000496, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6eb8e8 | 80 |
| expr_161 | ExprNode | (unique, 0x100006ae, 8) (unique, 0x10000496, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6eb8e8 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006ae, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6eb8ec | 82 |
| expr_165 | ExprNode | (unique, 0x10000146, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6eb8ec | 83 |
| expr_167 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6eb8ec | 84 |
| expr_169 | ExprNode | (unique, 0x100006be, 8) (unique, 0x100004a6, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6eb8ec | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006be, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6eb8f0 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100004b6, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6eb8f0 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6eb8f0 | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6eb8f0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000015e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6eb8f0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6eb8f0 | 91 |
| expr_183 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6eb8f0 | 92 |
| expr_185 | ExprNode | (unique, 0x100004be, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6eb8f0 | 93 |
| expr_187 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004be, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6eb8f4 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6eb8f8 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x6eb8fc | 96 |
| expr_193 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6eb8fc | 97 |
| expr_195 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000999, 8), (unique, 0x100009a1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6eb8fc | 98 |
| expr_197 | ExprNode | (unique, 0x10000999, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6eb8fc | 99 |
| expr_199 | ExprNode | (unique, 0x100009a1, 8) (unique, 0x10000a09, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6eb8fc | 100 |
| expr_201 | ExprNode | (unique, 0x10000a09, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6eb900 | 101 |
| expr_203 | ExprNode | (unique, 0x10000861, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6eb900 | 102 |
| expr_205 | ExprNode | (unique, 0x10000869, 8) (unique, 0x10000861, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6eb900 | 103 |
| expr_207 | ExprNode | (unique, 0x10000871, 8) (unique, 0x10000869, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6eb900 | 104 |
| expr_209 | ExprNode | (unique, 0x10000879, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6eb900 | 105 |
| expr_211 | ExprNode | (unique, 0x10000881, 8) (unique, 0x10000879, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6eb900 | 106 |
| expr_213 | ExprNode | (unique, 0x10000889, 8) (unique, 0x10000881, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6eb900 | 107 |
| expr_215 | ExprNode | (unique, 0x10000891, 4) (const, 0x1b1, 4), (unique, 0x10000871, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6eb900 | 108 |
| expr_217 | ExprNode | (unique, 0x10000895, 4) (const, 0x1b1, 4), (unique, 0x10000889, 8) | — | — |
| stmt_218 | StmtNode | store | 0x6eb904 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008a9, 8), (unique, 0x10000891, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6eb904 | 110 |
| expr_221 | ExprNode | (unique, 0x10000899, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6eb904 | 111 |
| expr_223 | ExprNode | (unique, 0x100008a1, 8) (unique, 0x10000899, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6eb904 | 112 |
| expr_225 | ExprNode | (unique, 0x100008a9, 8) (unique, 0x100008a1, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6eb904 | 113 |
| expr_227 | ExprNode | (unique, 0x100008b1, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6eb904 | 114 |
| expr_229 | ExprNode | (unique, 0x100008b9, 8) (unique, 0x100008b1, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6eb904 | 115 |
| expr_231 | ExprNode | (unique, 0x100008c1, 8) (unique, 0x100008b9, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | store | 0x6eb904 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008c1, 8), (unique, 0x10000895, 4) | — | — |
| stmt_234 | StmtNode | load | 0x6eb908 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6eb908 | 118 |
| expr_237 | ExprNode | (unique, 0x10000196, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6eb908 | 119 |
| expr_239 | ExprNode | (unique, 0x100004d6, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6eb908 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d6, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | load | 0x6eb90c | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004e6, 8) | — | — |
| stmt_244 | StmtNode | load | 0x6eb90c | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6eb90c | 123 |
| expr_247 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6eb90c | 124 |
| expr_249 | ExprNode | (unique, 0x100001ae, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6eb90c | 125 |
| expr_251 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6eb90c | 126 |
| expr_253 | ExprNode | (unique, 0x100004e6, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6eb90c | 127 |
| expr_255 | ExprNode | (unique, 0x100004ee, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6eb90c | 128 |
| expr_257 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004ee, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | store | 0x6eb910 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6eb910 | 130 |
| expr_261 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6eb910 | 131 |
| expr_263 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6eb910 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004fe, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6eb914 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | load | 0x6eb918 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6eb918 | 135 |
| expr_271 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6eb918 | 136 |
| expr_273 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6eb918 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000050e, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6eb91c | 138 |
| expr_277 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_278 | StmtNode | load | 0x6eb920 | 139 |
| expr_279 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6eb920 | 140 |
| expr_281 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6eb920 | 141 |
| expr_283 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6eb920 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000051e, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | store | 0x6eb924 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052e, 8), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | store | 0x6eb924 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6eb924 | 145 |
| expr_291 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6eb924 | 146 |
| expr_293 | ExprNode | (unique, 0x100001fe, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6eb924 | 147 |
| expr_295 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6eb924 | 148 |
| expr_297 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6eb924 | 149 |
| expr_299 | ExprNode | (unique, 0x10000536, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6eb924 | 150 |
| expr_301 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000536, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6eb928 | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6eb92c | 152 |
| expr_305 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6eb92c | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6eb930 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6eb934 | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6eb934 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6eb938 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | store | 0x6eb93c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6eb93c | 159 |
| expr_319 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6eb93c | 160 |
| expr_321 | ExprNode | (unique, 0x10000546, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6eb93c | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000546, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | store | 0x6eb940 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6eb940 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_328 | StmtNode | load | 0x6eb944 | 164 |
| expr_329 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6eb944 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x6eb944 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_334 | StmtNode | load | 0x6eb94c | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000070e, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6eb94c | 168 |
| expr_337 | ExprNode | (unique, 0x10000246, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6eb94c | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000246, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_340 | StmtNode | assignment | 0x6eb94c | 170 |
| expr_341 | ExprNode | (unique, 0x1000070e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | call | 0x6eb950 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4008, 8) | — | — |
| stmt_344 | StmtNode | call | 0x6eb95c | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_346 | StmtNode | load | 0x6eb960 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6eb960 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6eb970 | 175 |
| expr_351 | ExprNode | (register, 0x5060, 4) (const, 0x3f4ccccd, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6eb980 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_354 | StmtNode | load | 0x6eb984 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6eb984 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6eb988 | 179 |
| expr_359 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x3f666666, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6eb98c | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f8ccccd, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6eb990 | 181 |
| expr_363 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x6eb990 | 182 |
| expr_365 | ExprNode | None (ram, 0x6eb994, 1), (unique, 0x177b00, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x6eb990 | 183 |
| expr_367 | ExprNode | (unique, 0x100009d9, 4) (register, 0x5040, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6eb990 | 184 |
| expr_369 | ExprNode | (unique, 0x100009dd, 4) (register, 0x5060, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6eb994 | 185 |
| expr_371 | ExprNode | (register, 0x5040, 4) (unique, 0x100009d9, 4), (unique, 0x100009dd, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6eb994 | 186 |
| expr_373 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_374 | StmtNode | store | 0x6eb998 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6eb998 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_378 | StmtNode | store | 0x6eb99c | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6eb99c | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x6eb9a0 | 191 |
| expr_383 | ExprNode | None (ram, 0x6ebabc, 1), (register, 0x100, 1) | — | — |
| stmt_384 | StmtNode | load | 0x6eb9a4 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6eb9a4 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6eb9a8 | 194 |
| expr_389 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x6eb9ac | 195 |
| expr_391 | ExprNode | None (ram, 0x6ebabc, 1), (register, 0x100, 1) | — | — |
| stmt_392 | StmtNode | load | 0x6eb9b0 | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6eb9b0 | 197 |
| expr_395 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6eb9b0 | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027e, 8), (const, 0x2, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6eb9b4 | 199 |
| expr_399 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000080, 1), (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x6eb9b4 | 200 |
| expr_401 | ExprNode | None (ram, 0x6eb9c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6eb9b4 | 201 |
| expr_403 | ExprNode | (unique, 0x1000007f, 1) (unique, 0x10000a11, 1), (const, 0x5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6eb9b4 | 202 |
| expr_405 | ExprNode | (unique, 0x10000080, 1) (unique, 0x1000007f, 1), (const, 0x1, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6eb9b4 | 203 |
| expr_407 | ExprNode | (unique, 0x10000a11, 1) (unique, 0x4a100, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x6eb9c8 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6eb9c8 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (register, 0x40a8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6eb9c8 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (register, 0x40a8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6eb9c8 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | return | 0x6eb9d0 | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | return | 0x6eb9d0 | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | return | 0x6eb9d0 | 210 |
| expr_421 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_422 | StmtNode | return | 0x6eb9d0 | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | load | 0x6eb9d4 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6eb9d4 | 213 |
| expr_427 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6eb9d4 | 214 |
| expr_429 | ExprNode | (unique, 0x10000566, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6eb9d4 | 215 |
| expr_431 | ExprNode | (unique, 0x10000716, 8) (unique, 0x10000566, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6eb9d4 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000716, 8), (const, 0x18, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6eb9d8 | 217 |
| expr_435 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6eb9d8 | 218 |
| expr_437 | ExprNode | (unique, 0x10000576, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6eb9d8 | 219 |
| expr_439 | ExprNode | (unique, 0x10000726, 8) (unique, 0x10000576, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6eb9d8 | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000726, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6eb9e0 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6eb9e4 | 222 |
| expr_445 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x6eb9e8 | 223 |
| expr_447 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x6eb9e8 | 224 |
| expr_449 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100009c9, 8), (unique, 0x100009d1, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6eb9e8 | 225 |
| expr_451 | ExprNode | (unique, 0x100009c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6eb9e8 | 226 |
| expr_453 | ExprNode | (unique, 0x100009d1, 8) (unique, 0x100009f1, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6eb9e8 | 227 |
| expr_455 | ExprNode | (unique, 0x100009f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_456 | StmtNode | load | 0x6eb9ec | 228 |
| expr_457 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6eb9ec | 229 |
| expr_459 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6eb9ec | 230 |
| expr_461 | ExprNode | (unique, 0x10000586, 8) (unique, 0x100002b6, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6eb9ec | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000586, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | store | 0x6eb9f0 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6eb9f0 | 233 |
| expr_467 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6eb9f0 | 234 |
| expr_469 | ExprNode | (unique, 0x10000596, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x6eb9f0 | 235 |
| expr_471 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000596, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6eb858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6eb858 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6eb860 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6eb860 | if ((unique, 0x31600, 1)) goto (ram, 0x6eb9bc, 1) |  | (ram, 0x6eb9bc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6eb864 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6eb864 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6eb868 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x6eb868 | if ((unique, 0x31500, 1)) goto (ram, 0x6eb88c, 1) |  | (ram, 0x6eb88c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x6eb86c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000676, 8) | exact |
| 9 | 0x6eb86c | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6eb86c | (unique, 0x10000436, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6eb86c | (unique, 0x10000676, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x0, 8)) | (unique, 0x10000676, 8) | (unique, 0x10000436, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6eb87c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x6eb87c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6eb888 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x6eb888 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 16 | 0x6eb888 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x6eb888 | (unique, 0x100009e9, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100009e9, 8) | (register, 0x4000, 4) | inferred |
| 18 | 0x6eb888 | (register, 0x4000, 8) = cast((unique, 0x100009e9, 8)) | (register, 0x4000, 8) | (unique, 0x100009e9, 8) | inferred |
| 19 | 0x6eb88c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x6eb88c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x634, 8) | inferred |
| 21 | 0x6eb894 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x6eb894 | if ((unique, 0x2b00, 1)) goto (ram, 0x6eb9bc, 1) |  | (ram, 0x6eb9bc, 1), (unique, 0x2b00, 1) | inferred |
| 23 | 0x6eb898 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6eb898 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6eb898 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b6, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6eb89c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 27 | 0x6eb89c | (unique, 0x100000c6, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6eb8a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6eb8a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6eb8a8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 31 | 0x6eb8ac | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 32 | 0x6eb8b0 | if ((register, 0x108, 1)) goto (ram, 0x6eb9d4, 1) |  | (ram, 0x6eb9d4, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6eb8b4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 34 | 0x6eb8b8 | if ((register, 0x108, 1)) goto (ram, 0x6eb9c0, 1) |  | (ram, 0x6eb9c0, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6eb8bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x6eb8bc | (unique, 0x100000ce, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6eb8bc | (unique, 0x1000044e, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6eb8bc | (unique, 0x1000067e, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x1000044e, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6eb8bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000067e, 8), (const, 0x18, 8) | inferred |
| 40 | 0x6eb8c0 | (unique, 0x100000de, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6eb8c0 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6eb8c0 | (unique, 0x1000068e, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x0, 8)) | (unique, 0x1000068e, 8) | (unique, 0x1000045e, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6eb8c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000068e, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6eb8c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 45 | 0x6eb8cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6eb8d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 47 | 0x6eb8d0 | (unique, 0x3b500, 8) = phi((unique, 0x100009b9, 8), (unique, 0x100009c1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009b9, 8), (unique, 0x100009c1, 8) | inferred |
| 48 | 0x6eb8d0 | (unique, 0x100009b9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009b9, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x6eb8d0 | (unique, 0x100009c1, 8) = copy((unique, 0x10000a01, 8)) | (unique, 0x100009c1, 8) | (unique, 0x10000a01, 8) | inferred |
| 50 | 0x6eb8d0 | (unique, 0x10000a01, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a01, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x6eb8d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x6eb8d4 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6eb8d4 | (unique, 0x1000046e, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6eb8d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046e, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6eb8d8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 56 | 0x6eb8d8 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 57 | 0x6eb8d8 | (unique, 0x1000047e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6eb8d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000047e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047e, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6eb8dc | (unique, 0x100007f9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007f9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6eb8dc | (unique, 0x10000801, 8) = ptrsub((unique, 0x100007f9, 8), (const, 0x0, 8)) | (unique, 0x10000801, 8) | (unique, 0x100007f9, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6eb8dc | (unique, 0x10000809, 8) = ptrsub((unique, 0x10000801, 8), (const, 0x0, 8)) | (unique, 0x10000809, 8) | (unique, 0x10000801, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6eb8dc | (unique, 0x10000811, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000811, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6eb8dc | (unique, 0x10000819, 8) = ptrsub((unique, 0x10000811, 8), (const, 0x0, 8)) | (unique, 0x10000819, 8) | (unique, 0x10000811, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6eb8dc | (unique, 0x10000821, 8) = ptrsub((unique, 0x10000819, 8), (const, 0x4, 8)) | (unique, 0x10000821, 8) | (unique, 0x10000819, 8), (const, 0x4, 8) | inferred |
| 65 | 0x6eb8dc | (unique, 0x10000829, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000829, 4) | (const, 0x1b1, 4), (unique, 0x10000809, 8) | exact |
| 66 | 0x6eb8dc | (unique, 0x1000082d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000082d, 4) | (const, 0x1b1, 4), (unique, 0x10000821, 8) | exact |
| 67 | 0x6eb8e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x6eb8e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 69 | 0x6eb8e4 | *((unique, 0x10000841, 8)) = (unique, 0x10000829, 4) |  | (const, 0x1b1, 4), (unique, 0x10000841, 8), (unique, 0x10000829, 4) | exact |
| 70 | 0x6eb8e4 | (unique, 0x10000831, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000831, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 71 | 0x6eb8e4 | (unique, 0x10000839, 8) = ptrsub((unique, 0x10000831, 8), (const, 0x0, 8)) | (unique, 0x10000839, 8) | (unique, 0x10000831, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6eb8e4 | (unique, 0x10000841, 8) = ptrsub((unique, 0x10000839, 8), (const, 0x0, 8)) | (unique, 0x10000841, 8) | (unique, 0x10000839, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6eb8e4 | (unique, 0x10000849, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000849, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 74 | 0x6eb8e4 | (unique, 0x10000851, 8) = ptrsub((unique, 0x10000849, 8), (const, 0x0, 8)) | (unique, 0x10000851, 8) | (unique, 0x10000849, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6eb8e4 | (unique, 0x10000859, 8) = ptrsub((unique, 0x10000851, 8), (const, 0x4, 8)) | (unique, 0x10000859, 8) | (unique, 0x10000851, 8), (const, 0x4, 8) | inferred |
| 76 | 0x6eb8e4 | *((unique, 0x10000859, 8)) = (unique, 0x1000082d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000859, 8), (unique, 0x1000082d, 4) | exact |
| 77 | 0x6eb8e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x6eb8e8 | (unique, 0x10000136, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6eb8e8 | (unique, 0x10000496, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6eb8e8 | (unique, 0x100006ae, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x0, 8)) | (unique, 0x100006ae, 8) | (unique, 0x10000496, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6eb8e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ae, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ae, 8), (const, 0x18, 8) | inferred |
| 82 | 0x6eb8ec | (unique, 0x10000146, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6eb8ec | (unique, 0x100004a6, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6eb8ec | (unique, 0x100006be, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x0, 8)) | (unique, 0x100006be, 8) | (unique, 0x100004a6, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6eb8ec | (unique, 0x23700, 8) = ptrsub((unique, 0x100006be, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006be, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6eb8f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004b6, 8) | exact |
| 87 | 0x6eb8f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 88 | 0x6eb8f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 89 | 0x6eb8f0 | (unique, 0x1000015e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6eb8f0 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 91 | 0x6eb8f0 | (unique, 0x100004b6, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6eb8f0 | (unique, 0x100004be, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6eb8f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004be, 8), (const, 0x4, 8) | inferred |
| 94 | 0x6eb8f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 95 | 0x6eb8f8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6eb8fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 97 | 0x6eb8fc | (unique, 0x3b500, 8) = phi((unique, 0x10000999, 8), (unique, 0x100009a1, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000999, 8), (unique, 0x100009a1, 8) | inferred |
| 98 | 0x6eb8fc | (unique, 0x10000999, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000999, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x6eb8fc | (unique, 0x100009a1, 8) = copy((unique, 0x10000a09, 8)) | (unique, 0x100009a1, 8) | (unique, 0x10000a09, 8) | inferred |
| 100 | 0x6eb8fc | (unique, 0x10000a09, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a09, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x6eb900 | (unique, 0x10000861, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000861, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6eb900 | (unique, 0x10000869, 8) = ptrsub((unique, 0x10000861, 8), (const, 0x0, 8)) | (unique, 0x10000869, 8) | (unique, 0x10000861, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6eb900 | (unique, 0x10000871, 8) = ptrsub((unique, 0x10000869, 8), (const, 0x0, 8)) | (unique, 0x10000871, 8) | (unique, 0x10000869, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6eb900 | (unique, 0x10000879, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000879, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6eb900 | (unique, 0x10000881, 8) = ptrsub((unique, 0x10000879, 8), (const, 0x0, 8)) | (unique, 0x10000881, 8) | (unique, 0x10000879, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6eb900 | (unique, 0x10000889, 8) = ptrsub((unique, 0x10000881, 8), (const, 0x4, 8)) | (unique, 0x10000889, 8) | (unique, 0x10000881, 8), (const, 0x4, 8) | inferred |
| 107 | 0x6eb900 | (unique, 0x10000891, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000891, 4) | (const, 0x1b1, 4), (unique, 0x10000871, 8) | exact |
| 108 | 0x6eb900 | (unique, 0x10000895, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000895, 4) | (const, 0x1b1, 4), (unique, 0x10000889, 8) | exact |
| 109 | 0x6eb904 | *((unique, 0x100008a9, 8)) = (unique, 0x10000891, 4) |  | (const, 0x1b1, 4), (unique, 0x100008a9, 8), (unique, 0x10000891, 4) | exact |
| 110 | 0x6eb904 | (unique, 0x10000899, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000899, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 111 | 0x6eb904 | (unique, 0x100008a1, 8) = ptrsub((unique, 0x10000899, 8), (const, 0x0, 8)) | (unique, 0x100008a1, 8) | (unique, 0x10000899, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6eb904 | (unique, 0x100008a9, 8) = ptrsub((unique, 0x100008a1, 8), (const, 0x0, 8)) | (unique, 0x100008a9, 8) | (unique, 0x100008a1, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6eb904 | (unique, 0x100008b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100008b1, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 114 | 0x6eb904 | (unique, 0x100008b9, 8) = ptrsub((unique, 0x100008b1, 8), (const, 0x0, 8)) | (unique, 0x100008b9, 8) | (unique, 0x100008b1, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6eb904 | (unique, 0x100008c1, 8) = ptrsub((unique, 0x100008b9, 8), (const, 0x4, 8)) | (unique, 0x100008c1, 8) | (unique, 0x100008b9, 8), (const, 0x4, 8) | inferred |
| 116 | 0x6eb904 | *((unique, 0x100008c1, 8)) = (unique, 0x10000895, 4) |  | (const, 0x1b1, 4), (unique, 0x100008c1, 8), (unique, 0x10000895, 4) | exact |
| 117 | 0x6eb908 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x6eb908 | (unique, 0x10000196, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6eb908 | (unique, 0x100004d6, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6eb908 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d6, 8), (const, 0x8, 8) | inferred |
| 121 | 0x6eb90c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004e6, 8) | exact |
| 122 | 0x6eb90c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 123 | 0x6eb90c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 124 | 0x6eb90c | (unique, 0x100001ae, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6eb90c | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 126 | 0x6eb90c | (unique, 0x100004e6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6eb90c | (unique, 0x100004ee, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100004ee, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6eb90c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004ee, 8), (const, 0x4, 8) | inferred |
| 129 | 0x6eb910 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 130 | 0x6eb910 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 131 | 0x6eb910 | (unique, 0x100004fe, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6eb910 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fe, 8), (const, 0x8, 8) | inferred |
| 133 | 0x6eb914 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 134 | 0x6eb918 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x6eb918 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 136 | 0x6eb918 | (unique, 0x1000050e, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6eb918 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050e, 8), (const, 0x8, 8) | inferred |
| 138 | 0x6eb91c | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 139 | 0x6eb920 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x6eb920 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 141 | 0x6eb920 | (unique, 0x1000051e, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6eb920 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051e, 8), (const, 0x8, 8) | inferred |
| 143 | 0x6eb924 | *((unique, 0x1000052e, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052e, 8), (register, 0x5000, 4) | exact |
| 144 | 0x6eb924 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 145 | 0x6eb924 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 146 | 0x6eb924 | (unique, 0x100001fe, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6eb924 | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 148 | 0x6eb924 | (unique, 0x1000052e, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6eb924 | (unique, 0x10000536, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x10000536, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6eb924 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000536, 8), (const, 0x4, 8) | inferred |
| 151 | 0x6eb928 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 152 | 0x6eb92c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 153 | 0x6eb92c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 154 | 0x6eb930 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 155 | 0x6eb934 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 156 | 0x6eb934 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x6eb938 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 158 | 0x6eb93c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 159 | 0x6eb93c | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 160 | 0x6eb93c | (unique, 0x10000546, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x10000546, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6eb93c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000546, 8), (const, 0x8, 8) | inferred |
| 162 | 0x6eb940 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 163 | 0x6eb940 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 164 | 0x6eb944 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 165 | 0x6eb944 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 166 | 0x6eb944 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 167 | 0x6eb94c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000070e, 8) | exact |
| 168 | 0x6eb94c | (unique, 0x10000246, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000246, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 169 | 0x6eb94c | (unique, 0xc000, 8) = ptradd((unique, 0x10000246, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000246, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 170 | 0x6eb94c | (unique, 0x1000070e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000070e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6eb950 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 172 | 0x6eb95c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 173 | 0x6eb960 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x6eb960 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 175 | 0x6eb970 | (register, 0x5060, 4) = copy((const, 0x3f4ccccd, 4)) | (register, 0x5060, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 176 | 0x6eb980 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 177 | 0x6eb984 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x6eb984 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 179 | 0x6eb988 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0x3f666666, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x3f666666, 4) | inferred |
| 180 | 0x6eb98c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f8ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f8ccccd, 4) | inferred |
| 181 | 0x6eb990 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f4ccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x3f4ccccd, 4) | inferred |
| 182 | 0x6eb990 | if ((unique, 0x177b00, 1)) goto (ram, 0x6eb994, 1) |  | (ram, 0x6eb994, 1), (unique, 0x177b00, 1) | inferred |
| 183 | 0x6eb990 | (unique, 0x100009d9, 4) = copy((register, 0x5040, 4)) | (unique, 0x100009d9, 4) | (register, 0x5040, 4) | inferred |
| 184 | 0x6eb990 | (unique, 0x100009dd, 4) = copy((register, 0x5060, 4)) | (unique, 0x100009dd, 4) | (register, 0x5060, 4) | inferred |
| 185 | 0x6eb994 | (register, 0x5040, 4) = phi((unique, 0x100009d9, 4), (unique, 0x100009dd, 4)) | (register, 0x5040, 4) | (unique, 0x100009d9, 4), (unique, 0x100009dd, 4) | inferred |
| 186 | 0x6eb994 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 187 | 0x6eb998 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 188 | 0x6eb998 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 189 | 0x6eb99c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 190 | 0x6eb99c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 191 | 0x6eb9a0 | if ((register, 0x100, 1)) goto (ram, 0x6ebabc, 1) |  | (ram, 0x6ebabc, 1), (register, 0x100, 1) | inferred |
| 192 | 0x6eb9a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x6eb9a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 194 | 0x6eb9a8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 195 | 0x6eb9ac | if ((register, 0x100, 1)) goto (ram, 0x6ebabc, 1) |  | (ram, 0x6ebabc, 1), (register, 0x100, 1) | inferred |
| 196 | 0x6eb9b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 197 | 0x6eb9b0 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000027e, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 198 | 0x6eb9b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027e, 8), (const, 0x2, 8) | inferred |
| 199 | 0x6eb9b4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000080, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000080, 1), (const, 0x0, 1) | inferred |
| 200 | 0x6eb9b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6eb9c0, 1) |  | (ram, 0x6eb9c0, 1), (unique, 0x30c00, 1) | inferred |
| 201 | 0x6eb9b4 | (unique, 0x1000007f, 1) = int_right((unique, 0x10000a11, 1), (const, 0x5, 4)) | (unique, 0x1000007f, 1) | (unique, 0x10000a11, 1), (const, 0x5, 4) | inferred |
| 202 | 0x6eb9b4 | (unique, 0x10000080, 1) = int_and((unique, 0x1000007f, 1), (const, 0x1, 1)) | (unique, 0x10000080, 1) | (unique, 0x1000007f, 1), (const, 0x1, 1) | inferred |
| 203 | 0x6eb9b4 | (unique, 0x10000a11, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a11, 1) | (unique, 0x4a100, 1) | inferred |
| 204 | 0x6eb9c8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 205 | 0x6eb9c8 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 206 | 0x6eb9c8 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 207 | 0x6eb9c8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 208 | 0x6eb9d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x6eb9d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 210 | 0x6eb9d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 211 | 0x6eb9d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 212 | 0x6eb9d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x6eb9d4 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6eb9d4 | (unique, 0x10000566, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6eb9d4 | (unique, 0x10000716, 8) = ptrsub((unique, 0x10000566, 8), (const, 0x0, 8)) | (unique, 0x10000716, 8) | (unique, 0x10000566, 8), (const, 0x0, 8) | inferred |
| 216 | 0x6eb9d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000716, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000716, 8), (const, 0x18, 8) | inferred |
| 217 | 0x6eb9d8 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 218 | 0x6eb9d8 | (unique, 0x10000576, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 219 | 0x6eb9d8 | (unique, 0x10000726, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x0, 8)) | (unique, 0x10000726, 8) | (unique, 0x10000576, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6eb9d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000726, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000726, 8), (const, 0x8, 8) | inferred |
| 221 | 0x6eb9e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 222 | 0x6eb9e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 223 | 0x6eb9e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 224 | 0x6eb9e8 | (unique, 0x3b500, 8) = phi((unique, 0x100009c9, 8), (unique, 0x100009d1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009c9, 8), (unique, 0x100009d1, 8) | inferred |
| 225 | 0x6eb9e8 | (unique, 0x100009c9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009c9, 8) | (unique, 0x23700, 8) | inferred |
| 226 | 0x6eb9e8 | (unique, 0x100009d1, 8) = copy((unique, 0x100009f1, 8)) | (unique, 0x100009d1, 8) | (unique, 0x100009f1, 8) | inferred |
| 227 | 0x6eb9e8 | (unique, 0x100009f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009f1, 8) | (unique, 0x23700, 8) | inferred |
| 228 | 0x6eb9ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x6eb9ec | (unique, 0x100002b6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 230 | 0x6eb9ec | (unique, 0x10000586, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x100002b6, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6eb9ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000586, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000586, 8), (const, 0x8, 8) | inferred |
| 232 | 0x6eb9f0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 233 | 0x6eb9f0 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 234 | 0x6eb9f0 | (unique, 0x10000596, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x10000596, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 235 | 0x6eb9f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000596, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000596, 8), (const, 0x8, 8) | inferred |
| 236 | 0x6eb9f4 | (unique, 0x100008c9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008c9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 237 | 0x6eb9f4 | (unique, 0x100008d1, 8) = ptrsub((unique, 0x100008c9, 8), (const, 0x0, 8)) | (unique, 0x100008d1, 8) | (unique, 0x100008c9, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6eb9f4 | (unique, 0x100008d9, 8) = ptrsub((unique, 0x100008d1, 8), (const, 0x0, 8)) | (unique, 0x100008d9, 8) | (unique, 0x100008d1, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6eb9f4 | (unique, 0x100008e1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008e1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 240 | 0x6eb9f4 | (unique, 0x100008e9, 8) = ptrsub((unique, 0x100008e1, 8), (const, 0x0, 8)) | (unique, 0x100008e9, 8) | (unique, 0x100008e1, 8), (const, 0x0, 8) | inferred |
| 241 | 0x6eb9f4 | (unique, 0x100008f1, 8) = ptrsub((unique, 0x100008e9, 8), (const, 0x4, 8)) | (unique, 0x100008f1, 8) | (unique, 0x100008e9, 8), (const, 0x4, 8) | inferred |
| 242 | 0x6eb9f4 | (unique, 0x100008f9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100008f9, 4) | (const, 0x1b1, 4), (unique, 0x100008d9, 8) | exact |
| 243 | 0x6eb9f4 | (unique, 0x100008fd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100008fd, 4) | (const, 0x1b1, 4), (unique, 0x100008f1, 8) | exact |
| 244 | 0x6eb9f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x6eb9f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 246 | 0x6eb9fc | *((unique, 0x10000911, 8)) = (unique, 0x100008f9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000911, 8), (unique, 0x100008f9, 4) | exact |
| 247 | 0x6eb9fc | (unique, 0x10000901, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000901, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 248 | 0x6eb9fc | (unique, 0x10000909, 8) = ptrsub((unique, 0x10000901, 8), (const, 0x0, 8)) | (unique, 0x10000909, 8) | (unique, 0x10000901, 8), (const, 0x0, 8) | inferred |
| 249 | 0x6eb9fc | (unique, 0x10000911, 8) = ptrsub((unique, 0x10000909, 8), (const, 0x0, 8)) | (unique, 0x10000911, 8) | (unique, 0x10000909, 8), (const, 0x0, 8) | inferred |
| 250 | 0x6eb9fc | (unique, 0x10000919, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000919, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 251 | 0x6eb9fc | (unique, 0x10000921, 8) = ptrsub((unique, 0x10000919, 8), (const, 0x0, 8)) | (unique, 0x10000921, 8) | (unique, 0x10000919, 8), (const, 0x0, 8) | inferred |
| 252 | 0x6eb9fc | (unique, 0x10000929, 8) = ptrsub((unique, 0x10000921, 8), (const, 0x4, 8)) | (unique, 0x10000929, 8) | (unique, 0x10000921, 8), (const, 0x4, 8) | inferred |
| 253 | 0x6eb9fc | *((unique, 0x10000929, 8)) = (unique, 0x100008fd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000929, 8), (unique, 0x100008fd, 4) | exact |
| 254 | 0x6eba00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x6eba00 | (unique, 0x100002f6, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 256 | 0x6eba00 | (unique, 0x100005ae, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x100005ae, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 257 | 0x6eba00 | (unique, 0x10000746, 8) = ptrsub((unique, 0x100005ae, 8), (const, 0x0, 8)) | (unique, 0x10000746, 8) | (unique, 0x100005ae, 8), (const, 0x0, 8) | inferred |
| 258 | 0x6eba00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000746, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000746, 8), (const, 0x18, 8) | inferred |
| 259 | 0x6eba04 | (unique, 0x10000306, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 260 | 0x6eba04 | (unique, 0x100005be, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x100005be, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 261 | 0x6eba04 | (unique, 0x10000756, 8) = ptrsub((unique, 0x100005be, 8), (const, 0x0, 8)) | (unique, 0x10000756, 8) | (unique, 0x100005be, 8), (const, 0x0, 8) | inferred |
| 262 | 0x6eba04 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000756, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000756, 8), (const, 0x8, 8) | inferred |
| 263 | 0x6eba08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005ce, 8) | exact |
| 264 | 0x6eba08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 265 | 0x6eba08 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 266 | 0x6eba08 | (unique, 0x1000031e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 267 | 0x6eba08 | (unique, 0x10000326, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000326, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 268 | 0x6eba08 | (unique, 0x100005ce, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 269 | 0x6eba08 | (unique, 0x100005d6, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 270 | 0x6eba08 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005d6, 8), (const, 0x4, 8) | inferred |
| 271 | 0x6eba0c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 272 | 0x6eba10 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 273 | 0x6eba14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 274 | 0x6eba14 | (unique, 0x3b500, 8) = phi((unique, 0x100009a9, 8), (unique, 0x100009b1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009a9, 8), (unique, 0x100009b1, 8) | inferred |
| 275 | 0x6eba14 | (unique, 0x100009a9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009a9, 8) | (unique, 0x23700, 8) | inferred |
| 276 | 0x6eba14 | (unique, 0x100009b1, 8) = copy((unique, 0x100009f9, 8)) | (unique, 0x100009b1, 8) | (unique, 0x100009f9, 8) | inferred |
| 277 | 0x6eba14 | (unique, 0x100009f9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009f9, 8) | (unique, 0x23700, 8) | inferred |
| 278 | 0x6eba18 | (unique, 0x10000931, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000931, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 279 | 0x6eba18 | (unique, 0x10000939, 8) = ptrsub((unique, 0x10000931, 8), (const, 0x0, 8)) | (unique, 0x10000939, 8) | (unique, 0x10000931, 8), (const, 0x0, 8) | inferred |
| 280 | 0x6eba18 | (unique, 0x10000941, 8) = ptrsub((unique, 0x10000939, 8), (const, 0x0, 8)) | (unique, 0x10000941, 8) | (unique, 0x10000939, 8), (const, 0x0, 8) | inferred |
| 281 | 0x6eba18 | (unique, 0x10000949, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000949, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 282 | 0x6eba18 | (unique, 0x10000951, 8) = ptrsub((unique, 0x10000949, 8), (const, 0x0, 8)) | (unique, 0x10000951, 8) | (unique, 0x10000949, 8), (const, 0x0, 8) | inferred |
| 283 | 0x6eba18 | (unique, 0x10000959, 8) = ptrsub((unique, 0x10000951, 8), (const, 0x4, 8)) | (unique, 0x10000959, 8) | (unique, 0x10000951, 8), (const, 0x4, 8) | inferred |
| 284 | 0x6eba18 | (unique, 0x10000961, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000961, 4) | (const, 0x1b1, 4), (unique, 0x10000941, 8) | exact |
| 285 | 0x6eba18 | (unique, 0x10000965, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000965, 4) | (const, 0x1b1, 4), (unique, 0x10000959, 8) | exact |
| 286 | 0x6eba1c | *((unique, 0x10000979, 8)) = (unique, 0x10000961, 4) |  | (const, 0x1b1, 4), (unique, 0x10000979, 8), (unique, 0x10000961, 4) | exact |
| 287 | 0x6eba1c | (unique, 0x10000969, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000969, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 288 | 0x6eba1c | (unique, 0x10000971, 8) = ptrsub((unique, 0x10000969, 8), (const, 0x0, 8)) | (unique, 0x10000971, 8) | (unique, 0x10000969, 8), (const, 0x0, 8) | inferred |
| 289 | 0x6eba1c | (unique, 0x10000979, 8) = ptrsub((unique, 0x10000971, 8), (const, 0x0, 8)) | (unique, 0x10000979, 8) | (unique, 0x10000971, 8), (const, 0x0, 8) | inferred |
| 290 | 0x6eba1c | (unique, 0x10000981, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000981, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 291 | 0x6eba1c | (unique, 0x10000989, 8) = ptrsub((unique, 0x10000981, 8), (const, 0x0, 8)) | (unique, 0x10000989, 8) | (unique, 0x10000981, 8), (const, 0x0, 8) | inferred |
| 292 | 0x6eba1c | (unique, 0x10000991, 8) = ptrsub((unique, 0x10000989, 8), (const, 0x4, 8)) | (unique, 0x10000991, 8) | (unique, 0x10000989, 8), (const, 0x4, 8) | inferred |
| 293 | 0x6eba1c | *((unique, 0x10000991, 8)) = (unique, 0x10000965, 4) |  | (const, 0x1b1, 4), (unique, 0x10000991, 8), (unique, 0x10000965, 4) | exact |
| 294 | 0x6eba20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 295 | 0x6eba20 | (unique, 0x10000356, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 296 | 0x6eba20 | (unique, 0x100005ee, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x0, 8)) | (unique, 0x100005ee, 8) | (unique, 0x10000356, 8), (const, 0x0, 8) | inferred |
| 297 | 0x6eba20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ee, 8), (const, 0x8, 8) | inferred |
| 298 | 0x6eba24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005fe, 8) | exact |
| 299 | 0x6eba24 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 300 | 0x6eba24 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 301 | 0x6eba24 | (unique, 0x1000036e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 302 | 0x6eba24 | (unique, 0x10000376, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000376, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 303 | 0x6eba24 | (unique, 0x100005fe, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (unique, 0x1000036e, 8), (const, 0x0, 8) | inferred |
| 304 | 0x6eba24 | (unique, 0x10000606, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x10000376, 8), (const, 0x0, 8) | inferred |
| 305 | 0x6eba24 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000606, 8), (const, 0x4, 8) | inferred |
| 306 | 0x6eba28 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 307 | 0x6eba28 | (unique, 0x10000386, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 308 | 0x6eba28 | (unique, 0x10000616, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 309 | 0x6eba28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000616, 8), (const, 0x8, 8) | inferred |
| 310 | 0x6eba2c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 311 | 0x6eba30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 312 | 0x6eba30 | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 313 | 0x6eba30 | (unique, 0x10000626, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 314 | 0x6eba30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000626, 8), (const, 0x8, 8) | inferred |
| 315 | 0x6eba34 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 316 | 0x6eba38 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 317 | 0x6eba38 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 318 | 0x6eba38 | (unique, 0x10000636, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 319 | 0x6eba38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000636, 8), (const, 0x8, 8) | inferred |
| 320 | 0x6eba3c | *((unique, 0x10000646, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000646, 8), (register, 0x5000, 4) | exact |
| 321 | 0x6eba3c | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 322 | 0x6eba3c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 323 | 0x6eba3c | (unique, 0x100003be, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 324 | 0x6eba3c | (unique, 0x100003c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 325 | 0x6eba3c | (unique, 0x10000646, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 326 | 0x6eba3c | (unique, 0x1000064e, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x1000064e, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 327 | 0x6eba3c | (unique, 0x282500, 8) = ptrsub((unique, 0x1000064e, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000064e, 8), (const, 0x4, 8) | inferred |
| 328 | 0x6eba40 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 329 | 0x6eba44 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 330 | 0x6eba44 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 331 | 0x6eba48 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 332 | 0x6eba4c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 333 | 0x6eba4c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 334 | 0x6eba50 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 335 | 0x6eba54 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 336 | 0x6eba54 | (unique, 0x100003d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100003d6, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 337 | 0x6eba54 | (unique, 0x1000065e, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x1000065e, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 338 | 0x6eba54 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000065e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000065e, 8), (const, 0x8, 8) | inferred |
| 339 | 0x6eba58 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 340 | 0x6eba58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 341 | 0x6eba5c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 342 | 0x6eba5c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 343 | 0x6eba5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 344 | 0x6eba64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007a6, 8) | exact |
| 345 | 0x6eba64 | (unique, 0x10000406, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000406, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 346 | 0x6eba64 | (unique, 0xc000, 8) = ptradd((unique, 0x10000406, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000406, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 347 | 0x6eba64 | (unique, 0x100007a6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007a6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 348 | 0x6eba68 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 349 | 0x6eba74 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 350 | 0x6eba78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 351 | 0x6eba78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 352 | 0x6eba88 | (register, 0x5060, 4) = copy((const, 0x3f4ccccd, 4)) | (register, 0x5060, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 353 | 0x6eba98 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 354 | 0x6eba9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 355 | 0x6eba9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 356 | 0x6ebaa0 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 357 | 0x6ebaa4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f8ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f8ccccd, 4) | inferred |
| 358 | 0x6ebaa8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f4ccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x3f4ccccd, 4) | inferred |
| 359 | 0x6ebaa8 | if ((unique, 0x177b00, 1)) goto (ram, 0x6ebaac, 1) |  | (ram, 0x6ebaac, 1), (unique, 0x177b00, 1) | inferred |
| 360 | 0x6ebaa8 | (unique, 0x100009e1, 4) = copy((register, 0x5040, 4)) | (unique, 0x100009e1, 4) | (register, 0x5040, 4) | inferred |
| 361 | 0x6ebaa8 | (unique, 0x100009e5, 4) = copy((register, 0x5060, 4)) | (unique, 0x100009e5, 4) | (register, 0x5060, 4) | inferred |
| 362 | 0x6ebaac | (register, 0x5040, 4) = phi((unique, 0x100009e1, 4), (unique, 0x100009e5, 4)) | (register, 0x5040, 4) | (unique, 0x100009e1, 4), (unique, 0x100009e5, 4) | inferred |
| 363 | 0x6ebaac | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 364 | 0x6ebab0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 365 | 0x6ebab0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 366 | 0x6ebab4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 367 | 0x6ebab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 368 | 0x6ebab8 | if ((register, 0x100, 1)) goto (ram, 0x6eb9b0, 1) |  | (ram, 0x6eb9b0, 1), (register, 0x100, 1) | inferred |
| 369 | 0x6ebac4 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 370 | 0x6ebae0 | (register, 0x4000, 8) = (ram, 0x6eb490, 8)((register, 0x4000, 8), (const, 0x3fc, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6eb490, 8), (register, 0x4000, 8), (const, 0x3fc, 4), (regi... | inferred |
| 371 | 0x6ebae0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x6eb844\n0x6eb860"]
    BB1["Block 1\n0x6eb9bc\n0x6eb9d0"]
    BB2["Block 2\n0x6eb864\n0x6eb868"]
    BB3["Block 3\n0x6eb86c\n0x6eb888"]
    BB4["Block 4\n0x6eb88c\n0x6eb894"]
    BB5["Block 5\n0x6eb9bc\n0x6eb9d0"]
    BB6["Block 6\n0x6eb898\n0x6eb8b0"]
    BB7["Block 7\n0x6eb9d4\n0x6eb9e8"]
    BB8["Block 8\n0x6eb9e8\n0x6eb9e8"]
    BB9["Block 9\n0x6eb9e8\n0x6eba14"]
    BB10["Block 10\n0x6eba14\n0x6eba14"]
    BB11["Block 11\n0x6eba14\n0x6ebaa8"]
    BB12["Block 12\n0x6ebaa8\n0x6ebaa8"]
    BB13["Block 13\n0x6ebaac\n0x6ebab8"]
    BB14["Block 14\n0x6eb8b4\n0x6eb8b8"]
    BB15["Block 15\n0x6eb9c0\n0x6eb9d0"]
    BB16["Block 16\n0x6eb8bc\n0x6eb8d0"]
    BB17["Block 17\n0x6eb8d0\n0x6eb8d0"]
    BB18["Block 18\n0x6eb8d0\n0x6eb8fc"]
    BB19["Block 19\n0x6eb8fc\n0x6eb8fc"]
    BB20["Block 20\n0x6eb8fc\n0x6eb990"]
    BB21["Block 21\n0x6eb990\n0x6eb990"]
    BB22["Block 22\n0x6eb994\n0x6eb9a0"]
    BB23["Block 23\n0x6eb9a4\n0x6eb9ac"]
    BB24["Block 24\n0x6eb9b0\n0x6eb9b4"]
    BB25["Block 25\n0x6eb9c0\n0x6eb9d0"]
    BB26["Block 26\n0x6ebabc\n0x6ebae0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB26
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB25
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eb844 | 0x6eb860 | 0 | 2 |
| 1 | 0x6eb9bc | 0x6eb9d0 | 1 | 0 |
| 2 | 0x6eb864 | 0x6eb868 | 1 | 2 |
| 3 | 0x6eb86c | 0x6eb888 | 1 | 0 |
| 4 | 0x6eb88c | 0x6eb894 | 1 | 2 |
| 5 | 0x6eb9bc | 0x6eb9d0 | 1 | 0 |
| 6 | 0x6eb898 | 0x6eb8b0 | 1 | 2 |
| 7 | 0x6eb9d4 | 0x6eb9e8 | 1 | 2 |
| 8 | 0x6eb9e8 | 0x6eb9e8 | 1 | 1 |
| 9 | 0x6eb9e8 | 0x6eba14 | 2 | 2 |
| 10 | 0x6eba14 | 0x6eba14 | 1 | 1 |
| 11 | 0x6eba14 | 0x6ebaa8 | 2 | 2 |
| 12 | 0x6ebaa8 | 0x6ebaa8 | 1 | 1 |
| 13 | 0x6ebaac | 0x6ebab8 | 2 | 2 |
| 14 | 0x6eb8b4 | 0x6eb8b8 | 1 | 2 |
| 15 | 0x6eb9c0 | 0x6eb9d0 | 1 | 0 |
| 16 | 0x6eb8bc | 0x6eb8d0 | 1 | 2 |
| 17 | 0x6eb8d0 | 0x6eb8d0 | 1 | 1 |
| 18 | 0x6eb8d0 | 0x6eb8fc | 2 | 2 |
| 19 | 0x6eb8fc | 0x6eb8fc | 1 | 1 |
| 20 | 0x6eb8fc | 0x6eb990 | 2 | 2 |
| 21 | 0x6eb990 | 0x6eb990 | 1 | 1 |
| 22 | 0x6eb994 | 0x6eb9a0 | 2 | 2 |
| 23 | 0x6eb9a4 | 0x6eb9ac | 1 | 2 |
| 24 | 0x6eb9b0 | 0x6eb9b4 | 2 | 2 |
| 25 | 0x6eb9c0 | 0x6eb9d0 | 1 | 0 |
| 26 | 0x6ebabc | 0x6ebae0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x6eb844\n0x6eb863"]
    BB1["Block 1\n0x6eb864\n0x6eb86b"]
    BB2["Block 2\n0x6eb86c\n0x6eb88b"]
    BB3["Block 3\n0x6eb88c\n0x6eb897"]
    BB4["Block 4\n0x6eb898\n0x6eb8b3"]
    BB5["Block 5\n0x6eb8b4\n0x6eb8bb"]
    BB6["Block 6\n0x6eb8bc\n0x6eb9a3"]
    BB7["Block 7\n0x6eb9a4\n0x6eb9af"]
    BB8["Block 8\n0x6eb9b0\n0x6eb9b7"]
    BB9["Block 9\n0x6eb9b8\n0x6eb9bb"]
    BB10["Block 10\n0x6eb9bc\n0x6eb9bf"]
    BB11["Block 11\n0x6eb9c0\n0x6eb9d3"]
    BB12["Block 12\n0x6eb9d4\n0x6ebabb"]
    BB13["Block 13\n0x6ebabc\n0x6ebae3"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB8
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6eb844 | 0x6eb863 | 8 |
| 1 | 0x6eb864 | 0x6eb86b | 2 |
| 2 | 0x6eb86c | 0x6eb88b | 8 |
| 3 | 0x6eb88c | 0x6eb897 | 3 |
| 4 | 0x6eb898 | 0x6eb8b3 | 7 |
| 5 | 0x6eb8b4 | 0x6eb8bb | 2 |
| 6 | 0x6eb8bc | 0x6eb9a3 | 58 |
| 7 | 0x6eb9a4 | 0x6eb9af | 3 |
| 8 | 0x6eb9b0 | 0x6eb9b7 | 2 |
| 9 | 0x6eb9b8 | 0x6eb9bb | 1 |
| 10 | 0x6eb9bc | 0x6eb9bf | 1 |
| 11 | 0x6eb9c0 | 0x6eb9d3 | 5 |
| 12 | 0x6eb9d4 | 0x6ebabb | 58 |
| 13 | 0x6ebabc | 0x6ebae3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 4 | 6 |
| 6 | 7 |
| 11 | 12 |
| 11 | 13 |
| 6 | 14 |
| 14 | 16 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDestroyCarArmed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000841, 8) |
| global_write | addr: (unique, 0x10000859, 8) |
| global_write | addr: (unique, 0x100008a9, 8) |
| global_write | addr: (unique, 0x100008c1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000052e, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000911, 8) |
| global_write | addr: (unique, 0x10000929, 8) |
| global_write | addr: (unique, 0x10000979, 8) |
| global_write | addr: (unique, 0x10000991, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000646, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    ControlSubTask -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ControlSubTask -->|"call"| GetWeaponInfo_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    ControlSubTask -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ControlSubTask -->|"call"| GetWeaponInfo_callee
    SetMoveState_callee["SetMoveState"]
    ControlSubTask -->|"call"| SetMoveState_callee
    CreateSubTask_callee["CreateSubTask"]
    ControlSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x6eb888` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6eb8a8` | Yes | No |  |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6eb950` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6eb95c` | No | Yes | GetWeaponInfo |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6eba68` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6eba74` | No | Yes | GetWeaponInfo |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6ebac4` | No | Yes | SetMoveState |
| `CreateSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb490` | `0x6ebae0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f190` | — | — | INDIRECTION | No | Yes |
| `0x8ec1e0` | — | — | DATA | No | Yes |
| `0x934028` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexDestroyCarArmed::ControlSubTask | CTaskComplexDestroyCarArmed | WRITE | Yes | Yes |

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
