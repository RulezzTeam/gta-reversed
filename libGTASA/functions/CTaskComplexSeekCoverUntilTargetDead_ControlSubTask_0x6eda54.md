# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexSeekCoverUntilTargetDead::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eda54` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexSeekCoverUntilTargetDead * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Class** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 151 |
| **Body Range** | `0x6eda54` .. `0x6edcaf` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10598
DWARF DIE: ebbd5f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexSeekCoverUntilTargetDead * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6eda54
 * Qualified namespace: CTaskComplexSeekCoverUntilTargetDead
 * Class / struct (namespace): CTaskComplexSeekCoverUntilTargetDead
 * Signature: CTask * ControlSubTask(CTaskComplexSeekCoverUntilTargetDead * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: GetTargetPed @ 0x6ed8a4 | CTaskComplexSeekCoverUntilTargetDead
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CTaskComplexSeekCoverUntilTargetDead * | CTaskComplexSeekCoverUntilTargetDead
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CPed * * | CPed
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10598
   DWARF DIE: ebbd5f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexSeekCoverUntilTargetDead * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexSeekCoverUntilTargetDead::ControlSubTask
          (CTaskComplexSeekCoverUntilTargetDead *this,CPed *pPed)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  CPed *pCVar4;
  CTask *pCVar5;
  CTaskComplexSequence *this_00;
  CTaskComplex *this_01;
  CTaskComplexTurnToFaceEntityOrCoord *this_02;
  CPed **ppAddress;
  CTaskSimpleStandStill *pCVar6;
  CPed **ppAddress_00;
  
  ppAddress = &this->m_pTargetPed;
  if (*ppAddress == (CPed *)0x0) {
LAB_006eda94:
    pCVar4 = GetTargetPed(this);
    this->m_pTargetPed = pCVar4;
    if (((pCVar4 != (CPed *)0x0) &&
        (CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)ppAddress),
        *ppAddress != (CPed *)0x0)) ||
       (pCVar5 = (this->super_CTaskComplex).m_pSubTask,
       uVar3 = (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,1,0), (uVar3 & 1) == 0)) goto LAB_006edad4;
