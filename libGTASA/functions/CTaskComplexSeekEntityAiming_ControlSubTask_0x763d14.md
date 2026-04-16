# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexSeekEntityAiming::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x763d14` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexSeekEntityAiming * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntityAiming` |
| **Class** | `CTaskComplexSeekEntityAiming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x763d14` .. `0x763ed7` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:762
DWARF DIE: 107cb0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexSeekEntityAiming * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x763d14
 * Qualified namespace: CTaskComplexSeekEntityAiming
 * Class / struct (namespace): CTaskComplexSeekEntityAiming
 * Signature: CTask * ControlSubTask(CTaskComplexSeekEntityAiming * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ControlGun @ 0x330830 | CTaskSimpleUseGun
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleUseGun @ 0x31e650 | CTaskSimpleUseGun
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: float | float
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexSeekEntityAiming * | CTaskComplexSeekEntityAiming
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:762
   DWARF DIE: 107cb0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexSeekEntityAiming * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexSeekEntityAiming::ControlSubTask(CTaskComplexSeekEntityAiming *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  CTaskSimpleUseGun *pCVar4;
  CEntity *pTargetEntity;
  int8 nCommand;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  CTask *pCVar7;
  CPedIntelligence *pCVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: float f2@[???]
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CVector vDiff@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (this->m_pTargetEntity->super_CPlaceable).m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  pCVar2 = &(this->m_pTargetEntity->super_CPlaceable).m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar6->tx;
  }
  fVar10 = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
  fVar9 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar9 = fVar10 * fVar10 + fVar9 * fVar9 + 0.0;
  pCVar4 = (CTaskSimpleUseGun *)
           CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
  pCVar7 = (this->super_CTaskComplex).m_pSubTask;
  iVar3 = (*pCVar7->_vptr_CTask[5])(pCVar7);
  if (iVar3 == 0xcb) {
    if ((pCVar4 != (CTaskSimpleUseGun *)0x0) &&
       (iVar3 = (*(pCVar4->super_CTaskSimple).super_CTask._vptr_CTask[5])(pCVar4), iVar3 == 0x3f9))
    {
                    /* Begin: lexical_block_10
                       Unresolved local var: CTaskSimpleUseGun * pTaskUseGun@[???] */
      CTaskSimpleUseGun::ControlGun(pCVar4,pPed,this->m_pTargetEntity,'\x01');
    }
    if (this->m_fSeekRadius * this->m_fSeekRadius <= fVar9) {
      pCVar7 = (this->super_CTaskComplex).m_pSubTask;
      (*pCVar7->_vptr_CTask[7])(pCVar7,pPed,0,0);
    }
  }
  else if (iVar3 == 0x38b) {
    if (this->m_fAimRadius * this->m_fAimRadius <= fVar9) {
      if ((pCVar4 == (CTaskSimpleUseGun *)0x0) ||
         (iVar3 = (*(pCVar4->super_CTaskSimple).super_CTask._vptr_CTask[5])(pCVar4), iVar3 != 0x3f9)
         ) goto LAB_00763ec0;
                    /* Begin: lexical_block_9
                       Unresolved local var: CTaskSimpleUseGun * pTaskUseGun@[???] */
      pTargetEntity = this->m_pTargetEntity;
      nCommand = '\x06';
    }
    else {
      if (pCVar4 == (CTaskSimpleUseGun *)0x0) {
        pCVar8 = pPed->m_pPedIntelligence;
        pCVar4 = CTask::operator_new(0x58);
        CTaskSimpleUseGun::CTaskSimpleUseGun
                  (pCVar4,this->m_pTargetEntity,(CVector)ZEXT812(0),'\x01',1,'\0');
                    /* Begin: inline void AddTaskSecondaryAttack(CPedIntelligence * this, CTask *
                       pTask) */
        CTaskManager::SetTaskSecondary(&pCVar8->m_taskManager,(CTask *)pCVar4,0);
        goto LAB_00763ec0;
      }
      iVar3 = (*(pCVar4->super_CTaskSimple).super_CTask._vptr_CTask[5])(pCVar4);
      if (iVar3 != 0x3f9) goto LAB_00763ec0;
                    /* Begin: lexical_block_6
                       Unresolved local var: CTaskSimpleUseGun * pTaskUseGun@[???] */
      pTargetEntity = this->m_pTargetEntity;
      nCommand = '\x01';
    }
    CTaskSimpleUseGun::ControlGun(pCVar4,pPed,pTargetEntity,nCommand);
  }
LAB_00763ec0:
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x763d30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x763d30` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x763d30` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x763d30` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x763d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000279, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x763d34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x763d34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x763d38` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x763d38` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x763d38` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x763d38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000289, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x763d40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x763d44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x763d48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x763d48` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x763d48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x763d4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x763d4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000309, 8), (unique, 0x10000311, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x763d4c` | **COPY** | `(unique, 0x10000309, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x763d4c` | **COPY** | `(unique, 0x10000311, 8)` | `(unique, 0x10000319, 8)` | Direct copy/assignment of a value |
| 20 | `0x763d4c` | **CAST** | `(unique, 0x10000319, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x763d50` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x763d50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x763d54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000299, 8)` | Load value from memory address |
| 24 | `0x763d54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x763d54` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x763d54` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x763d54` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x763d54` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x763d54` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x763d54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000211, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x763d58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x763d5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x763d60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x763d60` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002f9, 8), (unique, 0x10000301, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x763d60` | **COPY** | `(unique, 0x100002f9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 36 | `0x763d60` | **COPY** | `(unique, 0x10000301, 8)` | `(unique, 0x10000321, 8)` | Direct copy/assignment of a value |
| 37 | `0x763d60` | **CAST** | `(unique, 0x10000321, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x763d64` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a9, 8)` | Load value from memory address |
| 39 | `0x763d64` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 40 | `0x763d64` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x763d64` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x763d64` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x763d64` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x763d64` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x763d64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000229, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x763d68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x763d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x763d6c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 49 | `0x763d70` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 50 | `0x763d74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 51 | `0x763d7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 52 | `0x763d7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x763d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x763d84` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 55 | `0x763d88` | **CALL** | `(unique, 0x10000329, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 56 | `0x763d88` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000329, 8)` | Type cast without changing bit representation |
| 57 | `0x763d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x763d8c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x763d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000141, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x763d94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 61 | `0x763d94` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x763d9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x763d9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x763da0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 65 | `0x763da4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 66 | `0x763da8` | **CBRANCH** | `` | `(ram, 0x763dec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x763dac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 68 | `0x763db0` | **CBRANCH** | `` | `(ram, 0x763ec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x763db4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x763db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x763db8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 72 | `0x763dbc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 73 | `0x763dc0` | **CBRANCH** | `` | `(ram, 0x763e4c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 74 | `0x763dc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x763dc4` | **CBRANCH** | `` | `(ram, 0x763e80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x763dc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8)` | Load value from memory address |
| 77 | `0x763dc8` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x763dc8` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x763dc8` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x763dd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x763dd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x763dd4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 83 | `0x763dd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3f9, 4)` | Integer inequality comparison (!=) |
| 84 | `0x763ddc` | **CBRANCH** | `` | `(ram, 0x763ec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x763de0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x763de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x763de4` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 88 | `0x763de8` | **BRANCH** | `` | `(ram, 0x763e70, 1)` | Unconditional jump to target address |
| 89 | `0x763dec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x763dec` | **CBRANCH** | `` | `(ram, 0x763e1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x763df0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8)` | Load value from memory address |
| 92 | `0x763df0` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x763df0` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x763df0` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x763df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x763df8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x763dfc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 98 | `0x763e00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3f9, 4)` | Integer equality comparison (==) |
| 99 | `0x763e04` | **CBRANCH** | `` | `(ram, 0x763e1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x763e08` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x763e08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x763e18` | **CALL** | `` | `(ram, 0x330830, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 103 | `0x763e1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x763e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x763e20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 106 | `0x763e24` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 107 | `0x763e28` | **CBRANCH** | `` | `(ram, 0x763ec0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 108 | `0x763e2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x763e2c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x763e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x763e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 112 | `0x763e3c` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x763e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x763e40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x763e44` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 116 | `0x763e48` | **BRANCH** | `` | `(ram, 0x763ec0, 1)` | Unconditional jump to target address |
| 117 | `0x763e4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 118 | `0x763e4c` | **CBRANCH** | `` | `(ram, 0x763ec0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x763e50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8)` | Load value from memory address |
| 120 | `0x763e50` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x763e50` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x763e50` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x763e58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x763e58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x763e5c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 126 | `0x763e60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3f9, 4)` | Integer inequality comparison (!=) |
| 127 | `0x763e64` | **CBRANCH** | `` | `(ram, 0x763ec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x763e68` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x763e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x763e6c` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 131 | `0x763e70` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x763e70` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x763e78` | **CALL** | `` | `(ram, 0x330830, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 134 | `0x763e7c` | **BRANCH** | `` | `(ram, 0x763ec0, 1)` | Unconditional jump to target address |
| 135 | `0x763e80` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x763e80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x763e88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x58, 8)` | Direct function call |
| 138 | `0x763e8c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x763e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x763eac` | **CALL** | `` | `(ram, 0x31e650, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 141 | `0x763eac` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 142 | `0x763eac` | **CAST** | `(unique, 0x10000331, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 143 | `0x763eb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x763ebc` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x1000033d, 8), (c...` | Direct function call |
| 145 | `0x763ebc` | **CAST** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 146 | `0x763ec0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x763ec0` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x763ec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x763ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | ? | — | 162 | 179 | 17 |
| iVar3 | (register, 0x4000, 4) | ? | — | 346 | 352 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 319 | 325 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 220 | 226 | 6 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 468 | 1257 | 789 |
| pCVar2 | (unique, 0x100002f9, 8) | ? | — | 468 | 1316 | 848 |
| pCVar2 | (unique, 0x10000301, 8) | ? | — | 468 | 1317 | 849 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 469 | 1253 | 784 |
| pCVar1 | (unique, 0x10000309, 8) | ? | — | 469 | 1318 | 849 |
| pCVar1 | (unique, 0x10000311, 8) | ? | — | 469 | 1319 | 850 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 26 | 1247 | 1221 |
| nCommand | (register, 0x4018, 1) | ? | — | 240 | 1241 | 1001 |
| nCommand | (register, 0x4018, 1) | ? | — | 1239 | 1241 | 2 |
| nCommand | (register, 0x4018, 1) | ? | — | 1240 | 1241 | 1 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 240 | 682 | 442 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 234 | 682 | 448 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 333 | 682 | 349 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 211 | 1322 | 1111 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 270 | 1324 | 1054 |
| fVar9 | (register, 0x5000, 4) | ? | — | 120 | 136 | 16 |
| fVar9 | (register, 0x5100, 4) | ? | — | 145 | 1132 | 987 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 267 | 1277 | 1010 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 392 | 1272 | 880 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 153 | 1263 | 1110 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 56 | 1255 | 1199 |
| this | (register, 0x4000, 8) | ? | — | 1244 | 1278 | 34 |
| fVar10 | (register, 0x5020, 4) | ? | — | 115 | 125 | 10 |
| pPed | (register, 0x4008, 8) | ? | — | 240 | 1275 | 1035 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntityAiming * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar4 | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| pCVar4 | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexSeekEntityAiming * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x763d60 | PTRSUB@0x763d64, PTRSUB@0x763d64 |
| pCVar1 | (unique, 0x3b500, 8) | 0x763d4c | PTRSUB@0x763d54, PTRSUB@0x763d54 |
| nCommand | (register, 0x4018, 1) | 0x763e70 | CALL@0x763e78 |
| pTargetEntity | (register, 0x4010, 8) | 0x763e70 | CALL@0x763e78 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 90

## Decompiler AST

Nodes: 322 | Edges: 321

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x763d14 | — |
| block_1 | BlockNode | B1 | 0x763d4c | — |
| block_2 | BlockNode | B2 | 0x763d4c | — |
| block_3 | BlockNode | B3 | 0x763d60 | — |
| block_4 | BlockNode | B4 | 0x763d60 | — |
| block_5 | BlockNode | B5 | 0x763dec | — |
| block_6 | BlockNode | B6 | 0x763df0 | — |
| block_7 | BlockNode | B7 | 0x763e08 | — |
| block_8 | BlockNode | B8 | 0x763e1c | — |
| block_9 | BlockNode | B9 | 0x763e2c | — |
| block_10 | BlockNode | B10 | 0x763dac | — |
| block_11 | BlockNode | B11 | 0x763db4 | — |
| block_12 | BlockNode | B12 | 0x763e4c | — |
| block_13 | BlockNode | B13 | 0x763e50 | — |
| block_14 | BlockNode | B14 | 0x763e68 | — |
| block_15 | BlockNode | B15 | 0x763dc4 | — |
| block_16 | BlockNode | B16 | 0x763e80 | — |
| block_17 | BlockNode | B17 | 0x763dc8 | — |
| block_18 | BlockNode | B18 | 0x763de0 | — |
| block_19 | BlockNode | B19 | 0x763e70 | — |
| block_20 | BlockNode | B20 | 0x763ec0 | — |
| stmt_0 | StmtNode | load | 0x763d30 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x763d30 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x763d30 | 2 |
| expr_5 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x763d30 | 3 |
| expr_7 | ExprNode | (unique, 0x10000279, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x763d30 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000279, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x763d34 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x763d34 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x763d38 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x763d38 | 8 |
| expr_17 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x763d38 | 9 |
| expr_19 | ExprNode | (unique, 0x10000289, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x763d38 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000289, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x763d40 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x763d44 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x763d48 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x763d48 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x763d48 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d9, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x763d4c | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x763d4c | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000309, 8), (unique, 0x10000311, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x763d4c | 18 |
| expr_37 | ExprNode | (unique, 0x10000309, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x763d4c | 19 |
| expr_39 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000319, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x763d4c | 20 |
| expr_41 | ExprNode | (unique, 0x10000319, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x763d50 | 21 |
| expr_43 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x763d50 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e9, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x763d54 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000299, 8) | — | — |
| stmt_48 | StmtNode | load | 0x763d54 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x763d54 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x763d54 | 26 |
| expr_53 | ExprNode | (unique, 0x10000101, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x763d54 | 27 |
| expr_55 | ExprNode | (unique, 0x10000209, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x763d54 | 28 |
| expr_57 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x763d54 | 29 |
| expr_59 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x763d54 | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000211, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x763d58 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x763d5c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x763d60 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x763d60 | 34 |
| expr_69 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002f9, 8), (unique, 0x10000301, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x763d60 | 35 |
| expr_71 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x763d60 | 36 |
| expr_73 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000321, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x763d60 | 37 |
| expr_75 | ExprNode | (unique, 0x10000321, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | load | 0x763d64 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002a9, 8) | — | — |
| stmt_78 | StmtNode | load | 0x763d64 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x763d64 | 40 |
| expr_81 | ExprNode | (unique, 0x10000119, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x763d64 | 41 |
| expr_83 | ExprNode | (unique, 0x10000121, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x763d64 | 42 |
| expr_85 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x763d64 | 43 |
| expr_87 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x763d64 | 44 |
| expr_89 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x763d64 | 45 |
| expr_91 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000229, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | load | 0x763d68 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x763d68 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x763d6c | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x763d70 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x763d74 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x763d7c | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x763d7c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x763d80 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x763d84 | 54 |
| expr_109 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | call | 0x763d88 | 55 |
| expr_111 | ExprNode | (unique, 0x10000329, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0... | — | — |
| stmt_112 | StmtNode | assignment | 0x763d88 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (unique, 0x10000329, 8) | — | — |
| stmt_114 | StmtNode | load | 0x763d8c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x763d8c | 58 |
| expr_117 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x763d8c | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000141, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | load | 0x763d94 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x763d94 | 61 |
| expr_123 | ExprNode | (unique, 0x10000151, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x763d9c | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x763d9c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x763da0 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x763da4 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x763da8 | 66 |
| expr_133 | ExprNode | None (ram, 0x763dec, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x763dac | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x763db0 | 68 |
| expr_137 | ExprNode | None (ram, 0x763ec0, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | load | 0x763db4 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x763db4 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x763db8 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x763dbc | 72 |
| expr_145 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x763dc0 | 73 |
| expr_147 | ExprNode | None (ram, 0x763e4c, 1), (register, 0x100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x763dc4 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x763dc4 | 75 |
| expr_151 | ExprNode | None (ram, 0x763e80, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | load | 0x763dc8 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002b9, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x763dc8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x763dc8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x763dc8 | 79 |
| expr_159 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | load | 0x763dd0 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x763dd0 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | call | 0x763dd4 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x763dd8 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3f9, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x763ddc | 84 |
| expr_169 | ExprNode | None (ram, 0x763ec0, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | load | 0x763de0 | 85 |
| expr_171 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x763de0 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x763de4 | 87 |
| expr_175 | ExprNode | (register, 0x4018, 1) (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x763de8 | 88 |
| expr_177 | ExprNode | None (ram, 0x763e70, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x763dec | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x763dec | 90 |
| expr_181 | ExprNode | None (ram, 0x763e1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | load | 0x763df0 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002c1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x763df0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x763df0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x763df0 | 94 |
| expr_189 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x763df8 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x763df8 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | call | 0x763dfc | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x763e00 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3f9, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x763e04 | 99 |
| expr_199 | ExprNode | None (ram, 0x763e1c, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | load | 0x763e08 | 100 |
| expr_201 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x763e08 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | call | 0x763e18 | 102 |
| expr_205 | ExprNode | None (ram, 0x330830, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_206 | StmtNode | load | 0x763e1c | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x763e1c | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x763e20 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x763e24 | 106 |
| expr_213 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x763e28 | 107 |
| expr_215 | ExprNode | None (ram, 0x763ec0, 1), (register, 0x100, 1) | — | — |
| stmt_216 | StmtNode | load | 0x763e2c | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x763e2c | 109 |
| expr_219 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x763e2c | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | load | 0x763e3c | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x763e3c | 112 |
| expr_225 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x763e40 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x763e40 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | call | 0x763e44 | 115 |
| expr_231 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_232 | StmtNode | branch | 0x763e48 | 116 |
| expr_233 | ExprNode | None (ram, 0x763ec0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x763e4c | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x763e4c | 118 |
| expr_237 | ExprNode | None (ram, 0x763ec0, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | load | 0x763e50 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002c9, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x763e50 | 120 |
| expr_241 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x763e50 | 121 |
| expr_243 | ExprNode | (unique, 0x10000269, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x763e50 | 122 |
| expr_245 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x10000269, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | load | 0x763e58 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x763e58 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x763e5c | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x763e60 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3f9, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x763e64 | 127 |
| expr_255 | ExprNode | None (ram, 0x763ec0, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | load | 0x763e68 | 128 |
| expr_257 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x763e68 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x763e6c | 130 |
| expr_261 | ExprNode | (register, 0x4018, 1) (const, 0x6, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x763e70 | 131 |
| expr_263 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x763e70 | 132 |
| expr_265 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 1), (register, 0x4018, 1) | — | — |
| stmt_266 | StmtNode | call | 0x763e78 | 133 |
| expr_267 | ExprNode | None (ram, 0x330830, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_268 | StmtNode | branch | 0x763e7c | 134 |
| expr_269 | ExprNode | None (ram, 0x763ec0, 1) | — | — |
| stmt_270 | StmtNode | load | 0x763e80 | 135 |
| expr_271 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x763e80 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_274 | StmtNode | call | 0x763e88 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x58, 8) | — | — |
| stmt_276 | StmtNode | load | 0x763e8c | 138 |
| expr_277 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x763e8c | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | call | 0x763eac | 140 |
| expr_281 | ExprNode | None (ram, 0x31e650, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_282 | StmtNode | assignment | 0x763eac | 141 |
| expr_283 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x763eac | 142 |
| expr_285 | ExprNode | (unique, 0x10000331, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_286 | StmtNode | assignment | 0x763eb0 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | call | 0x763ebc | 144 |
| expr_289 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x1000033d, 8), (cons... | — | — |
| stmt_290 | StmtNode | assignment | 0x763ebc | 145 |
| expr_291 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | load | 0x763ec0 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x763ec0 | 147 |
| expr_295 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x763ec0 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c9, 8), (const, 0x10, 8) | — | — |
| stmt_298 | StmtNode | return | 0x763ed4 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x763d30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x763d30 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x763d30 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 3 | 0x763d30 | (unique, 0x10000279, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 4 | 0x763d30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000279, 8), (const, 0x18, 8) | inferred |
| 5 | 0x763d34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x763d34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x763d38 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x763d38 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 9 | 0x763d38 | (unique, 0x10000289, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 10 | 0x763d38 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000289, 8), (const, 0x8, 8) | inferred |
| 11 | 0x763d40 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x763d44 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x763d48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x763d48 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x763d48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d9, 8), (const, 0x18, 8) | inferred |
| 16 | 0x763d4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x763d4c | (unique, 0x3b500, 8) = phi((unique, 0x10000309, 8), (unique, 0x10000311, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000309, 8), (unique, 0x10000311, 8) | inferred |
| 18 | 0x763d4c | (unique, 0x10000309, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000309, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x763d4c | (unique, 0x10000311, 8) = copy((unique, 0x10000319, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000319, 8) | inferred |
| 20 | 0x763d4c | (unique, 0x10000319, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000319, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x763d50 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x763d50 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e9, 8), (const, 0x8, 8) | inferred |
| 23 | 0x763d54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000299, 8) | exact |
| 24 | 0x763d54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x763d54 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x763d54 | (unique, 0x10000101, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x763d54 | (unique, 0x10000209, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 28 | 0x763d54 | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 29 | 0x763d54 | (unique, 0x10000299, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 30 | 0x763d54 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000211, 8), (const, 0x4, 8) | inferred |
| 31 | 0x763d58 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 32 | 0x763d5c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x763d60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x763d60 | (unique, 0x3b500, 8) = phi((unique, 0x100002f9, 8), (unique, 0x10000301, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002f9, 8), (unique, 0x10000301, 8) | inferred |
| 35 | 0x763d60 | (unique, 0x100002f9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002f9, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x763d60 | (unique, 0x10000301, 8) = copy((unique, 0x10000321, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000321, 8) | inferred |
| 37 | 0x763d60 | (unique, 0x10000321, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000321, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x763d64 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002a9, 8) | exact |
| 39 | 0x763d64 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 40 | 0x763d64 | (unique, 0x10000119, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 41 | 0x763d64 | (unique, 0x10000121, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x763d64 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 43 | 0x763d64 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 44 | 0x763d64 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 45 | 0x763d64 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000229, 8), (const, 0x4, 8) | inferred |
| 46 | 0x763d68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x763d68 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 48 | 0x763d6c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x763d70 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 50 | 0x763d74 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x763d7c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x763d7c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x763d80 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 54 | 0x763d84 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 55 | 0x763d88 | (unique, 0x10000329, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000329, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 56 | 0x763d88 | (register, 0x4000, 8) = cast((unique, 0x10000329, 8)) | (register, 0x4000, 8) | (unique, 0x10000329, 8) | inferred |
| 57 | 0x763d8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x763d8c | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x763d8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000141, 8), (const, 0x10, 8) | inferred |
| 60 | 0x763d94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 61 | 0x763d94 | (unique, 0x10000151, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x763d9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x763d9c | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 64 | 0x763da0 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 65 | 0x763da4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 66 | 0x763da8 | if ((register, 0x108, 1)) goto (ram, 0x763dec, 1) |  | (ram, 0x763dec, 1), (register, 0x108, 1) | inferred |
| 67 | 0x763dac | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 68 | 0x763db0 | if ((register, 0x108, 1)) goto (ram, 0x763ec0, 1) |  | (ram, 0x763ec0, 1), (register, 0x108, 1) | inferred |
| 69 | 0x763db4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x763db4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 71 | 0x763db8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x763dbc | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 73 | 0x763dc0 | if ((register, 0x100, 1)) goto (ram, 0x763e4c, 1) |  | (ram, 0x763e4c, 1), (register, 0x100, 1) | inferred |
| 74 | 0x763dc4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x763dc4 | if ((unique, 0x31600, 1)) goto (ram, 0x763e80, 1) |  | (ram, 0x763e80, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x763dc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b9, 8) | exact |
| 77 | 0x763dc8 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x763dc8 | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 79 | 0x763dc8 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 80 | 0x763dd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x763dd0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 82 | 0x763dd4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x763dd8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3f9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3f9, 4) | inferred |
| 84 | 0x763ddc | if ((register, 0x108, 1)) goto (ram, 0x763ec0, 1) |  | (ram, 0x763ec0, 1), (register, 0x108, 1) | inferred |
| 85 | 0x763de0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x763de0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 87 | 0x763de4 | (register, 0x4018, 1) = copy((const, 0x1, 1)) | (register, 0x4018, 1) | (const, 0x1, 1) | inferred |
| 88 | 0x763de8 | branch((ram, 0x763e70, 1)) |  | (ram, 0x763e70, 1) | inferred |
| 89 | 0x763dec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x763dec | if ((unique, 0x31600, 1)) goto (ram, 0x763e1c, 1) |  | (ram, 0x763e1c, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x763df0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c1, 8) | exact |
| 92 | 0x763df0 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x763df0 | (unique, 0x10000251, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 94 | 0x763df0 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 95 | 0x763df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x763df8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 97 | 0x763dfc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x763e00 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3f9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3f9, 4) | inferred |
| 99 | 0x763e04 | if ((register, 0x108, 1)) goto (ram, 0x763e1c, 1) |  | (ram, 0x763e1c, 1), (register, 0x108, 1) | inferred |
| 100 | 0x763e08 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x763e08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 102 | 0x763e18 | (ram, 0x330830, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x1, 1)) |  | (ram, 0x330830, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 103 | 0x763e1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x763e1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 105 | 0x763e20 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x763e24 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 107 | 0x763e28 | if ((register, 0x100, 1)) goto (ram, 0x763ec0, 1) |  | (ram, 0x763ec0, 1), (register, 0x100, 1) | inferred |
| 108 | 0x763e2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x763e2c | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x763e2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8), (const, 0x10, 8) | inferred |
| 111 | 0x763e3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 112 | 0x763e3c | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x763e40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x763e40 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 115 | 0x763e44 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 116 | 0x763e48 | branch((ram, 0x763ec0, 1)) |  | (ram, 0x763ec0, 1) | inferred |
| 117 | 0x763e4c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x763e4c | if ((unique, 0x31600, 1)) goto (ram, 0x763ec0, 1) |  | (ram, 0x763ec0, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x763e50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c9, 8) | exact |
| 120 | 0x763e50 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x763e50 | (unique, 0x10000269, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 122 | 0x763e50 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x10000269, 8), (const, 0x0, 8) | inferred |
| 123 | 0x763e58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x763e58 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 125 | 0x763e5c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x763e60 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3f9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3f9, 4) | inferred |
| 127 | 0x763e64 | if ((register, 0x108, 1)) goto (ram, 0x763ec0, 1) |  | (ram, 0x763ec0, 1), (register, 0x108, 1) | inferred |
| 128 | 0x763e68 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x763e68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 130 | 0x763e6c | (register, 0x4018, 1) = copy((const, 0x6, 1)) | (register, 0x4018, 1) | (const, 0x6, 1) | inferred |
| 131 | 0x763e70 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 132 | 0x763e70 | (register, 0x4018, 1) = phi((register, 0x4018, 1), (register, 0x4018, 1)) | (register, 0x4018, 1) | (register, 0x4018, 1), (register, 0x4018, 1) | inferred |
| 133 | 0x763e78 | (ram, 0x330830, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x330830, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 134 | 0x763e7c | branch((ram, 0x763ec0, 1)) |  | (ram, 0x763ec0, 1) | inferred |
| 135 | 0x763e80 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x763e80 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 137 | 0x763e88 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x58, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x58, 8) | inferred |
| 138 | 0x763e8c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x763e8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 140 | 0x763eac | (ram, 0x31e650, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000331, 12), (const, 0x1, 1), (const, 0x1, 2), (const, 0x0, 1)) |  | (ram, 0x31e650, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 141 | 0x763eac | (VARIABLE, 0x0, 12) = int_zext((const, 0x0, 8)) | (VARIABLE, 0x0, 12) | (const, 0x0, 8) | inferred |
| 142 | 0x763eac | (unique, 0x10000331, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000331, 12) | (VARIABLE, 0x0, 12) | inferred |
| 143 | 0x763eb0 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 144 | 0x763ebc | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (unique, 0x1000033d, 8), (const, 0x0, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x1000033d, 8), ... | inferred |
| 145 | 0x763ebc | (unique, 0x1000033d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8) | inferred |
| 146 | 0x763ec0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x763ec0 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x763ec0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c9, 8), (const, 0x10, 8) | inferred |
| 149 | 0x763ed4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x763d14\n0x763d4c"]
    BB1["Block 1\n0x763d4c\n0x763d4c"]
    BB2["Block 2\n0x763d4c\n0x763d60"]
    BB3["Block 3\n0x763d60\n0x763d60"]
    BB4["Block 4\n0x763d60\n0x763da8"]
    BB5["Block 5\n0x763dec\n0x763dec"]
    BB6["Block 6\n0x763df0\n0x763e04"]
    BB7["Block 7\n0x763e08\n0x763e18"]
    BB8["Block 8\n0x763e1c\n0x763e28"]
    BB9["Block 9\n0x763e2c\n0x763e48"]
    BB10["Block 10\n0x763dac\n0x763db0"]
    BB11["Block 11\n0x763db4\n0x763dc0"]
    BB12["Block 12\n0x763e4c\n0x763e4c"]
    BB13["Block 13\n0x763e50\n0x763e64"]
    BB14["Block 14\n0x763e68\n0x763e6c"]
    BB15["Block 15\n0x763dc4\n0x763dc4"]
    BB16["Block 16\n0x763e80\n0x763ebc"]
    BB17["Block 17\n0x763dc8\n0x763ddc"]
    BB18["Block 18\n0x763de0\n0x763de8"]
    BB19["Block 19\n0x763e70\n0x763e7c"]
    BB20["Block 20\n0x763ec0\n0x763ed4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB20
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x763d14 | 0x763d4c | 0 | 2 |
| 1 | 0x763d4c | 0x763d4c | 1 | 1 |
| 2 | 0x763d4c | 0x763d60 | 2 | 2 |
| 3 | 0x763d60 | 0x763d60 | 1 | 1 |
| 4 | 0x763d60 | 0x763da8 | 2 | 2 |
| 5 | 0x763dec | 0x763dec | 1 | 2 |
| 6 | 0x763df0 | 0x763e04 | 1 | 2 |
| 7 | 0x763e08 | 0x763e18 | 1 | 1 |
| 8 | 0x763e1c | 0x763e28 | 3 | 2 |
| 9 | 0x763e2c | 0x763e48 | 1 | 1 |
| 10 | 0x763dac | 0x763db0 | 1 | 2 |
| 11 | 0x763db4 | 0x763dc0 | 1 | 2 |
| 12 | 0x763e4c | 0x763e4c | 1 | 2 |
| 13 | 0x763e50 | 0x763e64 | 1 | 2 |
| 14 | 0x763e68 | 0x763e6c | 1 | 1 |
| 15 | 0x763dc4 | 0x763dc4 | 1 | 2 |
| 16 | 0x763e80 | 0x763ebc | 1 | 1 |
| 17 | 0x763dc8 | 0x763ddc | 1 | 2 |
| 18 | 0x763de0 | 0x763de8 | 1 | 1 |
| 19 | 0x763e70 | 0x763e7c | 2 | 1 |
| 20 | 0x763ec0 | 0x763ed4 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x763d14\n0x763dab"]
    BB1["Block 1\n0x763dac\n0x763db3"]
    BB2["Block 2\n0x763db4\n0x763dc3"]
    BB3["Block 3\n0x763dc4\n0x763dc7"]
    BB4["Block 4\n0x763dc8\n0x763ddf"]
    BB5["Block 5\n0x763de0\n0x763deb"]
    BB6["Block 6\n0x763dec\n0x763def"]
    BB7["Block 7\n0x763df0\n0x763e07"]
    BB8["Block 8\n0x763e08\n0x763e1b"]
    BB9["Block 9\n0x763e1c\n0x763e2b"]
    BB10["Block 10\n0x763e2c\n0x763e4b"]
    BB11["Block 11\n0x763e4c\n0x763e4f"]
    BB12["Block 12\n0x763e50\n0x763e67"]
    BB13["Block 13\n0x763e68\n0x763e6f"]
    BB14["Block 14\n0x763e70\n0x763e7f"]
    BB15["Block 15\n0x763e80\n0x763ebf"]
    BB16["Block 16\n0x763ec0\n0x763ed7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x763d14 | 0x763dab | 38 |
| 1 | 0x763dac | 0x763db3 | 2 |
| 2 | 0x763db4 | 0x763dc3 | 4 |
| 3 | 0x763dc4 | 0x763dc7 | 1 |
| 4 | 0x763dc8 | 0x763ddf | 6 |
| 5 | 0x763de0 | 0x763deb | 3 |
| 6 | 0x763dec | 0x763def | 1 |
| 7 | 0x763df0 | 0x763e07 | 6 |
| 8 | 0x763e08 | 0x763e1b | 5 |
| 9 | 0x763e1c | 0x763e2b | 4 |
| 10 | 0x763e2c | 0x763e4b | 8 |
| 11 | 0x763e4c | 0x763e4f | 1 |
| 12 | 0x763e50 | 0x763e67 | 6 |
| 13 | 0x763e68 | 0x763e6f | 2 |
| 14 | 0x763e70 | 0x763e7f | 4 |
| 15 | 0x763e80 | 0x763ebf | 16 |
| 16 | 0x763ec0 | 0x763ed7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 4 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 11 | 19 |
| 4 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekEntityAiming * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x330830, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x330830, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e650, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    GetTaskSecondary_callee["GetTaskSecondary"]
    ControlSubTask -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    ControlGun_callee["ControlGun"]
    ControlSubTask -->|"call"| ControlGun_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    ControlGun_callee["ControlGun"]
    ControlSubTask -->|"call"| ControlGun_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleUseGun_callee["CTaskSimpleUseGun"]
    ControlSubTask -->|"call"| CTaskSimpleUseGun_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    ControlSubTask -->|"call"| SetTaskSecondary_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x763d88` | No | Yes | GetTaskSecondary |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x763da0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x763dd4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x763dfc` | Yes | No |  |
| `ControlGun` | `CTaskSimpleUseGun` | `0x330830` | `0x763e18` | No | Yes | ControlGun |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x763e44` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x763e5c` | Yes | No |  |
| `ControlGun` | `CTaskSimpleUseGun` | `0x330830` | `0x763e78` | No | Yes | ControlGun |
| `operator_new` | `CTask` | `0x32c460` | `0x763e88` | No | Yes | operator_new |
| `CTaskSimpleUseGun` | `CTaskSimpleUseGun` | `0x31e650` | `0x763eac` | No | Yes | CTaskSimpleUseGun |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x763ebc` | No | Yes | SetTaskSecondary |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884280` | — | — | INDIRECTION | No | Yes |
| `0x900cb0` | — | — | DATA | No | Yes |
| `0x93b548` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSeekEntityAiming::ControlSubTask | CTaskComplexSeekEntityAiming | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekEntityAiming`

```mermaid
classDiagram
    class CTaskComplexSeekEntityAiming {
        CTaskComplex super_CTaskComplex
        CEntity * m_pTargetEntity
        float m_fSeekRadius
        float m_fAimRadius
        CTaskComplexSeekEntityAiming()
        CreateTask()
        CreateTask()
        CTaskComplexSeekEntityAiming()
        virtual ~CTaskComplexSeekEntityAiming()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b4d8`
