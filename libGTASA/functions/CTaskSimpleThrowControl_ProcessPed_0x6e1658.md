# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleThrowControl::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e1658` |
| **Signature** | `bool ProcessPed(CTaskSimpleThrowControl * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleThrowControl` |
| **Class** | `CTaskSimpleThrowControl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 131 |
| **Body Range** | `0x6e1658` .. `0x6e1863` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4173
DWARF DIE: eabae8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleThrowControl * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e1658
 * Qualified namespace: CTaskSimpleThrowControl
 * Class / struct (namespace): CTaskSimpleThrowControl
 * Signature: bool ProcessPed(CTaskSimpleThrowControl * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: GetTaskThrow @ 0x329020 | CPedIntelligence
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleThrowControl * | CTaskSimpleThrowControl
 * TYPE: CTaskSimpleThrowProjectile * | CTaskSimpleThrowProjectile
 * TYPE: CTask * | CTask
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:4173
   DWARF DIE: eabae8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleThrowControl * this, CPed * pPed) */

bool __thiscall CTaskSimpleThrowControl::ProcessPed(CTaskSimpleThrowControl *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  bool bVar3;
  int iVar4;
  CTask *pCVar5;
  CTask *pTaskSecondary;
  CTaskSimpleThrowProjectile *pCVar6;
  CSimpleTransform *pCVar7;
  CEntity *pCVar8;
  CMatrix *pCVar9;
  CVector *pCVar10;
  CPedIntelligence *pCVar11;
  float fVar12;
  
                    /* Unresolved local var: CVector * pVecTarget@[???]
                       Unresolved local var: CTaskSimpleThrowProjectile * pTaskThrow@[???]
                       Unresolved local var: CVector vecDir@[???] */
  if (this->m_bIsFinished == false) {
    CPed::SetMoveState(pPed,PEDMOVE_STILL);
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
    pCVar5 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
    if (pCVar5 == (CTask *)0x0) {
      if (this->m_bStartedThrowTask != false) goto LAB_006e1680;
      pCVar11 = pPed->m_pPedIntelligence;
      pTaskSecondary = CTask::operator_new(0x38);
      pCVar8 = this->m_pTargetEntity;
      pCVar5 = *(CTask **)&(this->m_vecTargetPos).super_RwV3d;
      RVar2 = (this->m_vecTargetPos).super_RwV3d.z;
                    /* Begin: inline void CTaskSimpleThrowProjectile(CTaskSimpleThrowProjectile *
                       this, CEntity * pTargetEntity, CVector vecTargetPos) */
      CTaskSimple::CTaskSimple((CTaskSimple *)pTaskSecondary);
      *(undefined2 *)&pTaskSecondary[1]._vptr_CTask = 0;
      *(undefined1 *)((long)&pTaskSecondary[1]._vptr_CTask + 2) = 0;
      pTaskSecondary[1].m_pParent = (CTask *)0x0;
      pTaskSecondary->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleThrowProjectile_009339a8;
      pTaskSecondary[2]._vptr_CTask = (_func_int **)pCVar8;
      pTaskSecondary[2].m_pParent = pCVar5;
      *(RwReal *)&pTaskSecondary[3]._vptr_CTask = RVar2;
      if (pCVar8 != (CEntity *)0x0) {
        CEntity::RegisterReference(pCVar8,(CEntity **)(pTaskSecondary + 2));
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void AddTaskSecondaryAttack(CPedIntelligence * this, CTask *
                       pTask) */
      *(uint32 *)((long)&pTaskSecondary[3]._vptr_CTask + 4) = CTimer::m_snTimeInMilliseconds;
      CTaskManager::SetTaskSecondary(&pCVar11->m_taskManager,pTaskSecondary,0);
      this->m_bStartedThrowTask = true;
    }
    else {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
      pCVar5 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
      iVar4 = (*pCVar5->_vptr_CTask[5])();
      if (iVar4 != 0x3fa) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
        pCVar5 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
        (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,1,0);
        return false;
      }
    }
    pCVar6 = CPedIntelligence::GetTaskThrow(pPed->m_pPedIntelligence);
    pCVar7 = (CSimpleTransform *)&this->m_vecTargetPos;
                    /* Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
    fVar12 = (((CVector *)pCVar7)->super_RwV3d).x;
    pCVar10 = (CVector *)pCVar7;
    if ((fVar12 == 0.0) && ((this->m_vecTargetPos).super_RwV3d.y == 0.0)) {
      pCVar8 = this->m_pTargetEntity;
      if (((this->m_vecTargetPos).super_RwV3d.z != 0.0) ||
         (pCVar10 = (CVector *)0x0, pCVar8 != (CEntity *)0x0)) goto joined_r0x006e17e4;
    }
    else {
      pCVar8 = this->m_pTargetEntity;
joined_r0x006e17e4:
      if (pCVar8 != (CEntity *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar9 = (pCVar8->super_CPlaceable).m_pMat;
        pCVar7 = &(pCVar8->super_CPlaceable).m_transform;
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar7 = (CSimpleTransform *)&pCVar9->tx;
        }
        fVar12 = (pCVar7->m_translate).super_RwV3d.x;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar9->tx;
      }
      fVar12 = atan2f(-(fVar12 - (pCVar1->m_translate).super_RwV3d.x),
                      (pCVar7->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y);
      pPed->m_fDesiredHeading = fVar12;
    }
    if (this->m_bStartedThrowTask != false) {
                    /* Begin: inline bool ControlThrow(CTaskSimpleThrowProjectile * this, bool
                       bButtonReleased, CEntity * pEntity, CVector * pVecCoords) */
      if (pCVar6->m_bIsFinished != false) goto LAB_006e1680;
      if (pCVar10 != (CVector *)0x0) {
        (pCVar6->m_vecTargetPos).super_RwV3d.z = (pCVar10->super_RwV3d).z;
        RVar2 = (pCVar10->super_RwV3d).y;
        (pCVar6->m_vecTargetPos).super_RwV3d.x = (pCVar10->super_RwV3d).x;
        (pCVar6->m_vecTargetPos).super_RwV3d.y = RVar2;
        return false;
      }
    }
    bVar3 = false;
  }
  else {
LAB_006e1680:
    bVar3 = true;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e1674` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6e1674` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e167c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x6e167c` | **CBRANCH** | `` | `(ram, 0x6e169c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6e1680` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x6e1680` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x6e1684` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6e1684` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6e1698` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x6e1698` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 10 | `0x6e1698` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 11 | `0x6e1698` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x6e1698` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 13 | `0x6e1698` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x6e1698` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x6e1698` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 16 | `0x6e1698` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x6e16a4` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 18 | `0x6e16a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6e16a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6e16a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e16b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e16b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 23 | `0x6e16b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6e16b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x6e16b8` | **CBRANCH** | `` | `(ram, 0x6e1710, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6e16bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6e16bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e16c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e16c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 30 | `0x6e16c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6e16cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8)` | Load value from memory address |
| 32 | `0x6e16cc` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e16d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x6e16d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6e16d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x6e16d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6e16d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fa, 4)` | Integer inequality comparison (!=) |
| 38 | `0x6e16dc` | **CBRANCH** | `` | `(ram, 0x6e1794, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6e16e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x6e16e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6e16e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e16ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 43 | `0x6e16ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6e16f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8)` | Load value from memory address |
| 45 | `0x6e16f0` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6e1700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6e1700` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6e1704` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 49 | `0x6e1704` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6e1710` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x6e1710` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6e1714` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x6e1714` | **CBRANCH** | `` | `(ram, 0x6e1680, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6e1718` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x6e1718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6e1720` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 57 | `0x6e1720` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6e1724` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 59 | `0x6e1724` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000493, 8)` | Load value from memory address |
| 60 | `0x6e1724` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6e1724` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e1724` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e1724` | **CAST** | `(unique, 0x10000493, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 64 | `0x6e1728` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x6e1728` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6e1728` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6e1728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6e1730` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000049b, 8)` | Direct function call |
| 69 | `0x6e1730` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6e1730` | **CAST** | `(unique, 0x1000049b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x6e1740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a3, 8), (const, 0x0, 2)` | Store value to memory address |
| 72 | `0x6e1740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6e1740` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6e1740` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6e1740` | **CAST** | `(unique, 0x100004a3, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 76 | `0x6e1744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x6e1744` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6e1744` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6e1744` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6e1744` | **INT_ADD** | `(unique, 0x100004b3, 8)` | `(unique, 0x100004ab, 8), (const, 0x2, 8)` | Integer addition |
| 81 | `0x6e1744` | **CAST** | `(unique, 0x100004ab, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 82 | `0x6e1744` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100004b3, 8)` | Type cast without changing bit representation |
| 83 | `0x6e174c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 84 | `0x6e174c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6e174c` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6e174c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000152, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6e1750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x100004bb, 8)` | Store value to memory address |
| 88 | `0x6e1750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6e1750` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0x9339a8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6e1750` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6e1750` | **CAST** | `(unique, 0x100004bb, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 92 | `0x6e1754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (unique, 0x100004c3, 8)` | Store value to memory address |
| 93 | `0x6e1754` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6e1754` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x6e1754` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6e1754` | **CAST** | `(unique, 0x100004c3, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 97 | `0x6e1758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 98 | `0x6e1758` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6e1758` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x6e1758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6e175c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cb, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 102 | `0x6e175c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6e175c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6e175c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6e175c` | **CAST** | `(unique, 0x100004cb, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 106 | `0x6e1760` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x6e1760` | **CBRANCH** | `` | `(ram, 0x6e176c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6e1768` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x48400, 8), (unique, 0x100004d3, 8)` | Direct function call |
| 109 | `0x6e1768` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6e1768` | **CAST** | `(unique, 0x100004d3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 111 | `0x6e176c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6e1774` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6e1784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 114 | `0x6e1784` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6e1784` | **PTRADD** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6e1784` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6e1784` | **INT_ADD** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004db, 8), (const, 0x4, 8)` | Integer addition |
| 118 | `0x6e1784` | **CAST** | `(unique, 0x100004db, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 119 | `0x6e1784` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004e3, 8)` | Type cast without changing bit representation |
| 120 | `0x6e1788` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 121 | `0x6e1788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6e1790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 123 | `0x6e1790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6e1790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6e1794` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x6e1794` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6e1794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6e1798` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329020, 8), (register, 0x4000, 8)` | Direct function call |
| 129 | `0x6e1798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6e17a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030b, 8)` | Load value from memory address |
| 131 | `0x6e17a0` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6e17a0` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100004f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6e17a0` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6e17a0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100004eb, 8)` | Type cast without changing bit representation |
| 135 | `0x6e17a0` | **CAST** | `(unique, 0x100004f3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 136 | `0x6e17a8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 137 | `0x6e17ac` | **CBRANCH** | `` | `(ram, 0x6e17dc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 138 | `0x6e17ac` | **COPY** | `(unique, 0x1000048b, 8)` | `(unique, 0x100004fb, 8)` | Direct copy/assignment of a value |
| 139 | `0x6e17ac` | **CAST** | `(unique, 0x100004fb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 140 | `0x6e17b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x6e17b0` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6e17b0` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6e17b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000313, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6e17b4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 145 | `0x6e17b8` | **CBRANCH** | `` | `(ram, 0x6e17dc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6e17bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x6e17bc` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6e17bc` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6e17bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000323, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6e17c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x6e17c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6e17c4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 153 | `0x6e17c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 154 | `0x6e17c8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 155 | `0x6e17d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 156 | `0x6e17d0` | **CBRANCH** | `` | `(ram, 0x6e1830, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 157 | `0x6e17dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x6e17dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6e17e4` | **INT_NOTEQUAL** | `(unique, 0x100002ea, 1)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 160 | `0x6e17e4` | **CBRANCH** | `` | `(ram, 0x6e1800, 1), (unique, 0x100002ea, 1)` | Conditional branch based on boolean condition |
| 161 | `0x6e17e4` | **MULTIEQUAL** | `(unique, 0x100002da, 8)` | `(unique, 0x1000048b, 8), (unique, 0x1000048b, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6e17e4` | **MULTIEQUAL** | `(unique, 0x100002e2, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6e17e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x6e17e8` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6e17e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6e17ec` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6e17ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000021a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6e17f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6e17f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 170 | `0x6e17f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6e17f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000046b, 8), (unique, 0x10000473, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6e17f8` | **COPY** | `(unique, 0x1000046b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 173 | `0x6e17f8` | **COPY** | `(unique, 0x10000473, 8)` | `(unique, 0x10000503, 8)` | Direct copy/assignment of a value |
| 174 | `0x6e17f8` | **CAST** | `(unique, 0x10000503, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 175 | `0x6e17fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000343, 8)` | Load value from memory address |
| 176 | `0x6e17fc` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6e17fc` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6e17fc` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000050b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x6e1800` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x6e1800` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x3b500, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6e1800` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6e1800` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6e1800` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6e1800` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6e1800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6e1804` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6e1804` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6e1804` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6e1804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6e1808` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x6e1808` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6e1808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6e1808` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000513, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x6e180c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6e1810` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 196 | `0x6e1814` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x6e1814` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000045b, 8), (unique, 0x10000463, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6e1814` | **COPY** | `(unique, 0x1000045b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 199 | `0x6e1814` | **COPY** | `(unique, 0x10000463, 8)` | `(unique, 0x1000051b, 8)` | Direct copy/assignment of a value |
| 200 | `0x6e1814` | **CAST** | `(unique, 0x1000051b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 201 | `0x6e1818` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003db, 8)` | Load value from memory address |
| 202 | `0x6e1818` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 203 | `0x6e1818` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6e1818` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6e1818` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6e1818` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6e1818` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x10000373, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6e1818` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000037b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6e181c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 210 | `0x6e1820` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 211 | `0x6e1824` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 212 | `0x6e1828` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 213 | `0x6e1828` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6e182c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 215 | `0x6e182c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6e182c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6e1830` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 218 | `0x6e1830` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x3b500, 8), (unique, 0x100002da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6e1830` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x6e1830` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6e1834` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 222 | `0x6e1834` | **CBRANCH** | `` | `(ram, 0x6e185c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 223 | `0x6e1838` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 224 | `0x6e1838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6e183c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 226 | `0x6e183c` | **CBRANCH** | `` | `(ram, 0x6e1680, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 227 | `0x6e1840` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 228 | `0x6e1840` | **CBRANCH** | `` | `(ram, 0x6e185c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 229 | `0x6e1844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x6e1844` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6e1844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6e184c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 233 | `0x6e184c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6e184c` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6e184c` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6e184c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000393, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x6e1850` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6e1850` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6e1850` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6e1850` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000413, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6e1850` | **LOAD** | `(unique, 0x10000423, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040b, 8)` | Load value from memory address |
| 242 | `0x6e1850` | **LOAD** | `(unique, 0x10000427, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041b, 8)` | Load value from memory address |
| 243 | `0x6e1854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043b, 8), (unique, 0x10000423, 4)` | Store value to memory address |
| 244 | `0x6e1854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6e1854` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6e1854` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6e1854` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6e1854` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6e1854` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6e1854` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x1000044b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6e1854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000453, 8), (unique, 0x10000427, 4)` | Store value to memory address |
| 252 | `0x6e185c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 253 | `0x6e1860` | **BRANCH** | `` | `(ram, 0x6e1684, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (register, 0x4000, 4) | ? | — | 109 | 115 | 6 |
| bVar3 | (register, 0x4000, 1) | ? | — | 820 | 1348 | 528 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1344 | 1348 | 4 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1347 | 1348 | 1 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 382 | 417 | 35 |
| RVar2 | (unique, 0x10000427, 4) | ? | — | 1706 | 1713 | 7 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 601 | 1641 | 1040 |
| pCVar1 | (unique, 0x1000045b, 8) | ? | — | 601 | 1714 | 1113 |
| pCVar1 | (unique, 0x10000463, 8) | ? | — | 601 | 1715 | 1114 |
| pPed | (register, 0x4008, 8) | ? | — | 74 | 1643 | 1569 |
| this | (register, 0x4000, 8) | ? | — | 1583 | 1644 | 61 |
| pCVar7 | (unique, 0x3b500, 8) | ? | — | 602 | 1632 | 1030 |
| pCVar7 | (unique, 0x1000046b, 8) | ? | — | 602 | 1716 | 1114 |
| pCVar7 | (unique, 0x10000473, 8) | ? | — | 602 | 1717 | 1115 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 921 | 1637 | 716 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 921 | 1734 | 813 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 150 | 1710 | 1560 |
| pTaskSecondary | (register, 0x4000, 8) | ? | — | 374 | 1722 | 1348 |
| pCVar5 | (unique, 0x48700, 8) | ? | — | 378 | 415 | 37 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 87 | 88 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 102 | 1588 | 1486 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 133 | 1591 | 1458 |
| pCVar11 | (register, 0x40b8, 8) | ? | — | 369 | 1613 | 1244 |
| pCVar10 | (unique, 0x3b500, 8) | ? | — | 219 | 1653 | 1434 |
| pCVar10 | (unique, 0x100002da, 8) | ? | — | 964 | 1653 | 689 |
| pCVar10 | (unique, 0x1000048b, 8) | ? | — | 1653 | 1720 | 67 |
| pCVar10 | (register, 0x40b0, 8) | ? | — | 305 | 1703 | 1398 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 323 | 1631 | 1308 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 229 | 1639 | 1410 |
| pCVar8 | (unique, 0x48400, 8) | ? | — | 376 | 1727 | 1351 |
| pCVar8 | (unique, 0x100002e2, 8) | ? | — | 361 | 1654 | 1293 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 359 | 1654 | 1295 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 202 | 1654 | 1452 |
| fVar12 | (register, 0x5000, 4) | ? | — | 276 | 997 | 721 |
| fVar12 | (register, 0x5000, 4) | ? | — | 353 | 997 | 644 |
| fVar12 | (register, 0x5000, 4) | ? | — | 153 | 1367 | 1214 |
| fVar12 | (register, 0x5000, 4) | ? | — | 292 | 294 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleThrowControl * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | 0x6e1684 | COPY@0x6e1698 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e1814 | PTRSUB@0x6e1818, PTRSUB@0x6e1818 |
| pCVar7 | (unique, 0x3b500, 8) | 0x6e17f8 | PTRSUB@0x6e17fc, MULTIEQUAL@0x6e1800 |
| pCVar7 | (register, 0x4040, 8) | 0x6e1800 | PTRSUB@0x6e1808 |
| pCVar10 | (unique, 0x100002da, 8) | 0x6e17e4 | MULTIEQUAL@0x6e1830 |
| pCVar10 | (register, 0x40b0, 8) | 0x6e1830 | INT_NOTEQUAL@0x6e1840, PTRSUB@0x6e1844, PTRSUB@0x6e1850, PTRSUB@0x6e1850 |
| pCVar8 | (unique, 0x100002e2, 8) | 0x6e17e4 | INT_NOTEQUAL@0x6e17e4, PTRSUB@0x6e17e8, PTRSUB@0x6e17ec |
| fVar12 | (register, 0x5000, 4) | 0x6e1800 | FLOAT_SUB@0x6e181c |

### SSA Def-Use Graph

Nodes: 37 | Edges: 123

## Decompiler AST

Nodes: 536 | Edges: 535

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e1658 | — |
| block_1 | BlockNode | B1 | 0x6e169c | — |
| block_2 | BlockNode | B2 | 0x6e1710 | — |
| block_3 | BlockNode | B3 | 0x6e1718 | — |
| block_4 | BlockNode | B4 | 0x6e1764 | — |
| block_5 | BlockNode | B5 | 0x6e176c | — |
| block_6 | BlockNode | B6 | 0x6e16bc | — |
| block_7 | BlockNode | B7 | 0x6e1684 | — |
| block_8 | BlockNode | B8 | 0x6e1794 | — |
| block_9 | BlockNode | B9 | 0x6e17b0 | — |
| block_10 | BlockNode | B10 | 0x6e17dc | — |
| block_11 | BlockNode | B11 | 0x6e17bc | — |
| block_12 | BlockNode | B12 | 0x6e17c8 | — |
| block_13 | BlockNode | B13 | 0x6e17e4 | — |
| block_14 | BlockNode | B14 | 0x6e17e8 | — |
| block_15 | BlockNode | B15 | 0x6e17f8 | — |
| block_16 | BlockNode | B16 | 0x6e17f8 | — |
| block_17 | BlockNode | B17 | 0x6e1800 | — |
| block_18 | BlockNode | B18 | 0x6e1814 | — |
| block_19 | BlockNode | B19 | 0x6e1814 | — |
| block_20 | BlockNode | B20 | 0x6e1830 | — |
| block_21 | BlockNode | B21 | 0x6e1838 | — |
| block_22 | BlockNode | B22 | 0x6e1840 | — |
| block_23 | BlockNode | B23 | 0x6e1684 | — |
| block_24 | BlockNode | B24 | 0x6e185c | — |
| block_25 | BlockNode | B25 | 0x6e1680 | — |
| block_26 | BlockNode | B26 | 0x6e1684 | — |
| stmt_0 | StmtNode | load | 0x6e1674 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e1674 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e167c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6e167c | 3 |
| expr_7 | ExprNode | None (ram, 0x6e169c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e1680 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e1680 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e1684 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e1684 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_16 | StmtNode | return | 0x6e1698 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e1698 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e1698 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e1698 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e1698 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_26 | StmtNode | return | 0x6e1698 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e1698 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e1698 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | return | 0x6e1698 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | call | 0x6e16a4 | 17 |
| expr_35 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e16a4 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a, 4) | — | — |
| stmt_38 | StmtNode | load | 0x6e16a8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e16a8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e16b0 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6e16b4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e16b4 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e16b8 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6e16b8 | 25 |
| expr_51 | ExprNode | None (ram, 0x6e1710, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6e16bc | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e16bc | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e16c4 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6e16c8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e16c8 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_62 | StmtNode | load | 0x6e16cc | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e16cc | 32 |
| expr_65 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6e16d0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e16d0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6e16d4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e16d4 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e16d8 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3fa, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x6e16dc | 38 |
| expr_77 | ExprNode | None (ram, 0x6e1794, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6e16e0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e16e0 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e16e8 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x6e16ec | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e16ec | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_88 | StmtNode | load | 0x6e16f0 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ea, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e16f0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6e1700 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e1700 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6e1704 | 48 |
| expr_97 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_98 | StmtNode | assignment | 0x6e1704 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_100 | StmtNode | load | 0x6e1710 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e1710 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e1714 | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x6e1714 | 53 |
| expr_107 | ExprNode | None (ram, 0x6e1680, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | load | 0x6e1718 | 54 |
| expr_109 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e1718 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_112 | StmtNode | call | 0x6e1720 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e1720 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x176, 4) | — | — |
| stmt_116 | StmtNode | load | 0x6e1724 | 58 |
| expr_117 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6e1724 | 59 |
| expr_119 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x10000493, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e1724 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e1724 | 61 |
| expr_123 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e1724 | 62 |
| expr_125 | ExprNode | (unique, 0x10000112, 8) (unique, 0x48500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e1724 | 63 |
| expr_127 | ExprNode | (unique, 0x10000493, 8) (unique, 0x10000112, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6e1728 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e1728 | 65 |
| expr_131 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e1728 | 66 |
| expr_133 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e1728 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fb, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x6e1730 | 68 |
| expr_137 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000049b, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e1730 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x182, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e1730 | 70 |
| expr_141 | ExprNode | (unique, 0x1000049b, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | store | 0x6e1740 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a3, 8), (const, 0x0, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e1740 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e1740 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e1740 | 74 |
| expr_149 | ExprNode | (unique, 0x10000132, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e1740 | 75 |
| expr_151 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x10000132, 8) | — | — |
| stmt_152 | StmtNode | store | 0x6e1744 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e1744 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e1744 | 78 |
| expr_157 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e1744 | 79 |
| expr_159 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e1744 | 80 |
| expr_161 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x100004ab, 8), (const, 0x2, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e1744 | 81 |
| expr_163 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x10000142, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e1744 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004b3, 8) | — | — |
| stmt_166 | StmtNode | store | 0x6e174c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e174c | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x198, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e174c | 85 |
| expr_171 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e174c | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000152, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | store | 0x6e1750 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x100004bb, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e1750 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e1750 | 89 |
| expr_179 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0x9339a8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e1750 | 90 |
| expr_181 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e1750 | 91 |
| expr_183 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_184 | StmtNode | store | 0x6e1754 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (unique, 0x100004c3, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e1754 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e1754 | 94 |
| expr_189 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e1754 | 95 |
| expr_191 | ExprNode | (unique, 0x10000172, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e1754 | 96 |
| expr_193 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x48400, 8) | — | — |
| stmt_194 | StmtNode | store | 0x6e1758 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e1758 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6e1758 | 99 |
| expr_199 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e1758 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017a, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | store | 0x6e175c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004cb, 8), (unique, 0x48f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e175c | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e175c | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e175c | 104 |
| expr_209 | ExprNode | (unique, 0x10000192, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e175c | 105 |
| expr_211 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x10000192, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e1760 | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x6e1760 | 107 |
| expr_215 | ExprNode | None (ram, 0x6e176c, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | call | 0x6e1768 | 108 |
| expr_217 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x48400, 8), (unique, 0x100004d3, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e1768 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e1768 | 110 |
| expr_221 | ExprNode | (unique, 0x100004d3, 8) (register, 0x4008, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e176c | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e1774 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | store | 0x6e1784 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6e1784 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e1784 | 115 |
| expr_231 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e1784 | 116 |
| expr_233 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e1784 | 117 |
| expr_235 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x100004db, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e1784 | 118 |
| expr_237 | ExprNode | (unique, 0x100004db, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e1784 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e3, 8) | — | — |
| stmt_240 | StmtNode | call | 0x6e1788 | 120 |
| expr_241 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_242 | StmtNode | assignment | 0x6e1788 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ba, 4) | — | — |
| stmt_244 | StmtNode | store | 0x6e1790 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e1790 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1be, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6e1790 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6e1794 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e1794 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e1794 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_256 | StmtNode | call | 0x6e1798 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x329020, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e1798 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_260 | StmtNode | load | 0x6e17a0 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000030b, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e17a0 | 131 |
| expr_263 | ExprNode | (unique, 0x100004eb, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e17a0 | 132 |
| expr_265 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100004f3, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e17a0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6e17a0 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (unique, 0x100004eb, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e17a0 | 135 |
| expr_271 | ExprNode | (unique, 0x100004f3, 8) (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e17a8 | 136 |
| expr_273 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x6e17ac | 137 |
| expr_275 | ExprNode | None (ram, 0x6e17dc, 1), (register, 0x101, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e17ac | 138 |
| expr_277 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x100004fb, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6e17ac | 139 |
| expr_279 | ExprNode | (unique, 0x100004fb, 8) (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | load | 0x6e17b0 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e17b0 | 141 |
| expr_283 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6e17b0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000313, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e17b0 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000313, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e17b4 | 144 |
| expr_289 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x6e17b8 | 145 |
| expr_291 | ExprNode | None (ram, 0x6e17dc, 1), (register, 0x101, 1) | — | — |
| stmt_292 | StmtNode | load | 0x6e17bc | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e17bc | 147 |
| expr_295 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e17bc | 148 |
| expr_297 | ExprNode | (unique, 0x10000323, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6e17bc | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000323, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | load | 0x6e17c0 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e17c0 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e17c4 | 152 |
| expr_305 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x6e17c8 | 153 |
| expr_307 | ExprNode | None (const, 0x2, 1), (register, 0x101, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e17c8 | 154 |
| expr_309 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e17d0 | 155 |
| expr_311 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x6e17d0 | 156 |
| expr_313 | ExprNode | None (ram, 0x6e1830, 1), (unique, 0x31600, 1) | — | — |
| stmt_314 | StmtNode | load | 0x6e17dc | 157 |
| expr_315 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6e17dc | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6e17e4 | 159 |
| expr_319 | ExprNode | (unique, 0x100002ea, 1) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x6e17e4 | 160 |
| expr_321 | ExprNode | None (ram, 0x6e1800, 1), (unique, 0x100002ea, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e17e4 | 161 |
| expr_323 | ExprNode | (unique, 0x100002da, 8) (unique, 0x1000048b, 8), (unique, 0x1000048b, 8), (un... | — | — |
| stmt_324 | StmtNode | assignment | 0x6e17e4 | 162 |
| expr_325 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4048, 8), (register, 0x4048, 8), (regist... | — | — |
| stmt_326 | StmtNode | load | 0x6e17e8 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6e17e8 | 164 |
| expr_329 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e17e8 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020a, 8), (const, 0x18, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6e17ec | 166 |
| expr_333 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x100002e2, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e17ec | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021a, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6e17f0 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e17f4 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x6e17f8 | 170 |
| expr_341 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6e17f8 | 171 |
| expr_343 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000046b, 8), (unique, 0x10000473, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e17f8 | 172 |
| expr_345 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e17f8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000473, 8) (unique, 0x10000503, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6e17f8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000503, 8) (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | load | 0x6e17fc | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000343, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6e17fc | 176 |
| expr_353 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e17fc | 177 |
| expr_355 | ExprNode | (unique, 0x10000343, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e17fc | 178 |
| expr_357 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000050b, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | load | 0x6e1800 | 179 |
| expr_359 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6e1800 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (unique, 0x3b500, 8), (register, 0x4040, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6e1800 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6e1800 | 182 |
| expr_365 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6e1800 | 183 |
| expr_367 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6e1800 | 184 |
| expr_369 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6e1800 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bb, 8), (const, 0x18, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6e1804 | 186 |
| expr_373 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6e1804 | 187 |
| expr_375 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6e1804 | 188 |
| expr_377 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6e1804 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003cb, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | load | 0x6e1808 | 190 |
| expr_381 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6e1808 | 191 |
| expr_383 | ExprNode | (unique, 0x10000513, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6e1808 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025a, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6e1808 | 193 |
| expr_387 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000513, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6e180c | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6e1810 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x6e1814 | 196 |
| expr_393 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x6e1814 | 197 |
| expr_395 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000045b, 8), (unique, 0x10000463, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6e1814 | 198 |
| expr_397 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6e1814 | 199 |
| expr_399 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000051b, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6e1814 | 200 |
| expr_401 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x23700, 8) | — | — |
| stmt_402 | StmtNode | load | 0x6e1818 | 201 |
| expr_403 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003db, 8) | — | — |
| stmt_404 | StmtNode | load | 0x6e1818 | 202 |
| expr_405 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6e1818 | 203 |
| expr_407 | ExprNode | (unique, 0x10000272, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6e1818 | 204 |
| expr_409 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6e1818 | 205 |
| expr_411 | ExprNode | (unique, 0x10000373, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6e1818 | 206 |
| expr_413 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6e1818 | 207 |
| expr_415 | ExprNode | (unique, 0x100003db, 8) (unique, 0x10000373, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6e1818 | 208 |
| expr_417 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000037b, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6e181c | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6e1820 | 210 |
| expr_421 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6e1824 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | call | 0x6e1828 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_426 | StmtNode | assignment | 0x6e1828 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x124, 4) | — | — |
| stmt_428 | StmtNode | store | 0x6e182c | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6e182c | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x126, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6e182c | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_434 | StmtNode | load | 0x6e1830 | 217 |
| expr_435 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6e1830 | 218 |
| expr_437 | ExprNode | (register, 0x40b0, 8) (unique, 0x3b500, 8), (unique, 0x100002da, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6e1830 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6e1830 | 220 |
| expr_441 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6e1834 | 221 |
| expr_443 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_444 | StmtNode | branch | 0x6e1834 | 222 |
| expr_445 | ExprNode | None (ram, 0x6e185c, 1), (unique, 0x31500, 1) | — | — |
| stmt_446 | StmtNode | load | 0x6e1838 | 223 |
| expr_447 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6e1838 | 224 |
| expr_449 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6e183c | 225 |
| expr_451 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_452 | StmtNode | branch | 0x6e183c | 226 |
| expr_453 | ExprNode | None (ram, 0x6e1680, 1), (unique, 0x31300, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x6e1840 | 227 |
| expr_455 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | branch | 0x6e1840 | 228 |
| expr_457 | ExprNode | None (ram, 0x6e185c, 1), (unique, 0x31600, 1) | — | — |
| stmt_458 | StmtNode | load | 0x6e1844 | 229 |
| expr_459 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6e1844 | 230 |
| expr_461 | ExprNode | (unique, 0x100002a2, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6e1844 | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a2, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | store | 0x6e184c | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6e184c | 233 |
| expr_467 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x139, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6e184c | 234 |
| expr_469 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x6e184c | 235 |
| expr_471 | ExprNode | (unique, 0x10000393, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e1674 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6e1674 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6e167c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6e167c | if ((unique, 0x31500, 1)) goto (ram, 0x6e169c, 1) |  | (ram, 0x6e169c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6e1680 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x6e1680 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 6 | 0x6e1684 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x6e1684 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 8 | 0x6e1698 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x6e1698 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 10 | 0x6e1698 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 11 | 0x6e1698 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x6e1698 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 13 | 0x6e1698 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x6e1698 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x6e1698 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 16 | 0x6e1698 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x6e16a4 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 18 | 0x6e16a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a, 4) | inferred |
| 19 | 0x6e16a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6e16a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 21 | 0x6e16b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6e16b4 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 23 | 0x6e16b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57, 4) | inferred |
| 24 | 0x6e16b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6e16b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6e1710, 1) |  | (ram, 0x6e1710, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x6e16bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6e16bc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 28 | 0x6e16c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6e16c8 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 30 | 0x6e16c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 31 | 0x6e16cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d2, 8) | exact |
| 32 | 0x6e16cc | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6e16d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x6e16d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6e16d4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 36 | 0x6e16d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 37 | 0x6e16d8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3fa, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3fa, 4) | inferred |
| 38 | 0x6e16dc | if ((register, 0x108, 1)) goto (ram, 0x6e1794, 1) |  | (ram, 0x6e1794, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6e16e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x6e16e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 41 | 0x6e16e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6e16ec | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 43 | 0x6e16ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 44 | 0x6e16f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ea, 8) | exact |
| 45 | 0x6e16f0 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6e1700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6e1700 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6e1704 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 49 | 0x6e1704 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 50 | 0x6e1710 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x6e1710 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 52 | 0x6e1714 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 53 | 0x6e1714 | if ((unique, 0x31300, 1)) goto (ram, 0x6e1680, 1) |  | (ram, 0x6e1680, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x6e1718 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x6e1718 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 56 | 0x6e1720 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 57 | 0x6e1720 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x176, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x176, 4) | inferred |
| 58 | 0x6e1724 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 59 | 0x6e1724 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x10000493, 8) | exact |
| 60 | 0x6e1724 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 61 | 0x6e1724 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 62 | 0x6e1724 | (unique, 0x10000112, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6e1724 | (unique, 0x10000493, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x10000493, 8) | (unique, 0x10000112, 8) | inferred |
| 64 | 0x6e1728 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x6e1728 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 66 | 0x6e1728 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6e1728 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fb, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6e1730 | (ram, 0x32b7f0, 8)((unique, 0x1000049b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000049b, 8) | inferred |
| 69 | 0x6e1730 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x182, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x182, 4) | inferred |
| 70 | 0x6e1730 | (unique, 0x1000049b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000049b, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x6e1740 | *((unique, 0x100004a3, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100004a3, 8), (const, 0x0, 2) | exact |
| 72 | 0x6e1740 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18a, 4) | inferred |
| 73 | 0x6e1740 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 74 | 0x6e1740 | (unique, 0x10000132, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6e1740 | (unique, 0x100004a3, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x100004a3, 8) | (unique, 0x10000132, 8) | inferred |
| 76 | 0x6e1744 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 77 | 0x6e1744 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18e, 4) | inferred |
| 78 | 0x6e1744 | (unique, 0x1000013a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 79 | 0x6e1744 | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6e1744 | (unique, 0x100004b3, 8) = (unique, 0x100004ab, 8) + (const, 0x2, 8) | (unique, 0x100004b3, 8) | (unique, 0x100004ab, 8), (const, 0x2, 8) | exact |
| 81 | 0x6e1744 | (unique, 0x100004ab, 8) = cast((unique, 0x10000142, 8)) | (unique, 0x100004ab, 8) | (unique, 0x10000142, 8) | inferred |
| 82 | 0x6e1744 | (unique, 0xbc00, 8) = cast((unique, 0x100004b3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004b3, 8) | inferred |
| 83 | 0x6e174c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 84 | 0x6e174c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x198, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x198, 4) | inferred |
| 85 | 0x6e174c | (unique, 0x10000152, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 86 | 0x6e174c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000152, 8), (const, 0x8, 8) | inferred |
| 87 | 0x6e1750 | *((unique, 0x10000162, 8)) = (unique, 0x100004bb, 8) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (unique, 0x100004bb, 8) | exact |
| 88 | 0x6e1750 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19a, 4) | inferred |
| 89 | 0x6e1750 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0x9339a8, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0x9339a8, 8) | inferred |
| 90 | 0x6e1750 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6e1750 | (unique, 0x100004bb, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0x100004bb, 8) | (unique, 0x100000a2, 8) | inferred |
| 92 | 0x6e1754 | *((unique, 0x10000172, 8)) = (unique, 0x100004c3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (unique, 0x100004c3, 8) | exact |
| 93 | 0x6e1754 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19d, 4) | inferred |
| 94 | 0x6e1754 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 95 | 0x6e1754 | (unique, 0x10000172, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6e1754 | (unique, 0x100004c3, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100004c3, 8) | (unique, 0x48400, 8) | inferred |
| 97 | 0x6e1758 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 98 | 0x6e1758 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19f, 4) | inferred |
| 99 | 0x6e1758 | (unique, 0x1000017a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 100 | 0x6e1758 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017a, 8), (const, 0x8, 8) | inferred |
| 101 | 0x6e175c | *((unique, 0x100004cb, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004cb, 8), (unique, 0x48f00, 4) | exact |
| 102 | 0x6e175c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a1, 4) | inferred |
| 103 | 0x6e175c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 104 | 0x6e175c | (unique, 0x10000192, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6e175c | (unique, 0x100004cb, 8) = cast((unique, 0x10000192, 8)) | (unique, 0x100004cb, 8) | (unique, 0x10000192, 8) | inferred |
| 106 | 0x6e1760 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6e1760 | if ((unique, 0x31600, 1)) goto (ram, 0x6e176c, 1) |  | (ram, 0x6e176c, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x6e1768 | (ram, 0x325aa0, 8)((unique, 0x48400, 8), (unique, 0x100004d3, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x48400, 8), (unique, 0x100004d3, 8) | inferred |
| 109 | 0x6e1768 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a6, 4) | inferred |
| 110 | 0x6e1768 | (unique, 0x100004d3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004d3, 8) | (register, 0x4008, 8) | inferred |
| 111 | 0x6e176c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 112 | 0x6e1774 | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 113 | 0x6e1784 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 114 | 0x6e1784 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b8, 4) | inferred |
| 115 | 0x6e1784 | (unique, 0x100001a2, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 116 | 0x6e1784 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6e1784 | (unique, 0x100004e3, 8) = (unique, 0x100004db, 8) + (const, 0x4, 8) | (unique, 0x100004e3, 8) | (unique, 0x100004db, 8), (const, 0x4, 8) | exact |
| 118 | 0x6e1784 | (unique, 0x100004db, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0x100004db, 8) | (unique, 0x100001aa, 8) | inferred |
| 119 | 0x6e1784 | (unique, 0xc000, 8) = cast((unique, 0x100004e3, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e3, 8) | inferred |
| 120 | 0x6e1788 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 121 | 0x6e1788 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ba, 4) | inferred |
| 122 | 0x6e1790 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 123 | 0x6e1790 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1be, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1be, 4) | inferred |
| 124 | 0x6e1790 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 125 | 0x6e1794 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x6e1794 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 127 | 0x6e1794 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 128 | 0x6e1798 | (register, 0x4000, 8) = (ram, 0x329020, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329020, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x6e1798 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 130 | 0x6e17a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000030b, 8) | exact |
| 131 | 0x6e17a0 | (unique, 0x100004eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100004eb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 132 | 0x6e17a0 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100004f3, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6e17a0 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6e17a0 | (register, 0x4040, 8) = cast((unique, 0x100004eb, 8)) | (register, 0x4040, 8) | (unique, 0x100004eb, 8) | inferred |
| 135 | 0x6e17a0 | (unique, 0x100004f3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004f3, 8) | (register, 0x4040, 8) | inferred |
| 136 | 0x6e17a8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 137 | 0x6e17ac | if ((register, 0x101, 1)) goto (ram, 0x6e17dc, 1) |  | (ram, 0x6e17dc, 1), (register, 0x101, 1) | inferred |
| 138 | 0x6e17ac | (unique, 0x1000048b, 8) = copy((unique, 0x100004fb, 8)) | (unique, 0x1000048b, 8) | (unique, 0x100004fb, 8) | inferred |
| 139 | 0x6e17ac | (unique, 0x100004fb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004fb, 8) | (register, 0x4040, 8) | inferred |
| 140 | 0x6e17b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x6e17b0 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 142 | 0x6e17b0 | (unique, 0x10000313, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6e17b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000313, 8), (const, 0x4, 8) | inferred |
| 144 | 0x6e17b4 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 145 | 0x6e17b8 | if ((register, 0x101, 1)) goto (ram, 0x6e17dc, 1) |  | (ram, 0x6e17dc, 1), (register, 0x101, 1) | inferred |
| 146 | 0x6e17bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x6e17bc | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 148 | 0x6e17bc | (unique, 0x10000323, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6e17bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000323, 8), (const, 0x8, 8) | inferred |
| 150 | 0x6e17c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x6e17c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 152 | 0x6e17c4 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 153 | 0x6e17c8 | if ((register, 0x101, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x101, 1) | inferred |
| 154 | 0x6e17c8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 155 | 0x6e17d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6e17d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e1830, 1) |  | (ram, 0x6e1830, 1), (unique, 0x31600, 1) | inferred |
| 157 | 0x6e17dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x6e17dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 159 | 0x6e17e4 | (unique, 0x100002ea, 1) = int_notequal((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 1) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6e17e4 | if ((unique, 0x100002ea, 1)) goto (ram, 0x6e1800, 1) |  | (ram, 0x6e1800, 1), (unique, 0x100002ea, 1) | inferred |
| 161 | 0x6e17e4 | (unique, 0x100002da, 8) = phi((unique, 0x1000048b, 8), (unique, 0x1000048b, 8), (unique, 0x3b500, 8)) | (unique, 0x100002da, 8) | (unique, 0x1000048b, 8), (unique, 0x1000048b, 8), (unique, 0x3b500, 8) | inferred |
| 162 | 0x6e17e4 | (unique, 0x100002e2, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x100002e2, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 163 | 0x6e17e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x6e17e8 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6e17e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020a, 8), (const, 0x18, 8) | inferred |
| 166 | 0x6e17ec | (unique, 0x1000021a, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x100002e2, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6e17ec | (unique, 0x23700, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021a, 8), (const, 0x8, 8) | inferred |
| 168 | 0x6e17f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 169 | 0x6e17f4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6e17f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 171 | 0x6e17f8 | (unique, 0x3b500, 8) = phi((unique, 0x1000046b, 8), (unique, 0x10000473, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000046b, 8), (unique, 0x10000473, 8) | inferred |
| 172 | 0x6e17f8 | (unique, 0x1000046b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000046b, 8) | (unique, 0x23700, 8) | inferred |
| 173 | 0x6e17f8 | (unique, 0x10000473, 8) = copy((unique, 0x10000503, 8)) | (unique, 0x10000473, 8) | (unique, 0x10000503, 8) | inferred |
| 174 | 0x6e17f8 | (unique, 0x10000503, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000503, 8) | (unique, 0x23700, 8) | inferred |
| 175 | 0x6e17fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000343, 8) | exact |
| 176 | 0x6e17fc | (unique, 0x1000050b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6e17fc | (unique, 0x10000343, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6e17fc | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x0, 4)) | (unique, 0x10000232, 8) | (unique, 0x1000050b, 8), (const, 0x0, 4) | inferred |
| 179 | 0x6e1800 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x6e1800 | (register, 0x4040, 8) = phi((unique, 0x3b500, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x3b500, 8), (register, 0x4040, 8) | inferred |
| 181 | 0x6e1800 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 182 | 0x6e1800 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6e1800 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6e1800 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6e1800 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bb, 8), (const, 0x18, 8) | inferred |
| 186 | 0x6e1804 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6e1804 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6e1804 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6e1804 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003cb, 8), (const, 0x8, 8) | inferred |
| 190 | 0x6e1808 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x6e1808 | (unique, 0x10000513, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6e1808 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025a, 8), (const, 0x4, 8) | inferred |
| 193 | 0x6e1808 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x0, 4)) | (unique, 0x1000025a, 8) | (unique, 0x10000513, 8), (const, 0x0, 4) | inferred |
| 194 | 0x6e180c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 195 | 0x6e1810 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6e1814 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 197 | 0x6e1814 | (unique, 0x3b500, 8) = phi((unique, 0x1000045b, 8), (unique, 0x10000463, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000045b, 8), (unique, 0x10000463, 8) | inferred |
| 198 | 0x6e1814 | (unique, 0x1000045b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000045b, 8) | (unique, 0x23700, 8) | inferred |
| 199 | 0x6e1814 | (unique, 0x10000463, 8) = copy((unique, 0x1000051b, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000051b, 8) | inferred |
| 200 | 0x6e1814 | (unique, 0x1000051b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000051b, 8) | (unique, 0x23700, 8) | inferred |
| 201 | 0x6e1818 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003db, 8) | exact |
| 202 | 0x6e1818 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 203 | 0x6e1818 | (unique, 0x10000272, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6e1818 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6e1818 | (unique, 0x10000373, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6e1818 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6e1818 | (unique, 0x100003db, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x10000373, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6e1818 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000037b, 8), (const, 0x4, 8) | inferred |
| 209 | 0x6e181c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 210 | 0x6e1820 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 211 | 0x6e1824 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 212 | 0x6e1828 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 213 | 0x6e1828 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x124, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x124, 4) | inferred |
| 214 | 0x6e182c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 215 | 0x6e182c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x126, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x126, 4) | inferred |
| 216 | 0x6e182c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 217 | 0x6e1830 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 218 | 0x6e1830 | (register, 0x40b0, 8) = phi((unique, 0x3b500, 8), (unique, 0x100002da, 8)) | (register, 0x40b0, 8) | (unique, 0x3b500, 8), (unique, 0x100002da, 8) | inferred |
| 219 | 0x6e1830 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 220 | 0x6e1830 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 221 | 0x6e1834 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 222 | 0x6e1834 | if ((unique, 0x31500, 1)) goto (ram, 0x6e185c, 1) |  | (ram, 0x6e185c, 1), (unique, 0x31500, 1) | inferred |
| 223 | 0x6e1838 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 224 | 0x6e1838 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 225 | 0x6e183c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 226 | 0x6e183c | if ((unique, 0x31300, 1)) goto (ram, 0x6e1680, 1) |  | (ram, 0x6e1680, 1), (unique, 0x31300, 1) | inferred |
| 227 | 0x6e1840 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 228 | 0x6e1840 | if ((unique, 0x31600, 1)) goto (ram, 0x6e185c, 1) |  | (ram, 0x6e185c, 1), (unique, 0x31600, 1) | inferred |
| 229 | 0x6e1844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x6e1844 | (unique, 0x100002a2, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6e1844 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a2, 8), (const, 0x8, 8) | inferred |
| 232 | 0x6e184c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 233 | 0x6e184c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x139, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x139, 4) | inferred |
| 234 | 0x6e184c | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 235 | 0x6e184c | (unique, 0x10000393, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 236 | 0x6e184c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000393, 8), (const, 0x8, 8) | inferred |
| 237 | 0x6e1850 | (unique, 0x10000403, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6e1850 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6e1850 | (unique, 0x10000413, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 240 | 0x6e1850 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x4, 8)) | (unique, 0x1000041b, 8) | (unique, 0x10000413, 8), (const, 0x4, 8) | inferred |
| 241 | 0x6e1850 | (unique, 0x10000423, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000423, 4) | (const, 0x1b1, 4), (unique, 0x1000040b, 8) | exact |
| 242 | 0x6e1850 | (unique, 0x10000427, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000427, 4) | (const, 0x1b1, 4), (unique, 0x1000041b, 8) | exact |
| 243 | 0x6e1854 | *((unique, 0x1000043b, 8)) = (unique, 0x10000423, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043b, 8), (unique, 0x10000423, 4) | exact |
| 244 | 0x6e1854 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13d, 4) | inferred |
| 245 | 0x6e1854 | (unique, 0x1000042b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000042b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 246 | 0x6e1854 | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 247 | 0x6e1854 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x10000433, 8), (const, 0x0, 8) | inferred |
| 248 | 0x6e1854 | (unique, 0x10000443, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000443, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 249 | 0x6e1854 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (unique, 0x10000443, 8), (const, 0x0, 8) | inferred |
| 250 | 0x6e1854 | (unique, 0x10000453, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x4, 8)) | (unique, 0x10000453, 8) | (unique, 0x1000044b, 8), (const, 0x4, 8) | inferred |
| 251 | 0x6e1854 | *((unique, 0x10000453, 8)) = (unique, 0x10000427, 4) |  | (const, 0x1b1, 4), (unique, 0x10000453, 8), (unique, 0x10000427, 4) | exact |
| 252 | 0x6e185c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 253 | 0x6e1860 | branch((ram, 0x6e1684, 1)) |  | (ram, 0x6e1684, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6e1658\n0x6e167c"]
    BB1["Block 1\n0x6e169c\n0x6e16b8"]
    BB2["Block 2\n0x6e1710\n0x6e1714"]
    BB3["Block 3\n0x6e1718\n0x6e1760"]
    BB4["Block 4\n0x6e1764\n0x6e1768"]
    BB5["Block 5\n0x6e176c\n0x6e1790"]
    BB6["Block 6\n0x6e16bc\n0x6e16dc"]
    BB7["Block 7\n0x6e1684\n0x6e170c"]
    BB8["Block 8\n0x6e1794\n0x6e17ac"]
    BB9["Block 9\n0x6e17b0\n0x6e17b8"]
    BB10["Block 10\n0x6e17dc\n0x6e17e4"]
    BB11["Block 11\n0x6e17bc\n0x6e17c8"]
    BB12["Block 12\n0x6e17c8\n0x6e17d0"]
    BB13["Block 13\n0x6e17e4\n0x6e17e4"]
    BB14["Block 14\n0x6e17e8\n0x6e17f8"]
    BB15["Block 15\n0x6e17f8\n0x6e17f8"]
    BB16["Block 16\n0x6e17f8\n0x6e17fc"]
    BB17["Block 17\n0x6e1800\n0x6e1814"]
    BB18["Block 18\n0x6e1814\n0x6e1814"]
    BB19["Block 19\n0x6e1814\n0x6e182c"]
    BB20["Block 20\n0x6e1830\n0x6e1834"]
    BB21["Block 21\n0x6e1838\n0x6e183c"]
    BB22["Block 22\n0x6e1840\n0x6e1840"]
    BB23["Block 23\n0x6e1684\n0x6e1858"]
    BB24["Block 24\n0x6e185c\n0x6e1860"]
    BB25["Block 25\n0x6e1680\n0x6e1680"]
    BB26["Block 26\n0x6e1684\n0x6e1698"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB25
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB26
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e1658 | 0x6e167c | 0 | 2 |
| 1 | 0x6e169c | 0x6e16b8 | 1 | 2 |
| 2 | 0x6e1710 | 0x6e1714 | 1 | 2 |
| 3 | 0x6e1718 | 0x6e1760 | 1 | 2 |
| 4 | 0x6e1764 | 0x6e1768 | 1 | 1 |
| 5 | 0x6e176c | 0x6e1790 | 2 | 1 |
| 6 | 0x6e16bc | 0x6e16dc | 1 | 2 |
| 7 | 0x6e1684 | 0x6e170c | 1 | 0 |
| 8 | 0x6e1794 | 0x6e17ac | 2 | 2 |
| 9 | 0x6e17b0 | 0x6e17b8 | 1 | 2 |
| 10 | 0x6e17dc | 0x6e17e4 | 2 | 1 |
| 11 | 0x6e17bc | 0x6e17c8 | 1 | 2 |
| 12 | 0x6e17c8 | 0x6e17d0 | 1 | 2 |
| 13 | 0x6e17e4 | 0x6e17e4 | 3 | 2 |
| 14 | 0x6e17e8 | 0x6e17f8 | 1 | 2 |
| 15 | 0x6e17f8 | 0x6e17f8 | 1 | 1 |
| 16 | 0x6e17f8 | 0x6e17fc | 2 | 1 |
| 17 | 0x6e1800 | 0x6e1814 | 2 | 2 |
| 18 | 0x6e1814 | 0x6e1814 | 1 | 1 |
| 19 | 0x6e1814 | 0x6e182c | 2 | 1 |
| 20 | 0x6e1830 | 0x6e1834 | 2 | 2 |
| 21 | 0x6e1838 | 0x6e183c | 1 | 2 |
| 22 | 0x6e1840 | 0x6e1840 | 1 | 2 |
| 23 | 0x6e1684 | 0x6e1858 | 1 | 0 |
| 24 | 0x6e185c | 0x6e1860 | 2 | 1 |
| 25 | 0x6e1680 | 0x6e1680 | 3 | 1 |
| 26 | 0x6e1684 | 0x6e1698 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6e1658\n0x6e167f"]
    BB1["Block 1\n0x6e1680\n0x6e1683"]
    BB2["Block 2\n0x6e1684\n0x6e169b"]
    BB3["Block 3\n0x6e169c\n0x6e16bb"]
    BB4["Block 4\n0x6e16bc\n0x6e16df"]
    BB5["Block 5\n0x6e16e0\n0x6e170f"]
    BB6["Block 6\n0x6e1710\n0x6e1717"]
    BB7["Block 7\n0x6e1718\n0x6e1763"]
    BB8["Block 8\n0x6e1764\n0x6e176b"]
    BB9["Block 9\n0x6e176c\n0x6e1793"]
    BB10["Block 10\n0x6e1794\n0x6e17af"]
    BB11["Block 11\n0x6e17b0\n0x6e17bb"]
    BB12["Block 12\n0x6e17bc\n0x6e17cf"]
    BB13["Block 13\n0x6e17d0\n0x6e17d3"]
    BB14["Block 14\n0x6e17d4\n0x6e17d7"]
    BB15["Block 15\n0x6e17d8\n0x6e17db"]
    BB16["Block 16\n0x6e17dc\n0x6e17e7"]
    BB17["Block 17\n0x6e17e8\n0x6e17ff"]
    BB18["Block 18\n0x6e1800\n0x6e182f"]
    BB19["Block 19\n0x6e1830\n0x6e1837"]
    BB20["Block 20\n0x6e1838\n0x6e183f"]
    BB21["Block 21\n0x6e1840\n0x6e1843"]
    BB22["Block 22\n0x6e1844\n0x6e185b"]
    BB23["Block 23\n0x6e185c\n0x6e1863"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB2
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB1
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB2
    BB23 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e1658 | 0x6e167f | 10 |
| 1 | 0x6e1680 | 0x6e1683 | 1 |
| 2 | 0x6e1684 | 0x6e169b | 6 |
| 3 | 0x6e169c | 0x6e16bb | 8 |
| 4 | 0x6e16bc | 0x6e16df | 9 |
| 5 | 0x6e16e0 | 0x6e170f | 12 |
| 6 | 0x6e1710 | 0x6e1717 | 2 |
| 7 | 0x6e1718 | 0x6e1763 | 19 |
| 8 | 0x6e1764 | 0x6e176b | 2 |
| 9 | 0x6e176c | 0x6e1793 | 10 |
| 10 | 0x6e1794 | 0x6e17af | 7 |
| 11 | 0x6e17b0 | 0x6e17bb | 3 |
| 12 | 0x6e17bc | 0x6e17cf | 5 |
| 13 | 0x6e17d0 | 0x6e17d3 | 1 |
| 14 | 0x6e17d4 | 0x6e17d7 | 1 |
| 15 | 0x6e17d8 | 0x6e17db | 1 |
| 16 | 0x6e17dc | 0x6e17e7 | 3 |
| 17 | 0x6e17e8 | 0x6e17ff | 6 |
| 18 | 0x6e1800 | 0x6e182f | 12 |
| 19 | 0x6e1830 | 0x6e1837 | 2 |
| 20 | 0x6e1838 | 0x6e183f | 2 |
| 21 | 0x6e1840 | 0x6e1843 | 1 |
| 22 | 0x6e1844 | 0x6e185b | 6 |
| 23 | 0x6e185c | 0x6e1863 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 1 | 8 |
| 8 | 9 |
| 8 | 10 |
| 9 | 11 |
| 11 | 12 |
| 8 | 13 |
| 13 | 14 |
| 20 | 21 |
| 21 | 22 |
| 20 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleThrowControl * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100004a3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0x10000172, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100004cb, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329020, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000043b, 8) |
| global_write | addr: (unique, 0x10000453, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ProcessPed -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ProcessPed -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    ProcessPed -->|"call"| RegisterReference_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    ProcessPed -->|"call"| SetTaskSecondary_callee
    GetTaskThrow_callee["GetTaskThrow"]
    ProcessPed -->|"call"| GetTaskThrow_callee
    atan2f_callee["atan2f"]
    ProcessPed -->|"call"| atan2f_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6e16a4` | No | Yes | SetMoveState |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6e16b4` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6e16c8` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e16d4` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6e16ec` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e1704` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6e1720` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e1730` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e1768` | No | Yes | RegisterReference |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x6e1788` | No | Yes | SetTaskSecondary |
| `GetTaskThrow` | `CPedIntelligence` | `0x329020` | `0x6e1798` | No | Yes | GetTaskThrow |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6e1828` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ee38` | — | — | INDIRECTION | No | Yes |
| `0x8eb330` | — | — | DATA | No | Yes |
| `0x933a58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleThrowControl::ProcessPed | CTaskSimpleThrowControl | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleThrowControl`

```mermaid
classDiagram
    class CTaskSimpleThrowControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bStartedThrowTask
        CEntity * m_pTargetEntity
        CVector m_vecTargetPos
        CTaskSimpleThrowControl()
        CTaskSimpleThrowControl()
        virtual ~CTaskSimpleThrowControl()
        virtual ~CTaskSimpleThrowControl()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933a00`