LAB_006edb50:
    pCVar6 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(pCVar6,-1,false,false,8.0);
  }
  else {
    bVar2 = CPed::IsAlive(*ppAddress);
    if (!bVar2) {
      if (*ppAddress != (CPed *)0x0) {
        CEntity::CleanUpOldReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
      }
      goto LAB_006eda94;
    }
LAB_006edad4:
    ppAddress_00 = &this->m_pCoverPed;
    if (*ppAddress_00 == (CPed *)0x0) {
LAB_006edb00:
      pCVar4 = GetTargetPed(this);
      this->m_pCoverPed = pCVar4;
      if (pCVar4 == (CPed *)0x0) {
        bVar2 = true;
      }
      else {
        CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)ppAddress_00);
        bVar2 = *ppAddress_00 == (CPed *)0x0;
      }
      pCVar5 = (this->super_CTaskComplex).m_pSubTask;
      uVar3 = (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,1,0);
      if (bVar2) {
        if ((uVar3 & 1) != 0) goto LAB_006edb50;
      }
      else if ((uVar3 & 1) != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskComplexSequence * pTaskSeq@[???]
                       Unresolved local var: TTaskComplexSeekEntityRadiusAngleOffset * p@[???]
                       Unresolved local var: CEntitySeekPosCalculatorRadiusAngleOffset r@[???] */
        this_00 = CTask::operator_new(0x70);
        CTaskComplexSequence::CTaskComplexSequence(this_00);
        this_01 = CTask::operator_new(0x68);
        pCVar4 = *ppAddress_00;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
        CTaskComplex::CTaskComplex(this_01);
        (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_0092c260;
        this_01[1].super_CTask._vptr_CTask = (_func_int **)pCVar4;
        bVar1 = *(byte *)((long)&this_01[4].super_CTask._vptr_CTask + 4);
        this_01[1].super_CTask.m_pParent = (CTask *)0x3e80000c350;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorRadiusAngleOffset(CEntitySeekPosCalculatorRadiusAngleOffset
                       * this) */
        *(byte *)((long)&this_01[4].super_CTask._vptr_CTask + 4) = bVar1 & 0xf0 | 3;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)&this_01[2].m_pSubTask = 0;
        this_01[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)((long)&this_01[3].super_CTask._vptr_CTask + 4) = 0;
        *(undefined8 *)((long)&this_01[2].m_pSubTask + 4) = 0;
        this_01[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0093b5e0;
        this_01[3].m_pSubTask = (CTask *)0x0;
        this_01[2].super_CTask._vptr_CTask = (_func_int **)0x4000000000000000;
        this_01[1].m_pSubTask = (CTask *)0x400000003f800000;
        *(undefined4 *)&this_01[4].super_CTask._vptr_CTask = 6;
        if (pCVar4 != (CPed *)0x0) {
          CEntity::RegisterReference((CEntity *)pCVar4,(CEntity **)(this_01 + 1));
        }
                    /* Begin: inline void
                       SetEntitySeekPosCalculator(CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>
                       * this, CEntitySeekPosCalculatorRadiusAngleOffset * seekPosCalculator)
                       Begin: inline CEntitySeekPosCalculatorRadiusAngleOffset *
                       operator=(CEntitySeekPosCalculatorRadiusAngleOffset * this,
                       CEntitySeekPosCalculatorRadiusAngleOffset * ) */
        this_01[3].m_pSubTask = (CTask *)0x40490fdb3fc00000;
        CTaskComplexSequence::AddTask(this_00,&this_01->super_CTask);
        this_02 = CTask::operator_new(0x38);
        CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
                  (this_02,(CEntity *)*ppAddress,0.5,0.2);
        CTaskComplexSequence::AddTask(this_00,(CTask *)this_02);
        pCVar6 = CTask::operator_new(0x28);
        CTaskSimpleStandStill::CTaskSimpleStandStill(pCVar6,2000,false,false,8.0);
        CTaskComplexSequence::AddTask(this_00,(CTask *)pCVar6);
        return (CTask *)this_00;
      }
    }
    else {
      bVar2 = CPed::IsAlive(*ppAddress_00);
      if (!bVar2) {
        if (*ppAddress_00 != (CPed *)0x0) {
          CEntity::CleanUpOldReference((CEntity *)*ppAddress_00,(CEntity **)ppAddress_00);
        }
        goto LAB_006edb00;
      }
    }
    pCVar6 = (CTaskSimpleStandStill *)(this->super_CTaskComplex).m_pSubTask;
  }
  return (CTask *)pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eda70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 1 | `0x6eda70` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6eda78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6eda78` | **CBRANCH** | `` | `(ram, 0x6eda94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6eda7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x6eda80` | **CBRANCH** | `` | `(ram, 0x6edad4, 1), (unique, 0x100000f5, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6eda80` | **BOOL_NEGATE** | `(unique, 0x100000f5, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 7 | `0x6eda84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 8 | `0x6eda88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6eda88` | **CBRANCH** | `` | `(ram, 0x6eda94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6eda90` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000031d, 8), (unique, 0x10000325, 8)` | Direct function call |
| 11 | `0x6eda90` | **CAST** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x6eda90` | **CAST** | `(unique, 0x10000325, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 13 | `0x6eda98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ed8a4, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x6eda9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 15 | `0x6eda9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6edaa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6edaa0` | **CBRANCH** | `` | `(ram, 0x6edab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6edaa8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000032d, 8), (unique, 0x10000335, 8)` | Direct function call |
| 19 | `0x6edaa8` | **CAST** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x6edaa8` | **CAST** | `(unique, 0x10000335, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 21 | `0x6edaac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 22 | `0x6edab0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x6edab0` | **CBRANCH** | `` | `(ram, 0x6edad4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6edab4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6edab4` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6edab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6edac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8)` | Load value from memory address |
| 28 | `0x6edac4` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6edac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6edac8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6edacc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 32 | `0x6edad0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 33 | `0x6edad0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x6edad0` | **CBRANCH** | `` | `(ram, 0x6edb50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6edad8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 36 | `0x6edad8` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6edadc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x6edadc` | **CBRANCH** | `` | `(ram, 0x6edb00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6edae0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x6edae4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 41 | `0x6edae4` | **CBRANCH** | `` | `(ram, 0x6edaf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6edaf0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 43 | `0x6edaf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x6edaf4` | **CBRANCH** | `` | `(ram, 0x6edb00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6edafc` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000033d, 8), (unique, 0x10000345, 8)` | Direct function call |
| 46 | `0x6edafc` | **CAST** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x6edafc` | **CAST** | `(unique, 0x10000345, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 48 | `0x6edb04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6ed8a4, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x6edb08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 50 | `0x6edb08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6edb0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x6edb0c` | **CBRANCH** | `` | `(ram, 0x6edb28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6edb14` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000034d, 8), (unique, 0x10000355, 8)` | Direct function call |
| 54 | `0x6edb14` | **CAST** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x6edb14` | **CAST** | `(unique, 0x10000355, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 56 | `0x6edb18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 57 | `0x6edb1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 58 | `0x6edb24` | **BRANCH** | `` | `(ram, 0x6edb2c, 1)` | Unconditional jump to target address |
| 59 | `0x6edb28` | **COPY** | `(unique, 0x100000f3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 60 | `0x6edb2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 61 | `0x6edb2c` | **MULTIEQUAL** | `(unique, 0x100000f2, 1)` | `(register, 0x108, 1), (unique, 0x100000f3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6edb2c` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6edb2c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000145, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6edb3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000155, 8)` | Load value from memory address |
| 65 | `0x6edb3c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6edb40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x6edb40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6edb44` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 69 | `0x6edb48` | **CBRANCH** | `` | `(ram, 0x6edb74, 1), (unique, 0x100000f2, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6edb4c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 71 | `0x6edb4c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x6edb4c` | **CBRANCH** | `` | `(ram, 0x6edc94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6edb54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 74 | `0x6edb6c` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (c...` | Direct function call |
| 75 | `0x6edb70` | **BRANCH** | `` | `(ram, 0x6edc98, 1)` | Unconditional jump to target address |
| 76 | `0x6edb74` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 77 | `0x6edb74` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x6edb74` | **CBRANCH** | `` | `(ram, 0x6edc94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6edb7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 80 | `0x6edb84` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 81 | `0x6edb8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 82 | `0x6edb90` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 83 | `0x6edb98` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 84 | `0x6edbb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ad, 8), (unique, 0x1000035d, 8)` | Store value to memory address |
| 85 | `0x6edbb4` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0x92c260, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6edbb4` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6edbb4` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6edbb4` | **CAST** | `(unique, 0x1000035d, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 89 | `0x6edbb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b5, 8), (unique, 0x10000365, 8)` | Store value to memory address |
| 90 | `0x6edbb8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6edbb8` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6edbb8` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6edbb8` | **CAST** | `(unique, 0x10000365, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 94 | `0x6edbc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x6edbc0` | **PTRADD** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6edbc0` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6edbc0` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6edbc0` | **INT_ADD** | `(unique, 0x10000375, 8)` | `(unique, 0x1000036d, 8), (const, 0x4, 8)` | Integer addition |
| 99 | `0x6edbc0` | **CAST** | `(unique, 0x1000036d, 8)` | `(unique, 0x100002bd, 8)` | Type cast without changing bit representation |
| 100 | `0x6edbc0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000375, 8)` | Type cast without changing bit representation |
| 101 | `0x6edbc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 102 | `0x6edbc8` | **PTRADD** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x6edbc8` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6edbc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6edbd4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 106 | `0x6edbd8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 107 | `0x6edbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 108 | `0x6edbdc` | **PTRADD** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6edbdc` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6edbdc` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6edbdc` | **INT_ADD** | `(unique, 0x10000385, 8)` | `(unique, 0x1000037d, 8), (const, 0x4, 8)` | Integer addition |
| 112 | `0x6edbdc` | **CAST** | `(unique, 0x1000037d, 8)` | `(unique, 0x100002d5, 8)` | Type cast without changing bit representation |
| 113 | `0x6edbdc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000385, 8)` | Type cast without changing bit representation |
| 114 | `0x6edbe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038d, 8), (const, 0x0, 2)` | Store value to memory address |
| 115 | `0x6edbe8` | **PTRADD** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x6edbe8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001bd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6edbe8` | **CAST** | `(unique, 0x1000038d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 118 | `0x6edbec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 119 | `0x6edbec` | **PTRADD** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x6edbec` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6edbec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6edbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 123 | `0x6edbf0` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x6edbf0` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6edbf0` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6edbf0` | **INT_ADD** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000395, 8), (const, 0x4, 8)` | Integer addition |
| 127 | `0x6edbf0` | **CAST** | `(unique, 0x10000395, 8)` | `(unique, 0x100002ed, 8)` | Type cast without changing bit representation |
| 128 | `0x6edbf0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000039d, 8)` | Type cast without changing bit representation |
| 129 | `0x6edbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 130 | `0x6edbf4` | **PTRADD** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x6edbf4` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100001fd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6edbf4` | **INT_ADD** | `(unique, 0x100003ad, 8)` | `(unique, 0x100003a5, 8), (const, 0x4, 8)` | Integer addition |
| 133 | `0x6edbf4` | **CAST** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| 134 | `0x6edbf4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100003ad, 8)` | Type cast without changing bit representation |
| 135 | `0x6edbf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100003b5, 8)` | Store value to memory address |
| 136 | `0x6edbf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 137 | `0x6edbf8` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0x93b5e0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6edbf8` | **PTRADD** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x6edbf8` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6edbf8` | **PTRADD** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6edbf8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000022d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6edbf8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000021d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6edbf8` | **CAST** | `(unique, 0x100003b5, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 144 | `0x6edbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000305, 8), (const, 0x400000000000000...` | Store value to memory address |
| 145 | `0x6edbfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8)` | Store value to memory address |
| 146 | `0x6edbfc` | **PTRADD** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x6edbfc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000023d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6edbfc` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6edbfc` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x6edbfc` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6edc00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bd, 8), (const, 0x6, 4)` | Store value to memory address |
| 152 | `0x6edc00` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x6edc00` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6edc00` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6edc00` | **CAST** | `(unique, 0x100003bd, 8)` | `(unique, 0x1000030d, 8)` | Type cast without changing bit representation |
| 156 | `0x6edc04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x6edc04` | **CBRANCH** | `` | `(ram, 0x6edc10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 158 | `0x6edc0c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100003c5, 8), (unique, 0x100003cd, 8)` | Direct function call |
| 159 | `0x6edc0c` | **CAST** | `(unique, 0x100003c5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 160 | `0x6edc0c` | **CAST** | `(unique, 0x100003cd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 161 | `0x6edc24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x40490fdb3fc00000, 8)` | Store value to memory address |
| 162 | `0x6edc24` | **PTRADD** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x6edc24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6edc28` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100003d5, 8)` | Direct function call |
| 165 | `0x6edc28` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x6edc30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 167 | `0x6edc3c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 168 | `0x6edc54` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x100003dd, 8), (...` | Direct function call |
| 169 | `0x6edc54` | **CAST** | `(unique, 0x100003dd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 170 | `0x6edc60` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100003e5, 8)` | Direct function call |
| 171 | `0x6edc60` | **CAST** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 172 | `0x6edc68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 173 | `0x6edc80` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const,...` | Direct function call |
| 174 | `0x6edc8c` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100003ed, 8)` | Direct function call |
| 175 | `0x6edc8c` | **CAST** | `(unique, 0x100003ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 176 | `0x6edc94` | **LOAD** | `(unique, 0x100003fd, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 177 | `0x6edc94` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6edc94` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000027d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6edc94` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100003fd, 8)` | Type cast without changing bit representation |
| 180 | `0x6edc98` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 181 | `0x6edc98` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6edc98` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 183 | `0x6edcac` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000405, 8)` | Return from current function |
| 184 | `0x6edcac` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003f5, 8)` | Return from current function |
| 185 | `0x6edcac` | **CAST** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 186 | `0x6edcac` | **CAST** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 51 | 1680 | 1629 |
| this_01 | (register, 0x4000, 8) | ? | — | 208 | 1726 | 1518 |
| this_02 | (register, 0x4000, 8) | ? | — | 309 | 1728 | 1419 |
| ppAddress | (register, 0x4098, 8) | ? | — | 31 | 1706 | 1675 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 339 | 1729 | 1390 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 178 | 1031 | 853 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 102 | 1031 | 929 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 1031 | 1731 | 700 |
| ppAddress_00 | (register, 0x40b0, 8) | ? | — | 82 | 1710 | 1628 |
| pPed | (register, 0x4008, 8) | ? | — | 74 | 168 | 94 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 237 | 1378 | 1141 |
| bVar2 | (unique, 0x100000f2, 1) | ? | — | 170 | 1370 | 1200 |
| bVar2 | (unique, 0x100000f3, 1) | ? | — | 1370 | 1371 | 1 |
| bVar2 | (register, 0x108, 1) | ? | — | 150 | 1370 | 1220 |
| bVar2 | (register, 0x4000, 1) | ? | — | 36 | 1624 | 1588 |
| bVar2 | (register, 0x4000, 1) | ? | — | 86 | 89 | 3 |
| uVar3 | (register, 0x4000, 4) | ? | — | 74 | 76 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 168 | 194 | 26 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 51 | 1705 | 1654 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 135 | 1709 | 1574 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 210 | 1724 | 1514 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 64 | 1638 | 1574 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 158 | 1643 | 1485 |
| this_00 | (register, 0x4000, 8) | ? | — | 202 | 1701 | 1499 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekCoverUntilTargetDead * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar6 | (register, 0x40a0, 8) | 0x6edc98 | COPY@0x6edc98 |
| bVar2 | (unique, 0x100000f2, 1) | 0x6edb2c | CBRANCH@0x6edb48 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 97

## Decompiler AST

Nodes: 398 | Edges: 397

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6eda54 | — |
| block_1 | BlockNode | B1 | 0x6eda7c | — |
| block_2 | BlockNode | B2 | 0x6eda84 | — |
| block_3 | BlockNode | B3 | 0x6eda8c | — |
| block_4 | BlockNode | B4 | 0x6eda94 | — |
| block_5 | BlockNode | B5 | 0x6edaa4 | — |
| block_6 | BlockNode | B6 | 0x6edab4 | — |
| block_7 | BlockNode | B7 | 0x6edad4 | — |
| block_8 | BlockNode | B8 | 0x6edae0 | — |
| block_9 | BlockNode | B9 | 0x6edaf0 | — |
| block_10 | BlockNode | B10 | 0x6edaf8 | — |
| block_11 | BlockNode | B11 | 0x6edb00 | — |
| block_12 | BlockNode | B12 | 0x6edb28 | — |
| block_13 | BlockNode | B13 | 0x6edb10 | — |
| block_14 | BlockNode | B14 | 0x6edb2c | — |
| block_15 | BlockNode | B15 | 0x6edb74 | — |
| block_16 | BlockNode | B16 | 0x6edb78 | — |
| block_17 | BlockNode | B17 | 0x6edc08 | — |
| block_18 | BlockNode | B18 | 0x6edc10 | — |
| block_19 | BlockNode | B19 | 0x6edb4c | — |
| block_20 | BlockNode | B20 | 0x6edb50 | — |
| block_21 | BlockNode | B21 | 0x6edc94 | — |
| block_22 | BlockNode | B22 | 0x6edc98 | — |
| stmt_0 | StmtNode | load | 0x6eda70 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6eda70 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6eda78 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6eda78 | 3 |
| expr_7 | ExprNode | None (ram, 0x6eda94, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6eda7c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6eda80 | 5 |
| expr_11 | ExprNode | None (ram, 0x6edad4, 1), (unique, 0x100000f5, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6eda80 | 6 |
| expr_13 | ExprNode | (unique, 0x100000f5, 1) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6eda84 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6eda88 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6eda88 | 9 |
| expr_19 | ExprNode | None (ram, 0x6eda94, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6eda90 | 10 |
| expr_21 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000031d, 8), (unique, 0x10000325, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6eda90 | 11 |
| expr_23 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6eda90 | 12 |
| expr_25 | ExprNode | (unique, 0x10000325, 8) (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6eda98 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x6ed8a4, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6eda9c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6eda9c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6edaa0 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6edaa0 | 17 |
| expr_35 | ExprNode | None (ram, 0x6edab4, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6edaa8 | 18 |
| expr_37 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000032d, 8), (unique, 0x10000335, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6edaa8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6edaa8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000335, 8) (register, 0x4098, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6edaac | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6edab0 | 22 |
| expr_45 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6edab0 | 23 |
| expr_47 | ExprNode | None (ram, 0x6edad4, 1), (unique, 0x31400, 1) | — | — |
| stmt_48 | StmtNode | load | 0x6edab4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6edab4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6edab4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011d, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6edac4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012d, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6edac4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6edac8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6edac8 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6edacc | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_64 | StmtNode | assignment | 0x6edad0 | 32 |
| expr_65 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6edad0 | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6edad0 | 34 |
| expr_69 | ExprNode | None (ram, 0x6edb50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6edad8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6edad8 | 36 |
| expr_73 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6edadc | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6edadc | 38 |
| expr_77 | ExprNode | None (ram, 0x6edb00, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | call | 0x6edae0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6edae4 | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x6edae4 | 41 |
| expr_83 | ExprNode | None (ram, 0x6edaf0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | load | 0x6edaf0 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6edaf4 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6edaf4 | 44 |
| expr_89 | ExprNode | None (ram, 0x6edb00, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | call | 0x6edafc | 45 |
| expr_91 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000033d, 8), (unique, 0x10000345, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6edafc | 46 |
| expr_93 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6edafc | 47 |
| expr_95 | ExprNode | (unique, 0x10000345, 8) (register, 0x40b0, 8) | — | — |
| stmt_96 | StmtNode | call | 0x6edb04 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x6ed8a4, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | store | 0x6edb08 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6edb08 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6edb0c | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6edb0c | 52 |
| expr_105 | ExprNode | None (ram, 0x6edb28, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | call | 0x6edb14 | 53 |
| expr_107 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000034d, 8), (unique, 0x10000355, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6edb14 | 54 |
| expr_109 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6edb14 | 55 |
| expr_111 | ExprNode | (unique, 0x10000355, 8) (register, 0x40b0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6edb18 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6edb1c | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6edb24 | 58 |
| expr_117 | ExprNode | None (ram, 0x6edb2c, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6edb28 | 59 |
| expr_119 | ExprNode | (unique, 0x100000f3, 1) (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6edb2c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6edb2c | 61 |
| expr_123 | ExprNode | (unique, 0x100000f2, 1) (register, 0x108, 1), (unique, 0x100000f3, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6edb2c | 62 |
| expr_125 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6edb2c | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000145, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6edb3c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000155, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6edb3c | 65 |
| expr_131 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6edb40 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6edb40 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x6edb44 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_138 | StmtNode | branch | 0x6edb48 | 69 |
| expr_139 | ExprNode | None (ram, 0x6edb74, 1), (unique, 0x100000f2, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6edb4c | 70 |
| expr_141 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6edb4c | 71 |
| expr_143 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x6edb4c | 72 |
| expr_145 | ExprNode | None (ram, 0x6edc94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_146 | StmtNode | call | 0x6edb54 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | call | 0x6edb6c | 74 |
| expr_149 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (cons... | — | — |
| stmt_150 | StmtNode | branch | 0x6edb70 | 75 |
| expr_151 | ExprNode | None (ram, 0x6edc98, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6edb74 | 76 |
| expr_153 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6edb74 | 77 |
| expr_155 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x6edb74 | 78 |
| expr_157 | ExprNode | None (ram, 0x6edc94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_158 | StmtNode | call | 0x6edb7c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_160 | StmtNode | call | 0x6edb84 | 80 |
| expr_161 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | call | 0x6edb8c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_164 | StmtNode | load | 0x6edb90 | 82 |
| expr_165 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_166 | StmtNode | call | 0x6edb98 | 83 |
| expr_167 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | store | 0x6edbb4 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ad, 8), (unique, 0x1000035d, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6edbb4 | 85 |
| expr_171 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0x92c260, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6edbb4 | 86 |
| expr_173 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6edbb4 | 87 |
| expr_175 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6edbb4 | 88 |
| expr_177 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_178 | StmtNode | store | 0x6edbb8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b5, 8), (unique, 0x10000365, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6edbb8 | 90 |
| expr_181 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6edbb8 | 91 |
| expr_183 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6edbb8 | 92 |
| expr_185 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6edbb8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000365, 8) (register, 0x40b0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6edbc0 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6edbc0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6edbc0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6edbc0 | 97 |
| expr_195 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6edbc0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000375, 8) (unique, 0x1000036d, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6edbc0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x100002bd, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6edbc0 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000375, 8) | — | — |
| stmt_202 | StmtNode | store | 0x6edbc8 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6edbc8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6edbc8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6edbc8 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000195, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6edbd4 | 105 |
| expr_211 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6edbd8 | 106 |
| expr_213 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_214 | StmtNode | store | 0x6edbdc | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6edbdc | 108 |
| expr_217 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6edbdc | 109 |
| expr_219 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6edbdc | 110 |
| expr_221 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6edbdc | 111 |
| expr_223 | ExprNode | (unique, 0x10000385, 8) (unique, 0x1000037d, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6edbdc | 112 |
| expr_225 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x100002d5, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6edbdc | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000385, 8) | — | — |
| stmt_228 | StmtNode | store | 0x6edbe8 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038d, 8), (const, 0x0, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x6edbe8 | 115 |
| expr_231 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6edbe8 | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001bd, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6edbe8 | 117 |
| expr_235 | ExprNode | (unique, 0x1000038d, 8) (unique, 0xbe00, 8) | — | — |
| stmt_236 | StmtNode | store | 0x6edbec | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6edbec | 119 |
| expr_239 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6edbec | 120 |
| expr_241 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6edbec | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d5, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | store | 0x6edbf0 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x6edbf0 | 123 |
| expr_247 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6edbf0 | 124 |
| expr_249 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6edbf0 | 125 |
| expr_251 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6edbf0 | 126 |
| expr_253 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000395, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6edbf0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000395, 8) (unique, 0x100002ed, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6edbf0 | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000039d, 8) | — | — |
| stmt_258 | StmtNode | store | 0x6edbf4 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6edbf4 | 130 |
| expr_261 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6edbf4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001fd, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6edbf4 | 132 |
| expr_265 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100003a5, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6edbf4 | 133 |
| expr_267 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x10000205, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6edbf4 | 134 |
| expr_269 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003ad, 8) | — | — |
| stmt_270 | StmtNode | store | 0x6edbf8 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100003b5, 8) | — | — |
| stmt_272 | StmtNode | store | 0x6edbf8 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6edbf8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000105, 8) (const, 0x0, 8), (const, 0x93b5e0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6edbf8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6edbf8 | 139 |
| expr_279 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6edbf8 | 140 |
| expr_281 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6edbf8 | 141 |
| expr_283 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000022d, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6edbf8 | 142 |
| expr_285 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000021d, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6edbf8 | 143 |
| expr_287 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x10000105, 8) | — | — |
| stmt_288 | StmtNode | store | 0x6edbfc | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000305, 8), (const, 0x4000000000000000, 8) | — | — |
| stmt_290 | StmtNode | store | 0x6edbfc | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6edbfc | 146 |
| expr_293 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6edbfc | 147 |
| expr_295 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000023d, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6edbfc | 148 |
| expr_297 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6edbfc | 149 |
| expr_299 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6edbfc | 150 |
| expr_301 | ExprNode | (unique, 0x10000305, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | store | 0x6edc00 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bd, 8), (const, 0x6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6edc00 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6edc00 | 153 |
| expr_307 | ExprNode | (unique, 0x10000265, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6edc00 | 154 |
| expr_309 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6edc00 | 155 |
| expr_311 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x1000030d, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6edc04 | 156 |
| expr_313 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x6edc04 | 157 |
| expr_315 | ExprNode | None (ram, 0x6edc10, 1), (unique, 0x31600, 1) | — | — |
| stmt_316 | StmtNode | call | 0x6edc0c | 158 |
| expr_317 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100003c5, 8), (unique, 0x100003cd, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6edc0c | 159 |
| expr_319 | ExprNode | (unique, 0x100003c5, 8) (register, 0x40b0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6edc0c | 160 |
| expr_321 | ExprNode | (unique, 0x100003cd, 8) (register, 0x4008, 8) | — | — |
| stmt_322 | StmtNode | store | 0x6edc24 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x40490fdb3fc00000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6edc24 | 162 |
| expr_325 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6edc24 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026d, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | call | 0x6edc28 | 164 |
| expr_329 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100003d5, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6edc28 | 165 |
| expr_331 | ExprNode | (unique, 0x100003d5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | call | 0x6edc30 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_334 | StmtNode | load | 0x6edc3c | 167 |
| expr_335 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_336 | StmtNode | call | 0x6edc54 | 168 |
| expr_337 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x100003dd, 8), (con... | — | — |
| stmt_338 | StmtNode | assignment | 0x6edc54 | 169 |
| expr_339 | ExprNode | (unique, 0x100003dd, 8) (register, 0x4008, 8) | — | — |
| stmt_340 | StmtNode | call | 0x6edc60 | 170 |
| expr_341 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100003e5, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6edc60 | 171 |
| expr_343 | ExprNode | (unique, 0x100003e5, 8) (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | call | 0x6edc68 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_346 | StmtNode | call | 0x6edc80 | 173 |
| expr_347 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x... | — | — |
| stmt_348 | StmtNode | call | 0x6edc8c | 174 |
| expr_349 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100003ed, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6edc8c | 175 |
| expr_351 | ExprNode | (unique, 0x100003ed, 8) (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | load | 0x6edc94 | 176 |
| expr_353 | ExprNode | (unique, 0x100003fd, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6edc94 | 177 |
| expr_355 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6edc94 | 178 |
| expr_357 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000027d, 8), (const, 0x10, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6edc94 | 179 |
| expr_359 | ExprNode | (register, 0x40a0, 8) (unique, 0x100003fd, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6edc98 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6edc98 | 181 |
| expr_363 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6edc98 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | return | 0x6edcac | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8), (unique, 0x10000405, 8) | — | — |
| stmt_368 | StmtNode | return | 0x6edcac | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8), (unique, 0x100003f5, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6edcac | 185 |
| expr_371 | ExprNode | (unique, 0x100003f5, 8) (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6edcac | 186 |
| expr_373 | ExprNode | (unique, 0x10000405, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6eda70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 1 | 0x6eda70 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6eda78 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6eda78 | if ((unique, 0x31600, 1)) goto (ram, 0x6eda94, 1) |  | (ram, 0x6eda94, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6eda7c | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x6eda80 | if ((unique, 0x100000f5, 1)) goto (ram, 0x6edad4, 1) |  | (ram, 0x6edad4, 1), (unique, 0x100000f5, 1) | inferred |
| 6 | 0x6eda80 | (unique, 0x100000f5, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000f5, 1) | (register, 0x4000, 1) | inferred |
| 7 | 0x6eda84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 8 | 0x6eda88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6eda88 | if ((unique, 0x31600, 1)) goto (ram, 0x6eda94, 1) |  | (ram, 0x6eda94, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6eda90 | (ram, 0x32e120, 8)((unique, 0x1000031d, 8), (unique, 0x10000325, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000031d, 8), (unique, 0x10000325, 8) | inferred |
| 11 | 0x6eda90 | (unique, 0x1000031d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x6eda90 | (unique, 0x10000325, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000325, 8) | (register, 0x4098, 8) | inferred |
| 13 | 0x6eda98 | (register, 0x4000, 8) = (ram, 0x6ed8a4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6ed8a4, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x6eda9c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 15 | 0x6eda9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x6edaa0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6edaa0 | if ((unique, 0x31600, 1)) goto (ram, 0x6edab4, 1) |  | (ram, 0x6edab4, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6edaa8 | (ram, 0x325aa0, 8)((unique, 0x1000032d, 8), (unique, 0x10000335, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000032d, 8), (unique, 0x10000335, 8) | inferred |
| 19 | 0x6edaa8 | (unique, 0x1000032d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000032d, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x6edaa8 | (unique, 0x10000335, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000335, 8) | (register, 0x4098, 8) | inferred |
| 21 | 0x6edaac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 22 | 0x6edab0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6edab0 | if ((unique, 0x31400, 1)) goto (ram, 0x6edad4, 1) |  | (ram, 0x6edad4, 1), (unique, 0x31400, 1) | inferred |
| 24 | 0x6edab4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6edab4 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6edab4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011d, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6edac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012d, 8) | exact |
| 28 | 0x6edac4 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6edac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6edac8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6edacc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 32 | 0x6edad0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 33 | 0x6edad0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x6edad0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6edb50, 1) |  | (ram, 0x6edb50, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x6edad8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 36 | 0x6edad8 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 37 | 0x6edadc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6edadc | if ((unique, 0x31600, 1)) goto (ram, 0x6edb00, 1) |  | (ram, 0x6edb00, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6edae0 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x6edae4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 41 | 0x6edae4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6edaf0, 1) |  | (ram, 0x6edaf0, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x6edaf0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 43 | 0x6edaf4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6edaf4 | if ((unique, 0x31600, 1)) goto (ram, 0x6edb00, 1) |  | (ram, 0x6edb00, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x6edafc | (ram, 0x32e120, 8)((unique, 0x1000033d, 8), (unique, 0x10000345, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000033d, 8), (unique, 0x10000345, 8) | inferred |
| 46 | 0x6edafc | (unique, 0x1000033d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x6edafc | (unique, 0x10000345, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000345, 8) | (register, 0x40b0, 8) | inferred |
| 48 | 0x6edb04 | (register, 0x4000, 8) = (ram, 0x6ed8a4, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6ed8a4, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x6edb08 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 50 | 0x6edb08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 51 | 0x6edb0c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6edb0c | if ((unique, 0x31600, 1)) goto (ram, 0x6edb28, 1) |  | (ram, 0x6edb28, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x6edb14 | (ram, 0x325aa0, 8)((unique, 0x1000034d, 8), (unique, 0x10000355, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000034d, 8), (unique, 0x10000355, 8) | inferred |
| 54 | 0x6edb14 | (unique, 0x1000034d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x6edb14 | (unique, 0x10000355, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000355, 8) | (register, 0x40b0, 8) | inferred |
| 56 | 0x6edb18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 57 | 0x6edb1c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6edb24 | branch((ram, 0x6edb2c, 1)) |  | (ram, 0x6edb2c, 1) | inferred |
| 59 | 0x6edb28 | (unique, 0x100000f3, 1) = copy((const, 0x1, 1)) | (unique, 0x100000f3, 1) | (const, 0x1, 1) | inferred |
| 60 | 0x6edb2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 61 | 0x6edb2c | (unique, 0x100000f2, 1) = phi((register, 0x108, 1), (unique, 0x100000f3, 1)) | (unique, 0x100000f2, 1) | (register, 0x108, 1), (unique, 0x100000f3, 1) | inferred |
| 62 | 0x6edb2c | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6edb2c | (register, 0x40a0, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (unique, 0x10000145, 8), (const, 0x10, 8) | inferred |
| 64 | 0x6edb3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000155, 8) | exact |
| 65 | 0x6edb3c | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6edb40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x6edb40 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6edb44 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 69 | 0x6edb48 | if ((unique, 0x100000f2, 1)) goto (ram, 0x6edb74, 1) |  | (ram, 0x6edb74, 1), (unique, 0x100000f2, 1) | inferred |
| 70 | 0x6edb4c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 71 | 0x6edb4c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 72 | 0x6edb4c | if ((unique, 0x30c00, 1)) goto (ram, 0x6edc94, 1) |  | (ram, 0x6edc94, 1), (unique, 0x30c00, 1) | inferred |
| 73 | 0x6edb54 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 74 | 0x6edb6c | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), ... | inferred |
| 75 | 0x6edb70 | branch((ram, 0x6edc98, 1)) |  | (ram, 0x6edc98, 1) | inferred |
| 76 | 0x6edb74 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 77 | 0x6edb74 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 78 | 0x6edb74 | if ((unique, 0x30c00, 1)) goto (ram, 0x6edc94, 1) |  | (ram, 0x6edc94, 1), (unique, 0x30c00, 1) | inferred |
| 79 | 0x6edb7c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 80 | 0x6edb84 | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x6edb8c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 82 | 0x6edb90 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 83 | 0x6edb98 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x6edbb4 | *((unique, 0x100002ad, 8)) = (unique, 0x1000035d, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ad, 8), (unique, 0x1000035d, 8) | exact |
| 85 | 0x6edbb4 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0x92c260, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0x92c260, 8) | inferred |
| 86 | 0x6edbb4 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6edbb4 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6edbb4 | (unique, 0x1000035d, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0x1000035d, 8) | (unique, 0x100000fd, 8) | inferred |
| 89 | 0x6edbb8 | *((unique, 0x100002b5, 8)) = (unique, 0x10000365, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b5, 8), (unique, 0x10000365, 8) | exact |
| 90 | 0x6edbb8 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 91 | 0x6edbb8 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6edbb8 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6edbb8 | (unique, 0x10000365, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000365, 8) | (register, 0x40b0, 8) | inferred |
| 94 | 0x6edbc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x6edbc0 | (unique, 0x10000175, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 96 | 0x6edbc0 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6edbc0 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6edbc0 | (unique, 0x10000375, 8) = (unique, 0x1000036d, 8) + (const, 0x4, 8) | (unique, 0x10000375, 8) | (unique, 0x1000036d, 8), (const, 0x4, 8) | exact |
| 99 | 0x6edbc0 | (unique, 0x1000036d, 8) = cast((unique, 0x100002bd, 8)) | (unique, 0x1000036d, 8) | (unique, 0x100002bd, 8) | inferred |
| 100 | 0x6edbc0 | (unique, 0xbc00, 8) = cast((unique, 0x10000375, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000375, 8) | inferred |
| 101 | 0x6edbc8 | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 102 | 0x6edbc8 | (unique, 0x1000018d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 103 | 0x6edbc8 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6edbc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000195, 8), (const, 0x8, 8) | inferred |
| 105 | 0x6edbd4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 106 | 0x6edbd8 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 107 | 0x6edbdc | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 108 | 0x6edbdc | (unique, 0x100001a5, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 109 | 0x6edbdc | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6edbdc | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6edbdc | (unique, 0x10000385, 8) = (unique, 0x1000037d, 8) + (const, 0x4, 8) | (unique, 0x10000385, 8) | (unique, 0x1000037d, 8), (const, 0x4, 8) | exact |
| 112 | 0x6edbdc | (unique, 0x1000037d, 8) = cast((unique, 0x100002d5, 8)) | (unique, 0x1000037d, 8) | (unique, 0x100002d5, 8) | inferred |
| 113 | 0x6edbdc | (unique, 0xbc00, 8) = cast((unique, 0x10000385, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000385, 8) | inferred |
| 114 | 0x6edbe8 | *((unique, 0x1000038d, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000038d, 8), (const, 0x0, 2) | exact |
| 115 | 0x6edbe8 | (unique, 0x100001bd, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 116 | 0x6edbe8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001bd, 8), (const, 0x10, 8) | inferred |
| 117 | 0x6edbe8 | (unique, 0x1000038d, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000038d, 8) | (unique, 0xbe00, 8) | inferred |
| 118 | 0x6edbec | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 119 | 0x6edbec | (unique, 0x100001cd, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 120 | 0x6edbec | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6edbec | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d5, 8), (const, 0x8, 8) | inferred |
| 122 | 0x6edbf0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 123 | 0x6edbf0 | (unique, 0x100001e5, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 124 | 0x6edbf0 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6edbf0 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6edbf0 | (unique, 0x1000039d, 8) = (unique, 0x10000395, 8) + (const, 0x4, 8) | (unique, 0x1000039d, 8) | (unique, 0x10000395, 8), (const, 0x4, 8) | exact |
| 127 | 0x6edbf0 | (unique, 0x10000395, 8) = cast((unique, 0x100002ed, 8)) | (unique, 0x10000395, 8) | (unique, 0x100002ed, 8) | inferred |
| 128 | 0x6edbf0 | (unique, 0xbe00, 8) = cast((unique, 0x1000039d, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000039d, 8) | inferred |
| 129 | 0x6edbf4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 130 | 0x6edbf4 | (unique, 0x100001fd, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 131 | 0x6edbf4 | (unique, 0x10000205, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x10, 8)) | (unique, 0x10000205, 8) | (unique, 0x100001fd, 8), (const, 0x10, 8) | inferred |
| 132 | 0x6edbf4 | (unique, 0x100003ad, 8) = (unique, 0x100003a5, 8) + (const, 0x4, 8) | (unique, 0x100003ad, 8) | (unique, 0x100003a5, 8), (const, 0x4, 8) | exact |
| 133 | 0x6edbf4 | (unique, 0x100003a5, 8) = cast((unique, 0x10000205, 8)) | (unique, 0x100003a5, 8) | (unique, 0x10000205, 8) | inferred |
| 134 | 0x6edbf4 | (unique, 0xcb00, 8) = cast((unique, 0x100003ad, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003ad, 8) | inferred |
| 135 | 0x6edbf8 | *((unique, 0xef00, 8)) = (unique, 0x100003b5, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100003b5, 8) | exact |
| 136 | 0x6edbf8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 137 | 0x6edbf8 | (unique, 0x10000105, 8) = ptrsub((const, 0x0, 8), (const, 0x93b5e0, 8)) | (unique, 0x10000105, 8) | (const, 0x0, 8), (const, 0x93b5e0, 8) | inferred |
| 138 | 0x6edbf8 | (unique, 0x10000215, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 139 | 0x6edbf8 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6edbf8 | (unique, 0x1000022d, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 141 | 0x6edbf8 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x1000022d, 8), (const, 0x10, 8) | inferred |
| 142 | 0x6edbf8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000021d, 8), (const, 0x8, 8) | inferred |
| 143 | 0x6edbf8 | (unique, 0x100003b5, 8) = cast((unique, 0x10000105, 8)) | (unique, 0x100003b5, 8) | (unique, 0x10000105, 8) | inferred |
| 144 | 0x6edbfc | *((unique, 0x10000305, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000305, 8), (const, 0x4000000000000... | exact |
| 145 | 0x6edbfc | *((unique, 0xcb00, 8)) = (const, 0x400000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | exact |
| 146 | 0x6edbfc | (unique, 0x1000023d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 147 | 0x6edbfc | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000023d, 8), (const, 0x10, 8) | inferred |
| 148 | 0x6edbfc | (unique, 0x1000024d, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6edbfc | (unique, 0x100000e0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 150 | 0x6edbfc | (unique, 0x10000305, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6edc00 | *((unique, 0x100003bd, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x100003bd, 8), (const, 0x6, 4) | exact |
| 152 | 0x6edc00 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 153 | 0x6edc00 | (unique, 0x10000265, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6edc00 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6edc00 | (unique, 0x100003bd, 8) = cast((unique, 0x1000030d, 8)) | (unique, 0x100003bd, 8) | (unique, 0x1000030d, 8) | inferred |
| 156 | 0x6edc04 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6edc04 | if ((unique, 0x31600, 1)) goto (ram, 0x6edc10, 1) |  | (ram, 0x6edc10, 1), (unique, 0x31600, 1) | inferred |
| 158 | 0x6edc0c | (ram, 0x325aa0, 8)((unique, 0x100003c5, 8), (unique, 0x100003cd, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100003c5, 8), (unique, 0x100003cd, 8) | inferred |
| 159 | 0x6edc0c | (unique, 0x100003c5, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100003c5, 8) | (register, 0x40b0, 8) | inferred |
| 160 | 0x6edc0c | (unique, 0x100003cd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003cd, 8) | (register, 0x4008, 8) | inferred |
| 161 | 0x6edc24 | *((unique, 0xc200, 8)) = (const, 0x40490fdb3fc00000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x40490fdb3fc00000, 8) | exact |
| 162 | 0x6edc24 | (unique, 0x1000026d, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 163 | 0x6edc24 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026d, 8), (const, 0x10, 8) | inferred |
| 164 | 0x6edc28 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x100003d5, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100003d5, 8) | inferred |
| 165 | 0x6edc28 | (unique, 0x100003d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003d5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 166 | 0x6edc30 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 167 | 0x6edc3c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 168 | 0x6edc54 | (ram, 0x32c940, 8)((register, 0x4000, 8), (unique, 0x100003dd, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x100003dd, 8),... | inferred |
| 169 | 0x6edc54 | (unique, 0x100003dd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003dd, 8) | (register, 0x4008, 8) | inferred |
| 170 | 0x6edc60 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x100003e5, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100003e5, 8) | inferred |
| 171 | 0x6edc60 | (unique, 0x100003e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003e5, 8) | (register, 0x4000, 8) | inferred |
| 172 | 0x6edc68 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 173 | 0x6edc80 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x7d0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x7d0, 4), (cons... | inferred |
| 174 | 0x6edc8c | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x100003ed, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100003ed, 8) | inferred |
| 175 | 0x6edc8c | (unique, 0x100003ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ed, 8) | (register, 0x4000, 8) | inferred |
| 176 | 0x6edc94 | (unique, 0x100003fd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003fd, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 177 | 0x6edc94 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6edc94 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (unique, 0x1000027d, 8), (const, 0x10, 8) | inferred |
| 179 | 0x6edc94 | (register, 0x40a0, 8) = cast((unique, 0x100003fd, 8)) | (register, 0x40a0, 8) | (unique, 0x100003fd, 8) | inferred |
| 180 | 0x6edc98 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 181 | 0x6edc98 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 182 | 0x6edc98 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 183 | 0x6edcac | return (unique, 0x10000405, 8) |  | (const, 0x0, 8), (unique, 0x10000405, 8) | inferred |
| 184 | 0x6edcac | return (unique, 0x100003f5, 8) |  | (const, 0x0, 8), (unique, 0x100003f5, 8) | inferred |
| 185 | 0x6edcac | (unique, 0x100003f5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8) | inferred |
| 186 | 0x6edcac | (unique, 0x10000405, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6eda54\n0x6eda78"]
    BB1["Block 1\n0x6eda7c\n0x6eda80"]
    BB2["Block 2\n0x6eda84\n0x6eda88"]
    BB3["Block 3\n0x6eda8c\n0x6eda90"]
    BB4["Block 4\n0x6eda94\n0x6edaa0"]
    BB5["Block 5\n0x6edaa4\n0x6edab0"]
    BB6["Block 6\n0x6edab4\n0x6edad0"]
    BB7["Block 7\n0x6edad4\n0x6edadc"]
    BB8["Block 8\n0x6edae0\n0x6edae4"]
    BB9["Block 9\n0x6edaf0\n0x6edaf4"]
    BB10["Block 10\n0x6edaf8\n0x6edafc"]
    BB11["Block 11\n0x6edb00\n0x6edb0c"]
    BB12["Block 12\n0x6edb28\n0x6edb28"]
    BB13["Block 13\n0x6edb10\n0x6edb24"]
    BB14["Block 14\n0x6edb2c\n0x6edb48"]
    BB15["Block 15\n0x6edb74\n0x6edb74"]
    BB16["Block 16\n0x6edb78\n0x6edc04"]
    BB17["Block 17\n0x6edc08\n0x6edc0c"]
    BB18["Block 18\n0x6edc10\n0x6edcac"]
    BB19["Block 19\n0x6edb4c\n0x6edb4c"]
    BB20["Block 20\n0x6edb50\n0x6edb70"]
    BB21["Block 21\n0x6edc94\n0x6edc94"]
    BB22["Block 22\n0x6edc98\n0x6edcac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eda54 | 0x6eda78 | 0 | 2 |
| 1 | 0x6eda7c | 0x6eda80 | 1 | 2 |
| 2 | 0x6eda84 | 0x6eda88 | 1 | 2 |
| 3 | 0x6eda8c | 0x6eda90 | 1 | 1 |
| 4 | 0x6eda94 | 0x6edaa0 | 3 | 2 |
| 5 | 0x6edaa4 | 0x6edab0 | 1 | 2 |
| 6 | 0x6edab4 | 0x6edad0 | 2 | 2 |
| 7 | 0x6edad4 | 0x6edadc | 3 | 2 |
| 8 | 0x6edae0 | 0x6edae4 | 1 | 2 |
| 9 | 0x6edaf0 | 0x6edaf4 | 1 | 2 |
| 10 | 0x6edaf8 | 0x6edafc | 1 | 1 |
| 11 | 0x6edb00 | 0x6edb0c | 3 | 2 |
| 12 | 0x6edb28 | 0x6edb28 | 1 | 1 |
| 13 | 0x6edb10 | 0x6edb24 | 1 | 1 |
| 14 | 0x6edb2c | 0x6edb48 | 2 | 2 |
| 15 | 0x6edb74 | 0x6edb74 | 1 | 2 |
| 16 | 0x6edb78 | 0x6edc04 | 1 | 2 |
| 17 | 0x6edc08 | 0x6edc0c | 1 | 1 |
| 18 | 0x6edc10 | 0x6edcac | 2 | 0 |
| 19 | 0x6edb4c | 0x6edb4c | 1 | 2 |
| 20 | 0x6edb50 | 0x6edb70 | 2 | 1 |
| 21 | 0x6edc94 | 0x6edc94 | 3 | 1 |
| 22 | 0x6edc98 | 0x6edcac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6eda54\n0x6eda7b"]
    BB1["Block 1\n0x6eda7c\n0x6eda83"]
    BB2["Block 2\n0x6eda84\n0x6eda8b"]
    BB3["Block 3\n0x6eda8c\n0x6eda93"]
    BB4["Block 4\n0x6eda94\n0x6edaa3"]
    BB5["Block 5\n0x6edaa4\n0x6edab3"]
    BB6["Block 6\n0x6edab4\n0x6edad3"]
    BB7["Block 7\n0x6edad4\n0x6edadf"]
    BB8["Block 8\n0x6edae0\n0x6edae7"]
    BB9["Block 9\n0x6edae8\n0x6edaef"]
    BB10["Block 10\n0x6edaf0\n0x6edaf7"]
    BB11["Block 11\n0x6edaf8\n0x6edaff"]
    BB12["Block 12\n0x6edb00\n0x6edb0f"]
    BB13["Block 13\n0x6edb10\n0x6edb27"]
    BB14["Block 14\n0x6edb28\n0x6edb2b"]
    BB15["Block 15\n0x6edb2c\n0x6edb4b"]
    BB16["Block 16\n0x6edb4c\n0x6edb4f"]
    BB17["Block 17\n0x6edb50\n0x6edb73"]
    BB18["Block 18\n0x6edb74\n0x6edb77"]
    BB19["Block 19\n0x6edb78\n0x6edc07"]
    BB20["Block 20\n0x6edc08\n0x6edc0f"]
    BB21["Block 21\n0x6edc10\n0x6edc93"]
    BB22["Block 22\n0x6edc94\n0x6edc97"]
    BB23["Block 23\n0x6edc98\n0x6edcaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB22
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6eda54 | 0x6eda7b | 10 |
| 1 | 0x6eda7c | 0x6eda83 | 2 |
| 2 | 0x6eda84 | 0x6eda8b | 2 |
| 3 | 0x6eda8c | 0x6eda93 | 2 |
| 4 | 0x6eda94 | 0x6edaa3 | 4 |
| 5 | 0x6edaa4 | 0x6edab3 | 4 |
| 6 | 0x6edab4 | 0x6edad3 | 8 |
| 7 | 0x6edad4 | 0x6edadf | 3 |
| 8 | 0x6edae0 | 0x6edae7 | 2 |
| 9 | 0x6edae8 | 0x6edaef | 2 |
| 10 | 0x6edaf0 | 0x6edaf7 | 2 |
| 11 | 0x6edaf8 | 0x6edaff | 2 |
| 12 | 0x6edb00 | 0x6edb0f | 4 |
| 13 | 0x6edb10 | 0x6edb27 | 6 |
| 14 | 0x6edb28 | 0x6edb2b | 1 |
| 15 | 0x6edb2c | 0x6edb4b | 8 |
| 16 | 0x6edb4c | 0x6edb4f | 1 |
| 17 | 0x6edb50 | 0x6edb73 | 9 |
| 18 | 0x6edb74 | 0x6edb77 | 1 |
| 19 | 0x6edb78 | 0x6edc07 | 36 |
| 20 | 0x6edc08 | 0x6edc0f | 2 |
| 21 | 0x6edc10 | 0x6edc93 | 33 |
| 22 | 0x6edc94 | 0x6edc97 | 1 |
| 23 | 0x6edc98 | 0x6edcaf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 14 | 19 |
| 0 | 20 |
| 7 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekCoverUntilTargetDead * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x6ed8a4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x6ed8a4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100002ad, 8) |
| global_write | addr: (unique, 0x100002b5, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000038d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000305, 8) |
| global_write | addr: (unique, 0xcb00, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    IsAlive_callee["IsAlive"]
    ControlSubTask -->|"call"| IsAlive_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ControlSubTask -->|"call"| CleanUpOldReference_callee
    GetTargetPed_callee["GetTargetPed"]
    ControlSubTask -->|"call"| GetTargetPed_callee
    RegisterReference_callee["RegisterReference"]
    ControlSubTask -->|"call"| RegisterReference_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    IsAlive_callee["IsAlive"]
    ControlSubTask -->|"call"| IsAlive_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ControlSubTask -->|"call"| CleanUpOldReference_callee
    GetTargetPed_callee["GetTargetPed"]
    ControlSubTask -->|"call"| GetTargetPed_callee
    RegisterReference_callee["RegisterReference"]
    ControlSubTask -->|"call"| RegisterReference_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    ControlSubTask -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    ControlSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    ControlSubTask -->|"call"| RegisterReference_callee
    AddTask_callee["AddTask"]
    ControlSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    ControlSubTask -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
    AddTask_callee["AddTask"]
    ControlSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| CTaskSimpleStandStill_callee
    AddTask_callee["AddTask"]
    ControlSubTask -->|"call"| AddTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x6eda7c` | No | Yes | IsAlive |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6eda90` | No | Yes | CleanUpOldReference |
| `GetTargetPed` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed8a4` | `0x6eda98` | No | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6edaa8` | No | Yes | RegisterReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6edacc` | Yes | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x6edae0` | No | Yes | IsAlive |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6edafc` | No | Yes | CleanUpOldReference |
| `GetTargetPed` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed8a4` | `0x6edb04` | No | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6edb14` | No | Yes | RegisterReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6edb44` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6edb54` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6edb6c` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x6edb7c` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6edb84` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x6edb8c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6edb98` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6edc0c` | No | Yes | RegisterReference |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6edc28` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6edc30` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x6edc54` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6edc60` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6edc68` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6edc80` | No | Yes | CTaskSimpleStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6edc8c` | No | Yes | AddTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f300` | — | — | INDIRECTION | No | Yes |
| `0x8ec7d8` | — | — | DATA | No | Yes |
| `0x9342e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexSeekCoverUntilTargetDead::ControlSubTask | CTaskComplexSeekCoverUntilTargetDead | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekCoverUntilTargetDead`

```mermaid
classDiagram
    class CTaskComplexSeekCoverUntilTargetDead {
        CTaskComplex super_CTaskComplex
        int m_iGroupId
        CPed * m_pTargetPed
        CPed * m_pCoverPed
        ~CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934278`
