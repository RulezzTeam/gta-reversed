# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStill::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73296c` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexGoToPointAndStandStill * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAndStandStill` |
| **Class** | `CTaskComplexGoToPointAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x73296c` .. `0x732a9f` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:813
DWARF DIE: fba01a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexGoToPointAndStandStill * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73296c
 * Qualified namespace: CTaskComplexGoToPointAndStandStill
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStill
 * Signature: CTask * ControlSubTask(CTaskComplexGoToPointAndStandStill * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:813
   DWARF DIE: fba01a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexGoToPointAndStandStill * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexGoToPointAndStandStill::ControlSubTask
          (CTaskComplexGoToPointAndStandStill *this,CPed *pPed)

{
  undefined4 uVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  uint uVar4;
  CTask *pCVar5;
  CMatrix *pCVar6;
  undefined4 uVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  
  pCVar5 = (this->super_CTaskComplex).m_pSubTask;
  if (((byte)this->field_0x30 >> 2 & 1) == 0) {
    iVar3 = (*pCVar5->_vptr_CTask[5])();
    if (iVar3 == 900) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CTaskSimpleGoToPoint * p@[???] */
      pCVar5 = (this->super_CTaskComplex).m_pSubTask;
      if (this->m_iMoveState == 7) {
                    /* Begin: inline void SelectMoveState(CTaskComplexGoToPointAndStandStill * this,
                       CTaskSimpleGoToPoint * pGoToPoint, CPed * pPed, float fRunDistance, float
                       fSprintDistance)
                       Unresolved local var: float fDistSqr@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar9 = *(undefined8 *)((long)&pCVar5[1]._vptr_CTask + 4);
        fVar15 = this->m_fSlowDownDistance;
        pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar6->tx;
        }
        uVar12 = (pCVar2->m_translate).super_RwV3d.x;
        uVar14 = (pCVar2->m_translate).super_RwV3d.y;
        fVar8 = (float)uVar12 - (float)uVar9;
        fVar10 = (float)uVar14 - (float)((ulong)uVar9 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar8 = fVar8 * fVar8 + fVar10 * fVar10;
        fVar10 = 100.0;
      }
      else {
        if (this->m_iMoveState != 6) goto LAB_00732a90;
                    /* Begin: inline void SelectMoveState(CTaskComplexGoToPointAndStandStill * this,
                       CTaskSimpleGoToPoint * pGoToPoint, CPed * pPed, float fRunDistance, float
                       fSprintDistance)
                       Unresolved local var: float fDistSqr@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar9 = *(undefined8 *)((long)&pCVar5[1]._vptr_CTask + 4);
        fVar15 = this->m_fSlowDownDistance;
        pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar6->tx;
        }
        uVar11 = (pCVar2->m_translate).super_RwV3d.x;
        uVar13 = (pCVar2->m_translate).super_RwV3d.y;
        fVar8 = (float)uVar11 - (float)uVar9;
        fVar10 = (float)uVar13 - (float)((ulong)uVar9 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar8 = fVar8 * fVar8 + fVar10 * fVar10;
        fVar10 = 1e+16;
      }
      uVar7 = 6;
      if (fVar10 <= fVar8 + 0.0) {
        uVar7 = 7;
      }
      uVar1 = 4;
      if (fVar15 * fVar15 <= fVar8 + 0.0) {
        uVar1 = uVar7;
      }
      *(undefined4 *)&pCVar5[1]._vptr_CTask = uVar1;
    }
  }
  else {
    uVar4 = (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,1,0);
    if ((uVar4 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00732a2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
      return (CTask *)(ulong)uVar4;
    }
  }
LAB_00732a90:
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73297c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x73297c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x732980` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x732980` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x732980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x732988` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000056, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x732988` | **CBRANCH** | `` | `(ram, 0x7329f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x732988` | **INT_RIGHT** | `(unique, 0x10000055, 1)` | `(unique, 0x100002f3, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x732988` | **INT_AND** | `(unique, 0x10000056, 1)` | `(unique, 0x10000055, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x732988` | **CAST** | `(unique, 0x100002f3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x73298c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 11 | `0x73298c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x732990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x732990` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x732994` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x732998` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 16 | `0x73299c` | **CBRANCH** | `` | `(ram, 0x732a90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7329a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x7329a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7329a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x7329a4` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7329a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7329a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 23 | `0x7329ac` | **CBRANCH** | `` | `(ram, 0x732a30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7329b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 25 | `0x7329b4` | **CBRANCH** | `` | `(ram, 0x732a90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7329b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x7329b8` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7329b8` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7329b8` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7329b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001eb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7329bc` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7329bc` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7329bc` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7329bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7329c0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 36 | `0x7329c0` | **PTRADD** | `(unique, 0x100000bb, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7329c0` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7329c0` | **INT_ADD** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (const, 0x4, 8)` | Integer addition |
| 39 | `0x7329c0` | **CAST** | `(unique, 0x10000324, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 40 | `0x7329c0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000032c, 8)` | Type cast without changing bit representation |
| 41 | `0x7329c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x7329c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7329c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7329cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x7329d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7329d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002d3, 8), (unique, 0x100002db, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7329d0` | **COPY** | `(unique, 0x100002d3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 48 | `0x7329d0` | **COPY** | `(unique, 0x100002db, 8)` | `(unique, 0x10000334, 8)` | Direct copy/assignment of a value |
| 49 | `0x7329d0` | **CAST** | `(unique, 0x10000334, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x7329d4` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7329d4` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7329d4` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7329d4` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7329d4` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7329d4` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x1000027b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7329d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8)` | Load value from memory address |
| 57 | `0x7329d4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000283, 8)` | Load value from memory address |
| 58 | `0x7329dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000344, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 59 | `0x7329dc` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000348, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 60 | `0x7329dc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x7329dc` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x1000028b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x7329dc` | **INT_RIGHT** | `(unique, 0x1000028b, 8)` | `(unique, 0x1000033c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x7329dc` | **CAST** | `(unique, 0x1000033c, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 64 | `0x7329dc` | **CAST** | `(unique, 0x10000344, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 65 | `0x7329dc` | **CAST** | `(unique, 0x10000348, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 66 | `0x7329e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 67 | `0x7329e0` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 68 | `0x7329e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 69 | `0x7329ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 70 | `0x7329f0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x5a0e1bca, 4)` | Direct copy/assignment of a value |
| 71 | `0x7329f4` | **BRANCH** | `` | `(ram, 0x732a6c, 1)` | Unconditional jump to target address |
| 72 | `0x7329f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 73 | `0x7329f8` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x732a08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x732a08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x732a0c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 77 | `0x732a10` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 78 | `0x732a10` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x732a10` | **CBRANCH** | `` | `(ram, 0x732a90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x732a14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8)` | Load value from memory address |
| 81 | `0x732a14` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x732a14` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x732a14` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x732a24` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x732a24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x732a2c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 87 | `0x732a2c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 88 | `0x732a2c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 89 | `0x732a2c` | **INT_ZEXT** | `(unique, 0x100002f4, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 90 | `0x732a2c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002f4, 8)` | Type cast without changing bit representation |
| 91 | `0x732a30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x732a30` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x732a30` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x732a30` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x732a30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000213, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x732a34` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x732a34` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x732a34` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x732a34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000223, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x732a38` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 101 | `0x732a38` | **PTRADD** | `(unique, 0x1000011b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x732a38` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x732a38` | **INT_ADD** | `(unique, 0x10000304, 8)` | `(unique, 0x100002fc, 8), (const, 0x4, 8)` | Integer addition |
| 104 | `0x732a38` | **CAST** | `(unique, 0x100002fc, 8)` | `(unique, 0x10000123, 8)` | Type cast without changing bit representation |
| 105 | `0x732a38` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000304, 8)` | Type cast without changing bit representation |
| 106 | `0x732a3c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x732a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x732a40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x732a44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x732a48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x732a48` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002e3, 8), (unique, 0x100002eb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x732a48` | **COPY** | `(unique, 0x100002e3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 113 | `0x732a48` | **COPY** | `(unique, 0x100002eb, 8)` | `(unique, 0x1000030c, 8)` | Direct copy/assignment of a value |
| 114 | `0x732a48` | **CAST** | `(unique, 0x1000030c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 115 | `0x732a4c` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x732a4c` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x732a4c` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x732a4c` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x732a4c` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x732a4c` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x100002b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x732a4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8)` | Load value from memory address |
| 122 | `0x732a4c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8)` | Load value from memory address |
| 123 | `0x732a54` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000031c, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 124 | `0x732a54` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000320, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 125 | `0x732a54` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x732a54` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100002c3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x732a54` | **INT_RIGHT** | `(unique, 0x100002c3, 8)` | `(unique, 0x10000314, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 128 | `0x732a54` | **CAST** | `(unique, 0x10000314, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 129 | `0x732a54` | **CAST** | `(unique, 0x1000031c, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 130 | `0x732a54` | **CAST** | `(unique, 0x10000320, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 131 | `0x732a58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 132 | `0x732a58` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 133 | `0x732a60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 134 | `0x732a68` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 135 | `0x732a6c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x732a6c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x732a6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x732a70` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 139 | `0x732a74` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 140 | `0x732a78` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 141 | `0x732a7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 142 | `0x732a7c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 143 | `0x732a7c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x732a80` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 145 | `0x732a88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 146 | `0x732a88` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002cb, 4), (unique, 0x100002cf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x732a88` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 148 | `0x732a88` | **COPY** | `(unique, 0x100002cb, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 149 | `0x732a88` | **COPY** | `(unique, 0x100002cf, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 150 | `0x732a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034c, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 151 | `0x732a8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x732a8c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x732a8c` | **CAST** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 154 | `0x732a90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x732a90` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x732a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x732a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | ? | — | 37 | 43 | 6 |
| uVar4 | (register, 0x4000, 4) | ? | — | 311 | 313 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 337 | 453 | 116 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 205 | 379 | 174 |
| uVar1 | (unique, 0x100002cb, 4) | ? | — | 379 | 808 | 429 |
| uVar1 | (unique, 0x100002cf, 4) | ? | — | 379 | 809 | 430 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 384 | 801 | 417 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 382 | 791 | 409 |
| pCVar2 | (unique, 0x100002d3, 8) | ? | — | 382 | 810 | 428 |
| pCVar2 | (unique, 0x100002db, 8) | ? | — | 382 | 811 | 429 |
| pCVar2 | (unique, 0x100002e3, 8) | ? | — | 384 | 812 | 428 |
| pCVar2 | (unique, 0x100002eb, 8) | ? | — | 384 | 813 | 429 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 381 | 809 | 428 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 184 | 381 | 197 |
| uVar7 | (register, 0x4050, 4) | ? | — | 381 | 682 | 301 |
| fVar8 | (register, 0x5000, 4) | ? | — | 270 | 275 | 5 |
| fVar8 | (register, 0x5000, 4) | ? | — | 146 | 696 | 550 |
| fVar8 | (register, 0x5000, 4) | ? | — | 141 | 696 | 555 |
| fVar8 | (register, 0x5000, 4) | ? | — | 286 | 696 | 410 |
| fVar8 | (register, 0x5000, 4) | ? | — | 125 | 130 | 5 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 24 | 742 | 718 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 54 | 754 | 700 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 224 | 752 | 528 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 79 | 740 | 661 |
| pPed | (register, 0x4008, 8) | ? | — | 311 | 746 | 435 |
| uVar11 | (register, 0x5020, 4) | ? | — | 795 | 826 | 31 |
| uVar12 | (register, 0x5020, 4) | ? | — | 805 | 820 | 15 |
| this | (register, 0x4000, 8) | ? | — | 337 | 756 | 419 |
| uVar9 | (register, 0x5000, 8) | ? | — | 233 | 819 | 586 |
| uVar9 | (register, 0x5000, 8) | ? | — | 88 | 825 | 737 |
| fVar10 | (register, 0x5004, 4) | ? | — | 271 | 276 | 5 |
| fVar10 | (register, 0x5004, 4) | ? | — | 126 | 131 | 5 |
| fVar10 | (register, 0x5020, 4) | ? | — | 669 | 686 | 17 |
| fVar10 | (register, 0x5020, 4) | ? | — | 152 | 669 | 517 |
| fVar10 | (register, 0x5020, 4) | ? | — | 297 | 669 | 372 |
| fVar15 | (register, 0x5040, 4) | ? | — | 164 | 629 | 465 |
| fVar15 | (register, 0x5040, 4) | ? | — | 93 | 629 | 536 |
| fVar15 | (register, 0x5040, 4) | ? | — | 238 | 629 | 391 |
| uVar13 | (register, 0x5024, 4) | ? | — | 796 | 827 | 31 |
| uVar14 | (register, 0x5024, 4) | ? | — | 806 | 821 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexGoToPointAndStandStill * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexGoToPointAndStandStill * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x732a88 | STORE@0x732a8c |
| pCVar2 | (unique, 0x3b500, 8) | 0x732a48 | PTRSUB@0x732a4c, PTRSUB@0x732a4c |
| pCVar2 | (unique, 0x3b500, 8) | 0x7329d0 | PTRSUB@0x7329d4, PTRSUB@0x7329d4 |
| uVar7 | (unique, 0x3b200, 4) | 0x732a7c | COPY@0x732a88 |
| fVar8 | (register, 0x5000, 4) | 0x732a6c | FLOAT_ADD@0x7329ec |
| fVar10 | (register, 0x5020, 4) | 0x732a6c | FLOAT_LESSEQUAL@0x732a78 |
| fVar15 | (register, 0x5040, 4) | 0x732a6c | FLOAT_MULT@0x732a74, FLOAT_MULT@0x732a74 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 106

## Decompiler AST

Nodes: 335 | Edges: 334

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73296c | — |
| block_1 | BlockNode | B1 | 0x7329f8 | — |
| block_2 | BlockNode | B2 | 0x732a14 | — |
| block_3 | BlockNode | B3 | 0x73298c | — |
| block_4 | BlockNode | B4 | 0x7329a0 | — |
| block_5 | BlockNode | B5 | 0x732a30 | — |
| block_6 | BlockNode | B6 | 0x732a48 | — |
| block_7 | BlockNode | B7 | 0x732a48 | — |
| block_8 | BlockNode | B8 | 0x7329b0 | — |
| block_9 | BlockNode | B9 | 0x7329b8 | — |
| block_10 | BlockNode | B10 | 0x7329d0 | — |
| block_11 | BlockNode | B11 | 0x7329d0 | — |
| block_12 | BlockNode | B12 | 0x732a6c | — |
| block_13 | BlockNode | B13 | 0x732a7c | — |
| block_14 | BlockNode | B14 | 0x732a7c | — |
| block_15 | BlockNode | B15 | 0x732a88 | — |
| block_16 | BlockNode | B16 | 0x732a88 | — |
| block_17 | BlockNode | B17 | 0x732a90 | — |
| stmt_0 | StmtNode | load | 0x73297c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73297c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x732980 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x732980 | 3 |
| expr_7 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x732980 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006b, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x732988 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000056, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x732988 | 6 |
| expr_13 | ExprNode | None (ram, 0x7329f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x732988 | 7 |
| expr_15 | ExprNode | (unique, 0x10000055, 1) (unique, 0x100002f3, 1), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x732988 | 8 |
| expr_17 | ExprNode | (unique, 0x10000056, 1) (unique, 0x10000055, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x732988 | 9 |
| expr_19 | ExprNode | (unique, 0x100002f3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | load | 0x73298c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73298c | 11 |
| expr_23 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x732990 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x732990 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x732994 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x732998 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x73299c | 16 |
| expr_33 | ExprNode | None (ram, 0x732a90, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7329a0 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7329a0 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7329a4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7329a4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7329a4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008b, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7329a8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7329ac | 23 |
| expr_47 | ExprNode | None (ram, 0x732a30, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7329b0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7329b4 | 25 |
| expr_51 | ExprNode | None (ram, 0x732a90, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x7329b8 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7329b8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7329b8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7329b8 | 29 |
| expr_59 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7329b8 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001eb, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7329bc | 31 |
| expr_63 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7329bc | 32 |
| expr_65 | ExprNode | (unique, 0x10000193, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7329bc | 33 |
| expr_67 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7329bc | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001fb, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7329c0 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7329c0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7329c0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7329c0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7329c0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000324, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7329c0 | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000032c, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7329c4 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7329c4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7329c8 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7329cc | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x7329d0 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7329d0 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002d3, 8), (unique, 0x100002db, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7329d0 | 47 |
| expr_95 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7329d0 | 48 |
| expr_97 | ExprNode | (unique, 0x100002db, 8) (unique, 0x10000334, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7329d0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000334, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7329d4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7329d4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7329d4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7329d4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000273, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7329d4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000273, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7329d4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000027b, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x7329d4 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000026b, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7329d4 | 57 |
| expr_115 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000283, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7329dc | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (unique, 0x10000344, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7329dc | 59 |
| expr_119 | ExprNode | (register, 0x5004, 4) (unique, 0x10000348, 4), (register, 0x5004, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7329dc | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7329dc | 61 |
| expr_123 | ExprNode | (register, 0x5004, 4) (unique, 0x1000028b, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7329dc | 62 |
| expr_125 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x1000033c, 8), (const, 0x20, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7329dc | 63 |
| expr_127 | ExprNode | (unique, 0x1000033c, 8) (register, 0x5000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7329dc | 64 |
| expr_129 | ExprNode | (unique, 0x10000344, 4) (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7329dc | 65 |
| expr_131 | ExprNode | (unique, 0x10000348, 4) (register, 0x5024, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7329e0 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7329e0 | 67 |
| expr_135 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7329e8 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7329ec | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7329f0 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (const, 0x5a0e1bca, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x7329f4 | 71 |
| expr_143 | ExprNode | None (ram, 0x732a6c, 1) | — | — |
| stmt_144 | StmtNode | load | 0x7329f8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7329f8 | 73 |
| expr_147 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x732a08 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x732a08 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | call | 0x732a0c | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_154 | StmtNode | assignment | 0x732a10 | 77 |
| expr_155 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x732a10 | 78 |
| expr_157 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x732a10 | 79 |
| expr_159 | ExprNode | None (ram, 0x732a90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_160 | StmtNode | load | 0x732a14 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000020b, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x732a14 | 81 |
| expr_163 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x732a14 | 82 |
| expr_165 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x732a14 | 83 |
| expr_167 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x732a24 | 84 |
| expr_169 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x732a24 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | call | 0x732a2c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_174 | StmtNode | return | 0x732a2c | 87 |
| expr_175 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x732a2c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x732a2c | 89 |
| expr_179 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x732a2c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (unique, 0x100002f4, 8) | — | — |
| stmt_182 | StmtNode | load | 0x732a30 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x732a30 | 92 |
| expr_185 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x732a30 | 93 |
| expr_187 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x732a30 | 94 |
| expr_189 | ExprNode | (unique, 0x10000213, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x732a30 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000213, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x732a34 | 96 |
| expr_193 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x732a34 | 97 |
| expr_195 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x732a34 | 98 |
| expr_197 | ExprNode | (unique, 0x10000223, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x732a34 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000223, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | load | 0x732a38 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x732a38 | 101 |
| expr_203 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x732a38 | 102 |
| expr_205 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x732a38 | 103 |
| expr_207 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002fc, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x732a38 | 104 |
| expr_209 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x10000123, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x732a38 | 105 |
| expr_211 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000304, 8) | — | — |
| stmt_212 | StmtNode | load | 0x732a3c | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x732a3c | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x732a40 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x732a44 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x732a48 | 110 |
| expr_221 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x732a48 | 111 |
| expr_223 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002e3, 8), (unique, 0x100002eb, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x732a48 | 112 |
| expr_225 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x732a48 | 113 |
| expr_227 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x1000030c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x732a48 | 114 |
| expr_229 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x732a4c | 115 |
| expr_231 | ExprNode | (unique, 0x10000293, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x732a4c | 116 |
| expr_233 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000293, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x732a4c | 117 |
| expr_235 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x732a4c | 118 |
| expr_237 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x732a4c | 119 |
| expr_239 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x732a4c | 120 |
| expr_241 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100002b3, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | load | 0x732a4c | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002a3, 8) | — | — |
| stmt_244 | StmtNode | load | 0x732a4c | 122 |
| expr_245 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100002bb, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x732a54 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (unique, 0x1000031c, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x732a54 | 124 |
| expr_249 | ExprNode | (register, 0x5004, 4) (unique, 0x10000320, 4), (register, 0x5004, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x732a54 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x732a54 | 126 |
| expr_253 | ExprNode | (register, 0x5004, 4) (unique, 0x100002c3, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x732a54 | 127 |
| expr_255 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x10000314, 8), (const, 0x20, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x732a54 | 128 |
| expr_257 | ExprNode | (unique, 0x10000314, 8) (register, 0x5000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x732a54 | 129 |
| expr_259 | ExprNode | (unique, 0x1000031c, 4) (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x732a54 | 130 |
| expr_261 | ExprNode | (unique, 0x10000320, 4) (register, 0x5024, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x732a58 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x732a58 | 132 |
| expr_265 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x732a60 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x732a68 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (const, 0x42c80000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x732a6c | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x732a6c | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x732a6c | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x732a70 | 138 |
| expr_277 | ExprNode | (register, 0x4050, 4) (const, 0x6, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x732a74 | 139 |
| expr_279 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x732a78 | 140 |
| expr_281 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x732a7c | 141 |
| expr_283 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x732a7c | 142 |
| expr_285 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x732a7c | 143 |
| expr_287 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x732a80 | 144 |
| expr_289 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x732a88 | 145 |
| expr_291 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x732a88 | 146 |
| expr_293 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002cb, 4), (unique, 0x100002cf, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x732a88 | 147 |
| expr_295 | ExprNode | (register, 0x4050, 4) (const, 0x4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x732a88 | 148 |
| expr_297 | ExprNode | (unique, 0x100002cb, 4) (register, 0x4050, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x732a88 | 149 |
| expr_299 | ExprNode | (unique, 0x100002cf, 4) (unique, 0x3b200, 4) | — | — |
| stmt_300 | StmtNode | store | 0x732a8c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034c, 8), (unique, 0x3b200, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x732a8c | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x732a8c | 152 |
| expr_305 | ExprNode | (unique, 0x10000153, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x732a8c | 153 |
| expr_307 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000153, 8) | — | — |
| stmt_308 | StmtNode | load | 0x732a90 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x732a90 | 155 |
| expr_311 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x732a90 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015b, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | return | 0x732a9c | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73297c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x73297c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x732980 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x732980 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x732980 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006b, 8), (const, 0x10, 8) | inferred |
| 5 | 0x732988 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000056, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000056, 1), (const, 0x0, 1) | inferred |
| 6 | 0x732988 | if ((unique, 0x30c00, 1)) goto (ram, 0x7329f8, 1) |  | (ram, 0x7329f8, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x732988 | (unique, 0x10000055, 1) = int_right((unique, 0x100002f3, 1), (const, 0x2, 4)) | (unique, 0x10000055, 1) | (unique, 0x100002f3, 1), (const, 0x2, 4) | inferred |
| 8 | 0x732988 | (unique, 0x10000056, 1) = int_and((unique, 0x10000055, 1), (const, 0x1, 1)) | (unique, 0x10000056, 1) | (unique, 0x10000055, 1), (const, 0x1, 1) | inferred |
| 9 | 0x732988 | (unique, 0x100002f3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002f3, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x73298c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 11 | 0x73298c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x732990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x732990 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 14 | 0x732994 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 15 | 0x732998 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 16 | 0x73299c | if ((register, 0x108, 1)) goto (ram, 0x732a90, 1) |  | (ram, 0x732a90, 1), (register, 0x108, 1) | inferred |
| 17 | 0x7329a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x7329a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x7329a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x7329a4 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7329a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008b, 8), (const, 0x10, 8) | inferred |
| 22 | 0x7329a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 23 | 0x7329ac | if ((register, 0x108, 1)) goto (ram, 0x732a30, 1) |  | (ram, 0x732a30, 1), (register, 0x108, 1) | inferred |
| 24 | 0x7329b0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 25 | 0x7329b4 | if ((register, 0x108, 1)) goto (ram, 0x732a90, 1) |  | (ram, 0x732a90, 1), (register, 0x108, 1) | inferred |
| 26 | 0x7329b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x7329b8 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7329b8 | (unique, 0x10000183, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7329b8 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7329b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001eb, 8), (const, 0x18, 8) | inferred |
| 31 | 0x7329bc | (unique, 0x100000ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7329bc | (unique, 0x10000193, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7329bc | (unique, 0x100001fb, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7329bc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001fb, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7329c0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 36 | 0x7329c0 | (unique, 0x100000bb, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000bb, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 37 | 0x7329c0 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7329c0 | (unique, 0x1000032c, 8) = (unique, 0x10000324, 8) + (const, 0x4, 8) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (const, 0x4, 8) | exact |
| 39 | 0x7329c0 | (unique, 0x10000324, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0x10000324, 8) | (unique, 0x100000c3, 8) | inferred |
| 40 | 0x7329c0 | (unique, 0xcb00, 8) = cast((unique, 0x1000032c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000032c, 8) | inferred |
| 41 | 0x7329c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x7329c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 43 | 0x7329c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 44 | 0x7329cc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7329d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x7329d0 | (unique, 0x3b500, 8) = phi((unique, 0x100002d3, 8), (unique, 0x100002db, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002d3, 8), (unique, 0x100002db, 8) | inferred |
| 47 | 0x7329d0 | (unique, 0x100002d3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002d3, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x7329d0 | (unique, 0x100002db, 8) = copy((unique, 0x10000334, 8)) | (unique, 0x100002db, 8) | (unique, 0x10000334, 8) | inferred |
| 49 | 0x7329d0 | (unique, 0x10000334, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000334, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x7329d4 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7329d4 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7329d4 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7329d4 | (unique, 0x10000273, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7329d4 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000273, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7329d4 | (unique, 0x10000283, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x4, 8)) | (unique, 0x10000283, 8) | (unique, 0x1000027b, 8), (const, 0x4, 8) | inferred |
| 56 | 0x7329d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000026b, 8) | exact |
| 57 | 0x7329d4 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000283, 8) | exact |
| 58 | 0x7329dc | (register, 0x5000, 4) = float_sub((unique, 0x10000344, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000344, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x7329dc | (register, 0x5004, 4) = float_sub((unique, 0x10000348, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (unique, 0x10000348, 4), (register, 0x5004, 4) | inferred |
| 60 | 0x7329dc | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 61 | 0x7329dc | (register, 0x5004, 4) = subpiece((unique, 0x1000028b, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x1000028b, 8), (const, 0x0, 4) | inferred |
| 62 | 0x7329dc | (unique, 0x1000028b, 8) = int_right((unique, 0x1000033c, 8), (const, 0x20, 4)) | (unique, 0x1000028b, 8) | (unique, 0x1000033c, 8), (const, 0x20, 4) | inferred |
| 63 | 0x7329dc | (unique, 0x1000033c, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000033c, 8) | (register, 0x5000, 8) | inferred |
| 64 | 0x7329dc | (unique, 0x10000344, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000344, 4) | (register, 0x5020, 4) | inferred |
| 65 | 0x7329dc | (unique, 0x10000348, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000348, 4) | (register, 0x5024, 4) | inferred |
| 66 | 0x7329e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x7329e0 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 68 | 0x7329e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 69 | 0x7329ec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 70 | 0x7329f0 | (register, 0x5020, 4) = copy((const, 0x5a0e1bca, 4)) | (register, 0x5020, 4) | (const, 0x5a0e1bca, 4) | inferred |
| 71 | 0x7329f4 | branch((ram, 0x732a6c, 1)) |  | (ram, 0x732a6c, 1) | inferred |
| 72 | 0x7329f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 73 | 0x7329f8 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x732a08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x732a08 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 76 | 0x732a0c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 77 | 0x732a10 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 78 | 0x732a10 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 79 | 0x732a10 | if ((unique, 0x30c00, 1)) goto (ram, 0x732a90, 1) |  | (ram, 0x732a90, 1), (unique, 0x30c00, 1) | inferred |
| 80 | 0x732a14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000020b, 8) | exact |
| 81 | 0x732a14 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x732a14 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 83 | 0x732a14 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 84 | 0x732a24 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x732a24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 86 | 0x732a2c | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 87 | 0x732a2c | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 88 | 0x732a2c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x732a2c | (unique, 0x100002f4, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100002f4, 8) | (register, 0x4000, 4) | inferred |
| 90 | 0x732a2c | (register, 0x4000, 8) = cast((unique, 0x100002f4, 8)) | (register, 0x4000, 8) | (unique, 0x100002f4, 8) | inferred |
| 91 | 0x732a30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x732a30 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 93 | 0x732a30 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 94 | 0x732a30 | (unique, 0x10000213, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 95 | 0x732a30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000213, 8), (const, 0x18, 8) | inferred |
| 96 | 0x732a34 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 97 | 0x732a34 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 98 | 0x732a34 | (unique, 0x10000223, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 99 | 0x732a34 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000223, 8), (const, 0x8, 8) | inferred |
| 100 | 0x732a38 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 101 | 0x732a38 | (unique, 0x1000011b, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000011b, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 102 | 0x732a38 | (unique, 0x10000123, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 103 | 0x732a38 | (unique, 0x10000304, 8) = (unique, 0x100002fc, 8) + (const, 0x4, 8) | (unique, 0x10000304, 8) | (unique, 0x100002fc, 8), (const, 0x4, 8) | exact |
| 104 | 0x732a38 | (unique, 0x100002fc, 8) = cast((unique, 0x10000123, 8)) | (unique, 0x100002fc, 8) | (unique, 0x10000123, 8) | inferred |
| 105 | 0x732a38 | (unique, 0xcb00, 8) = cast((unique, 0x10000304, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000304, 8) | inferred |
| 106 | 0x732a3c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x732a3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 108 | 0x732a40 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 109 | 0x732a44 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 110 | 0x732a48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 111 | 0x732a48 | (unique, 0x3b500, 8) = phi((unique, 0x100002e3, 8), (unique, 0x100002eb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002e3, 8), (unique, 0x100002eb, 8) | inferred |
| 112 | 0x732a48 | (unique, 0x100002e3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002e3, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x732a48 | (unique, 0x100002eb, 8) = copy((unique, 0x1000030c, 8)) | (unique, 0x100002eb, 8) | (unique, 0x1000030c, 8) | inferred |
| 114 | 0x732a48 | (unique, 0x1000030c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000030c, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x732a4c | (unique, 0x10000293, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 116 | 0x732a4c | (unique, 0x1000029b, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 117 | 0x732a4c | (unique, 0x100002a3, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 118 | 0x732a4c | (unique, 0x100002ab, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 119 | 0x732a4c | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (const, 0x0, 8) | inferred |
| 120 | 0x732a4c | (unique, 0x100002bb, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x4, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100002b3, 8), (const, 0x4, 8) | inferred |
| 121 | 0x732a4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002a3, 8) | exact |
| 122 | 0x732a4c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100002bb, 8) | exact |
| 123 | 0x732a54 | (register, 0x5000, 4) = float_sub((unique, 0x1000031c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000031c, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x732a54 | (register, 0x5004, 4) = float_sub((unique, 0x10000320, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (unique, 0x10000320, 4), (register, 0x5004, 4) | inferred |
| 125 | 0x732a54 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 126 | 0x732a54 | (register, 0x5004, 4) = subpiece((unique, 0x100002c3, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x100002c3, 8), (const, 0x0, 4) | inferred |
| 127 | 0x732a54 | (unique, 0x100002c3, 8) = int_right((unique, 0x10000314, 8), (const, 0x20, 4)) | (unique, 0x100002c3, 8) | (unique, 0x10000314, 8), (const, 0x20, 4) | inferred |
| 128 | 0x732a54 | (unique, 0x10000314, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000314, 8) | (register, 0x5000, 8) | inferred |
| 129 | 0x732a54 | (unique, 0x1000031c, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000031c, 4) | (register, 0x5020, 4) | inferred |
| 130 | 0x732a54 | (unique, 0x10000320, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000320, 4) | (register, 0x5024, 4) | inferred |
| 131 | 0x732a58 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x732a58 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 133 | 0x732a60 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 134 | 0x732a68 | (register, 0x5020, 4) = copy((const, 0x42c80000, 4)) | (register, 0x5020, 4) | (const, 0x42c80000, 4) | inferred |
| 135 | 0x732a6c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 136 | 0x732a6c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x732a6c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x732a70 | (register, 0x4050, 4) = copy((const, 0x6, 4)) | (register, 0x4050, 4) | (const, 0x6, 4) | inferred |
| 139 | 0x732a74 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 140 | 0x732a78 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x732a7c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 142 | 0x732a7c | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 143 | 0x732a7c | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 144 | 0x732a80 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 145 | 0x732a88 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 146 | 0x732a88 | (unique, 0x3b200, 4) = phi((unique, 0x100002cb, 4), (unique, 0x100002cf, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002cb, 4), (unique, 0x100002cf, 4) | inferred |
| 147 | 0x732a88 | (register, 0x4050, 4) = copy((const, 0x4, 4)) | (register, 0x4050, 4) | (const, 0x4, 4) | inferred |
| 148 | 0x732a88 | (unique, 0x100002cb, 4) = copy((register, 0x4050, 4)) | (unique, 0x100002cb, 4) | (register, 0x4050, 4) | inferred |
| 149 | 0x732a88 | (unique, 0x100002cf, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100002cf, 4) | (unique, 0x3b200, 4) | inferred |
| 150 | 0x732a8c | *((unique, 0x1000034c, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x1000034c, 8), (unique, 0x3b200, 4) | exact |
| 151 | 0x732a8c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 152 | 0x732a8c | (unique, 0x10000153, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x732a8c | (unique, 0x1000034c, 8) = cast((unique, 0x10000153, 8)) | (unique, 0x1000034c, 8) | (unique, 0x10000153, 8) | inferred |
| 154 | 0x732a90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x732a90 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x732a90 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015b, 8), (const, 0x10, 8) | inferred |
| 157 | 0x732a9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x73296c\n0x732988"]
    BB1["Block 1\n0x7329f8\n0x732a10"]
    BB2["Block 2\n0x732a14\n0x732a2c"]
    BB3["Block 3\n0x73298c\n0x73299c"]
    BB4["Block 4\n0x7329a0\n0x7329ac"]
    BB5["Block 5\n0x732a30\n0x732a48"]
    BB6["Block 6\n0x732a48\n0x732a48"]
    BB7["Block 7\n0x732a48\n0x732a68"]
    BB8["Block 8\n0x7329b0\n0x7329b4"]
    BB9["Block 9\n0x7329b8\n0x7329d0"]
    BB10["Block 10\n0x7329d0\n0x7329d0"]
    BB11["Block 11\n0x7329d0\n0x7329f4"]
    BB12["Block 12\n0x732a6c\n0x732a7c"]
    BB13["Block 13\n0x732a7c\n0x732a7c"]
    BB14["Block 14\n0x732a7c\n0x732a88"]
    BB15["Block 15\n0x732a88\n0x732a88"]
    BB16["Block 16\n0x732a88\n0x732a8c"]
    BB17["Block 17\n0x732a90\n0x732a9c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB17
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73296c | 0x732988 | 0 | 2 |
| 1 | 0x7329f8 | 0x732a10 | 1 | 2 |
| 2 | 0x732a14 | 0x732a2c | 1 | 0 |
| 3 | 0x73298c | 0x73299c | 1 | 2 |
| 4 | 0x7329a0 | 0x7329ac | 1 | 2 |
| 5 | 0x732a30 | 0x732a48 | 1 | 2 |
| 6 | 0x732a48 | 0x732a48 | 1 | 1 |
| 7 | 0x732a48 | 0x732a68 | 2 | 1 |
| 8 | 0x7329b0 | 0x7329b4 | 1 | 2 |
| 9 | 0x7329b8 | 0x7329d0 | 1 | 2 |
| 10 | 0x7329d0 | 0x7329d0 | 1 | 1 |
| 11 | 0x7329d0 | 0x7329f4 | 2 | 1 |
| 12 | 0x732a6c | 0x732a7c | 2 | 2 |
| 13 | 0x732a7c | 0x732a7c | 1 | 1 |
| 14 | 0x732a7c | 0x732a88 | 2 | 2 |
| 15 | 0x732a88 | 0x732a88 | 1 | 1 |
| 16 | 0x732a88 | 0x732a8c | 2 | 1 |
| 17 | 0x732a90 | 0x732a9c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x73296c\n0x73298b"]
    BB1["Block 1\n0x73298c\n0x73299f"]
    BB2["Block 2\n0x7329a0\n0x7329af"]
    BB3["Block 3\n0x7329b0\n0x7329b7"]
    BB4["Block 4\n0x7329b8\n0x7329f7"]
    BB5["Block 5\n0x7329f8\n0x732a13"]
    BB6["Block 6\n0x732a14\n0x732a2f"]
    BB7["Block 7\n0x732a30\n0x732a6b"]
    BB8["Block 8\n0x732a6c\n0x732a8f"]
    BB9["Block 9\n0x732a90\n0x732a9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73296c | 0x73298b | 8 |
| 1 | 0x73298c | 0x73299f | 5 |
| 2 | 0x7329a0 | 0x7329af | 4 |
| 3 | 0x7329b0 | 0x7329b7 | 2 |
| 4 | 0x7329b8 | 0x7329f7 | 16 |
| 5 | 0x7329f8 | 0x732a13 | 7 |
| 6 | 0x732a14 | 0x732a2f | 7 |
| 7 | 0x732a30 | 0x732a6b | 15 |
| 8 | 0x732a6c | 0x732a8f | 9 |
| 9 | 0x732a90 | 0x732a9f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexGoToPointAndStandStill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x1000034c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ControlSubTask
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexGoToPointAndStandStillTimed` | `0x732c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x732994` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x732a0c` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x732a2c` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8828b0` | — | — | INDIRECTION | No | Yes |
| `0x8f9f50` | — | — | DATA | No | Yes |
| `0x732d44` | CTaskComplexGoToPointAndStandStillTimed::ControlSubTask | CTaskComplexGoToPointAndStandStillTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x9390b0` | — | — | DATA | No | Yes |
| `0x9398d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGoToPointAndStandStill::ControlSubTask | CTaskComplexGoToPointAndStandStill | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToPointAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToPointAndStandStill()
        virtual ~CTaskComplexGoToPointAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939040`
