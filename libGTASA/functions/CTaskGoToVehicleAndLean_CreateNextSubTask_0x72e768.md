# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskGoToVehicleAndLean::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72e768` |
| **Signature** | `CTask * CreateNextSubTask(CTaskGoToVehicleAndLean * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskGoToVehicleAndLean` |
| **Class** | `CTaskGoToVehicleAndLean` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x72e768` .. `0x72e91f` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3735
DWARF DIE: f9de74
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskGoToVehicleAndLean * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72e768
 * Qualified namespace: CTaskGoToVehicleAndLean
 * Class / struct (namespace): CTaskGoToVehicleAndLean
 * Signature: CTask * CreateNextSubTask(CTaskGoToVehicleAndLean * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 * TYPE: CPed * | CPed
 * TYPE: CTaskGoToVehicleAndLean * | CTaskGoToVehicleAndLean
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:3735
   DWARF DIE: f9de74
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskGoToVehicleAndLean * this, CPed * pPed)
    */

CTask * __thiscall
CTaskGoToVehicleAndLean::CreateNextSubTask(CTaskGoToVehicleAndLean *this,CPed *pPed)

{
  int32 iVar1;
  int iVar2;
  CTaskSimpleAchieveHeading *this_00;
  CTask *pCVar3;
  CTaskSimpleStandStill *this_01;
  CMatrix *pCVar4;
  CVehicle *pCVar5;
  float fVar6;
  float fX1;
  float fVar7;
  float fVar8;
  
  pCVar3 = (this->super_CTaskComplex).m_pSubTask;
  if (this->m_pVehicle != (CVehicle *)0x0) {
    iVar2 = (*pCVar3->_vptr_CTask[5])();
    if (iVar2 == 0x387) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float heading@[???]
                       Unresolved local var: CVector dirVec@[???] */
      pCVar4 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar6 = pCVar4->xx;
      fVar8 = pCVar4->yx;
                    /* Begin: inline CVector operator-(CVector * v) */
      fX1 = -fVar6;
      fVar7 = -fVar8;
      if (this->m_onRHS != '\0') {
        fX1 = fVar6;
        fVar7 = fVar8;
      }
      fVar7 = CGeneral::GetRadianAngleBetweenPoints(fX1,fVar7,0.0,0.0);
      CGeneral::LimitRadianAngle(fVar7);
      this_00 = CTask::operator_new(0x20);
      CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading(this_00,fVar7,0.5,0.2);
      return (CTask *)this_00;
    }
    iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if ((iVar2 == 0x386) ||
       (iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar2 == 0xcb)) {
      if (this->m_animsReferenced == '\0') {
        this_01 = CTask::operator_new(0x28);
        CTaskSimpleStandStill::CTaskSimpleStandStill(this_01,500,false,false,8.0);
        return (CTask *)this_01;
      }
      pCVar3 = CTask::operator_new(0x40);
      pCVar5 = this->m_pVehicle;
      iVar1 = this->m_time;
                    /* Begin: inline void CTaskLeanOnVehicle(CTaskLeanOnVehicle * this, CEntity *
                       pEntity, int32 duration, bool8 doInstantly) */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar3);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)((long)&pCVar3[3]._vptr_CTask + 4) = 0;
      *(undefined8 *)((long)&pCVar3[2].m_pParent + 4) = 0;
      pCVar3->_vptr_CTask = (_func_int **)&PTR__CTaskLeanOnVehicle_00938c18;
      pCVar3[1]._vptr_CTask = (_func_int **)pCVar5;
      *(int32 *)&pCVar3[1].m_pParent = iVar1;
      *(undefined1 *)((long)&pCVar3[1].m_pParent + 4) = 0;
      pCVar3[2]._vptr_CTask = (_func_int **)0x0;
      *(undefined4 *)&pCVar3[2].m_pParent = 0xffffffff;
      *(undefined2 *)&pCVar3[3].m_pParent = 0;
      *(undefined1 *)((long)&pCVar3[3].m_pParent + 2) = 0;
      if (pCVar5 == (CVehicle *)0x0) {
        return pCVar3;
      }
      CEntity::RegisterReference((CEntity *)pCVar5,(CEntity **)(pCVar3 + 1));
      return pCVar3;
    }
    pCVar5 = this->m_pVehicle;
    if (pCVar5 != (CVehicle *)0x0) {
      pCVar5->m_nVehicleFlags = (CVehicleFlags)((ulong)pCVar5->m_nVehicleFlags & 0xfffeffffffffffff)
      ;
    }
    pCVar3 = (this->super_CTaskComplex).m_pSubTask;
  }
  if (pCVar3 != (CTask *)0x0) {
                    /* Begin: inline void DoTidyUp(CTaskGoToVehicleAndLean * this, CPed * pPed) */
    (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,2,0);
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72e780` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x72e780` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x72e780` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72e780` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72e780` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000097, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72e788` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x72e788` | **CBRANCH** | `` | `(ram, 0x72e808, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x72e78c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 8 | `0x72e78c` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x72e790` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x72e790` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x72e794` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x72e798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 13 | `0x72e79c` | **CBRANCH** | `` | `(ram, 0x72e840, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x72e7a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x72e7a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72e7a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x72e7a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72e7a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x72e7a8` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72e7a8` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72e7a8` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72e7a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72e7ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x72e7b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000107, 8)` | Load value from memory address |
| 25 | `0x72e7b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x72e7b0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72e7b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72e7b4` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 29 | `0x72e7b8` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 30 | `0x72e7bc` | **CBRANCH** | `` | `(ram, 0x72e7c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x72e7bc` | **COPY** | `(unique, 0x1000039a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 32 | `0x72e7bc` | **COPY** | `(unique, 0x100003a2, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 33 | `0x72e7c0` | **COPY** | `(unique, 0x1000039e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 34 | `0x72e7c0` | **COPY** | `(unique, 0x100003a6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 35 | `0x72e7c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000039a, 4), (unique, 0x1000039e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x72e7c4` | **MULTIEQUAL** | `(unique, 0x10000085, 4)` | `(unique, 0x100003a2, 4), (unique, 0x100003a6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x72e7cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (unique, 0x10000085, 4), (...` | Direct function call |
| 38 | `0x72e7d4` | **CALL** | `` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 39 | `0x72e7dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 40 | `0x72e800` | **CALL** | `` | `(ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 41 | `0x72e808` | **INT_NOTEQUAL** | `(unique, 0x100002a7, 1)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x72e808` | **CBRANCH** | `` | `(ram, 0x72e824, 1), (unique, 0x100002a7, 1)` | Conditional branch based on boolean condition |
| 43 | `0x72e808` | **MULTIEQUAL** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x72e80c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 45 | `0x72e80c` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x72e81c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x72e81c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x72e820` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000029f, 8), (register, 0x4008, 8)...` | Indirect (virtual/computed) function call |
| 49 | `0x72e828` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x72e828` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 51 | `0x72e828` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 52 | `0x72e828` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 53 | `0x72e828` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 54 | `0x72e83c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 55 | `0x72e83c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003b2, 8)` | Return from current function |
| 56 | `0x72e83c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 57 | `0x72e83c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 58 | `0x72e83c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003aa, 8)` | Return from current function |
| 59 | `0x72e83c` | **CAST** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x72e83c` | **CAST** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x72e840` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x72e840` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x72e840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x72e844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000137, 8)` | Load value from memory address |
| 65 | `0x72e844` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x72e848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x72e848` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x72e84c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 69 | `0x72e850` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 70 | `0x72e854` | **CBRANCH** | `` | `(ram, 0x72e870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x72e858` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x72e858` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x72e858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x72e85c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000157, 8)` | Load value from memory address |
| 75 | `0x72e85c` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x72e860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x72e860` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x72e864` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 79 | `0x72e868` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 80 | `0x72e86c` | **CBRANCH** | `` | `(ram, 0x72e900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x72e870` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x72e870` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x72e874` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 84 | `0x72e874` | **CBRANCH** | `` | `(ram, 0x72e8dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x72e87c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 86 | `0x72e880` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x72e880` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x72e884` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x72e884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x72e88c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100003ba, 8)` | Direct function call |
| 91 | `0x72e88c` | **CAST** | `(unique, 0x100003ba, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x72e89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8), (const, 0x0, 2)` | Store value to memory address |
| 93 | `0x72e89c` | **PTRADD** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x72e89c` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x72e89c` | **INT_ADD** | `(unique, 0x100003ca, 8)` | `(unique, 0x100003c2, 8), (const, 0x4, 8)` | Integer addition |
| 96 | `0x72e89c` | **CAST** | `(unique, 0x100003c2, 8)` | `(unique, 0x100002f1, 8)` | Type cast without changing bit representation |
| 97 | `0x72e89c` | **CAST** | `(unique, 0x1000017f, 8)` | `(unique, 0x100003ca, 8)` | Type cast without changing bit representation |
| 98 | `0x72e8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 8)` | Store value to memory address |
| 99 | `0x72e8a0` | **PTRADD** | `(unique, 0x10000301, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x72e8a0` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x10000301, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x72e8a0` | **INT_ADD** | `(unique, 0x100003da, 8)` | `(unique, 0x100003d2, 8), (const, 0x4, 8)` | Integer addition |
| 102 | `0x72e8a0` | **CAST** | `(unique, 0x100003d2, 8)` | `(unique, 0x10000309, 8)` | Type cast without changing bit representation |
| 103 | `0x72e8a0` | **CAST** | `(unique, 0x100001b7, 8)` | `(unique, 0x100003da, 8)` | Type cast without changing bit representation |
| 104 | `0x72e8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8), (unique, 0x100003e2, 8)` | Store value to memory address |
| 105 | `0x72e8ac` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0x938c18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x72e8ac` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x72e8ac` | **CAST** | `(unique, 0x100003e2, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 108 | `0x72e8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8), (unique, 0x100003ea, 8)` | Store value to memory address |
| 109 | `0x72e8b0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x72e8b0` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x72e8b0` | **CAST** | `(unique, 0x100003ea, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 112 | `0x72e8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f2, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 113 | `0x72e8b4` | **PTRADD** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x72e8b4` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000321, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x72e8b4` | **CAST** | `(unique, 0x100003f2, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 116 | `0x72e8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8), (const, 0x0, 1)` | Store value to memory address |
| 117 | `0x72e8b8` | **PTRADD** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x72e8b8` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000331, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x72e8b8` | **INT_ADD** | `(unique, 0x10000402, 8)` | `(unique, 0x100003fa, 8), (const, 0x4, 8)` | Integer addition |
| 120 | `0x72e8b8` | **CAST** | `(unique, 0x100003fa, 8)` | `(unique, 0x10000339, 8)` | Type cast without changing bit representation |
| 121 | `0x72e8b8` | **CAST** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000402, 8)` | Type cast without changing bit representation |
| 122 | `0x72e8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000392, 8), (const, 0x0, 8)` | Store value to memory address |
| 123 | `0x72e8bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x72e8bc` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x72e8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 126 | `0x72e8c0` | **PTRADD** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x72e8c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000351, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x72e8c0` | **CAST** | `(unique, 0x1000040a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 129 | `0x72e8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000412, 8), (const, 0x0, 2)` | Store value to memory address |
| 130 | `0x72e8c4` | **PTRADD** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x72e8c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000361, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x72e8c4` | **CAST** | `(unique, 0x10000412, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 133 | `0x72e8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8), (const, 0x0, 1)` | Store value to memory address |
| 134 | `0x72e8c8` | **PTRADD** | `(unique, 0x10000371, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x72e8c8` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000371, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x72e8c8` | **INT_ADD** | `(unique, 0x10000422, 8)` | `(unique, 0x1000041a, 8), (const, 0x2, 8)` | Integer addition |
| 137 | `0x72e8c8` | **CAST** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000379, 8)` | Type cast without changing bit representation |
| 138 | `0x72e8c8` | **CAST** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000422, 8)` | Type cast without changing bit representation |
| 139 | `0x72e8cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 140 | `0x72e8cc` | **CBRANCH** | `` | `(ram, 0x72e828, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x72e8d4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000042a, 8), (unique, 0x10000432, 8)` | Direct function call |
| 142 | `0x72e8d4` | **CAST** | `(unique, 0x1000042a, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 143 | `0x72e8d4` | **CAST** | `(unique, 0x10000432, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 144 | `0x72e8e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 145 | `0x72e8f8` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (const,...` | Direct function call |
| 146 | `0x72e900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x72e900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x72e904` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x72e904` | **CBRANCH** | `` | `(ram, 0x72e914, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x72e908` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x72e908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x72e90c` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x1000043a, 8), (const, 0xfffeffffffffffff, 8)` | Bitwise AND |
| 153 | `0x72e90c` | **CAST** | `(unique, 0x1000043a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 154 | `0x72e910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000442, 8)` | Store value to memory address |
| 155 | `0x72e910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x72e910` | **CAST** | `(unique, 0x10000442, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 157 | `0x72e914` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x72e914` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x72e914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000287, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | ? | — | 58 | 1271 | 1213 |
| this_01 | (register, 0x4000, 8) | ? | — | 294 | 1333 | 1039 |
| fVar6 | (register, 0x5000, 4) | ? | — | 70 | 1368 | 1298 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 310 | 1317 | 1007 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 235 | 1387 | 1152 |
| iVar2 | (register, 0x4000, 4) | ? | — | 39 | 45 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 193 | 199 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 213 | 219 | 6 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 237 | 268 | 31 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 25 | 1321 | 1296 |
| pCVar3 | (unique, 0x1000029f, 8) | ? | — | 333 | 1321 | 988 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 319 | 1321 | 1002 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 233 | 1373 | 1140 |
| this_00 | (register, 0x4000, 8) | ? | — | 136 | 1342 | 1206 |
| pPed | (register, 0x4008, 8) | ? | — | 333 | 333 | 0 |
| fVar7 | (unique, 0x10000085, 4) | ? | — | 128 | 1146 | 1018 |
| fVar7 | (unique, 0x100003a2, 4) | ? | — | 1146 | 1369 | 223 |
| fVar7 | (unique, 0x100003a6, 4) | ? | — | 1146 | 1370 | 224 |
| fVar7 | (register, 0x5000, 4) | ? | — | 128 | 160 | 32 |
| fX1 | (unique, 0x1000039a, 4) | ? | — | 1131 | 1367 | 236 |
| fX1 | (unique, 0x1000039e, 4) | ? | — | 1131 | 1368 | 237 |
| fX1 | (register, 0x5000, 4) | ? | — | 128 | 1131 | 1003 |
| this | (register, 0x4000, 8) | ? | — | 1256 | 1318 | 62 |
| fVar8 | (register, 0x5020, 4) | ? | — | 76 | 1370 | 1294 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskGoToVehicleAndLean * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_01 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| pCVar3 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleAchieveHeading * | (register, 0x4000, 8) |
| this | CTaskGoToVehicleAndLean * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x1000029f, 8) | 0x72e808 | INT_NOTEQUAL@0x72e808, PTRSUB@0x72e80c, CALLIND@0x72e820 |
| fVar7 | (unique, 0x10000085, 4) | 0x72e7c4 | CALL@0x72e7cc |
| fX1 | (register, 0x5000, 4) | 0x72e7c4 | CALL@0x72e7cc |

### SSA Def-Use Graph

Nodes: 24 | Edges: 81

## Decompiler AST

Nodes: 339 | Edges: 338

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72e768 | — |
| block_1 | BlockNode | B1 | 0x72e78c | — |
| block_2 | BlockNode | B2 | 0x72e7a0 | — |
| block_3 | BlockNode | B3 | 0x72e7bc | — |
| block_4 | BlockNode | B4 | 0x72e7c4 | — |
| block_5 | BlockNode | B5 | 0x72e840 | — |
| block_6 | BlockNode | B6 | 0x72e858 | — |
| block_7 | BlockNode | B7 | 0x72e870 | — |
| block_8 | BlockNode | B8 | 0x72e828 | — |
| block_9 | BlockNode | B9 | 0x72e878 | — |
| block_10 | BlockNode | B10 | 0x72e828 | — |
| block_11 | BlockNode | B11 | 0x72e828 | — |
| block_12 | BlockNode | B12 | 0x72e900 | — |
| block_13 | BlockNode | B13 | 0x72e908 | — |
| block_14 | BlockNode | B14 | 0x72e914 | — |
| block_15 | BlockNode | B15 | 0x72e808 | — |
| block_16 | BlockNode | B16 | 0x72e80c | — |
| block_17 | BlockNode | B17 | 0x72e824 | — |
| stmt_0 | StmtNode | load | 0x72e780 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x72e780 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72e780 | 2 |
| expr_5 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72e780 | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72e780 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000097, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72e788 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x72e788 | 6 |
| expr_13 | ExprNode | None (ram, 0x72e808, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x72e78c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72e78c | 8 |
| expr_17 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x72e790 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x72e790 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x72e794 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72e798 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x72e79c | 13 |
| expr_27 | ExprNode | None (ram, 0x72e840, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x72e7a0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72e7a0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x72e7a4 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72e7a4 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_36 | StmtNode | load | 0x72e7a8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72e7a8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72e7a8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72e7a8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72e7a8 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ef, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72e7ac | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | load | 0x72e7b0 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000107, 8) | — | — |
| stmt_50 | StmtNode | load | 0x72e7b0 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72e7b0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000107, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72e7b0 | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72e7b4 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x72e7b8 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x72e7bc | 30 |
| expr_61 | ExprNode | None (ram, 0x72e7c0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x72e7bc | 31 |
| expr_63 | ExprNode | (unique, 0x1000039a, 4) (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x72e7bc | 32 |
| expr_65 | ExprNode | (unique, 0x100003a2, 4) (register, 0x5060, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x72e7c0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000039e, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x72e7c0 | 34 |
| expr_69 | ExprNode | (unique, 0x100003a6, 4) (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x72e7c4 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (unique, 0x1000039a, 4), (unique, 0x1000039e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x72e7c4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000085, 4) (unique, 0x100003a2, 4), (unique, 0x100003a6, 4) | — | — |
| stmt_74 | StmtNode | call | 0x72e7cc | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (unique, 0x1... | — | — |
| stmt_76 | StmtNode | call | 0x72e7d4 | 38 |
| expr_77 | ExprNode | None (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | call | 0x72e7dc | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_80 | StmtNode | call | 0x72e800 | 40 |
| expr_81 | ExprNode | None (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_82 | StmtNode | assignment | 0x72e808 | 41 |
| expr_83 | ExprNode | (unique, 0x100002a7, 1) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x72e808 | 42 |
| expr_85 | ExprNode | None (ram, 0x72e824, 1), (unique, 0x100002a7, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x72e808 | 43 |
| expr_87 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 8), (unique, 0x48400, 8) | — | — |
| stmt_88 | StmtNode | load | 0x72e80c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72e80c | 45 |
| expr_91 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x72e81c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72e81c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x72e820 | 48 |
| expr_97 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000029f, 8), (register, 0x4008, 8), (... | — | — |
| stmt_98 | StmtNode | assignment | 0x72e828 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x72e828 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72e828 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72e828 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72e828 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | return | 0x72e83c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | return | 0x72e83c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (unique, 0x100003b2, 8) | — | — |
| stmt_112 | StmtNode | return | 0x72e83c | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | return | 0x72e83c | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | return | 0x72e83c | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (unique, 0x100003aa, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x72e83c | 59 |
| expr_119 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72e83c | 60 |
| expr_121 | ExprNode | (unique, 0x100003b2, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | load | 0x72e840 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x72e840 | 62 |
| expr_125 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x72e840 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011f, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | load | 0x72e844 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000137, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x72e844 | 65 |
| expr_131 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x72e848 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72e848 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x72e84c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x72e850 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x72e854 | 70 |
| expr_141 | ExprNode | None (ram, 0x72e870, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | load | 0x72e858 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x72e858 | 72 |
| expr_145 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x72e858 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013f, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | load | 0x72e85c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000157, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x72e85c | 75 |
| expr_151 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x72e860 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x72e860 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x72e864 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x72e868 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x72e86c | 80 |
| expr_161 | ExprNode | None (ram, 0x72e900, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | load | 0x72e870 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x72e870 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x72e874 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x72e874 | 84 |
| expr_169 | ExprNode | None (ram, 0x72e8dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | call | 0x72e87c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_172 | StmtNode | load | 0x72e880 | 86 |
| expr_173 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x72e880 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | load | 0x72e884 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72e884 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | call | 0x72e88c | 90 |
| expr_181 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100003ba, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72e88c | 91 |
| expr_183 | ExprNode | (unique, 0x100003ba, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | store | 0x72e89c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017f, 8), (const, 0x0, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x72e89c | 93 |
| expr_187 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x72e89c | 94 |
| expr_189 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100002e9, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x72e89c | 95 |
| expr_191 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x100003c2, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x72e89c | 96 |
| expr_193 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100002f1, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x72e89c | 97 |
| expr_195 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100003ca, 8) | — | — |
| stmt_196 | StmtNode | store | 0x72e8a0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x72e8a0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000301, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x72e8a0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000301, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x72e8a0 | 101 |
| expr_203 | ExprNode | (unique, 0x100003da, 8) (unique, 0x100003d2, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x72e8a0 | 102 |
| expr_205 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x10000309, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x72e8a0 | 103 |
| expr_207 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100003da, 8) | — | — |
| stmt_208 | StmtNode | store | 0x72e8ac | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e7, 8), (unique, 0x100003e2, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72e8ac | 105 |
| expr_211 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0x938c18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x72e8ac | 106 |
| expr_213 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x72e8ac | 107 |
| expr_215 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_216 | StmtNode | store | 0x72e8b0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038a, 8), (unique, 0x100003ea, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x72e8b0 | 109 |
| expr_219 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x72e8b0 | 110 |
| expr_221 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x72e8b0 | 111 |
| expr_223 | ExprNode | (unique, 0x100003ea, 8) (register, 0x40a8, 8) | — | — |
| stmt_224 | StmtNode | store | 0x72e8b4 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f2, 8), (unique, 0x48f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x72e8b4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000321, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x72e8b4 | 114 |
| expr_229 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x10000321, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x72e8b4 | 115 |
| expr_231 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_232 | StmtNode | store | 0x72e8b8 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020f, 8), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x72e8b8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000331, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x72e8b8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000331, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x72e8b8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100003fa, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x72e8b8 | 120 |
| expr_241 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x10000339, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x72e8b8 | 121 |
| expr_243 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000402, 8) | — | — |
| stmt_244 | StmtNode | store | 0x72e8bc | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000392, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x72e8bc | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x72e8bc | 124 |
| expr_249 | ExprNode | (unique, 0x10000392, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | store | 0x72e8c0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040a, 8), (const, 0xffffffff, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x72e8c0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000351, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x72e8c0 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000351, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x72e8c0 | 128 |
| expr_257 | ExprNode | (unique, 0x1000040a, 8) (unique, 0xc000, 8) | — | — |
| stmt_258 | StmtNode | store | 0x72e8c4 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000412, 8), (const, 0x0, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x72e8c4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000361, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x72e8c4 | 131 |
| expr_263 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000361, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x72e8c4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000412, 8) (unique, 0xbe00, 8) | — | — |
| stmt_266 | StmtNode | store | 0x72e8c8 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025f, 8), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x72e8c8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000371, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x72e8c8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000371, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x72e8c8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000041a, 8), (const, 0x2, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x72e8c8 | 137 |
| expr_275 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000379, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x72e8c8 | 138 |
| expr_277 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000422, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x72e8cc | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x72e8cc | 140 |
| expr_281 | ExprNode | None (ram, 0x72e828, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | call | 0x72e8d4 | 141 |
| expr_283 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000042a, 8), (unique, 0x10000432, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x72e8d4 | 142 |
| expr_285 | ExprNode | (unique, 0x1000042a, 8) (register, 0x40a8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x72e8d4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000432, 8) (register, 0x4008, 8) | — | — |
| stmt_288 | StmtNode | call | 0x72e8e0 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_290 | StmtNode | call | 0x72e8f8 | 145 |
| expr_291 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (const, 0x... | — | — |
| stmt_292 | StmtNode | load | 0x72e900 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x72e900 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x72e904 | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x72e904 | 149 |
| expr_299 | ExprNode | None (ram, 0x72e914, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | load | 0x72e908 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x72e908 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x72e90c | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (unique, 0x1000043a, 8), (const, 0xfffeffffffffffff, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x72e90c | 153 |
| expr_307 | ExprNode | (unique, 0x1000043a, 8) (register, 0x4048, 8) | — | — |
| stmt_308 | StmtNode | store | 0x72e910 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000442, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x72e910 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x72e910 | 156 |
| expr_313 | ExprNode | (unique, 0x10000442, 8) (register, 0x4048, 8) | — | — |
| stmt_314 | StmtNode | load | 0x72e914 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x72e914 | 158 |
| expr_317 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x72e914 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000287, 8), (const, 0x10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72e780 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x72e780 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x72e780 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72e780 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x72e780 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000097, 8), (const, 0x10, 8) | inferred |
| 5 | 0x72e788 | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72e788 | if ((unique, 0x31600, 1)) goto (ram, 0x72e808, 1) |  | (ram, 0x72e808, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x72e78c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 8 | 0x72e78c | (unique, 0x100000b7, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72e790 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x72e790 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x72e794 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x72e798 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 13 | 0x72e79c | if ((register, 0x108, 1)) goto (ram, 0x72e840, 1) |  | (ram, 0x72e840, 1), (register, 0x108, 1) | inferred |
| 14 | 0x72e7a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x72e7a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 16 | 0x72e7a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x72e7a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 18 | 0x72e7a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x72e7a8 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x72e7a8 | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 21 | 0x72e7a8 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 22 | 0x72e7a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ef, 8), (const, 0x18, 8) | inferred |
| 23 | 0x72e7ac | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 24 | 0x72e7b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000107, 8) | exact |
| 25 | 0x72e7b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x72e7b0 | (unique, 0x10000107, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x72e7b0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 28 | 0x72e7b4 | (register, 0x5040, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 29 | 0x72e7b8 | (register, 0x5060, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4) | inferred |
| 30 | 0x72e7bc | if ((register, 0x108, 1)) goto (ram, 0x72e7c0, 1) |  | (ram, 0x72e7c0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x72e7bc | (unique, 0x1000039a, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000039a, 4) | (register, 0x5040, 4) | inferred |
| 32 | 0x72e7bc | (unique, 0x100003a2, 4) = copy((register, 0x5060, 4)) | (unique, 0x100003a2, 4) | (register, 0x5060, 4) | inferred |
| 33 | 0x72e7c0 | (unique, 0x1000039e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000039e, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x72e7c0 | (unique, 0x100003a6, 4) = copy((register, 0x5020, 4)) | (unique, 0x100003a6, 4) | (register, 0x5020, 4) | inferred |
| 35 | 0x72e7c4 | (register, 0x5000, 4) = phi((unique, 0x1000039a, 4), (unique, 0x1000039e, 4)) | (register, 0x5000, 4) | (unique, 0x1000039a, 4), (unique, 0x1000039e, 4) | inferred |
| 36 | 0x72e7c4 | (unique, 0x10000085, 4) = phi((unique, 0x100003a2, 4), (unique, 0x100003a6, 4)) | (unique, 0x10000085, 4) | (unique, 0x100003a2, 4), (unique, 0x100003a6, 4) | inferred |
| 37 | 0x72e7cc | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (unique, 0x10000085, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (unique, 0x10000085, 4),... | inferred |
| 38 | 0x72e7d4 | (ram, 0x321c80, 8)((register, 0x5000, 4)) |  | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 39 | 0x72e7dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 40 | 0x72e800 | (ram, 0x32de50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 41 | 0x72e808 | (unique, 0x100002a7, 1) = int_notequal((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 1) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 42 | 0x72e808 | if ((unique, 0x100002a7, 1)) goto (ram, 0x72e824, 1) |  | (ram, 0x72e824, 1), (unique, 0x100002a7, 1) | inferred |
| 43 | 0x72e808 | (unique, 0x1000029f, 8) = phi((register, 0x4000, 8), (unique, 0x48400, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (unique, 0x48400, 8) | inferred |
| 44 | 0x72e80c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 45 | 0x72e80c | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 46 | 0x72e81c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x72e81c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 48 | 0x72e820 | (register, 0x4040, 8)((unique, 0x1000029f, 8), (register, 0x4008, 8), (const, 0x2, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (unique, 0x1000029f, 8), (register, 0x4008, ... | inferred |
| 49 | 0x72e828 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x72e828 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x72e828 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x72e828 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x72e828 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x72e83c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x72e83c | return (unique, 0x100003b2, 8) |  | (const, 0x0, 8), (unique, 0x100003b2, 8) | inferred |
| 56 | 0x72e83c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x72e83c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x72e83c | return (unique, 0x100003aa, 8) |  | (const, 0x0, 8), (unique, 0x100003aa, 8) | inferred |
| 59 | 0x72e83c | (unique, 0x100003aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x72e83c | (unique, 0x100003b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003b2, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x72e840 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x72e840 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x72e840 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011f, 8), (const, 0x10, 8) | inferred |
| 64 | 0x72e844 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000137, 8) | exact |
| 65 | 0x72e844 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x72e848 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x72e848 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 68 | 0x72e84c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 69 | 0x72e850 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 70 | 0x72e854 | if ((register, 0x108, 1)) goto (ram, 0x72e870, 1) |  | (ram, 0x72e870, 1), (register, 0x108, 1) | inferred |
| 71 | 0x72e858 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x72e858 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x72e858 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013f, 8), (const, 0x10, 8) | inferred |
| 74 | 0x72e85c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000157, 8) | exact |
| 75 | 0x72e85c | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x72e860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x72e860 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 78 | 0x72e864 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 79 | 0x72e868 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 80 | 0x72e86c | if ((register, 0x108, 1)) goto (ram, 0x72e900, 1) |  | (ram, 0x72e900, 1), (register, 0x108, 1) | inferred |
| 81 | 0x72e870 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x72e870 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 83 | 0x72e874 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 84 | 0x72e874 | if ((unique, 0x31500, 1)) goto (ram, 0x72e8dc, 1) |  | (ram, 0x72e8dc, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x72e87c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 86 | 0x72e880 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x72e880 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 88 | 0x72e884 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x72e884 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 90 | 0x72e88c | (ram, 0x32b7f0, 8)((unique, 0x100003ba, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100003ba, 8) | inferred |
| 91 | 0x72e88c | (unique, 0x100003ba, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ba, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x72e89c | *((unique, 0x1000017f, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000017f, 8), (const, 0x0, 2) | exact |
| 93 | 0x72e89c | (unique, 0x100002e9, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 94 | 0x72e89c | (unique, 0x100002f1, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 95 | 0x72e89c | (unique, 0x100003ca, 8) = (unique, 0x100003c2, 8) + (const, 0x4, 8) | (unique, 0x100003ca, 8) | (unique, 0x100003c2, 8), (const, 0x4, 8) | exact |
| 96 | 0x72e89c | (unique, 0x100003c2, 8) = cast((unique, 0x100002f1, 8)) | (unique, 0x100003c2, 8) | (unique, 0x100002f1, 8) | inferred |
| 97 | 0x72e89c | (unique, 0x1000017f, 8) = cast((unique, 0x100003ca, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100003ca, 8) | inferred |
| 98 | 0x72e8a0 | *((unique, 0x100001b7, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 8) | exact |
| 99 | 0x72e8a0 | (unique, 0x10000301, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000301, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 100 | 0x72e8a0 | (unique, 0x10000309, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x8, 8)) | (unique, 0x10000309, 8) | (unique, 0x10000301, 8), (const, 0x8, 8) | inferred |
| 101 | 0x72e8a0 | (unique, 0x100003da, 8) = (unique, 0x100003d2, 8) + (const, 0x4, 8) | (unique, 0x100003da, 8) | (unique, 0x100003d2, 8), (const, 0x4, 8) | exact |
| 102 | 0x72e8a0 | (unique, 0x100003d2, 8) = cast((unique, 0x10000309, 8)) | (unique, 0x100003d2, 8) | (unique, 0x10000309, 8) | inferred |
| 103 | 0x72e8a0 | (unique, 0x100001b7, 8) = cast((unique, 0x100003da, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100003da, 8) | inferred |
| 104 | 0x72e8ac | *((unique, 0x100001e7, 8)) = (unique, 0x100003e2, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e7, 8), (unique, 0x100003e2, 8) | exact |
| 105 | 0x72e8ac | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0x938c18, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0x938c18, 8) | inferred |
| 106 | 0x72e8ac | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x72e8ac | (unique, 0x100003e2, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0x100003e2, 8) | (unique, 0x1000008f, 8) | inferred |
| 108 | 0x72e8b0 | *((unique, 0x1000038a, 8)) = (unique, 0x100003ea, 8) |  | (const, 0x1b1, 4), (unique, 0x1000038a, 8), (unique, 0x100003ea, 8) | exact |
| 109 | 0x72e8b0 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 110 | 0x72e8b0 | (unique, 0x1000038a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 111 | 0x72e8b0 | (unique, 0x100003ea, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100003ea, 8) | (register, 0x40a8, 8) | inferred |
| 112 | 0x72e8b4 | *((unique, 0x100003f2, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f2, 8), (unique, 0x48f00, 4) | exact |
| 113 | 0x72e8b4 | (unique, 0x10000321, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 114 | 0x72e8b4 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x8, 8)) | (unique, 0x100001f7, 8) | (unique, 0x10000321, 8), (const, 0x8, 8) | inferred |
| 115 | 0x72e8b4 | (unique, 0x100003f2, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0x100003f2, 8) | (unique, 0x100001f7, 8) | inferred |
| 116 | 0x72e8b8 | *((unique, 0x1000020f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020f, 8), (const, 0x0, 1) | exact |
| 117 | 0x72e8b8 | (unique, 0x10000331, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 118 | 0x72e8b8 | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x8, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000331, 8), (const, 0x8, 8) | inferred |
| 119 | 0x72e8b8 | (unique, 0x10000402, 8) = (unique, 0x100003fa, 8) + (const, 0x4, 8) | (unique, 0x10000402, 8) | (unique, 0x100003fa, 8), (const, 0x4, 8) | exact |
| 120 | 0x72e8b8 | (unique, 0x100003fa, 8) = cast((unique, 0x10000339, 8)) | (unique, 0x100003fa, 8) | (unique, 0x10000339, 8) | inferred |
| 121 | 0x72e8b8 | (unique, 0x1000020f, 8) = cast((unique, 0x10000402, 8)) | (unique, 0x1000020f, 8) | (unique, 0x10000402, 8) | inferred |
| 122 | 0x72e8bc | *((unique, 0x10000392, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000392, 8), (const, 0x0, 8) | exact |
| 123 | 0x72e8bc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 124 | 0x72e8bc | (unique, 0x10000392, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 125 | 0x72e8c0 | *((unique, 0x1000040a, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040a, 8), (const, 0xffffffff, 4) | exact |
| 126 | 0x72e8c0 | (unique, 0x10000351, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000351, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 127 | 0x72e8c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000351, 8), (const, 0x8, 8) | inferred |
| 128 | 0x72e8c0 | (unique, 0x1000040a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000040a, 8) | (unique, 0xc000, 8) | inferred |
| 129 | 0x72e8c4 | *((unique, 0x10000412, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000412, 8), (const, 0x0, 2) | exact |
| 130 | 0x72e8c4 | (unique, 0x10000361, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 131 | 0x72e8c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000361, 8), (const, 0x8, 8) | inferred |
| 132 | 0x72e8c4 | (unique, 0x10000412, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000412, 8) | (unique, 0xbe00, 8) | inferred |
| 133 | 0x72e8c8 | *((unique, 0x1000025f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000025f, 8), (const, 0x0, 1) | exact |
| 134 | 0x72e8c8 | (unique, 0x10000371, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000371, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 135 | 0x72e8c8 | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x8, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000371, 8), (const, 0x8, 8) | inferred |
| 136 | 0x72e8c8 | (unique, 0x10000422, 8) = (unique, 0x1000041a, 8) + (const, 0x2, 8) | (unique, 0x10000422, 8) | (unique, 0x1000041a, 8), (const, 0x2, 8) | exact |
| 137 | 0x72e8c8 | (unique, 0x1000041a, 8) = cast((unique, 0x10000379, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000379, 8) | inferred |
| 138 | 0x72e8c8 | (unique, 0x1000025f, 8) = cast((unique, 0x10000422, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000422, 8) | inferred |
| 139 | 0x72e8cc | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 140 | 0x72e8cc | if ((unique, 0x31600, 1)) goto (ram, 0x72e828, 1) |  | (ram, 0x72e828, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x72e8d4 | (ram, 0x325aa0, 8)((unique, 0x1000042a, 8), (unique, 0x10000432, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000042a, 8), (unique, 0x10000432, 8) | inferred |
| 142 | 0x72e8d4 | (unique, 0x1000042a, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000042a, 8) | (register, 0x40a8, 8) | inferred |
| 143 | 0x72e8d4 | (unique, 0x10000432, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000432, 8) | (register, 0x4008, 8) | inferred |
| 144 | 0x72e8e0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 145 | 0x72e8f8 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x1f4, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (cons... | inferred |
| 146 | 0x72e900 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x72e900 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 148 | 0x72e904 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 149 | 0x72e904 | if ((unique, 0x31600, 1)) goto (ram, 0x72e914, 1) |  | (ram, 0x72e914, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x72e908 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x72e908 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 152 | 0x72e90c | (register, 0x4048, 8) = int_and((unique, 0x1000043a, 8), (const, 0xfffeffffffffffff, 8)) | (register, 0x4048, 8) | (unique, 0x1000043a, 8), (const, 0xfffeffffffffffff, 8) | inferred |
| 153 | 0x72e90c | (unique, 0x1000043a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000043a, 8) | (register, 0x4048, 8) | inferred |
| 154 | 0x72e910 | *((unique, 0xc200, 8)) = (unique, 0x10000442, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000442, 8) | exact |
| 155 | 0x72e910 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 156 | 0x72e910 | (unique, 0x10000442, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000442, 8) | (register, 0x4048, 8) | inferred |
| 157 | 0x72e914 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x72e914 | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x72e914 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000287, 8), (const, 0x10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x72e768\n0x72e788"]
    BB1["Block 1\n0x72e78c\n0x72e79c"]
    BB2["Block 2\n0x72e7a0\n0x72e7bc"]
    BB3["Block 3\n0x72e7bc\n0x72e7c0"]
    BB4["Block 4\n0x72e7c4\n0x72e83c"]
    BB5["Block 5\n0x72e840\n0x72e854"]
    BB6["Block 6\n0x72e858\n0x72e86c"]
    BB7["Block 7\n0x72e870\n0x72e874"]
    BB8["Block 8\n0x72e828\n0x72e8fc"]
    BB9["Block 9\n0x72e878\n0x72e8cc"]
    BB10["Block 10\n0x72e828\n0x72e8d8"]
    BB11["Block 11\n0x72e828\n0x72e83c"]
    BB12["Block 12\n0x72e900\n0x72e904"]
    BB13["Block 13\n0x72e908\n0x72e910"]
    BB14["Block 14\n0x72e914\n0x72e918"]
    BB15["Block 15\n0x72e808\n0x72e808"]
    BB16["Block 16\n0x72e80c\n0x72e820"]
    BB17["Block 17\n0x72e824\n0x72e83c"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72e768 | 0x72e788 | 0 | 2 |
| 1 | 0x72e78c | 0x72e79c | 1 | 2 |
| 2 | 0x72e7a0 | 0x72e7bc | 1 | 2 |
| 3 | 0x72e7bc | 0x72e7c0 | 1 | 1 |
| 4 | 0x72e7c4 | 0x72e83c | 2 | 0 |
| 5 | 0x72e840 | 0x72e854 | 1 | 2 |
| 6 | 0x72e858 | 0x72e86c | 1 | 2 |
| 7 | 0x72e870 | 0x72e874 | 2 | 2 |
| 8 | 0x72e828 | 0x72e8fc | 1 | 0 |
| 9 | 0x72e878 | 0x72e8cc | 1 | 2 |
| 10 | 0x72e828 | 0x72e8d8 | 1 | 0 |
| 11 | 0x72e828 | 0x72e83c | 1 | 0 |
| 12 | 0x72e900 | 0x72e904 | 1 | 2 |
| 13 | 0x72e908 | 0x72e910 | 1 | 1 |
| 14 | 0x72e914 | 0x72e918 | 2 | 1 |
| 15 | 0x72e808 | 0x72e808 | 2 | 2 |
| 16 | 0x72e80c | 0x72e820 | 1 | 1 |
| 17 | 0x72e824 | 0x72e83c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x72e768\n0x72e78b"]
    BB1["Block 1\n0x72e78c\n0x72e79f"]
    BB2["Block 2\n0x72e7a0\n0x72e807"]
    BB3["Block 3\n0x72e808\n0x72e80b"]
    BB4["Block 4\n0x72e80c\n0x72e823"]
    BB5["Block 5\n0x72e824\n0x72e827"]
    BB6["Block 6\n0x72e828\n0x72e83f"]
    BB7["Block 7\n0x72e840\n0x72e857"]
    BB8["Block 8\n0x72e858\n0x72e86f"]
    BB9["Block 9\n0x72e870\n0x72e877"]
    BB10["Block 10\n0x72e878\n0x72e8cf"]
    BB11["Block 11\n0x72e8d0\n0x72e8db"]
    BB12["Block 12\n0x72e8dc\n0x72e8ff"]
    BB13["Block 13\n0x72e900\n0x72e907"]
    BB14["Block 14\n0x72e908\n0x72e913"]
    BB15["Block 15\n0x72e914\n0x72e91b"]
    BB16["Block 16\n0x72e91c\n0x72e91f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB6
    BB12 -->|"UNCONDITIONAL JUMP"| BB6
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB4
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72e768 | 0x72e78b | 9 |
| 1 | 0x72e78c | 0x72e79f | 5 |
| 2 | 0x72e7a0 | 0x72e807 | 26 |
| 3 | 0x72e808 | 0x72e80b | 1 |
| 4 | 0x72e80c | 0x72e823 | 6 |
| 5 | 0x72e824 | 0x72e827 | 1 |
| 6 | 0x72e828 | 0x72e83f | 6 |
| 7 | 0x72e840 | 0x72e857 | 6 |
| 8 | 0x72e858 | 0x72e86f | 6 |
| 9 | 0x72e870 | 0x72e877 | 2 |
| 10 | 0x72e878 | 0x72e8cf | 22 |
| 11 | 0x72e8d0 | 0x72e8db | 3 |
| 12 | 0x72e8dc | 0x72e8ff | 9 |
| 13 | 0x72e900 | 0x72e907 | 2 |
| 14 | 0x72e908 | 0x72e913 | 3 |
| 15 | 0x72e914 | 0x72e91b | 2 |
| 16 | 0x72e91c | 0x72e91f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 9 |
| 7 | 11 |
| 6 | 12 |
| 12 | 13 |
| 12 | 14 |
| 0 | 15 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskGoToVehicleAndLean * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100003b2 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100003aa |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000017f, 8) |
| global_write | addr: (unique, 0x100001b7, 8) |
| global_write | addr: (unique, 0x100001e7, 8) |
| global_write | addr: (unique, 0x1000038a, 8) |
| global_write | addr: (unique, 0x100003f2, 8) |
| global_write | addr: (unique, 0x1000020f, 8) |
| global_write | addr: (unique, 0x10000392, 8) |
| global_write | addr: (unique, 0x1000040a, 8) |
| global_write | addr: (unique, 0x10000412, 8) |
| global_write | addr: (unique, 0x1000025f, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateNextSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CreateNextSubTask -->|"call"| LimitRadianAngle_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateNextSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72e794` | Yes | No |  |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x72e7cc` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x72e7d4` | No | Yes | LimitRadianAngle |
| `operator_new` | `CTask` | `0x32c460` | `0x72e7dc` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x72e800` | No | Yes | CTaskSimpleAchieveHeading |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72e820` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72e84c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72e864` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x72e87c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x72e88c` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72e8d4` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x72e8e0` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x72e8f8` | No | Yes | CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8825a8` | — | — | INDIRECTION | No | Yes |
| `0x8f93a0` | — | — | DATA | No | Yes |
| `0x938bf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskGoToVehicleAndLean::CreateNextSubTask | CTaskGoToVehicleAndLean | WRITE | Yes | Yes |

## Class Context: `CTaskGoToVehicleAndLean`

```mermaid
classDiagram
    class CTaskGoToVehicleAndLean {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pVehicle
        int32 m_time
        bool8 m_animsReferenced
        bool8 m_onRHS
        CTaskGoToVehicleAndLean()
        ~CTaskGoToVehicleAndLean()
        CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
        virtual ~CTaskGoToVehicleAndLean()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938b90`
