# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexTrackEntity::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72b9c8` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexTrackEntity * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexTrackEntity` |
| **Class** | `CTaskComplexTrackEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x72b9c8` .. `0x72baeb` |

## Function Metadata

**Comment:**

TaskGangs.cpp:2059
DWARF DIE: f9a8cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexTrackEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72b9c8
 * Qualified namespace: CTaskComplexTrackEntity
 * Class / struct (namespace): CTaskComplexTrackEntity
 * Signature: CTask * CreateNextSubTask(CTaskComplexTrackEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleGoTo @ 0x324860 | CTaskSimpleGoTo
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskComplexFollowNodeRoute @ 0x320910 | CTaskComplexFollowNodeRoute
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexTrackEntity * | CTaskComplexTrackEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: int | int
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
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:2059
   DWARF DIE: f9a8cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexTrackEntity * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexTrackEntity::CreateNextSubTask(CTaskComplexTrackEntity *this,CPed *pPed)

{
  CSimpleTransform *vTarget;
  float fVar1;
  int iVar2;
  CTask *pCVar3;
  CTaskComplexFollowNodeRoute *this_00;
  CMatrix *pCVar4;
  RwV3d local_30;
  
  if (this->m_pEntity == (CEntity *)0x0) {
    this_00 = (CTaskComplexFollowNodeRoute *)0x0;
  }
  else {
    pCVar3 = (this->super_CTaskComplex).m_pSubTask;
    if ((pCVar3 == (CTask *)0x0) || (iVar2 = (*pCVar3->_vptr_CTask[5])(), iVar2 != 0xcb)) {
      this_00 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill
                ((CTaskSimpleStandStill *)this_00,0x32,false,false,8.0);
    }
    else if (this->m_nodeRouteDist * this->m_nodeRouteDist <= this->m_distToTargetSq) {
      this_00 = CTask::operator_new(0x78);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (this->m_pEntity->super_CPlaceable).m_pMat;
      vTarget = &(this->m_pEntity->super_CPlaceable).m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        vTarget = (CSimpleTransform *)&pCVar4->tx;
      }
      CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute
                (this_00,6,&vTarget->m_translate,0.5,0.2,2.0,false,-1,true);
    }
    else {
      this_00 = CTask::operator_new(0x30);
      local_30.x = (this->m_targetPos).super_RwV3d.x;
      local_30.y = (this->m_targetPos).super_RwV3d.y;
      local_30.z = (this->m_targetPos).super_RwV3d.z;
      fVar1 = this->m_moveBlendRatio;
                    /* Begin: inline void CTaskSimpleGoToPointFine(CTaskSimpleGoToPointFine * this,
                       float moveBlendRatio, CVector targetPos, float targetRadius, CEntity *
                       pEntityWhichMayObscureWaypoint) */
      CTaskSimpleGoTo::CTaskSimpleGoTo((CTaskSimpleGoTo *)this_00,4,(CVector *)&local_30,0.25);
      this_00->m_fTargetRadius = fVar1;
      (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleGoToPointFine_00938878;
    }
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72b9c8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x72b9dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x72b9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72b9e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x72b9e0` | **CBRANCH** | `` | `(ram, 0x72ba80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x72b9e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x72b9e4` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72b9e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000072, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72b9e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x72b9e8` | **CBRANCH** | `` | `(ram, 0x72ba5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72b9ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 11 | `0x72b9ec` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72b9f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x72b9f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x72b9f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x72b9f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| 16 | `0x72b9fc` | **CBRANCH** | `` | `(ram, 0x72ba5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x72ba00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x72ba00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x72ba04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x72ba04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72ba08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 22 | `0x72ba0c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 23 | `0x72ba10` | **CBRANCH** | `` | `(ram, 0x72ba88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x72ba18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 25 | `0x72ba1c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72ba1c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72ba1c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72ba1c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x72ba1c` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72ba1c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x72ba1c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 32 | `0x72ba1c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 33 | `0x72ba1c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 34 | `0x72ba20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x72ba20` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72ba20` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72ba20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72ba24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x72ba24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x72ba40` | **CALL** | `` | `(ram, 0x324860, 8), (unique, 0x100001aa, 8), (const, 0x4, 4), (unique...` | Direct function call |
| 41 | `0x72ba40` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x72ba40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x72ba40` | **CAST** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x72ba40` | **CAST** | `(unique, 0x100001b2, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 45 | `0x72ba4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 46 | `0x72ba4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72ba54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x100001ba, 8)` | Store value to memory address |
| 48 | `0x72ba54` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0x938878, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x72ba54` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x72ba54` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x72ba54` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x72ba54` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 53 | `0x72ba58` | **BRANCH** | `` | `(ram, 0x72bad8, 1)` | Unconditional jump to target address |
| 54 | `0x72ba60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 55 | `0x72ba78` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x10000192, 8), (const, 0x32, 4), (const...` | Direct function call |
| 56 | `0x72ba78` | **CAST** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x72ba7c` | **BRANCH** | `` | `(ram, 0x72bad8, 1)` | Unconditional jump to target address |
| 58 | `0x72ba80` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x72ba84` | **BRANCH** | `` | `(ram, 0x72bad8, 1)` | Unconditional jump to target address |
| 60 | `0x72ba8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 61 | `0x72ba90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x72ba90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x72baa0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x72baa0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x72baa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x72baa8` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x72baa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x72bab0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x72bab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x72babc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x72babc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000182, 8), (unique, 0x1000018a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x72babc` | **COPY** | `(unique, 0x10000182, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 73 | `0x72babc` | **COPY** | `(unique, 0x1000018a, 8)` | `(unique, 0x1000019a, 8)` | Direct copy/assignment of a value |
| 74 | `0x72babc` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 75 | `0x72bad4` | **CALL** | `` | `(ram, 0x320910, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, ...` | Direct function call |
| 76 | `0x72bad4` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x72bad8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 78 | `0x72bad8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x72bae8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001c2, 8)` | Return from current function |
| 80 | `0x72bae8` | **CAST** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4048, 8) | ? | — | 160 | 685 | 525 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 666 | 698 | 32 |
| vTarget | (unique, 0x3b500, 8) | ? | — | 269 | 708 | 439 |
| vTarget | (unique, 0x10000182, 8) | ? | — | 269 | 704 | 435 |
| vTarget | (unique, 0x1000018a, 8) | ? | — | 269 | 705 | 436 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 90 | 110 | 20 |
| iVar2 | (register, 0x4000, 4) | ? | — | 35 | 41 | 6 |
| local_30 | (register, 0x4040, 8) | ? | — | 612 | 701 | 89 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 612 | 612 | 0 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 26 | 669 | 643 |
| this_00 | (register, 0x4000, 8) | ? | — | 83 | 709 | 626 |
| this_00 | (register, 0x4000, 8) | ? | — | 147 | 451 | 304 |
| this_00 | (register, 0x4000, 8) | ? | — | 213 | 706 | 493 |
| this_00 | (register, 0x4098, 8) | ? | — | 121 | 451 | 330 |
| this_00 | (register, 0x4098, 8) | ? | — | 228 | 451 | 223 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexTrackEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vTarget | (unique, 0x3b500, 8) | 0x72babc | PTRSUB@0x72bad4 |
| this_00 | (register, 0x4098, 8) | 0x72bad8 | COPY@0x72bad8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 43

## Decompiler AST

Nodes: 174 | Edges: 173

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72b9c8 | — |
| block_1 | BlockNode | B1 | 0x72ba80 | — |
| block_2 | BlockNode | B2 | 0x72b9e4 | — |
| block_3 | BlockNode | B3 | 0x72b9ec | — |
| block_4 | BlockNode | B4 | 0x72ba5c | — |
| block_5 | BlockNode | B5 | 0x72ba00 | — |
| block_6 | BlockNode | B6 | 0x72ba88 | — |
| block_7 | BlockNode | B7 | 0x72babc | — |
| block_8 | BlockNode | B8 | 0x72babc | — |
| block_9 | BlockNode | B9 | 0x72ba14 | — |
| block_10 | BlockNode | B10 | 0x72bad8 | — |
| stmt_0 | StmtNode | assignment | 0x72b9c8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x72b9dc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72b9dc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72b9e0 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x72b9e0 | 4 |
| expr_9 | ExprNode | None (ram, 0x72ba80, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x72b9e4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72b9e4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72b9e4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000072, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72b9e8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x72b9e8 | 9 |
| expr_19 | ExprNode | None (ram, 0x72ba5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x72b9ec | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72b9ec | 11 |
| expr_23 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x72b9f0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72b9f0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x72b9f4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72b9f8 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x72b9fc | 16 |
| expr_33 | ExprNode | None (ram, 0x72ba5c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x72ba00 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x72ba00 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_38 | StmtNode | load | 0x72ba04 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72ba04 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72ba08 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x72ba0c | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x72ba10 | 23 |
| expr_47 | ExprNode | None (ram, 0x72ba88, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | call | 0x72ba18 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72ba1c | 25 |
| expr_51 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72ba1c | 26 |
| expr_53 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72ba1c | 27 |
| expr_55 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72ba1c | 28 |
| expr_57 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72ba1c | 29 |
| expr_59 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72ba1c | 30 |
| expr_61 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72ba1c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | load | 0x72ba1c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_66 | StmtNode | load | 0x72ba1c | 33 |
| expr_67 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_68 | StmtNode | load | 0x72ba20 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72ba20 | 35 |
| expr_71 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72ba20 | 36 |
| expr_73 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72ba20 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011a, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x72ba24 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72ba24 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_80 | StmtNode | call | 0x72ba40 | 40 |
| expr_81 | ExprNode | None (ram, 0x324860, 8), (unique, 0x100001aa, 8), (const, 0x4, 4), (unique, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x72ba40 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (const, 0x69, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x72ba40 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0x69, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x72ba40 | 43 |
| expr_87 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72ba40 | 44 |
| expr_89 | ExprNode | (unique, 0x100001b2, 8) (register, 0x8, 8) | — | — |
| stmt_90 | StmtNode | store | 0x72ba4c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x72ba4c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | store | 0x72ba54 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x100001ba, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72ba54 | 48 |
| expr_97 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0x938878, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72ba54 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x72ba54 | 50 |
| expr_101 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72ba54 | 51 |
| expr_103 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72ba54 | 52 |
| expr_105 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x72ba58 | 53 |
| expr_107 | ExprNode | None (ram, 0x72bad8, 1) | — | — |
| stmt_108 | StmtNode | call | 0x72ba60 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | call | 0x72ba78 | 55 |
| expr_111 | ExprNode | None (ram, 0x322130, 8), (unique, 0x10000192, 8), (const, 0x32, 4), (const, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x72ba78 | 56 |
| expr_113 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x72ba7c | 57 |
| expr_115 | ExprNode | None (ram, 0x72bad8, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x72ba80 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x72ba84 | 59 |
| expr_119 | ExprNode | None (ram, 0x72bad8, 1) | — | — |
| stmt_120 | StmtNode | call | 0x72ba8c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_122 | StmtNode | load | 0x72ba90 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x72ba90 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | load | 0x72baa0 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72baa0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x72baa0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e2, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72baa8 | 66 |
| expr_133 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x72baa8 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f2, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x72bab0 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x72bab8 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x72babc | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x72babc | 71 |
| expr_143 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000182, 8), (unique, 0x1000018a, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x72babc | 72 |
| expr_145 | ExprNode | (unique, 0x10000182, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x72babc | 73 |
| expr_147 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72babc | 74 |
| expr_149 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | call | 0x72bad4 | 75 |
| expr_151 | ExprNode | None (ram, 0x320910, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique, 0x1... | — | — |
| stmt_152 | StmtNode | assignment | 0x72bad4 | 76 |
| expr_153 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x72bad8 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x72bad8 | 78 |
| expr_157 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_158 | StmtNode | return | 0x72bae8 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (unique, 0x100001c2, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x72bae8 | 80 |
| expr_161 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72b9c8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x72b9dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x72b9dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x72b9e0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72b9e0 | if ((unique, 0x31600, 1)) goto (ram, 0x72ba80, 1) |  | (ram, 0x72ba80, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x72b9e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x72b9e4 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x72b9e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000072, 8), (const, 0x10, 8) | inferred |
| 8 | 0x72b9e8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72b9e8 | if ((unique, 0x31600, 1)) goto (ram, 0x72ba5c, 1) |  | (ram, 0x72ba5c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x72b9ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 11 | 0x72b9ec | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x72b9f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x72b9f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 14 | 0x72b9f4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 15 | 0x72b9f8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 16 | 0x72b9fc | if ((register, 0x108, 1)) goto (ram, 0x72ba5c, 1) |  | (ram, 0x72ba5c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x72ba00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x72ba00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 19 | 0x72ba04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x72ba04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 21 | 0x72ba08 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x72ba0c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x72ba10 | if ((register, 0x100, 1)) goto (ram, 0x72ba88, 1) |  | (ram, 0x72ba88, 1), (register, 0x100, 1) | inferred |
| 24 | 0x72ba18 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 25 | 0x72ba1c | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 26 | 0x72ba1c | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 27 | 0x72ba1c | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 28 | 0x72ba1c | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 29 | 0x72ba1c | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 30 | 0x72ba1c | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x4, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x4, 8) | inferred |
| 31 | 0x72ba1c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 32 | 0x72ba1c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 33 | 0x72ba1c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 34 | 0x72ba20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x72ba20 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 36 | 0x72ba20 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 37 | 0x72ba20 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8), (const, 0x8, 8) | inferred |
| 38 | 0x72ba24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x72ba24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 40 | 0x72ba40 | (ram, 0x324860, 8)((unique, 0x100001aa, 8), (const, 0x4, 4), (unique, 0x100001b2, 8), (const, 0x3e800000, 4)) |  | (ram, 0x324860, 8), (unique, 0x100001aa, 8), (const, 0x4, 4), (uniq... | inferred |
| 41 | 0x72ba40 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4040, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (const, 0x69, 4) | inferred |
| 42 | 0x72ba40 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0x69, 4) | inferred |
| 43 | 0x72ba40 | (unique, 0x100001aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x72ba40 | (unique, 0x100001b2, 8) = cast((register, 0x8, 8)) | (unique, 0x100001b2, 8) | (register, 0x8, 8) | inferred |
| 45 | 0x72ba4c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 46 | 0x72ba4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 47 | 0x72ba54 | *((unique, 0x1000014a, 8)) = (unique, 0x100001ba, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (unique, 0x100001ba, 8) | exact |
| 48 | 0x72ba54 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0x938878, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0x938878, 8) | inferred |
| 49 | 0x72ba54 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x72ba54 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 51 | 0x72ba54 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 52 | 0x72ba54 | (unique, 0x100001ba, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000005a, 8) | inferred |
| 53 | 0x72ba58 | branch((ram, 0x72bad8, 1)) |  | (ram, 0x72bad8, 1) | inferred |
| 54 | 0x72ba60 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 55 | 0x72ba78 | (ram, 0x322130, 8)((unique, 0x10000192, 8), (const, 0x32, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x10000192, 8), (const, 0x32, 4), (con... | inferred |
| 56 | 0x72ba78 | (unique, 0x10000192, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x72ba7c | branch((ram, 0x72bad8, 1)) |  | (ram, 0x72bad8, 1) | inferred |
| 58 | 0x72ba80 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x72ba84 | branch((ram, 0x72bad8, 1)) |  | (ram, 0x72bad8, 1) | inferred |
| 60 | 0x72ba8c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 61 | 0x72ba90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x72ba90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 63 | 0x72baa0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x72baa0 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x72baa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e2, 8), (const, 0x18, 8) | inferred |
| 66 | 0x72baa8 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x72baa8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f2, 8), (const, 0x8, 8) | inferred |
| 68 | 0x72bab0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 69 | 0x72bab8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 70 | 0x72babc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x72babc | (unique, 0x3b500, 8) = phi((unique, 0x10000182, 8), (unique, 0x1000018a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000182, 8), (unique, 0x1000018a, 8) | inferred |
| 72 | 0x72babc | (unique, 0x10000182, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000182, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x72babc | (unique, 0x1000018a, 8) = copy((unique, 0x1000019a, 8)) | (unique, 0x1000018a, 8) | (unique, 0x1000019a, 8) | inferred |
| 74 | 0x72babc | (unique, 0x1000019a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000019a, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x72bad4 | (ram, 0x320910, 8)((register, 0x4000, 8), (const, 0x6, 4), (unique, 0x100001a2, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4), (const, 0x40000000, 4), (const, 0x0, 1), (const, 0xffffffff, 4), (const, 0x1, 1)) |  | (ram, 0x320910, 8), (register, 0x4000, 8), (const, 0x6, 4), (unique... | inferred |
| 76 | 0x72bad4 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100001a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 77 | 0x72bad8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 78 | 0x72bad8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 79 | 0x72bae8 | return (unique, 0x100001c2, 8) |  | (const, 0x0, 8), (unique, 0x100001c2, 8) | inferred |
| 80 | 0x72bae8 | (unique, 0x100001c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x72b9c8\n0x72b9e0"]
    BB1["Block 1\n0x72ba80\n0x72ba84"]
    BB2["Block 2\n0x72b9e4\n0x72b9e8"]
    BB3["Block 3\n0x72b9ec\n0x72b9fc"]
    BB4["Block 4\n0x72ba5c\n0x72ba7c"]
    BB5["Block 5\n0x72ba00\n0x72ba10"]
    BB6["Block 6\n0x72ba88\n0x72babc"]
    BB7["Block 7\n0x72babc\n0x72babc"]
    BB8["Block 8\n0x72babc\n0x72bad4"]
    BB9["Block 9\n0x72ba14\n0x72ba58"]
    BB10["Block 10\n0x72bad8\n0x72bae8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72b9c8 | 0x72b9e0 | 0 | 2 |
| 1 | 0x72ba80 | 0x72ba84 | 1 | 1 |
| 2 | 0x72b9e4 | 0x72b9e8 | 1 | 2 |
| 3 | 0x72b9ec | 0x72b9fc | 1 | 2 |
| 4 | 0x72ba5c | 0x72ba7c | 2 | 1 |
| 5 | 0x72ba00 | 0x72ba10 | 1 | 2 |
| 6 | 0x72ba88 | 0x72babc | 1 | 2 |
| 7 | 0x72babc | 0x72babc | 1 | 1 |
| 8 | 0x72babc | 0x72bad4 | 2 | 1 |
| 9 | 0x72ba14 | 0x72ba58 | 1 | 1 |
| 10 | 0x72bad8 | 0x72bae8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x72b9c8\n0x72b9e3"]
    BB1["Block 1\n0x72b9e4\n0x72b9eb"]
    BB2["Block 2\n0x72b9ec\n0x72b9ff"]
    BB3["Block 3\n0x72ba00\n0x72ba13"]
    BB4["Block 4\n0x72ba14\n0x72ba5b"]
    BB5["Block 5\n0x72ba5c\n0x72ba7f"]
    BB6["Block 6\n0x72ba80\n0x72ba87"]
    BB7["Block 7\n0x72ba88\n0x72bad7"]
    BB8["Block 8\n0x72bad8\n0x72baeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72b9c8 | 0x72b9e3 | 7 |
| 1 | 0x72b9e4 | 0x72b9eb | 2 |
| 2 | 0x72b9ec | 0x72b9ff | 5 |
| 3 | 0x72ba00 | 0x72ba13 | 5 |
| 4 | 0x72ba14 | 0x72ba5b | 18 |
| 5 | 0x72ba5c | 0x72ba7f | 9 |
| 6 | 0x72ba80 | 0x72ba87 | 2 |
| 7 | 0x72ba88 | 0x72bad7 | 20 |
| 8 | 0x72bad8 | 0x72baeb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexTrackEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324860, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x320910, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001c2 |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleGoTo_callee["CTaskSimpleGoTo"]
    CreateNextSubTask -->|"call"| CTaskSimpleGoTo_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexFollowNodeRoute_callee["CTaskComplexFollowNodeRoute"]
    CreateNextSubTask -->|"call"| CTaskComplexFollowNodeRoute_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72b9f4` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x72ba18` | No | Yes | operator_new |
| `CTaskSimpleGoTo` | `CTaskSimpleGoTo` | `0x324860` | `0x72ba40` | No | Yes | CTaskSimpleGoTo |
| `operator_new` | `CTask` | `0x32c460` | `0x72ba60` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x72ba78` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x72ba8c` | No | Yes | operator_new |
| `CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x320910` | `0x72bad4` | No | Yes | CTaskComplexFollowNodeRoute |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882438` | — | — | INDIRECTION | No | Yes |
| `0x8f8db8` | — | — | DATA | No | Yes |
| `0x938930` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexTrackEntity`

```mermaid
classDiagram
    class CTaskComplexTrackEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        CVector m_offsetPos
        bool8 m_useSprint
        int32 m_giveUpTime
        CTaskComplexTrackEntity()
        virtual ~CTaskComplexTrackEntity()
        virtual ~CTaskComplexTrackEntity()
        virtual MakeAbortable()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9388d0`
